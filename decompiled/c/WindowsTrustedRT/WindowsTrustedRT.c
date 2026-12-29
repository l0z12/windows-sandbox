// Binary: WindowsTrustedRT.sys
// Group:  WindowsTrustedRT.c
// Functions: 131

// ==================== 0x140001020: ?TreeDetectSecureServices@@YAJPEAUWDFDEVICE__@@@Z ====================
__int64 __fastcall TreeDetectSecureServices(WDFDEVICE__ *a1)
{
  int v2; // r8d
  _DWORD *Pool2; // r14
  unsigned int v4; // r15d
  unsigned int v5; // eax
  unsigned __int64 v6; // rdx
  int DeviceContext; // ebx
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  __int64 (__fastcall *v10)(WDFDEVICE__ *, _QWORD, _DWORD *, unsigned int *); // rax
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  int v13; // ecx
  int v14; // edx
  int v15; // r8d
  int v16; // r10d
  int v17; // r11d
  int v18; // ebx
  int v19; // edi
  int v20; // esi
  __int64 v21; // r9
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r13
  __int64 i; // rsi
  int v26; // r8d
  int v27; // eax
  GUID *v28; // rdi
  int v29; // edx
  __int64 v31; // [rsp+20h] [rbp-E0h]
  __int64 v32; // [rsp+28h] [rbp-D8h]
  __int64 v33; // [rsp+30h] [rbp-D0h]
  __int64 v34; // [rsp+38h] [rbp-C8h]
  __int64 v35; // [rsp+40h] [rbp-C0h]
  __int64 v36; // [rsp+48h] [rbp-B8h]
  __int64 v37; // [rsp+50h] [rbp-B0h]
  __int64 v38; // [rsp+58h] [rbp-A8h]
  __int64 v39; // [rsp+60h] [rbp-A0h]
  unsigned int v40; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v41; // [rsp+74h] [rbp-8Ch]
  __int64 v42; // [rsp+78h] [rbp-88h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v43; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int64 v45; // [rsp+98h] [rbp-68h]
  int v46; // [rsp+A0h] [rbp-60h] BYREF
  __m128i v47; // [rsp+A4h] [rbp-5Ch]
  int v48; // [rsp+B4h] [rbp-4Ch]
  int v49; // [rsp+B8h] [rbp-48h]
  int v50; // [rsp+BCh] [rbp-44h]
  WDFDEVICE__ *v51; // [rsp+C0h] [rbp-40h]
  __int64 v52; // [rsp+C8h] [rbp-38h]
  void *v53; // [rsp+D0h] [rbp-30h]
  char v54; // [rsp+E0h] [rbp-20h] BYREF

  v42 = 0;
  v45 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          a1,
          off_14000F0F0);
  Pool2 = nullptr;
  v48 = 0;
  v49 = 1;
  v4 = 0;
  v50 = 1;
  v5 = 0;
  v41 = 0;
  v47 = 0;
  v52 = 0;
  v46 = 56;
  v53 = off_14000F168;
  v51 = a1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (unsigned int)&WPP_49bb3939113c3b574f8f0bbeefc4fba7_Traceguids,
      v2,
      12,
      (__int64)&WPP_49bb3939113c3b574f8f0bbeefc4fba7_Traceguids);
    v5 = 0;
  }
  while ( 1 )
  {
    while ( 1 )
    {
      v40 = v5;
      v43 = nullptr;
      DeviceContext = TreeCxGetDeviceContext(a1, &v43);
      if ( DeviceContext >= 0 )
      {
        v10 = *((__int64 (__fastcall **)(WDFDEVICE__ *, _QWORD, _DWORD *, unsigned int *))v43 + 13);
        if ( v10 != nullptr )
          DeviceContext = v10(a1, v4, Pool2, &v40);
        else
          DeviceContext = -1073741637;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v6,
          v8,
          21,
          (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
          (char)a1,
          DeviceContext);
      }
      if ( DeviceContext != -2147483643 && DeviceContext != -1073741789 )
        break;
      if ( Pool2 != nullptr )
        ExFreePoolWithTag(Pool2, 0x45457254u);
      Pool2 = (_DWORD *)ExAllocatePool2(256, v40, 1162179156);
      if ( Pool2 == nullptr )
      {
        DeviceContext = -1073741670;
        goto LABEL_57;
      }
      v5 = v40;
      v41 = v40;
    }
    if ( DeviceContext < 0 )
      break;
    if ( Pool2 == nullptr )
    {
      DeviceContext = -1073741595;
      goto LABEL_57;
    }
    v9 = (unsigned int)*Pool2;
    if ( (_DWORD)v9 != v40 || v40 < 0x24 || (v8 = (unsigned int)Pool2[8], v6 = (v40 - 36) / 0x18uLL, v8 > v6) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_d(WPP_GLOBAL_Control->DeviceExtension, v6, v8, 13, v31, v4);
      DeviceContext = -1073741811;
      goto LABEL_57;
    }
    v11 = Pool2[7];
    if ( v11 == 0 )
    {
      v12 = 0;
LABEL_20:
      if ( v12 < v9 - 8 )
        goto LABEL_24;
      goto LABEL_21;
    }
    v12 = v11;
    if ( v11 >= 24 * v8 + 36 )
      goto LABEL_20;
LABEL_21:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_d(WPP_GLOBAL_Control->DeviceExtension, v6, v8, 14, v31, v4);
    v13 = *((unsigned __int8 *)Pool2 + 18);
    v14 = *((unsigned __int8 *)Pool2 + 17);
    v15 = *((unsigned __int8 *)Pool2 + 16);
    v16 = *((unsigned __int8 *)Pool2 + 15);
    v17 = *((unsigned __int8 *)Pool2 + 14);
    v18 = *((unsigned __int8 *)Pool2 + 13);
    v19 = *((unsigned __int8 *)Pool2 + 12);
    v20 = *((unsigned __int16 *)Pool2 + 5);
    v21 = *((unsigned __int16 *)Pool2 + 4);
    DestinationString.Buffer = (PWSTR)&v54;
    LODWORD(v39) = *((unsigned __int8 *)Pool2 + 19);
    LODWORD(v38) = v13;
    LODWORD(v37) = v14;
    LODWORD(v36) = v15;
    v22 = (unsigned int)Pool2[1];
    LODWORD(v35) = v16;
    LODWORD(v34) = v17;
    LODWORD(v33) = v18;
    LODWORD(v32) = v19;
    LODWORD(v31) = v20;
    *(_QWORD *)&DestinationString.Length = 7864320;
    RtlUnicodeStringPrintf(
      &DestinationString,
      L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
      v22,
      v21,
      v31,
      v32,
      v33,
      v34,
      v35,
      v36,
      v37,
      v38,
      v39);
    DbgPrintEx(0x4Du, 0, "Secure service (%wZ) descriptor's ExtensionOffset field is not valid.\n", &DestinationString);
    Pool2[7] = 0;
LABEL_24:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF__guid_d(WPP_GLOBAL_Control->DeviceExtension, v6, v8, v9, v31, (__int64)(Pool2 + 1), Pool2[8]);
    v23 = (unsigned int)(*Pool2 + 16);
    if ( (unsigned int)v23 <= 0x50 )
      v23 = 0;
    v52 = v23;
    DeviceContext = ((__int64 (__fastcall *)(KSPIN_LOCK, int *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
                      WPP_MAIN_CB.DeviceQueue.Lock,
                      &v46,
                      &v42);
    if ( DeviceContext < 0 )
      goto LABEL_57;
    v24 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v42,
            off_14000F168);
    memmove((void *)(v24 + 16), Pool2, (unsigned int)*Pool2);
    for ( i = 0; (unsigned int)i < Pool2[8]; i = (unsigned int)(i + 1) )
    {
      v26 = 3 * i;
      v27 = *(_DWORD *)(v24 + 24 * i + 52);
      if ( v27 != 0 )
      {
        if ( v27 == 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF__guid__guid_(
            WPP_GLOBAL_Control->DeviceExtension,
            86454166,
            v26,
            18,
            v31,
            (__int64)(Pool2 + 1),
            v24 + 60 + 24 * i);
      }
      else
      {
        v28 = (GUID *)(v24 + 60 + 24 * i);
        if ( v28->Data1 == 0x5272F96u
          && v28->Data2 == 0xAD1Au
          && v28->Data3 == 0x4497u
          && *(_QWORD *)v28->Data4 == 0xB397B165B916C297uLL )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "GUID_TREE_RPMB_SERVICE is deprecated. Please use GUID_DEVINTERFACE_EMMC_PARTITION_ACCESS_RPMB instead.\n");
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF__guid_(
              WPP_GLOBAL_Control->DeviceExtension,
              v29,
              v26,
              16,
              (__int64)&WPP_49bb3939113c3b574f8f0bbeefc4fba7_Traceguids,
              (__int64)(Pool2 + 1));
          *v28 = GUID_DEVINTERFACE_EMMC_PARTITION_ACCESS_RPMB;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF__guid__guid_(
            WPP_GLOBAL_Control->DeviceExtension,
            86454166,
            v26,
            17,
            v31,
            (__int64)(Pool2 + 1),
            (__int64)v28);
      }
    }
    DeviceContext = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
                      WPP_MAIN_CB.DeviceQueue.Lock,
                      *(_QWORD *)(v45 + 16),
                      v42);
    if ( DeviceContext < 0 )
      goto LABEL_57;
    DeviceContext = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
                      WPP_MAIN_CB.DeviceQueue.Lock,
                      TreeSecureServiceCollection,
                      v42);
    if ( DeviceContext < 0 )
      goto LABEL_57;
    v5 = v41;
    ++v4;
  }
  if ( DeviceContext == -2147483622 )
    DeviceContext = 0;
LABEL_57:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_dD(WPP_GLOBAL_Control->DeviceExtension, v6, v8, v9, v31, v4, DeviceContext);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x45457254u);
  return (unsigned int)DeviceContext;
}


// ==================== 0x14000163c: RtlUnicodeStringPrintf ====================
NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  USHORT Length; // cx
  USHORT MaximumLength; // ax
  NTSTATUS v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, pszFormat);
  Length = DestinationString->Length;
  if ( (Length & 1) != 0 )
    return -1073741811;
  MaximumLength = DestinationString->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return -1073741811;
  if ( Length > MaximumLength )
    return -1073741811;
  if ( MaximumLength == 0xFFFF )
    return -1073741811;
  v5 = 0;
  if ( DestinationString->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
    return -1073741811;
  v6 = (unsigned __int64)DestinationString->MaximumLength >> 1;
  v7 = _vsnwprintf(DestinationString->Buffer, v6, pszFormat, Args);
  if ( v7 < 0 || v7 > v6 )
  {
    LOWORD(v7) = v6;
    v5 = -2147483643;
  }
  DestinationString->Length = 2 * v7;
  return v5;
}


// ==================== 0x1400016dc: TreeConfigureSecureServices ====================
__int64 __fastcall TreeConfigureSecureServices(WDFDEVICE__ *a1)
{
  __int64 v2; // r14
  int v3; // edi
  unsigned int v4; // ebx
  unsigned int v5; // esi
  __int64 v6; // rax
  __int64 v7; // rax
  int v9; // [rsp+30h] [rbp-38h] BYREF
  __m128i v10; // [rsp+34h] [rbp-34h]

  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0F0);
  v3 = TreeDetectSecureServices(a1);
  if ( v3 >= 0 )
  {
    v10 = 0;
    v9 = 20;
    v4 = 0;
    v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           *(_QWORD *)(v2 + 16));
    if ( v5 != 0 )
    {
      do
      {
        v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               *(_QWORD *)(v2 + 16),
               v4);
        v10 = *(__m128i *)(((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                             WPP_MAIN_CB.DeviceQueue.Lock,
                             v6,
                             off_14000F168)
                         + 20);
        v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[66].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a1);
        v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, int *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[4].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v7,
               &v9,
               0);
        if ( v3 < 0 )
          break;
        ++v4;
      }
      while ( v4 < v5 );
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x140001840: TreeEnumerateServiceGuids ====================
__int64 __fastcall TreeEnumerateServiceGuids(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // r14
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  __int64 v7; // r15
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+68h] [rbp+10h] BYREF
  __int64 v12; // [rsp+70h] [rbp+18h] BYREF

  v1 = 0;
  v12 = 0;
  v11 = 0;
  v3 = ((unsigned int (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         TreeSecureServiceCollection);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64, __int64 *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[135].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         16 * v3,
         &v11,
         &v12);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( (_DWORD)v3 != 0 )
    {
      v7 = 0;
      do
      {
        v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               TreeSecureServiceCollection,
               (unsigned int)v1);
        v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v8,
               off_14000F168);
        LODWORD(v1) = v1 + 1;
        *(__m128i *)(v7 + v11) = *(__m128i *)(v9 + 20);
        v7 += 16;
      }
      while ( (unsigned int)v1 < (unsigned int)v3 );
    }
    v1 = 16 * v3;
  }
  else if ( v4 == -1073741789 )
  {
    v5 = 0x80000005;
    v1 = 16 * v3;
    v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[142].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1);
    *(_DWORD *)(v6 + 16) &= ~0x40u;
  }
  return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[132].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1,
           v5,
           v1);
}


// ==================== 0x1400019a0: TreeEvtCleanupChildDeviceDescriptor ====================
_QWORD *__fastcall TreeEvtCleanupChildDeviceDescriptor(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbp
  _QWORD *result; // rax
  unsigned int v6; // ebx
  unsigned int v7; // esi
  __int64 v8; // rax

  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink->Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v3,
         off_14000F0F0);
  result = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       *(_QWORD *)(v4 + 16));
  v6 = 0;
  v7 = (unsigned int)result;
  if ( (_DWORD)result != 0 )
  {
    do
    {
      v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             *(_QWORD *)(v4 + 16),
             v6);
      result = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           v8,
                           off_14000F168);
      if ( *(_QWORD *)((char *)result + 20) == *(_QWORD *)(a2 + 4)
        && *(_QWORD *)((char *)result + 28) == *(_QWORD *)(a2 + 12) )
      {
        break;
      }
      ++v6;
    }
    while ( v6 < v7 );
    if ( result != nullptr )
    {
      *result = 0;
      result[1] = 0;
    }
  }
  return result;
}


// ==================== 0x140001ab0: TreeEvtCompareChildDeviceDescriptors ====================
bool __fastcall TreeEvtCompareChildDeviceDescriptors(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rcx

  v3 = *(_QWORD *)(a2 + 4) - *(_QWORD *)(a3 + 4);
  if ( v3 == 0 )
    v3 = *(_QWORD *)(a2 + 12) - *(_QWORD *)(a3 + 12);
  return v3 == 0;
}


// ==================== 0x140001ad0: TreeEvtCompleteSessionCallWorkItem ====================
__int64 __fastcall TreeEvtCompleteSessionCallWorkItem(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rax

  v2 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a1,
                   off_14000F190);
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *v2,
         off_14000F0C8);
  (*(void (__fastcall **)(_QWORD))(v3 + 64))(*v2);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *v2,
    0,
    1055,
    "onecore\\base\\basedrv\\tree\\treeclx\\driver\\treedrv.cxx");
  return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1);
}


// ==================== 0x140001ba0: TreeEvtControlDeviceIoControl ====================
__int64 __fastcall TreeEvtControlDeviceIoControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  if ( a5 == 5636104 )
    return TreeEnumerateServiceGuids(a2);
  else
    return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a2,
             3221225485LL);
}


// ==================== 0x140001bf0: TreeEvtControlWdmDeviceFileCreate ====================
__int64 __fastcall TreeEvtControlWdmDeviceFileCreate(__int64 a1, IRP *a2)
{
  unsigned int v2; // r14d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 v6; // rsi
  PFILE_OBJECT FileObject; // rax
  UNICODE_STRING FileName; // xmm1
  unsigned __int16 v9; // cx
  unsigned int v10; // r15d
  NTSTATUS v11; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // rdx
  WCHAR *v15; // rax
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-38h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h] BYREF
  GUID Guid; // [rsp+60h] [rbp-20h] BYREF

  v2 = 0;
  v19 = 0;
  v17 = 0;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    off_14000F0F0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v6 = 2;
  FileObject = CurrentStackLocation->FileObject;
  if ( FileObject->FileName.Length == 0 || FileObject->FileName.Buffer == nullptr )
    goto LABEL_23;
  FileName = FileObject->FileName;
  v9 = _mm_cvtsi128_si32((__m128i)FileName);
  Guid = 0;
  GuidString = FileName;
  if ( v9 > 2u && *GuidString.Buffer == 92 )
  {
    GuidString.MaximumLength -= 2;
    GuidString.Length = v9 - 2;
    ++GuidString.Buffer;
  }
  if ( RtlGUIDFromString(&GuidString, &Guid) >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            TreeSecureServiceCollection);
    v11 = -1073741275;
    if ( v10 != 0 )
    {
      while ( 1 )
      {
        v12 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                TreeSecureServiceCollection,
                v2);
        v13 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          v12,
                          off_14000F168);
        if ( *(_QWORD *)((char *)v13 + 20) == *(_QWORD *)&Guid.Data1
          && *(_QWORD *)((char *)v13 + 28) == *(_QWORD *)Guid.Data4 )
        {
          break;
        }
        if ( ++v2 >= v10 )
          goto LABEL_11;
      }
      v14 = v13[1];
      if ( v14 != 0 && *v13 != 0 )
      {
        v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64, __int64, _QWORD, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[41].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                v14,
                11,
                512,
                0,
                &v17);
        if ( v11 == 0 )
        {
          v15 = (WCHAR *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Flink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           v17,
                           &v19);
          if ( (unsigned __int64)(v19 - 2) > 0xFFFC )
          {
            v11 = -1073741823;
          }
          else
          {
            v11 = IoReplaceFileObjectName(CurrentStackLocation->FileObject, v15, v19 - 2);
            if ( v11 >= 0 )
              v11 = 260;
          }
        }
      }
      else
      {
        v11 = -1073741661;
      }
    }
  }
  else
  {
LABEL_23:
    v11 = 0;
  }
LABEL_11:
  if ( v17 != 0 )
    ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
  if ( v11 != 0 )
  {
    a2->IoStatus.Status = v11;
    if ( v11 != 260 )
      v6 = 0;
    a2->IoStatus.Information = v6;
    IofCompleteRequest(a2, 0);
  }
  else
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return ((unsigned int (__fastcall *)(KSPIN_LOCK, __int64, IRP *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[17].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             a2);
  }
  return (unsigned int)v11;
}


// ==================== 0x140001ee0: TreeEvtCopyChildDeviceDescriptor ====================
__int64 __fastcall TreeEvtCopyChildDeviceDescriptor(__int64 a1, __int64 a2, __int64 a3)
{
  *(_OWORD *)a3 = *(_OWORD *)a2;
  *(_DWORD *)(a3 + 16) = *(_DWORD *)(a2 + 16);
  return 0;
}


// ==================== 0x140001f00: TreeEvtCreateChildDevicePdo ====================
__int64 __fastcall TreeEvtCreateChildDevicePdo(__int64 a1, __int64 a2, __int64 a3)
{
  void *v4; // r12
  __int64 v5; // r13
  unsigned int v6; // esi
  NTSTATUS v7; // ebx
  __int64 v8; // r9
  unsigned int v9; // r14d
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // rax
  unsigned int v13; // r15d
  unsigned int i; // esi
  __int64 v15; // r14
  __int64 v16; // rax
  NTSTATUS v17; // eax
  int v19; // [rsp+20h] [rbp-E0h]
  int v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+30h] [rbp-D0h]
  int v22; // [rsp+38h] [rbp-C8h]
  int v23; // [rsp+40h] [rbp-C0h]
  int v24; // [rsp+48h] [rbp-B8h]
  int v25; // [rsp+50h] [rbp-B0h]
  int v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  char v28[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING v31; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp-68h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v34; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v35; // [rsp+D8h] [rbp-28h]
  __int128 v36; // [rsp+E8h] [rbp-18h]
  char v37; // [rsp+100h] [rbp+0h] BYREF
  char v38; // [rsp+150h] [rbp+50h] BYREF

  v29 = a3;
  *(_QWORD *)&DestinationString.Length = 4980736;
  *(_QWORD *)&v31.Length = 13107200;
  v28[0] = 0;
  DestinationString.Buffer = (PWSTR)&v37;
  v31.Buffer = (PWSTR)&v38;
  v30 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  GuidString = 0;
  v4 = (void *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink->Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 a1);
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v4,
         off_14000F0F0);
  v27 = *(unsigned __int8 *)(a2 + 19);
  v26 = *(unsigned __int8 *)(a2 + 18);
  v25 = *(unsigned __int8 *)(a2 + 17);
  v24 = *(unsigned __int8 *)(a2 + 16);
  v23 = *(unsigned __int8 *)(a2 + 15);
  v22 = *(unsigned __int8 *)(a2 + 14);
  v21 = *(unsigned __int8 *)(a2 + 13);
  v20 = *(unsigned __int8 *)(a2 + 12);
  v19 = *(unsigned __int16 *)(a2 + 10);
  v6 = 0;
  v7 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
         *(unsigned int *)(a2 + 4),
         *(unsigned __int16 *)(a2 + 8),
         v19,
         v20,
         v21,
         v22,
         v23,
         v24,
         v25,
         v26,
         v27);
  if ( v7 >= 0 )
  {
    v7 = RtlUnicodeStringPrintf(&v31, L"{4E815EE1-20F8-41EF-8CFF-3C283F02D722}\\%wZ", &DestinationString);
    if ( v7 >= 0 )
    {
      v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, struct _UNICODE_STRING *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[106].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v29,
             &v31);
      if ( v7 >= 0 )
      {
        v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, struct _UNICODE_STRING *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[107].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v29,
               &v31);
        if ( v7 >= 0 )
        {
          v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, const wchar_t *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[107].Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 v29,
                 L"hj");
          if ( v7 >= 0 )
          {
            v28[0] = 7;
            LOBYTE(v8) = 27;
            v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *, __int64, char *, int))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[36].Blink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   v29,
                   &TreeEvtIrpPreprocessQueryDevRelations,
                   v8,
                   v28,
                   1);
            if ( v7 >= 0 )
            {
              ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[31].Blink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                v29);
              v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64 *, _QWORD, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[37].Blink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     &v29,
                     0,
                     &v30);
              if ( v7 >= 0 )
              {
                v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       *(_QWORD *)(v5 + 16));
                v10 = 0;
                if ( v9 != 0 )
                {
                  do
                  {
                    v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
                            WPP_MAIN_CB.DeviceQueue.Lock,
                            *(_QWORD *)(v5 + 16),
                            v6);
                    v12 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                            WPP_MAIN_CB.DeviceQueue.Lock,
                            v11,
                            off_14000F168);
                    v10 = v12;
                    if ( *(_QWORD *)(v12 + 20) == *(_QWORD *)(a2 + 4) && *(_QWORD *)(v12 + 28) == *(_QWORD *)(a2 + 12) )
                      break;
                    ++v6;
                  }
                  while ( v6 < v9 );
                }
                *(_QWORD *)v10 = 0;
                *(_QWORD *)(v10 + 8) = v30;
                *(_QWORD *)((char *)&v34 + 4) = 2;
                *(_QWORD *)&v35 = 0x200000002LL;
                *((_QWORD *)&v35 + 1) = 2;
                *(_QWORD *)&v36 = 0x200000002LL;
                *((_QWORD *)&v36 + 1) = -1;
                LODWORD(v34) = 48;
                HIDWORD(v34) = 0;
                ((void (__fastcall *)(KSPIN_LOCK, __int64, __int128 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[41].Blink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  v30,
                  &v34);
                v13 = *(_DWORD *)(v10 + 48);
                for ( i = 0; i < v13; ++i )
                {
                  v15 = v10 + 24LL * i;
                  v7 = RtlStringFromGUID((const GUID *const)(v15 + 60), &GuidString);
                  if ( v7 < 0 )
                    break;
                  v16 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[15].Blink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          v30);
                  v7 = IoReserveDependency(v16, &GuidString, 2);
                  if ( v7 < 0 )
                    break;
                  RtlFreeUnicodeString(&GuidString);
                  v17 = TreeDriverServicesQuery(v4, (_GUID *)(v15 + 60));
                  v7 = 0;
                  if ( v17 != -1073741667 )
                    v7 = v17;
                  if ( v7 < 0 )
                    break;
                }
              }
            }
          }
        }
      }
    }
  }
  RtlFreeUnicodeString(&GuidString);
  return (unsigned int)v7;
}


// ==================== 0x140002350: TreeEvtDestroyDeviceObject ====================
__int64 (__fastcall *__fastcall TreeEvtDestroyDeviceObject(WDFDEVICE__ *a1))(WDFDEVICE__ *)
{
  __int64 v2; // rsi
  unsigned int v3; // edi
  unsigned int v4; // ebp
  __int64 v5; // rax
  __int64 (__fastcall *result)(WDFDEVICE__ *); // rax
  int v7; // edx
  int v8; // r8d
  struct _TREE_MASTER_DEVICE_CONTEXT *v9; // [rsp+58h] [rbp+10h] BYREF

  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0F0);
  v3 = 0;
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *(_QWORD *)(v2 + 16));
  if ( v4 != 0 )
  {
    do
    {
      v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             *(_QWORD *)(v2 + 16),
             v3);
      ((void (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        TreeSecureServiceCollection,
        v5);
      ++v3;
    }
    while ( v3 < v4 );
  }
  v9 = nullptr;
  result = (__int64 (__fastcall *)(WDFDEVICE__ *))TreeCxGetDeviceContext(a1, &v9);
  if ( (int)result >= 0 )
  {
    result = *((__int64 (__fastcall **)(WDFDEVICE__ *))v9 + 8);
    if ( result != nullptr )
      result = (__int64 (__fastcall *)(WDFDEVICE__ *))result(a1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    return (__int64 (__fastcall *)(WDFDEVICE__ *))WPP_RECORDER_SF_qD(
                                                    WPP_GLOBAL_Control->DeviceExtension,
                                                    v7,
                                                    v8,
                                                    16,
                                                    (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
                                                    (char)a1,
                                                    (char)result);
  }
  return result;
}


// ==================== 0x140002490: TreeEvtDeviceCreateFile ====================
__int64 __fastcall TreeEvtDeviceCreateFile(__int64 a1, __int64 a2, __int64 a3)
{
  __m128i *v5; // rax
  __int64 v6; // r8
  __int16 v7; // cx
  __int64 v8; // rax
  __m128i v10; // [rsp+20h] [rbp-18h]

  ((void (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a3,
    off_14000F140);
  v5 = (__m128i *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[68].Blink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    a3);
  v6 = 0;
  v7 = _mm_cvtsi128_si32(*v5);
  v10 = *v5;
  v8 = v5->m128i_i64[1];
  if ( v7 != 0 )
  {
    if ( *(_WORD *)v10.m128i_i64[1] == 92 )
    {
      v7 -= 2;
      v8 = v10.m128i_i64[1] + 2;
    }
    if ( v7 != 0 && v8 != 0 )
      v6 = 3221225486LL;
  }
  return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a2,
           v6);
}


// ==================== 0x140002550: TreeEvtDeviceD0Entry ====================
__int64 __fastcall TreeEvtDeviceD0Entry(WDFDEVICE__ *a1, int a2)
{
  _BYTE *v4; // rdi
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int DeviceContext; // ebx
  _BYTE *v9; // rax
  int v10; // edx
  int v11; // r8d
  __int64 (__fastcall *v12)(WDFDEVICE__ *); // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v13; // [rsp+60h] [rbp+18h] BYREF

  v4 = (_BYTE *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  a1,
                  off_14000F0F0);
  _m_prefetchw(v4 + 128);
  v5 = *((_DWORD *)v4 + 32);
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)v4 + 32, v5 | 1, v5);
  }
  while ( v6 != v5 );
  if ( v5 != 0
    || (DeviceContext = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, _QWORD, _QWORD, int, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[219].Flink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          a1,
                          0,
                          0,
                          1473,
                          "onecore\\base\\basedrv\\tree\\treeclx\\driver\\treedrv.cxx")) >= 0 )
  {
    if ( a2 < 4 )
      return 0;
    v9 = (_BYTE *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    a1,
                    off_14000F268);
    v13 = nullptr;
    *v9 = 1;
    DeviceContext = TreeCxGetDeviceContext(a1, &v13);
    if ( DeviceContext >= 0 )
    {
      v12 = *((__int64 (__fastcall **)(WDFDEVICE__ *))v13 + 11);
      if ( v12 != nullptr )
        DeviceContext = v12(a1);
      else
        DeviceContext = 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        v11,
        19,
        (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
        (char)a1,
        DeviceContext);
    }
    if ( *v4 == 0 )
    {
      *v4 = 1;
      return (unsigned int)TreeConfigureSecureServices(a1);
    }
  }
  return (unsigned int)DeviceContext;
}


