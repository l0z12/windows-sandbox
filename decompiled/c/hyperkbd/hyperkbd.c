// Binary: hyperkbd.sys
// Group:  hyperkbd.c
// Functions: 34

// ==================== 0x1c0001020: HkEvtChannelProcessPacket ====================
__int64 __fastcall HkEvtChannelProcessPacket(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  __int64 Pointer; // rax

  if ( a4 < 4 )
    goto LABEL_12;
  Pointer = VmbChannelGetPointer();
  if ( *a3 == 2 )
  {
    if ( a4 >= 8 )
    {
      if ( (a3[1] & 1) != 0 )
        *(_BYTE *)(Pointer + 72) = 1;
      else
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 696))(
          WdfDriverGlobals,
          *(_QWORD *)Pointer);
      return VmbChannelPacketComplete(a2, 0, 0);
    }
LABEL_12:
    __fastfail(0x3Au);
  }
  if ( *a3 != 3 || a4 < 0xC )
    goto LABEL_12;
  if ( (unsigned __int8)HkProcessEvent(Pointer, a3, 2, Pointer) == 0 )
    return VmbChannelPacketFail(a2);
  return VmbChannelPacketComplete(a2, 0, 0);
}


// ==================== 0x1c00010f0: HkEvtDeviceAdd ====================
__int64 __fastcall HkEvtDeviceAdd(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  _DWORD *v3; // rbx
  __int64 v4; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v5; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v6[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall *v7)(); // [rsp+48h] [rbp-B8h]
  __int64 v8; // [rsp+50h] [rbp-B0h]
  __int64 v9; // [rsp+58h] [rbp-A8h]
  int v10; // [rsp+60h] [rbp-A0h]
  int v11; // [rsp+64h] [rbp-9Ch]
  __int128 v12; // [rsp+68h] [rbp-98h] BYREF
  __int64 v13; // [rsp+78h] [rbp-88h]
  __int64 v14; // [rsp+80h] [rbp-80h]
  __int128 v15; // [rsp+88h] [rbp-78h]
  void *v16; // [rsp+98h] [rbp-68h]
  __int128 v17; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+B0h] [rbp-50h]
  __int64 v19; // [rsp+B8h] [rbp-48h]
  __int128 v20; // [rsp+C0h] [rbp-40h]
  __int64 v21; // [rsp+D0h] [rbp-30h]
  _QWORD v22[12]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v23[18]; // [rsp+140h] [rbp+40h] BYREF
  _DWORD v24[8]; // [rsp+1D0h] [rbp+D0h] BYREF

  v4 = 0;
  v6[1] = 0;
  DWORD1(v12) = 0;
  HIDWORD(v23[0]) = 0;
  v5 = a2;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 456))(WdfDriverGlobals, a2, 0);
  memset(v23, 0, sizeof(v23));
  v23[5] = HkEvtDevicePrepareHardware;
  v23[6] = HkEvtDeviceReleaseHardware;
  v23[1] = HkEvtDeviceD0Entry;
  v23[3] = HkEvtDeviceD0Exit;
  LODWORD(v23[0]) = 144;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01015 + 440))(WdfDriverGlobals, v5, v23);
  v8 = 0;
  v9 = 0;
  v7 = HkEvtFileCreate;
  v6[0] = 40;
  v10 = 2;
  v11 = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD))(WdfFunctions_01015 + 568))(
    WdfDriverGlobals,
    v5,
    v6,
    0);
  v16 = off_1C0005018;
  v13 = 0;
  v14 = 0x100000001LL;
  v12 = 0;
  LODWORD(v12) = 56;
  v15 = 0;
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v5,
             &v12,
             &v4);
  if ( (int)result >= 0 )
  {
    v3 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                     WdfDriverGlobals,
                     v4,
                     off_1C0005018);
    *(_QWORD *)v3 = v4;
    *((_QWORD *)v3 + 10) = 0;
    *((_QWORD *)v3 + 11) = 0;
    DvReleaseRundownBarrier();
    KeInitializeTimer((PKTIMER)(v3 + 24));
    KeInitializeDpc((PRKDPC)(v3 + 40), HkTimerDpcRoutine, v3);
    memset(v22, 0, sizeof(v22));
    LODWORD(v22[10]) = -1;
    v22[0] = 0x200000060LL;
    LODWORD(v22[1]) = 0;
    v21 = 0;
    v18 = 0;
    BYTE5(v22[1]) = 1;
    v22[6] = HkEvtInternalIoctl;
    v17 = 0;
    v20 = 0;
    LODWORD(v17) = 56;
    v19 = 0x100000002LL;
    result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int128 *, _DWORD *))(WdfFunctions_01015 + 1216))(
               WdfDriverGlobals,
               v4,
               v22,
               &v17,
               v3 + 2);
    if ( (int)result >= 0 )
    {
      v24[4] = 0;
      v24[0] = 28;
      v24[1] = 2;
      v24[2] = 2;
      v24[3] = 2;
      v24[5] = 2;
      v24[6] = 2;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 232))(
        WdfDriverGlobals,
        v4,
        v24);
      HkGetCrashOnCtrlScrollValue(v3);
      if ( v3[61] == 0 )
        HkGetCrashDumpKeyValues(v3);
      return 0;
    }
  }
  return result;
}