// ==================== 0x1400026d0: TreeEvtDeviceD0Exit ====================
__int64 __fastcall TreeEvtDeviceD0Exit(WDFDEVICE__ *a1)
{
  _BYTE *v3; // rax
  int v4; // edx
  int DeviceContext; // ebx
  int v6; // r8d
  __int64 (__fastcall *v7)(WDFDEVICE__ *); // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v8; // [rsp+60h] [rbp+18h] BYREF

  if ( ((int (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[22].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1) < 4 )
    return 0;
  v3 = (_BYTE *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  a1,
                  off_14000F268);
  v8 = nullptr;
  *v3 = 0;
  DeviceContext = TreeCxGetDeviceContext(a1, &v8);
  if ( DeviceContext >= 0 )
  {
    v7 = *((__int64 (__fastcall **)(WDFDEVICE__ *))v8 + 12);
    if ( v7 != nullptr )
      DeviceContext = v7(a1);
    else
      DeviceContext = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      v6,
      20,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      (char)a1,
      DeviceContext);
  }
  return (unsigned int)DeviceContext;
}


// ==================== 0x1400027c0: TreeEvtDeviceInternalIoControl ====================
_QWORD *__fastcall TreeEvtDeviceInternalIoControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rdx
  _QWORD *result; // rax
  __int64 v9; // r8
  bool v10; // sf
  __int64 v11; // rax
  __int64 v12; // rax

  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(WPP_MAIN_CB.DeviceQueue.Lock);
  if ( v7 != 0 )
  {
    result = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                         WPP_MAIN_CB.DeviceQueue.Lock,
                         v7,
                         off_14000F140);
    if ( *result != 0 )
    {
      result = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[140].Blink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           a2);
      v9 = (unsigned int)result;
    }
    else
    {
      v9 = 3221225659LL;
    }
    v10 = (int)v9 < 0;
LABEL_9:
    if ( !v10 )
      return result;
    return (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       a2,
                       v9);
  }
  if ( a5 == 5636108 )
  {
    v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[78].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a1);
    v12 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v11,
            off_14000F0F0);
    result = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[140].Blink)(
                         WPP_MAIN_CB.DeviceQueue.Lock,
                         a2,
                         *(_QWORD *)(v12 + 40));
    v9 = (unsigned int)result;
    v10 = (int)result < 0;
    goto LABEL_9;
  }
  v9 = 3221225659LL;
  return (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     a2,
                     v9);
}


// ==================== 0x140002900: TreeEvtDeviceIoControl ====================
_UNKNOWN **__fastcall TreeEvtDeviceIoControl(__int64 a1, __int64 a2)
{
  WDFDEVICE__ *v3; // rdi
  int v4; // edx
  int v5; // r8d
  int v6; // r9d
  void (__fastcall *v7)(WDFDEVICE__ *, __int64); // rax
  _UNKNOWN **result; // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v9; // [rsp+40h] [rbp-11h] BYREF
  __int128 Parameter; // [rsp+48h] [rbp-9h] BYREF
  __int64 v11; // [rsp+58h] [rbp+7h]
  _WORD v12[16]; // [rsp+60h] [rbp+Fh] BYREF
  __int64 v13; // [rsp+80h] [rbp+2Fh]

  v3 = (WDFDEVICE__ *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[78].Blink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        a1);
  v9 = nullptr;
  v11 = 0;
  v13 = 0;
  memset(v12, 0, sizeof(v12));
  v12[0] = 40;
  Parameter = 0;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _WORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[133].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    v12);
  if ( (int)TreeCxGetDeviceContext(v3, &v9) >= 0 )
  {
    v7 = *((void (__fastcall **)(WDFDEVICE__ *, __int64))v9 + 14);
    if ( v7 != nullptr )
    {
      if ( *((_DWORD *)v9 + 2) != 0 )
      {
        *(_QWORD *)&Parameter = *((_QWORD *)v9 + 14);
        *((_QWORD *)&Parameter + 1) = v3;
        v11 = a2;
        KeExpandKernelStackAndCallout(TreeCxClientProcessOtherDeviceIoWorker, &Parameter, *((unsigned int *)v9 + 2));
      }
      else
      {
        v7(v3, a2);
      }
    }
    else
    {
      ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        a2,
        3221225488LL);
    }
  }
  result = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (_UNKNOWN **)WPP_RECORDER_SF_qDD(WPP_GLOBAL_Control->DeviceExtension, v4, v5, v6);
  return result;
}


// ==================== 0x140002a70: TreeEvtDevicePrepareHardware ====================
__int64 __fastcall TreeEvtDevicePrepareHardware(WDFDEVICE__ *a1, __int64 a2, __int64 a3)
{
  int v6; // edx
  int DeviceContext; // ebx
  int v8; // r8d
  __int64 (__fastcall *v9)(WDFDEVICE__ *, __int64, __int64); // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = nullptr;
  DeviceContext = TreeCxGetDeviceContext(a1, &v11);
  if ( DeviceContext >= 0 )
  {
    v9 = *((__int64 (__fastcall **)(WDFDEVICE__ *, __int64, __int64))v11 + 9);
    if ( v9 != nullptr )
      DeviceContext = v9(a1, a2, a3);
    else
      DeviceContext = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      v8,
      17,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      (char)a1,
      DeviceContext);
  }
  return (unsigned int)DeviceContext;
}


// ==================== 0x140002b20: TreeEvtDeviceReleaseHardware ====================
__int64 __fastcall TreeEvtDeviceReleaseHardware(WDFDEVICE__ *a1, __int64 a2)
{
  int v4; // edx
  int DeviceContext; // ebx
  int v6; // r8d
  __int64 (__fastcall *v7)(WDFDEVICE__ *, __int64); // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = nullptr;
  DeviceContext = TreeCxGetDeviceContext(a1, &v9);
  if ( DeviceContext >= 0 )
  {
    v7 = *((__int64 (__fastcall **)(WDFDEVICE__ *, __int64))v9 + 10);
    if ( v7 != nullptr )
      DeviceContext = v7(a1, a2);
    else
      DeviceContext = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      v6,
      18,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      (char)a1,
      DeviceContext);
  }
  return (unsigned int)DeviceContext;
}


// ==================== 0x140002bc0: TreeEvtDeviceRequestSerialization ====================
__int64 __fastcall TreeEvtDeviceRequestSerialization(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = 0;
  memset(v5, 0, sizeof(v5));
  LOWORD(v5[0]) = 40;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[133].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    v5);
  v3 = v5[1];
  *(_QWORD *)(((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                v5[1],
                off_14000F0A0)
            + 88) = a2;
  return TreeSecureServicesSessionQueueExecute(v3);
}


// ==================== 0x140002c70: TreeEvtDriverUnload ====================
__int64 __fastcall TreeEvtDriverUnload(__int64 a1)
{
  __int64 v2; // rax
  __int64 result; // rax

  ((void (__fastcall *)(KSPIN_LOCK, WDFCOLLECTION__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    TreeSecureServiceCollection);
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[59].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  result = WppCleanupKm(v2);
  if ( g_wil_details_featureChangeNotification != 0 )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}


// ==================== 0x140002d20: TreeEvtIrpPreprocessQueryDevRelations ====================
__int64 __fastcall TreeEvtIrpPreprocessQueryDevRelations(__int64 a1, IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int *Information; // r14
  unsigned int *v7; // rsi
  __int64 v8; // r13
  int ServicePdo; // edi
  __int64 v10; // r15
  unsigned int v11; // edi
  unsigned int v12; // ebp
  __int64 v13; // rax
  unsigned int v14; // ebp
  int v15; // r15d
  unsigned int v16; // edi
  unsigned int *Pool2; // rax
  __int64 v18; // r14
  __int64 v19; // rcx
  unsigned int i; // edi
  __int64 v21; // [rsp+20h] [rbp-68h] BYREF
  __int64 v22; // [rsp+28h] [rbp-60h]
  int v23; // [rsp+30h] [rbp-58h] BYREF
  __m128i v24; // [rsp+34h] [rbp-54h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v21 = 0;
  v24 = 0;
  if ( CurrentStackLocation->Parameters.Read.Length != 2 )
  {
    ++a2->CurrentLocation;
    a2->Tail.Overlay.CurrentStackLocation = CurrentStackLocation + 1;
    return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, IRP *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[17].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             a2);
  }
  if ( a2->IoStatus.Status < 0 )
    Information = nullptr;
  else
    Information = (unsigned int *)a2->IoStatus.Information;
  v23 = 20;
  v7 = nullptr;
  v8 = 0;
  ServicePdo = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, int *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[111].Flink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 a1,
                 &v23);
  if ( ServicePdo >= 0 )
  {
    v22 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[110].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a1);
    v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v22,
            off_14000F0F0);
    v11 = 0;
    v12 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            *(_QWORD *)(v10 + 16));
    if ( v12 != 0 )
    {
      do
      {
        v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                *(_QWORD *)(v10 + 16),
                v11);
        v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v13,
               off_14000F168);
        if ( *(_OWORD *)&v24 == *(_OWORD *)(v8 + 20) )
          break;
        ++v11;
      }
      while ( v11 < v12 );
    }
    v14 = *(_DWORD *)(v8 + 48);
    if ( v14 != 0 )
    {
      if ( Information != nullptr )
      {
        v15 = *Information;
        v16 = *Information + v14;
      }
      else
      {
        v15 = 0;
        v16 = *(_DWORD *)(v8 + 48);
      }
      Pool2 = (unsigned int *)ExAllocatePool2(256, 8LL * (v16 - 1) + 16, 1162179156);
      v7 = Pool2;
      if ( Pool2 != nullptr )
      {
        *Pool2 = v16;
        if ( Information != nullptr )
          memmove(Pool2 + 2, Information + 2, 8LL * *Information);
        v18 = 0;
        while ( 1 )
        {
          ServicePdo = TreeDriverServicesGetServicePdo(v22, v8 + 24 * v18 + 60, &v21);
          if ( ServicePdo < 0 )
            break;
          v19 = (unsigned int)(v15 + v18);
          v18 = (unsigned int)(v18 + 1);
          *(_QWORD *)&v7[2 * v19 + 2] = v21;
          if ( (unsigned int)v18 >= v14 )
          {
            for ( i = 0; i < v14; ++i )
              ObfReferenceObject(*(PVOID *)&v7[2 * v15 + 2 + 2 * i]);
            a2->IoStatus.Information = (ULONG_PTR)v7;
            goto LABEL_25;
          }
        }
      }
      else
      {
        ServicePdo = -1073741670;
      }
    }
    else
    {
LABEL_25:
      ServicePdo = 0;
    }
  }
  if ( (unsigned int *)a2->IoStatus.Information != v7 )
    ExFreePoolWithTag(v7, 0);
  a2->IoStatus.Status = ServicePdo;
  if ( ServicePdo >= 0 )
  {
    ++a2->CurrentLocation;
    ++a2->Tail.Overlay.CurrentStackLocation;
    return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, IRP *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[17].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             a2);
  }
  IofCompleteRequest(a2, 0);
  return (unsigned int)ServicePdo;
}


// ==================== 0x140002ff0: TreeRPMBPnpNotification ====================
__int64 __fastcall TreeRPMBPnpNotification(char *NotificationStructure, PVOID Context)
{
  char v4; // [rsp+20h] [rbp-18h]

  if ( *(_OWORD *)(NotificationStructure + 4) == __PAIR128__(0x3F05139760008FB0LL, 0x11D046F0CB3A4004LL)
    && ((int (__fastcall *)(KSPIN_LOCK, PVOID, GUID *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[38].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         Context,
         &GUID_TREE_RPMB_SERVICE,
         0) >= 0 )
  {
    v4 = 1;
    ((void (__fastcall *)(KSPIN_LOCK, PVOID, GUID *, _QWORD, char))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[39].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      Context,
      &GUID_TREE_RPMB_SERVICE,
      0,
      v4);
  }
  return 0;
}


// ==================== 0x140003078: TreeReportNewSecureServiceDevice ====================
__int64 __fastcall TreeReportNewSecureServiceDevice(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v6; // rax
  __int64 v7; // r13
  __int64 v8; // rbp
  unsigned int v9; // ebx
  unsigned int v10; // r14d
  unsigned int v11; // edi
  __int64 v12; // rax
  _QWORD *v13; // rax
  __int64 v15; // [rsp+68h] [rbp+20h]

  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[16].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[15].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v6);
  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[110].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v7);
  v15 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          v8,
          off_14000F0F0);
  v9 = 0;
  v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *(_QWORD *)(v15 + 16));
  v11 = 0xC0000225;
  if ( v10 != 0 )
  {
    while ( 1 )
    {
      v12 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              *(_QWORD *)(v15 + 16),
              v9);
      v13 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        v12,
                        off_14000F168);
      if ( v13[1] == v7 )
        break;
      if ( ++v9 >= v10 )
        return v11;
    }
    *v13 = a1;
    *a2 = v8;
    v11 = 0;
    *a3 = v13 + 2;
  }
  return v11;
}


// ==================== 0x1400031dc: TreeServicesCompleteSessionCall ====================
__int64 __fastcall TreeServicesCompleteSessionCall(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  _DWORD *v8; // rsi
  __int64 result; // rax
  int v10; // ett
  _QWORD *v11; // rbx
  _QWORD v12[3]; // [rsp+30h] [rbp-50h] BYREF
  int v13; // [rsp+48h] [rbp-38h] BYREF
  __m128i v14; // [rsp+4Ch] [rbp-34h]
  int v15; // [rsp+5Ch] [rbp-24h]
  int v16; // [rsp+60h] [rbp-20h]
  int v17; // [rsp+64h] [rbp-1Ch]
  __int64 v18; // [rsp+68h] [rbp-18h]
  __int64 v19; // [rsp+70h] [rbp-10h]
  void *v20; // [rsp+78h] [rbp-8h]
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF

  v21 = 0;
  v8 = (_DWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a2,
                   off_14000F0C8);
  v8[1] = a3;
  *((_QWORD *)v8 + 1) = a4;
  _m_prefetchw(v8);
  LODWORD(result) = *v8;
  do
  {
    v10 = result;
    result = (unsigned int)_InterlockedCompareExchange(v8, result | 2, result);
  }
  while ( v10 != (_DWORD)result );
  if ( (result & 1) != 0 && *((_QWORD *)v8 + 8) != 0 )
  {
    v15 = 0;
    v19 = 0;
    v16 = 1;
    v12[2] = 0;
    v17 = 1;
    v12[1] = TreeEvtCompleteSessionCallWorkItem;
    v20 = off_14000F190;
    v12[0] = 24;
    v14 = 0;
    v13 = 56;
    v18 = a1;
    if ( ((int (__fastcall *)(KSPIN_LOCK, _QWORD *, int *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[189].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           v12,
           &v13,
           &v21) < 0 )
    {
      return (*((__int64 (__fastcall **)(__int64))v8 + 8))(a2);
    }
    else
    {
      v11 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        v21,
                        off_14000F190);
      ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        a2,
        0,
        1128,
        "onecore\\base\\basedrv\\tree\\treeclx\\driver\\treedrv.cxx");
      *v11 = a2;
      return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[190].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v21);
    }
  }
  return result;
}


// ==================== 0x140003390: TreeServicesEvtAsyncSessionCallComplete ====================
LONG __fastcall TreeServicesEvtAsyncSessionCallComplete(__int64 a1)
{
  __int64 v1; // rax

  v1 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0C8);
  return KeSetEvent(*(PRKEVENT *)(v1 + 72), 0, 0);
}


// ==================== 0x1400039d0: WppClassicProviderCallback ====================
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


// ==================== 0x140003a2c: wil_details_RecordCachedUsage ====================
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
    return (_DWORD *)wil_details_RecordFeatureUsageCallback(v12, v11);
  return result;
}


// ==================== 0x140003b80: wil_details_RecordFeatureUsageReporting ====================
void __fastcall wil_details_RecordFeatureUsageReporting(int a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  _DWORD *v5; // rbx

  v5 = a5;
  if ( *a5 != 0
    && _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 1) == 0
    && *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
  {
    RtlArmFeatureUsageProviderFlushNotification(*(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters, 1);
  }
  if ( v5[1] != 0 )
  {
    WORD2(a5) = *((_WORD *)v5 + 4);
    HIWORD(a5) = *((_WORD *)v5 + 2);
    LODWORD(a5) = a1;
    RtlRecordFeatureUsage(&a5, 1);
  }
}


// ==================== 0x140003c10: ?TreeClassLibraryBindClient@@YAJPEAU_WDF_CLASS_BIND_INFO@@PEAPEAX@Z ====================
__int64 __fastcall TreeClassLibraryBindClient(struct _WDF_CLASS_BIND_INFO *a1, void **a2)
{
  int v3; // edi
  _OWORD *v4; // rax
  _DWORD *v5; // rax
  __int128 v7; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+30h] [rbp-30h]
  __int64 v9; // [rsp+38h] [rbp-28h]
  __int128 v10; // [rsp+40h] [rbp-20h]
  void *v11; // [rsp+50h] [rbp-10h]
  __int64 v12; // [rsp+70h] [rbp+10h] BYREF

  v12 = 0;
  v3 = -1073741811;
  if ( *((_DWORD *)a1 + 4) == 1 && *((_DWORD *)a1 + 5) == 0 && *((_DWORD *)a1 + 10) == 6 )
  {
    v4 = *((_OWORD **)a1 + 4);
    *v4 = *(_OWORD *)&TreeSecureEnvironmentCxFunctionTableV1;
    v4[1] = *(_OWORD *)&off_14000F010;
    v4[2] = *(_OWORD *)&off_14000F020;
    v8 = 0;
    v9 = 0x100000001LL;
    v11 = off_14000F1C8;
    v7 = 0;
    LODWORD(v7) = 56;
    v10 = 0;
    v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           &v7,
           &v12);
    if ( v3 >= 0 )
    {
      v5 = (_DWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       v12,
                       off_14000F1C8);
      *v5 = *((_DWORD *)a1 + 4);
      v5[1] = *((_DWORD *)a1 + 5);
      **((_QWORD **)a1 + 6) = v12;
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x140003d20: ?TreeClassLibraryDeinitialize@@YAXXZ ====================
void __fastcall TreeClassLibraryDeinitialize()
{
  ((void (__fastcall *)(KSPIN_LOCK, struct _LIST_ENTRY *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    WPP_MAIN_CB.Queue.ListEntry.Flink);
}


// ==================== 0x140003d60: TreeSecureServicesInitialize ====================
__int64 TreeSecureServicesInitialize()
{
  return 0;
}


// ==================== 0x140003d70: ?TreeClassLibraryUnbindClient@@YAXPEAU_WDF_CLASS_BIND_INFO@@PEAPEAX@Z ====================
void __fastcall TreeClassLibraryUnbindClient(struct _WDF_CLASS_BIND_INFO *a1, void **a2)
{
  _QWORD *v2; // rbx

  v2 = *((_QWORD **)a1 + 6);
  if ( *v2 != 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
    *v2 = 0;
  }
}


// ==================== 0x140003db0: ?TreeCxClientProcessOtherDeviceIoWorker@@YAXPEAX@Z ====================
void __fastcall TreeCxClientProcessOtherDeviceIoWorker(_QWORD *Parameter)
{
  ((void (__fastcall *)(_QWORD, _QWORD))*Parameter)(Parameter[1], Parameter[2]);
}


// ==================== 0x140003dd0: ?TreeCxClientProcessOtherSecureServiceIoWorker@@YAXPEAX@Z ====================
void __fastcall TreeCxClientProcessOtherSecureServiceIoWorker(_QWORD *Parameter)
{
  ((void (__fastcall *)(_QWORD, _QWORD, _QWORD))*Parameter)(Parameter[1], Parameter[2], Parameter[3]);
}


// ==================== 0x140003e00: ?TreeCxClientProcessSecureServiceRequestWorker@@YAXPEAX@Z ====================
void __fastcall TreeCxClientProcessSecureServiceRequestWorker(_DWORD *Parameter)
{
  Parameter[18] = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD))Parameter)(
                    *((_QWORD *)Parameter + 1),
                    *((_QWORD *)Parameter + 2),
                    *((_QWORD *)Parameter + 3),
                    (unsigned int)Parameter[8],
                    *((_QWORD *)Parameter + 5),
                    Parameter[12],
                    *((_QWORD *)Parameter + 7),
                    *((_QWORD *)Parameter + 8));
}


// ==================== 0x140003e54: ?TreeCxGetDeviceContext@@YAJPEAUWDFDEVICE__@@PEAPEAU_TREE_MASTER_DEVICE_CONTEXT@@@Z ====================
__int64 __fastcall TreeCxGetDeviceContext(WDFDEVICE__ *a1, struct _TREE_MASTER_DEVICE_CONTEXT **a2)
{
  struct _LIST_ENTRY *Blink; // rax
  unsigned int v4; // ebx
  struct _TREE_MASTER_DEVICE_CONTEXT *v5; // rax

  Blink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
  *a2 = nullptr;
  v4 = 0xC000000D;
  v5 = (struct _TREE_MASTER_DEVICE_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))Blink[101].Flink)(
                                               WPP_MAIN_CB.DeviceQueue.Lock,
                                               a1,
                                               off_14000F0F0);
  if ( v5 != nullptr )
  {
    *a2 = v5;
    return 0;
  }
  return v4;
}


// ==================== 0x140003eac: ?TreeCxGetServiceContext@@YAJPEAUWDFDEVICE__@@PEAPEAU_TREE_SERVICE_DEVICE_CONTEXT@@PEAPEAU_TREE_MASTER_DEVICE_CONTEXT@@@Z ====================
__int64 __fastcall TreeCxGetServiceContext(
        WDFDEVICE__ *a1,
        struct _TREE_SERVICE_DEVICE_CONTEXT **a2,
        struct _TREE_MASTER_DEVICE_CONTEXT **a3)
{
  unsigned int v5; // edi
  __int64 v6; // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v7; // rcx

  *a2 = nullptr;
  v5 = 0xC000000D;
  if ( a3 != nullptr )
    *a3 = nullptr;
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F078);
  if ( v6 != 0 )
  {
    v7 = *(struct _TREE_MASTER_DEVICE_CONTEXT **)(v6 + 104);
    if ( v7 != nullptr )
    {
      *a2 = (struct _TREE_SERVICE_DEVICE_CONTEXT *)v6;
      if ( a3 != nullptr )
        *a3 = v7;
      return 0;
    }
  }
  return v5;
}


// ==================== 0x140003f2c: ?TreeCxGetSessionContext@@YAJPEAUWDFFILEOBJECT__@@PEAPEAU_TREE_SERVICE_SESSION_CONTEXT@@PEAPEAU_TREE_SERVICE_DEVICE_CONTEXT@@PEAPEAU_TREE_MASTER_DEVICE_CONTEXT@@@Z ====================
__int64 __fastcall TreeCxGetSessionContext(
        WDFFILEOBJECT__ *a1,
        struct _TREE_SERVICE_SESSION_CONTEXT **a2,
        struct _TREE_SERVICE_DEVICE_CONTEXT **a3,
        struct _TREE_MASTER_DEVICE_CONTEXT **a4)
{
  unsigned int v7; // esi
  struct _TREE_SERVICE_SESSION_CONTEXT *v8; // rax
  __int64 v9; // rcx
  struct _TREE_MASTER_DEVICE_CONTEXT *v10; // rdx

  v7 = 0xC000000D;
  if ( a3 != nullptr )
    *a3 = nullptr;
  if ( a4 != nullptr )
    *a4 = nullptr;
  *a2 = nullptr;
  if ( a1 != nullptr )
  {
    v8 = (struct _TREE_SERVICE_SESSION_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                                   WPP_MAIN_CB.DeviceQueue.Lock,
                                                   a1,
                                                   off_14000F118);
    if ( v8 != nullptr )
    {
      v9 = *(_QWORD *)v8;
      if ( *(_QWORD *)v8 != 0 )
      {
        v10 = *(struct _TREE_MASTER_DEVICE_CONTEXT **)(v9 + 104);
        if ( v10 != nullptr )
        {
          *a2 = v8;
          if ( a3 != nullptr )
            *a3 = (struct _TREE_SERVICE_DEVICE_CONTEXT *)v9;
          if ( a4 != nullptr )
            *a4 = v10;
          return 0;
        }
      }
    }
  }
  return v7;
}


// ==================== 0x140003fe0: ?TreeSecureDeviceCallOSService@@YAJPEAXPEAUWDFDEVICE__@@PEBU_GUID@@PEAU_TR_SERVICE_REQUEST_V1@@PEA_K@Z ====================
__int64 __fastcall TreeSecureDeviceCallOSService(
        void *a1,
        WDFDEVICE__ *a2,
        const _GUID *a3,
        _TR_SERVICE_REQUEST_V1 *a4,
        unsigned __int64 *a5)
{
  __int64 v8; // rax
  int v9; // edx
  int v10; // r8d

  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F078);
  if ( *(_OWORD *)a3 == __PAIR128__(0xB397B165B916C297uLL, 0x4497AD1A05272F96LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        v10,
        14,
        (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
        v8 + 88);
    a3 = &GUID_DEVINTERFACE_EMMC_PARTITION_ACCESS_RPMB;
  }
  return TreeSecureServicesCallOSService(a2, a3, a4, a5);
}