// ==================== 0x1c0001410: HkEvtDeviceD0Entry ====================
__int64 __fastcall HkEvtDeviceD0Entry(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0005018);
  return VmbChannelEnable(*(_QWORD *)(v1 + 16));
}


// ==================== 0x1c0001460: HkEvtDeviceD0Exit ====================
__int64 __fastcall HkEvtDeviceD0Exit(__int64 a1)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0005018);
  VmbChannelDisable(*(_QWORD *)(v1 + 16));
  return 0;
}


// ==================== 0x1c00014b0: HkEvtDevicePrepareHardware ====================
__int64 __fastcall HkEvtDevicePrepareHardware(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  _QWORD *v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _DWORD v9[2]; // [rsp+20h] [rbp-38h] BYREF
  __m128i v10; // [rsp+28h] [rbp-30h]
  __int64 (__fastcall *v11)(); // [rsp+38h] [rbp-20h]
  __int64 v12; // [rsp+40h] [rbp-18h]
  __int64 (__fastcall *v13)(); // [rsp+48h] [rbp-10h]

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0005018);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 248))(WdfDriverGlobals, a1);
  v4 = (_QWORD *)(v2 + 16);
  v5 = VmbChannelAllocate(v3, 0, v2 + 16);
  v6 = *(_QWORD *)(v2 + 16);
  v7 = v5;
  if ( v5 < 0 )
  {
    if ( v6 != 0 )
    {
      VmbChannelCleanup();
      *v4 = 0;
    }
  }
  else
  {
    VmbChannelInitSetMaximumPacketSize(v6, 256);
    VmbClientChannelInitSetRingBufferPageCount(*v4, 1, 1);
    v12 = 0;
    v13 = HkEvtChannelPostStarted;
    v9[0] = 1;
    v11 = HkEvtChannelSuspend;
    v10 = 0;
    v9[1] = 48;
    VmbChannelInitSetStateChangeCallbacks(*v4, v9);
    VmbChannelInitSetProcessPacketCallbacks(*v4, HkEvtChannelProcessPacket, 0);
    VmbChannelSetPointer(*v4, v2);
    return 0;
  }
  return v7;
}


// ==================== 0x1c0001600: HkEvtDeviceReleaseHardware ====================
__int64 __fastcall HkEvtDeviceReleaseHardware(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1C0005018);
  v2 = *(_QWORD *)(v1 + 16);
  if ( v2 != 0 )
  {
    VmbChannelDisable(v2);
    VmbChannelCleanup(*(_QWORD *)(v1 + 16));
    *(_QWORD *)(v1 + 16) = 0;
  }
  return 0;
}


// ==================== 0x1c0001670: HkEvtFileCreate ====================
__int64 __fastcall HkEvtFileCreate(__int64 a1, __int64 a2)
{
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           0);
}