// ==================== 0x1400040a0: ?TreeSecureDeviceCompleteAsyncRequest@@YAJPEAX0J_K@Z ====================
__int64 __fastcall TreeSecureDeviceCompleteAsyncRequest(void *a1, void *a2, unsigned int a3, __int64 a4)
{
  void *v8; // [rsp+28h] [rbp-40h]
  unsigned int v9; // [rsp+30h] [rbp-38h]
  __int64 v10; // [rsp+38h] [rbp-30h]
  _QWORD v11[5]; // [rsp+40h] [rbp-28h] BYREF
  _DWORD *v12; // [rsp+88h] [rbp+20h] BYREF

  v12 = nullptr;
  v11[0] = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v10 = a4;
    v9 = a3;
    v8 = a2;
    WPP_RECORDER_SF_qDP(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)a2, a3, a4);
  }
  ((void (__fastcall *)(KSPIN_LOCK, void *, __int64, _DWORD **, _QWORD *, void *, unsigned int, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[135].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    16,
    &v12,
    v11,
    v8,
    v9,
    v10);
  memset(v12, 0, 0x10u);
  *((_QWORD *)v12 + 1) = a4;
  *v12 = 1;
  TreeSecureSessionCompleteRequest(a2, a3, 16);
  return 0;
}


// ==================== 0x140004180: ?TreeSecureDeviceHandoffMasterDeviceControl@@YAJPEAXPEAUWDFDEVICE_INIT@@PEAU_TR_SECURE_DEVICE_CALLBACKS_V1@@PEAPEAUWDFDEVICE__@@@Z ====================
__int64 __fastcall TreeSecureDeviceHandoffMasterDeviceControl(
        void *a1,
        struct WDFDEVICE_INIT *a2,
        _TR_SECURE_DEVICE_CALLBACKS_V1 *a3,
        WDFDEVICE__ **a4)
{
  __int64 v8; // rax
  __int64 Flags; // rdx
  _DWORD *v10; // r15
  int v11; // eax
  int v12; // edx
  int v13; // r8d
  WDFDEVICE__ *v14; // rdi
  int DeviceContext; // ebx
  __int64 v16; // rax
  __int64 (__fastcall *v17)(WDFDEVICE__ *); // rax
  WDFDEVICE__ *v19; // [rsp+80h] [rbp+18h] BYREF

  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F1C8);
  Flags = a3->Flags;
  v19 = nullptr;
  v10 = (_DWORD *)v8;
  v11 = TreeAddMasterDevice(a2, Flags, &v19);
  v14 = v19;
  DeviceContext = v11;
  if ( v11 >= 0 )
  {
    v16 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v19,
            off_14000F0F0);
    *(_QWORD *)(v16 + 24) = a1;
    if ( *v10 == 1 )
    {
      *(_OWORD *)(v16 + 48) = *(_OWORD *)&a3->Flags;
      *(_OWORD *)(v16 + 64) = *(_OWORD *)&a3->EvtTrDestroySecureDeviceContext;
      *(_OWORD *)(v16 + 80) = *(_OWORD *)&a3->EvtTrReleaseHardwareSecureEnvironment;
      *(_OWORD *)(v16 + 96) = *(_OWORD *)&a3->EvtTrDisconnectSecureEnvironment;
      *(_OWORD *)(v16 + 112) = *(_OWORD *)&a3->EvtTrProcessOtherDeviceIo;
    }
    if ( a4 != nullptr )
      *a4 = v14;
    v19 = nullptr;
    DeviceContext = TreeCxGetDeviceContext(v14, (struct _TREE_MASTER_DEVICE_CONTEXT **)&v19);
    if ( DeviceContext >= 0 )
    {
      v17 = *((__int64 (__fastcall **)(WDFDEVICE__ *))v19 + 7);
      if ( v17 != nullptr )
        DeviceContext = v17(v14);
      else
        DeviceContext = 0;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        v13,
        15,
        (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
        (char)v14,
        DeviceContext);
    }
    if ( DeviceContext >= 0 )
      DeviceContext = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      v13,
      10,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      (char)v14,
      DeviceContext);
  }
  return (unsigned int)DeviceContext;
}


// ==================== 0x140004340: ?TreeSecureDeviceHandoffServiceDeviceControl@@YAJPEAXPEAUWDFDEVICE_INIT@@PEAU_GUID@@PEAU_TR_SECURE_SERVICE_CALLBACKS_V1@@PEAPEAUWDFDEVICE__@@@Z ====================
__int64 __fastcall TreeSecureDeviceHandoffServiceDeviceControl(
        void *a1,
        struct WDFDEVICE_INIT *a2,
        _GUID *a3,
        _TR_SECURE_SERVICE_CALLBACKS_V1 *a4,
        WDFDEVICE__ **a5)
{
  int v8; // eax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  WDFDEVICE__ *v12; // rsi
  int ServiceContext; // ebx
  WDFDEVICE__ *v14; // r14
  int DeviceContext; // eax
  char v16; // bl
  __int64 (__fastcall *v17)(WDFDEVICE__ *, _GUID *); // rax
  __int64 v18; // rax
  _DWORD *v19; // rbx
  _OWORD *v20; // rax
  __int64 (__fastcall *v21)(WDFDEVICE__ *, _GUID *, WDFDEVICE__ *); // rax
  int v23; // [rsp+20h] [rbp-40h]
  WDFDEVICE__ *v24; // [rsp+50h] [rbp-10h] BYREF
  WDFDEVICE__ *v25; // [rsp+58h] [rbp-8h] BYREF

  v25 = nullptr;
  ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[31].Blink)(WPP_MAIN_CB.DeviceQueue.Lock);
  v24 = nullptr;
  v8 = TreeAddServiceDevice(a2, a3, &v24, &v25);
  v12 = v24;
  ServiceContext = v8;
  if ( v8 >= 0 )
  {
    v14 = v25;
    if ( a4 != nullptr )
      goto LABEL_10;
    v25 = nullptr;
    DeviceContext = TreeCxGetDeviceContext(v14, (struct _TREE_MASTER_DEVICE_CONTEXT **)&v25);
    v16 = DeviceContext;
    if ( DeviceContext >= 0 )
    {
      v17 = *((__int64 (__fastcall **)(WDFDEVICE__ *, _GUID *))v25 + 15);
      if ( v17 != nullptr )
        a4 = (_TR_SECURE_SERVICE_CALLBACKS_V1 *)v17(v14, a3);
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        v10,
        23,
        (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
        (char)v14,
        v16);
    }
    if ( a4 != nullptr )
    {
LABEL_10:
      v18 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              v14,
              off_14000F0F0);
      v19 = (_DWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        *(_QWORD *)(v18 + 24),
                        off_14000F1C8);
      v20 = (_OWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        v12,
                        off_14000F078);
      if ( *v19 == 1 )
      {
        v20[7] = *(_OWORD *)&a4->Flags;
        v20[8] = *(_OWORD *)&a4->EvtTrDestroySecureServiceContext;
        v20[9] = *(_OWORD *)&a4->EvtTrDisconnectSecureService;
        v20[10] = *(_OWORD *)&a4->EvtTrDestroySecureSessionContext;
        v20[11] = *(_OWORD *)&a4->EvtTrCancelSecureServiceRequest;
      }
      v25 = nullptr;
      ServiceContext = TreeCxGetServiceContext(v12, (struct _TREE_SERVICE_DEVICE_CONTEXT **)&v25, nullptr);
      if ( ServiceContext >= 0 )
      {
        v21 = *((__int64 (__fastcall **)(WDFDEVICE__ *, _GUID *, WDFDEVICE__ *))v25 + 15);
        if ( v21 != nullptr )
          ServiceContext = v21(v14, a3, v12);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq_guid_D(
          WPP_GLOBAL_Control->DeviceExtension,
          v9,
          v10,
          v11,
          v23,
          (char)v14,
          (char)v12,
          (__int64)a3,
          ServiceContext);
      if ( ServiceContext >= 0 )
      {
        ServiceContext = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, _GUID *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[38].Blink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           v12,
                           a3,
                           0);
        if ( ServiceContext >= 0 )
        {
          ServiceContext = 0;
          if ( a5 != nullptr )
            *a5 = v12;
        }
      }
    }
    else
    {
      ServiceContext = -1073741811;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      v10,
      v11,
      v23,
      (__int64)a3,
      (char)v12,
      ServiceContext);
  return (unsigned int)ServiceContext;
}


// ==================== 0x1400045d0: ?TreeSecureDeviceLogMessage@@YAJPEAXPEAUWDFDEVICE__@@KPEBDPEAD@Z ====================
NTSTATUS __fastcall TreeSecureDeviceLogMessage(void *a1, WDFDEVICE__ *a2, int a3, const char *a4, char *a5)
{
  _DWORD v6[2]; // [rsp+30h] [rbp-28h] BYREF
  const char *v7; // [rsp+38h] [rbp-20h]
  char *v8; // [rsp+40h] [rbp-18h]

  v6[1] = 0;
  v6[0] = a3;
  v7 = a4;
  v8 = a5;
  return KeExpandKernelStackAndCalloutEx(TreeSecureDeviceLogMessageWorker, v6, 0x800u, 0, nullptr);
}


// ==================== 0x140004630: ?TreeSecureDeviceLogMessageWorker@@YAXPEAX@Z ====================
void __fastcall TreeSecureDeviceLogMessageWorker(PVOID Parameter)
{
  unsigned int v2; // eax
  int v3; // edx
  int v4; // r8d
  int v5; // r9d
  char Dest[511]; // [rsp+30h] [rbp-218h] BYREF
  char v7; // [rsp+22Fh] [rbp-19h]

  v2 = _vsnprintf(Dest, 0x1FFu, *((const char **)Parameter + 1), *((va_list *)Parameter + 2));
  if ( v2 >= 0x200 )
  {
    v7 = 0;
    RtlStringCbPrintfA(Dest, 0x200u, "<<Error while formatting the message, Status = %08x>>", -2147483643);
  }
  else if ( v2 == 511 )
  {
    v7 = 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && (*(_BYTE *)Parameter < 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0) )
  {
    LOBYTE(v3) = *(_BYTE *)Parameter;
    WPP_RECORDER_SF_s(WPP_GLOBAL_Control->DeviceExtension, v3, v4, v5);
  }
}


// ==================== 0x140004720: ?TreeSecureDeviceQueryOSService@@YAJPEAXPEAUWDFDEVICE__@@PEBU_GUID@@PEAU_TR_SERVICE_INFORMATION_V1@@@Z ====================
__int64 __fastcall TreeSecureDeviceQueryOSService(void *a1, WDFDEVICE__ *a2, _GUID *a3, _TR_SERVICE_INFORMATION_V1 *a4)
{
  __int64 v6; // rax
  int v7; // edx
  int v8; // r8d

  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F078);
  if ( *(_OWORD *)a3 == __PAIR128__(0xB397B165B916C297uLL, 0x4497AD1A05272F96LL) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF__guid_(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        v8,
        13,
        (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
        v6 + 88);
    a3 = &GUID_DEVINTERFACE_EMMC_PARTITION_ACCESS_RPMB;
  }
  if ( ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F078) != 0 )
    return TreeDriverServicesQuery(a2, a3);
  else
    return 3221225485LL;
}


// ==================== 0x14000480c: RtlStringCbPrintfA ====================
NTSTATUS RtlStringCbPrintfA(NTSTRSAFE_PSTR pszDest, size_t cbDest, NTSTRSAFE_PCSTR pszFormat, ...)
{
  NTSTATUS v4; // ebx
  size_t v5; // rdi
  int v6; // eax
  va_list Args; // [rsp+68h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cbDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cbDest - 1;
    v4 = 0;
    v6 = _vsnprintf(pszDest, cbDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      pszDest[v5] = 0;
      return -2147483643;
    }
    else if ( v6 == v5 )
    {
      pszDest[v5] = 0;
    }
  }
  else
  {
    v4 = -1073741811;
    if ( cbDest != 0 )
      *pszDest = 0;
  }
  return v4;
}


// ==================== 0x140004880: TreeCxClientCancelSecureServiceRequest ====================
_UNKNOWN **__fastcall TreeCxClientCancelSecureServiceRequest(__int64 a1, WDFFILEOBJECT__ *a2, __int64 a3, __int64 a4)
{
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  _UNKNOWN **result; // rax
  void (__fastcall *v11)(__int64, _QWORD, __int64, __int64); // rax
  struct _TREE_SERVICE_DEVICE_CONTEXT *v12; // [rsp+40h] [rbp-28h] BYREF
  struct _TREE_SERVICE_SESSION_CONTEXT *v13; // [rsp+48h] [rbp-20h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v14; // [rsp+50h] [rbp-18h] BYREF

  v14 = nullptr;
  v12 = nullptr;
  v13 = nullptr;
  if ( (int)TreeCxGetSessionContext(a2, &v13, &v12, &v14) >= 0 )
  {
    v11 = *((void (__fastcall **)(__int64, _QWORD, __int64, __int64))v12 + 22);
    if ( v11 != nullptr )
      v11(a1, *((_QWORD *)v13 + 2), a3, a4);
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF__guid_qq(WPP_GLOBAL_Control->DeviceExtension, v7, v8, v9);
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            v7,
                            v8,
                            37,
                            (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids);
  }
  return result;
}


// ==================== 0x140004974: TreeCxClientConnectSecureService ====================
__int64 __fastcall TreeCxClientConnectSecureService(WDFDEVICE__ *a1)
{
  int ServiceContext; // eax
  int v3; // edx
  int v4; // r8d
  struct _TREE_SERVICE_DEVICE_CONTEXT *v5; // rdi
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(WDFDEVICE__ *); // rax
  struct _TREE_SERVICE_DEVICE_CONTEXT *v9; // [rsp+58h] [rbp+10h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = nullptr;
  ServiceContext = TreeCxGetServiceContext(a1, &v9, &v10);
  v5 = v9;
  v6 = ServiceContext;
  if ( ServiceContext >= 0 )
  {
    v7 = *((__int64 (__fastcall **)(WDFDEVICE__ *))v9 + 17);
    if ( v7 != nullptr )
      v6 = v7(a1);
    else
      v6 = 0;
  }
  if ( v5 != nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->DeviceExtension, v3, v4, 27);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      v4,
      28,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      v6);
  }
  return v6;
}


// ==================== 0x140004a4c: TreeCxClientCreateSecureSessionContext ====================
__int64 __fastcall TreeCxClientCreateSecureSessionContext(WDFDEVICE__ *a1, __int64 a2)
{
  int ServiceContext; // eax
  __int64 v5; // rdx
  int v6; // r8d
  struct _TREE_SERVICE_DEVICE_CONTEXT *v7; // rdi
  unsigned int v8; // ebx
  __int64 (__fastcall *v9)(WDFDEVICE__ *, __int64); // rax
  struct _TREE_SERVICE_DEVICE_CONTEXT *v11; // [rsp+70h] [rbp+18h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v12; // [rsp+78h] [rbp+20h] BYREF

  v11 = nullptr;
  ServiceContext = TreeCxGetServiceContext(a1, &v11, &v12);
  v7 = v11;
  v8 = ServiceContext;
  if ( ServiceContext >= 0 )
  {
    v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a2,
           off_14000F118);
    v9 = *((__int64 (__fastcall **)(WDFDEVICE__ *, __int64))v7 + 19);
    if ( v9 != nullptr )
      v8 = v9(a1, v5 + 16);
    else
      v8 = 0;
  }
  if ( v7 != nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->DeviceExtension, v5, v6, 31);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      v6,
      32,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      v8);
  }
  return v8;
}


// ==================== 0x140004b4c: TreeCxClientDestroySecureSessionContext ====================
__int64 __fastcall TreeCxClientDestroySecureSessionContext(__int64 a1, WDFFILEOBJECT__ *a2)
{
  int SessionContext; // eax
  int v4; // edx
  int v5; // r8d
  struct _TREE_SERVICE_DEVICE_CONTEXT *v6; // rdi
  unsigned int v7; // ebx
  __int64 (__fastcall *v8)(__int64, char *); // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v10; // [rsp+40h] [rbp-18h] BYREF
  struct _TREE_SERVICE_DEVICE_CONTEXT *v11; // [rsp+70h] [rbp+18h] BYREF
  struct _TREE_SERVICE_SESSION_CONTEXT *v12; // [rsp+78h] [rbp+20h] BYREF

  v10 = nullptr;
  v11 = nullptr;
  v12 = nullptr;
  SessionContext = TreeCxGetSessionContext(a2, &v12, &v11, &v10);
  v6 = v11;
  v7 = SessionContext;
  if ( SessionContext >= 0 )
  {
    v8 = *((__int64 (__fastcall **)(__int64, char *))v11 + 20);
    if ( v8 != nullptr )
      v7 = v8(a1, (char *)v12 + 16);
    else
      v7 = 0;
  }
  if ( v6 != nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->DeviceExtension, v4, v5, 33);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      v5,
      34,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      v7);
  }
  return v7;
}


// ==================== 0x140004c40: TreeCxClientDisconnectSecureService ====================
__int64 __fastcall TreeCxClientDisconnectSecureService(WDFDEVICE__ *a1)
{
  int ServiceContext; // eax
  int v3; // edx
  int v4; // r8d
  struct _TREE_SERVICE_DEVICE_CONTEXT *v5; // rdi
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(WDFDEVICE__ *); // rax
  struct _TREE_SERVICE_DEVICE_CONTEXT *v9; // [rsp+58h] [rbp+10h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = nullptr;
  ServiceContext = TreeCxGetServiceContext(a1, &v9, &v10);
  v5 = v9;
  v6 = ServiceContext;
  if ( ServiceContext >= 0 )
  {
    v7 = *((__int64 (__fastcall **)(WDFDEVICE__ *))v9 + 18);
    if ( v7 != nullptr )
      v6 = v7(a1);
    else
      v6 = 0;
  }
  if ( v5 != nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->DeviceExtension, v3, v4, 29);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      v4,
      30,
      (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
      v6);
  }
  return v6;
}


// ==================== 0x140004d18: TreeCxClientProcessOtherSecureServiceIo ====================
_UNKNOWN **__fastcall TreeCxClientProcessOtherSecureServiceIo(__int64 a1, WDFFILEOBJECT__ *a2, __int64 a3)
{
  int v5; // edx
  int v6; // r8d
  _UNKNOWN **result; // rax
  void (__fastcall *v8)(__int64, _QWORD, __int64); // rax
  int v9; // edx
  int v10; // r8d
  NTSTATUS v11; // ebx
  struct _TREE_SERVICE_DEVICE_CONTEXT *v12; // [rsp+40h] [rbp-30h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v13; // [rsp+48h] [rbp-28h] BYREF
  __int128 Parameter; // [rsp+50h] [rbp-20h] BYREF
  __int128 v15; // [rsp+60h] [rbp-10h]
  struct _TREE_SERVICE_SESSION_CONTEXT *v16; // [rsp+98h] [rbp+28h] BYREF

  v13 = nullptr;
  v12 = nullptr;
  v16 = nullptr;
  Parameter = 0;
  v15 = 0;
  if ( (int)TreeCxGetSessionContext(a2, &v16, &v12, &v13) >= 0 )
  {
    v8 = *((void (__fastcall **)(__int64, _QWORD, __int64))v12 + 23);
    if ( v8 != nullptr )
    {
      if ( *((_DWORD *)v13 + 2) != 0 )
      {
        *(_QWORD *)&Parameter = *((_QWORD *)v12 + 23);
        *((_QWORD *)&Parameter + 1) = a1;
        *(_QWORD *)&v15 = *((_QWORD *)v16 + 2);
        *((_QWORD *)&v15 + 1) = a3;
        v11 = KeExpandKernelStackAndCallout(
                (PEXPAND_STACK_CALLOUT)TreeCxClientProcessOtherSecureServiceIoWorker,
                &Parameter,
                *((unsigned int *)v13 + 2));
        if ( v11 < 0 )
          ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a3,
            (unsigned int)v11);
      }
      else
      {
        v8(a1, *((_QWORD *)v16 + 2), a3);
      }
    }
    else
    {
      ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        a3,
        3221225488LL);
    }
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      return (_UNKNOWN **)WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->DeviceExtension, v9, v10, 40);
    }
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_(
                            WPP_GLOBAL_Control->DeviceExtension,
                            v5,
                            v6,
                            39,
                            (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids);
  }
  return result;
}


// ==================== 0x140004e9c: TreeCxClientProcessSecureServiceRequest ====================
__int64 __fastcall TreeCxClientProcessSecureServiceRequest(
        __int64 a1,
        WDFFILEOBJECT__ *a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        __int64 a8)
{
  int v11; // edx
  NTSTATUS SessionContext; // edi
  int v13; // r8d
  int v14; // r9d
  struct _TREE_SERVICE_DEVICE_CONTEXT *v15; // rsi
  __int64 (__fastcall *v16)(__int64, _QWORD, __int64, _QWORD); // rax
  struct _TREE_MASTER_DEVICE_CONTEXT *v17; // rdx
  _QWORD *v18; // rbx
  int v20; // [rsp+28h] [rbp-99h]
  struct _TREE_SERVICE_SESSION_CONTEXT *v21; // [rsp+68h] [rbp-59h] BYREF
  struct _TREE_SERVICE_DEVICE_CONTEXT *v22; // [rsp+70h] [rbp-51h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v23; // [rsp+78h] [rbp-49h] BYREF
  _QWORD Parameter[10]; // [rsp+88h] [rbp-39h] BYREF

  memset(Parameter, 0, sizeof(Parameter));
  v23 = nullptr;
  v22 = nullptr;
  v21 = nullptr;
  SessionContext = TreeCxGetSessionContext(a2, &v21, &v22, &v23);
  v15 = v22;
  if ( SessionContext < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        v13,
        35,
        (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids);
    goto LABEL_10;
  }
  v16 = *((__int64 (__fastcall **)(__int64, _QWORD, __int64, _QWORD))v22 + 21);
  if ( v16 == nullptr )
  {
    SessionContext = -1073741637;
LABEL_10:
    v18 = a7;
    *a7 = 0;
    goto LABEL_11;
  }
  v17 = v23;
  v18 = a7;
  if ( *((_DWORD *)v23 + 2) != 0 )
  {
    *a7 = 0;
    Parameter[0] = v16;
    Parameter[1] = a1;
    Parameter[2] = *((_QWORD *)v21 + 2);
    Parameter[8] = a8;
    Parameter[3] = a3;
    LODWORD(Parameter[4]) = a4;
    Parameter[5] = a5;
    LODWORD(Parameter[6]) = a6;
    Parameter[7] = a7;
    SessionContext = KeExpandKernelStackAndCallout(
                       (PEXPAND_STACK_CALLOUT)TreeCxClientProcessSecureServiceRequestWorker,
                       Parameter,
                       *((unsigned int *)v17 + 2));
    if ( SessionContext >= 0 )
      SessionContext = Parameter[9];
  }
  else
  {
    v20 = a5;
    SessionContext = v16(a1, *((_QWORD *)v21 + 2), a3, a4);
  }
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_dDqDP(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      v13,
      v14,
      v20,
      (__int64)v15 + 88,
      *(_DWORD *)(a5 + 12),
      a6,
      a3,
      SessionContext,
      *v18);
  return (unsigned int)SessionContext;
}


// ==================== 0x1400057fc: ?TreeSecureServicesEvtIoInCallerContextDeviceIoControl@@YAJPEAUWDFREQUEST__@@K_K1@Z ====================
__int64 __fastcall TreeSecureServicesEvtIoInCallerContextDeviceIoControl(
        WDFREQUEST__ *a1,
        int a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rsi
  char v10; // al
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // r15
  _OWORD *v13; // rdi
  _OWORD *v16; // [rsp+38h] [rbp-48h] BYREF
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-30h]
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int128 v20; // [rsp+60h] [rbp-20h]
  __int64 v21; // [rsp+70h] [rbp-10h]
  char v22; // [rsp+B8h] [rbp+38h]

  v16 = nullptr;
  v8 = 0;
  v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0A0);
  v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[140].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          a1);
  v22 = v10;
  if ( a2 == 5636096 )
  {
    v11 = 0;
    v12 = 12;
  }
  else
  {
    if ( a2 != 5668868 )
      return v8;
    v11 = 48;
    v12 = 16;
  }
  if ( v11 > a3 )
    return (unsigned int)-1073741811;
  if ( v11 != 0 )
  {
    v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, unsigned __int64, _OWORD **, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[134].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1,
           v11,
           &v16,
           0);
    if ( (v8 & 0x80000000) != 0 )
      return v8;
    v10 = v22;
  }
  if ( v12 > a4 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    if ( a2 == 5636096 )
      return v8;
    v13 = v16;
    *(_OWORD *)(v9 + 32) = *v16;
    *(_OWORD *)(v9 + 48) = v13[1];
    *(_OWORD *)(v9 + 64) = v13[2];
    if ( v10 == 1 )
    {
      if ( (*((_QWORD *)v13 + 3) == 0
         || ((v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[139].Flink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     a1,
                     *((_QWORD *)v13 + 2)))
           & 0x80000000) == 0)
        && *((_QWORD *)v13 + 5) != 0 )
      {
        return ((unsigned int (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[139].Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 a1,
                 *((_QWORD *)v13 + 4));
      }
    }
    else if ( ((unsigned __int8 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[197].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                a1) != 0 )
    {
      if ( (*((_QWORD *)v13 + 3) == 0
         || ((v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Blink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     *(_QWORD *)(v9 + 16),
                     *((_QWORD *)v13 + 2)))
           & 0x80000000) == 0)
        && *((_QWORD *)v13 + 5) != 0 )
      {
        return ((unsigned int (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 *(_QWORD *)(v9 + 24),
                 *((_QWORD *)v13 + 4));
      }
    }
    else
    {
      v18 = 0;
      v19 = 0x100000001LL;
      v17 = 0;
      LODWORD(v17) = 56;
      v20 = (unsigned __int64)a1;
      v21 = 0;
      if ( (*((_QWORD *)v13 + 3) == 0
         || ((v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Blink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     &v17,
                     *((_QWORD *)v13 + 2)))
           & 0x80000000) == 0)
        && *((_QWORD *)v13 + 5) != 0 )
      {
        return ((unsigned int (__fastcall *)(KSPIN_LOCK, __int128 *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 &v17,
                 *((_QWORD *)v13 + 4));
      }
    }
  }
  return v8;
}


// ==================== 0x140005ae8: ?TreeSecureServicesSessionQueueExecuteDeferred@@YAXPEAUWDFREQUEST__@@@Z ====================
void __fastcall TreeSecureServicesSessionQueueExecuteDeferred(WDFREQUEST__ *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 v5; // rsi
  int v6; // eax

  ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    off_14000F0A0);
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v2,
         off_14000F118);
  v4 = *(_QWORD *)v3;
  v5 = *(_QWORD *)(*(_QWORD *)v3 + 104LL);
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[95].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *(_QWORD *)(v5 + 32),
         *(_QWORD *)(*(_QWORD *)v3 + 80LL),
         5636108,
         0,
         0,
         0,
         0,
         0,
         0);
  if ( v6 < 0
    || (((void (__fastcall *)(KSPIN_LOCK, _QWORD, __int64 (__fastcall *)(), _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[130].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *(_QWORD *)(v4 + 80),
          TreeSecureServicesSessionQueueCompletion,
          0),
        *(_QWORD *)(*(_QWORD *)(((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[142].Blink)(
                                  WPP_MAIN_CB.DeviceQueue.Lock,
                                  *(_QWORD *)(v4 + 80))
                              + 184)
                  - 64LL) = a1,
        ((unsigned __int8 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[126].Blink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *(_QWORD *)(v4 + 80),
          *(_QWORD *)(v5 + 32),
          0) == 0)
    && (v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[127].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               *(_QWORD *)(v4 + 80))) < 0 )
  {
    TreeSecureSessionCompleteRequest(a1, (unsigned int)v6, 0);
  }
}


// ==================== 0x140005c7c: ?TreeSecureServicesSessionQueueQueryService@@YAXPEAUWDFREQUEST__@@@Z ====================
void __fastcall TreeSecureServicesSessionQueueQueryService(WDFREQUEST__ *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rbx
  int v6; // eax
  _DWORD *v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = nullptr;
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[141].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[78].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v2);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v3,
         off_14000F078);
  v5 = 12;
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, __int64, _DWORD **, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[135].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         12,
         &v7,
         0);
  if ( v6 < 0 )
  {
    v5 = 0;
  }
  else
  {
    *v7 = 1;
    v7[1] = *(_DWORD *)(*(_QWORD *)v4 + 20LL);
    v7[2] = *(_DWORD *)(*(_QWORD *)v4 + 24LL);
    v6 = 0;
  }
  TreeSecureSessionCompleteRequest(a1, (unsigned int)v6, v5);
}


// ==================== 0x140005d80: TreeCreateSecureSessionContext ====================
__int64 __fastcall TreeCreateSecureSessionContext(WDFDEVICE__ *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  int v6; // ebx
  _QWORD *v7; // rdi
  _QWORD v9[6]; // [rsp+38h] [rbp-89h] BYREF
  __int64 v10; // [rsp+68h] [rbp-59h]
  __int128 v11; // [rsp+70h] [rbp-51h] BYREF
  __int128 v12; // [rsp+80h] [rbp-41h]
  __int128 v13; // [rsp+90h] [rbp-31h]
  __int64 v14; // [rsp+A0h] [rbp-21h]
  _QWORD v15[12]; // [rsp+A8h] [rbp-19h] BYREF

  v14 = 0;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  memset(v15, 0, sizeof(v15));
  v4 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a1,
                   off_14000F078);
  v5 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a2,
                   off_14000F118);
  *v5 = v4;
  v10 = 0;
  memset(v9, 0, 24);
  LODWORD(v9[0]) = 56;
  v9[3] = 0x100000001LL;
  *(_OWORD *)&v9[4] = (unsigned __int64)a2;
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD *, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v9,
         v5 + 4);
  if ( v6 >= 0 )
  {
    v7 = v5 + 1;
    if ( *(_DWORD *)(v4[13] + 4LL) != 1 )
    {
      *v7 = 0;
      return (unsigned int)TreeCxClientCreateSecureSessionContext(a1, a2);
    }
    v15[0] = 0x100000060LL;
    LODWORD(v15[1]) = 2;
    v15[5] = &TreeSecureServicesSessionQueueEvtDeviceIoControl;
    *((_QWORD *)&v12 + 1) = 0x300000002LL;
    LODWORD(v11) = 56;
    *(_QWORD *)&v13 = a2;
    v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, _QWORD *, __int128 *, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[76].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1,
           v15,
           &v11,
           v7);
    if ( v6 >= 0 )
    {
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v4[7]);
      v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v4[8],
             *v7);
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v4[7]);
      if ( v6 >= 0 )
        return (unsigned int)TreeCxClientCreateSecureSessionContext(a1, a2);
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x140005f88: TreeSecureServiceCreateChildDevice ====================
__int64 __fastcall TreeSecureServiceCreateChildDevice(__int64 a1, __m128i *a2, const WCHAR *a3)
{
  __m128i v3; // xmm1
  int v6; // ebx
  __int64 v8; // [rsp+30h] [rbp-29h] BYREF
  __int64 v9; // [rsp+38h] [rbp-21h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-19h] BYREF
  _DWORD v11[12]; // [rsp+50h] [rbp-9h] BYREF
  __m128i v12; // [rsp+80h] [rbp+27h] BYREF
  int v13; // [rsp+90h] [rbp+37h]
  int v14; // [rsp+94h] [rbp+3Bh]

  v3 = *a2;
  v9 = 0;
  v14 = 0;
  v12 = v3;
  v13 = 15;
  DestinationString = 0;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[42].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    &v12);
  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[105].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  RtlInitUnicodeString(&DestinationString, a3);
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, struct _UNICODE_STRING *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[107].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v8,
         &DestinationString);
  if ( v6 >= 0 )
  {
    v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, struct _UNICODE_STRING *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[106].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           v8,
           &DestinationString);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64 *, _QWORD, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[37].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             &v8,
             0,
             &v9);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[66].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a1,
               v9);
        if ( v6 >= 0 )
        {
          v11[3] = 0;
          v11[2] = 0;
          v11[7] = 0;
          v11[1] = 2;
          v11[4] = 2;
          v11[5] = 2;
          v11[6] = 2;
          v11[8] = 2;
          v11[9] = 2;
          v11[10] = -1;
          v11[11] = -1;
          v11[0] = 48;
          ((void (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[41].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v9,
            v11);
        }
      }
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x140006140: TreeSecureServicesCallOSService ====================
__int64 __fastcall TreeSecureServicesCallOSService(__int64 a1, _GUID *a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rdi
  int v9; // edx
  NTSTATUS v10; // ebx
  int v11; // r8d
  int v12; // r9d
  void *v13; // rdx
  __int64 v14; // rsi
  int v15; // [rsp+28h] [rbp-49h]
  void *v16; // [rsp+48h] [rbp-29h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-21h] BYREF
  __int128 v18; // [rsp+68h] [rbp-9h] BYREF
  __int64 v19; // [rsp+78h] [rbp+7h]
  __int64 v20; // [rsp+80h] [rbp+Fh]
  __int128 v21; // [rsp+88h] [rbp+17h]
  void *v22; // [rsp+98h] [rbp+27h]

  v16 = nullptr;
  memset(&Event, 0, sizeof(Event));
  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F078);
  if ( v7 == 0 )
    return 3221225485LL;
  v19 = 0;
  v20 = 0x100000001LL;
  v22 = off_14000F0C8;
  v18 = 0;
  LODWORD(v18) = 56;
  v21 = 0;
  if ( ((int (__fastcall *)(KSPIN_LOCK, __int128 *, void **))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         &v18,
         &v16) >= 0 )
  {
    v13 = v16;
    goto LABEL_7;
  }
  v10 = KeWaitForSingleObject((PVOID)(v7 + 16), Executive, 0, 0, nullptr);
  if ( v10 == 0 )
  {
    v13 = *(void **)(v7 + 40);
    v16 = v13;
LABEL_7:
    v14 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v13,
            off_14000F0C8);
    memset((void *)v14, 0, 0x50u);
    KeInitializeEvent(&Event, NotificationEvent, 0);
    *(_QWORD *)(v14 + 64) = TreeServicesEvtAsyncSessionCallComplete;
    *(_QWORD *)(v14 + 72) = &Event;
    *(_OWORD *)(v14 + 16) = *(_OWORD *)a3;
    *(_OWORD *)(v14 + 32) = *(_OWORD *)(a3 + 16);
    *(_OWORD *)(v14 + 48) = *(_OWORD *)(a3 + 32);
    v10 = TreeDriverServicesExecuteCommand(*(WDFDEVICE__ **)(v7 + 8), a2, v16);
    if ( v10 == 259 )
      v10 = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    if ( v10 >= 0 )
    {
      v10 = *(_DWORD *)(v14 + 4);
      if ( a4 != nullptr )
        *a4 = *(unsigned int *)(v14 + 8);
    }
    if ( v16 == *(void **)(v7 + 40) )
      KeSetEvent((PRKEVENT)(v7 + 16), 0, 0);
    else
      ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_dD(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      v11,
      v12,
      v15,
      (__int64)a2,
      *(_DWORD *)(a3 + 12),
      v10);
  return (unsigned int)v10;
}


// ==================== 0x1400063a0: TreeSecureServicesEvtDefaultIo ====================
__int64 __fastcall TreeSecureServicesEvtDefaultIo(__int64 a1, __int64 a2)
{
  WDFDEVICE__ *v3; // rdi
  __int64 v4; // rsi
  __int64 v5; // rbp
  __int64 SecureSessionContext; // r8
  _DWORD v8[8]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]

  v3 = (WDFDEVICE__ *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[78].Blink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        a1);
  ((void (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v3,
    off_14000F078);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2);
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v4,
         off_14000F118);
  v9 = 0;
  memset(v8, 0, sizeof(v8));
  LOWORD(v8[0]) = 40;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[133].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    v8);
  SecureSessionContext = 3221225659LL;
  if ( v8[1] == 0 )
  {
    if ( *(_QWORD *)(v5 + 8) != 0 )
      SecureSessionContext = 3221225860LL;
    else
      SecureSessionContext = (unsigned int)TreeCreateSecureSessionContext(v3, v4);
  }
  return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a2,
           SecureSessionContext);
}


// ==================== 0x140006500: TreeSecureServicesEvtDestroyFileObject ====================
__int64 __fastcall TreeSecureServicesEvtDestroyFileObject(WDFFILEOBJECT__ *a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 result; // rax
  _QWORD *v5; // rbx

  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[69].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v2,
         off_14000F078);
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             off_14000F118);
  v5 = (_QWORD *)result;
  if ( *(_QWORD *)(result + 8) != 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v3 + 56));
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v3 + 64),
      v5[1]);
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v3 + 56));
    result = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v5[1]);
    v5[1] = 0;
  }
  if ( *v5 != 0 )
    return TreeCxClientDestroySecureSessionContext(v2, a1);
  return result;
}


// ==================== 0x140006640: TreeSecureServicesEvtDeviceCleanup ====================
_UNKNOWN **__fastcall TreeSecureServicesEvtDeviceCleanup(WDFDEVICE__ *a1)
{
  _QWORD *v2; // rbx
  void *v3; // rcx
  int ServiceContext; // eax
  int v5; // edx
  int v6; // r8d
  struct _TREE_SERVICE_DEVICE_CONTEXT *v7; // rbx
  char v8; // cl
  __int64 (__fastcall *v9)(WDFDEVICE__ *); // rax
  _UNKNOWN **result; // rax
  struct _TREE_SERVICE_DEVICE_CONTEXT *v11; // [rsp+50h] [rbp+8h] BYREF
  struct _TREE_MASTER_DEVICE_CONTEXT *v12; // [rsp+58h] [rbp+10h] BYREF

  v2 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a1,
                   off_14000F078);
  v3 = (void *)v2[9];
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0);
    v2[9] = 0;
  }
  ((void (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, __int64, _QWORD, _BYTE))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[39].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    *v2 + 4LL,
    0,
    0);
  v11 = nullptr;
  ServiceContext = TreeCxGetServiceContext(a1, &v11, &v12);
  v7 = v11;
  v8 = ServiceContext;
  if ( ServiceContext >= 0 )
  {
    v9 = *((__int64 (__fastcall **)(WDFDEVICE__ *))v11 + 16);
    if ( v9 != nullptr )
      v8 = v9(a1);
    else
      v8 = 0;
  }
  if ( v7 != nullptr )
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF__guid_D(WPP_GLOBAL_Control->DeviceExtension, v5, v6, 25);
    }
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_D(
                            WPP_GLOBAL_Control->DeviceExtension,
                            v5,
                            v6,
                            26,
                            (__int64)&WPP_36fd475e9c0f3a4c5e3e805381d963da_Traceguids,
                            v8);
  }
  return result;
}


// ==================== 0x140006780: TreeSecureServicesEvtDeviceD0Entry ====================
__int64 __fastcall TreeSecureServicesEvtDeviceD0Entry(WDFDEVICE__ *a1, int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdx
  signed __int32 v6; // eax
  signed __int32 v7; // ett
  __int64 result; // rax

  v4 = 0;
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F078);
  _m_prefetchw((const void *)(v5 + 192));
  v6 = *(_DWORD *)(v5 + 192);
  do
  {
    v7 = v6;
    v6 = _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 192), v6 | 1, v6);
  }
  while ( v7 != v6 );
  if ( v6 != 0
    || (result = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, _QWORD, _QWORD, int, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[219].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a1,
                   0,
                   0,
                   1460,
                   "onecore\\base\\basedrv\\tree\\treeclx\\driver\\secureservices.cxx"),
        v4 = result,
        (int)result >= 0) )
  {
    if ( a2 >= 4 )
      return TreeCxClientConnectSecureService(a1);
    else
      return v4;
  }
  return result;
}


// ==================== 0x140006850: TreeSecureServicesEvtDeviceD0Exit ====================
__int64 __fastcall TreeSecureServicesEvtDeviceD0Exit(WDFDEVICE__ *a1)
{
  ((void (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    off_14000F078);
  if ( ((int (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[22].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1) >= 4 )
    return TreeCxClientDisconnectSecureService(a1);
  else
    return 0;
}


// ==================== 0x1400068c0: TreeSecureServicesEvtDeviceIoControl ====================
__int64 __fastcall TreeSecureServicesEvtDeviceIoControl(
        __int64 a1,
        WDFREQUEST__ *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned int a5)
{
  __int64 v9; // rdx
  __int64 v10; // r8
  _QWORD *v11; // r15
  __int64 v12; // rdi
  __int64 result; // rax
  int v14; // ecx
  int v15; // ecx

  ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    off_14000F0A0);
  v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2);
  if ( v9 == 0 )
  {
    v10 = 3221225488LL;
    return ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a2,
             v10);
  }
  v11 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    v9,
                    off_14000F118);
  v12 = *(_QWORD *)(*v11 + 104LL);
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[197].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a2);
  if ( (_BYTE)result != 0 )
  {
    if ( ((unsigned __int8 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[140].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a2) == 1 )
    {
      v10 = 3221225635LL;
      return ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a2,
               v10);
    }
    result = TreeSecureServicesEvtIoInCallerContextDeviceIoControl(a2, a5, a4, a3);
    v10 = (unsigned int)result;
    if ( (int)result < 0 )
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a2,
               v10);
  }
  v14 = *(_DWORD *)(v12 + 4);
  if ( v14 == 0 )
    return TreeSecureServicesSessionQueueEvtDeviceIoControl(a1, a2, a3, a4, a5);
  v15 = v14 - 1;
  if ( v15 != 0 )
  {
    if ( (unsigned int)(v15 - 1) >= 2 )
    {
      v10 = 3221225860LL;
      return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a2,
               v10);
    }
    return TreeSecureServicesSessionQueueEvtDeviceIoControl(a1, a2, a3, a4, a5);
  }
  if ( v11[1] != 0 )
  {
    result = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[140].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a2);
    v10 = (unsigned int)result;
  }
  else
  {
    v10 = 3221225860LL;
  }
  if ( (int)v10 < 0 )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a2,
             v10);
  return result;
}


// ==================== 0x140006a80: TreeSecureServicesEvtIoAllocateRequestResources ====================
__int64 __fastcall TreeSecureServicesEvtIoAllocateRequestResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v5; // [rsp+20h] [rbp-48h] BYREF
  __m128i v6; // [rsp+24h] [rbp-44h]
  int v7; // [rsp+34h] [rbp-34h]
  int v8; // [rsp+38h] [rbp-30h]
  int v9; // [rsp+3Ch] [rbp-2Ch]
  __int64 v10; // [rsp+40h] [rbp-28h]
  __int64 v11; // [rsp+48h] [rbp-20h]
  void *v12; // [rsp+50h] [rbp-18h]

  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F0A0);
  v7 = 0;
  v11 = 0;
  v12 = off_14000F0C8;
  v6 = 0;
  v5 = 56;
  v8 = 1;
  v9 = 1;
  v10 = a2;
  return ((__int64 (__fastcall *)(KSPIN_LOCK, int *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           &v5,
           v3 + 8);
}


// ==================== 0x140006b20: TreeSecureServicesEvtIoAllocateResourcesForReservedRequest ====================
__int64 __fastcall TreeSecureServicesEvtIoAllocateResourcesForReservedRequest(__int64 a1, unsigned __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax
  __int128 v6; // [rsp+30h] [rbp-19h] BYREF
  __int64 v7; // [rsp+40h] [rbp-9h]
  __int64 v8; // [rsp+48h] [rbp-1h]
  __int128 v9; // [rsp+50h] [rbp+7h]
  __int64 v10; // [rsp+60h] [rbp+17h]
  int v11; // [rsp+68h] [rbp+1Fh] BYREF
  __m128i v12; // [rsp+6Ch] [rbp+23h]
  int v13; // [rsp+7Ch] [rbp+33h]
  int v14; // [rsp+80h] [rbp+37h]
  int v15; // [rsp+84h] [rbp+3Bh]
  unsigned __int64 v16; // [rsp+88h] [rbp+3Fh]
  __int64 v17; // [rsp+90h] [rbp+47h]
  void *v18; // [rsp+98h] [rbp+4Fh]

  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, unsigned __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F0A0);
  v13 = 0;
  v4 = v3;
  v17 = 0;
  v18 = off_14000F0C8;
  v12 = 0;
  v11 = 56;
  v14 = 1;
  v15 = 1;
  v16 = a2;
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, int *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             &v11,
             v3 + 8);
  if ( (int)result >= 0 )
  {
    v10 = 0;
    v7 = 0;
    v8 = 0x100000001LL;
    v9 = a2;
    v6 = 0;
    LODWORD(v6) = 56;
    result = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               &v6,
               v4 + 16,
               8,
               v4 + 16);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               &v6,
               v4 + 24,
               8,
               v4 + 24);
  }
  return result;
}


// ==================== 0x140006c70: TreeSecureServicesEvtIoInCallerContext ====================
__int64 __fastcall TreeSecureServicesEvtIoInCallerContext(__int64 a1, WDFREQUEST__ *a2)
{
  KPRIORITY *v4; // rdi
  KPRIORITY PriorityThread; // eax
  int v6; // eax
  __int64 v7; // r8
  __int64 result; // rax
  unsigned __int64 v9[2]; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v10[4]; // [rsp+30h] [rbp-28h]
  __int64 v11; // [rsp+40h] [rbp-18h]

  v4 = (KPRIORITY *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                      WPP_MAIN_CB.DeviceQueue.Lock,
                      a2,
                      off_14000F0A0);
  if ( KeGetCurrentIrql() != 0 )
    PriorityThread = 16;
  else
    PriorityThread = KeQueryPriorityThread(KeGetCurrentThread());
  *v4 = PriorityThread;
  v11 = 0;
  *(_OWORD *)v9 = 0;
  LOWORD(v9[0]) = 40;
  *(_OWORD *)v10 = 0;
  ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, unsigned __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[133].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    v9);
  if ( HIDWORD(v9[0]) == 14 )
  {
    v6 = TreeSecureServicesEvtIoInCallerContextDeviceIoControl(a2, v10[2], *(unsigned __int64 *)v10, v9[1]);
    v7 = (unsigned int)v6;
    if ( v6 < 0 )
      return ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a2,
               v7);
  }
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[45].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             a2);
  v7 = (unsigned int)result;
  if ( (int)result < 0 )
    return ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a2,
             v7);
  return result;
}


// ==================== 0x140006dc0: TreeSecureServicesEvtRequestCancel ====================
_UNKNOWN **__fastcall TreeSecureServicesEvtRequestCancel(__int64 a1)
{
  WDFFILEOBJECT__ *v2; // rbp
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  bool v10; // zf
  KSPIN_LOCK Lock; // rcx
  __int64 v12; // rdx
  struct _LIST_ENTRY *Blink; // rax

  v2 = (WDFFILEOBJECT__ *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(
                            WPP_MAIN_CB.DeviceQueue.Lock,
                            a1);
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[69].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v2);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v2,
         off_14000F118);
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0A0);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v4 + 32));
  v6 = *(_DWORD *)(v5 + 112);
  *(_DWORD *)(v5 + 112) = 5;
  v7 = v6 - 2;
  if ( v7 != 0 )
  {
    v8 = v7 - 1;
    if ( v8 == 0 || (v9 = v8 - 1) == 0 )
    {
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v4 + 32));
      return TreeCxClientCancelSecureServiceRequest(v3, v2, a1, v5 + 80);
    }
    v10 = v9 == 2;
    Lock = WPP_MAIN_CB.DeviceQueue.Lock;
    v12 = *(_QWORD *)(v4 + 32);
    Blink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink;
    if ( v10 )
    {
      ((void (__fastcall *)(KSPIN_LOCK, __int64))Blink)(WPP_MAIN_CB.DeviceQueue.Lock, v12);
      return (_UNKNOWN **)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[132].Blink)(
                            WPP_MAIN_CB.DeviceQueue.Lock,
                            a1,
                            *(unsigned int *)(v5 + 96),
                            *(_QWORD *)(v5 + 104));
    }
  }
  else
  {
    v12 = *(_QWORD *)(v4 + 32);
    Lock = WPP_MAIN_CB.DeviceQueue.Lock;
    Blink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink;
  }
  return (_UNKNOWN **)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))Blink)(Lock, v12);
}


// ==================== 0x140006f70: TreeSecureServicesEvtRequestContextCleanupCallback ====================
void TreeSecureServicesEvtRequestContextCleanupCallback()
{
  ;
}


// ==================== 0x140006f80: TreeSecureServicesSessionQueueCompletion ====================
__int64 __fastcall TreeSecureServicesSessionQueueCompletion(__int64 a1)
{
  __int64 v2; // [rsp+20h] [rbp-28h] BYREF
  int v3; // [rsp+28h] [rbp-20h]
  __int64 v4; // [rsp+2Ch] [rbp-1Ch]
  int v5; // [rsp+34h] [rbp-14h]

  v2 = 24;
  v4 = 0;
  v5 = 0;
  v3 = 0;
  return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[124].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1,
           &v2);
}


// ==================== 0x140006fd0: TreeSecureServicesSessionQueueEvtDeviceIoControl ====================
void __fastcall TreeSecureServicesSessionQueueEvtDeviceIoControl(
        __int64 a1,
        WDFREQUEST__ *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  WDFFILEOBJECT__ *v6; // rbp
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rbx
  __int64 v10; // rax
  int v11; // eax

  v6 = (WDFFILEOBJECT__ *)((__int64 (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(WPP_MAIN_CB.DeviceQueue.Lock);
  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v6,
         off_14000F118);
  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F0A0);
  v9 = *(_QWORD *)(*(_QWORD *)v7 + 104LL);
  v10 = ((__int64 (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
  *(_DWORD *)(v8 + 112) = 0;
  *(_DWORD *)(v8 + 96) = -1;
  *(_QWORD *)(v8 + 104) = 0;
  if ( a5 == 5636096 )
  {
    *(_DWORD *)(v8 + 112) = 2;
    v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, _UNKNOWN **(__fastcall *)(__int64)))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[196].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a2,
            TreeSecureServicesEvtRequestCancel);
    if ( v11 >= 0 )
      TreeSecureServicesSessionQueueQueryService(a2);
    else
      ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        a2,
        (unsigned int)v11);
  }
  else if ( a5 == 5668868 )
  {
    *(_DWORD *)(v8 + 112) = 1;
    if ( *(_DWORD *)(v9 + 4) == 3 )
      TreeSecureServicesSessionQueueExecuteDeferred(a2);
    else
      TreeSecureServicesSessionQueueExecute(a2);
  }
  else
  {
    TreeCxClientProcessOtherSecureServiceIo(v10, v6, (__int64)a2);
  }
}


// ==================== 0x140007138: TreeSecureServicesSessionQueueExecute ====================
_UNKNOWN **__fastcall TreeSecureServicesSessionQueueExecute(__int64 a1)
{
  __int64 v2; // rdi
  WDFFILEOBJECT__ *v3; // rbx
  __int64 v4; // r15
  __int64 v5; // r14
  char v6; // al
  int v7; // ebx
  _UNKNOWN **result; // rax
  int v9; // eax
  __int64 v10; // r14
  int v11; // eax
  __int64 v12; // r8
  __int128 v13; // [rsp+40h] [rbp-30h] BYREF
  __m128i v14; // [rsp+50h] [rbp-20h]
  __int128 v15; // [rsp+60h] [rbp-10h]
  _DWORD *v16; // [rsp+A8h] [rbp+38h] BYREF
  __int64 v17; // [rsp+B0h] [rbp+40h] BYREF

  v16 = nullptr;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0A0);
  v3 = (WDFFILEOBJECT__ *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(
                            WPP_MAIN_CB.DeviceQueue.Lock,
                            a1);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[69].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v3);
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFFILEOBJECT__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v3,
         off_14000F118);
  v13 = *(_OWORD *)(v2 + 32);
  v14 = *(__m128i *)(v2 + 48);
  v15 = *(_OWORD *)(v2 + 64);
  if ( _mm_srli_si128(v14, 8).m128i_u64[0] != 0 )
    v14.m128i_i64[0] = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Flink)(
                         WPP_MAIN_CB.DeviceQueue.Lock,
                         *(_QWORD *)(v2 + 16),
                         0);
  if ( *((_QWORD *)&v15 + 1) != 0 )
    *(_QWORD *)&v15 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Flink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        *(_QWORD *)(v2 + 24),
                        0);
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[140].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v17 = 0;
  v7 = TreeCxClientProcessSecureServiceRequest(v4, v3, a1, *(_DWORD *)v2, (__int64)&v13, v6 == 1, &v17, v2 + 80);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v5 + 32));
  if ( *(_DWORD *)(v2 + 112) == 6 )
  {
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v5 + 32));
    return (_UNKNOWN **)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[132].Blink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          a1,
                          *(unsigned int *)(v2 + 96),
                          *(_QWORD *)(v2 + 104));
  }
  if ( ((int (__fastcall *)(KSPIN_LOCK, __int64, _UNKNOWN **(__fastcall *)(__int64)))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[196].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         TreeSecureServicesEvtRequestCancel) >= 0 )
  {
    v9 = 3;
  }
  else
  {
    if ( v7 == 259 )
    {
      *(_DWORD *)(v2 + 112) = 4;
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v5 + 32));
      return TreeSecureServicesEvtRequestCancel(a1);
    }
    v9 = 5;
  }
  *(_DWORD *)(v2 + 112) = v9;
  result = (_UNKNOWN **)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          *(_QWORD *)(v5 + 32));
  if ( v7 < 0 )
  {
    v12 = 0;
  }
  else
  {
    if ( v7 == 259 )
      return result;
    v10 = 16;
    v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64, _DWORD **, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[135].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a1,
            16,
            &v16,
            0);
    if ( v11 < 0 )
    {
      v7 = v11;
      v10 = 0;
    }
    else
    {
      memset(v16, 0, 0x10u);
      *((_QWORD *)v16 + 1) = v17;
      *v16 = 1;
    }
    v12 = v10;
  }
  return (_UNKNOWN **)TreeSecureSessionCompleteRequest(a1, (unsigned int)v7, v12);
}


// ==================== 0x140007448: TreeSecureSessionCompleteRequest ====================
__int64 __fastcall TreeSecureSessionCompleteRequest(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v6; // rsi
  int v7; // ebx
  __int64 v8; // r13
  __int64 v9; // rdx
  __int64 v10; // r15
  int v11; // esi
  __int64 result; // rax

  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  v7 = 0;
  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0A0);
  v9 = *(_QWORD *)(v8 + 88);
  if ( v9 != 0 )
    ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[131].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v9,
      0);
  v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          v6,
          off_14000F118);
  _InterlockedExchange((volatile __int32 *)(v10 + 24), 0);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v10 + 32));
  v11 = *(_DWORD *)(v8 + 112);
  *(_DWORD *)(v8 + 112) = 6;
  *(_DWORD *)(v8 + 96) = a2;
  *(_QWORD *)(v8 + 104) = a3;
  if ( v11 == 2 || v11 == 3 )
  {
    v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[128].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1);
  }
  else if ( (unsigned int)(v11 - 4) <= 1 )
  {
    v7 = -1073741536;
  }
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             *(_QWORD *)(v10 + 32));
  if ( v7 == -1073741536 )
  {
    if ( v11 != 5 )
      return result;
  }
  else if ( v11 == 1 )
  {
    return result;
  }
  return ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[132].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1,
           a2,
           a3);
}