// ==================== 0x1c00016a0: HkEvtInternalIoctl ====================
__int64 __fastcall HkEvtInternalIoctl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rsi
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-30h] BYREF
  _WORD *v13; // [rsp+38h] [rbp-28h] BYREF
  _WORD *v14; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v15; // [rsp+48h] [rbp-18h] BYREF
  _WORD *v16; // [rsp+50h] [rbp-10h] BYREF

  v12 = 0;
  v15 = nullptr;
  v13 = nullptr;
  v16 = nullptr;
  v14 = nullptr;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1256))(WdfDriverGlobals, a1);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         v6,
         off_1C0005018);
  if ( a5 == 720896 )
  {
    v9 = 28;
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01015 + 2160))(
           WdfDriverGlobals,
           a2,
           28,
           &v12,
           0);
    if ( v8 < 0 )
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
               WdfDriverGlobals,
               a2,
               (unsigned int)v8);
    *(_BYTE *)v12 = 81;
    *(_BYTE *)(v12 + 1) = 0;
    *(_WORD *)(v12 + 2) = 1;
    *(_WORD *)(v12 + 4) = 12;
    *(_WORD *)(v12 + 6) = 3;
    *(_WORD *)(v12 + 8) = 101;
    *(_DWORD *)(v12 + 12) = 1024;
    *(_WORD *)(v12 + 18) = 30;
    *(_WORD *)(v12 + 20) = 250;
    *(_WORD *)(v12 + 24) = 30;
    *(_WORD *)(v12 + 26) = 250;
    goto LABEL_22;
  }
  if ( a5 == 720900 )
    goto LABEL_24;
  if ( a5 != 720904 )
  {
    switch ( a5 )
    {
      case 720928:
        v9 = 6;
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _WORD **, _QWORD))(WdfFunctions_01015
                                                                                                + 2160))(
               WdfDriverGlobals,
               a2,
               6,
               &v14,
               0);
        if ( v8 < 0 )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v8);
        *v14 = 0;
        v14[1] = 30;
        v14[2] = 250;
        break;
      case 720960:
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _WORD **, _QWORD))(WdfFunctions_01015
                                                                                                + 2160))(
               WdfDriverGlobals,
               a2,
               4,
               &v13,
               0);
        if ( v8 < 0 )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v8);
        v10 = 4;
        *v13 = *(_WORD *)(v7 + 68);
        v13[1] = *(_WORD *)(v7 + 70);
        goto LABEL_23;
      case 721024:
        v9 = 6;
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _WORD **, _QWORD))(WdfFunctions_01015
                                                                                                + 2160))(
               WdfDriverGlobals,
               a2,
               6,
               &v16,
               0);
        if ( v8 < 0 )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v8);
        *v16 = 0;
        break;
      case 721411:
        v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD **, _QWORD))(WdfFunctions_01015
                                                                                                 + 2152))(
               WdfDriverGlobals,
               a2,
               16,
               &v15,
               0);
        if ( v8 < 0 )
          return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                   WdfDriverGlobals,
                   a2,
                   (unsigned int)v8);
        *(_QWORD *)(v7 + 32) = *v15;
        *(_QWORD *)(v7 + 24) = v15[1];
        if ( (int)HkGetRingBufferOverflowThreshold(v7 + 224) < 0 )
          *(_DWORD *)(v7 + 224) = 25;
LABEL_24:
        v8 = 0;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v8);
      default:
        v8 = -1073741808;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
                 WdfDriverGlobals,
                 a2,
                 (unsigned int)v8);
    }
LABEL_22:
    v10 = v9;
LABEL_23:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 2200))(
      WdfDriverGlobals,
      a2,
      v10);
    goto LABEL_24;
  }
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _WORD **, _QWORD))(WdfFunctions_01015 + 2152))(
         WdfDriverGlobals,
         a2,
         4,
         &v13,
         0);
  if ( v8 >= 0 )
  {
    *(_WORD *)(v7 + 68) = *v13;
    *(_WORD *)(v7 + 70) = v13[1];
    HkEvtChannelSetLedIndicators(v7);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v8);
}


// ==================== 0x1c0001a28: HkInitMessage ====================
__int64 __fastcall HkInitMessage(_QWORD *a1, int a2)
{
  *a1 = 0;
  *(_DWORD *)a1 = a2;
  return 0;
}


// ==================== 0x1c0001a38: HkProcessCrashDump ====================
__int64 __fastcall HkProcessCrashDump(__int64 a1, __int64 a2)
{
  int v2; // r8d
  __int64 result; // rax
  unsigned __int8 v5; // cl
  __int16 v6; // r11
  unsigned __int8 v7; // r10
  int v8; // r8d
  int v9; // edx
  int v10; // r8d

  v2 = *(_DWORD *)(a2 + 8);
  result = *(unsigned int *)(a1 + 244);
  v5 = *(_BYTE *)(a1 + 252);
  v6 = *(_WORD *)(a2 + 4);
  v7 = *(_BYTE *)(a1 + 253);
  if ( (v2 & 2) != 0 )
  {
    switch ( v6 )
    {
      case 29:
        if ( (v2 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 248) &= 0xFFFFFE7D;
        }
        else if ( (v2 & 8) == 0 )
        {
          *(_DWORD *)(a1 + 248) &= 0xFFFFFE5F;
        }
        break;
      case 42:
        if ( (v2 & 0xC) == 0 )
          *(_DWORD *)(a1 + 248) &= 0xFFFFFE6F;
        break;
      case 54:
        if ( (v2 & 0xC) == 0 )
          *(_DWORD *)(a1 + 248) &= 0xFFFFFE7E;
        break;
      case 56:
        if ( (v2 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 248) &= 0xFFFFFE7B;
        }
        else if ( (v2 & 8) == 0 )
        {
          *(_DWORD *)(a1 + 248) &= 0xFFFFFE3F;
        }
        break;
      default:
        if ( (((v2 & 4) == 0 || v5 <= 0x7Fu) && ((v2 & 0xC) != 0 || v5 > 0x7Fu) || (v5 & 0x7F) != v6)
          && (((v2 & 4) == 0 || v7 <= 0x7Fu) && ((v2 & 0xC) != 0 || v7 > 0x7Fu) || (v7 & 0x7F) != v6) )
        {
          goto LABEL_16;
        }
        v8 = *(_DWORD *)(a1 + 248);
        v9 = -__CFSHR__(v8, 8);
        v10 = v8 | 0x100;
        if ( v9 == 0 )
          v10 = *(_DWORD *)(a1 + 248) | 0x80;
        result = (unsigned int)result | 0x180;
        *(_DWORD *)(a1 + 248) = v10;
        if ( v10 == (_DWORD)result )
        {
          *(_DWORD *)(a1 + 248) = 0;
          KeBugCheckEx(0xE2u, 0, 0, 0, 0);
        }
        break;
    }
  }
  else
  {
    switch ( v6 )
    {
      case 29:
        if ( (v2 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 248) |= 2u;
        }
        else if ( (v2 & 8) == 0 )
        {
          *(_DWORD *)(a1 + 248) |= 0x20u;
        }
        break;
      case 42:
        if ( (v2 & 0xC) == 0 )
          *(_DWORD *)(a1 + 248) |= 0x10u;
        break;
      case 54:
        if ( (v2 & 0xC) == 0 )
          *(_DWORD *)(a1 + 248) |= 1u;
        break;
      case 56:
        if ( (v2 & 4) != 0 )
        {
          *(_DWORD *)(a1 + 248) |= 4u;
        }
        else if ( (v2 & 8) == 0 )
        {
          *(_DWORD *)(a1 + 248) |= 0x40u;
        }
        break;
      default:
        if ( (((v2 & 4) == 0 || v5 <= 0x7Fu) && ((v2 & 0xC) != 0 || v5 > 0x7Fu) || (_WORD)(result = v5 & 0x7F) != v6)
          && (((v2 & 4) == 0 || v7 <= 0x7Fu) && ((v2 & 0xC) != 0 || v7 > 0x7Fu) || (_WORD)(result = v7 & 0x7F) != v6) )
        {
LABEL_16:
          *(_DWORD *)(a1 + 248) = 0;
        }
        break;
    }
  }
  return result;
}


// ==================== 0x1c0001ccc: HkProcessEvent ====================
char __fastcall HkProcessEvent(__int64 a1, __int64 a2)
{
  int v5; // ecx
  __int16 v6; // ax
  __int64 v7; // rcx
  int v8; // edx
  KIRQL v9; // bl
  signed __int64 v10; // rax
  signed __int64 v11; // rdx
  signed __int64 v12; // rax
  signed __int64 v13; // rdx
  int v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h]
  _BYTE v17[4]; // [rsp+44h] [rbp-Ch] BYREF

  v14 = 0;
  if ( *(_QWORD *)(a1 + 24) == 0 )
    return 1;
  if ( *(_DWORD *)(a1 + 244) != 0 )
    HkProcessCrashDump(a1, a2);
  v5 = *(_DWORD *)(a2 + 8);
  v15 = 0;
  v16 = 0;
  WORD1(v15) = *(_WORD *)(a2 + 4);
  v6 = 0;
  if ( (v5 & 1) != 0 )
  {
    v6 = 32;
    WORD2(v15) = 32;
  }
  if ( (v5 & 2) != 0 )
  {
    v6 |= 1u;
    WORD2(v15) = v6;
  }
  if ( (v5 & 4) != 0 )
  {
    v6 |= 2u;
    WORD2(v15) = v6;
  }
  if ( (v5 & 8) != 0 )
    WORD2(v15) = v6 | 4;
  v7 = MEMORY[0xFFFFF78000000008];
  if ( MEMORY[0xFFFFF78000000008] - *(_QWORD *)(a1 + 232) > 0x7A120u )
    *(_DWORD *)(a1 + 240) = 0;
  v8 = ++*(_DWORD *)(a1 + 240) % *(_DWORD *)(a1 + 224);
  *(_QWORD *)(a1 + 232) = v7;
  if ( v8 != 0 )
  {
    v9 = KfRaiseIrql(2u);
    (*(void (__fastcall **)(_QWORD, __int64 *, _BYTE *, int *))(a1 + 24))(*(_QWORD *)(a1 + 32), &v15, v17, &v14);
    KeLowerIrql(v9);
    return 1;
  }
  else
  {
    _m_prefetchw((const void *)(a1 + 80));
    v10 = *(_QWORD *)(a1 + 80);
    while ( v10 > 0 )
    {
      v11 = v10;
      v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v10 + 1, v10);
      if ( v10 == v11 )
      {
        if ( KeSetTimer((PKTIMER)(a1 + 96), (LARGE_INTEGER)-2500000LL, (PKDPC)(a1 + 160)) != 0 )
        {
          _m_prefetchw((const void *)(a1 + 80));
          v12 = *(_QWORD *)(a1 + 80);
          while ( v12 > 0 )
          {
            v13 = v12;
            v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 80), v12 - 1, v12);
            if ( v13 == v12 )
              return 0;
          }
          DvpExitClosedRundownBarrier(a1 + 80);
        }
        return 0;
      }
    }
    return 0;
  }
}