// ==================== 0x1400077e8: ?TreeDriverServicesCompleteWork@@YAXPEAPEAUWDFREQUEST__@@J_K@Z ====================
void __fastcall TreeDriverServicesCompleteWork(WDFREQUEST__ **a1, int a2, __int64 a3)
{
  WDFREQUEST__ *v5; // rdx
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r15
  WDFREQUEST__ *v10; // [rsp+50h] [rbp+8h] BYREF

  v5 = *a1;
  *a1 = nullptr;
  v10 = v5;
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v5,
         off_14000F1F0);
  v7 = *(_QWORD *)(v6 + 24);
  *(_QWORD *)(v6 + 24) = 0;
  v8 = *(_QWORD *)(v6 + 32);
  v9 = *(_QWORD *)(v6 + 16);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v8 + 64));
  *(_DWORD *)(v6 + 60) |= 2u;
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v8 + 64));
  if ( v7 != 0 )
  {
    TreeServicesCompleteSessionCall(v9, v7, a2, a3);
    ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v7,
      0,
      1397,
      "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
  }
  TreeDriverServicesReturnRequest(&v10);
}


// ==================== 0x1400078f8: ?TreeDriverServicesCreatePluginRequest@@YAJPEAUWDFDEVICE__@@PEAU_TREE_DRIVER_SERVICES_PLUGIN@@PEAPEAUWDFREQUEST__@@PEAPEAU_TREE_DRIVER_SERVICES_REQUEST_CONTEXT@@@Z ====================
__int64 __fastcall TreeDriverServicesCreatePluginRequest(
        WDFDEVICE__ *a1,
        struct _TREE_DRIVER_SERVICES_PLUGIN *a2,
        WDFREQUEST__ **a3,
        struct _TREE_DRIVER_SERVICES_REQUEST_CONTEXT **a4)
{
  __int64 v8; // rax
  int v9; // edx
  int v10; // r8d
  int v11; // r9d
  int v13; // ebx
  struct _TREE_DRIVER_SERVICES_REQUEST_CONTEXT *v14; // rdi
  WDFREQUEST__ *v15; // rcx
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v18; // [rsp+68h] [rbp-98h]
  __int128 v19; // [rsp+78h] [rbp-88h]
  void *v20; // [rsp+88h] [rbp-78h]
  __m128i v21; // [rsp+90h] [rbp-70h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-50h]
  __int128 v24; // [rsp+C0h] [rbp-40h]
  __int64 v25; // [rsp+D0h] [rbp-30h]
  __int128 v26; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int64 v28; // [rsp+F0h] [rbp-10h]
  __int128 v29; // [rsp+F8h] [rbp-8h]
  __int64 v30; // [rsp+108h] [rbp+8h]
  __m128i v31[9]; // [rsp+110h] [rbp+10h] BYREF
  WDFREQUEST__ *v32; // [rsp+1D8h] [rbp+D8h] BYREF

  memset(v31, 0, 0x88u);
  v22 = 0;
  v25 = 0;
  v23 = 0;
  v20 = nullptr;
  v24 = 0;
  v21 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  if ( *(_QWORD *)a2 == 0 )
  {
    v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[19].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1);
    ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[59].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v8);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Z_guid_(WPP_GLOBAL_Control->DeviceExtension, v9, v10, v11);
    return 3221225629LL;
  }
  v16 = 0;
  v32 = nullptr;
  v27 = 0;
  v30 = 0;
  v26 = 0;
  LODWORD(v26) = 56;
  v29 = 0;
  v28 = 0x100000001LL;
  *(_QWORD *)&v29 = ((__int64 (__fastcall *)(KSPIN_LOCK, struct _TREE_DRIVER_SERVICES_PLUGIN *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Flink)(
                      WPP_MAIN_CB.DeviceQueue.Lock,
                      a2);
  v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, __int128 *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[83].Blink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          a1,
          &v26,
          &v16);
  if ( v13 >= 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[154].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)a2,
      &v21);
    v31[0].m128i_i64[1] = (__int64)TreeEvtDriverServicesPluginIoTargetQueryRemove;
    v31[1].m128i_i64[0] = (__int64)TreeEvtDriverServicesPluginIoTargetRemoveCanceled;
    v31[1].m128i_i64[1] = (__int64)TreeSecureServicesEvtRequestContextCleanupCallback;
    v31[0].m128i_i64[0] = 0x200000088LL;
    v31[3] = v21;
    v31[4].m128i_i32[0] = 2031616;
    v31[5].m128i_i32[0] = 64;
    v31[4].m128i_i32[3] = 1;
    v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[84].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v16,
            v31);
    if ( v13 >= 0 )
    {
      *(_QWORD *)&v18 = 0;
      *((_QWORD *)&v19 + 1) = 0;
      v20 = off_14000F1F0;
      *(_QWORD *)&v17 = 56;
      *((_QWORD *)&v18 + 1) = 0x100000001LL;
      *(_QWORD *)&v19 = ((__int64 (__fastcall *)(KSPIN_LOCK, struct _TREE_DRIVER_SERVICES_PLUGIN *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Flink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          a2);
      *((_QWORD *)&v17 + 1) = TreeEvtDriverServicesRequestContextCleanupCallback;
      v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, WDFREQUEST__ **))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[123].Blink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              &v17,
              v16,
              &v32);
      if ( v13 >= 0 )
      {
        v14 = (struct _TREE_DRIVER_SERVICES_REQUEST_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                                                WPP_MAIN_CB.DeviceQueue.Lock,
                                                                v32,
                                                                off_14000F1F0);
        *((_QWORD *)v14 + 2) = a1;
        *((_QWORD *)v14 + 4) = a2;
        *((_DWORD *)v14 + 10) = *((_DWORD *)a2 + 13);
        *(_QWORD *)&v24 = v32;
        LODWORD(v22) = 56;
        *((_QWORD *)&v23 + 1) = 0x100000001LL;
        v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, __int64, __int64, struct _TREE_DRIVER_SERVICES_REQUEST_CONTEXT *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                &v22,
                512,
                1162179156,
                48,
                v14,
                0);
        if ( v13 >= 0 )
        {
          v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, __int64, __int64, char *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  &v22,
                  512,
                  1162179156,
                  16,
                  (char *)v14 + 8,
                  0);
          if ( v13 >= 0 )
          {
            v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, WDFREQUEST__ *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[93].Blink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    v16,
                    v32,
                    5668868,
                    *(_QWORD *)v14,
                    0,
                    *((_QWORD *)v14 + 1),
                    0);
            if ( v13 >= 0 )
            {
              *((_QWORD *)v14 + 6) = v16;
LABEL_16:
              v15 = v32;
              goto LABEL_17;
            }
          }
        }
      }
    }
  }
  v15 = v32;
  v14 = nullptr;
  if ( v32 != nullptr )
  {
    ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v32);
    v15 = nullptr;
  }
  else if ( v16 != 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
    goto LABEL_16;
  }
LABEL_17:
  *a3 = v15;
  if ( a4 != nullptr )
    *a4 = v14;
  return (unsigned int)v13;
}


// ==================== 0x140007d4c: ?TreeDriverServicesFindPlugin@@YAEPEAU_TREE_DRIVER_SERVICES_CONTEXT@@PEBU_UNICODE_STRING@@PEBU_GUID@@PEAPEAXPEAPEAU_TREE_DRIVER_SERVICES_PLUGIN@@@Z ====================
unsigned __int8 __fastcall TreeDriverServicesFindPlugin(
        struct _TREE_DRIVER_SERVICES_CONTEXT *a1,
        const _UNICODE_STRING *a2,
        const _GUID *a3,
        void **a4,
        struct _TREE_DRIVER_SERVICES_PLUGIN **a5)
{
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[156].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *((_QWORD *)a1 + 1),
    0);
  LOBYTE(a4) = TreeDriverServicesFindPluginLockHeld(a1, a2, a3, a4, a5);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *((_QWORD *)a1 + 1));
  return (unsigned __int8)a4;
}


// ==================== 0x140007de8: ?TreeDriverServicesFindPluginLockHeld@@YAEPEAU_TREE_DRIVER_SERVICES_CONTEXT@@PEBU_UNICODE_STRING@@PEBU_GUID@@PEAPEAXPEAPEAU_TREE_DRIVER_SERVICES_PLUGIN@@@Z ====================
char __fastcall TreeDriverServicesFindPluginLockHeld(
        struct _TREE_DRIVER_SERVICES_CONTEXT *a1,
        const _UNICODE_STRING *a2,
        const _GUID *a3,
        void **a4,
        struct _TREE_DRIVER_SERVICES_PLUGIN **a5)
{
  char v5; // bp
  struct _TREE_DRIVER_SERVICES_CONTEXT *v9; // rdi
  unsigned int i; // esi
  void *v11; // r13
  struct _TREE_DRIVER_SERVICES_PLUGIN *v12; // rdi
  UNICODE_STRING String2; // [rsp+30h] [rbp-38h] BYREF

  *a4 = nullptr;
  v5 = 0;
  v9 = a1;
  String2 = 0;
  if ( a5 != nullptr )
    *a5 = nullptr;
  for ( i = 0;
        i < ((unsigned int (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              *((_QWORD *)v9 + 2));
        ++i )
  {
    v11 = (void *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    *((_QWORD *)v9 + 2),
                    i);
    v12 = (struct _TREE_DRIVER_SERVICES_PLUGIN *)((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                                   WPP_MAIN_CB.DeviceQueue.Lock,
                                                   v11,
                                                   off_14000F218);
    if ( a3 == nullptr || *(_QWORD *)&a3->Data1 == *((_QWORD *)v12 + 1) && *(_QWORD *)a3->Data4 == *((_QWORD *)v12 + 2) )
    {
      if ( *(_QWORD *)v12 == 0
        || a2 == nullptr
        || (((void (__fastcall *)(KSPIN_LOCK, _QWORD, UNICODE_STRING *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[154].Blink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              *(_QWORD *)v12,
              &String2),
            RtlEqualUnicodeString(a2, &String2, 1u) != 0) )
      {
        v5 = 1;
        ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Blink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          v11,
          0,
          385,
          "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
        *a4 = v11;
        if ( a5 != nullptr )
          *a5 = v12;
        return v5;
      }
    }
    v9 = a1;
  }
  return v5;
}


// ==================== 0x140007f78: ?TreeDriverServicesGetRequest@@YAJPEAUWDFDEVICE__@@PEAXPEAPEAUWDFREQUEST__@@@Z ====================
__int64 __fastcall TreeDriverServicesGetRequest(WDFDEVICE__ *a1, void *a2, WDFREQUEST__ **a3)
{
  __int64 v5; // rsi
  WDFREQUEST__ *v6; // rbp
  int v7; // edi
  __int64 v8; // rdx
  int v9; // eax
  int v10; // ebx
  WDFREQUEST__ *v12; // [rsp+58h] [rbp+20h] BYREF

  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F218);
  v6 = nullptr;
  v7 = -1073741275;
  v12 = nullptr;
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v5 + 64));
  do
  {
    if ( ((unsigned int (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           *(_QWORD *)(v5 + 72)) == 0 )
      break;
    v6 = (WDFREQUEST__ *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Blink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           *(_QWORD *)(v5 + 72));
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v5 + 72),
      v6);
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v5 + 64));
    if ( *(_DWORD *)(((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       v6,
                       off_14000F1F0)
                   + 40) == *(_DWORD *)(v5 + 52) )
      v7 = 0;
    else
      ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v6);
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v5 + 64));
  }
  while ( v7 == -1073741275 );
  v8 = *(_QWORD *)(v5 + 64);
  v12 = v6;
  ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v8);
  if ( v7 == -1073741275 )
  {
    v9 = TreeDriverServicesCreatePluginRequest(a1, (struct _TREE_DRIVER_SERVICES_PLUGIN *)v5, &v12, nullptr);
    v6 = v12;
    v7 = v9;
  }
  if ( v7 >= 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v5 + 64));
    if ( *(_BYTE *)(v5 + 48) != 0 )
    {
      v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              *(_QWORD *)(v5 + 80),
              v6);
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v5 + 64));
      v7 = 0;
      *a3 = v6;
      if ( v10 >= 0 )
        return (unsigned int)v10;
    }
    else
    {
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v5 + 64));
      ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v6);
      return (unsigned int)-1073741667;
    }
  }
  return (unsigned int)v7;
}


// ==================== 0x1400081e4: ?TreeDriverServicesPluginAvailable@@YAJPEAUWDFDEVICE__@@PEAXPEBU_UNICODE_STRING@@@Z ====================
__int64 __fastcall TreeDriverServicesPluginAvailable(WDFDEVICE__ *a1, unsigned __int64 a2, const _UNICODE_STRING *a3)
{
  struct _LIST_ENTRY *Flink; // rax
  int v7; // edx
  int v8; // r8d
  __int64 v9; // r15
  NTSTATUS v10; // ebx
  void (__fastcall *v11)(unsigned __int64, _QWORD, __int64); // rax
  struct _TREE_DRIVER_SERVICES_REQUEST_CONTEXT *v12; // r13
  WDFREQUEST__ *v13; // r12
  NTSTATUS v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v18; // [rsp+20h] [rbp-E0h]
  __int64 v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  int v22; // [rsp+40h] [rbp-C0h]
  int v23; // [rsp+48h] [rbp-B8h]
  int v24; // [rsp+50h] [rbp-B0h]
  int v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  WDFREQUEST__ *v27; // [rsp+70h] [rbp-90h] BYREF
  struct _TREE_DRIVER_SERVICES_REQUEST_CONTEXT *v28; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int64 v29; // [rsp+80h] [rbp-80h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int128 v31; // [rsp+98h] [rbp-68h] BYREF
  __int64 v32; // [rsp+A8h] [rbp-58h]
  __int128 v33; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+C8h] [rbp-38h]
  __int128 v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+E0h] [rbp-20h]
  char v38; // [rsp+F0h] [rbp-10h] BYREF

  *(_QWORD *)&DestinationString.Length = 6553600;
  v29 = 0;
  DestinationString.Buffer = (PWSTR)&v38;
  v28 = nullptr;
  v32 = 0;
  v31 = 0;
  Flink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink;
  v27 = nullptr;
  v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, unsigned __int64, void *))Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F218);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    HIDWORD(v20) = HIDWORD(a3);
    v19 = v9 + 8;
    WPP_RECORDER_SF__guid_Z(WPP_GLOBAL_Control->DeviceExtension, v7, v8, 11);
  }
  v34 = 0;
  v37 = 0;
  v33 = 0;
  LODWORD(v33) = 56;
  v35 = 0x100000001LL;
  v36 = a2;
  v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, const _UNICODE_STRING *, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[154].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          a3,
          &v33,
          v9);
  if ( v10 >= 0 )
  {
    v10 = TreeDriverServicesCreatePluginRequest(a1, (struct _TREE_DRIVER_SERVICES_PLUGIN *)v9, &v27, &v28);
    if ( v10 >= 0 )
    {
      *(_QWORD *)(v9 + 28) = 0;
      v11 = *(void (__fastcall **)(unsigned __int64, _QWORD, __int64))(v9 + 96);
      v12 = v28;
      *(_DWORD *)(v9 + 24) = 1;
      if ( v11 != nullptr )
      {
        v11(a2, *((_QWORD *)v12 + 6), v9 + 24);
        goto LABEL_7;
      }
      *(_QWORD *)&v31 = 1;
      v32 = 12;
      *((_QWORD *)&v31 + 1) = v9 + 24;
      v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, __int64, _QWORD, __int128 *, _QWORD, unsigned __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[94].Flink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              *((_QWORD *)v12 + 6),
              0,
              5636096,
              0,
              &v31,
              0,
              &v29);
      if ( v10 >= 0 )
      {
        if ( v29 >= 0xC )
        {
LABEL_7:
          ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            *(_QWORD *)(v9 + 64));
          v13 = v27;
          v14 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  *(_QWORD *)(v9 + 72),
                  v27);
          ++*(_DWORD *)(v9 + 52);
          v10 = v14;
          v15 = *(_QWORD *)(v9 + 64);
          *(_BYTE *)(v9 + 48) = v14 >= 0;
          ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v15);
          if ( v10 >= 0 )
          {
            v13 = nullptr;
            v26 = *(unsigned __int8 *)(v9 + 23);
            v25 = *(unsigned __int8 *)(v9 + 22);
            v24 = *(unsigned __int8 *)(v9 + 21);
            v23 = *(unsigned __int8 *)(v9 + 20);
            v22 = *(unsigned __int8 *)(v9 + 19);
            LODWORD(v21) = *(unsigned __int8 *)(v9 + 18);
            LODWORD(v20) = *(unsigned __int8 *)(v9 + 17);
            LODWORD(v19) = *(unsigned __int8 *)(v9 + 16);
            LODWORD(v18) = *(unsigned __int16 *)(v9 + 14);
            v10 = RtlUnicodeStringPrintf(
                    &DestinationString,
                    L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
                    *(unsigned int *)(v9 + 8),
                    *(unsigned __int16 *)(v9 + 12),
                    v18,
                    v19,
                    v20,
                    v21,
                    v22,
                    v23,
                    v24,
                    v25,
                    v26);
            if ( v10 < 0 )
              return (unsigned int)v10;
            v16 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[89].Blink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    *((_QWORD *)v12 + 6));
            v10 = IoResolveDependency(&DestinationString, v16);
          }
          goto LABEL_14;
        }
        v10 = -1073741823;
      }
    }
    v13 = v27;
LABEL_14:
    if ( v13 != nullptr )
      ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v13);
  }
  return (unsigned int)v10;
}


// ==================== 0x140008528: ?TreeDriverServicesPluginUnavailable@@YAJPEAUWDFDEVICE__@@PEAXPEBU_UNICODE_STRING@@@Z ====================
__int64 __fastcall TreeDriverServicesPluginUnavailable(WDFDEVICE__ *a1, void *a2, const _UNICODE_STRING *a3)
{
  __int64 v5; // rsi
  __int64 v6; // rbx
  int v7; // edx
  int v8; // r8d
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // rax
  UNICODE_STRING String2; // [rsp+40h] [rbp-10h] BYREF
  __int64 v14; // [rsp+88h] [rbp+38h] BYREF

  v14 = 0;
  v5 = 0;
  String2 = 0;
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a2,
         off_14000F218);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD, UNICODE_STRING *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[154].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)v6,
    &String2);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF__guid_Z(WPP_GLOBAL_Control->DeviceExtension, v7, v8, 12);
  if ( RtlEqualUnicodeString(a3, &String2, 1u) != 0 )
  {
    v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           0,
           &v14);
    if ( v9 < 0 )
      v14 = 0;
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v6 + 64));
    if ( *(_BYTE *)(v6 + 48) != 0 )
    {
      *(_BYTE *)(v6 + 48) = 0;
      v5 = *(_QWORD *)v6;
      *(_QWORD *)v6 = 0;
      if ( v14 != 0 )
      {
        while ( ((unsigned int (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  *(_QWORD *)(v6 + 88)) != 0 )
        {
          v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Blink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  *(_QWORD *)(v6 + 88));
          v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 v14,
                 v10);
          if ( v9 < 0 )
            break;
          ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Blink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            *(_QWORD *)(v6 + 88),
            0);
        }
      }
    }
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v6 + 64));
    if ( v14 != 0 )
    {
      while ( ((unsigned int (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(WPP_MAIN_CB.DeviceQueue.Lock) != 0 )
      {
        v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Blink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                v14);
        TreeServicesCompleteSessionCall((__int64)a1, v11, -1073741667, 0);
        ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Blink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          v14,
          0);
      }
      ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v14);
    }
    if ( v5 != 0 )
      ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v5);
  }
  else
  {
    return 0;
  }
  return (unsigned int)v9;
}


// ==================== 0x1400087c4: ?TreeDriverServicesRegisterNewPlugin@@YAJPEAUWDFDEVICE__@@PEAU_TREE_DRIVER_SERVICES_CONTEXT@@PEBU_GUID@@@Z ====================
__int64 __fastcall TreeDriverServicesRegisterNewPlugin(
        PVOID Context,
        struct _TREE_DRIVER_SERVICES_CONTEXT *a2,
        const _GUID *a3)
{
  NTSTATUS v6; // ebx
  __int64 v7; // rdi
  _QWORD *v8; // rax
  __int64 v9; // rax
  struct _DRIVER_OBJECT *v10; // rax
  void *v12; // [rsp+48h] [rbp-C0h] BYREF
  void *v13[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+60h] [rbp-A8h]
  _DWORD v15[8]; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+88h] [rbp-80h]
  void *v17; // [rsp+98h] [rbp-70h]
  __int128 v18; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v19; // [rsp+B0h] [rbp-58h]
  __int128 v20; // [rsp+C0h] [rbp-48h]
  __int64 v21; // [rsp+D0h] [rbp-38h]
  int v22; // [rsp+D8h] [rbp-30h] BYREF
  __m128i v23; // [rsp+DCh] [rbp-2Ch]
  int v24; // [rsp+ECh] [rbp-1Ch]
  int v25; // [rsp+F0h] [rbp-18h]
  int v26; // [rsp+F4h] [rbp-14h]
  __int64 v27; // [rsp+F8h] [rbp-10h]
  __int64 v28; // [rsp+100h] [rbp-8h]
  void *v29; // [rsp+108h] [rbp+0h]
  __int64 v30; // [rsp+160h] [rbp+58h] BYREF

  v22 = 56;
  v21 = 0;
  v17 = nullptr;
  v14 = 0;
  v30 = 0;
  v25 = 1;
  v26 = 1;
  v29 = off_14000F218;
  v18 = 0;
  v24 = 0;
  v19 = 0;
  v28 = 0;
  v20 = 0;
  v12 = nullptr;
  memset(v15, 0, sizeof(v15));
  v16 = 0;
  *(_OWORD *)v13 = 0;
  v23 = 0;
  v27 = ((__int64 (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, int *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         &v22,
         &v30);
  if ( v6 >= 0 )
  {
    v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           v30,
           off_14000F218);
    *(__m128i *)(v7 + 8) = *(__m128i *)a3;
    *(_DWORD *)(v7 + 52) = 0;
    *(_QWORD *)&v20 = v30;
    LODWORD(v18) = 56;
    *((_QWORD *)&v19 + 1) = 0x100000001LL;
    v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           &v18,
           v7 + 64);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             &v18,
             v7 + 72);
      if ( v6 >= 0 )
      {
        v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               &v18,
               v7 + 80);
        if ( v6 >= 0 )
        {
          v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 &v18,
                 v7 + 88);
          if ( v6 >= 0 )
          {
            if ( a3->Data1 == 0x27447C21u
              && a3->Data2 == 0xBCC3u
              && a3->Data3 == 0x4D07u
              && *(_QWORD *)a3->Data4 == 0xE7EEB45B39A35BA0uLL )
            {
              *(_QWORD *)(v7 + 96) = TreeRPMBPluginInitialize;
              *(_QWORD *)(v7 + 104) = TreeRPMBPluginHandler;
            }
            v13[1] = TreeEvtPluginProcessQueue;
            LODWORD(v13[0]) = 24;
            v15[7] = 1;
            v17 = off_14000F240;
            LOBYTE(v14) = 0;
            *(__m128i *)&v15[1] = 0;
            *(_QWORD *)&v15[5] = 0x100000000LL;
            v15[0] = 56;
            v16 = (unsigned __int64)Context;
            v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, void **, _DWORD *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[189].Blink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   v13,
                   v15,
                   v7 + 56);
            if ( v6 >= 0 )
            {
              v8 = (_QWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                               WPP_MAIN_CB.DeviceQueue.Lock,
                               *(_QWORD *)(v7 + 56),
                               off_14000F240);
              *v8 = v30;
              ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[156].Blink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                *((_QWORD *)a2 + 1),
                0);
              if ( TreeDriverServicesFindPluginLockHeld(a2, nullptr, a3, &v12, nullptr) != 0 )
              {
                ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  *((_QWORD *)a2 + 1));
                ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  v12,
                  0,
                  819,
                  "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
                v6 = -1073740008;
              }
              else
              {
                v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       *((_QWORD *)a2 + 2),
                       v30);
                ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  *((_QWORD *)a2 + 1));
                if ( v6 >= 0 )
                {
                  v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, PVOID))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[19].Blink)(
                         WPP_MAIN_CB.DeviceQueue.Lock,
                         Context);
                  v10 = (struct _DRIVER_OBJECT *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[59].Flink)(
                                                   WPP_MAIN_CB.DeviceQueue.Lock,
                                                   v9);
                  v6 = IoRegisterPlugPlayNotification(
                         EventCategoryDeviceInterfaceChange,
                         1u,
                         (PVOID)(v7 + 8),
                         v10,
                         TreeDriverServicesUpdate,
                         Context,
                         (PVOID *)(v7 + 40));
                  if ( v6 >= 0 )
                    return (unsigned int)v6;
                }
              }
            }
          }
        }
      }
    }
  }
  if ( v30 != 0 )
    ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
  return (unsigned int)v6;
}


// ==================== 0x140008c0c: ?TreeDriverServicesReturnRequest@@YAXPEAPEAUWDFREQUEST__@@@Z ====================
void __fastcall TreeDriverServicesReturnRequest(WDFREQUEST__ **a1)
{
  int v1; // r12d
  __int64 v2; // r13
  __int64 v3; // rbp
  __int64 v4; // rbx
  unsigned int v5; // edi
  unsigned int v6; // esi
  bool v7; // si
  char v8; // di
  unsigned int v9; // r14d
  unsigned int v10; // ebp
  __int64 v11; // rax
  unsigned int v12; // r14d
  unsigned int v13; // r15d
  __int64 v14; // rax
  _DWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v16; // [rsp+28h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-48h]
  int v18; // [rsp+34h] [rbp-44h]
  union _LARGE_INTEGER Interval; // [rsp+88h] [rbp+10h] BYREF
  __int64 v21; // [rsp+90h] [rbp+18h]

  Interval.QuadPart = 0;
  v1 = 0;
  v2 = (__int64)*a1;
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *a1,
         off_14000F1F0);
  v21 = v3;
  v4 = *(_QWORD *)(v3 + 32);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v4 + 64));
  v5 = 0;
  v6 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *(_QWORD *)(v4 + 80));
  if ( v6 != 0 )
  {
    while ( ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              *(_QWORD *)(v4 + 80),
              v5) != v2 )
    {
      if ( ++v5 >= v6 )
        goto LABEL_6;
    }
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v4 + 80),
      v5);
  }
LABEL_6:
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v4 + 64));
  *(_DWORD *)(v3 + 60) = 0;
  v7 = false;
  v17 = 0;
  v18 = 0;
  v15[1] = 0;
  v16 = 0;
  v15[0] = 24;
  while ( 1 )
  {
    if ( !v7 )
    {
      v1 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[124].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v2,
             v15);
      v7 = v1 >= 0;
    }
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v4 + 64));
    if ( *(_BYTE *)(v4 + 48) == 0 || *(_DWORD *)(v3 + 40) != *(_DWORD *)(v4 + 52) )
      break;
    v8 = 1;
    v9 = 0;
    v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            *(_QWORD *)(v4 + 72));
    if ( v10 != 0 )
    {
      while ( 1 )
      {
        v11 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                *(_QWORD *)(v4 + 72),
                v9);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           v11,
                           off_14000F1F0)
                       + 40) == *(_DWORD *)(v4 + 52) )
          break;
        if ( ++v9 >= v10 )
          goto LABEL_16;
      }
      v8 = 0;
    }
LABEL_16:
    v12 = 0;
    v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            *(_QWORD *)(v4 + 80));
    if ( v8 != 0 )
    {
      while ( v12 < v13 )
      {
        v14 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                *(_QWORD *)(v4 + 80),
                v12);
        if ( *(_DWORD *)(((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           v14,
                           off_14000F1F0)
                       + 40) == *(_DWORD *)(v4 + 52) )
        {
          v8 = 0;
          break;
        }
        ++v12;
      }
    }
    if ( v7 )
    {
      v1 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             *(_QWORD *)(v4 + 72),
             v2);
      if ( v1 >= 0 )
      {
        v2 = 0;
        ++v10;
        *a1 = nullptr;
        v8 = 0;
      }
    }
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v4 + 64));
    if ( v1 >= 0 || v10 != 0 || v13 != 0 )
    {
      if ( v8 == 0 )
        return;
    }
    else
    {
      Interval.QuadPart = -50000000;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    v3 = v21;
  }
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v4 + 64));
}


// ==================== 0x140008f8c: ?TreeDriverServicesSendRequest@@YAXPEAUWDFREQUEST__@@PEAX@Z ====================
void __fastcall TreeDriverServicesSendRequest(WDFREQUEST__ *a1, void *a2)
{
  __int64 v4; // rsi
  __int64 v5; // r14
  _OWORD *v6; // rbx
  __int64 v7; // rdx
  _OWORD *v8; // rax
  int v9; // eax
  int v10; // ebx
  WDFREQUEST__ *v11; // [rsp+70h] [rbp+8h] BYREF

  v11 = a1;
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F1F0);
  v5 = *(_QWORD *)(v4 + 32);
  v6 = (_OWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   a2,
                   off_14000F0C8);
  ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a2,
    0,
    1452,
    "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
  v7 = *(_QWORD *)v4;
  *(_QWORD *)(v4 + 24) = a2;
  v8 = (_OWORD *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Flink)(
                   WPP_MAIN_CB.DeviceQueue.Lock,
                   v7,
                   0);
  *v8 = v6[1];
  v8[1] = v6[2];
  v8[2] = v6[3];
  v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, WDFREQUEST__ *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[94].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *(_QWORD *)(v4 + 48),
         a1,
         5668868,
         *(_QWORD *)v4,
         0,
         *(_QWORD *)(v4 + 8),
         0);
  if ( v9 < 0 )
    goto LABEL_8;
  ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[130].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    TreeEvtDriverServicesRequestCompletionCallback,
    0);
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v5 + 64));
  v10 = *(_DWORD *)(v4 + 56) + 1;
  *(_DWORD *)(v4 + 56) = v10;
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v5 + 64));
  if ( ((unsigned __int8 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[126].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         *(_QWORD *)(v4 + 48),
         0) == 0 )
  {
    v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[127].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1);
LABEL_8:
    TreeDriverServicesCompleteWork(&v11, v9, 0);
    return;
  }
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v5 + 64));
  if ( v10 == *(_DWORD *)(v4 + 56) )
  {
    *(_DWORD *)(v4 + 60) |= 1u;
    if ( (*(_DWORD *)(v4 + 60) & 4) != 0 )
      ((void (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[129].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        a1);
  }
  ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    *(_QWORD *)(v5 + 64));
}


// ==================== 0x1400091f0: ?TreeDriverServicesUpdate@@YAJPEAX0@Z ====================
__int64 __fastcall TreeDriverServicesUpdate(char *NotificationStructure, WDFDEVICE__ *Context)
{
  struct _TREE_DRIVER_SERVICES_CONTEXT *v4; // rax
  void *v6; // [rsp+40h] [rbp+8h] BYREF

  v6 = nullptr;
  v4 = (struct _TREE_DRIVER_SERVICES_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                                 WPP_MAIN_CB.DeviceQueue.Lock,
                                                 Context,
                                                 off_14000F268);
  if ( TreeDriverServicesFindPlugin(
         v4,
         *((const _UNICODE_STRING **)NotificationStructure + 5),
         (const _GUID *)(NotificationStructure + 20),
         &v6,
         nullptr) != 0 )
  {
    if ( *(_QWORD *)(NotificationStructure + 4) == 0x11D046F0CB3A4004LL
      && *(_QWORD *)(NotificationStructure + 12) == 0x3F05139760008FB0LL )
    {
      TreeDriverServicesPluginAvailable(
        Context,
        (unsigned __int64)v6,
        *((const _UNICODE_STRING **)NotificationStructure + 5));
    }
    else if ( *(_QWORD *)(NotificationStructure + 4) == 0x11D046F0CB3A4005LL
           && *(_QWORD *)(NotificationStructure + 12) == 0x3F05139760008FB0LL )
    {
      TreeDriverServicesPluginUnavailable(Context, v6, *((const _UNICODE_STRING **)NotificationStructure + 5));
    }
  }
  if ( v6 != nullptr )
    ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v6,
      0,
      1230,
      "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
  return 0;
}


// ==================== 0x1400092f0: ?TreeEvtDriverServicesContextCleanupCallback@@YAXPEAX@Z ====================
void __fastcall TreeEvtDriverServicesContextCleanupCallback(void *a1)
{
  __int64 v1; // rbx
  char v2; // si
  unsigned int i; // edi
  __int64 v4; // rax
  __int64 v5; // rbp

  v1 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F268);
  do
  {
    v2 = 0;
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[156].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v1 + 8),
      0);
    for ( i = 0;
          i < ((unsigned int (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
                WPP_MAIN_CB.DeviceQueue.Lock,
                *(_QWORD *)(v1 + 16));
          ++i )
    {
      v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             *(_QWORD *)(v1 + 16),
             i);
      v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v4,
             off_14000F218);
      if ( *(_QWORD *)(v5 + 40) != 0 )
      {
        ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *(_QWORD *)(v1 + 8));
        if ( KeGetCurrentIrql() == 0 )
          IoUnregisterPlugPlayNotification(*(PVOID *)(v5 + 40));
        *(_QWORD *)(v5 + 40) = 0;
        v2 = 1;
        ((void (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[156].Blink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *(_QWORD *)(v1 + 8),
          0);
        break;
      }
    }
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v1 + 8));
  }
  while ( v2 != 0 );
}


// ==================== 0x140009480: ?TreeEvtDriverServicesPluginIoTargetQueryRemove@@YAJPEAUWDFIOTARGET__@@@Z ====================
__int64 __fastcall TreeEvtDriverServicesPluginIoTargetQueryRemove(WDFIOTARGET__ *a1)
{
  ((void (__fastcall *)(KSPIN_LOCK, WDFIOTARGET__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[84].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1);
  return 3221225473LL;
}


// ==================== 0x1400094c0: ?TreeEvtDriverServicesPluginIoTargetRemoveCanceled@@YAXPEAUWDFIOTARGET__@@@Z ====================
void __fastcall TreeEvtDriverServicesPluginIoTargetRemoveCanceled(WDFIOTARGET__ *a1)
{
  _DWORD v2[38]; // [rsp+20h] [rbp-98h] BYREF

  memset(&v2[2], 0, 0x80u);
  v2[0] = 136;
  v2[1] = 3;
  ((void (__fastcall *)(KSPIN_LOCK, WDFIOTARGET__ *, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[84].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    v2);
}


// ==================== 0x140009520: ?TreeEvtDriverServicesRequestCompletionCallback@@YAXPEAUWDFREQUEST__@@PEAUWDFIOTARGET__@@PEAU_WDF_REQUEST_COMPLETION_PARAMS@@PEAX@Z ====================
void __fastcall TreeEvtDriverServicesRequestCompletionCallback(
        WDFREQUEST__ *a1,
        WDFIOTARGET__ *a2,
        _WDF_REQUEST_COMPLETION_PARAMS *a3,
        void *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  int v7; // eax
  WDFREQUEST__ *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F1F0,
         a4);
  if ( (unsigned __int64)((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[138].Flink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           a1) < 0x10 )
    v6 = 0;
  else
    v6 = *(_QWORD *)(((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[97].Flink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       *(_QWORD *)(v5 + 8),
                       0)
                   + 8);
  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[127].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1);
  TreeDriverServicesCompleteWork(&v8, v7, v6);
}


// ==================== 0x1400095f0: ?TreeEvtDriverServicesRequestContextCleanupCallback@@YAXPEAX@Z ====================
void __fastcall TreeEvtDriverServicesRequestContextCleanupCallback(void *a1)
{
  __int64 v1; // rbx

  v1 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F1F0);
  if ( *(_QWORD *)(v1 + 48) != 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
    *(_QWORD *)(v1 + 48) = 0;
  }
}


// ==================== 0x140009660: ?TreeEvtPluginProcessQueue@@YAXPEAUWDFWORKITEM__@@@Z ====================
void __fastcall TreeEvtPluginProcessQueue(WDFWORKITEM__ *a1)
{
  WDFDEVICE__ *v2; // rbp
  void **v3; // rsi
  __int64 v4; // rdi
  int v5; // ebx
  int Request; // eax
  void *v7; // rbx
  __int64 v8; // rax
  WDFREQUEST__ *v9; // [rsp+58h] [rbp+10h] BYREF

  v9 = nullptr;
  v2 = (WDFDEVICE__ *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFWORKITEM__ *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[190].Blink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        a1);
  v3 = (void **)((__int64 (__fastcall *)(KSPIN_LOCK, WDFWORKITEM__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  a1,
                  off_14000F240);
  v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         *v3,
         off_14000F218);
  while ( 1 )
  {
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v4 + 64));
    v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           *(_QWORD *)(v4 + 88));
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)(v4 + 64));
    if ( v5 == 0 )
      break;
    Request = TreeDriverServicesGetRequest(v2, *v3, &v9);
    if ( Request != 0 )
    {
      if ( Request < 0 )
        return;
    }
    else
    {
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v4 + 64));
      if ( ((unsigned int (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             *(_QWORD *)(v4 + 88)) == 0 )
      {
        ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *(_QWORD *)(v4 + 64));
        TreeDriverServicesReturnRequest(&v9);
        if ( v9 != nullptr )
          ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
        return;
      }
      v7 = (void *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[9].Blink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     *(_QWORD *)(v4 + 88));
      ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[102].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v7,
        0,
        1880,
        "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[8].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v4 + 88),
        v7);
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *(_QWORD *)(v4 + 64));
      if ( *(_QWORD *)(v4 + 104) != 0 )
      {
        v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               v9,
               off_14000F1F0);
        (*(void (__fastcall **)(void *, _QWORD, WDFREQUEST__ *, void *))(v4 + 104))(*v3, *(_QWORD *)(v8 + 48), v9, v7);
      }
      else
      {
        TreeDriverServicesSendRequest(v9, v7);
      }
      ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v7,
        0,
        1905,
        "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
      v9 = nullptr;
    }
  }
}


// ==================== 0x140009920: TreeDriverServicesExecuteCommand ====================
__int64 __fastcall TreeDriverServicesExecuteCommand(WDFDEVICE__ *a1, _GUID *a2, void *a3)
{
  struct _LIST_ENTRY *Flink; // rax
  struct _TREE_DRIVER_SERVICES_CONTEXT *v7; // rdi
  int Request; // ebx
  void *v9; // rdi
  __int64 v10; // rax
  WDFREQUEST__ *v11; // rsi
  struct _TREE_DRIVER_SERVICES_PLUGIN *v12; // rbx
  __int64 v13; // rax
  signed __int32 *v14; // rbx
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  struct _TREE_DRIVER_SERVICES_PLUGIN *v17; // r15
  WDFREQUEST__ *v19; // [rsp+30h] [rbp-10h] BYREF
  struct _TREE_DRIVER_SERVICES_PLUGIN *v20; // [rsp+38h] [rbp-8h] BYREF
  void *v21; // [rsp+78h] [rbp+38h] BYREF

  v20 = nullptr;
  v21 = nullptr;
  Flink = WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink;
  v19 = nullptr;
  v7 = (struct _TREE_DRIVER_SERVICES_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, WDFDEVICE__ *, void *))Flink)(
                                                 WPP_MAIN_CB.DeviceQueue.Lock,
                                                 a1,
                                                 off_14000F268);
  if ( *(_BYTE *)v7 == 0 )
    return (unsigned int)-2147483633;
  if ( TreeDriverServicesFindPlugin(v7, nullptr, a2, &v21, &v20) != 0
    || (Request = TreeDriverServicesRegisterNewPlugin(a1, v7, a2),
        TreeDriverServicesFindPlugin(v7, nullptr, a2, &v21, &v20) != 0) )
  {
    Request = TreeDriverServicesGetRequest(a1, v21, &v19);
    v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a3,
            off_14000F0C8);
    *(_DWORD *)(v10 + 4) = 0;
    *(_QWORD *)(v10 + 8) = 0;
    _InterlockedExchange((volatile __int32 *)v10, 0);
    v9 = v21;
    v11 = v19;
    if ( Request < 0 )
    {
      if ( Request == -1073741667 )
        goto LABEL_20;
      v17 = v20;
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *((_QWORD *)v20 + 8));
      Request = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[7].Blink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  *((_QWORD *)v17 + 11),
                  a3);
      ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[158].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        *((_QWORD *)v17 + 8));
      if ( Request >= 0 )
      {
        ((void (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[190].Flink)(
          WPP_MAIN_CB.DeviceQueue.Lock,
          *((_QWORD *)v17 + 7));
LABEL_11:
        v14 = (signed __int32 *)((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                  WPP_MAIN_CB.DeviceQueue.Lock,
                                  a3,
                                  off_14000F0C8);
        _m_prefetchw(v14);
        v15 = *v14;
        do
        {
          v16 = v15;
          v15 = _InterlockedCompareExchange(v14, v15 | 1, v15);
        }
        while ( v16 != v15 );
        if ( (v15 & 2) != 0 )
          Request = v14[1];
        else
          Request = 259;
        v9 = v21;
        v11 = nullptr;
        v19 = nullptr;
LABEL_20:
        if ( v11 != nullptr )
        {
          TreeDriverServicesReturnRequest(&v19);
          if ( v19 != nullptr )
            ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
        }
        goto LABEL_23;
      }
    }
    else
    {
      v12 = v20;
      if ( *((_QWORD *)v20 + 13) == 0 )
      {
        TreeDriverServicesSendRequest(v19, a3);
        goto LABEL_11;
      }
      v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFREQUEST__ *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              v19,
              off_14000F1F0);
      Request = (*((__int64 (__fastcall **)(void *, _QWORD, WDFREQUEST__ *, void *))v12 + 13))(
                  v9,
                  *(_QWORD *)(v13 + 48),
                  v11,
                  a3);
    }
    if ( Request != 259 )
      goto LABEL_20;
    goto LABEL_11;
  }
  v9 = v21;
LABEL_23:
  if ( v9 != nullptr )
    ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v9,
      0,
      2204,
      "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
  return (unsigned int)Request;
}


// ==================== 0x140009c08: TreeDriverServicesGetServicePdo ====================
__int64 __fastcall TreeDriverServicesGetServicePdo(__int64 a1, const _GUID *a2, __int64 *a3)
{
  struct _TREE_DRIVER_SERVICES_CONTEXT *v6; // rax
  int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdx
  KSPIN_LOCK Lock; // rcx
  struct _TREE_DRIVER_SERVICES_PLUGIN *v12; // [rsp+38h] [rbp-59h] BYREF
  void *v13; // [rsp+40h] [rbp-51h] BYREF
  __m128i v14; // [rsp+48h] [rbp-49h] BYREF
  __m128i v15[9]; // [rsp+58h] [rbp-39h] BYREF
  __int64 v16; // [rsp+110h] [rbp+7Fh] BYREF

  v16 = 0;
  v13 = nullptr;
  v12 = nullptr;
  v14 = 0;
  v6 = (struct _TREE_DRIVER_SERVICES_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                                 WPP_MAIN_CB.DeviceQueue.Lock,
                                                 a1,
                                                 off_14000F268);
  if ( TreeDriverServicesFindPlugin(v6, nullptr, a2, &v13, &v12) != 0 )
  {
    v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[83].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a1,
           0,
           &v16);
    if ( v8 < 0 )
      goto LABEL_7;
    ((void (__fastcall *)(KSPIN_LOCK, _QWORD, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[154].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      *(_QWORD *)v12,
      &v14);
    memset(v15, 0, 0x88u);
    v15[3] = v14;
    v15[0].m128i_i64[0] = 0x200000088LL;
    v15[4].m128i_i32[0] = 2031616;
    v15[5].m128i_i32[0] = 64;
    v15[4].m128i_i32[3] = 1;
    v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[84].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           v16,
           v15);
    if ( v8 >= 0 )
    {
      v9 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[89].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v16);
      v10 = v16;
      Lock = WPP_MAIN_CB.DeviceQueue.Lock;
      *a3 = v9;
      ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[85].Flink)(Lock, v10);
    }
    ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v16);
    if ( v8 < 0 )
LABEL_7:
      *a3 = 0;
    return (unsigned int)v8;
  }
  else
  {
    *a3 = 0;
    return 3221225635LL;
  }
}


// ==================== 0x140009dd0: TreeDriverServicesInitialize ====================
__int64 __fastcall TreeDriverServicesInitialize(unsigned __int64 a1)
{
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-19h] BYREF
  __int64 v4; // [rsp+40h] [rbp-9h]
  __int64 v5; // [rsp+48h] [rbp-1h]
  __int128 v6; // [rsp+50h] [rbp+7h]
  __int64 v7; // [rsp+60h] [rbp+17h]
  _DWORD v8[2]; // [rsp+68h] [rbp+1Fh] BYREF
  void (__fastcall *v9)(void *); // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  int v11; // [rsp+80h] [rbp+37h]
  int v12; // [rsp+84h] [rbp+3Bh]
  __m128i v13; // [rsp+88h] [rbp+3Fh]
  void *v14; // [rsp+98h] [rbp+4Fh]
  __int64 v15; // [rsp+B8h] [rbp+6Fh] BYREF

  v15 = 0;
  v8[1] = 0;
  v10 = 0;
  v14 = off_14000F268;
  v9 = TreeEvtDriverServicesContextCleanupCallback;
  v13 = 0;
  v8[0] = 56;
  v11 = 1;
  v12 = 1;
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, unsigned __int64, _DWORD *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             v8,
             &v15);
  if ( (int)result >= 0 )
  {
    v7 = 0;
    v4 = 0;
    v5 = 0x100000001LL;
    v3 = 0;
    LODWORD(v3) = 56;
    v6 = a1;
    result = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[156].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               &v3,
               v15 + 8);
    if ( (int)result >= 0 )
      return ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               &v3,
               v15 + 16);
  }
  return result;
}


// ==================== 0x140009ee4: TreeDriverServicesQuery ====================
__int64 __fastcall TreeDriverServicesQuery(PVOID Context, _GUID *a2, __int64 a3)
{
  struct _TREE_DRIVER_SERVICES_CONTEXT *v6; // rsi
  unsigned int v7; // ebx
  struct _TREE_DRIVER_SERVICES_PLUGIN *v8; // rax
  void *v10[3]; // [rsp+30h] [rbp-18h] BYREF
  struct _TREE_DRIVER_SERVICES_PLUGIN *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = nullptr;
  v10[0] = nullptr;
  v6 = (struct _TREE_DRIVER_SERVICES_CONTEXT *)((__int64 (__fastcall *)(KSPIN_LOCK, PVOID, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                                 WPP_MAIN_CB.DeviceQueue.Lock,
                                                 Context,
                                                 off_14000F268);
  if ( *(_BYTE *)v6 != 0 )
  {
    if ( TreeDriverServicesFindPlugin(v6, nullptr, a2, v10, &v11) != 0
      || (v7 = TreeDriverServicesRegisterNewPlugin(Context, v6, a2),
          TreeDriverServicesFindPlugin(v6, nullptr, a2, v10, &v11) != 0) )
    {
      v8 = v11;
      if ( *((_BYTE *)v11 + 48) != 0 )
      {
        v7 = 0;
        *(_QWORD *)a3 = *((_QWORD *)v11 + 3);
        *(_DWORD *)(a3 + 8) = *((_DWORD *)v8 + 8);
      }
      else
      {
        v7 = 0xC000009D;
      }
    }
    if ( v10[0] != nullptr )
      ((void (__fastcall *)(KSPIN_LOCK, void *, _QWORD, __int64, const char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v10[0],
        0,
        2056,
        "onecore\\base\\basedrv\\tree\\treeclx\\driver\\driverservices.cxx");
  }
  else
  {
    return (unsigned int)-2147483633;
  }
  return v7;
}


// ==================== 0x14000a2e0: ?TreeRPMBPluginCleanup@@YAXPEAX@Z ====================
void __fastcall TreeRPMBPluginCleanup(void *a1)
{
  ((void (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    off_14000F290);
}


// ==================== 0x14000a314: ?TreeRPMBPluginProcessStorRequest@@YAJPEAXPEAUWDFIOTARGET__@@K0_K02PEA_K@Z ====================
__int64 __fastcall TreeRPMBPluginProcessStorRequest(
        void *a1,
        WDFIOTARGET__ *a2,
        int a3,
        _DWORD *a4,
        unsigned __int64 a5,
        char *a6,
        unsigned __int64 a7,
        unsigned __int64 *a8)
{
  int v9; // r14d
  char *v11; // r13
  char *v12; // r12
  unsigned int v13; // r15d
  void *v14; // r10
  char *v16; // r9
  unsigned int v17; // edi
  unsigned int v18; // ecx
  __int64 v19; // r8
  char *v20; // r9
  char *v21; // r11
  unsigned int v22; // esi
  unsigned int v23; // ebx
  unsigned __int64 v24; // rdx
  int v25; // r14d
  int v26; // r14d
  int v27; // [rsp+48h] [rbp-79h]
  enum _RPMB_IOCTL_TYPE v28; // [rsp+4Ch] [rbp-75h]
  char *Src; // [rsp+50h] [rbp-71h]
  void *v30; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v31; // [rsp+60h] [rbp-61h] BYREF
  char *v32; // [rsp+68h] [rbp-59h]
  char *v33; // [rsp+70h] [rbp-51h]
  char *v34; // [rsp+78h] [rbp-49h]
  __int64 v35; // [rsp+80h] [rbp-41h] BYREF
  unsigned __int64 v36; // [rsp+88h] [rbp-39h]
  __int128 v37; // [rsp+90h] [rbp-31h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-21h]
  __int128 v39; // [rsp+B0h] [rbp-11h]
  __int64 v40; // [rsp+C0h] [rbp-1h]

  v40 = 0;
  v34 = nullptr;
  v33 = nullptr;
  v31 = 0;
  v9 = a3;
  v27 = 0;
  v30 = nullptr;
  v11 = nullptr;
  v35 = 0;
  v12 = nullptr;
  v13 = 1;
  v14 = nullptr;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  if ( a3 == 65538 || a3 == 65539 )
  {
    v18 = (unsigned int)(a5 - 8) >> 9;
    if ( a3 == 65539 )
      v17 = a4[1];
    else
      v17 = 2;
    v16 = a6;
    v12 = a6;
    v33 = a6;
    v19 = (unsigned int)((a7 - 8) >> 9) / v17;
    v28 = 0;
  }
  else
  {
    if ( a3 != 65540 )
      return 3221225485LL;
    v16 = a6;
    v11 = a6;
    v17 = a4[1];
    v18 = (unsigned int)(a5 - 8) >> 9;
    v19 = (unsigned int)(a7 - 8) >> 9;
    v34 = a6;
    v28 = 1;
  }
  v20 = v16 + 8;
  v21 = (char *)(a4 + 2);
  v32 = v20;
  Src = v21;
  if ( v17 == 0 )
    v17 = 1;
  if ( v18 >= (unsigned int)v19 )
  {
    v13 = v17;
    v22 = v18 / v17;
    if ( v18 <= (unsigned int)v19 )
      Src = v21;
    else
      v17 = 1;
  }
  else
  {
    *(_QWORD *)&v39 = a1;
    LODWORD(v37) = 56;
    v22 = (unsigned int)v19 / v17;
    *((_QWORD *)&v38 + 1) = 0x100000001LL;
    v27 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, __int64, unsigned __int64, __int64 *, void **))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            &v37,
            1,
            1162179156,
            (unsigned __int64)((unsigned int)v19 / v17) << 9,
            &v35,
            &v30);
    memmove(v30, Src, (unsigned __int64)v22 << 9);
    v14 = v30;
    v20 = v32;
    v21 = (char *)v30;
    Src = (char *)v30;
  }
  v23 = 0;
  *a8 = 0;
  if ( v22 != 0 )
  {
    v24 = (unsigned __int64)v13 << 9;
    v36 = v24;
    do
    {
      v27 = TreeRPMBPluginSendIoctlSynchronously(
              a1,
              a2,
              v28,
              &v21[512 * (unsigned __int64)(v13 * v23)],
              v24,
              &v20[512 * (unsigned __int64)(v17 * v23)],
              (unsigned __int64)v17 << 9,
              &v31);
      if ( v27 < 0 )
        break;
      ++v23;
      *a8 += v31;
      v24 = v36;
      v21 = Src;
      v20 = v32;
    }
    while ( v23 < v22 );
    v14 = v30;
    v9 = a3;
    v12 = v33;
    v11 = v34;
  }
  v25 = v9 - 65538;
  if ( v25 != 0 && (v26 = v25 - 1) != 0 )
  {
    if ( v26 == 1 && v11 != nullptr )
    {
      *((_DWORD *)v11 + 1) = v13 * v22;
      *(_DWORD *)v11 = v17 * v22;
    }
  }
  else if ( v12 != nullptr )
  {
    *((_DWORD *)v12 + 1) = v13 * v22;
    *(_DWORD *)v12 = v17 * v22;
  }
  if ( v14 != nullptr )
    ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64, char *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v35,
      v19,
      v20);
  return (unsigned int)v27;
}


// ==================== 0x14000a5ec: ?TreeRPMBPluginSendIoctlSynchronously@@YAJPEAXPEAUWDFIOTARGET__@@W4_RPMB_IOCTL_TYPE@@0_K03PEA_K@Z ====================
__int64 __fastcall TreeRPMBPluginSendIoctlSynchronously(
        void *a1,
        WDFIOTARGET__ *a2,
        enum _RPMB_IOCTL_TYPE a3,
        void *a4,
        size_t Size,
        void *a6,
        unsigned __int64 a7,
        unsigned __int64 *a8)
{
  unsigned int v11; // ecx
  _DWORD *v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rdx
  _OWORD *v15; // rax
  _OWORD *v16; // rsi
  __int128 v17; // xmm1
  _DWORD v18[2]; // [rsp+58h] [rbp-29h] BYREF
  _DWORD *v19; // [rsp+60h] [rbp-21h]
  int v21; // [rsp+6Ch] [rbp-15h]
  _DWORD v22[2]; // [rsp+70h] [rbp-11h] BYREF
  void *v23; // [rsp+78h] [rbp-9h]
  int v24; // [rsp+80h] [rbp-1h]
  int v25; // [rsp+84h] [rbp+3h]
  _DWORD v26[2]; // [rsp+88h] [rbp+7h] BYREF
  void *v27; // [rsp+90h] [rbp+Fh]
  int v28; // [rsp+98h] [rbp+17h]
  int v29; // [rsp+9Ch] [rbp+1Bh]

  if ( a7 < 0x200 )
    return 3221225485LL;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
    {
      v26[1] = 0;
      v29 = 0;
      v22[1] = 0;
      v25 = 0;
      v28 = Size;
      v23 = a6;
      v26[0] = 1;
      v27 = a4;
      v22[0] = 1;
      v24 = a7;
      return ((unsigned int (__fastcall *)(KSPIN_LOCK, WDFIOTARGET__ *, _QWORD, __int64, _DWORD *, _DWORD *, _QWORD, unsigned __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[93].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a2,
               0,
               2956440,
               v26,
               v22,
               0,
               a8);
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    v12 = *(_DWORD **)(((__int64 (__fastcall *)(KSPIN_LOCK, void *, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                         WPP_MAIN_CB.DeviceQueue.Lock,
                         a1,
                         off_14000F290)
                     + 8);
    memset(v12, 0, (unsigned int)(Size + 544));
    *v12 = 1056;
    v12[1] = 3;
    memmove(v12 + 136, a4, Size);
    v12[4] = (unsigned int)Size >> 9;
    v18[1] = 0;
    v21 = 0;
    v18[0] = 1;
    v19 = v12;
    v13 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFIOTARGET__ *, _QWORD, __int64, _DWORD *, _DWORD *, _QWORD, unsigned __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[93].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a2,
            0,
            466572,
            v18,
            v18,
            0,
            a8);
    v14 = 4;
    v11 = v13;
    v15 = a6;
    v16 = v12 + 8;
    do
    {
      *v15 = *v16;
      v15[1] = v16[1];
      v15[2] = v16[2];
      v15[3] = v16[3];
      v15[4] = v16[4];
      v15[5] = v16[5];
      v15[6] = v16[6];
      v15 += 8;
      v17 = v16[7];
      v16 += 8;
      *(v15 - 1) = v17;
      --v14;
    }
    while ( v14 != 0 );
  }
  return v11;
}


// ==================== 0x14000a810: TreeRPMBPluginHandler ====================
__int64 __fastcall TreeRPMBPluginHandler(void *a1, WDFIOTARGET__ *a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edi
  unsigned int v10; // eax
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rax
  void (__fastcall *v15)(__int64); // rax
  _QWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  int v18; // [rsp+60h] [rbp-20h]
  int v19; // [rsp+64h] [rbp-1Ch]
  _QWORD v20[2]; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+78h] [rbp-8h]
  int v22; // [rsp+7Ch] [rbp-4h]

  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a4,
         off_14000F0C8);
  v8 = v7;
  if ( *(_DWORD *)(v7 + 28) == 65537 )
  {
    v11 = *(_QWORD *)(v7 + 56);
    v12 = *(_QWORD *)(v7 + 48);
    v13 = *(_QWORD *)(v7 + 40);
    v14 = *(_QWORD *)(v7 + 32);
    v21 = v13;
    *(_QWORD *)(v8 + 8) = 0;
    v20[1] = v14;
    v17[1] = v12;
    v18 = v11;
    v20[0] = 1;
    v22 = 0;
    v17[0] = 1;
    v19 = 0;
    v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, WDFIOTARGET__ *, _QWORD, __int64, _QWORD *, _QWORD *, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[93].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            a2,
            0,
            466572,
            v20,
            v17,
            0,
            v8 + 8);
    goto LABEL_7;
  }
  if ( *(_DWORD *)(v7 + 28) == 65538 || (unsigned int)(*(_DWORD *)(v7 + 28) - 65539) < 2 )
  {
    v10 = TreeRPMBPluginProcessStorRequest(
            a1,
            a2,
            *(_DWORD *)(v7 + 28),
            *(_DWORD **)(v7 + 32),
            *(_QWORD *)(v7 + 40),
            *(char **)(v7 + 48),
            *(_QWORD *)(v7 + 56),
            (unsigned __int64 *)(v7 + 8));
LABEL_7:
    v9 = v10;
    goto LABEL_8;
  }
  v9 = 0xC000000D;
LABEL_8:
  v15 = *(void (__fastcall **)(__int64))(v8 + 64);
  *(_DWORD *)(v8 + 4) = v9;
  v15(a4);
  return v9;
}


// ==================== 0x14000a980: TreeRPMBPluginInitialize ====================
__int64 __fastcall TreeRPMBPluginInitialize(unsigned __int64 a1, __int64 a2, _DWORD *a3)
{
  int v6; // edx
  int v7; // ebx
  int v8; // r8d
  int v9; // ecx
  __int64 v10; // rcx
  _DWORD *v12; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v15; // [rsp+70h] [rbp-90h]
  __int128 v16; // [rsp+78h] [rbp-88h] BYREF
  __int64 v17; // [rsp+88h] [rbp-78h]
  __int128 v18; // [rsp+90h] [rbp-70h] BYREF
  __int64 v19; // [rsp+A0h] [rbp-60h]
  __int128 v20; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v21; // [rsp+B8h] [rbp-48h]
  __int64 v22; // [rsp+C0h] [rbp-40h]
  __m128i v23; // [rsp+C8h] [rbp-38h]
  void *v24; // [rsp+D8h] [rbp-28h]
  _DWORD v25[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v26; // [rsp+F0h] [rbp-10h] BYREF
  int v27; // [rsp+100h] [rbp+0h]
  _QWORD v28[132]; // [rsp+110h] [rbp+10h] BYREF

  v13 = 0;
  memset(v28, 0, sizeof(v28));
  v12 = nullptr;
  v19 = 0;
  v15 = 0;
  v17 = 0;
  memset(v25, 0, 12);
  v27 = 0;
  v24 = off_14000F290;
  *((_QWORD *)&v20 + 1) = TreeRPMBPluginCleanup;
  v18 = 0;
  *(_QWORD *)&v20 = 56;
  v14 = 0;
  v21 = 0;
  v16 = 0;
  v22 = 0x100000001LL;
  v26 = 0;
  v23 = 0;
  v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, unsigned __int64, __int128 *, _DWORD **))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         &v20,
         &v12);
  if ( v7 >= 0 )
  {
    DWORD1(v26) = 20;
    *((_QWORD *)&v18 + 1) = v25;
    *((_QWORD *)&v16 + 1) = &v26;
    *(_QWORD *)&v25[1] = 0;
    v25[0] = 16;
    *(_QWORD *)&v18 = 1;
    v19 = 12;
    *(_QWORD *)&v16 = 1;
    v17 = 20;
    if ( ((int (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, unsigned __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[93].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           a2,
           0,
           2954240,
           &v18,
           &v16,
           0,
           &v13) < 0 )
    {
      v28[0] = 1056;
      *((_QWORD *)&v14 + 1) = v28;
      *(_QWORD *)&v14 = 1;
      v15 = 1056;
      v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD, __int64, __int128 *, __int128 *, _QWORD, unsigned __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[93].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a2,
             0,
             466572,
             &v14,
             &v14,
             0,
             &v13);
      if ( v7 < 0 )
        goto LABEL_15;
      if ( v13 < 0x420 )
      {
        v7 = -1073741811;
        goto LABEL_15;
      }
      if ( LODWORD(v28[2]) == 0 )
      {
LABEL_6:
        v7 = -1073741637;
        goto LABEL_15;
      }
      *v12 = HIDWORD(v28[2]) >> 9;
      v10 = 16928;
      v12[6] = 0;
    }
    else
    {
      if ( v13 != 20 )
      {
        v7 = -1073741595;
        goto LABEL_15;
      }
      if ( DWORD2(v26) == 0 )
        goto LABEL_6;
      v9 = HIDWORD(v26) >> 9;
      *v12 = HIDWORD(v26) >> 9;
      v10 = (unsigned int)(v9 << 9);
      v12[6] = 1;
    }
    v24 = nullptr;
    v21 = 0;
    v22 = 0x100000001LL;
    v20 = 0;
    LODWORD(v20) = 56;
    v23 = (__m128i)a1;
    v7 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64, __int64, __int64, _DWORD *, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[96].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           &v20,
           1,
           1162179156,
           v10,
           v12 + 4,
           v12 + 2);
    if ( v7 >= 0 )
    {
      *a3 = 1;
      a3[1] = 1;
      a3[2] = 1;
    }
  }
LABEL_15:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      v8,
      10,
      (__int64)&WPP_b888e946083a39273847fa81d8a80bd6_Traceguids,
      v7);
  return (unsigned int)v7;
}