// ==================== 0x1c0001e80: HkTimerDpcRoutine ====================
void __fastcall HkTimerDpcRoutine(
        struct _KDPC *Dpc,
        _DWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  signed __int64 v5; // rax
  signed __int64 v6; // rdx

  DeferredContext[60] = 0;
  VmbChannelPollRingBuffer(*((_QWORD *)DeferredContext + 2));
  _m_prefetchw(DeferredContext + 20);
  v5 = *((_QWORD *)DeferredContext + 10);
  while ( v5 > 0 )
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)DeferredContext + 10, v5 - 1, v5);
    if ( v6 == v5 )
      return;
  }
  DvpExitClosedRundownBarrier(DeferredContext + 20);
}


// ==================== 0x1c0001ed8: ?FxStubDriverUnloadCommon@@YAXXZ ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_1C0005118 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_1C0005118 + 80;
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
      v2 = *((void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *))v0
           + 8);
      if ( v2 != nullptr )
        v2(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v0);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WdfDriverGlobals, v0);
      v0 += *(unsigned int *)v0;
    }
  }
  WdfVersionUnbind(&DestinationString, &WdfBindInfo, WdfDriverGlobals);
}


// ==================== 0x1c0001fe0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}


// ==================== 0x1c0002014: FxDriverEntryWorker ====================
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
  DestinationString.Length = 0u;
  DestinationString.MaximumLength = 0x208u;
  DestinationString.Buffer = (PWSTR)&unk_1C0005150;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &WdfBindInfo, &WdfDriverGlobals);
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
      DbgPrintEx(0x4Du, 0, "DriverEntry failed 0x%x for driver %wZ\n", (unsigned int)v7, &DestinationString);
      if ( off_1C0005118 != &__KMDF_CLASS_BIND_START )
      {
        memset(v10, 0, 12);
        v8 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v9 = 24;
        if ( (int)WdfLdrQueryInterface(&v8) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v10 + 4))(&WdfBindInfo, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_1C0005358 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}


// ==================== 0x1c00021a0: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_1C0005358 != nullptr && qword_1C0005358 != FxStubDriverUnload )
    qword_1C0005358();
  FxStubDriverUnloadCommon();
}


// ==================== 0x1c00021d4: ?FxStubBindClasses@@YAJPEAU_WDF_BIND_INFO@@@Z ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  unsigned int *i; // rcx
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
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
      v5 = *((__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))i
           + 7);
      off_1C0005118 = i;
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, i);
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
        v1 = WdfVersionBindClass(&WdfBindInfo, WdfDriverGlobals, i);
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


// ==================== 0x1c000235c: ?FxStubInitTypes@@YAJXZ ====================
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


// ==================== 0x1c0002424: DvReleaseRundownBarrier ====================
unsigned __int64 *__fastcall DvReleaseRundownBarrier(volatile __int64 *a1)
{
  unsigned __int64 *v2; // rdx
  unsigned __int64 *v3; // r8
  unsigned __int64 v4; // rax
  unsigned __int64 *i; // rcx

  v2 = (unsigned __int64 *)_InterlockedExchange64(a1, 1);
  if ( (unsigned __int64)v2 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    return nullptr;
  v3 = nullptr;
  do
  {
    v4 = *v2;
    *v2 = (unsigned __int64)v3;
    v3 = v2;
    v2 = (unsigned __int64 *)v4;
  }
  while ( v4 != 0 );
  for ( i = v3; i != nullptr; ++v4 )
    i = (unsigned __int64 *)*i;
  _InterlockedAdd64(a1, v4);
  return v3;
}


// ==================== 0x1c0002474: DvWaitRundownBarrier ====================
int __fastcall DvWaitRundownBarrier(__int64 a1)
{
  signed __int64 *v1; // rax
  signed __int64 v3; // rbx
  signed __int32 v5[8]; // [rsp+0h] [rbp-58h] BYREF
  signed __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+38h] [rbp-20h] BYREF

  v1 = *(signed __int64 **)a1;
  memset(&Event, 0, sizeof(Event));
  if ( (__int64)v1 > 0 || v1 == (signed __int64 *)-1LL )
  {
    v6 = -1;
    v1 = &v6;
    *(_QWORD *)(a1 + 8) = &v6;
    v3 = _InterlockedExchange64((volatile __int64 *)a1, 0);
    if ( v3 > 1 )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      v1 = (signed __int64 *)_InterlockedExchangeAdd64(&v6, v3);
      if ( (signed __int64 *)((char *)v1 + v3) != nullptr )
        LODWORD(v1) = KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    }
    *(_QWORD *)(a1 + 8) = 0;
  }
  else
  {
    _InterlockedOr(v5, 0);
  }
  return (int)v1;
}


// ==================== 0x1c000251c: DvpExitClosedRundownBarrier ====================
int __fastcall DvpExitClosedRundownBarrier(__int64 a1)
{
  __int64 v1; // rcx
  signed __int64 v2; // rax

  v1 = *(_QWORD *)(a1 + 8);
  v2 = _InterlockedExchangeAdd64((volatile signed __int64 *)v1, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v2 == 1 )
    LODWORD(v2) = KeSetEvent((PRKEVENT)(v1 + 8), 0, 0);
  return v2;
}


// ==================== 0x1c0002610: __cpu_features_init ====================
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


// ==================== 0x1c0002940: __memset_repmovs ====================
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


// ==================== 0x1c00029c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0002a40: __memset_spec_ermsb ====================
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


// ==================== 0x1c0002b80: __memset_spec_ermsb_repmovsb ====================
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


// ==================== 0x1c0002c00: __memset_spec_plain ====================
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


// ==================== 0x1c0008010: HkEvtChannelPostStarted ====================
__int64 __fastcall HkEvtChannelPostStarted(__int64 a1)
{
  _QWORD *Pointer; // rdi
  int v3; // edx
  __int64 result; // rax
  int v5; // ecx
  __int64 v6; // [rsp+58h] [rbp+10h] BYREF

  v6 = 0;
  Pointer = (_QWORD *)VmbChannelGetPointer();
  HkInitMessage(&v6, 1);
  HIDWORD(v6) = 0x10000;
  result = VmbChannelSendSynchronousRequest(a1, &v6, (unsigned int)(v3 + 7), 0, 0, 0, 0, 0);
  v5 = 0;
  if ( (int)result < 0 )
    v5 = result;
  if ( v5 < 0 )
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01015 + 696))(
             WdfDriverGlobals,
             *Pointer,
             2);
  return result;
}


// ==================== 0x1c00080bc: HkEvtChannelSetLedIndicators ====================
__int64 HkEvtChannelSetLedIndicators()
{
  __int64 v0; // r10
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v4; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  HkInitMessage(&v4, 4);
  v1 = *(_QWORD *)(v0 + 16);
  WORD2(v4) = *(_WORD *)(v0 + 70);
  return VmbChannelSendSynchronousRequest(v1, &v4, 8, 0, v2, v2, v2, v2);
}


// ==================== 0x1c0008120: HkEvtChannelSuspend ====================
unsigned __int64 *HkEvtChannelSuspend()
{
  volatile __int64 *v0; // rbx

  v0 = (volatile __int64 *)(VmbChannelGetPointer() + 80);
  DvWaitRundownBarrier((__int64)v0);
  return DvReleaseRundownBarrier(v0);
}