// ==================== 0x14000acbc: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, KSPIN_LOCK, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_14000F458 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_14000F458 + 80;
    while ( 1 )
    {
      while ( v0 + 8 <= v1 && *(_QWORD *)v0 == 0 )
        v0 += 8;
      if ( v0 < v1 )
      {
        if ( v0 + 80 > v1 || *(_DWORD *)v0 != 80 )
        {
LABEL_16:
          DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
          break;
        }
      }
      else
      {
        v0 = v1;
      }
      if ( v0 == nullptr )
        goto LABEL_16;
      if ( v0 >= v1 )
        break;
      v2 = *((void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, KSPIN_LOCK, char *))v0 + 8);
      if ( v2 != nullptr )
        v2(WdfVersionUnbindClass, &WdfBindInfo, WPP_MAIN_CB.DeviceQueue.Lock, v0);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WPP_MAIN_CB.DeviceQueue.Lock, v0);
      v0 += *(unsigned int *)v0;
    }
  }
  WdfVersionUnbind(&WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink, &WdfBindInfo, WPP_MAIN_CB.DeviceQueue.Lock);
}


// ==================== 0x14000adc0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x14000adf4: FxDriverEntryWorker ====================
NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  int inited; // ebx
  NTSTATUS v7; // eax
  GUID *v8; // [rsp+30h] [rbp-28h] BYREF
  int v9; // [rsp+38h] [rbp-20h]
  _QWORD v10[3]; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( DriverObject == nullptr )
    return DriverEntry(nullptr, RegistryPath);
  LODWORD(WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink) = 34078720;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = &WPP_MAIN_CB.DeviceQueue.1;
  RtlCopyUnicodeString((PUNICODE_STRING)&WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink, RegistryPath);
  result = WdfVersionBind(
             DriverObject,
             &WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
             &WdfBindInfo,
             &WPP_MAIN_CB.DeviceQueue.Lock);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 || (inited = FxStubInitTypes()) < 0 )
    {
LABEL_10:
      FxStubDriverUnloadCommon();
      return inited;
    }
    v7 = DriverEntry(DriverObject, RegistryPath);
    inited = v7;
    if ( v7 < 0 )
    {
      DbgPrintEx(
        0x4Du,
        0,
        "DriverEntry failed 0x%x for driver %wZ\n",
        (unsigned int)v7,
        &WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink);
      if ( off_14000F458 != &__KMDF_CLASS_BIND_START )
      {
        memset(v10, 0, 12);
        v8 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v9 = 24;
        if ( (int)WdfLdrQueryInterface(&v8) >= 0 )
          (*(void (__fastcall **)(void *, KSPIN_LOCK))((char *)v10 + 4))(&WdfBindInfo, WPP_MAIN_CB.DeviceQueue.Lock);
      }
      goto LABEL_10;
    }
    if ( *(_BYTE *)(WPP_MAIN_CB.DeviceQueue.Lock + 48) != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_14000F768 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x14000af80: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_14000F768 != nullptr && qword_14000F768 != FxStubDriverUnload )
    qword_14000F768();
  FxStubDriverUnloadCommon();
}


// ==================== 0x14000afb4: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  unsigned int *i; // rcx
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, KSPIN_LOCK, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (unsigned int *)&__KMDF_CLASS_BIND_END; ; i = (unsigned int *)((char *)v4 + *v4) )
    {
      while ( i + 2 <= (unsigned int *)&__KMDF_CLASS_BIND_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)&__KMDF_CLASS_BIND_END )
        return v1;
      if ( i + 20 > (unsigned int *)&__KMDF_CLASS_BIND_END )
        break;
      if ( *i != 80 )
        break;
      v4 = i;
      if ( i == nullptr )
        break;
      v5 = *((__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, KSPIN_LOCK, unsigned int *))i
           + 7);
      off_14000F458 = i;
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WPP_MAIN_CB.DeviceQueue.Lock, i);
        v1 = v6;
        if ( v6 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)v4 + 7),
            v4,
            *((const wchar_t **)v4 + 1),
            v6);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(&WdfBindInfo, WPP_MAIN_CB.DeviceQueue.Lock, i);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            v4,
            *((const wchar_t **)v4 + 1),
            v1);
          return v1;
        }
      }
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubBindClasses: invalid driver image, the address of symbol __KMDF_CLASS_BIND_START 0x%p is greater than the ad"
      "dress of symbol __KMDF_CLASS_BIND_END 0x%p, status 0x%x\n",
      &__KMDF_CLASS_BIND_START,
      &__KMDF_CLASS_BIND_END,
      -1073741701);
  }
  return 3221225595LL;
}


// ==================== 0x14000b13c: ?FxStubInitTypes@@YAJXZ ====================
__int64 __fastcall FxStubInitTypes()
{
  unsigned int *i; // rcx
  unsigned int *v2; // rbx
  __int64 (*v3)(void); // rax

  if ( &__KMDF_TYPE_INIT_START <= (_UNKNOWN *)__KMDF_TYPE_INIT_END )
  {
    for ( i = (unsigned int *)__KMDF_TYPE_INIT_END; ; i = (unsigned int *)((char *)v2 + *v2) )
    {
      while ( i + 2 <= (unsigned int *)__KMDF_TYPE_INIT_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)__KMDF_TYPE_INIT_END )
        break;
      if ( i + 10 > (unsigned int *)__KMDF_TYPE_INIT_END || *i != 40 || (v2 = i, i == nullptr) )
      {
        DbgPrintEx(0x4Du, 0, "FxGetNextObjectContextTypeInfo failed\n");
        return 3221225595LL;
      }
      v3 = *((__int64 (**)(void))i + 4);
      if ( v3 != nullptr )
        *((_QWORD *)i + 3) = v3();
    }
    return 0;
  }
  else
  {
    DbgPrintEx(
      0x4Du,
      0,
      "FxStubInitTypes: invalid driver image, the address of symbol __KMDF_TYPE_INIT_START 0x%p is greater than the addre"
      "ss of symbol __KMDF_TYPE_INIT_END 0x%p, status 0x%x\n",
      &__KMDF_TYPE_INIT_START,
      __KMDF_TYPE_INIT_END,
      -1073741701);
    return 3221225595LL;
  }
}


// ==================== 0x14000b2a0: __cpu_features_init ====================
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


// ==================== 0x14000b8c0: __memset_repmovs ====================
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


// ==================== 0x14000b940: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x14000b9c0: __memset_spec_ermsb ====================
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


// ==================== 0x14000bb00: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x14000bb80: __memset_spec_plain ====================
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


// ==================== 0x140012008: TreeAddMasterDevice ====================
__int64 __fastcall TreeAddMasterDevice(__int64 a1, char a2, _QWORD *a3)
{
  PVOID v6; // rdi
  int v7; // edx
  int v8; // ebx
  int v9; // r8d
  __int64 v10; // rax
  __int64 v11; // rsi
  int v12; // r14d
  _QWORD *v13; // r14
  PVOID Context; // rbx
  struct _DRIVER_OBJECT *v15; // rax
  PVOID v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+60h] [rbp-A0h]
  __int64 v21; // [rsp+68h] [rbp-98h]
  __int128 v22; // [rsp+70h] [rbp-90h]
  void *v23; // [rsp+80h] [rbp-80h]
  int v24; // [rsp+88h] [rbp-78h] BYREF
  __int64 v25; // [rsp+8Ch] [rbp-74h]
  int v26; // [rsp+94h] [rbp-6Ch]
  __int64 (__fastcall *(__fastcall *v27)(WDFDEVICE__ *))(WDFDEVICE__ *); // [rsp+98h] [rbp-68h]
  int v28; // [rsp+A0h] [rbp-60h]
  int v29; // [rsp+A4h] [rbp-5Ch]
  __m128i v30; // [rsp+A8h] [rbp-58h]
  void *v31; // [rsp+B8h] [rbp-48h]
  _DWORD v32[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 (__fastcall *v33)(__int64, __int64, __int64); // [rsp+C8h] [rbp-38h]
  __int64 v34; // [rsp+D0h] [rbp-30h]
  __int64 v35; // [rsp+D8h] [rbp-28h]
  int v36; // [rsp+E0h] [rbp-20h]
  int v37; // [rsp+E4h] [rbp-1Ch]
  _QWORD v38[12]; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v39[18]; // [rsp+150h] [rbp+50h] BYREF
  _QWORD v40[18]; // [rsp+1E0h] [rbp+E0h] BYREF
  __int128 v41; // [rsp+270h] [rbp+170h] BYREF
  __int128 v42; // [rsp+280h] [rbp+180h]
  int v43; // [rsp+290h] [rbp+190h]
  __int128 v44; // [rsp+298h] [rbp+198h] BYREF
  __m128i v45; // [rsp+2A8h] [rbp+1A8h]
  __int128 v46; // [rsp+2B8h] [rbp+1B8h]
  __m128i v47[5]; // [rsp+2D0h] [rbp+1D0h] BYREF
  __m128i v48; // [rsp+320h] [rbp+220h] BYREF
  __int64 v49; // [rsp+330h] [rbp+230h]

  v18 = a1;
  v49 = 0;
  v43 = 0;
  v6 = nullptr;
  v32[1] = 0;
  v48 = 0;
  v41 = 0;
  v42 = 0;
  memset(v40, 0, 0x88u);
  v25 = 0;
  v26 = 0;
  v30 = 0;
  v44 = 0;
  v45 = 0;
  v46 = 0;
  memset(v47, 0, sizeof(v47));
  v17 = nullptr;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[30].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    2);
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[33].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v18,
    86);
  ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[31].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v18);
  memset(v39, 0, sizeof(v39));
  v39[5] = TreeEvtDevicePrepareHardware;
  v39[6] = TreeEvtDeviceReleaseHardware;
  v39[1] = TreeEvtDeviceD0Entry;
  v39[3] = TreeEvtDeviceD0Exit;
  LODWORD(v39[0]) = 144;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[27].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v18,
    v39);
  memset(v38, 0, sizeof(v38));
  v38[0] = 0x1400000060LL;
  v38[2] = TreeEvtCreateChildDevicePdo;
  v38[5] = TreeEvtCopyChildDeviceDescriptor;
  v38[7] = TreeEvtCompareChildDeviceDescriptors;
  v38[6] = TreeEvtCleanupChildDeviceDescriptor;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[65].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v18,
    v38,
    0);
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[215].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v18,
    2);
  v31 = off_14000F0F0;
  v24 = 56;
  v20 = 0;
  v25 = 0;
  v27 = TreeEvtDestroyDeviceObject;
  v19 = 0;
  LODWORD(v19) = 56;
  v33 = TreeEvtDeviceCreateFile;
  v23 = off_14000F140;
  v26 = 0;
  v30 = 0;
  v28 = 1;
  v29 = 4;
  v32[0] = 40;
  v34 = 0;
  v35 = 0;
  v36 = 2;
  v22 = 0;
  v21 = 0x100000001LL;
  v37 = -2147483646;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *, __int128 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[35].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v18,
    v32,
    &v19);
  v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64 *, int *, PVOID *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[37].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         &v18,
         &v24,
         &v17);
  if ( v8 >= 0 )
  {
    v10 = ((__int64 (__fastcall *)(KSPIN_LOCK, PVOID, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            v17,
            off_14000F0F0);
    v11 = v10;
    *(_DWORD *)(v10 + 4) = a2 & 3;
    v12 = a2 & 0xC;
    if ( v12 != 0 )
    {
      switch ( v12 )
      {
        case 4:
          *(_DWORD *)(v10 + 8) = 2304;
          break;
        case 8:
          *(_DWORD *)(v10 + 8) = 4352;
          break;
        case 12:
          *(_DWORD *)(v10 + 8) = 8448;
          break;
        default:
          break;
      }
    }
    else
    {
      *(_DWORD *)(v10 + 8) = 0;
    }
    v23 = nullptr;
    v20 = 0;
    v21 = 0x100000001LL;
    v22 = (unsigned __int64)v17;
    v19 = 0;
    LODWORD(v19) = 56;
    v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           &v19,
           v10 + 16);
    if ( v8 >= 0 )
    {
      v48 = (__m128i)GUID_BUS_TYPE_TREE;
      v49 = 15;
      ((void (__fastcall *)(KSPIN_LOCK, PVOID, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[42].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v17,
        &v48);
      *(_QWORD *)&v44 = 0x200000030LL;
      *((_QWORD *)&v44 + 1) = 2;
      v45 = (__m128i)_xmm;
      *(_QWORD *)&v46 = 0x100000002LL;
      *((_QWORD *)&v46 + 1) = -1;
      ((void (__fastcall *)(KSPIN_LOCK, PVOID, __int128 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[41].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v17,
        &v44);
      v47[1].m128i_i32[3] = _xmm;
      v47[4].m128i_i64[0] = -1;
      v47[4].m128i_i64[1] = 0x5FFFFFFFFLL;
      v47[0].m128i_i64[0] = 0x200000050LL;
      v47[0].m128i_i64[1] = 0x200000002LL;
      v47[1].m128i_i64[0] = 0x200000002LL;
      v47[1].m128i_i32[2] = 2;
      v47[3].m128i_i32[3] = 7;
      v47[2] = (__m128i)_xmm;
      v47[3].m128i_i32[0] = 4;
      *(__int64 *)((char *)v47[3].m128i_i64 + 4) = 0x500000004LL;
      ((void (__fastcall *)(KSPIN_LOCK, PVOID, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[42].Flink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v17,
        v47);
      *(_QWORD *)&v41 = 0x100000024LL;
      *(_QWORD *)&v42 = 0x200000002LL;
      *((_QWORD *)&v42 + 1) = 0x100000002LL;
      v43 = 2;
      *((_QWORD *)&v41 + 1) = 4;
      v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, PVOID, __int128 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[23].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v17,
             &v41);
      if ( v8 >= 0 )
      {
        v8 = TreeSetupIoQueues(v17);
        if ( v8 >= 0 )
        {
          v8 = TreeDriverServicesInitialize((unsigned __int64)v17);
          if ( v8 >= 0 )
          {
            v8 = TreeSecureServicesInitialize();
            if ( v8 >= 0 )
            {
              v13 = (_QWORD *)(v11 + 32);
              if ( *(_DWORD *)(v11 + 4) != 3 )
              {
                *v13 = 0;
LABEL_20:
                Context = v17;
                v15 = (struct _DRIVER_OBJECT *)((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[59].Flink)(
                                                 WPP_MAIN_CB.DeviceQueue.Lock,
                                                 *(_QWORD *)WPP_MAIN_CB.DeviceQueue.Lock);
                v8 = IoRegisterPlugPlayNotification(
                       EventCategoryDeviceInterfaceChange,
                       1u,
                       &GUID_DEVINTERFACE_EMMC_PARTITION_ACCESS_RPMB,
                       v15,
                       (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)TreeRPMBPnpNotification,
                       Context,
                       &TreeRPMBPnpNotificationEntry);
                goto LABEL_21;
              }
              v40[4] = ((__int64 (__fastcall *)(KSPIN_LOCK, PVOID))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[15].Blink)(
                         WPP_MAIN_CB.DeviceQueue.Lock,
                         v17);
              v40[0] = 0x100000088LL;
              v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, PVOID, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[83].Blink)(
                     WPP_MAIN_CB.DeviceQueue.Lock,
                     v17,
                     0,
                     v11 + 32);
              if ( v8 >= 0 )
              {
                v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[84].Flink)(
                       WPP_MAIN_CB.DeviceQueue.Lock,
                       *v13,
                       v40);
                if ( v8 >= 0 )
                  goto LABEL_20;
              }
            }
          }
        }
      }
    }
  }
LABEL_21:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      v9,
      11,
      (__int64)&WPP_49bb3939113c3b574f8f0bbeefc4fba7_Traceguids,
      (char)v17,
      v8);
  }
  if ( a3 != nullptr )
  {
    if ( v8 >= 0 )
      v6 = v17;
    *a3 = v6;
  }
  return (unsigned int)v8;
}


// ==================== 0x14001275c: TreeSetupIoQueues ====================
__int64 __fastcall TreeSetupIoQueues(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // ecx
  int v4; // eax
  _QWORD *v5; // rbx
  __int128 v7; // [rsp+38h] [rbp-79h] BYREF
  __int64 v8; // [rsp+48h] [rbp-69h]
  __int64 v9; // [rsp+50h] [rbp-61h]
  __int128 v10; // [rsp+58h] [rbp-59h]
  __int64 v11; // [rsp+68h] [rbp-49h]
  _DWORD v12[3]; // [rsp+70h] [rbp-41h] BYREF
  __m128i v13; // [rsp+7Ch] [rbp-35h]
  __int64 v14; // [rsp+8Ch] [rbp-25h]
  int v15; // [rsp+94h] [rbp-1Dh]
  _QWORD v16[12]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v17; // [rsp+120h] [rbp+6Fh] BYREF

  v17 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F0F0);
  memset(v16, 0, sizeof(v16));
  LODWORD(v16[10]) = -1;
  v16[0] = 0x200000060LL;
  v8 = 0;
  LODWORD(v16[1]) = 2;
  v16[5] = TreeEvtDeviceIoControl;
  v7 = 0;
  BYTE5(v16[1]) = 1;
  v16[6] = TreeEvtDeviceInternalIoControl;
  v11 = 0;
  v10 = 0;
  LODWORD(v7) = 56;
  v9 = 0x400000002LL;
  v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *, __int128 *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[76].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         v16,
         &v7,
         &v17);
  if ( v3 >= 0 )
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v12[0] = 40;
    v12[1] = 1;
    v12[2] = 1;
    v4 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[195].Flink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           v17,
           v12);
    v3 = 0;
    if ( v4 >= 0 )
      v3 = v4;
    if ( *(_DWORD *)(v2 + 4) == 3 )
    {
      memset(v16, 0, sizeof(v16));
      v16[6] = TreeEvtDeviceRequestSerialization;
      v16[0] = 0x100000060LL;
      v11 = 0;
      v8 = 0;
      LODWORD(v16[1]) = 2;
      v5 = (_QWORD *)(v2 + 40);
      v7 = 0;
      v10 = 0;
      LODWORD(v7) = 56;
      v9 = 0x400000002LL;
      v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *, __int128 *, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[76].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             v16,
             &v7,
             v5);
      if ( v3 >= 0 )
      {
        v3 = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[195].Flink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               *v5,
               v12);
        if ( v3 < 0 )
          return 0;
      }
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x140012984: WppCleanupKm ====================
void __fastcall WppCleanupKm(__int64 a1)
{
  PDEVICE_OBJECT v1; // rbx

  v1 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 4 )
    {
      while ( v1 != nullptr )
      {
        if ( v1->Vpb != nullptr )
        {
          (*(void (**)(void))&WPP_MAIN_CB.AlignmentRequirement)();
          v1->Vpb = nullptr;
        }
        v1 = v1->NextDevice;
      }
    }
    else if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 2 )
    {
      IoWMIRegistrationControl(WPP_GLOBAL_Control, 0x80000002);
    }
    WppAutoLogStop(WPP_GLOBAL_Control, a1);
    WPP_GLOBAL_Control = (PDEVICE_OBJECT)&WPP_GLOBAL_Control;
    WPP_RECORDER_INITIALIZED = &WPP_RECORDER_INITIALIZED;
  }
}