// ==================== 0x1c0008154: HkGetCrashDumpKeyValues ====================
__int64 __fastcall HkGetCrashDumpKeyValues(__int64 a1)
{
  __int64 Pool2; // rax
  void *v3; // rdi
  int v4; // esi
  PVOID SystemRoutineAddress; // rax
  int v6; // ecx
  char v7; // cl
  int v9; // [rsp+30h] [rbp-79h] BYREF
  int v10; // [rsp+34h] [rbp-75h] BYREF
  int v11; // [rsp+38h] [rbp-71h] BYREF
  int v12; // [rsp+3Ch] [rbp-6Dh] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-69h] BYREF
  _DWORD v14[16]; // [rsp+50h] [rbp-59h]
  __int64 v15; // [rsp+90h] [rbp-19h]
  int v16; // [rsp+98h] [rbp-11h]
  int v17; // [rsp+9Ch] [rbp-Dh]
  int v18; // [rsp+A0h] [rbp-9h]
  int v19; // [rsp+A4h] [rbp-5h]
  int v20; // [rsp+A8h] [rbp-1h]
  int v21; // [rsp+ACh] [rbp+3h]
  _DWORD v22[4]; // [rsp+B0h] [rbp+7h] BYREF
  _DWORD v23[5]; // [rsp+C0h] [rbp+17h] BYREF
  __int16 v24; // [rsp+D4h] [rbp+2Bh]

  v14[0] = 50473216;
  v11 = 0;
  v9 = 0;
  v12 = 0;
  v10 = 0;
  v14[1] = 117835012;
  v14[2] = 185207048;
  v14[3] = 243076364;
  v14[4] = 303108111;
  v14[5] = 370480147;
  v14[6] = 437852183;
  v14[7] = 507117595;
  v14[8] = 572596255;
  v14[9] = 639968291;
  v14[10] = 472590375;
  v14[11] = 757858346;
  v14[12] = 825241390;
  v14[13] = 892613426;
  v14[14] = 1914483;
  v14[15] = 12073272;
  v15 = 157;
  v16 = -771751936;
  v17 = -889192237;
  v18 = -939470905;
  v19 = 13748688;
  v20 = 1195756800;
  v21 = -1258270901;
  strcpy((char *)v22, "HLPR7IMQSJN");
  v22[3] = 65692;
  strcpy((char *)v23, ";<=>?@ABCDWX");
  BYTE1(v23[3]) = 70;
  HIWORD(v23[3]) = 0;
  v23[4] = 2063597568;
  v24 = 28793;
  Pool2 = ExAllocatePool2(256, 168, 1801997654);
  v3 = (void *)Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 48) = 4;
    *(_DWORD *)(Pool2 + 8) = 288;
    *(_DWORD *)(Pool2 + 32) = 0x4000000;
    *(_QWORD *)(Pool2 + 16) = L"Dump1Keys";
    *(_DWORD *)(Pool2 + 64) = 288;
    *(_QWORD *)(Pool2 + 24) = &v9;
    *(_DWORD *)(Pool2 + 88) = 0x4000000;
    *(_QWORD *)(Pool2 + 40) = &v11;
    *(_DWORD *)(Pool2 + 104) = 4;
    *(_QWORD *)(Pool2 + 72) = L"Dump2Key";
    *(_QWORD *)(Pool2 + 80) = &v10;
    *(_QWORD *)(Pool2 + 96) = &v12;
    DestinationString = 0;
    RtlInitUnicodeString(&DestinationString, L"RtlQueryRegistryValuesEx");
    SystemRoutineAddress = MmGetSystemRoutineAddress(&DestinationString);
    if ( SystemRoutineAddress == nullptr )
      SystemRoutineAddress = RtlQueryRegistryValues;
    v4 = ((__int64 (__fastcall *)(__int64, const wchar_t *, void *, _QWORD, _QWORD))SystemRoutineAddress)(
           2147483649LL,
           L"\\hyperkbd\\crashdump",
           v3,
           0,
           0);
    if ( v4 >= 0 )
    {
      v6 = v9;
      *(_DWORD *)(a1 + 244) = v9;
      if ( v6 != 0 )
      {
        if ( v10 == 124 )
        {
          *(_WORD *)(a1 + 252) = 21687;
        }
        else
        {
          if ( v10 > 133 )
            v7 = 0;
          else
            v7 = *((_BYTE *)v14 + v10);
          *(_BYTE *)(a1 + 252) = v7;
          *(_BYTE *)(a1 + 253) = 0;
        }
      }
    }
    ExFreePoolWithTag(v3, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v4;
}