// ==================== 0x140012a34: WppInitKm ====================
void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v4; // rbx
  PKDPC BufferChainingDpc; // rax

  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        BufferChainingDpc = WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc;
        v4->Vpb = nullptr;
        ((void (__fastcall *)(struct _DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, PVPB *))BufferChainingDpc)(
          v4->DriverObject,
          0,
          WppClassicProviderCallback,
          v4,
          &v4->Vpb);
        v4 = v4->NextDevice;
      }
      while ( v4 != nullptr );
    }
    else if ( LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 2 )
    {
      *(_QWORD *)&WPP_MAIN_CB.Type = &WppTraceCallback;
      IoWMIRegistrationControl(&WPP_MAIN_CB, 0x80010001);
    }
    WppAutoLogStart(WPP_GLOBAL_Control, a1, a2);
    WPP_RECORDER_INITIALIZED = &WPP_MAIN_CB;
  }
}


// ==================== 0x140012b10: WppLoadTracingSupport ====================
struct _KDPC *WppLoadTracingSupport()
{
  struct _KDPC *result; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v2; // [rsp+50h] [rbp+10h] BYREF

  v2 = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"PsGetVersion");
  WPP_MAIN_CB.Queue.Wcb.CurrentIrp = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiTraceMessage");
  *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = MmGetSystemRoutineAddress(&DestinationString);
  RtlInitUnicodeString(&DestinationString, L"WmiQueryTraceInformation");
  WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink = (struct _LIST_ENTRY *)MmGetSystemRoutineAddress(&DestinationString);
  result = (struct _KDPC *)WPP_MAIN_CB.Queue.Wcb.CurrentIrp;
  LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = 2;
  if ( WPP_MAIN_CB.Queue.Wcb.CurrentIrp != nullptr )
    result = (struct _KDPC *)((__int64 (__fastcall *)(unsigned int *, _QWORD, _QWORD, _QWORD))WPP_MAIN_CB.Queue.Wcb.CurrentIrp)(
                               &v2,
                               0,
                               0,
                               0);
  if ( v2 >= 6 )
  {
    RtlInitUnicodeString(&DestinationString, L"EtwRegisterClassicProvider");
    result = (struct _KDPC *)MmGetSystemRoutineAddress(&DestinationString);
    WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc = result;
    if ( result != nullptr )
    {
      RtlInitUnicodeString(&DestinationString, L"EtwUnregister");
      result = (struct _KDPC *)MmGetSystemRoutineAddress(&DestinationString);
      *(_QWORD *)&WPP_MAIN_CB.AlignmentRequirement = result;
      LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) = 4;
    }
  }
  return result;
}


// ==================== 0x140012c60: WppTraceCallback ====================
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
    v12 = LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceObject) == 2;
    v24 = *((_QWORD *)a4 + 1);
    *(_QWORD *)(v10 + 24) = v24;
    if ( v12 )
    {
      if ( ((unsigned int (__fastcall *)(__int64, int *, __int64, unsigned int **, unsigned int *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink)(
             3,
             &v25,
             4,
             &a6,
             a4) == 0 )
        *(_BYTE *)(v10 + 41) = v25;
      return ((unsigned int (__fastcall *)(__int64, __int64, __int64, unsigned int **, unsigned int *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink)(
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


// ==================== 0x140012ee8: wil_details_EvaluateFeatureDependencies ====================
void wil_details_EvaluateFeatureDependencies()
{
  ;
}


// ==================== 0x140013000: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}


// ==================== 0x140013038: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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


// ==================== 0x140013150: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  unsigned __int32 **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = (unsigned __int32 **)&wil_details_featureDescriptors_a;
            i < (unsigned __int32 **)&wil_details_featureDescriptors_a;
            ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = *i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), i[1]);
            for ( i += 7; i < (unsigned __int32 **)&wil_details_featureDescriptors_a; ++i )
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


// ==================== 0x1400131d0: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}


// ==================== 0x1400131f0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
void wil_details_ReevaluateOnFeatureConfigurationChange()
{
  volatile signed __int32 **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]

  for ( i = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
        i < (volatile signed __int32 **)&wil_details_featureDescriptors_a;
        ++i )
  {
    if ( *i != nullptr )
    {
LABEL_23:
      if ( i == nullptr )
        break;
      if ( *((_BYTE *)i + 29) == 0 && *((_BYTE *)i + 30) == 0 && *((_BYTE *)i + 28) == 0 )
      {
        v1 = *((unsigned int *)i + 6);
        v5 = 0;
        v6 = 0;
        v7 = 0;
        v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(
               v1,
               1,
               &v5,
               &v6);
        if ( v2 == -2147483614 || v2 == -1073741275 )
          goto LABEL_16;
        if ( v2 != 0 )
        {
          if ( v2 == 279 )
          {
            v3 = BYTE4(v6) & 0x80;
            goto LABEL_15;
          }
LABEL_16:
          v4 = 518;
        }
        else
        {
          v3 = BYTE4(v6) & 0xB0 | (4 * (BYTE4(v6) & 0x40));
LABEL_15:
          v4 = (8 * v3) | 0x206;
        }
        _InterlockedXor(*i, ((unsigned __int16)v4 ^ (unsigned __int16)**i) & 0xF80);
      }
      for ( i += 7; i < (volatile signed __int32 **)&wil_details_featureDescriptors_a; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      break;
    }
  }
  wil_details_EvaluateFeatureDependencies();
}


// ==================== 0x14001331c: TreeAddServiceDevice ====================
__int64 __fastcall TreeAddServiceDevice(__int64 a1, __m128i *a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v5; // r15
  int ChildDevice; // ecx
  __int64 v8; // rbx
  const WCHAR **i; // r8
  _QWORD *v10; // rsi
  __int64 v11; // rdx
  _QWORD *j; // rcx
  __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v18; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h]
  int v22; // [rsp+58h] [rbp-A8h]
  int v23; // [rsp+5Ch] [rbp-A4h]
  __m128i v24; // [rsp+60h] [rbp-A0h]
  void *v25; // [rsp+70h] [rbp-90h]
  _DWORD v26[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h]
  int v30; // [rsp+98h] [rbp-68h]
  int v31; // [rsp+9Ch] [rbp-64h]
  __int128 v32; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v33; // [rsp+B0h] [rbp-50h]
  __int128 v34; // [rsp+C0h] [rbp-40h]
  __int64 v35; // [rsp+D0h] [rbp-30h]
  _DWORD v36[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v37; // [rsp+E4h] [rbp-1Ch]
  __int64 (__fastcall *v38)(WDFFILEOBJECT__ *); // [rsp+E8h] [rbp-18h]
  int v39; // [rsp+F0h] [rbp-10h]
  int v40; // [rsp+F4h] [rbp-Ch]
  __m128i v41; // [rsp+F8h] [rbp-8h]
  void *v42; // [rsp+108h] [rbp+8h]
  _QWORD v43[3]; // [rsp+110h] [rbp+10h] BYREF
  int v44; // [rsp+128h] [rbp+28h]
  int v45; // [rsp+12Ch] [rbp+2Ch]
  __m128i v46; // [rsp+130h] [rbp+30h]
  void *v47; // [rsp+140h] [rbp+40h]
  __int128 v48; // [rsp+148h] [rbp+48h] BYREF
  __int128 v49; // [rsp+158h] [rbp+58h]
  __int128 v50; // [rsp+168h] [rbp+68h]
  void *v51; // [rsp+178h] [rbp+78h]
  _QWORD v52[18]; // [rsp+180h] [rbp+80h] BYREF
  __int128 v53; // [rsp+210h] [rbp+110h] BYREF
  __int128 v54; // [rsp+220h] [rbp+120h]
  int v55; // [rsp+230h] [rbp+130h]
  _DWORD v56[8]; // [rsp+240h] [rbp+140h] BYREF
  __m128i v57; // [rsp+260h] [rbp+160h]
  int v58; // [rsp+270h] [rbp+170h]
  int v59; // [rsp+274h] [rbp+174h]
  int v60; // [rsp+278h] [rbp+178h]
  int v61; // [rsp+27Ch] [rbp+17Ch]
  int v62; // [rsp+280h] [rbp+180h]
  int v63; // [rsp+284h] [rbp+184h]
  int v64; // [rsp+288h] [rbp+188h]
  int v65; // [rsp+28Ch] [rbp+18Ch]
  __m128i v66[3]; // [rsp+290h] [rbp+190h] BYREF

  v19 = a1;
  v35 = 0;
  v55 = 0;
  v51 = nullptr;
  v5 = a4;
  v32 = 0;
  v26[1] = 0;
  v33 = 0;
  HIDWORD(v20[0]) = 0;
  LOBYTE(a4) = 1;
  v34 = 0;
  v21 = 0;
  v53 = 0;
  v18 = 0;
  v54 = 0;
  memset(v66, 0, sizeof(v66));
  v24 = 0;
  v48 = 0;
  v49 = 0;
  v50 = 0;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[35].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    a1,
    384,
    a4);
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[30].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v19,
    2);
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[33].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v19,
    86);
  v47 = off_14000F078;
  v43[0] = 56;
  v43[1] = TreeSecureServicesEvtDeviceCleanup;
  v42 = off_14000F118;
  v38 = TreeSecureServicesEvtDestroyFileObject;
  v43[2] = 0;
  v46 = 0;
  v44 = 1;
  v45 = 4;
  v36[2] = 0;
  v37 = 0;
  v41 = 0;
  *(_QWORD *)v36 = 56;
  v39 = 1;
  v40 = 4;
  v26[0] = 40;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v31 = 4;
  v30 = 2;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[35].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v19,
    v26,
    v36);
  v25 = off_14000F0A0;
  v20[1] = TreeSecureServicesEvtRequestContextCleanupCallback;
  v20[0] = 56;
  v21 = 0;
  v24 = 0;
  v22 = 1;
  v23 = 1;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[36].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v19,
    v20);
  ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64 (__fastcall *)(__int64, WDFREQUEST__ *)))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[37].Flink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v19,
    TreeSecureServicesEvtIoInCallerContext);
  memset(v52, 0, sizeof(v52));
  v52[1] = TreeSecureServicesEvtDeviceD0Entry;
  v52[3] = TreeSecureServicesEvtDeviceD0Exit;
  LODWORD(v52[0]) = 144;
  ((void (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[27].Blink)(
    WPP_MAIN_CB.DeviceQueue.Lock,
    v19,
    v52);
  ChildDevice = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64 *, _QWORD *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[37].Blink)(
                  WPP_MAIN_CB.DeviceQueue.Lock,
                  &v19,
                  v43,
                  &v18);
  if ( ChildDevice >= 0 )
  {
    v56[7] = _xmm;
    v60 = 5;
    v65 = 5;
    v56[0] = 80;
    v62 = -1;
    v63 = -1;
    v64 = -1;
    v56[1] = 2;
    v56[2] = 2;
    v56[3] = 2;
    v56[4] = 2;
    v56[5] = 2;
    v56[6] = 2;
    v61 = 7;
    v57 = (__m128i)_xmm;
    v58 = 4;
    v59 = 4;
    ((void (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[42].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v18,
      v56);
    *(_QWORD *)&v53 = 0x100000024LL;
    *(_QWORD *)&v54 = 0x200000002LL;
    *((_QWORD *)&v54 + 1) = 0x100000002LL;
    v55 = 2;
    *((_QWORD *)&v53 + 1) = 4;
    ChildDevice = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int128 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[23].Flink)(
                    WPP_MAIN_CB.DeviceQueue.Lock,
                    v18,
                    &v53);
    if ( ChildDevice >= 0 )
    {
      v8 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v18,
             off_14000F078);
      *(__m128i *)(v8 + 88) = *a2;
      *(_QWORD *)&v34 = v18;
      LODWORD(v32) = 56;
      *((_QWORD *)&v33 + 1) = 0x100000001LL;
      ChildDevice = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
                      WPP_MAIN_CB.DeviceQueue.Lock,
                      &v32,
                      v8 + 64);
      if ( ChildDevice >= 0 )
      {
        ChildDevice = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[157].Blink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        &v32,
                        v8 + 56);
        if ( ChildDevice >= 0 )
        {
          v51 = off_14000F0C8;
          LODWORD(v48) = 56;
          *((_QWORD *)&v49 + 1) = 0x100000001LL;
          ChildDevice = ((__int64 (__fastcall *)(KSPIN_LOCK, __int128 *, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[103].Blink)(
                          WPP_MAIN_CB.DeviceQueue.Lock,
                          &v48,
                          v8 + 40);
          if ( ChildDevice >= 0 )
          {
            KeInitializeEvent((PRKEVENT)(v8 + 16), SynchronizationEvent, 1u);
            v66[2].m128i_i64[1] = -1;
            v66[0].m128i_i32[0] = 48;
            *(__int128 *)((char *)v66 + 4) = _xmm;
            v66[2].m128i_i32[1] = 1;
            *(__int128 *)((char *)&v66[1] + 4) = _xmm;
            ((void (__fastcall *)(KSPIN_LOCK, __int64, __m128i *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[41].Blink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              v18,
              v66);
            for ( i = (const WCHAR **)&TreeSecureServiceChildHidMap; *i != nullptr || i[1] != nullptr; i += 3 )
            {
              if ( *i == (const WCHAR *)a2->m128i_i64[0] && i[1] == (const WCHAR *)a2->m128i_i64[1] )
              {
                ChildDevice = TreeSecureServiceCreateChildDevice(v18, a2, i[2]);
                if ( ChildDevice < 0 )
                  return (unsigned int)ChildDevice;
                break;
              }
            }
            v10 = (_QWORD *)(v8 + 8);
            ChildDevice = TreeReportNewSecureServiceDevice(v18, (__int64 *)(v8 + 8), (_QWORD *)v8);
            if ( ChildDevice >= 0 )
            {
              v11 = *(_QWORD *)v8;
              for ( j = &TreeSecureServiceSecurityMap;
                    (*j != 0 || j[1] != 0) && (*j != a2->m128i_i64[0] || j[1] != a2->m128i_i64[1]);
                    j += 3 )
              {
                ;
              }
              v13 = j[2];
              if ( *j == 0 && j[1] == 0 )
              {
                v14 = *(unsigned int *)(v11 + 28);
                if ( (_DWORD)v14 != 0 )
                {
                  v15 = *(unsigned int *)(v14 + v11 + 4);
                  if ( (_DWORD)v15 != 0 )
                    v13 = v11 + v15;
                }
              }
              ChildDevice = SeConvertStringSecurityDescriptorToSecurityDescriptor(v13, 1, v8 + 72, 0);
              if ( ChildDevice >= 0 )
              {
                v16 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[16].Blink)(
                        WPP_MAIN_CB.DeviceQueue.Lock,
                        v18);
                ChildDevice = ObSetSecurityObjectByPointer(v16, 4, *(_QWORD *)(v8 + 72));
                if ( ChildDevice >= 0 )
                {
                  *(_QWORD *)(v8 + 104) = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
                                            WPP_MAIN_CB.DeviceQueue.Lock,
                                            *v10,
                                            off_14000F0F0);
                  ChildDevice = TreeSecureServicesCreateDefaultIoQueue(v18);
                  if ( ChildDevice >= 0 )
                  {
                    *a3 = v18;
                    *v5 = *v10;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)ChildDevice;
}


// ==================== 0x140013a18: TreeSecureServicesCreateDefaultIoQueue ====================
__int64 __fastcall TreeSecureServicesCreateDefaultIoQueue(__int64 a1)
{
  __int64 v2; // r14
  __int64 v3; // rdi
  int v4; // ebx
  __int64 result; // rax
  _DWORD v6[3]; // [rsp+38h] [rbp-79h] BYREF
  __int64 v7; // [rsp+44h] [rbp-6Dh]
  int v8; // [rsp+4Ch] [rbp-65h]
  __int64 (__fastcall *v9)(__int64, unsigned __int64); // [rsp+50h] [rbp-61h]
  __int64 (__fastcall *v10)(__int64, __int64); // [rsp+58h] [rbp-59h]
  __int128 v11; // [rsp+60h] [rbp-51h] BYREF
  __int64 v12; // [rsp+70h] [rbp-41h]
  __int64 v13; // [rsp+78h] [rbp-39h]
  __int128 v14; // [rsp+80h] [rbp-31h]
  __int64 v15; // [rsp+90h] [rbp-21h]
  _QWORD v16[12]; // [rsp+98h] [rbp-19h] BYREF
  __int64 v17; // [rsp+120h] [rbp+6Fh] BYREF

  v17 = 0;
  v7 = 0;
  v8 = 0;
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[101].Flink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         off_14000F078);
  v3 = *(_QWORD *)(v2 + 104);
  if ( *(_DWORD *)(v3 + 4) == 2 || (v4 = 2, *(_DWORD *)(v3 + 4) == 3) )
    v4 = 1;
  memset(v16, 0, sizeof(v16));
  LODWORD(v16[0]) = 96;
  LODWORD(v16[1]) = 2;
  BYTE5(v16[1]) = 1;
  HIDWORD(v16[0]) = v4;
  if ( v4 == 2 )
    LODWORD(v16[10]) = -1;
  v16[2] = TreeSecureServicesEvtDefaultIo;
  v12 = 0;
  v16[5] = TreeSecureServicesEvtDeviceIoControl;
  v13 = 0x400000002LL;
  v15 = 0;
  v11 = 0;
  LODWORD(v11) = 56;
  v14 = 0;
  result = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _QWORD *, __int128 *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[76].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             a1,
             v16,
             &v11,
             &v17);
  if ( (int)result >= 0 )
  {
    result = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[46].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               a1,
               v17,
               0);
    if ( (int)result >= 0
      && (*(_DWORD *)(v3 + 4) != 3
       || (int)(result = ((__int64 (__fastcall *)(KSPIN_LOCK, _QWORD, _QWORD, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[123].Blink)(
                           WPP_MAIN_CB.DeviceQueue.Lock,
                           0,
                           *(_QWORD *)(v3 + 32),
                           v2 + 80)) >= 0) )
    {
      v10 = TreeSecureServicesEvtIoAllocateRequestResources;
      v9 = TreeSecureServicesEvtIoAllocateResourcesForReservedRequest;
      v7 = 0;
      v8 = 0;
      v6[0] = 40;
      v6[1] = 1;
      v6[2] = 1;
      result = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, _DWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[195].Flink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 v17,
                 v6);
      if ( (int)result < 0 )
        return 0;
    }
  }
  return result;
}


// ==================== 0x14001403c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // edx
  int inited; // ebx
  int v6; // r8d
  _QWORD v8[3]; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+58h] [rbp-10h]
  int v10; // [rsp+5Ch] [rbp-Ch]
  __int64 v11; // [rsp+80h] [rbp+18h] BYREF

  v11 = 0;
  wil_InitializeFeatureStaging();
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_WindowsTrustedRT;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  v8[0] = 32;
  v8[2] = TreeEvtDriverUnload;
  v9 = 0;
  v8[1] = 0;
  v10 = 1162179156;
  inited = ((__int64 (__fastcall *)(KSPIN_LOCK, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[58].Flink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             DriverObject,
             RegistryPath,
             0,
             v8,
             &v11);
  if ( inited >= 0 )
  {
    inited = TreeInitControlDevice(v11);
    if ( inited >= 0 )
      inited = WdfRegisterClassLibrary(&TreeClassLibraryInfo, RegistryPath, L"02");
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_D(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      v6,
      10,
      (__int64)&WPP_49bb3939113c3b574f8f0bbeefc4fba7_Traceguids,
      inited);
  if ( inited < 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Flink != nullptr )
    {
      ((void (__fastcall *)(KSPIN_LOCK))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(WPP_MAIN_CB.DeviceQueue.Lock);
      WPP_MAIN_CB.Queue.ListEntry.Flink = nullptr;
    }
    if ( g_wil_details_featureChangeNotification != 0 )
    {
      RtlUnregisterFeatureConfigurationChangeNotification();
      g_wil_details_featureChangeNotification = 0;
    }
    if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters != 0 )
    {
      RtlUnregisterFeatureUsageProvider();
      *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
    }
    g_wil_details_isFeatureStagingInitialized = 0;
  }
  return inited;
}


// ==================== 0x14001420c: TreeInitControlDevice ====================
__int64 __fastcall TreeInitControlDevice(unsigned __int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  __int64 v5; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v6[2]; // [rsp+50h] [rbp-B8h] BYREF
  _DWORD v7[6]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v8[3]; // [rsp+78h] [rbp-90h]
  __int64 v9; // [rsp+90h] [rbp-78h]
  __int64 v10; // [rsp+98h] [rbp-70h] BYREF
  __int128 v11; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v12; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v13; // [rsp+C0h] [rbp-48h]
  _QWORD v14[12]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v15[8]; // [rsp+128h] [rbp+20h] BYREF

  v10 = 0;
  v13 = 0;
  v11 = 0;
  v12 = 0;
  memset(v14, 0, sizeof(v14));
  v5 = 0;
  WPP_MAIN_CB.Queue.ListEntry.Flink = nullptr;
  wcscpy((wchar_t *)v15, L"\\DosDevices\\WindowsTrustedRT");
  v6[1] = v15;
  v9 = 0;
  v6[0] = 3801144;
  v8[0] = 0x100000001LL;
  memset(v7, 0, sizeof(v7));
  v7[0] = 56;
  *(_OWORD *)&v8[1] = a1;
  v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, _DWORD *, WDFCOLLECTION__ **))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[6].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         v7,
         &TreeSecureServiceCollection);
  if ( v2 < 0 )
  {
LABEL_9:
    v3 = v5;
    goto LABEL_10;
  }
  v5 = ((__int64 (__fastcall *)(KSPIN_LOCK, unsigned __int64, void *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[12].Blink)(
         WPP_MAIN_CB.DeviceQueue.Lock,
         a1,
         &unk_14000D020);
  v3 = v5;
  if ( v5 != 0 )
  {
    ((void (__fastcall *)(KSPIN_LOCK, __int64, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[30].Blink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v5,
      2);
    v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, const wchar_t *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[33].Blink)(
           WPP_MAIN_CB.DeviceQueue.Lock,
           v5,
           L"02");
    if ( v2 >= 0 )
    {
      *((_QWORD *)&v11 + 1) = 0;
      v12 = 0u;
      LODWORD(v11) = 40;
      v13 = 0x8000000200000002uLL;
      ((void (__fastcall *)(KSPIN_LOCK, __int64, __int128 *, _QWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[35].Blink)(
        WPP_MAIN_CB.DeviceQueue.Lock,
        v5,
        &v11,
        0);
      v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64, __int64 (__fastcall *)(__int64, IRP *), _QWORD, _QWORD, _DWORD))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[36].Blink)(
             WPP_MAIN_CB.DeviceQueue.Lock,
             v5,
             TreeEvtControlWdmDeviceFileCreate,
             0,
             0,
             0);
      if ( v2 >= 0 )
      {
        v9 = 0;
        memset(v7, 0, sizeof(v7));
        v7[0] = 56;
        *(_OWORD *)&v8[1] = 0;
        v8[0] = 0x100000002LL;
        v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, __int64 *, _DWORD *, union _DEVICE_OBJECT::$3ABEFC84562B0417329DFE2AD83813CB *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[37].Blink)(
               WPP_MAIN_CB.DeviceQueue.Lock,
               &v5,
               v7,
               &WPP_MAIN_CB.Queue);
        if ( v2 >= 0 )
        {
          v14[5] = TreeEvtControlDeviceIoControl;
          v14[0] = 0x100000060LL;
          LODWORD(v14[1]) = 2;
          BYTE5(v14[1]) = 1;
          ((void (__fastcall *)(KSPIN_LOCK, struct _LIST_ENTRY *, _QWORD *, _QWORD, __int64 *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[76].Flink)(
            WPP_MAIN_CB.DeviceQueue.Lock,
            WPP_MAIN_CB.Queue.ListEntry.Flink,
            v14,
            0,
            &v10);
          v2 = ((__int64 (__fastcall *)(KSPIN_LOCK, struct _LIST_ENTRY *, _QWORD *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[40].Flink)(
                 WPP_MAIN_CB.DeviceQueue.Lock,
                 WPP_MAIN_CB.Queue.ListEntry.Flink,
                 v6);
          if ( v2 >= 0 )
          {
            ((void (__fastcall *)(KSPIN_LOCK, struct _LIST_ENTRY *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[13].Blink)(
              WPP_MAIN_CB.DeviceQueue.Lock,
              WPP_MAIN_CB.Queue.ListEntry.Flink);
            return (unsigned int)v2;
          }
        }
      }
    }
    goto LABEL_9;
  }
  v2 = -1073741670;
LABEL_10:
  if ( WPP_MAIN_CB.Queue.ListEntry.Flink != nullptr )
  {
    ((void (__fastcall *)(KSPIN_LOCK, struct _LIST_ENTRY *))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[104].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      WPP_MAIN_CB.Queue.ListEntry.Flink);
    WPP_MAIN_CB.Queue.ListEntry.Flink = nullptr;
    v3 = v5;
  }
  if ( v3 != 0 )
    ((void (__fastcall *)(KSPIN_LOCK, __int64))WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink[27].Flink)(
      WPP_MAIN_CB.DeviceQueue.Lock,
      v3);
  return (unsigned int)v2;
}


// ==================== 0x1400145a8: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  __int64 v0; // rcx
  _QWORD *v1; // rbx
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+28h] [rbp-38h] BYREF
  int v4; // [rsp+40h] [rbp-20h]
  int v5; // [rsp+44h] [rbp-1Ch]
  int v6; // [rsp+48h] [rbp-18h]
  __int64 v7; // [rsp+4Ch] [rbp-14h]
  int v8; // [rsp+54h] [rbp-Ch]

  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v0);
  wil_details_EvaluateFeatureDependencies();
  v1 = wil_details_featureDescriptors_a;
  v5 = 0;
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = wil_details_RecordFeatureUsageReporting;
  while ( v1 < wil_details_featureDescriptors_a )
  {
    if ( *v1 != 0 )
      goto LABEL_7;
    ++v1;
  }
  v1 = nullptr;
LABEL_7:
  v3[0] = v1;
  v3[1] = wil_details_featureDescriptors_a;
  v3[2] = 0;
  v4 = 1;
  v6 = 56;
  v7 = 8;
  v8 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v3,
             &WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters);
  if ( (_DWORD)result == 0 )
    return 0;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
  return result;
}


// ==================== 0x140014738: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  _QWORD *i; // rbx
  int v1; // eax
  __int64 *v2; // rcx
  _QWORD *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= wil_details_featureDescriptors_a )
      return;
    if ( *i != 0 )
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
  v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(
         *((unsigned int *)i + 6),
         (unsigned __int8)(*((_BYTE *)i + 28) - 2) > 1u,
         &v4,
         &v5);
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
    v2 = (__int64 *)*i;
    i += 7;
    *v2 = v4;
    while ( i < wil_details_featureDescriptors_a )
    {
      if ( *i != 0 )
        goto LABEL_20;
      ++i;
    }
    return;
  }
  v4 = 262662;
LABEL_23:
  v3 = (_QWORD *)*i;
  i += 7;
  *v3 = 262662;
  while ( i < wil_details_featureDescriptors_a )
  {
    if ( *i != 0 )
    {
      if ( i != nullptr )
        goto LABEL_23;
      return;
    }
    ++i;
  }
}