// ==================== 0x1c00083d4: HkGetCrashOnCtrlScrollValue ====================
__int64 __fastcall HkGetCrashOnCtrlScrollValue(__int64 a1)
{
  __int64 v2; // rdx
  const wchar_t *v3; // rax
  NTSTATUS v4; // ebx
  const wchar_t *v5; // rax
  __int64 i; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-39h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  __int128 v10; // [rsp+40h] [rbp-29h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+50h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+27h] BYREF
  int v14; // [rsp+94h] [rbp+2Bh]
  int v15; // [rsp+98h] [rbp+2Fh]
  char v16; // [rsp+9Ch] [rbp+33h]

  *(_DWORD *)(a1 + 244) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  v2 = 0x7FFF;
  ResultLength = 0;
  KeyHandle = nullptr;
  v10 = 0;
  v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\hyperkbd\\Parameters\\";
  do
  {
    if ( *v3 == 0 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 != 0 );
  v4 = v2 == 0 ? 0xC000000D : 0;
  if ( v2 != 0 )
  {
    *((_QWORD *)&v10 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\hyperkbd\\Parameters\\";
    LOWORD(v10) = 2 * (0x7FFF - v2);
    WORD1(v10) = v10 + 2;
    ValueName = 0;
    v5 = L"CrashOnCtrlScroll";
    for ( i = 0x7FFF; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v4 = i == 0 ? 0xC000000D : 0;
    if ( i != 0 )
    {
      ValueName.Buffer = L"CrashOnCtrlScroll";
      ValueName.Length = 2 * (0x7FFF - i);
      ValueName.MaximumLength = ValueName.Length + 2;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v10;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      v4 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v4 >= 0 )
      {
        ResultLength = 20;
        v4 = ZwQueryValueKey(
               KeyHandle,
               &ValueName,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x14u,
               &ResultLength);
        if ( ResultLength >= 0x10 && v14 == 4 && v15 == 4 )
        {
          if ( v16 != 0 )
          {
            *(_DWORD *)(a1 + 244) |= 2u;
            *(_DWORD *)(a1 + 248) = 0;
            *(_WORD *)(a1 + 252) = 70;
          }
        }
        else
        {
          v4 = -1073741595;
        }
      }
      if ( KeyHandle != nullptr )
        ZwClose(KeyHandle);
    }
  }
  return (unsigned int)v4;
}


// ==================== 0x1c00085b4: HkGetRingBufferOverflowThreshold ====================
__int64 __fastcall HkGetRingBufferOverflowThreshold(unsigned int *a1)
{
  __int64 v2; // rdx
  const wchar_t *v3; // rax
  NTSTATUS v4; // ebx
  const wchar_t *v5; // rax
  __int64 i; // rdx
  unsigned int v7; // eax
  ULONG ResultLength; // [rsp+30h] [rbp-39h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-31h] BYREF
  __int128 v11; // [rsp+40h] [rbp-29h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+50h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+90h] [rbp+27h] BYREF
  int v15; // [rsp+94h] [rbp+2Bh]
  int v16; // [rsp+98h] [rbp+2Fh]
  unsigned int v17; // [rsp+9Ch] [rbp+33h]

  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  KeyHandle = nullptr;
  v11 = 0;
  v2 = 0x7FFF;
  v3 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\kbdclass\\Parameters\\";
  do
  {
    if ( *v3 == 0 )
      break;
    ++v3;
    --v2;
  }
  while ( v2 != 0 );
  v4 = v2 == 0 ? 0xC000000D : 0;
  if ( v2 != 0 )
  {
    *((_QWORD *)&v11 + 1) = L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\kbdclass\\Parameters\\";
    LOWORD(v11) = 2 * (0x7FFF - v2);
    WORD1(v11) = v11 + 2;
    ValueName = 0;
    v5 = L"KeyboardDataQueueSize";
    for ( i = 0x7FFF; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v4 = i == 0 ? 0xC000000D : 0;
    if ( i != 0 )
    {
      ValueName.Buffer = L"KeyboardDataQueueSize";
      ValueName.Length = 2 * (0x7FFF - i);
      ValueName.MaximumLength = ValueName.Length + 2;
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 576;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      v4 = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
      if ( v4 >= 0 )
      {
        ResultLength = 20;
        v4 = ZwQueryValueKey(
               KeyHandle,
               &ValueName,
               KeyValuePartialInformation,
               KeyValueInformation,
               0x14u,
               &ResultLength);
        if ( v4 >= 0 )
        {
          if ( ResultLength >= 0x10 && v15 == 4 && v16 == 4 )
          {
            v7 = v17 >> 2;
            *a1 = v17 >> 2;
            if ( v7 == 0 )
              *a1 = 25;
          }
          else
          {
            v4 = -1073741595;
          }
        }
      }
      if ( KeyHandle != nullptr )
        ZwClose(KeyHandle);
    }
  }
  return (unsigned int)v4;
}


// ==================== 0x1c000903c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  _DWORD v5[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 (__fastcall *v6)(__int64, __int64); // [rsp+48h] [rbp-B8h]
  __int64 v7; // [rsp+50h] [rbp-B0h]
  int v8; // [rsp+58h] [rbp-A8h]
  int v9; // [rsp+5Ch] [rbp-A4h]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-A0h] BYREF

  memset(&VersionInformation.dwMajorVersion, 0, 0x110u);
  VersionInformation.dwOSVersionInfoSize = 276;
  RtlGetVersion(&VersionInformation);
  v5[1] = 0;
  v7 = 0;
  v8 = 0;
  v6 = HkEvtDeviceAdd;
  v5[0] = 32;
  v9 = 1466067784;
  return (*(NTSTATUS (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _DWORD *, void *))(WdfFunctions_01015 + 928))(
           WdfDriverGlobals,
           DriverObject,
           RegistryPath,
           0,
           v5,
           &HkWdfDriver);
}

