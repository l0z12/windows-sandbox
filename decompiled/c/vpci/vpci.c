// Binary: vpci.sys
// Group:  vpci.c
// Functions: 214

// ==================== 0x140001030: __cpu_features_init ====================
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

// ==================== 0x1400010f8: CrashVpciEstablishCommunication ====================
__int64 __fastcall CrashVpciEstablishCommunication(int a1)
{
  unsigned int v2; // ebx
  int *v3; // rdi
  __int64 result; // rax
  unsigned int v5; // [rsp+58h] [rbp+10h] BYREF
  int v6; // [rsp+60h] [rbp+18h] BYREF
  int v7; // [rsp+64h] [rbp+1Ch]
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = 0;
  DbgPrintEx(0x98u, 0, "vpci [%s:%u] Early Restore: Establish Communication\n", "CrashVpciEstablishCommunication", 440);
  v2 = 0;
  v3 = (int *)&unk_14000D658;
  while ( 1 )
  {
    v7 = *v3;
    v6 = 1112080403;
    v5 = 8;
    DbgPrintEx(
      0x98u,
      0,
      "vpci [%s:%u] (crash) Send VpciMsgQueryProtocolVersion\n",
      "CrashVpciEstablishCommunication",
      449);
    result = CrashVpciSendPacketSync(a1, (unsigned int)&v6, 8, (unsigned int)&v8, (__int64)&v5);
    if ( (int)result < 0 )
      break;
    if ( v5 < 8 )
      return 3221225473LL;
    result = (unsigned int)v8;
    if ( (_DWORD)v8 == -1073741735 )
    {
      ++v2;
      ++v3;
      if ( v2 < 6 )
        continue;
    }
    return result;
  }
  return result;
}

// ==================== 0x1400011d8: CrashVpciFdoD0Entry ====================
__int64 __fastcall CrashVpciFdoD0Entry(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 result; // rax
  unsigned int v5; // [rsp+30h] [rbp-9h] BYREF
  __int64 v6; // [rsp+34h] [rbp-5h] BYREF
  int v7; // [rsp+3Ch] [rbp+3h]
  __int64 v8; // [rsp+40h] [rbp+7h] BYREF
  _DWORD v9[2]; // [rsp+48h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+50h] [rbp+17h]
  _DWORD v11[8]; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v12; // [rsp+78h] [rbp+3Fh]

  v8 = 0;
  v7 = 0;
  v6 = 0;
  v12 = 0;
  v2 = *(_QWORD *)(a1 + 48);
  memset(v11, 0, sizeof(v11));
  DbgPrintEx(
    0x98u,
    0,
    "vpci [%s:%u] Early Restore: D0Entry MmioStart: %llx\n",
    "CrashVpciFdoD0Entry",
    522,
    *(_QWORD *)(v2 + 184));
  v3 = *(_QWORD *)(a1 + 48);
  v9[1] = 0;
  v9[0] = 1112080391;
  v10 = *(_QWORD *)(v3 + 184);
  DbgPrintEx(0x98u, 0, "vpci [%s:%u] (crash) Send VpciMsgFdoD0Entry\n", "CrashVpciFdoD0Entry", 530);
  result = CrashVpciSendPacket(a1, v9, 16);
  if ( (int)result >= 0 )
  {
    v5 = 40;
    result = CrashVpciReceivePacket(a1, (unsigned int)&v6, (unsigned int)&v6 + 4, (unsigned int)v11, (__int64)&v5);
    if ( (int)result >= 0 )
    {
      if ( v11[0] != 1112080384 && v11[0] != 1112080409 )
        __fastfail(0x3Au);
      v5 = 8;
      result = CrashVpciReceivePacket(a1, (unsigned int)&v6, (unsigned int)&v6 + 4, (unsigned int)&v8, (__int64)&v5);
      if ( (int)result >= 0 )
      {
        result = (unsigned int)v8;
        if ( v5 < 4 )
          return 3221225473LL;
      }
    }
  }
  return result;
}

// ==================== 0x140001344: CrashVpciInitialize ====================
__int64 __fastcall CrashVpciInitialize(__int64 *a1)
{
  __int64 v1; // rdi
  int v2; // ebx
  _QWORD *v4; // rsi

  v1 = *a1;
  v2 = 0;
  v4 = *(_QWORD **)(*(_QWORD *)(*a1 + 48) + 64LL);
  if ( v4 == nullptr )
    return 3221225473LL;
  DbgPrintEx(0x98u, 0, "vpci [%s:%u] >> CrashVpciInitialize\n", "CrashVpciInitialize", 726);
  ((void (__fastcall *)(_QWORD))v4[5])(*v4);
  if ( ((unsigned __int8 (__fastcall *)(_QWORD))v4[1])(*v4) != 0 )
  {
    v2 = CrashVpciEstablishCommunication(v1);
    if ( v2 >= 0 )
    {
      v2 = CrashVpciFdoD0Entry(v1);
      if ( v2 >= 0 )
        v2 = CrashVpciPrepareHardware(a1);
    }
  }
  DbgPrintEx(0x98u, 0, "vpci [%s:%u] << CrashVpciInitialize\n", "CrashVpciInitialize", 755);
  return (unsigned int)v2;
}

// ==================== 0x14000142c: CrashVpciMarkMemory ====================
__int64 __fastcall CrashVpciMarkMemory(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rdi
  __int64 v4; // rbp
  __int64 v6; // r14

  v2 = *(_QWORD **)a1;
  v4 = *a2;
  v6 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 48LL) + 64LL);
  ((void (__fastcall *)(_QWORD, __int64, __int64, __int64))a2[1])(*a2, a1, 8, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a2[1])(
    v4,
    *(_QWORD *)(a1 + 16),
    *(unsigned int *)(a1 + 8),
    1768124502);
  ((void (__fastcall *)(__int64, _QWORD *, __int64, __int64))a2[1])(v4, v2, 8, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))a2[1])(v4, v2[34], 8, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))a2[1])(v4, v2[32], 8, 1768124502);
  ((void (__fastcall *)(__int64, __int64, __int64, __int64))a2[1])(v4, v6, 8, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, __int64, __int64))a2[1])(v4, v2[6], 8, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a2[1])(v4, *(_QWORD *)(v6 + 16), 0, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a2[1])(v4, *(_QWORD *)(v6 + 24), 0, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a2[1])(v4, *(_QWORD *)(v6 + 8), 0, 1768124502);
  ((void (__fastcall *)(__int64, _QWORD, _QWORD, __int64))a2[1])(v4, *(_QWORD *)(v6 + 40), 0, 1768124502);
  (*(void (__fastcall **)(_QWORD))(v6 + 32))(*(_QWORD *)v6);
  return 0;
}

// ==================== 0x1400015a0: CrashVpciNotificationHandler ====================
void __fastcall CrashVpciNotificationHandler(__int64 *a1, int a2, __int64 *a3)
{
  int v6; // [rsp+20h] [rbp-18h]
  int v7; // [rsp+20h] [rbp-18h]

  if ( a1 != nullptr && *a1 != 0 )
  {
    if ( *(_DWORD *)(*a1 + 792) != 0 )
    {
      if ( a2 != 0 )
      {
        if ( a2 != 1 )
        {
          if ( a2 == 2 )
          {
            DbgPrintEx(0x98u, 0, "vpci [%s:%u] PoSstEarlyRestoreNotification\n", "CrashVpciNotificationHandler", 920);
            if ( *(_DWORD *)a3 == 5 )
              CrashVpciInitialize(a1);
            else
              DbgPrintEx(
                0x98u,
                0,
                "vpci [%s:%u] PoSstEarlyRestoreNotification: Got callback for unexpected power state %d\n",
                "CrashVpciNotificationHandler",
                931,
                *(_DWORD *)a3);
          }
        }
        else
        {
          DbgPrintEx(0x98u, 0, "vpci [%s:%u] PoSstHiberMarkMemoryNotification\n", "CrashVpciNotificationHandler", 912);
          CrashVpciMarkMemory((__int64)a1, a3);
        }
      }
      else
      {
        v7 = 916;
        DbgPrintEx(0x98u, 0, "vpci [%s:%u] PoSstHiberDiscardMemoryNotification\n", "CrashVpciNotificationHandler", v7);
      }
    }
    else
    {
      v6 = 905;
      DbgPrintEx(0x98u, 0, "vpci [%s:%u] Exiting: not on hiberpath\n", "CrashVpciNotificationHandler", v6);
    }
  }
}

// ==================== 0x1400016d8: CrashVpciPrepareHardware ====================
__int64 __fastcall CrashVpciPrepareHardware(__int64 *a1)
{
  __int64 v1; // r14
  __int64 v3; // rdi
  int v4; // ebx
  unsigned int v5; // eax
  int *v6; // rsi
  int v7; // ecx
  unsigned int v8; // eax
  unsigned int v10; // [rsp+30h] [rbp-30h] BYREF
  __int64 v11; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v12[4]; // [rsp+40h] [rbp-20h] BYREF

  v1 = *a1;
  v11 = 0;
  DbgPrintEx(0x98u, 0, "vpci [%s:%u] Early Restore: Prepare Hardware\n", "CrashVpciPrepareHardware", 625);
  v3 = *(_QWORD *)(v1 + 272);
  v4 = *(_DWORD *)(v1 + 280);
  DbgPrintEx(0x98u, 0, "vpci [%s:%u] TranslatePacket: Slot %d\n", "CrashVpciPrepareHardware", 634, *(_DWORD *)(v3 + 4));
  v5 = *((_DWORD *)a1 + 2);
  v6 = (int *)a1[2];
  v10 = v5;
  DbgPrintEx(
    0x98u,
    0,
    "vpci [%s:%u] (crash) Send translatePacket (VpciMsgAssignedResourcesXxx)\n",
    "CrashVpciPrepareHardware",
    654);
  v7 = CrashVpciSendPacketSync(v1, v3, v4, (_DWORD)v6, (__int64)&v10);
  if ( v7 >= 0 )
  {
    if ( v10 >= 4 )
    {
      v7 = *v6;
      if ( *v6 >= 0 )
      {
        v12[0] = 1112080388;
        v12[2] = 1;
        v12[1] = *(_DWORD *)v1;
        v10 = 8;
        DbgPrintEx(
          0x98u,
          0,
          "vpci [%s:%u] (crash) Send VpciMsgDevicePowerStateChange\n",
          "CrashVpciPrepareHardware",
          673);
        v7 = CrashVpciSendPacketSync(v1, (unsigned int)v12, 12, (unsigned int)&v11, (__int64)&v10);
        if ( v7 >= 0 )
        {
          v8 = v11;
          if ( v10 < 4 )
            return (unsigned int)-1073741823;
          return v8;
        }
      }
    }
    else
    {
      return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v7;
}

// ==================== 0x140001880: CrashVpciReceivePacket ====================
__int64 __fastcall CrashVpciReceivePacket(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _DWORD *a5)
{
  unsigned int v5; // ebx
  _DWORD *v6; // rdi
  unsigned int v10; // esi
  __int64 v11; // r15

  v5 = 0;
  v6 = a5;
  v10 = 0;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  if ( a5 == nullptr || a4 == 0 || a3 == 0 )
    return 3221225485LL;
  while ( 1 )
  {
    LODWORD(a5) = *v6;
    if ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, __int64, _DWORD **))(v11 + 24))(
           *(_QWORD *)v11,
           a2,
           a3,
           a4,
           &a5) != 0 )
      break;
    if ( v10 >= 0x4E20 )
      return (unsigned int)-1073741823;
    ++v10;
    KeStallExecutionProcessor(0x32u);
  }
  if ( (unsigned int)a5 <= *v6 )
    *v6 = (_DWORD)a5;
  else
    return (unsigned int)-2147483643;
  return v5;
}

// ==================== 0x140001954: CrashVpciSendPacket ====================
__int64 __fastcall CrashVpciSendPacket(__int64 a1, __int64 a2, int a3)
{
  unsigned int v3; // ebx
  unsigned int v6; // edi
  __int64 v7; // r14

  v3 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  if ( a2 == 0 )
    return 3221225485LL;
  while ( (*(unsigned __int8 (__fastcall **)(_QWORD, __int64, __int64, __int64, int, _QWORD, _DWORD))(v7 + 16))(
            *(_QWORD *)v7,
            2,
            1,
            a2,
            a3,
            0,
            0) == 0 )
  {
    if ( v6 >= 0x4E20 )
      return (unsigned int)-1073741643;
    ++v6;
    KeStallExecutionProcessor(0x32u);
  }
  return v3;
}

// ==================== 0x1400019fc: CrashVpciSendPacketSync ====================
__int64 __fastcall CrashVpciSendPacketSync(__int64 a1, __int64 a2, int a3, __int64 a4, unsigned int *a5)
{
  int v7; // edx
  unsigned int *v8; // rbx
  int v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+10h] BYREF

  v10 = 0;
  v11 = 0;
  v7 = CrashVpciSendPacket(a1, a2, a3);
  if ( v7 >= 0 )
  {
    v8 = a5;
    while ( 1 )
    {
      v12 = *v8;
      v7 = CrashVpciReceivePacket(a1, (__int64)&v10, (__int64)&v11, a4, &v12);
      if ( v7 < 0 )
        break;
      if ( v11 == 1 )
      {
        if ( v10 != 3 )
          __fastfail(0x3Au);
        *v8 = v12;
        return (unsigned int)v7;
      }
      if ( v12 < 4 )
        return (unsigned int)-1073741823;
    }
  }
  return (unsigned int)v7;
}

// ==================== 0x140001aa0: VscProxyHandleIoctlRescanBus ====================
__int64 VscProxyHandleIoctlRescanBus()
{
  __int64 result; // rax
  _QWORD *v1; // rdi
  _QWORD *i; // rbx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             VpciCtrlDev,
             off_140010018);
  v1 = (_QWORD *)(result + 16);
  for ( i = *(_QWORD **)(result + 16); i != v1; i = (_QWORD *)*i )
    result = FdoReportDeviceProxyPrefixChanged(i);
  return result;
}

// ==================== 0x1400020e8: Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline()
{
  if ( ((__int64)WPP_MAIN_CB.Dpc.DpcData & 0x10) != 0 )
    return (__int64)WPP_MAIN_CB.Dpc.DpcData & 1;
  else
    return Feature_VpciVscBootDiskHibernation__private_IsEnabledFallback(LODWORD(WPP_MAIN_CB.Dpc.DpcData), 3);
}

// ==================== 0x140002120: Feature_VpciVscBootDiskHibernation__private_IsEnabledFallback ====================
__int64 __fastcall Feature_VpciVscBootDiskHibernation__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}

// ==================== 0x140002360: WppClassicProviderCallback ====================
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

// ==================== 0x1400023bc: wil_details_FeatureReporting_RecordUsageInCache ====================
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

// ==================== 0x1400026b0: wil_details_FeatureReporting_ReportUsageToService ====================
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

// ==================== 0x1400027d8: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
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

// ==================== 0x1400028c8: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x140002b80: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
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

// ==================== 0x140002be4: wil_details_IsEnabledFallback ====================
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

// ==================== 0x140002c78: wil_details_RecordCachedUsage ====================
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

// ==================== 0x140002dd0: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x140002e60: FdoDeviceDestroy ====================
__int64 __fastcall FdoDeviceDestroy(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a1,
             off_140010040);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    return WPP_RECORDER_SF_qq(
             WPP_GLOBAL_Control->DeviceExtension,
             v2,
             1,
             11,
             (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
             result,
             (char)KeGetCurrentThread());
  }
  return result;
}

// ==================== 0x140002ee0: FdoInvalidateBlockIndicate ====================
__int64 __fastcall FdoInvalidateBlockIndicate(__int64 a1, __int64 a2)
{
  KIRQL v4; // al
  __int64 v5; // rsi
  KIRQL v6; // bp
  __int64 v7; // rcx
  _QWORD *v8; // rax
  KIRQL v10; // bp
  int v11; // eax
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF
  __int64 *v13; // [rsp+70h] [rbp+18h] BYREF

  v13 = nullptr;
  v12 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    a1,
    1129008194,
    2087,
    "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 360));
  v5 = *(_QWORD *)(a2 + 368);
  v6 = v4;
  if ( v5 != 0
    && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 1264))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 344),
         &v12) >= 0 )
  {
    *(_QWORD *)(a2 + 368) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 360), v6);
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 **, _QWORD))(WdfFunctions_01033 + 2160))(
           WdfDriverGlobals,
           v12,
           8,
           &v13,
           0) >= 0 )
    {
      v7 = _InterlockedExchange64((volatile __int64 *)(a2 + 352), 0);
      *v13 = v7;
      if ( v7 != 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2200))(
          WdfDriverGlobals,
          v12,
          8);
        v8 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                         WdfDriverGlobals,
                         v5,
                         off_140010090);
        *v8 = a1;
        v8[1] = a2;
        v8[2] = v12;
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(
                 WdfDriverGlobals,
                 v5);
      }
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 360), v6);
  }
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 360));
  if ( v5 != 0 )
    *(_QWORD *)(a2 + 368) = v5;
  if ( v12 != 0 )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 2264))(WdfDriverGlobals);
    if ( v11 < 0 )
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
        WdfDriverGlobals,
        v12,
        (unsigned int)v11);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 360), v10);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033
                                                                                                 + 1648))(
           WdfDriverGlobals,
           a1,
           1129008194,
           2184,
           "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
}

// ==================== 0x140003150: FdoInvalidateBlockWorker ====================
__int64 __fastcall FdoInvalidateBlockWorker(__int64 a1)
{
  __int64 *v2; // rax
  __int64 v3; // rbp
  __int64 v4; // rdi
  KIRQL v5; // al

  v2 = (__int64 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    a1,
                    off_140010090);
  v3 = *v2;
  v4 = v2[1];
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(WdfDriverGlobals, v2[2], 0);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 360));
  *(_QWORD *)(v4 + 368) = a1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 360), v5);
  FdoInvalidateBlockIndicate(v3, v4);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033
                                                                                                 + 1648))(
           WdfDriverGlobals,
           v3,
           1129008194,
           2239,
           "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
}

// ==================== 0x140003240: FdoProtocolCommunication ====================
__int64 __fastcall FdoProtocolCommunication(__int64 a1)
{
  int v2; // edx
  int v3; // eax
  int v4; // edx
  unsigned int v5; // ebx
  int v6; // r9d
  char v7; // al
  int v8; // r9d
  int v9; // r9d
  __int64 v10; // rsi
  int *i; // r14
  int v12; // eax
  __int64 v13; // rcx
  int v14; // r8d
  int v15; // ecx
  char v17; // [rsp+30h] [rbp-10h]
  unsigned int v18; // [rsp+80h] [rbp+40h] BYREF
  int v19; // [rsp+88h] [rbp+48h] BYREF
  int v20; // [rsp+8Ch] [rbp+4Ch]
  __int64 v21; // [rsp+90h] [rbp+50h] BYREF

  v21 = 0;
  v20 = 65542;
  v19 = 1112080403;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      4,
      6,
      18,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v2,
        6,
        19,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        a1,
        v20);
    }
  }
  v18 = 8;
  v3 = VmbChannelSendSynchronousRequest(*(_QWORD *)(a1 + 40), &v19, 8, 0, 1, &v21, &v18, 0);
  v5 = v3;
  if ( v3 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v5;
    v6 = 20;
LABEL_36:
    v14 = 2;
    LOBYTE(v4) = 2;
LABEL_37:
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      v14,
      v6,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a1,
      v3);
    return v5;
  }
  v7 = v18;
  if ( v18 >= 8 )
  {
    v5 = v21;
    if ( (int)v21 < 0 )
    {
      if ( (_DWORD)v21 != -1073741735 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v4) = 2;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v4,
            1,
            23,
            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
            a1,
            v21);
        }
        return v5;
      }
      v10 = 0;
      for ( i = dword_14000D658; ; ++i )
      {
        v12 = *i;
        v20 = *i;
        v19 = 1112080403;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v4) = 4;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v4,
            6,
            24,
            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
            a1,
            v12);
        }
        v13 = *(_QWORD *)(a1 + 40);
        v18 = 8;
        v3 = VmbChannelSendSynchronousRequest(v13, &v19, 8, 0, 1, &v21, &v18, 0);
        v5 = v3;
        if ( v3 < 0 )
          break;
        v7 = v18;
        if ( v18 < 8 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return (unsigned int)-1073741823;
          v8 = 26;
          goto LABEL_10;
        }
        LOBYTE(v3) = v21;
        v5 = v21;
        if ( (int)v21 >= 0 )
        {
          v15 = dword_14000D658[v10];
          *(_DWORD *)(a1 + 24) = v15;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v5;
          v9 = 27;
          v17 = v15;
          goto LABEL_15;
        }
        if ( (_DWORD)v21 != -1073741735 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return v5;
          v6 = 28;
          LOBYTE(v4) = 2;
          v14 = 1;
          goto LABEL_37;
        }
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= 6 )
          return v5;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v5;
      v6 = 25;
      goto LABEL_36;
    }
    *(_DWORD *)(a1 + 24) = 65542;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 22;
      v17 = 6;
LABEL_15:
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        1,
        v9,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        a1,
        v17);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 21;
LABEL_10:
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        2,
        v8,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        a1,
        v7);
    }
    return (unsigned int)-1073741823;
  }
  return v5;
}

// ==================== 0x14000355c: FdoReadConfig ====================
void __fastcall FdoReadConfig(__int64 a1, int a2, _BYTE *a3, unsigned int a4, unsigned int Size)
{
  __int64 v6; // rdi
  KIRQL v9; // r15
  _DWORD *v10; // rcx
  _BYTE *v11; // rdx
  unsigned int v12; // r8d
  int v13; // r9d
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF

  v6 = a4;
  v9 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 112));
  v10 = *(_DWORD **)(a1 + 176);
  if ( v10 != nullptr )
  {
    *v10 = a2;
    v11 = (char *)v10 + v6 + 4096;
    _InterlockedOr(v14, 0);
    v12 = Size;
    while ( v12 != 0 )
    {
      v13 = PCIDeref[4 * (v6 & 3) + (v12 & 3)];
      if ( (_BYTE)v13 != 0 )
      {
        if ( v13 == 1 )
        {
          *a3 = *v11;
        }
        else if ( v13 == 2 )
        {
          *(_WORD *)a3 = *(_WORD *)v11;
        }
      }
      else
      {
        LOBYTE(v13) = 4;
        *(_DWORD *)a3 = *(_DWORD *)v11;
      }
      LOBYTE(v6) = v13 + v6;
      v12 -= (unsigned __int8)v13;
      a3 += (unsigned __int8)v13;
      v11 += (unsigned __int8)v13;
    }
  }
  else
  {
    memset(a3, 255, Size);
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 112));
  KeLowerIrql(v9);
}

// ==================== 0x140003674: FdoWriteConfig ====================
void __fastcall FdoWriteConfig(__int64 a1, int a2, _BYTE *a3, unsigned int a4, int a5)
{
  __int64 v6; // rdi
  KIRQL v9; // r15
  _DWORD *v10; // r8
  _BYTE *v11; // rdx
  int v13; // r9d
  signed __int32 v14[14]; // [rsp+0h] [rbp-38h] BYREF

  v6 = a4;
  v9 = KfRaiseIrql(0xFu);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 112));
  v10 = *(_DWORD **)(a1 + 176);
  if ( v10 != nullptr )
  {
    *v10 = a2;
    v11 = (char *)v10 + v6 + 4096;
    _InterlockedOr(v14, 0);
    while ( a5 != 0 )
    {
      v13 = PCIDeref[4 * (v6 & 3) + (a5 & 3)];
      if ( (_BYTE)v13 != 0 )
      {
        if ( v13 == 1 )
        {
          *v11 = *a3;
        }
        else
        {
          if ( v13 != 2 )
            goto LABEL_10;
          *(_WORD *)v11 = *(_WORD *)a3;
        }
      }
      else
      {
        LOBYTE(v13) = 4;
        *(_DWORD *)v11 = *(_DWORD *)a3;
      }
      _InterlockedOr(v14, 0);
LABEL_10:
      LOBYTE(v6) = v13 + v6;
      a5 -= (unsigned __int8)v13;
      a3 += (unsigned __int8)v13;
      v11 += (unsigned __int8)v13;
    }
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 112));
  KeLowerIrql(v9);
}

// ==================== 0x140003780: GetCompletionStatus ====================
__int64 __fastcall GetCompletionStatus(int a1, unsigned int *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  int v4; // r9d
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  v3 = a1;
  if ( a1 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v3;
    v4 = 77;
LABEL_11:
    WPP_RECORDER_SF_dq(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)a2, a3, v4);
    return v3;
  }
  if ( a3 >= 4 )
  {
    v3 = *a2;
    if ( (*a2 & 0x80000000) == 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v3;
    v4 = 79;
    goto LABEL_11;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_Dq(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      2,
      78,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a3,
      (char)retaddr);
  return 3221225473LL;
}

// ==================== 0x140003850: VpciAddResourceRequirements ====================
__int64 __fastcall VpciAddResourceRequirements(__int64 a1, __int64 a2)
{
  int v4; // ebx
  char v5; // al
  int v6; // edx
  int v7; // r9d
  __int64 v9; // [rsp+40h] [rbp-30h] BYREF
  __int16 v10; // [rsp+48h] [rbp-28h] BYREF
  char v11; // [rsp+4Ah] [rbp-26h]
  char v12; // [rsp+4Bh] [rbp-25h]
  __int16 v13; // [rsp+4Ch] [rbp-24h]
  __int16 v14; // [rsp+4Eh] [rbp-22h]
  int v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+54h] [rbp-1Ch]
  __m128i v17; // [rsp+58h] [rbp-18h]

  v12 = 0;
  v14 = 0;
  v9 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 2352))(
         WdfDriverGlobals,
         a2,
         0,
         &v9);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2304))(
           WdfDriverGlobals,
           a2,
           v9);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)v4;
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a1,
             off_140010040);
      v7 = 75;
      goto LABEL_4;
    }
    v16 = 0x2000;
    v15 = 0x2000;
    v10 = 768;
    v11 = 1;
    v13 = 0;
    v17 = (__m128i)_xmm_ffffffffffffffff0000000000000000;
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int16 *))(WdfFunctions_01033 + 2360))(
           WdfDriverGlobals,
           v9,
           &v10);
    if ( v4 >= 0 )
      return 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a1,
             off_140010040);
      v7 = 76;
      goto LABEL_4;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           a1,
           off_140010040);
    v7 = 74;
LABEL_4:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      1,
      v7,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v5,
      v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x140003a50: VpciChannelClosed ====================
__int64 __fastcall VpciChannelClosed(__int64 a1)
{
  char Pointer; // al
  int v3; // edx
  __int128 v5; // [rsp+40h] [rbp-38h] BYREF
  __int64 v6; // [rsp+50h] [rbp-28h]
  int v7; // [rsp+58h] [rbp-20h]

  v5 = 0;
  v6 = 0;
  v7 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    Pointer = VmbChannelGetPointer();
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      6,
      33,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a1,
      Pointer);
  }
  return FdoReportDevices(a1, &v5, 28);
}

// ==================== 0x140003af8: VpciCompletionBufferCreate ====================
unsigned int *__fastcall VpciCompletionBufferCreate(int a1)
{
  char v1; // di
  unsigned int v2; // ebx
  unsigned int *result; // rax
  int v4; // edx

  v1 = a1;
  v2 = (a1 + 7) & 0xFFFFFFF8;
  result = (unsigned int *)ExAllocatePool2(64, v2 + 16, 1768124502);
  if ( result != nullptr )
  {
    *result = v2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        1,
        104,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v1);
    return nullptr;
  }
  return result;
}

// ==================== 0x140003b80: VpciD0Entry ====================
__int64 __fastcall VpciD0Entry(__int64 a1, char a2)
{
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rbx
  int v7; // eax
  int v8; // edx
  unsigned int CompletionStatus; // edi
  int v10; // edx
  int v11; // r9d
  int v12; // r8d
  int v13; // eax
  unsigned int v15; // [rsp+40h] [rbp-40h] BYREF
  __int64 v16; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v17[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-28h]
  __m128i v19; // [rsp+60h] [rbp-20h] BYREF
  int v20; // [rsp+70h] [rbp-10h]
  int v21; // [rsp+74h] [rbp-Ch]

  v16 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  v6 = v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      2,
      80,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v4,
      a2);
  }
  if ( *(_BYTE *)(v6 + 104) != 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      2,
      81,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v6);
  }
  v7 = VmbChannelEnable(*(_QWORD *)(v6 + 40));
  CompletionStatus = v7;
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        82,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v7);
    }
    return CompletionStatus;
  }
  VmbChannelGetInterfaceInstance(*(_QWORD *)(v6 + 40), v6 + 48);
  v20 = 5;
  v19 = (__m128i)GUID_BUS_TYPE_PCI;
  v21 = *(unsigned __int16 *)(v6 + 52) << 8;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __m128i *))(WdfFunctions_01033 + 680))(
    WdfDriverGlobals,
    a1,
    &v19);
  CompletionStatus = FdoProtocolCommunication(v6);
  if ( (CompletionStatus & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return CompletionStatus;
    v11 = 83;
    LOBYTE(v10) = 2;
    v12 = 1;
LABEL_16:
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      v12,
      v11,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v6,
      CompletionStatus);
    return CompletionStatus;
  }
  v17[1] = 0;
  v17[0] = 1112080391;
  v18 = *(_QWORD *)(v6 + 184);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      6,
      84,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v6);
  }
  v15 = 8;
  v13 = VmbChannelSendSynchronousRequest(*(_QWORD *)(v6 + 40), v17, 16, 0, 1, &v16, &v15, 0);
  CompletionStatus = GetCompletionStatus(v13, (unsigned int *)&v16, v15);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 85;
    v12 = 6;
    LOBYTE(v10) = 4;
    goto LABEL_16;
  }
  return CompletionStatus;
}

// ==================== 0x140003e20: VpciEvtChannelProcessPacket ====================
__int64 __fastcall VpciEvtChannelProcessPacket(__int64 a1, __int64 a2, _DWORD *a3, unsigned int a4)
{
  _QWORD *Pointer; // rax
  __int64 v9; // r12
  int v10; // edx
  __int64 v12; // rdx
  int v13[4]; // [rsp+50h] [rbp-38h] BYREF

  Pointer = (_QWORD *)VmbChannelGetPointer();
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *Pointer,
         off_140010040);
  if ( KeGetCurrentIrql() != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LOBYTE(v10) = 5;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        6,
        29,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v9,
        a2);
    }
    return VmbChannelPacketDeferToPassive(a2);
  }
  if ( a4 < 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        6,
        30,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v9,
        a4);
    }
    v13[0] = -1073741789;
    goto LABEL_29;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      6,
      31,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v9,
      *a3,
      a2,
      (char)KeGetCurrentThread());
  switch ( *a3 )
  {
    case 0x42490000:
      FdoReportDevices(a1, a3, a4);
      goto LABEL_28;
    case 0x4249000B:
      v12 = 5;
      goto LABEL_26;
    case 0x4249000C:
      v12 = 6;
      goto LABEL_26;
    case 0x4249000D:
      v12 = 7;
LABEL_26:
      FdoSimplePdoMessage(a1, v12, a3, a4);
      goto LABEL_28;
    case 0x42490012:
      if ( a4 >= 0x10 )
        FdoInvalidateBlockMessage(a1, a3);
      goto LABEL_28;
    default:
      break;
  }
  if ( *a3 == 1112080409 && *(_DWORD *)(v9 + 24) >= 0x10003u )
  {
    FdoReportDevices2(a1, a3, a4);
LABEL_28:
    v13[0] = 0;
    goto LABEL_29;
  }
  v13[0] = -1073741637;
LABEL_29:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      6,
      32,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v9,
      a2);
  }
  return VmbChannelPacketComplete(a2, v13, 4);
}

// ==================== 0x140004094: VpciPacketCreate ====================
__int64 __fastcall VpciPacketCreate(__int64 a1, int a2)
{
  int v3; // edx
  __int64 v4; // rbx
  int v6; // edx
  _QWORD *Pool2; // rdi
  unsigned int *v8; // rax

  v4 = VmbPacketAllocate();
  if ( v4 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        1,
        102,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids);
    }
    return 0;
  }
  Pool2 = (_QWORD *)ExAllocatePool2(64, 32, 1768124502);
  if ( Pool2 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        1,
        103,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids);
    }
    goto LABEL_8;
  }
  if ( a2 != 0 )
  {
    v8 = VpciCompletionBufferCreate(a2);
    if ( v8 == nullptr )
    {
      ExFreePoolWithTag(Pool2, 0x69637056u);
LABEL_8:
      VmbPacketFree(v4);
      return 0;
    }
  }
  else
  {
    v8 = nullptr;
  }
  Pool2[3] = v8;
  VmbPacketSetPointer(v4, Pool2);
  return v4;
}

// ==================== 0x1400041b8: VpciPacketDestroy ====================
__int64 __fastcall VpciPacketDestroy(__int64 a1)
{
  _QWORD *Pointer; // rbx
  void *v3; // rcx

  Pointer = (_QWORD *)VmbPacketGetPointer();
  v3 = (void *)Pointer[3];
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x69637056u);
    Pointer[3] = 0;
  }
  ExFreePoolWithTag(Pointer, 0x69637056u);
  VmbPacketSetPointer(a1, 0);
  return VmbPacketFree(a1);
}

// ==================== 0x140004240: VpciReleaseHardware ====================
__int64 __fastcall VpciReleaseHardware(__int64 a1)
{
  __int64 v1; // rbp
  KIRQL v2; // si
  void *v3; // rdi

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  if ( *(_QWORD *)(v1 + 176) != 0 )
  {
    v2 = KfRaiseIrql(0xFu);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v1 + 112));
    v3 = *(void **)(v1 + 176);
    *(_QWORD *)(v1 + 176) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v1 + 112));
    KeLowerIrql(v2);
    MmUnmapIoSpace(v3, 0x2000u);
  }
  return 0;
}

// ==================== 0x140004310: VpciSetAcs ====================
__int64 VpciSetAcs()
{
  return 0;
}

// ==================== 0x140004320: VpciSelfManagedIoInit ====================
__int64 __fastcall VpciSelfManagedIoInit(__int64 a1)
{
  char v1; // al
  int v2; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      93,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v1);
  }
  return 0;
}

// ==================== 0x1400043a0: VpciSelfManagedIoRestart ====================
__int64 __fastcall VpciSelfManagedIoRestart(__int64 a1)
{
  char v1; // al
  int v2; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      94,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v1);
  }
  return 0;
}

// ==================== 0x140004420: VpciSelfManagedIoSuspend ====================
__int64 __fastcall VpciSelfManagedIoSuspend(__int64 a1)
{
  char v1; // al
  int v2; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      95,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v1);
  }
  return 0;
}

// ==================== 0x1400054b0: VpciGetTableEntry ====================
__int64 __fastcall VpciGetTableEntry(__int64 a1, unsigned int a2, int *a3, bool *a4)
{
  int v4; // ecx

  if ( *(_BYTE *)(a1 + 303) != 0 || a2 >= *(_DWORD *)(a1 + 328) )
    return 3221225485LL;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 336) + 4LL * a2);
  *a3 = v4 & 0x7FFFFFFF;
  *a4 = v4 < 0;
  return 0;
}

// ==================== 0x1400054f0: VpciGetTableSize ====================
__int64 __fastcall VpciGetTableSize(__int64 a1, _DWORD *a2)
{
  if ( *(_BYTE *)(a1 + 303) != 0 )
    return 3221225485LL;
  *a2 = *(_DWORD *)(a1 + 328);
  return 0;
}

// ==================== 0x140005520: VpciMaskTableEntry ====================
__int64 __fastcall VpciMaskTableEntry(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v4; // rcx
  _DWORD *v5; // roff
  __int64 v6; // rdx
  __int128 *v7; // rdi
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rsi
  __int128 *v11; // rsi
  _DWORD *v12; // rdi
  __int64 i; // rcx
  __int128 v15; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(_BYTE *)(a1 + 303) == 0;
  v15 = 0;
  if ( !v2 || a2 >= *(_DWORD *)(a1 + 328) )
    return 3221225485LL;
  v4 = a2;
  v5 = (_DWORD *)(*(_QWORD *)(a1 + 336) + 4LL * a2);
  *v5 |= 0x80000000;
  v6 = *(_QWORD *)(a1 + 312);
  v7 = &v15;
  v8 = (_DWORD *)(16 * v4 + v6);
  v9 = 4;
  v10 = v8;
  while ( v9 != 0 )
  {
    *(_DWORD *)v7 = *v10++;
    v7 = (__int128 *)((char *)v7 + 4);
    --v9;
  }
  HIDWORD(v15) |= 1u;
  v11 = &v15;
  v12 = v8;
  for ( i = 4; i != 0; --i )
  {
    *v12 = *(_DWORD *)v11;
    v11 = (__int128 *)((char *)v11 + 4);
    ++v12;
  }
  _InterlockedOr((volatile signed __int32 *)&v15, 0);
  return 0;
}

// ==================== 0x1400055c0: VpciSetTableEntry ====================
__int64 __fastcall VpciSetTableEntry(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v5; // rcx
  __int64 *v6; // rdi
  unsigned int v7; // r8d
  __int64 v8; // rcx
  __int64 v9; // r11
  _DWORD *v10; // rsi
  __int64 v11; // rcx
  __int64 *v12; // rsi
  int v13; // eax
  _DWORD *v14; // rdi
  __int64 v15; // rcx
  __int64 *v16; // rsi
  _DWORD *v17; // rdi
  __int64 i; // rcx
  __int64 v20; // [rsp+0h] [rbp-38h] BYREF
  int v21; // [rsp+8h] [rbp-30h]
  unsigned int v22; // [rsp+Ch] [rbp-2Ch]

  v22 = 0;
  if ( *(_BYTE *)(a1 + 303) != 0 || a2 >= *(_DWORD *)(a1 + 328) || a3 >= *(_DWORD *)(a1 + 504) )
    return 3221225485LL;
  v5 = *(_QWORD *)(a1 + 336);
  v6 = &v20;
  v7 = *(_DWORD *)(v5 + 4LL * a2) & 0x80000000;
  *(_DWORD *)(v5 + 4LL * a2) = v7 | a3;
  v8 = 4;
  v9 = 16LL * a2 + *(_QWORD *)(a1 + 312);
  v10 = (_DWORD *)v9;
  while ( v8 != 0 )
  {
    *(_DWORD *)v6 = *v10++;
    v6 = (__int64 *)((char *)v6 + 4);
    --v8;
  }
  v11 = *(_QWORD *)(a1 + 320);
  v20 = *(_QWORD *)(v11 + 16LL * a3);
  v21 = *(_DWORD *)(v11 + 16LL * a3 + 8);
  if ( v7 == 0 )
  {
    v12 = &v20;
    v13 = v22 | 1;
    v14 = (_DWORD *)v9;
    v15 = 4;
    v22 |= 1u;
    while ( v15 != 0 )
    {
      *v14 = *(_DWORD *)v12;
      v12 = (__int64 *)((char *)v12 + 4);
      ++v14;
      --v15;
    }
    _InterlockedOr((volatile signed __int32 *)&v20, 0);
    v22 = v13 & 0xFFFFFFFE;
  }
  v16 = &v20;
  v17 = (_DWORD *)v9;
  for ( i = 4; i != 0; --i )
  {
    *v17 = *(_DWORD *)v16;
    v16 = (__int64 *)((char *)v16 + 4);
    ++v17;
  }
  _InterlockedOr((volatile signed __int32 *)&v20, 0);
  return 0;
}

// ==================== 0x1400056c0: VpciUnmaskTableEntry ====================
__int64 __fastcall VpciUnmaskTableEntry(__int64 a1, unsigned int a2)
{
  bool v2; // zf
  __int64 v4; // rcx
  _DWORD *v5; // roff
  __int64 v6; // rdx
  __int128 *v7; // rdi
  _DWORD *v8; // rdx
  __int64 v9; // rcx
  _DWORD *v10; // rsi
  __int128 *v11; // rsi
  _DWORD *v12; // rdi
  __int64 i; // rcx
  __int128 v15; // [rsp+0h] [rbp-28h] BYREF

  v2 = *(_BYTE *)(a1 + 303) == 0;
  v15 = 0;
  if ( !v2 || a2 >= *(_DWORD *)(a1 + 328) )
    return 3221225485LL;
  v4 = a2;
  v5 = (_DWORD *)(*(_QWORD *)(a1 + 336) + 4LL * a2);
  *v5 &= ~0x80000000;
  v6 = *(_QWORD *)(a1 + 312);
  v7 = &v15;
  v8 = (_DWORD *)(16 * v4 + v6);
  v9 = 4;
  v10 = v8;
  while ( v9 != 0 )
  {
    *(_DWORD *)v7 = *v10++;
    v7 = (__int128 *)((char *)v7 + 4);
    --v9;
  }
  HIDWORD(v15) &= ~1u;
  v11 = &v15;
  v12 = v8;
  for ( i = 4; i != 0; --i )
  {
    *v12 = *(_DWORD *)v11;
    v11 = (__int128 *)((char *)v11 + 4);
    ++v12;
  }
  _InterlockedOr((volatile signed __int32 *)&v15, 0);
  return 0;
}

// ==================== 0x140005760: AssignedResourcesCompletion ====================
void __fastcall AssignedResourcesCompletion(__int64 a1, int a2, unsigned int *a3, unsigned int a4)
{
  size_t v4; // rsi
  __int64 Pointer; // r14
  __int64 v8; // rdi
  int v9; // edx
  void *v10; // rcx

  v4 = a4;
  Pointer = VmbPacketGetPointer();
  v8 = *(_QWORD *)Pointer;
  *(_DWORD *)(v8 + 464) = GetCompletionStatus(a2, a3, v4);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v9, 2, 114);
  }
  v10 = (void *)(*(_QWORD *)(Pointer + 24) + 8LL);
  *(_DWORD *)(Pointer + 16) = v4;
  memmove(v10, a3, v4);
  IoQueueWorkItem(*(PIO_WORKITEM *)(v8 + 472), PdoAssignedResourcesWorkItem, DelayedWorkQueue, (PVOID)v8);
}

// ==================== 0x140005840: Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline()
{
  if ( (WPP_MAIN_CB.ActiveThreadCount & 0x10) != 0 )
    return WPP_MAIN_CB.ActiveThreadCount & 1;
  else
    return Feature_CvmDmaBouncing__private_IsEnabledFallback(WPP_MAIN_CB.ActiveThreadCount, 3);
}

// ==================== 0x140005878: Feature_CvmDmaBouncing__private_IsEnabledFallback ====================
__int64 __fastcall Feature_CvmDmaBouncing__private_IsEnabledFallback(__int64 a1, int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_CvmDmaBouncing__private_descriptor);
}

// ==================== 0x140005894: PdoAssignResources ====================
__int64 __fastcall PdoAssignResources(int *Context)
{
  __int64 Pointer; // rdi
  int v3; // edx
  int updated; // esi
  int v5; // edx
  int v6; // r9d
  __int64 v7; // rdi
  __int64 v8; // r8
  __int64 v9; // rcx

  Pointer = VmbPacketGetPointer(*((_QWORD *)Context + 32));
  if ( (unsigned __int8)PdoRunStateMachine(Context) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        2,
        115,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)Context);
    }
    return (unsigned int)-1073741436;
  }
  KeWaitForSingleObject(Context + 110, Executive, 0, 0, nullptr);
  updated = Context[116];
  if ( updated < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)updated;
    v6 = 116;
LABEL_19:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      2,
      v6,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)Context,
      updated);
    return (unsigned int)updated;
  }
  v7 = *(_QWORD *)(Pointer + 24);
  if ( *(_DWORD *)(*((_QWORD *)Context + 6) + 24LL) < 0x10002u )
  {
    LODWORD(v8) = *(_DWORD *)(v7 + 136);
    while ( (_DWORD)v8 != 0 )
    {
      v8 = (unsigned int)(v8 - 1);
      v9 = 9 * v8;
      *(_WORD *)(v7 + 8 * v9 + 144) = *(_WORD *)(v7 + 16LL * (unsigned int)v8 + 144);
      *(_WORD *)(v7 + 8 * v9 + 146) = *(_WORD *)(v7 + 16LL * (unsigned int)v8 + 146);
      *(_DWORD *)(v7 + 8 * v9 + 148) = *(_DWORD *)(v7 + 16LL * (unsigned int)v8 + 148);
      *(_QWORD *)(v7 + 8 * v9 + 152) = *(_QWORD *)(v7 + 16LL * (unsigned int)v8 + 152);
    }
  }
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() == 0
    || *((_BYTE *)Context + 832) == 0
    || Context[198] == 0 && Context[197] == 0 )
  {
    updated = PdoUpdateInterruptTranslations(
                (_DWORD)Context,
                *(_DWORD *)(v7 + 136),
                (int)v7 + 144,
                Context[74],
                *((_QWORD *)Context + 36));
    if ( updated < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 117;
      goto LABEL_19;
    }
  }
  return (unsigned int)updated;
}

// ==================== 0x140005a78: PdoCheckReadWriteQueue ====================
void __fastcall PdoCheckReadWriteQueue(_QWORD *a1)
{
  KSPIN_LOCK *v1; // rdi
  int v3; // eax
  int v4; // edx
  __int16 v5; // ax
  unsigned int Block; // eax
  KIRQL v7; // al
  KIRQL v8; // al
  __int64 v9; // r14
  KIRQL v10; // si
  __int64 v11; // [rsp+30h] [rbp-40h] BYREF
  __int128 v12; // [rsp+38h] [rbp-38h] BYREF
  __int128 v13; // [rsp+48h] [rbp-28h]
  __int64 v14; // [rsp+58h] [rbp-18h]

  v1 = a1 + 50;
  v11 = 0;
  v12 = 0;
  v14 = 0;
  v13 = 0;
  while ( 1 )
  {
    v8 = KeAcquireSpinLockRaiseToDpc(v1);
    v9 = a1[49];
    v10 = v8;
    if ( v9 == 0 )
      break;
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 1264))(
           WdfDriverGlobals,
           a1[47],
           &v11);
    if ( v3 < 0 )
    {
      if ( v3 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v4) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v4,
          1,
          33,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          v3);
      }
      break;
    }
    a1[49] = 0;
    KeReleaseSpinLock(v1, v10);
    v12 = 0;
    v14 = 0;
    v13 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( *(_DWORD *)WdfStructureCount > 0x33u )
      {
        LOWORD(v12) = *(_WORD *)(WdfStructures + 408);
        goto LABEL_9;
      }
      v5 = -1;
    }
    else
    {
      v5 = 40;
    }
    LOWORD(v12) = v5;
LABEL_9:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2128))(
      WdfDriverGlobals,
      v11,
      &v12);
    if ( DWORD2(v13) == 2801679 )
      Block = PdoIoctlWriteBlock(a1, v11, v9);
    else
      Block = PdoIoctlReadBlock(a1, v11, v9);
    if ( Block == 259 )
      return;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
      WdfDriverGlobals,
      v11,
      Block);
    v7 = KeAcquireSpinLockRaiseToDpc(v1);
    a1[49] = v9;
    KeReleaseSpinLock(v1, v7);
  }
  KeReleaseSpinLock(v1, v10);
}

// ==================== 0x140005c90: PdoCompleteSelfSentPnpIrp ====================
__int64 __fastcall PdoCompleteSelfSentPnpIrp(__int64 a1, __int64 a2, PIO_WORKITEM *a3)
{
  IoQueueWorkItem(a3[66], PdoSelfSentIrpCompletionWorkItem, DelayedWorkQueue, a3);
  return 3221225494LL;
}

// ==================== 0x140005cd0: PdoCompleteSyncIrp ====================
__int64 __fastcall PdoCompleteSyncIrp(__int64 a1, __int64 a2)
{
  *(_QWORD *)(*(_QWORD *)(a2 + 72) + 8LL) = *(_QWORD *)(a2 + 56);
  **(_DWORD **)(a2 + 72) = *(_DWORD *)(a2 + 48);
  KeSetEvent(*(PRKEVENT *)(a2 + 80), 0, 0);
  return 3221225494LL;
}

// ==================== 0x140005d20: PdoContextCleanup ====================
void __fastcall PdoContextCleanup(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  void *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v1,
      2,
      34,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v2,
      *(_DWORD *)(v2 + 40),
      *(_QWORD *)(v2 + 48),
      (char)KeGetCurrentThread());
  v3 = *(void **)(v2 + 496);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(v2 + 496) = 0;
  }
  v4 = *(_QWORD *)(v2 + 248);
  if ( v4 != 0 )
  {
    VpciPacketDestroy(v4);
    *(_QWORD *)(v2 + 248) = 0;
  }
  v5 = *(_QWORD *)(v2 + 256);
  if ( v5 != 0 )
  {
    VpciPacketDestroy(v5);
    *(_QWORD *)(v2 + 256) = 0;
  }
  v6 = *(_QWORD *)(v2 + 384);
  if ( v6 != 0 )
  {
    VpciPacketDestroy(v6);
    *(_QWORD *)(v2 + 384) = 0;
  }
  v7 = *(void **)(v2 + 240);
  if ( v7 != nullptr )
  {
    ExFreePoolWithTag(v7, 0x69637056u);
    *(_QWORD *)(v2 + 240) = 0;
  }
  v8 = *(void **)(v2 + 232);
  if ( v8 != nullptr )
  {
    ExFreePoolWithTag(v8, 0x69637056u);
    *(_QWORD *)(v2 + 232) = 0;
  }
}

// ==================== 0x140005e70: PdoContextDestroy ====================
void __fastcall PdoContextDestroy(__int64 a1)
{
  int v1; // edx
  _QWORD *v2; // rbx
  IRP *v3; // rcx
  struct _IO_WORKITEM *v4; // rcx
  struct _IO_WORKITEM *v5; // rcx
  struct _IO_WORKITEM *v6; // rcx

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v1,
      2,
      35,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)v2,
      v2[6],
      (char)KeGetCurrentThread());
  v3 = (IRP *)v2[51];
  if ( v3 != nullptr )
  {
    IoFreeIrp(v3);
    v2[51] = 0;
  }
  v4 = (struct _IO_WORKITEM *)v2[59];
  if ( v4 != nullptr )
  {
    IoFreeWorkItem(v4);
    v2[59] = 0;
  }
  v5 = (struct _IO_WORKITEM *)v2[66];
  if ( v5 != nullptr )
  {
    IoFreeWorkItem(v5);
    v2[66] = 0;
  }
  v6 = (struct _IO_WORKITEM *)v2[60];
  if ( v6 != nullptr )
  {
    IoFreeWorkItem(v6);
    v2[60] = 0;
  }
}

// ==================== 0x140005f80: PdoD0Entry ====================
__int64 __fastcall PdoD0Entry(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edx
  int v4; // esi
  int v5; // r8d
  int v6; // r9d
  int v7; // edx
  bool v8; // zf
  int v9; // edx
  int v10; // ebx
  int v11; // r9d
  __int64 Pointer; // rax

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3104))(WdfDriverGlobals, a1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qDDq(WPP_GLOBAL_Control->DeviceExtension, v3, v5, v6);
  if ( v4 == 3 )
  {
    if ( *(_DWORD *)(v2 + 40) == 9 )
      *(_DWORD *)(v2 + 40) = 10;
    if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0
      && *(_DWORD *)(v2 + 792) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          2,
          146,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          v2);
      }
      *(_QWORD *)(v2 + 272) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                                WdfDriverGlobals,
                                *(_QWORD *)(v2 + 264),
                                off_140010068);
    }
  }
  v8 = *(_DWORD *)(v2 + 40) == 9;
  *(_DWORD *)(v2 + 224) = 1;
  if ( v8 || (v10 = PdoAssignResources((int *)v2)) >= 0 )
  {
    *(_DWORD *)(v2 + 464) = 259;
    KeClearEvent((PRKEVENT)(v2 + 440));
    PdoSendPowerMessage(v2);
    KeWaitForSingleObject((PVOID)(v2 + 440), Executive, 0, 0, nullptr);
    v10 = *(_DWORD *)(v2 + 464);
    if ( v10 >= 0 )
    {
      Pointer = VmbPacketGetPointer(*(_QWORD *)(v2 + 256));
      v10 = PdoProgramInterrupts(
              v2,
              *(unsigned int *)(*(_QWORD *)(Pointer + 24) + 136LL),
              *(_QWORD *)(Pointer + 24) + 144LL);
      if ( v10 >= 0 )
      {
        if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 && v4 == 3 )
          *(_BYTE *)(v2 + 832) = 0;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v11 = 150;
          LOBYTE(v9) = 4;
          goto LABEL_27;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v11 = 149;
        goto LABEL_15;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 148;
      goto LABEL_15;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = 147;
LABEL_15:
    LOBYTE(v9) = 2;
LABEL_27:
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      2,
      v11,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v2,
      v10);
  }
  return (unsigned int)v10;
}

// ==================== 0x1400061f8: PdoDeactivateDevice ====================
__int64 __fastcall PdoDeactivateDevice(__int64 a1, char *a2, char *a3)
{
  bool v3; // zf
  char *v5; // rsi
  int v7; // eax
  int v8; // edx
  unsigned int v9; // ebx

  v3 = *(_DWORD *)(a1 + 224) == 1;
  *a2 = 0;
  v5 = a2;
  *a3 = 0;
  if ( !v3 )
    goto LABEL_6;
  PdoDisableInterrupts();
  *a3 = 1;
  v7 = PdoSendSynchronousPowerPacket(a1, 4);
  v9 = v7;
  if ( v7 >= 0 )
  {
    PdoFreeMsixMetadata(a1);
    *v5 = 1;
LABEL_6:
    v9 = 0;
    goto LABEL_7;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return v9;
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_qD(
    WPP_GLOBAL_Control->DeviceExtension,
    v8,
    2,
    208,
    (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
    a1,
    v7);
LABEL_7:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(a2) = 4;
    WPP_RECORDER_SF_qDDd(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      6,
      209,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      *v5,
      *a3,
      v9);
  }
  return v9;
}

// ==================== 0x140006304: PdoDisableInterrupts ====================
void __fastcall PdoDisableInterrupts(__int64 a1)
{
  __int64 *v1; // rdi
  int v3; // eax
  int v4; // r9d
  int v5; // edx
  int v6; // eax
  int v7; // r9d
  int v8; // edx
  __int128 v9; // [rsp+30h] [rbp-30h] BYREF
  __int64 v10; // [rsp+40h] [rbp-20h]
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  int v12; // [rsp+50h] [rbp-10h]

  v1 = (__int64 *)(a1 + 48);
  v11 = 0;
  v12 = 0;
  v10 = 0;
  v3 = *(unsigned __int8 *)(a1 + 301);
  v9 = 0;
  if ( (_BYTE)v3 != 0 )
  {
    FdoReadConfig(*v1, *(_DWORD *)a1, (_BYTE *)&v9 + 2, v3 + 2, 2u);
    v4 = *(unsigned __int8 *)(a1 + 301);
    v5 = *(_DWORD *)a1;
    WORD1(v9) &= ~1u;
    FdoWriteConfig(*v1, v5, (_BYTE *)&v9 + 2, v4 + 2, 2);
  }
  v6 = *(unsigned __int8 *)(a1 + 302);
  if ( (_BYTE)v6 != 0 )
  {
    FdoReadConfig(*v1, *(_DWORD *)a1, (_BYTE *)&v11 + 2, v6 + 2, 2u);
    v7 = *(unsigned __int8 *)(a1 + 302);
    v8 = *(_DWORD *)a1;
    WORD1(v11) &= ~0x8000u;
    FdoWriteConfig(*v1, v8, (_BYTE *)&v11 + 2, v7 + 2, 2);
  }
}

// ==================== 0x140006400: PdoEnableInterrupts ====================
void __fastcall PdoEnableInterrupts(__int64 a1)
{
  _BYTE *v2; // r8
  int v3; // r9d
  int v4; // eax
  __int128 v5; // [rsp+30h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+48h] [rbp-18h] BYREF
  int v8; // [rsp+50h] [rbp-10h]

  v7 = 0;
  v8 = 0;
  v5 = 0;
  v6 = 0;
  if ( *(_BYTE *)(a1 + 303) != 0 )
  {
    FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, (_BYTE *)&v5 + 2, *(unsigned __int8 *)(a1 + 301) + 2, 2u);
    WORD1(v5) |= 1u;
    v2 = (char *)&v5 + 2;
    v3 = *(unsigned __int8 *)(a1 + 301);
  }
  else
  {
    v4 = *(unsigned __int8 *)(a1 + 302);
    if ( (_BYTE)v4 == 0 )
      return;
    FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, (_BYTE *)&v7 + 2, v4 + 2, 2u);
    v3 = *(unsigned __int8 *)(a1 + 302);
    v2 = (char *)&v7 + 2;
    WORD1(v7) |= 0x8000u;
  }
  FdoWriteConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, v2, v3 + 2, 2);
}

// ==================== 0x1400064e0: PdoFreeMsixMetadata ====================
void __fastcall PdoFreeMsixMetadata(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx

  v2 = *(void **)(a1 + 312);
  if ( v2 != nullptr )
  {
    MmUnmapIoSpace(v2, 16LL * *(unsigned int *)(a1 + 328));
    *(_QWORD *)(a1 + 312) = 0;
    *(_DWORD *)(a1 + 328) = 0;
  }
  v3 = *(void **)(a1 + 336);
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0x69637056u);
    *(_QWORD *)(a1 + 336) = 0;
  }
  v4 = *(void **)(a1 + 320);
  if ( v4 != nullptr )
  {
    ExFreePoolWithTag(v4, 0x69637056u);
    *(_QWORD *)(a1 + 320) = 0;
  }
}

// ==================== 0x140006574: PdoGetVMBusUniqueLocationString ====================
__int64 __fastcall PdoGetVMBusUniqueLocationString(const GUID *a1, _DWORD *a2, __int64 a3, wchar_t *a4, _BYTE *a5)
{
  int v8; // edx
  int v9; // edx
  NTSTATUS DeviceProxyPrefix; // ebx
  int v11; // r9d
  __int64 v12; // rdx
  _BYTE v14[16]; // [rsp+50h] [rbp-38h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+60h] [rbp-28h] BYREF
  struct _UNICODE_STRING GuidString; // [rsp+70h] [rbp-18h] BYREF

  GuidString = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&GuidString, nullptr);
  RtlInitUnicodeString(&DestinationString, nullptr);
  if ( a4 != nullptr )
  {
    DeviceProxyPrefix = RtlStringFromGUID(&GUID_VPCI_VSP_CHANNEL_TYPE, &DestinationString);
    if ( DeviceProxyPrefix >= 0 )
    {
      DeviceProxyPrefix = RtlStringFromGUID(a1 + 3, &GuidString);
      if ( DeviceProxyPrefix < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_18;
        v11 = 206;
        goto LABEL_5;
      }
      DeviceProxyPrefix = RtlStringCchPrintfExW(
                            a4,
                            0x60u,
                            nullptr,
                            nullptr,
                            0x200u,
                            L"VMBUS(%wZ#%wZ)#VPCI(%.2X%.2X)",
                            &DestinationString,
                            &GuidString,
                            *a2 & 0x1F,
                            (*a2 >> 5) & 7);
      if ( DeviceProxyPrefix < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_18;
        v11 = 207;
        goto LABEL_5;
      }
      KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
      DeviceProxyPrefix = VscGetDeviceProxyPrefix(a4, v12, v14);
      KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
      if ( DeviceProxyPrefix == -1073741275 )
      {
        DeviceProxyPrefix = 0;
        *a5 = 0;
      }
      else if ( DeviceProxyPrefix >= 0 )
      {
        *a5 = 1;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 205;
LABEL_5:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        1,
        v11,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)a1,
        DeviceProxyPrefix);
    }
  }
  else
  {
    DeviceProxyPrefix = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        204,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)a1,
        192,
        192);
  }
LABEL_18:
  RtlFreeUnicodeString(&DestinationString);
  RtlFreeUnicodeString(&GuidString);
  return (unsigned int)DeviceProxyPrefix;
}

// ==================== 0x1400067ec: PdoIoctlReadBlock ====================
__int64 __fastcall PdoIoctlReadBlock(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // edx
  int v7; // esi
  int v8; // r9d
  __int64 v10; // rcx
  int v11; // edx
  int v12; // edx
  _DWORD *v13; // [rsp+40h] [rbp-48h] BYREF
  __int64 v14; // [rsp+48h] [rbp-40h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-38h] BYREF

  v14 = 0;
  v13 = nullptr;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, _QWORD))(WdfFunctions_01033 + 2152))(
         WdfDriverGlobals,
         a2,
         8,
         &v13,
         0);
  if ( v7 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (unsigned int)v7;
    v8 = 19;
LABEL_4:
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      2,
      v8,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      v7);
    return (unsigned int)v7;
  }
  v10 = (unsigned int)v13[1];
  if ( (unsigned int)v10 <= 0x80 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01033 + 2160))(
           WdfDriverGlobals,
           a2,
           v10,
           &v14,
           0);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)v7;
      v8 = 21;
      goto LABEL_4;
    }
    *(_QWORD *)(VmbPacketGetPointer(a3) + 8) = a2;
    v15[0] = 1112080393;
    v15[3] = v13[1];
    v15[1] = *v13;
    v15[2] = *(_DWORD *)a1;
    VmbPacketSetCompletionRoutine(a3, PdoReadBlockCompletion);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v11) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        6,
        22,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        *(_QWORD *)(a1 + 48),
        a1);
    }
    v7 = VmbPacketSend(a3, v15, 16);
    if ( v7 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v12, 6, 23);
      }
      return (unsigned int)v7;
    }
    return 259;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        2,
        20,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        v10);
    }
    return 3221225990LL;
  }
}

// ==================== 0x140006a64: PdoIoctlWriteBlock ====================
__int64 __fastcall PdoIoctlWriteBlock(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int v7; // edx
  int v8; // esi
  unsigned int v10; // ecx
  int v11; // esi
  int v12; // edx
  int v13; // edx
  _DWORD *v14; // [rsp+40h] [rbp-D8h] BYREF
  _DWORD v15[4]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v16[144]; // [rsp+60h] [rbp-B8h] BYREF

  v14 = nullptr;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _DWORD **, _QWORD))(WdfFunctions_01033 + 2152))(
         WdfDriverGlobals,
         a2,
         12,
         &v14,
         0);
  v8 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        2,
        29,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        v6);
    }
    return (unsigned int)v8;
  }
  v10 = v14[1];
  if ( v10 <= 0x80 )
  {
    *(_QWORD *)(VmbPacketGetPointer(a3) + 8) = a2;
    v11 = v14[1];
    v15[0] = 1112080394;
    v15[3] = v14[1];
    v15[1] = *v14;
    v15[2] = *(_DWORD *)a1;
    memmove(v16, v14 + 2, (unsigned int)v14[1]);
    VmbPacketSetCompletionRoutine(a3, PdoWriteBlockCompletion);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        6,
        31,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        *(_QWORD *)(a1 + 48),
        a1);
    }
    v8 = VmbPacketSend(a3, v15, (unsigned int)(v11 + 20));
    if ( v8 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v13) = 2;
        WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v13, 5, 32);
      }
      return (unsigned int)v8;
    }
    return 259;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        2,
        30,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        v10);
    }
    return 3221225990LL;
  }
}

// ==================== 0x140006cb0: PdoPowerStateCompletion ====================
__int64 __fastcall PdoPowerStateCompletion(__int64 a1, int a2, unsigned int *a3, unsigned int a4)
{
  __int64 Pointer; // r14
  __int64 v8; // rbp
  int CompletionStatus; // eax
  int v10; // edx
  __int64 result; // rax
  int v12; // edx
  __int64 v13; // [rsp+28h] [rbp-20h]
  __int64 v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+38h] [rbp-10h]

  Pointer = VmbPacketGetPointer(a1);
  v8 = *(_QWORD *)Pointer;
  CompletionStatus = GetCompletionStatus(a2, a3, a4);
  *(_DWORD *)(v8 + 464) = CompletionStatus;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v15 = CompletionStatus;
    LOBYTE(v10) = 4;
    v14 = v8;
    v13 = *(_QWORD *)(v8 + 48);
    WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v10, 6, 161);
  }
  KeSetEvent((PRKEVENT)(v8 + 440), 0, 0);
  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *, __int64, __int64, int))(WdfFunctions_01033 + 1648))(
             WdfDriverGlobals,
             *(_QWORD *)(v8 + 8),
             -559087615,
             7962,
             "onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c",
             v13,
             v14,
             v15);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v12) = 5;
    result = WPP_RECORDER_SF_q(
               WPP_GLOBAL_Control->DeviceExtension,
               v12,
               14,
               162,
               (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
               v8);
  }
  *(_DWORD *)(Pointer + 16) = 0;
  return result;
}

// ==================== 0x140006df0: PdoPreprocessPnp ====================
__int64 __fastcall PdoPreprocessPnp(__int64 a1, __int64 a2)
{
  _BYTE *v4; // r8
  __int64 v5; // rax
  __int64 v7; // rax

  v4 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  a1,
                  off_1400100B8);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(v5 + 1) != 0 )
  {
    if ( *(_BYTE *)(v5 + 1) == 3 )
    {
      PdoRunStateMachine(v4);
    }
    else
    {
      if ( *(_BYTE *)(v5 + 1) != 7 )
      {
        if ( (unsigned int)*(unsigned __int8 *)(v5 + 1) - 15 <= 1 )
          return PdoPreprocessReadWriteConfig(a1, a2, v4);
        goto LABEL_14;
      }
      if ( *(_DWORD *)(v5 + 8) == 0 && v4[540] != 0 && (unsigned __int8)PnpBlockerBroadcastBlockingIsReady(v4, a2) != 0 )
        return 259;
    }
    *(_QWORD *)(a2 + 184) += 72LL;
LABEL_15:
    ++*(_BYTE *)(a2 + 67);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 272))(
             WdfDriverGlobals,
             a1,
             a2);
  }
  if ( v4[834] == 0 )
  {
LABEL_14:
    *(_QWORD *)(a2 + 184) = v5 + 72;
    goto LABEL_15;
  }
  *(_OWORD *)(v5 - 72) = *(_OWORD *)v5;
  *(_OWORD *)(v5 - 56) = *(_OWORD *)(v5 + 16);
  *(_OWORD *)(v5 - 40) = *(_OWORD *)(v5 + 32);
  *(_QWORD *)(v5 - 24) = *(_QWORD *)(v5 + 48);
  *(_BYTE *)(v5 - 69) = 0;
  v7 = *(_QWORD *)(a2 + 184);
  *(_QWORD *)(v7 - 8) = 0;
  *(_QWORD *)(v7 - 16) = PdoStartIrpCompletionRoutine;
  *(_BYTE *)(v7 - 69) = 64;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}

// ==================== 0x140006f30: PdoPreprocessPower ====================
__int64 __fastcall PdoPreprocessPower(__int64 a1, __int64 a2)
{
  __int64 v4; // r10
  __int64 v5; // rax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  v5 = *(_QWORD *)(a2 + 184);
  if ( *(_BYTE *)(v5 + 1) == 2
    && *(_DWORD *)(*(_QWORD *)(v4 + 48) + 24LL) == 0x10000
    && *(_DWORD *)(v5 + 16) == 0
    && *(_DWORD *)(v5 + 24) == 6 )
  {
    *(_QWORD *)(v4 + 488) = a2;
    *(_BYTE *)(*(_QWORD *)(a2 + 184) + 3LL) |= 1u;
    IoQueueWorkItem(*(PIO_WORKITEM *)(v4 + 480), PdoPowerWorkItem, DelayedWorkQueue, (PVOID)v4);
    return 259;
  }
  else
  {
    ++*(_BYTE *)(a2 + 67);
    *(_QWORD *)(a2 + 184) = v5 + 72;
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 272))(
             WdfDriverGlobals,
             a1,
             a2);
  }
}

// ==================== 0x14000700c: PdoProgramInterrupts ====================
__int64 __fastcall PdoProgramInterrupts(__int64 a1, unsigned int a2, __int64 a3)
{
  int v7; // eax
  int v8; // edx
  unsigned int v9; // ebx

  PdoDisableInterrupts(a1);
  if ( a2 == 0 )
    return 0;
  if ( a2 > *(_DWORD *)(a1 + 504) )
    a2 = *(_DWORD *)(a1 + 504);
  if ( *(_BYTE *)(a1 + 303) != 0 )
  {
    v7 = PdoProgramMsiInterrupt(a1, a2, a3);
    goto LABEL_9;
  }
  if ( *(_BYTE *)(a1 + 302) != 0 )
  {
    v7 = PdoProgramMsiXInterrupt(a1, a2, a3);
LABEL_9:
    v9 = v7;
    if ( v7 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        2,
        133,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        v7);
    }
    return v9;
  }
  return 0;
}

// ==================== 0x1400070d4: PdoProgramMsiInterrupt ====================
__int64 __fastcall PdoProgramMsiInterrupt(__int64 a1, unsigned int a2, unsigned __int64 a3)
{
  int v3; // r9d
  __int64 v5; // rbx
  int v6; // edx
  __int64 v8; // rcx
  unsigned __int64 i; // rbx
  int v10; // edx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  _BYTE *v13; // r8
  unsigned int v14; // r9d
  int v15; // edx
  __int64 v16; // rcx
  int v17; // r9d
  int v18; // edx
  int v19; // r9d
  __int64 v20; // rcx
  __int64 *v21; // r8
  unsigned int v22; // r9d
  CCHAR MostSignificantBit; // cl
  int IsEnabledDeviceUsageNoInline; // eax
  int v25; // edx
  int v27; // r9d
  int v28; // edx
  __int128 v29; // [rsp+30h] [rbp-20h] BYREF
  __int64 v30; // [rsp+40h] [rbp-10h] BYREF
  __int64 v31; // [rsp+70h] [rbp+20h]

  v3 = *(unsigned __int8 *)(a1 + 301);
  v5 = a2;
  v6 = *(_DWORD *)a1;
  v8 = *(_QWORD *)(a1 + 48);
  v30 = 0;
  v29 = 0;
  FdoReadConfig(v8, v6, (_BYTE *)&v29 + 2, v3 + 2, 2u);
  if ( (BYTE2(v29) & 0xE) != 0 )
  {
    for ( i = a3 + 72 * (v5 - 1); i >= a3; i -= 72LL )
    {
      if ( *(_WORD *)(i + 2) > 1u )
        goto LABEL_7;
    }
  }
  i = a3;
LABEL_7:
  v10 = *(_DWORD *)a1;
  v11 = *(unsigned __int8 *)(a1 + 301) + 4;
  v12 = *(_QWORD *)(a1 + 48);
  v31 = *(_QWORD *)(i + 8);
  DWORD1(v29) = v31;
  FdoWriteConfig(v12, v10, (_BYTE *)&v29 + 4, v11, 4);
  v13 = (char *)&v29 + 8;
  v14 = *(unsigned __int8 *)(a1 + 301) + 8;
  if ( (SBYTE2(v29) & 0x80u) == 0 )
  {
    WORD4(v29) = *(_WORD *)(i + 4);
  }
  else
  {
    v15 = *(_DWORD *)a1;
    v16 = *(_QWORD *)(a1 + 48);
    DWORD2(v29) = HIDWORD(v31);
    FdoWriteConfig(v16, v15, (_BYTE *)&v29 + 8, v14, 4);
    v13 = (char *)&v29 + 12;
    v17 = *(unsigned __int8 *)(a1 + 301);
    WORD6(v29) = *(_WORD *)(i + 4);
    v14 = v17 + 12;
  }
  FdoWriteConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, v13, v14, 2);
  if ( (WORD1(v29) & 0x100) != 0 )
  {
    v18 = *(_DWORD *)a1;
    v19 = *(unsigned __int8 *)(a1 + 301);
    v20 = *(_QWORD *)(a1 + 48);
    if ( (SBYTE2(v29) & 0x80u) == 0 )
    {
      HIDWORD(v29) = ~((1 << *(_BYTE *)(i + 2)) - 1);
      v21 = (__int64 *)((char *)&v29 + 12);
      v22 = v19 + 12;
    }
    else
    {
      LODWORD(v30) = ~((1 << *(_BYTE *)(i + 2)) - 1);
      v21 = &v30;
      v22 = v19 + 16;
    }
    FdoWriteConfig(v20, v18, v21, v22, 4);
  }
  MostSignificantBit = RtlFindMostSignificantBit(*(unsigned __int16 *)(i + 2));
  if ( MostSignificantBit == -1
    && (IsEnabledDeviceUsageNoInline = Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline(),
        MostSignificantBit = 0,
        IsEnabledDeviceUsageNoInline != 0) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v25) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v25,
        2,
        140,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    }
    return 3221225485LL;
  }
  else
  {
    v27 = *(unsigned __int8 *)(a1 + 301);
    v28 = *(_DWORD *)a1;
    WORD1(v29) = WORD1(v29) & 0xFF8F | (16 * (MostSignificantBit & 7)) | 1;
    FdoWriteConfig(*(_QWORD *)(a1 + 48), v28, (_BYTE *)&v29 + 2, v27 + 2, 2);
    return 0;
  }
}

// ==================== 0x1400072f0: PdoProgramMsiXInterrupt ====================
__int64 __fastcall PdoProgramMsiXInterrupt(__int64 a1, unsigned int a2, __int64 a3)
{
  int v3; // r9d
  int v5; // edx
  __int64 v7; // rcx
  unsigned int v8; // r14d
  int v9; // edx
  __int64 v10; // r15
  unsigned int v11; // r12d
  __int64 v12; // rax
  unsigned int v13; // esi
  int v14; // r9d
  __int64 v15; // rdi
  int v16; // edx
  __int64 Pool2; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rsi
  unsigned int v21; // r15d
  __int64 v22; // rax
  unsigned __int16 *v23; // r13
  unsigned int v24; // edi
  int v25; // ecx
  __int64 v26; // rdx
  _DWORD *v27; // rdi
  __int64 v28; // rcx
  __int128 *v29; // rsi
  __int64 v30; // rax
  __int64 v31; // r8
  _DWORD *v32; // rdx
  __int64 v33; // r9
  __int128 *v34; // rsi
  _DWORD *v35; // rdi
  __int64 i; // rcx
  int v37; // r9d
  int v38; // edx
  signed __int32 v40[8]; // [rsp+0h] [rbp-69h] BYREF
  unsigned int v41; // [rsp+40h] [rbp-29h]
  __int64 v42; // [rsp+48h] [rbp-21h]
  __int64 v43; // [rsp+50h] [rbp-19h]
  __int64 v44; // [rsp+58h] [rbp-11h]
  __int64 v45; // [rsp+60h] [rbp-9h] BYREF
  int v46; // [rsp+68h] [rbp-1h]
  __int128 v47; // [rsp+70h] [rbp+7h] BYREF

  v3 = *(unsigned __int8 *)(a1 + 302);
  v41 = a2;
  v5 = *(_DWORD *)a1;
  v7 = *(_QWORD *)(a1 + 48);
  v43 = a3;
  v45 = 0;
  v47 = 0;
  v46 = 0;
  v8 = 0;
  FdoReadConfig(v7, v5, (_BYTE *)&v45 + 4, v3 + 4, 4u);
  FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, (_BYTE *)&v45 + 2, *(unsigned __int8 *)(a1 + 302) + 2, 2u);
  v10 = *(unsigned int *)(a1 + 504);
  v11 = (WORD1(v45) & 0x7FF) + 1;
  v12 = BYTE4(v45) & 7;
  v13 = 16 * v11;
  if ( (unsigned int)v12 >= 6 )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 141;
      LOBYTE(v9) = 2;
LABEL_36:
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        v14,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        13);
      goto LABEL_37;
    }
    goto LABEL_37;
  }
  v15 = 5 * v12;
  if ( ((*(_BYTE *)(a1 + 20 * v12 + 104) - 3) & 0xFB) != 0 || v13 > *(_DWORD *)(a1 + 20 * v12 + 116) )
  {
    v8 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 142;
      LOBYTE(v9) = 2;
      goto LABEL_36;
    }
LABEL_37:
    PdoFreeMsixMetadata(a1);
    return v8;
  }
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0
    && *(_BYTE *)(a1 + 832) != 0
    && *(_DWORD *)(a1 + 792) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v16) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v16,
        2,
        143,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    }
    PdoFreeMsixMetadata(a1);
  }
  Pool2 = ExAllocatePool2(64, 4LL * v11, 1768124502);
  *(_QWORD *)(a1 + 336) = Pool2;
  if ( Pool2 == 0
    || (v18 = ExAllocatePool2(64, 16 * v10, 1768124502), *(_QWORD *)(a1 + 320) = v18, v18 == 0)
    || (v19 = MmMapIoSpaceEx(*(_QWORD *)(a1 + 4 * v15 + 108) + (HIDWORD(v45) & 0xFFFFFFF8), v13, 516),
        v44 = v19,
        v20 = v19,
        v19 == 0) )
  {
    v8 = 0xC000009A;
    goto LABEL_37;
  }
  *(_QWORD *)(a1 + 312) = v19;
  v21 = 0;
  *(_DWORD *)(a1 + 328) = v11;
  if ( a2 != 0 )
  {
    v22 = v41;
    v23 = (unsigned __int16 *)(v43 + 2);
    v42 = v41;
    do
    {
      v24 = 0;
      v41 = 0;
      if ( *v23 != 0 )
      {
        do
        {
          RtlSetVolatileMemory(&v47, 0, 0x10u);
          v25 = *(_DWORD *)(v23 + 1);
          HIDWORD(v47) &= ~1u;
          v26 = 2LL * v21;
          *(_QWORD *)&v47 = *(_QWORD *)(v23 + 3);
          DWORD2(v47) = v24 + v25;
          if ( v21 < v11 )
          {
            v27 = (_DWORD *)(v20 + 16LL * v21);
            v28 = 4;
            v29 = &v47;
            while ( v28 != 0 )
            {
              *v27 = *(_DWORD *)v29;
              v29 = (__int128 *)((char *)v29 + 4);
              ++v27;
              --v28;
            }
            _InterlockedOr(v40, 0);
            v24 = v41;
            v20 = v44;
            *(_DWORD *)(*(_QWORD *)(a1 + 336) + 4LL * v21) = v21;
          }
          v30 = *(_QWORD *)(a1 + 320);
          ++v24;
          ++v21;
          v41 = v24;
          *(_OWORD *)(v30 + 8 * v26) = v47;
        }
        while ( v24 < *v23 );
        v22 = v42;
      }
      v23 += 36;
      v42 = --v22;
    }
    while ( v22 != 0 );
  }
  if ( v21 < v11 )
  {
    RtlSetVolatileMemory(&v47, 0, 0x10u);
    HIDWORD(v47) &= ~1u;
    *(_QWORD *)&v47 = *(_QWORD *)(v43 + 8);
    v31 = 4LL * v21;
    v32 = (_DWORD *)(v20 + 16LL * v21);
    DWORD2(v47) = *(_DWORD *)(v43 + 4);
    v33 = v11 - v21;
    do
    {
      v34 = &v47;
      v35 = v32;
      for ( i = 4; i != 0; --i )
      {
        *v35 = *(_DWORD *)v34;
        v34 = (__int128 *)((char *)v34 + 4);
        ++v35;
      }
      _InterlockedOr(v40, 0);
      v32 += 4;
      *(_DWORD *)(v31 + *(_QWORD *)(a1 + 336)) = 0;
      v31 += 4;
      --v33;
    }
    while ( v33 != 0 );
  }
  FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, (_BYTE *)&v45 + 2, *(unsigned __int8 *)(a1 + 302) + 2, 2u);
  v37 = *(unsigned __int8 *)(a1 + 302);
  v38 = *(_DWORD *)a1;
  WORD1(v45) |= 0x8000u;
  FdoWriteConfig(*(_QWORD *)(a1 + 48), v38, (_BYTE *)&v45 + 2, v37 + 2, 2);
  return v8;
}

// ==================== 0x1400076e8: PdoReactivateDevice ====================
__int64 __fastcall PdoReactivateDevice(__int64 a1, char a2, char a3)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v6; // r9d
  int v7; // r8d
  __int64 Pointer; // rax

  if ( a2 != 0 )
  {
    v4 = PdoSendSynchronousPowerPacket(a1, 1);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v5;
      v6 = 210;
      v7 = 6;
      goto LABEL_5;
    }
    Pointer = VmbPacketGetPointer(*(_QWORD *)(a1 + 256));
    v4 = PdoProgramInterrupts(a1, *(_DWORD *)(*(_QWORD *)(Pointer + 24) + 136LL), *(_QWORD *)(Pointer + 24) + 144LL);
    v5 = v4;
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v5;
      v7 = 2;
      v6 = 211;
LABEL_5:
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        v7,
        v6,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        v4);
      goto LABEL_12;
    }
  }
  else if ( a3 != 0 )
  {
    PdoEnableInterrupts(a1);
  }
  v5 = 0;
LABEL_12:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      4,
      6,
      212,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      v5);
  return v5;
}

// ==================== 0x140007810: PdoReadBlockCompletion ====================
void __fastcall PdoReadBlockCompletion(__int64 a1, int a2, int *a3, unsigned int a4)
{
  int v8; // edx
  __int64 Pointer; // r15
  _QWORD *v10; // rdi
  __int64 v11; // rbp
  int v12; // r9d
  int v13; // r8d
  int v14; // r9d
  int v15; // eax
  KIRQL v16; // al
  char v17; // [rsp+30h] [rbp-48h]
  char v18; // [rsp+30h] [rbp-48h]
  void *v19; // [rsp+40h] [rbp-38h] BYREF
  __int64 v20; // [rsp+80h] [rbp+8h] BYREF

  v20 = 0;
  v19 = nullptr;
  Pointer = VmbPacketGetPointer(a1);
  v10 = *(_QWORD **)Pointer;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      6,
      12,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v10[6],
      (char)v10);
  }
  v11 = *(_QWORD *)(Pointer + 8);
  if ( a2 >= 0 )
  {
    if ( a4 < 8 )
    {
      a2 = -1073741434;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_26;
      v14 = 14;
      v18 = a4;
      goto LABEL_10;
    }
    a2 = *a3;
    if ( *a3 >= 0 )
    {
      v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64 *, _QWORD))(WdfFunctions_01033
                                                                                               + 2152))(
              WdfDriverGlobals,
              *(_QWORD *)(Pointer + 8),
              8,
              &v20,
              0);
      a2 = v15;
      if ( v15 >= 0 )
      {
        v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, void **, _QWORD))(WdfFunctions_01033
                                                                                               + 2160))(
                WdfDriverGlobals,
                v11,
                0,
                &v19,
                0);
        a2 = v15;
        if ( v15 >= 0 )
        {
          if ( *(_DWORD *)(v20 + 4) <= a4 - 4 )
          {
            memmove(v19, a3 + 1, *(unsigned int *)(v20 + 4));
            (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2200))(
              WdfDriverGlobals,
              v11,
              *(unsigned int *)(v20 + 4));
            a2 = 0;
            goto LABEL_26;
          }
          a2 = -1073741306;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_26;
          v14 = 18;
          v18 = *(_DWORD *)(v20 + 4);
LABEL_10:
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v8,
            2,
            v14,
            (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
            (char)v10,
            v18);
          goto LABEL_26;
        }
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_26;
        v12 = 17;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_26;
        v12 = 16;
      }
      v17 = v15;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_26;
      v12 = 15;
      v17 = *a3;
    }
    v13 = 2;
    LOBYTE(v8) = 2;
    goto LABEL_6;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 13;
    v17 = a2;
    LOBYTE(v8) = 2;
    v13 = 6;
LABEL_6:
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      v13,
      v12,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)v10,
      v17);
  }
LABEL_26:
  *(_DWORD *)(Pointer + 16) = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
    WdfDriverGlobals,
    v11,
    (unsigned int)a2);
  v16 = KeAcquireSpinLockRaiseToDpc(v10 + 50);
  v10[49] = a1;
  KeReleaseSpinLock(v10 + 50, v16);
  PdoCheckReadWriteQueue(v10);
}

// ==================== 0x140007af0: PdoSelfManagedIoFlush ====================
__int64 __fastcall PdoSelfManagedIoFlush(__int64 a1)
{
  __int64 result; // rax
  int v2; // edx

  result = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
             WdfDriverGlobals,
             a1,
             off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    return WPP_RECORDER_SF_q(
             WPP_GLOBAL_Control->DeviceExtension,
             v2,
             2,
             118,
             (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
             result);
  }
  return result;
}

// ==================== 0x140007b70: PdoSelfManagedIoInit ====================
__int64 __fastcall PdoSelfManagedIoInit(__int64 a1)
{
  char v1; // al
  int v2; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      119,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v1);
  }
  return 0;
}

// ==================== 0x140007bf0: PdoSelfManagedIoRestart ====================
__int64 __fastcall PdoSelfManagedIoRestart(__int64 a1)
{
  char v1; // al
  int v2; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      120,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v1);
  }
  return 0;
}

// ==================== 0x140007c70: PdoSelfManagedIoSuspend ====================
__int64 __fastcall PdoSelfManagedIoSuspend(__int64 a1)
{
  char v1; // al
  int v2; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      121,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v1);
  }
  return 0;
}

// ==================== 0x140007ce4: PdoSendAssignedResourcesMessage ====================
void __fastcall PdoSendAssignedResourcesMessage(_DWORD *Context)
{
  unsigned int v2; // edi
  __int64 v3; // rsi
  int v4; // edx
  int v5; // edx
  int v6; // r8d
  int v7; // edx
  int v8; // edi
  struct _IO_WORKITEM *v9; // rcx

  v2 = 39656;
  v3 = PdoFormatAssignedResourcesMessage();
  if ( Context[70] < 0x9AE8u )
    v2 = Context[70];
  VmbPacketSetCompletionRoutine(*((_QWORD *)Context + 32), AssignedResourcesCompletion);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      14,
      155,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)Context,
      (char)KeGetCurrentThread());
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    *((_QWORD *)Context + 1),
    -559087614,
    7767);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqD(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      v6,
      156,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c",
      *((_QWORD *)Context + 6),
      (char)Context,
      *(_DWORD *)(v3 + 128));
  v8 = VmbPacketSend(*((_QWORD *)Context + 32), v3, v2);
  if ( v8 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 2;
      WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v7, 6, 157);
    }
    v9 = *((struct _IO_WORKITEM **)Context + 59);
    Context[116] = v8;
    IoQueueWorkItem(v9, PdoAssignedResourcesWorkItem, DelayedWorkQueue, Context);
  }
}

// ==================== 0x140007eac: PdoSendSynchronousPowerPacket ====================
__int64 __fastcall PdoSendSynchronousPowerPacket(int *a1, int a2)
{
  int v2; // eax
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v6; // [rsp+40h] [rbp-38h] BYREF
  __int64 v7; // [rsp+48h] [rbp-30h] BYREF
  _DWORD v8[4]; // [rsp+50h] [rbp-28h] BYREF

  v2 = *a1;
  v3 = *((_QWORD *)a1 + 6);
  v7 = 0;
  v8[1] = v2;
  v8[2] = a2;
  v6 = 8;
  v8[0] = 1112080388;
  v4 = VmbChannelSendSynchronousRequest(*(_QWORD *)(v3 + 40), v8, 12, 0, 1, &v7, &v6, 0);
  return GetCompletionStatus(v4, (unsigned int *)&v7, v6);
}

// ==================== 0x140007f48: PdoSendSynchronousResetPacket ====================
__int64 __fastcall PdoSendSynchronousResetPacket(int *a1)
{
  int v1; // eax
  __int64 v2; // rcx
  int v3; // eax
  unsigned int v5; // [rsp+50h] [rbp+8h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  int v7; // [rsp+5Ch] [rbp+14h]
  __int64 v8; // [rsp+60h] [rbp+18h] BYREF

  v1 = *a1;
  v2 = *((_QWORD *)a1 + 6);
  v8 = 0;
  v7 = v1;
  v5 = 8;
  v6 = 1112080412;
  v3 = VmbChannelSendSynchronousRequest(*(_QWORD *)(v2 + 40), &v6, 8, 0, 1, &v8, &v5, 0);
  return GetCompletionStatus(v3, (unsigned int *)&v8, v5);
}

// ==================== 0x140007fc4: PdoUpdateInterruptTranslations ====================
__int64 __fastcall PdoUpdateInterruptTranslations(__int64 a1, int a2, __int64 a3, int a4, __int64 a5)
{
  int v8; // esi
  __int64 v9; // rdx
  _DWORD *v10; // r14
  char v11; // r15
  __int64 (__fastcall *v12)(PWDF_DRIVER_GLOBALS, __int64); // rax
  struct _DEVICE_OBJECT *v13; // r12
  int PartitionIsolationType; // eax
  __int64 Pool2; // rax
  int v16; // edx
  unsigned int v17; // ebx
  unsigned int v18; // eax
  int InterruptConnectionData; // eax
  int v20; // edx
  _DWORD *v21; // rdi
  unsigned int v22; // r12d
  int v23; // ecx
  unsigned int v24; // ebx
  __int64 v25; // rbx
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  int IsEnabledDeviceUsageNoInline; // eax
  int v31; // ecx
  int v32; // eax
  __int64 v33; // rdx
  unsigned int v34; // r12d
  __int64 v35; // rax
  __int64 v36; // r8
  _QWORD *v37; // r9
  bool v38; // cf
  unsigned int v39; // eax
  __int64 v40; // rax
  __int64 LogicalDeviceId; // rax
  int v42; // r9d
  int v43; // eax
  int v44; // r9d
  NTSTATUS v45; // eax
  int v46; // edx
  char Data; // [rsp+38h] [rbp-D0h]
  unsigned int v49; // [rsp+48h] [rbp-C0h] BYREF
  int v50; // [rsp+4Ch] [rbp-BCh]
  __int64 v51; // [rsp+50h] [rbp-B8h]
  PVOID P; // [rsp+58h] [rbp-B0h]
  unsigned int v53; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v54; // [rsp+64h] [rbp-A4h]
  void *v55; // [rsp+68h] [rbp-A0h]
  __int64 v56; // [rsp+70h] [rbp-98h]
  __int64 v57; // [rsp+78h] [rbp-90h]
  PDEVICE_OBJECT Pdo; // [rsp+80h] [rbp-88h]
  _QWORD v59[10]; // [rsp+88h] [rbp-80h] BYREF
  __int128 v60; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD v61[24]; // [rsp+E8h] [rbp-20h] BYREF

  v57 = a3;
  memset(v61, 0, 0x5Cu);
  v60 = 0;
  memset(v59, 0, sizeof(v59));
  v8 = 0;
  v9 = *(_QWORD *)(a1 + 8);
  v10 = nullptr;
  v11 = 0;
  v49 = 0;
  v53 = 0;
  v12 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264);
  v55 = nullptr;
  P = nullptr;
  v13 = (struct _DEVICE_OBJECT *)v12(WdfDriverGlobals, v9);
  Pdo = v13;
  if ( *(_BYTE *)(a1 + 834) != 0 )
  {
    PartitionIsolationType = HviGetPartitionIsolationType();
    v8 = PartitionIsolationType;
    if ( PartitionIsolationType == 2 || PartitionIsolationType == 3 )
    {
      Pool2 = ExAllocatePool2(64, 544, 1768124502);
      v10 = (_DWORD *)Pool2;
      if ( Pool2 == 0 )
      {
        v17 = 0xC000009A;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            2,
            134,
            (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
            a1,
            154);
        }
        return v17;
      }
      v55 = (void *)(Pool2 + 8);
    }
  }
  LODWORD(v56) = a4 + a2;
  RtlSetVolatileMemory(v59, 0, 0x50u);
  v18 = 0;
  if ( a4 + a2 == 0 )
  {
    v21 = v61;
LABEL_51:
    v45 = IoSetDevicePropertyData(v13, &INTERRUPT_CONNECTION_DATA_PKEY, 0, 0, 0x1003u, 88 * v18 + 8, v21);
    v46 = 0;
    v17 = v45;
    if ( v45 >= 0 )
    {
      v17 = 0;
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v46) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v46,
        2,
        139,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        v45);
    }
    if ( v11 != 0 )
      goto LABEL_56;
    goto LABEL_57;
  }
  InterruptConnectionData = GetInterruptConnectionData(v13);
  v20 = 0;
  v17 = InterruptConnectionData;
  if ( InterruptConnectionData < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v20) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v20,
        2,
        135,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        InterruptConnectionData);
    }
    goto LABEL_57;
  }
  v21 = P;
  v11 = 1;
  v22 = 0;
  v54 = 0;
  v23 = 0;
  v50 = 0;
  v24 = 0;
  LODWORD(v51) = 0;
  v18 = *(_DWORD *)P;
  if ( *(_DWORD *)P == 0 )
  {
LABEL_40:
    v13 = Pdo;
    goto LABEL_51;
  }
  while ( 1 )
  {
    v25 = 22LL * v24;
    if ( v21[v25 + 2] == 3 )
      break;
LABEL_39:
    v18 = *v21;
    v24 = v51 + 1;
    LODWORD(v51) = v24;
    if ( v24 >= v18 )
      goto LABEL_40;
  }
  if ( v22 >= (unsigned int)v56 )
  {
    v17 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v44 = 136;
    goto LABEL_48;
  }
  if ( v23 == 0 )
  {
    RtlSetVolatileMemory(v59, 0, 0x50u);
    if ( v22 >= 0x1EE )
    {
      v26 = *(_OWORD *)(a5 + 80LL * (v22 - 494) + 16);
      *(_OWORD *)v59 = *(_OWORD *)(a5 + 80LL * (v22 - 494));
      v27 = *(_OWORD *)(a5 + 80LL * (v22 - 494) + 32);
      *(_OWORD *)&v59[2] = v26;
      v28 = *(_OWORD *)(a5 + 80LL * (v22 - 494) + 48);
      *(_OWORD *)&v59[4] = v27;
      v29 = *(_OWORD *)(a5 + 80LL * (v22 - 494) + 64);
      *(_OWORD *)&v59[6] = v28;
      *(_OWORD *)&v59[8] = v29;
    }
    else
    {
      v59[1] = *(_QWORD *)(v57 + 72LL * v22 + 8);
      HIDWORD(v59[0]) = *(_DWORD *)(v57 + 72LL * v22 + 4);
      WORD1(v59[0]) = *(_WORD *)(v57 + 72LL * v22 + 2);
    }
  }
  IsEnabledDeviceUsageNoInline = Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline();
  v20 = 0;
  if ( IsEnabledDeviceUsageNoInline != 0 && WORD1(v59[0]) == 0 )
  {
    v17 = 0xC000000D;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_56;
    v44 = 137;
LABEL_48:
    Data = 13;
    goto LABEL_49;
  }
  v21[v25 + 12] |= 0x80000000;
  v31 = v50;
  v21[v25 + 14] = v59[1];
  v32 = v31 + WORD2(v59[0]);
  v23 = v31 + 1;
  v21[v25 + 22] = v32;
  v50 = v23;
  if ( (unsigned int)(v8 - 2) > 1 )
  {
LABEL_37:
    if ( v23 == WORD1(v59[0]) )
    {
      ++v22;
      v50 = 0;
      v54 = v22;
      v23 = 0;
    }
    goto LABEL_39;
  }
  RtlSetVolatileMemory(v10, 0, 0x10u);
  RtlSetVolatileMemory(&v60, 0, 0x10u);
  RtlSetVolatileMemory(v55, 0, 0x210u);
  v33 = 0;
  v34 = 0;
  LODWORD(P) = 0;
  do
  {
    v35 = *(_QWORD *)&v21[v25 + 8];
    if ( _bittest64(&v35, (unsigned __int8)v34) )
    {
      RtlSetVolatileMemory(&v49, 0, 4u);
      LOWORD(v49) = v21[v25 + 10];
      BYTE2(v49) = v34;
      if ( (int)WinHvProcessorNumberToVpIndex(v49, &v53) < 0 )
      {
        v33 = (unsigned int)P;
        v37 = v55;
      }
      else
      {
        v36 = v53 >> 6;
        if ( (unsigned int)v36 >= 0x40 )
          __fastfail(8u);
        v37 = v55;
        v38 = (unsigned int)v36 < (unsigned int)P;
        *((_QWORD *)v55 + v36 + 2) |= 1LL << (v53 & 0x3F);
        v39 = v36 + 1;
        if ( v38 )
          v39 = (unsigned int)P;
        v33 = v39;
        LODWORD(P) = v39;
      }
    }
    else
    {
      v37 = v55;
    }
    ++v34;
  }
  while ( v34 < 0x40 );
  LODWORD(v60) = 1;
  DWORD2(v60) = v21[v25 + 14];
  HIDWORD(v60) = v21[v25 + 22];
  v10[1] |= 2u;
  *v10 = v21[v25 + 3];
  *v37 = 0;
  if ( (_DWORD)v33 == 64 )
    v40 = -1;
  else
    v40 = (1LL << v33) - 1;
  v37[1] = v40;
  LogicalDeviceId = PdoGetLogicalDeviceId(a1, v33, 0, (unsigned int)(8 * v33 + 24));
  v43 = WinHvRetargetDeviceInterrupt(-1, LogicalDeviceId, &v60, v10, v42);
  v20 = 0;
  v17 = v43;
  if ( v43 >= 0 )
  {
    v22 = v54;
    v23 = v50;
    goto LABEL_37;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v44 = 138;
    Data = v43;
LABEL_49:
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v20,
      2,
      v44,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      Data);
  }
LABEL_56:
  ExFreePoolWithTag(v21, 0);
LABEL_57:
  if ( v10 != nullptr )
    ExFreePoolWithTag(v10, 0);
  return v17;
}

// ==================== 0x1400085c0: PdoWriteBlockCompletion ====================
void __fastcall PdoWriteBlockCompletion(__int64 a1, int a2, int *a3, unsigned int a4)
{
  int v8; // edx
  __int64 Pointer; // r15
  _QWORD *v10; // rdi
  __int64 v11; // rbp
  int v12; // r9d
  int v13; // eax
  KIRQL v14; // al
  char v15; // [rsp+30h] [rbp-38h]
  __int64 v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = 0;
  Pointer = VmbPacketGetPointer(a1);
  v10 = *(_QWORD **)Pointer;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      6,
      24,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v10[6],
      (char)v10);
  }
  v11 = *(_QWORD *)(Pointer + 8);
  if ( a2 >= 0 )
  {
    if ( a4 >= 4 )
    {
      a2 = *a3;
      if ( *a3 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_18;
        v12 = 27;
        goto LABEL_6;
      }
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 *, _QWORD))(WdfFunctions_01033
                                                                                                + 2152))(
              WdfDriverGlobals,
              v11,
              12,
              &v16,
              0);
      a2 = v13;
      if ( v13 >= 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2200))(
          WdfDriverGlobals,
          v11,
          *(unsigned int *)(v16 + 4));
        a2 = 0;
        goto LABEL_18;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = v13;
        v12 = 28;
        goto LABEL_7;
      }
    }
    else
    {
      a2 = -1073741434;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          2,
          26,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          (char)v10,
          a4);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v12 = 25;
LABEL_6:
    v15 = a2;
LABEL_7:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      2,
      v12,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)v10,
      v15);
  }
LABEL_18:
  *(_DWORD *)(Pointer + 16) = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2104))(
    WdfDriverGlobals,
    v11,
    (unsigned int)a2);
  v14 = KeAcquireSpinLockRaiseToDpc(v10 + 50);
  v10[49] = a1;
  KeReleaseSpinLock(v10 + 50, v14);
  PdoCheckReadWriteQueue(v10);
}

// ==================== 0x140008800: PnpBlockerAnnounceBlockingIsReadyWorker ====================
__int64 __fastcall PnpBlockerAnnounceBlockingIsReadyWorker(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edx
  void *v3; // rbx
  __int64 result; // rax
  int v5; // edx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010090);
  v3 = *(void **)(v1 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      198,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      *(_QWORD *)(v1 + 8));
  }
  result = PdoRunStateMachine(v3);
  if ( (_BYTE)result == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        2,
        199,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)v3);
    }
    return PnpBlockerStopBlocking(v3);
  }
  return result;
}

// ==================== 0x1400088e0: RtlStringCchPrintfExW ====================
NTSTATUS RtlStringCchPrintfExW(
        NTSTRSAFE_PWSTR pszDest,
        size_t cchDest,
        NTSTRSAFE_PWSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags,
        NTSTRSAFE_PCWSTR pszFormat,
        ...)
{
  NTSTATUS v9; // edi
  NTSTRSAFE_PCWSTR v10; // r8
  NTSTRSAFE_PWSTR v11; // r15
  size_t v12; // r14
  size_t v13; // rbp
  size_t v14; // rbp
  int v15; // eax
  va_list Args; // [rsp+B0h] [rbp+38h] BYREF

  va_start(Args, pszFormat);
  v9 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( pszDest == nullptr && cchDest != 0 || cchDest > 0x7FFFFFFF )
      v9 = -1073741811;
  }
  else if ( cchDest - 1 > 0x7FFFFFFE )
  {
    v9 = -1073741811;
  }
  if ( v9 >= 0 )
  {
    v10 = pszFormat;
    v11 = pszDest;
    v12 = cchDest;
    if ( (dwFlags & 0x100) != 0 && pszFormat == nullptr )
      v10 = &word_14000DEFC;
    v9 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v9 = -1073741811;
      if ( cchDest != 0 )
        *pszDest = 0;
LABEL_15:
      if ( (dwFlags & 0x1C00) == 0 || cchDest == 0 )
        goto LABEL_26;
      v13 = (2 * cchDest) >> 1;
      if ( v13 != 0 && (dwFlags & 0x1000) != 0 )
      {
        v11 = pszDest;
        *pszDest = 0;
        v12 = (2 * cchDest) >> 1;
      }
      if ( (dwFlags & 0x400) != 0 )
      {
        memset(pszDest, (unsigned __int8)dwFlags, 2 * cchDest);
        if ( (_BYTE)dwFlags != 0 )
        {
          if ( v13 != 0 )
          {
            v12 = 1;
            v11 = &pszDest[v13 - 1];
            *v11 = 0;
LABEL_24:
            if ( (dwFlags & 0x800) != 0 )
            {
              v11 = pszDest;
              *pszDest = 0;
              v12 = (2 * cchDest) >> 1;
            }
          }
LABEL_26:
          if ( (int)(v9 + 0x80000000) >= 0 && v9 != -2147483643 )
            return v9;
          goto LABEL_28;
        }
        v11 = pszDest;
        v12 = (2 * cchDest) >> 1;
      }
      if ( v13 == 0 )
        goto LABEL_26;
      goto LABEL_24;
    }
    if ( cchDest == 0 )
    {
      if ( *v10 != 0 )
      {
        v9 = pszDest != nullptr ? -2147483643 : -1073741811;
        goto LABEL_15;
      }
LABEL_28:
      if ( ppszDestEnd != nullptr )
        *ppszDestEnd = v11;
      if ( pcchRemaining != nullptr )
        *pcchRemaining = v12;
      return v9;
    }
    v14 = cchDest - 1;
    v15 = _vsnwprintf(pszDest, cchDest - 1, v10, Args);
    if ( v15 < 0 || v15 > v14 )
    {
      v9 = -2147483643;
    }
    else if ( v15 != v14 )
    {
      v14 = v15;
LABEL_41:
      v12 = cchDest - v14;
      v11 = &pszDest[v14];
      if ( v9 < 0 )
        goto LABEL_15;
      if ( (dwFlags & 0x200) != 0 && v12 > 1 && 2 * v12 > 2 )
        memset(v11 + 1, (unsigned __int8)dwFlags, 2 * v12 - 2);
      goto LABEL_28;
    }
    pszDest[v14] = 0;
    goto LABEL_41;
  }
  if ( cchDest != 0 )
    *pszDest = 0;
  return v9;
}

// ==================== 0x140008b10: RtlStringCchPrintfW ====================
NTSTATUS RtlStringCchPrintfW(NTSTRSAFE_PWSTR pszDest, size_t cchDest, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  NTSTATUS v4; // edi
  size_t v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, pszFormat);
  if ( cchDest - 1 <= 0x7FFFFFFE )
  {
    v5 = cchDest - 1;
    v4 = 0;
    v6 = _vsnwprintf(pszDest, cchDest - 1, pszFormat, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = -2147483643;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    pszDest[v5] = 0;
    return v4;
  }
  v4 = -1073741811;
  if ( cchDest != 0 )
    *pszDest = 0;
  return v4;
}

// ==================== 0x140008b8c: RtlUnicodeStringPrintf ====================
NTSTATUS RtlUnicodeStringPrintf(PUNICODE_STRING DestinationString, NTSTRSAFE_PCWSTR pszFormat, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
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

// ==================== 0x140008c30: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x140008c40: VpciDeviceListIdentificationDescriptionCompare ====================
bool __fastcall VpciDeviceListIdentificationDescriptionCompare(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_QWORD *)(a2 + 12) == *(_QWORD *)(a3 + 12)
      && *(_DWORD *)(a2 + 20) == *(_DWORD *)(a3 + 20)
      && *(_DWORD *)(a2 + 8) == *(_DWORD *)(a3 + 8)
      && *(_DWORD *)(a2 + 4) == *(_DWORD *)(a3 + 4);
}

// ==================== 0x140008c80: VpciDeviceListIdentificationDescriptionDuplicate ====================
__int64 __fastcall VpciDeviceListIdentificationDescriptionDuplicate(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a3 + 12) = *(_QWORD *)(a2 + 12);
  *(_DWORD *)(a3 + 20) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a3 + 8) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(a3 + 26) = *(_WORD *)(a2 + 26);
  *(_BYTE *)(a3 + 24) = *(_BYTE *)(a2 + 24);
  *(_OWORD *)(a3 + 28) = *(_OWORD *)(a2 + 28);
  *(_OWORD *)(a3 + 44) = *(_OWORD *)(a2 + 44);
  *(_OWORD *)(a3 + 60) = *(_OWORD *)(a2 + 60);
  *(_OWORD *)(a3 + 76) = *(_OWORD *)(a2 + 76);
  *(_OWORD *)(a3 + 92) = *(_OWORD *)(a2 + 92);
  *(_OWORD *)(a3 + 108) = *(_OWORD *)(a2 + 108);
  *(_OWORD *)(a3 + 124) = *(_OWORD *)(a2 + 124);
  *(_OWORD *)(a3 + 140) = *(_OWORD *)(a2 + 140);
  *(_OWORD *)(a3 + 156) = *(_OWORD *)(a2 + 156);
  *(_OWORD *)(a3 + 172) = *(_OWORD *)(a2 + 172);
  *(_OWORD *)(a3 + 188) = *(_OWORD *)(a2 + 188);
  *(_OWORD *)(a3 + 204) = *(_OWORD *)(a2 + 204);
  *(_BYTE *)(a3 + 220) = *(_BYTE *)(a2 + 220);
  return 0;
}

// ==================== 0x140008d40: VpciGetBusData ====================
__int64 __fastcall VpciGetBusData(__int64 a1, char a2, void *a3, unsigned int a4, unsigned int Size)
{
  unsigned int v5; // edi
  __int64 v8; // r15
  KIRQL CurrentIrql; // r12
  _BYTE *v10; // rbp
  _BYTE *v11; // rdx
  __int64 i; // r9
  __int64 v13; // rax

  v5 = a4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qDqDD(WPP_GLOBAL_Control->DeviceExtension, a2, (_DWORD)a3, a4);
  v8 = *(_QWORD *)(a1 + 48);
  if ( Size > 0x1000 || v5 + Size > 0x1000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        5,
        180,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    memset(a3, 255, Size);
    return 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql >= 2u )
    {
      v10 = a3;
    }
    else
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 120));
      v10 = (_BYTE *)(v8 + 192);
    }
    FdoReadConfig(v8, *(_DWORD *)a1, v10, v5, Size);
    if ( Size != 0 )
    {
      v11 = v10;
      for ( i = Size; i != 0; --i )
      {
        v13 = v5 - 16;
        if ( (unsigned int)v13 <= 0x17 )
          *v11 = *(_BYTE *)(v13 + a1 + 56);
        ++v5;
        ++v11;
      }
    }
    if ( CurrentIrql < 2u )
    {
      memmove(a3, v10, Size);
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 120));
    }
    return Size;
  }
}

// ==================== 0x140008ed0: VpciInternalIoControl ====================
void __fastcall VpciInternalIoControl(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, int a5)
{
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rbx
  __int64 v10; // r8
  int v11; // eax
  int v12; // eax
  __int64 v13; // rcx
  int v14; // eax
  __int64 *v15; // [rsp+30h] [rbp-18h] BYREF

  v15 = nullptr;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1256))(WdfDriverGlobals, a1);
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         v7,
         off_1400100B8);
  v9 = v8;
  if ( a5 == 2801671 )
  {
    if ( a3 < 8 )
    {
      v10 = 3221225507LL;
      goto LABEL_13;
    }
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64 **, _QWORD))(WdfFunctions_01033
                                                                                               + 2160))(
            WdfDriverGlobals,
            a2,
            8,
            &v15,
            0);
    v10 = (unsigned int)v12;
    if ( v12 >= 0 )
    {
      v13 = _InterlockedExchange64((volatile __int64 *)(v9 + 352), 0);
      *v15 = v13;
      if ( v13 != 0 )
      {
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2200))(
          WdfDriverGlobals,
          a2,
          8);
        v10 = 0;
        goto LABEL_13;
      }
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2248))(
              WdfDriverGlobals,
              a2,
              *(_QWORD *)(v9 + 344));
      v10 = (unsigned int)v14;
      if ( v14 >= 0 )
        return;
    }
LABEL_12:
    if ( (_DWORD)v10 == 259 )
      return;
    goto LABEL_13;
  }
  if ( a5 == 2801675 || a5 == 2801679 )
  {
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2248))(
            WdfDriverGlobals,
            a2,
            *(_QWORD *)(v8 + 376));
    v10 = (unsigned int)v11;
    if ( v11 >= 0 )
    {
      PdoCheckReadWriteQueue((_QWORD *)v9);
      return;
    }
    goto LABEL_12;
  }
  v10 = 3221225488LL;
LABEL_13:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2104))(WdfDriverGlobals, a2, v10);
}

// ==================== 0x140009070: VpciSetBusData ====================
__int64 __fastcall VpciSetBusData(__int64 a1, char a2, _BYTE *a3, unsigned int a4, unsigned int Size)
{
  __int64 v8; // rsi
  KIRQL CurrentIrql; // r13
  _BYTE *v10; // r15
  __int64 v11; // rbp
  _BYTE *v12; // r8
  unsigned int v13; // edx
  unsigned int v14; // eax

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qdqdd(WPP_GLOBAL_Control->DeviceExtension, a2, (_DWORD)a3, a4);
  v8 = *(_QWORD *)(a1 + 48);
  if ( Size > 0x1000 || a4 + Size > 0x1000 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        5,
        182,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    return 0;
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql >= 2u )
    {
      v10 = a3;
      v11 = Size;
    }
    else
    {
      KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 120));
      v10 = (_BYTE *)(v8 + 192);
      v11 = Size;
      memmove((void *)(v8 + 192), a3, Size);
    }
    if ( Size != 0 )
    {
      v12 = v10;
      v13 = a4;
      do
      {
        v14 = v13 - 16;
        if ( v13 - 16 <= 0x17 )
        {
          *(_BYTE *)(v14 + a1 + 56) = *v12;
          *(_DWORD *)(a1 + 4LL * (v14 & 3) + 56) &= *(_DWORD *)(a1 + 4LL * (v14 & 3) + 80);
        }
        ++v13;
        ++v12;
        --v11;
      }
      while ( v11 != 0 );
    }
    FdoWriteConfig(v8, *(_DWORD *)a1, v10, a4, Size);
    if ( CurrentIrql < 2u )
      KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 120));
    return Size;
  }
}

// ==================== 0x140009200: VpciTranslateBusAddress ====================
char __fastcall VpciTranslateBusAddress(__int64 a1, int a2, int a3, int a4)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qidqq(WPP_GLOBAL_Control->DeviceExtension, a2, a3, a4);
  return 0;
}

// ==================== 0x14000a098: VscCheckDeviceProxyPrefixChanged ====================
__int64 __fastcall VscCheckDeviceProxyPrefixChanged(__int64 a1, char *a2)
{
  __int64 result; // rax
  char v5; // r8
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  result = VscGetDeviceProxyPrefix(a1 + 588, a2, v6);
  v5 = 0;
  if ( (int)result >= 0 )
  {
    if ( *(_BYTE *)(a1 + 780) == 0 )
LABEL_6:
      v5 = 1;
  }
  else
  {
    if ( (_DWORD)result != -1073741275 )
      return result;
    if ( *(_BYTE *)(a1 + 780) != 0 )
      goto LABEL_6;
  }
  *a2 = v5;
  return 0;
}

// ==================== 0x14000a0f8: VscGetDeviceProxyPrefix ====================
__int64 VscGetDeviceProxyPrefix(__int64 a1, __int64 a2, __int64 a3, ...)
{
  int v4; // edx
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  wchar_t *v7; // rcx
  __int64 result; // rax
  __int64 v9; // [rsp+58h] [rbp+20h] BYREF
  va_list va; // [rsp+58h] [rbp+20h]
  va_list va1; // [rsp+60h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v9 = va_arg(va1, _QWORD);
  if ( (unsigned __int8)VscProxyCheckDeviceLocationPath(a1, 192, 96) == 0 )
    return 3221225485LL;
  if ( a3 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        1,
        35,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids);
    }
    return 3221225485LL;
  }
  v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   VpciCtrlDev,
                   off_140010018);
  v6 = (_QWORD *)*v5;
  if ( (_QWORD *)*v5 == v5 )
    return 3221226021LL;
  while ( 1 )
  {
    v7 = (wchar_t *)v6[5];
    if ( v7 != nullptr )
    {
      v9 = 0;
      result = VscProxyIsSubString(v7, (__int64)va);
      if ( (int)result < 0 )
        return result;
      if ( v9 != 0 )
        break;
    }
    v6 = (_QWORD *)*v6;
    if ( v6 == v5 )
      return 3221226021LL;
  }
  *(_QWORD *)a3 = v6[2];
  *(_DWORD *)(a3 + 8) = *((_DWORD *)v6 + 6);
  return 0;
}

// ==================== 0x14000a214: VscProxyCheckDeviceLocationPath ====================
char __fastcall VscProxyCheckDeviceLocationPath(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  if ( (a2 & 1) != 0 || a2 >> 1 < a3 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        31,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
        a2,
        2 * a3);
  }
  else
  {
    if ( *(_WORD *)(a1 + 2 * (a2 >> 1) - 2) == 0 )
      return 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        32,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids);
    }
  }
  return 0;
}

// ==================== 0x14000a2c4: VscProxyIsSubString ====================
__int64 __fastcall VscProxyIsSubString(wchar_t *Str, unsigned __int64 a2, const wchar_t *a3, __int64 a4, wchar_t **a5)
{
  wchar_t *v7; // r14
  const wchar_t *v8; // rax
  __int64 i; // rcx
  unsigned int v10; // edx
  unsigned int v11; // ebx
  unsigned __int64 v12; // r12
  int v13; // r9d
  __int64 v14; // rsi
  __int64 v15; // rcx
  wchar_t *v16; // rax
  unsigned __int64 v17; // rbp
  wchar_t *v18; // rax
  char v20; // [rsp+28h] [rbp-20h]

  v7 = Str;
  *a5 = nullptr;
  if ( Str != nullptr
    && a3 != nullptr
    && VscProxyCheckDeviceLocationPath((__int64)Str, a2, 1u) != 0
    && VscProxyCheckDeviceLocationPath((__int64)a3, 0xC0u, 1u) != 0 )
  {
    v8 = a3;
    for ( i = 96; i != 0; --i )
    {
      if ( *v8 == 0 )
        break;
      ++v8;
    }
    v10 = 96 - i;
    v11 = i == 0 ? 0xC000000D : 0;
    v12 = (96 - i) & -(__int64)(i != 0);
    if ( i != 0 )
    {
      v14 = (a2 >> 1) - 1;
      if ( v12 != 0 && v14 != 0 )
      {
        while ( 1 )
        {
          if ( *v7 == 0 )
          {
            ++v7;
            if ( v14 == 0 )
              break;
            --v14;
            if ( *v7 == 0 )
              break;
          }
          if ( (unsigned __int64)(v14 + 1) > 0x7FFFFFFF )
          {
            v10 = 0xC000000D;
            v11 = 0xC000000D;
LABEL_29:
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return v11;
            v13 = 30;
            v20 = v10;
            goto LABEL_11;
          }
          v15 = v14 + 1;
          v16 = v7;
          if ( v14 != -1 )
          {
            do
            {
              if ( *v16 == 0 )
                break;
              ++v16;
              --v15;
            }
            while ( v15 != 0 );
          }
          v11 = v15 == 0 ? 0xC000000D : 0;
          if ( v15 != 0 )
            v17 = v14 + 1 - v15;
          else
            v17 = 0;
          v10 = v15 == 0 ? 0xC000000D : 0;
          if ( v15 == 0 )
            goto LABEL_29;
          v14 -= v17;
          if ( v17 >= v12 )
          {
            v18 = wcsstr(v7, a3);
            *a5 = v18;
            if ( v18 != nullptr )
              return v11;
          }
          v7 += v17;
        }
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 29;
      v20 = i == 0 ? 0xD : 0;
LABEL_11:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        2,
        v13,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
        v20);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v11;
}

// ==================== 0x14000a660: VpciDeviceResetHandler ====================
__int64 __fastcall VpciDeviceResetHandler(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v6; // edi
  LARGE_INTEGER PerformanceCounter; // rbx
  LARGE_INTEGER v8; // rax
  int v9; // r8d
  int v10; // r9d
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rbx
  char v14; // [rsp+30h] [rbp-28h]
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+60h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0;
  if ( a2 != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        1,
        11,
        (__int64)&WPP_079066883c61371324bd973f6b7fcbe6_Traceguids,
        a1,
        v14);
    }
    return (unsigned int)-1073741637;
  }
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) < 0x10005u && *(_BYTE *)(a1 + 833) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        1,
        12,
        (__int64)&WPP_079066883c61371324bd973f6b7fcbe6_Traceguids,
        a1);
    }
    return (unsigned int)-1073741637;
  }
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v6 = PdoAttemptFunctionLevelDeviceReset(a1);
  v8 = KeQueryPerformanceCounter(&PerformanceFrequency);
  v11 = (unsigned __int64)(1000000 * (v8.QuadPart - PerformanceCounter.QuadPart)) % PerformanceFrequency.QuadPart;
  v12 = (unsigned __int64)(1000000 * (v8.QuadPart - PerformanceCounter.QuadPart)) / PerformanceFrequency.QuadPart;
  if ( a4 != 0 && *(_DWORD *)a4 >= 0x18u )
    (*(void (__fastcall **)(_QWORD, _QWORD))(a4 + 8))((unsigned int)v6, *(_QWORD *)(a4 + 16));
  if ( v6 >= 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qIId(
        WPP_GLOBAL_Control->DeviceExtension,
        (v12 * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64,
        v9,
        v10);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      2,
      13,
      (__int64)&WPP_079066883c61371324bd973f6b7fcbe6_Traceguids,
      a1,
      v6);
  }
  return (unsigned int)v6;
}

// ==================== 0x14000a954: VscQueryRegistryPreferredResetMechanism ====================
_BOOL8 VscQueryRegistryPreferredResetMechanism()
{
  BOOL v0; // ebx
  int v2; // [rsp+40h] [rbp-9h] BYREF
  __int64 v3; // [rsp+48h] [rbp-1h] BYREF
  _QWORD v4[2]; // [rsp+50h] [rbp+7h] BYREF
  wchar_t v5[27]; // [rsp+60h] [rbp+17h] BYREF

  v3 = 0;
  v2 = 0;
  v0 = true;
  v4[1] = v5;
  wcscpy(v5, L"PreferredPdoResetMechanism");
  v4[0] = 3538996;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 952))(
         WdfDriverGlobals,
         WdfDriverGlobals->Driver,
         0x80000000LL,
         0,
         &v3) >= 0 )
  {
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64, int *, _QWORD, _QWORD))(WdfFunctions_01033 + 1880))(
           WdfDriverGlobals,
           v3,
           v4,
           4,
           &v2,
           0,
           0) >= 0 )
      v0 = v2 != 1;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1848))(WdfDriverGlobals, v3);
  }
  return v0;
}

// ==================== 0x14000aa88: FxStubDriverUnloadCommon(void) ====================
void __fastcall FxStubDriverUnloadCommon()
{
  char *v0; // rbx
  char *v1; // rdi
  void (__fastcall *v2)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *); // rax

  v0 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_140010638 != &__KMDF_CLASS_BIND_START )
  {
    v1 = (char *)off_140010638 + 80;
    if ( *(_DWORD *)off_140010638 == 120 )
      v1 = (char *)off_140010638 + 120;
    while ( 1 )
    {
      while ( v0 + 8 <= v1 && *(_QWORD *)v0 == 0 )
        v0 += 8;
      if ( v0 < v1 )
      {
        if ( (v0 + 80 > v1 || *(_DWORD *)v0 != 80) && (v0 + 120 > v1 || *(_DWORD *)v0 != 120) )
        {
LABEL_19:
          DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
          break;
        }
      }
      else
      {
        v0 = v1;
      }
      if ( v0 == nullptr )
        goto LABEL_19;
      if ( v0 >= v1 )
        break;
      v2 = *((void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, char *))v0
           + 8);
      if ( v2 != nullptr )
        v2(WdfVersionUnbindClass, &unk_1400100E0, WdfDriverGlobals, v0);
      else
        WdfVersionUnbindClass(&unk_1400100E0, WdfDriverGlobals, v0);
      v0 += *(unsigned int *)v0;
    }
  }
  WdfVersionUnbind(&DestinationString, &unk_1400100E0, WdfDriverGlobals);
}

// ==================== 0x14000aba0: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}

// ==================== 0x14000abd4: FxDriverEntryWorker ====================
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
  DestinationString.Buffer = (wchar_t *)&unk_140010760;
  RtlCopyUnicodeString(&DestinationString, RegistryPath);
  result = WdfVersionBind(DriverObject, &DestinationString, &unk_1400100E0, &WdfDriverGlobals);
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
      if ( off_140010638 != &__KMDF_CLASS_BIND_START )
      {
        memset(v10, 0, 12);
        v8 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v9 = 24;
        if ( (int)WdfLdrQueryInterface(&v8) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v10 + 4))(&unk_1400100E0, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_140010968 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}

// ==================== 0x14000ad60: FxStubDriverUnload ====================
void FxStubDriverUnload()
{
  if ( qword_140010968 != nullptr && qword_140010968 != FxStubDriverUnload )
    qword_140010968();
  FxStubDriverUnloadCommon();
}

// ==================== 0x14000ad94: FxStubBindClasses(_WDF_BIND_INFO *) ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  unsigned int *i; // rbx
  __int64 (__fastcall *v4)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v5; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (unsigned int *)&__KMDF_CLASS_BIND_END; ; i = (unsigned int *)((char *)i + *i) )
    {
      while ( i + 2 <= (unsigned int *)&__KMDF_CLASS_BIND_END && *(_QWORD *)i == 0 )
        i += 2;
      if ( i >= (unsigned int *)&__KMDF_CLASS_BIND_END )
        return v1;
      if ( (i + 20 > (unsigned int *)&__KMDF_CLASS_BIND_END || *i != 80)
        && (i + 30 > (unsigned int *)&__KMDF_CLASS_BIND_END || *i != 120)
        || i == nullptr )
      {
        break;
      }
      v4 = *((__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))i
           + 7);
      off_140010638 = i;
      if ( v4 != nullptr )
      {
        v5 = v4(WdfVersionBindClass, &unk_1400100E0, WdfDriverGlobals, i);
        v1 = v5;
        if ( v5 < 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: ClientBindClass %p, WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            *((const void **)i + 7),
            i,
            *((const wchar_t **)i + 1),
            v5);
          return v1;
        }
      }
      else
      {
        v1 = WdfVersionBindClass(&unk_1400100E0, WdfDriverGlobals, i);
        if ( (v1 & 0x80000000) != 0 )
        {
          DbgPrintEx(
            0x4Du,
            0,
            "FxStubBindClasses: VersionBindClass WDF_CLASS_BIND_INFO 0x%p, class %S, returned status 0x%x\n",
            i,
            *((const wchar_t **)i + 1),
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

// ==================== 0x14000af28: FxStubInitTypes(void) ====================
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

// ==================== 0x14000aff0: PciGetLengthFromBar ====================
__int64 __fastcall PciGetLengthFromBar(unsigned int a1, int a2)
{
  __int64 v2; // r9
  __int64 i; // rdx

  v2 = a2 & ((a2 & 1) != 0 ? -4 : -16);
  if ( a1 != 0 )
  {
    v2 |= (unsigned __int64)a1 << 32;
    i = -v2;
  }
  else
  {
    i = (unsigned int)-(int)v2;
  }
  if ( ((i - 1) & i) != 0 )
  {
    for ( i = 4; (i | v2) != v2; i *= 2 )
      ;
  }
  return i;
}

// ==================== 0x14000b04c: HviGetPartitionIsolationType ====================
__int64 __fastcall HviGetPartitionIsolationType(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible(a1, a2) == 0 )
    return 0;
  _RAX = 1073741827;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    return 0;
  _RAX = 1073741836;
  __asm { cpuid }
  return _RBX & 0xF;
}

// ==================== 0x14000b0c0: HviGetSharedGpaBoundary ====================
__int64 __fastcall HviGetSharedGpaBoundary(__int64 a1, __int64 a2)
{
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible(a1, a2) == 0 )
    return 0;
  _RAX = 1073741827;
  __asm { cpuid }
  if ( (__PAIR64__(_RBX, _RAX) & 0x40000000000000LL) == 0 )
    return 0;
  _RAX = 1073741836;
  __asm { cpuid }
  if ( (_RBX & 0x20) != 0 )
    return 1LL << (((unsigned int)_RBX >> 6) & 0x3F);
  else
    return 0;
}

// ==================== 0x14000b144: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}

// ==================== 0x14000b1a0: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}

// ==================== 0x14000b2d0: RtlCopyVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlCopyVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x14000b2e0: RtlMoveVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlMoveVolatileMemory(void *a1, const void *Src, size_t Size)
{
  return memmove(a1, Src, Size);
}

// ==================== 0x14000b2f0: RtlSetVolatileMemory ====================
// attributes: thunk
void *__cdecl RtlSetVolatileMemory(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x14000b380: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x14000b400: memmove ====================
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

// ==================== 0x14000b700: memset ====================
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

// ==================== 0x14000b840: __memset_repmovs ====================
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

// ==================== 0x14000b8c0: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x14000b940: __memset_spec_ermsb ====================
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

// ==================== 0x14000ba80: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x14000bb00: __memset_spec_plain ====================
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

// ==================== 0x14000c020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140014008: VpciCreateControlDevice ====================
__int64 __fastcall VpciCreateControlDevice(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rax
  int v4; // edx
  unsigned int v5; // ebx
  int v6; // eax
  int v7; // edx
  int v8; // r9d
  _QWORD *v9; // rax
  __int64 v11; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v13[2]; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v14; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v15; // [rsp+68h] [rbp-98h]
  __int128 v16; // [rsp+78h] [rbp-88h]
  void *v17; // [rsp+88h] [rbp-78h]
  __int64 v18; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v19[12]; // [rsp+A0h] [rbp-60h] BYREF
  wchar_t v20[27]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v21[4]; // [rsp+138h] [rbp+38h] BYREF

  v18 = 0;
  LODWORD(v17) = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  memset(v19, 0, sizeof(v19));
  KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      1,
      10,
      (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids);
  }
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const UNICODE_STRING *))(WdfFunctions_01033 + 200))(
         WdfDriverGlobals,
         a1,
         &SDDL_DEVOBJ_SYS_ALL_ADM_ALL);
  v11 = v3;
  v4 = v3;
  if ( v3 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        1,
        11,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids);
    }
    v5 = 0xC000009A;
    goto LABEL_33;
  }
  v12[1] = v21;
  wcscpy((wchar_t *)v21, L"\\Device\\VPCIVSC");
  v13[1] = v20;
  v12[0] = 2097182;
  v13[0] = 3538996;
  wcscpy(v20, L"\\DosDevices\\Global\\VPCIVSC");
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 536))(
         WdfDriverGlobals,
         v3,
         v12);
  v5 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_33;
    v8 = 12;
    goto LABEL_32;
  }
  v14 = 0;
  v17 = nullptr;
  v15 = 0;
  v16 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      LODWORD(v14) = -1;
    else
      LODWORD(v14) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v14) = 56;
  }
  v17 = off_140010018;
  *((_QWORD *)&v15 + 1) = 0x100000001LL;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01033 + 600))(
         WdfDriverGlobals,
         &v11,
         &v14,
         &VpciCtrlDev);
  v5 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_33;
    v8 = 13;
    goto LABEL_32;
  }
  v11 = 0;
  v9 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   VpciCtrlDev,
                   off_140010018);
  v9[1] = v9;
  *v9 = v9;
  v9 += 2;
  v9[1] = v9;
  *v9 = v9;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x21u )
      LODWORD(v19[0]) = -1;
    else
      LODWORD(v19[0]) = *(_DWORD *)(WdfStructures + 264);
  }
  else
  {
    LODWORD(v19[0]) = 96;
  }
  LODWORD(v19[1]) = 0;
  v19[5] = VpciCtrlDevEvtIoDeviceControl;
  BYTE5(v19[1]) = 1;
  HIDWORD(v19[0]) = 1;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD, __int64 *))(WdfFunctions_01033 + 1216))(
         WdfDriverGlobals,
         VpciCtrlDev,
         v19,
         0,
         &v18);
  v5 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_33;
    v8 = 14;
    goto LABEL_32;
  }
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 640))(
         WdfDriverGlobals,
         VpciCtrlDev,
         v13);
  v5 = v6;
  if ( v6 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_33;
    v8 = 15;
    goto LABEL_32;
  }
  v6 = VscProxyInitialize();
  v5 = v6;
  if ( v6 >= 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 216))(WdfDriverGlobals, VpciCtrlDev);
LABEL_38:
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
    return v5;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = 16;
LABEL_32:
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      1,
      v8,
      (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
      v6);
  }
LABEL_33:
  if ( v11 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 432))(WdfDriverGlobals);
    v11 = 0;
  }
  if ( VpciCtrlDev == 0 )
    goto LABEL_38;
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
  VpciDestroyControlDevice();
  return v5;
}

// ==================== 0x140014480: VpciCtrlDevEvtIoDeviceControl ====================
LONG __fastcall VpciCtrlDevEvtIoDeviceControl(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5)
{
  __int64 v7; // r8
  int v8; // r9d
  unsigned int v9; // eax
  __int64 v10; // r8
  char v12; // [rsp+20h] [rbp-18h]

  KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
  switch ( a5 )
  {
    case 0x220000u:
      v12 = 0;
LABEL_28:
      LOBYTE(v8) = 1;
      LOBYTE(v7) = 1;
      goto LABEL_29;
    case 0x220004u:
      v12 = 0;
LABEL_16:
      v8 = 0;
      LOBYTE(v7) = 1;
      goto LABEL_29;
    case 0x220008u:
      LOBYTE(v7) = 1;
LABEL_14:
      v9 = VscProxyHandleIoctlClearDeviceProxyPath(a2, a4, v7);
LABEL_30:
      v10 = v9;
      goto LABEL_31;
    case 0x22000Cu:
      v12 = 0;
LABEL_12:
      LOBYTE(v8) = 1;
      goto LABEL_10;
    case 0x220010u:
      v12 = 0;
LABEL_9:
      v8 = 0;
LABEL_10:
      LODWORD(v7) = 0;
LABEL_29:
      v9 = VscProxyHandleIoctlAddRemoveDeviceProxyPath(a2, a4, v7, v8, v12);
      goto LABEL_30;
    case 0x220014u:
      v7 = 0;
      goto LABEL_14;
    case 0x220018u:
      v12 = 1;
      goto LABEL_28;
    case 0x22001Cu:
      v12 = 1;
      goto LABEL_16;
    case 0x220020u:
      v12 = 1;
      goto LABEL_12;
    case 0x220024u:
      v12 = 1;
      goto LABEL_9;
    default:
      v10 = 3221225474LL;
LABEL_31:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD))(WdfFunctions_01033 + 2120))(
        WdfDriverGlobals,
        a2,
        v10,
        0);
      return KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
  }
}

// ==================== 0x1400145b4: VpciDestroyControlDevice ====================
LONG VpciDestroyControlDevice()
{
  int v0; // edx
  _QWORD **v1; // rdi
  _QWORD *v2; // rbx
  _QWORD *v3; // rax
  void *v4; // rcx

  KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
  if ( VpciCtrlDev != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v0) = 4;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        v0,
        1,
        17,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids);
    }
    v1 = (_QWORD **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      VpciCtrlDev,
                      off_140010018);
    while ( 1 )
    {
      v2 = *v1;
      if ( *v1 == v1 )
        break;
      if ( (_QWORD **)v2[1] != v1 || (v3 = (_QWORD *)*v2, *(_QWORD **)(*v2 + 8LL) != v2) )
        __fastfail(3u);
      *v1 = v3;
      v3[1] = v1;
      v4 = (void *)v2[5];
      if ( v4 != nullptr )
      {
        ExFreePoolWithTag(v4, 0x69637056u);
        v2[5] = 0;
      }
      ExFreePoolWithTag(v2, 0x69637056u);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1664))(WdfDriverGlobals, VpciCtrlDev);
    VpciCtrlDev = 0;
  }
  return KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
}

// ==================== 0x140014700: VpciLinkUnlinkFdoContext ====================
LONG __fastcall VpciLinkUnlinkFdoContext(_QWORD *a1, char a2)
{
  __int64 v4; // rsi
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         VpciCtrlDev,
         off_140010018);
  KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
  if ( a2 == 0 )
  {
    v6 = *a1;
    if ( *(_QWORD **)(*a1 + 8LL) == a1 )
    {
      v7 = (_QWORD *)a1[1];
      if ( (_QWORD *)*v7 == a1 )
      {
        *v7 = v6;
        *(_QWORD *)(v6 + 8) = v7;
        return KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
      }
    }
LABEL_8:
    __fastfail(3u);
  }
  v5 = *(_QWORD **)(v4 + 24);
  if ( *v5 != v4 + 16 )
    goto LABEL_8;
  *a1 = v4 + 16;
  a1[1] = v5;
  *v5 = a1;
  *(_QWORD *)(v4 + 24) = a1;
  return KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
}

// ==================== 0x1400147d0: VscProxyHandleIoctlAddRemoveDeviceProxyPath ====================
__int64 __fastcall VscProxyHandleIoctlAddRemoveDeviceProxyPath(__int64 a1, unsigned __int64 a2, char a3, char a4)
{
  unsigned __int64 v5; // rdi
  int v7; // r9d
  int Device; // ebx
  int v9; // edx
  int v10; // r9d
  unsigned __int64 v11; // rbx
  int v12; // r9d
  wchar_t *v13; // rsi
  wchar_t *v14; // rdi
  __int64 v15; // rbp
  int v16; // edx
  __int64 v17; // rax
  __int64 v18; // rbp
  int v19; // edx
  wchar_t *v20; // rcx
  __int64 v21; // rbp
  __int64 Proxy; // rax
  int v23; // edx
  __int64 v24; // rdi
  int v25; // eax
  unsigned int *v27; // [rsp+40h] [rbp-38h] BYREF
  unsigned int *v28; // [rsp+48h] [rbp-30h] BYREF
  __int64 v29; // [rsp+50h] [rbp-28h]

  v28 = nullptr;
  v27 = nullptr;
  v5 = a2;
  v29 = 0;
  if ( a3 != 0 )
  {
    if ( a2 < 4 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741811;
      v7 = 18;
LABEL_5:
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        v7,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids);
      return (unsigned int)-1073741811;
    }
    Device = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, unsigned int **, _QWORD))(WdfFunctions_01033 + 2152))(
               WdfDriverGlobals,
               a1,
               4,
               &v27,
               0);
    if ( Device < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)Device;
      v10 = 19;
LABEL_10:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        v10,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
        Device);
      return (unsigned int)Device;
    }
    v11 = *v27;
    if ( v11 > v5 - 4 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741811;
      v12 = 20;
LABEL_14:
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        2,
        v12,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
        v5,
        v11);
      return (unsigned int)-1073741811;
    }
    v13 = nullptr;
    v14 = (wchar_t *)(v27 + 1);
    v15 = 0;
  }
  else
  {
    if ( a2 < 0x14 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741811;
      v7 = 21;
      goto LABEL_5;
    }
    Device = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, unsigned int **, _QWORD))(WdfFunctions_01033 + 2152))(
               WdfDriverGlobals,
               a1,
               20,
               &v28,
               0);
    if ( Device < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)Device;
      v10 = 22;
      goto LABEL_10;
    }
    v11 = v28[4];
    if ( v11 > v5 - 20 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741811;
      v12 = 23;
      goto LABEL_14;
    }
    v15 = *v28;
    v13 = (wchar_t *)(v28 + 1);
    v14 = (wchar_t *)(v28 + 5);
  }
  if ( VscProxyCheckDeviceLocationPath((__int64)v14, v11, 0x60u) == 0
    || v13 != nullptr && (unsigned __int8)VscProxyCheckDeviceCustomPrefix(v13, v15) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  Device = VscProxyGetDevice(v14);
  if ( Device >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            v29,
            off_1400100B8);
    v18 = v17;
    if ( a4 != 0
      && *(_DWORD *)(v17 + 40) != 10
      && (*(unsigned __int8 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2240))(
           WdfDriverGlobals,
           a1) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_S(
          WPP_GLOBAL_Control->DeviceExtension,
          v19,
          2,
          25,
          (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
          (__int64)v14);
      return (unsigned int)-1073741436;
    }
    else
    {
      v20 = DefaultPrefixPcip;
      v21 = v18 + 588;
      if ( v13 != nullptr )
        v20 = v13;
      Proxy = VscGetOrCreateProxy(v20);
      v24 = Proxy;
      if ( Proxy != 0 )
      {
        if ( a4 != 0 )
          v25 = VscProxyAddDevicePath(Proxy, v21);
        else
          v25 = VscProxyRemoveDevicePath(Proxy, v21);
        Device = v25;
        if ( v25 >= 0 )
        {
          Device = VscProxyWriteDevicePathsToRegistry(v24);
          if ( Device >= 0 )
            VscProxyHandleIoctlRescanBus();
        }
      }
      else
      {
        Device = -1073741670;
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_Sd(
            WPP_GLOBAL_Control->DeviceExtension,
            v23,
            1,
            26,
            (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
            v21,
            154);
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->DeviceExtension,
      v16,
      2,
      24,
      (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
      (__int64)v14,
      Device);
  }
  return (unsigned int)Device;
}

// ==================== 0x140014bb8: VscProxyHandleIoctlClearDeviceProxyPath ====================
__int64 __fastcall VscProxyHandleIoctlClearDeviceProxyPath(__int64 a1, unsigned __int64 a2, char a3)
{
  char v3; // si
  unsigned int v4; // ebx
  int v5; // edx
  wchar_t *v6; // rdi
  __int64 Proxy; // rbx
  __int64 v8; // rax
  int v9; // edx
  int v10; // r9d
  _WORD *v11; // rcx
  _WORD *v12; // rax
  unsigned int *v14; // [rsp+58h] [rbp+20h] BYREF

  v14 = nullptr;
  v3 = 0;
  if ( a3 != 0 )
    goto LABEL_12;
  if ( a2 < 0x10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        27,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids);
    }
    return (unsigned int)-1073741811;
  }
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, unsigned int **, _QWORD))(WdfFunctions_01033
                                                                                                 + 2152))(
         WdfDriverGlobals,
         a1,
         16,
         &v14,
         0);
  if ( (v4 & 0x80000000) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        2,
        28,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
        v4);
    }
    return v4;
  }
  v6 = (wchar_t *)(v14 + 1);
  if ( v14 == (unsigned int *)-4LL )
  {
LABEL_12:
    v6 = DefaultPrefixPcip;
  }
  else if ( (unsigned __int8)VscProxyCheckDeviceCustomPrefix(v14 + 1, *v14) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  Proxy = VscGetOrCreateProxy(v6);
  v8 = VscGetOrCreateProxy(v6);
  if ( Proxy == 0 )
  {
    if ( v8 == 0 )
    {
      v4 = 0xC000000D;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v10 = 29;
LABEL_17:
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->DeviceExtension,
        v9,
        1,
        v10,
        (__int64)&WPP_d4229ffb816639c2bfc88a981e2c5ec6_Traceguids,
        (__int64)v6);
      return v4;
    }
LABEL_19:
    v11 = *(_WORD **)(v8 + 40);
    if ( v11 != nullptr && *(_QWORD *)(v8 + 32) != 0 )
    {
      *v11 = 0;
      v3 = 1;
      *(_QWORD *)(v8 + 32) = 2;
    }
    if ( Proxy == 0 )
      goto LABEL_28;
    goto LABEL_23;
  }
  if ( v8 != 0 )
    goto LABEL_19;
LABEL_23:
  v12 = *(_WORD **)(Proxy + 40);
  if ( v12 != nullptr && *(_QWORD *)(Proxy + 32) != 0 )
  {
    *v12 = 0;
    *(_QWORD *)(Proxy + 32) = 2;
    v3 = 1;
    v4 = VscProxyWriteDevicePathsToRegistry(Proxy);
    if ( (v4 & 0x80000000) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v4;
      v10 = 30;
      goto LABEL_17;
    }
  }
LABEL_28:
  v4 = 0;
  if ( v3 != 0 )
    VscProxyHandleIoctlRescanBus();
  return v4;
}

// ==================== 0x140014dd0: VpciDriverUnload ====================
__int64 __fastcall VpciDriverUnload(__int64 a1)
{
  NTSTATUS v2; // eax
  int v3; // edx
  __int64 v4; // rax
  __int64 result; // rax

  if ( PowerCallbackRegistrationHandle != nullptr )
    ExUnregisterCallback(PowerCallbackRegistrationHandle);
  if ( PowerCallbackObj != nullptr )
    ObfDereferenceObject(PowerCallbackObj);
  if ( VpciKsrNotificationEntry != nullptr )
  {
    v2 = IoUnregisterPlugPlayNotificationEx(VpciKsrNotificationEntry);
    if ( v2 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        1,
        14,
        (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids,
        v2);
    VpciKsrNotificationEntry = nullptr;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      1,
      15,
      (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 944))(WdfDriverGlobals, a1);
  result = WppCleanupKm(v4);
  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != nullptr )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 0;
  return result;
}

// ==================== 0x140014f30: VpciKsrPnpNotificationCallback ====================
__int64 __fastcall VpciKsrPnpNotificationCallback(char *NotificationStructure, PVOID Context)
{
  unsigned int v3; // edi

  if ( *(_WORD *)NotificationStructure == 1 && *((_WORD *)NotificationStructure + 1) >= 0x14u )
  {
    v3 = 0;
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
    if ( *(_QWORD *)(NotificationStructure + 4) == 0x4F76A85CDE373DEFLL
      && *(_QWORD *)(NotificationStructure + 12) == 0xFD18BEA6BF9BF8CLL )
    {
      v3 = VpciKsrPrepare();
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return v3;
}

// ==================== 0x140014fc0: VpciKsrPrepare ====================
__int64 VpciKsrPrepare()
{
  char v0; // r14
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  __int64 v3; // rax
  __int64 v4; // rsi
  int v5; // eax
  int v6; // edx
  int v7; // edx
  _QWORD v9[5]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+70h] [rbp-98h]
  __int128 v11; // [rsp+78h] [rbp-90h] BYREF
  __int128 v12; // [rsp+88h] [rbp-80h]
  __int64 v13; // [rsp+98h] [rbp-70h]
  _DWORD v14[56]; // [rsp+A8h] [rbp-60h] BYREF

  memset(v9, 0, sizeof(v9));
  LODWORD(v13) = 0;
  v10 = 0;
  v11 = 0;
  v12 = 0;
  memset(v14, 0, sizeof(v14));
  if ( VpciCtrlDev == 0 )
    return 0;
  v0 = 0;
  v1 = (_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    VpciCtrlDev,
                    off_140010018)
                + 16);
  v2 = (_QWORD *)*v1;
  if ( (_QWORD *)*v1 == v1 )
    return 0;
  while ( 1 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
      WdfDriverGlobals,
      v2[4],
      0);
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, v2[2]);
    v4 = v3;
    memset(&v9[1], 0, 32);
    v10 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
      LODWORD(v9[1]) = *(_DWORD *)WdfStructureCount <= 3u ? -1 : *(_DWORD *)(WdfStructures + 24);
    else
      LODWORD(v9[1]) = 40;
    HIDWORD(v9[1]) = 5;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 48))(
      WdfDriverGlobals,
      v3,
      &v9[1]);
    while ( 1 )
    {
      v9[0] = 0;
      memset(&v14[1], 0, 0xDCu);
      v14[0] = 224;
      v11 = 0;
      v13 = 0;
      v12 = 0;
      if ( WdfClientVersionHigherThanFramework != 0 )
        LODWORD(v11) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
      else
        LODWORD(v11) = 40;
      *((_QWORD *)&v11 + 1) = v14;
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD *, __int128 *))(WdfFunctions_01033 + 56))(
             WdfDriverGlobals,
             v4,
             &v9[1],
             v9,
             &v11);
      if ( v5 < 0 )
        break;
      if ( v9[0] != 0
        && *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                         WdfDriverGlobals,
                         v9[0],
                         off_1400100B8)
                     + 808) != 0 )
      {
        v0 = 1;
        goto LABEL_21;
      }
    }
    if ( v5 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        2,
        16,
        (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids,
        (char)v2,
        v5);
    }
LABEL_21:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 64))(
      WdfDriverGlobals,
      v4,
      &v9[1]);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(WdfDriverGlobals, v2[4]);
    if ( v0 != 0 )
      break;
    v2 = (_QWORD *)*v2;
    if ( v2 == v1 )
      return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 3;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      2,
      17,
      (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids);
  }
  return 3221225659LL;
}

// ==================== 0x140015300: VpciPowerStateCallback ====================
void __fastcall VpciPowerStateCallback(PVOID CallbackContext, PVOID Argument1, PVOID Argument2)
{
  if ( (_DWORD)Argument1 == 3 )
  {
    if ( (_DWORD)Argument2 != 0 )
    {
      if ( (_DWORD)Argument2 == 1 && SleepPageLockValid != 0 )
      {
        MmUnlockPagableImageSection(WPP_MAIN_CB.Queue.ListEntry.Flink);
        WPP_MAIN_CB.Queue.ListEntry.Flink = nullptr;
        SleepPageLockValid = 0;
      }
    }
    else
    {
      WPP_MAIN_CB.Queue.ListEntry.Flink = (_LIST_ENTRY *)MmLockPagableDataSection(VpciPowerStateCallback);
      SleepPageLockValid = 1;
    }
  }
}

// ==================== 0x140015370: WppCleanupKm ====================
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

// ==================== 0x140015420: WppInitKm ====================
void __fastcall WppInitKm(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v4; // rbx
  void (__fastcall *v5)(_DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, _VPB **); // rax

  if ( WPP_GLOBAL_Control != &WPP_MAIN_CB )
  {
    WPP_GLOBAL_Control = &WPP_MAIN_CB;
    if ( WPPTraceSuite == 4 )
    {
      v4 = &WPP_MAIN_CB;
      do
      {
        v5 = (void (__fastcall *)(_DRIVER_OBJECT *, _QWORD, __int64 (__fastcall *)(__int64, unsigned __int8, __int64 *, __int64), struct _DEVICE_OBJECT *, _VPB **))pfnEtwRegisterClassicProvider;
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

// ==================== 0x1400154fc: WppLoadTracingSupport ====================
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

// ==================== 0x140015640: WppTraceCallback ====================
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

// ==================== 0x1400158c8: wil_details_EvaluateFeatureDependencies ====================
__int64 wil_details_EvaluateFeatureDependencies()
{
  _QWORD *v0; // rbx
  volatile signed __int32 **v1; // rcx
  unsigned int v2; // r9d
  __int64 result; // rax
  volatile signed __int32 v4; // edx
  int v5; // r8d
  __int64 v6; // [rsp+30h] [rbp+8h]

  v0 = &wil_details_featureDescriptors_a;
  v1 = (volatile signed __int32 **)&wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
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
    while ( v0 < (_QWORD *)&wil_details_featureDescriptors_z )
    {
      if ( *v0 != 0 )
      {
LABEL_30:
        if ( v0 != nullptr )
        {
          v6 = *(unsigned int *)*v0;
          result = (unsigned int)v6;
          if ( (v6 & 0x200) != 0 )
            result = wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(*v0, v6, v0);
          for ( v0 += 7; v0 < (_QWORD *)&wil_details_featureDescriptors_z; ++v0 )
          {
            if ( *v0 != 0 )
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

// ==================== 0x1400159e0: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x140015a18: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x140015b30: wil_details_OnFeatureUsageProviderFlushNotification ====================
unsigned __int64 __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  unsigned __int64 result; // rax
  _UNKNOWN **i; // rbx

  if ( a1 == 1 )
  {
    result = (unsigned int)_InterlockedExchange(&g_wil_details_featureUsageCached, 0);
    if ( (_DWORD)result != 0 )
    {
      for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
        {
LABEL_15:
          if ( i != nullptr )
          {
            result = *(unsigned int *)i[1];
            if ( (result & 1) != 0 )
              result = (unsigned __int64)wil_details_RecordCachedUsage(*((_DWORD *)i + 6), (unsigned __int32 *)i[1]);
            for ( i += 7; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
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

// ==================== 0x140015bb0: wil_details_ReevaluateOnFeatureConfigurationChange ====================
__int64 wil_details_ReevaluateOnFeatureConfigurationChange()
{
  _UNKNOWN **i; // rbx
  __int64 v1; // rcx
  int v2; // eax
  __int16 v3; // dx
  __int16 v4; // dx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF
  int v8; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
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
        _InterlockedXor((volatile signed __int32 *)*i, ((unsigned __int16)v4 ^ (unsigned __int16)*(_DWORD *)*i) & 0xF80);
      }
      for ( i += 7; i < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++i )
      {
        if ( *i != nullptr )
          goto LABEL_23;
      }
      return wil_details_EvaluateFeatureDependencies();
    }
  }
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x140015cdc: FdoCreateVmbusChannel ====================
__int64 __fastcall FdoCreateVmbusChannel(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  _QWORD *Pool2; // rdx
  int v5; // ebx
  int v6; // r9d
  _QWORD v8[6]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v9; // [rsp+70h] [rbp+10h] BYREF

  v9 = 0;
  v2 = *(_QWORD *)(a1 + 16);
  memset(v8, 0, sizeof(v8));
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(WdfDriverGlobals, v2);
  v5 = VmbChannelAllocate(v3, 0, &v9);
  if ( v5 >= 0 )
  {
    VmbChannelInitSetMaximumPacketSize(v9, 39656);
    VmbClientChannelInitSetRingBufferPageCount(v9, 16, 16);
    memset(&v8[3], 0, 24);
    v8[2] = VpciChannelClosed;
    *(_OWORD *)v8 = 0x3000000001uLL;
    VmbChannelInitSetStateChangeCallbacks(v9, v8);
    VmbChannelInitSetProcessPacketCallbacks(v9, VpciEvtChannelProcessPacket, 0);
    Pool2 = (_QWORD *)ExAllocatePool2(64, 8, 1768124502);
    if ( Pool2 != nullptr )
    {
      *Pool2 = *(_QWORD *)(a1 + 16);
      VmbChannelSetPointer(v9);
      *(_QWORD *)(a1 + 40) = v9;
      return 0;
    }
    v5 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 35;
      goto LABEL_7;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 34;
LABEL_7:
    LOBYTE(Pool2) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Pool2,
      1,
      v6,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v5);
  }
  if ( v9 != 0 )
    VmbChannelCleanup();
  return (unsigned int)v5;
}

// ==================== 0x140015e9c: FdoDestroyVmbusChannel ====================
__int64 __fastcall FdoDestroyVmbusChannel(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // edx
  void *Pointer; // rsi
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 40);
  Pointer = (void *)VmbChannelGetPointer(v1);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      2,
      36,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a1,
      v1,
      (char)Pointer);
  VmbChannelDisable(v1);
  ExFreePoolWithTag(Pointer, 0x69637056u);
  result = VmbChannelCleanup(v1);
  *(_QWORD *)(a1 + 40) = 0;
  return result;
}

// ==================== 0x140015f60: FdoDeviceAdd ====================
__int64 __fastcall FdoDeviceAdd(__int64 a1, __int64 a2)
{
  int v3; // eax
  int v4; // edx
  unsigned int v5; // ebx
  __int64 v7; // rax
  int v8; // edx
  __int64 v9; // rbx
  int v10; // edx
  int VmbusChannel; // edi
  int v12; // r9d
  int v13; // eax
  int v14; // edx
  int v15; // r9d
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r9
  __int64 v19; // r9
  void *v20; // rcx
  __int128 v21; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h]
  __m128i v23; // [rsp+60h] [rbp-A0h]
  void *v24; // [rsp+70h] [rbp-90h]
  int v25; // [rsp+78h] [rbp-88h] BYREF
  int v26; // [rsp+7Ch] [rbp-84h]
  __int64 (__fastcall *v27)(__int64, __int64); // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 (*v29)(); // [rsp+90h] [rbp-70h]
  _QWORD v30[12]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v31[24]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v32; // [rsp+1D8h] [rbp+D8h] BYREF
  __int64 v33; // [rsp+1E0h] [rbp+E0h] BYREF

  v32 = a2;
  v26 = 0;
  HIDWORD(v31[0]) = 0;
  DWORD1(v21) = 0;
  v23 = 0;
  v33 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 528))(WdfDriverGlobals, a2, 42);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 488))(WdfDriverGlobals, v32, 3);
  v26 = 0;
  v28 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x1Bu )
      v25 = -1;
    else
      v25 = *(_DWORD *)(WdfStructures + 216);
  }
  else
  {
    v25 = 32;
  }
  v27 = VpciAddResourceRequirements;
  v29 = VpciSetAcs;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 1024))(WdfDriverGlobals, v32, &v25);
  memset(v31, 0, 0x90u);
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x29u )
      LODWORD(v31[0]) = -1;
    else
      LODWORD(v31[0]) = *(_DWORD *)(WdfStructures + 328);
  }
  else
  {
    LODWORD(v31[0]) = 144;
  }
  v31[5] = VpciPrepareHardware;
  v31[6] = VpciReleaseHardware;
  v31[1] = VpciD0Entry;
  v31[3] = VpciD0Exit;
  v31[8] = VpciSelfManagedIoFlush;
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v31[9] = VpciSelfManagedIoInit;
    v31[11] = VpciSelfManagedIoRestart;
    v31[10] = VpciSelfManagedIoSuspend;
    v31[17] = VpciDeviceUsageNotificationEx;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 440))(
    WdfDriverGlobals,
    v32,
    v31);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 504))(WdfDriverGlobals, v32);
  memset(v30, 0, sizeof(v30));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 2u )
      LODWORD(v30[0]) = -1;
    else
      LODWORD(v30[0]) = *(_DWORD *)(WdfStructures + 16);
  }
  else
  {
    LODWORD(v30[0]) = 96;
  }
  v30[2] = PdoCreate;
  HIDWORD(v30[0]) = 224;
  v30[5] = VpciDeviceListIdentificationDescriptionDuplicate;
  v30[7] = VpciDeviceListIdentificationDescriptionCompare;
  v30[6] = guard_check_icall_nop;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, _QWORD))(WdfFunctions_01033 + 1040))(
    WdfDriverGlobals,
    v32,
    v30,
    0);
  v23 = 0;
  DWORD1(v21) = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      LODWORD(v21) = -1;
    else
      LODWORD(v21) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v21) = 56;
  }
  v24 = off_140010040;
  *((_QWORD *)&v22 + 1) = 0x100000002LL;
  *((_QWORD *)&v21 + 1) = FdoDeviceCleanup;
  *(_QWORD *)&v22 = FdoDeviceDestroy;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01033 + 600))(
         WdfDriverGlobals,
         &v32,
         &v21,
         &v33);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v33,
           off_140010040);
    v9 = v7;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        13,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v7);
    }
    *(_QWORD *)(v9 + 16) = v33;
    *(_BYTE *)(v9 + 28) = 1;
    v21 = 0;
    v24 = nullptr;
    v22 = 0;
    v23 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( *(_DWORD *)WdfStructureCount <= 0x26u )
        LODWORD(v21) = -1;
      else
        LODWORD(v21) = *(_DWORD *)(WdfStructures + 304);
    }
    else
    {
      LODWORD(v21) = 56;
    }
    v23.m128i_i64[0] = v33;
    *((_QWORD *)&v22 + 1) = 0x100000001LL;
    VmbusChannel = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64))(WdfFunctions_01033 + 2496))(
                     WdfDriverGlobals,
                     &v21,
                     v9 + 32);
    if ( VmbusChannel < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)VmbusChannel;
      v12 = 14;
LABEL_37:
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v10,
        1,
        v12,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v9,
        VmbusChannel);
      return (unsigned int)VmbusChannel;
    }
    VmbusChannel = FdoCreateVmbusChannel(v9);
    if ( VmbusChannel < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)VmbusChannel;
      v12 = 15;
      goto LABEL_37;
    }
    if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0
      && (v13 = FdoRegisterVmbusCrashInterface(v9), VmbusChannel = v13, v13 < 0) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 16;
LABEL_46:
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          1,
          v15,
          (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
          v9,
          v13);
      }
    }
    else
    {
      KeInitializeSpinLock((PKSPIN_LOCK)(v9 + 112));
      KeInitializeGuardedMutex((PKGUARDED_MUTEX)(v9 + 120));
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, GUID *, _QWORD))(WdfFunctions_01033 + 616))(
              WdfDriverGlobals,
              v33,
              &GUID_DEVINTERFACE_VPCI,
              0);
      VmbusChannel = v13;
      if ( v13 >= 0 )
      {
        LOBYTE(v16) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
          WdfDriverGlobals,
          v33,
          1,
          v16);
        LOBYTE(v17) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
          WdfDriverGlobals,
          v33,
          2,
          v17);
        LOBYTE(v18) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
          WdfDriverGlobals,
          v33,
          3,
          v18);
        LOBYTE(v19) = 1;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
          WdfDriverGlobals,
          v33,
          6,
          v19);
        if ( _InterlockedIncrement(&VpciFdoCount) != 1 || (VmbusChannel = VpciCreateControlDevice(a1)) >= 0 )
        {
          VpciLinkUnlinkFdoContext((_QWORD *)v9, 1);
          return 0;
        }
        _InterlockedDecrement(&VpciFdoCount);
        goto LABEL_53;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v15 = 17;
        goto LABEL_46;
      }
    }
LABEL_53:
    if ( *(_QWORD *)(v9 + 40) != 0 )
      FdoDestroyVmbusChannel(v9);
    if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
    {
      v20 = *(void **)(v9 + 64);
      if ( v20 != nullptr )
      {
        ExFreePoolWithTag(v20, 0x69637056u);
        *(_QWORD *)(v9 + 64) = 0;
      }
    }
    return (unsigned int)VmbusChannel;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      1,
      12,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v3);
  }
  return v5;
}

// ==================== 0x140016630: FdoDeviceCleanup ====================
LONG __fastcall FdoDeviceCleanup(__int64 a1)
{
  int v1; // edx
  _QWORD *v2; // rbx
  void *v3; // rcx
  LONG result; // eax

  v2 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_140010040);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v1) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v1,
      1,
      10,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      (char)v2,
      (char)KeGetCurrentThread());
  }
  if ( v2[5] != 0 )
    FdoDestroyVmbusChannel((__int64)v2);
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v3 = (void *)v2[8];
    if ( v3 != nullptr )
    {
      ExFreePoolWithTag(v3, 0x69637056u);
      v2[8] = 0;
    }
  }
  VpciLinkUnlinkFdoContext(v2, 0);
  result = _InterlockedExchangeAdd(&VpciFdoCount, 0xFFFFFFFF);
  if ( result == 1 )
    return VpciDestroyControlDevice();
  return result;
}

// ==================== 0x14001670c: FdoEjectPdo ====================
__int64 __fastcall FdoEjectPdo(__int64 a1, __int64 a2)
{
  char CurrentThread; // bl
  char v5; // al
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // rbx
  int v9; // eax
  int v10; // edx
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+68h] [rbp-98h]
  _DWORD v15[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v16; // [rsp+78h] [rbp-88h]
  __m128i v17; // [rsp+88h] [rbp-78h]
  _DWORD v18[56]; // [rsp+A0h] [rbp-60h] BYREF

  HIDWORD(v13[0]) = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    CurrentThread = (unsigned __int8)KeGetCurrentThread();
    v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           a2,
           off_1400100B8);
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      2,
      99,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a1,
      v5,
      CurrentThread);
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 16));
  v16 = 0;
  v8 = v7;
  v17 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 3u )
      v15[0] = -1;
    else
      v15[0] = *(_DWORD *)(WdfStructures + 24);
  }
  else
  {
    v15[0] = 40;
  }
  v15[1] = 7;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 48))(WdfDriverGlobals, v7, v15);
  while ( 1 )
  {
    v12 = 0;
    memset(&v18[1], 0, 0xDCu);
    v18[0] = 224;
    memset(v13, 0, sizeof(v13));
    v14 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
      LODWORD(v13[0]) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
    else
      LODWORD(v13[0]) = 40;
    v13[1] = v18;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64 *, _QWORD *))(WdfFunctions_01033 + 56))(
           WdfDriverGlobals,
           v8,
           v15,
           &v12,
           v13);
    if ( v9 < 0 )
      break;
    if ( v12 == a2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      {
        LOBYTE(v10) = 5;
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          2,
          101,
          (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
          a1,
          a2);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 96))(
        WdfDriverGlobals,
        v8,
        v18);
      return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
               WdfDriverGlobals,
               v8,
               v15);
    }
  }
  if ( v9 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      2,
      100,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a1,
      v9);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
           WdfDriverGlobals,
           v8,
           v15);
}

// ==================== 0x1400169d8: FdoInvalidateBlockMessage ====================
_UNKNOWN **__fastcall FdoInvalidateBlockMessage(__int64 a1, __int64 a2)
{
  _QWORD *Pointer; // rax
  __int64 v4; // rbx
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rdi
  _UNKNOWN **result; // rax
  __int64 v9; // rax

  Pointer = (_QWORD *)VmbChannelGetPointer(a1);
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         *Pointer,
         off_140010040);
  v5 = FdoReferenceChildBySlot(v4, *(unsigned int *)(a2 + 4), 1129008194);
  v7 = v5;
  if ( v5 != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           v5,
           off_1400100B8);
    _InterlockedOr64((volatile signed __int64 *)(v9 + 352), *(_QWORD *)(a2 + 8));
    FdoInvalidateBlockIndicate(v7, v9);
    return (_UNKNOWN **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033 + 1648))(
                          WdfDriverGlobals,
                          v7,
                          1129008194,
                          2041,
                          "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      return (_UNKNOWN **)WPP_RECORDER_SF_q(
                            WPP_GLOBAL_Control->DeviceExtension,
                            v6,
                            6,
                            73,
                            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                            v4);
    }
  }
  return result;
}

// ==================== 0x140016b00: FdoReferenceChildBySlot ====================
__int64 __fastcall FdoReferenceChildBySlot(__int64 a1, int a2, __int64 a3)
{
  __int64 v4; // rdx
  char v5; // bl
  __int64 v7; // rax
  __int64 v8; // rdi
  int v9; // eax
  int v10; // edx
  __int64 v11; // rdx
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v14; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v15; // [rsp+58h] [rbp-A8h]
  __int64 v16; // [rsp+68h] [rbp-98h]
  _DWORD v17[2]; // [rsp+70h] [rbp-90h] BYREF
  __m128i v18; // [rsp+78h] [rbp-88h]
  __m128i v19; // [rsp+88h] [rbp-78h]
  _DWORD v20[56]; // [rsp+A0h] [rbp-60h] BYREF

  v4 = *(_QWORD *)(a1 + 16);
  v5 = a1;
  DWORD1(v14) = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, v4);
  v18 = 0;
  v8 = v7;
  v19 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 3u )
      v17[0] = -1;
    else
      v17[0] = *(_DWORD *)(WdfStructures + 24);
  }
  else
  {
    v17[0] = 40;
  }
  v17[1] = 7;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 48))(WdfDriverGlobals, v7, v17);
  while ( 1 )
  {
    v13 = 0;
    memset(&v20[1], 0, 0xDCu);
    v20[0] = 224;
    v14 = 0;
    v16 = 0;
    v15 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
      LODWORD(v14) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
    else
      LODWORD(v14) = 40;
    *((_QWORD *)&v14 + 1) = v20;
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64 *, __int128 *))(WdfFunctions_01033
                                                                                                  + 56))(
           WdfDriverGlobals,
           v8,
           v17,
           &v13,
           &v14);
    if ( v9 < 0 )
      break;
    v11 = v13;
    if ( v13 != 0 )
    {
      if ( DWORD2(v15) == 1 )
      {
        if ( v20[1] == a2 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          {
            LOBYTE(v11) = 5;
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->DeviceExtension,
              v11,
              2,
              98,
              (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
              v5,
              v13);
            v11 = v13;
          }
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033
                                                                                               + 1640))(
            WdfDriverGlobals,
            v11,
            a3,
            3206,
            "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
          (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
            WdfDriverGlobals,
            v8,
            v17);
          return v13;
        }
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          2,
          97,
          (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
          v5,
          SBYTE8(v15));
      }
    }
  }
  if ( v9 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      2,
      96,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v5,
      v9);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(WdfDriverGlobals, v8, v17);
  return 0;
}

// ==================== 0x140016e0c: FdoRegisterVmbusCrashInterface ====================
__int64 __fastcall FdoRegisterVmbusCrashInterface(__int64 a1)
{
  __int64 v3; // rax
  __int64 v4; // rsi
  void *Pool2; // rdi
  int v6; // esi
  int v7; // edx
  _DWORD v8[2]; // [rsp+58h] [rbp-9h] BYREF
  void *v9; // [rsp+60h] [rbp-1h]
  int v10; // [rsp+68h] [rbp+7h]
  int v11; // [rsp+6Ch] [rbp+Bh]
  _DWORD v12[2]; // [rsp+70h] [rbp+Fh] BYREF
  _DWORD *v13; // [rsp+78h] [rbp+17h]
  int v14; // [rsp+80h] [rbp+1Fh]
  int v15; // [rsp+84h] [rbp+23h]
  _DWORD v16[2]; // [rsp+88h] [rbp+27h] BYREF
  __int64 v17; // [rsp+90h] [rbp+2Fh]
  _DWORD v18[4]; // [rsp+98h] [rbp+37h] BYREF

  if ( *(_QWORD *)(a1 + 64) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        1,
        110,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        a1,
        (char)KeGetCurrentThread());
    return 3221225473LL;
  }
  else
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 336))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 16));
    v18[3] = 0;
    v18[2] = 0;
    v4 = v3;
    v18[0] = 16;
    v18[1] = 16;
    Pool2 = (void *)ExAllocatePool2(64, 48, 1768124502);
    if ( Pool2 != nullptr )
    {
      v12[1] = 0;
      v15 = 0;
      v8[1] = 0;
      v11 = 0;
      v17 = 0;
      v12[0] = 1;
      v13 = v18;
      v14 = 16;
      v8[0] = 1;
      v9 = Pool2;
      v10 = 48;
      if ( WdfClientVersionHigherThanFramework != 0 )
      {
        if ( *(_DWORD *)WdfStructureCount <= 0x35u )
          v16[0] = -1;
        else
          v16[0] = *(_DWORD *)(WdfStructures + 424);
      }
      else
      {
        v16[0] = 16;
      }
      v16[1] = 2;
      v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64, _DWORD *, _DWORD *, _DWORD *, _QWORD))(WdfFunctions_01033 + 1488))(
             WdfDriverGlobals,
             v4,
             0,
             4112512,
             v12,
             v8,
             v16,
             0);
      if ( v6 >= 0 )
      {
        *(_QWORD *)(a1 + 64) = Pool2;
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v7) = 2;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v7,
            1,
            112,
            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids);
        }
        ExFreePoolWithTag(Pool2, 0x69637056u);
      }
    }
    else
    {
      v6 = -1073741670;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        WPP_RECORDER_SF_qq(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          1,
          111,
          (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
          a1,
          (char)KeGetCurrentThread());
    }
    return (unsigned int)v6;
  }
}

// ==================== 0x140017088: FdoReportDeviceProxyPrefixChanged ====================
__int64 __fastcall FdoReportDeviceProxyPrefixChanged(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rax
  __int64 v4; // rdi
  int v5; // eax
  int v6; // edx
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // eax
  int v10; // edx
  char v11; // si
  int v12; // eax
  int v13; // edx
  __int64 v14; // rax
  int v15; // eax
  int v16; // edx
  char v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  _DWORD v23[10]; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v24[56]; // [rsp+A0h] [rbp-60h] BYREF
  _DWORD v25[56]; // [rsp+180h] [rbp+80h] BYREF

  LODWORD(v22) = 0;
  v20 = 0;
  v21 = 0;
  memset(v25, 0, sizeof(v25));
  v19 = 0;
  memset(v23, 0, sizeof(v23));
  memset(v24, 0, sizeof(v24));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      105,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      a1);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 32),
    0);
  if ( *(_BYTE *)(a1 + 28) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
           WdfDriverGlobals,
           *(_QWORD *)(a1 + 16));
    v4 = v3;
    memset(&v23[2], 0, 32);
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( *(_DWORD *)WdfStructureCount <= 3u )
        v23[0] = -1;
      else
        v23[0] = *(_DWORD *)(WdfStructures + 24);
    }
    else
    {
      v23[0] = 40;
    }
    v23[1] = 5;
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 48))(
      WdfDriverGlobals,
      v3,
      v23);
    while ( 1 )
    {
      v19 = 0;
      memset(&v25[1], 0, 0xDCu);
      v25[0] = 224;
      v20 = 0;
      v22 = 0;
      v21 = 0;
      if ( WdfClientVersionHigherThanFramework != 0 )
        LODWORD(v20) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
      else
        LODWORD(v20) = 40;
      *((_QWORD *)&v20 + 1) = v25;
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64 *, __int128 *))(WdfFunctions_01033 + 56))(
             WdfDriverGlobals,
             v4,
             v23,
             &v19,
             &v20);
      if ( v5 < 0 )
        break;
      if ( v19 != 0 )
      {
        v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
               WdfDriverGlobals,
               v19,
               off_1400100B8);
        v18[0] = 0;
        v8 = v7;
        v9 = VscCheckDeviceProxyPrefixChanged(v7, v18);
        if ( v9 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 2;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v10,
            2,
            107,
            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
            a1,
            v9);
        }
        v11 = v18[0];
        if ( v18[0] != 0 )
        {
          v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 80))(
                  WdfDriverGlobals,
                  v4,
                  *((_QWORD *)&v20 + 1));
          if ( v12 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v13) = 2;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->DeviceExtension,
              v13,
              2,
              108,
              (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
              a1,
              v12);
          }
        }
        memset(&v24[1], 0, 0xDCu);
        v24[0] = 224;
        v24[1] = *(_DWORD *)v8;
        *(_QWORD *)&v24[3] = *(_QWORD *)(v8 + 16);
        v24[5] = *(_DWORD *)(v8 + 24);
        v24[2] = *(_DWORD *)(v8 + 28);
        HIWORD(v24[6]) = *(_WORD *)(v8 + 586);
        LOBYTE(v24[6]) = *(_BYTE *)(v8 + 585);
        *(_OWORD *)&v24[7] = *(_OWORD *)(v8 + 588);
        *(_OWORD *)&v24[11] = *(_OWORD *)(v8 + 604);
        *(_OWORD *)&v24[15] = *(_OWORD *)(v8 + 620);
        *(_OWORD *)&v24[19] = *(_OWORD *)(v8 + 636);
        *(_OWORD *)&v24[23] = *(_OWORD *)(v8 + 652);
        *(_OWORD *)&v24[27] = *(_OWORD *)(v8 + 668);
        *(_OWORD *)&v24[31] = *(_OWORD *)(v8 + 684);
        *(_OWORD *)&v24[35] = *(_OWORD *)(v8 + 700);
        *(_OWORD *)&v24[39] = *(_OWORD *)(v8 + 716);
        *(_OWORD *)&v24[43] = *(_OWORD *)(v8 + 732);
        *(_OWORD *)&v24[47] = *(_OWORD *)(v8 + 748);
        *(_OWORD *)&v24[51] = *(_OWORD *)(v8 + 764);
        if ( v11 != 0 )
          LOBYTE(v24[55]) = *(_BYTE *)(v8 + 780) == 0;
        else
          LOBYTE(v24[55]) = *(_BYTE *)(v8 + 780);
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
                WdfDriverGlobals,
                *(_QWORD *)(a1 + 16));
        v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD))(WdfFunctions_01033 + 72))(
                WdfDriverGlobals,
                v14,
                v24,
                0);
        if ( v15 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v16,
            2,
            109,
            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
            v15);
        }
      }
    }
    if ( v5 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        2,
        106,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        a1,
        v5);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
      WdfDriverGlobals,
      v4,
      v23);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 32));
  return 0;
}

// ==================== 0x1400175a8: FdoReportDevices ====================
unsigned __int64 __fastcall FdoReportDevices(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  int v10; // r9d
  _QWORD *Pointer; // r15
  __int64 v12; // rax
  __int64 v13; // rsi
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // r12
  int v17; // eax
  int v18; // edx
  __int64 v19; // r15
  __int64 v20; // rax
  int v21; // r8d
  __int64 v22; // r15
  int v23; // r9d
  __int64 v24; // r12
  volatile signed __int32 *v25; // rcx
  char v26; // al
  __int64 v27; // rcx
  int v28; // eax
  int v29; // edx
  __int64 v30; // r15
  __int64 v31; // xmm0_8
  int v32; // eax
  __int64 v33; // r8
  int VMBusUniqueLocationString; // eax
  int v35; // edx
  int v36; // r9d
  __int64 v37; // rax
  int v38; // edx
  __int64 v39; // rax
  __int64 v40; // rax
  int v41; // eax
  int v42; // edx
  int v43; // edx
  char v44; // [rsp+30h] [rbp-D0h]
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h]
  unsigned int v47; // [rsp+60h] [rbp-A0h]
  __int128 v48; // [rsp+68h] [rbp-98h] BYREF
  __int128 v49; // [rsp+78h] [rbp-88h]
  __int64 v50; // [rsp+88h] [rbp-78h]
  _DWORD v51[12]; // [rsp+90h] [rbp-70h] BYREF
  int v52[56]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  v45 = 0;
  LODWORD(v50) = 0;
  v48 = 0;
  v49 = 0;
  memset(v51, 0, 40);
  result = (unsigned __int64)memset(v52, 0, sizeof(v52));
  if ( a3 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v9 = 37;
    return WPP_RECORDER_SF_D(
             WPP_GLOBAL_Control->DeviceExtension,
             v7,
             2,
             v9,
             (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
             a3);
  }
  v7 = -1;
  result = 20LL * *(unsigned int *)(a2 + 4);
  if ( result > 0xFFFFFFFF )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v10 = 38;
    return WPP_RECORDER_SF_DD(WPP_GLOBAL_Control->DeviceExtension, -1, v8, v10);
  }
  if ( (int)result + 8 >= (unsigned int)result )
  {
    if ( a3 < (int)result + 8 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return result;
      v10 = 40;
      return WPP_RECORDER_SF_DD(WPP_GLOBAL_Control->DeviceExtension, -1, v8, v10);
    }
    Pointer = (_QWORD *)VmbChannelGetPointer(a1);
    v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *Pointer,
            off_140010040);
    v13 = v12;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = (int)retaddr;
      LOBYTE(v14) = 4;
      WPP_RECORDER_SF_qqqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v14,
        2,
        41,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v12,
        (char)Pointer,
        (char)retaddr,
        (char)KeGetCurrentThread());
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v13 + 32),
      0);
    if ( *(_BYTE *)(v13 + 28) != 0 )
    {
      v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
              WdfDriverGlobals,
              *(_QWORD *)(v13 + 16));
      v46 = v15;
      memset(&v51[2], 0, 32);
      v16 = v15;
      if ( WdfClientVersionHigherThanFramework != 0 )
      {
        if ( *(_DWORD *)WdfStructureCount <= 3u )
          v51[0] = -1;
        else
          v51[0] = *(_DWORD *)(WdfStructures + 24);
      }
      else
      {
        v51[0] = 40;
      }
      v51[1] = 5;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 48))(
        WdfDriverGlobals,
        v15,
        v51);
      while ( 1 )
      {
        v45 = 0;
        memset(&v52[1], 0, 0xDCu);
        v52[0] = 224;
        v48 = 0;
        v50 = 0;
        v49 = 0;
        if ( WdfClientVersionHigherThanFramework != 0 )
          LODWORD(v48) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
        else
          LODWORD(v48) = 40;
        *((_QWORD *)&v48 + 1) = v52;
        v17 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64 *, __int128 *))(WdfFunctions_01033 + 56))(
                WdfDriverGlobals,
                v16,
                v51,
                &v45,
                &v48);
        if ( v17 < 0 )
          break;
        v19 = v45;
        if ( v45 != 0 )
        {
          v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  v45,
                  off_1400100B8);
          v22 = v20;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v18) = 4;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->DeviceExtension,
              v18,
              v21,
              43,
              (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
              v20,
              *(_DWORD *)(v20 + 40));
          }
          if ( *(_DWORD *)(v22 + 224) == 4 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 44;
              v44 = 4;
              goto LABEL_31;
            }
          }
          else
          {
            if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() == 0
              || *(_DWORD *)(v22 + 224) != 6 )
            {
              v19 = v45;
              goto LABEL_37;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 45;
              v44 = 6;
LABEL_31:
              LOBYTE(v18) = 4;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->DeviceExtension,
                v18,
                2,
                v23,
                (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                v22,
                v44);
            }
          }
        }
        else
        {
LABEL_37:
          if ( DWORD2(v49) == 3 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v18) = 2;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->DeviceExtension,
                v18,
                2,
                46,
                (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                v13,
                3);
            }
          }
          else
          {
            v24 = 0;
            v47 = *(_DWORD *)(a2 + 4);
            if ( v47 != 0 )
            {
              while ( !VpciDeviceListIdentificationDescriptionCompare(v46, (__int64)v52, *((__int64 *)&v48 + 1)) )
              {
                v24 = (unsigned int)(v24 + 1);
                if ( (unsigned int)v24 >= v47 )
                  goto LABEL_43;
              }
              v27 = 5 * v24;
              v16 = v46;
              *(_DWORD *)(a2 + 4 * v27 + 8) = -1;
            }
            else
            {
LABEL_43:
              if ( v19 != 0 )
              {
                v25 = (volatile signed __int32 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                                                   WdfDriverGlobals,
                                                   v19,
                                                   off_1400100B8);
                v18 = 1;
                if ( _InterlockedCompareExchange(v25 + 138, 1, 0) == 0 )
                  PdoRunStateMachine((PVOID)v25);
                v19 = v45;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( v19 != 0 )
                  v26 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                          WdfDriverGlobals,
                          v19,
                          off_1400100B8);
                else
                  v26 = 0;
                LOBYTE(v18) = 2;
                WPP_RECORDER_SF_qq(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v18,
                  2,
                  47,
                  (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                  v13,
                  v26);
              }
              v16 = v46;
              v28 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 80))(
                      WdfDriverGlobals,
                      v46,
                      *((_QWORD *)&v48 + 1));
              if ( v28 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v29) = 2;
                WPP_RECORDER_SF_qD(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v29,
                  2,
                  48,
                  (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                  v13,
                  v28);
              }
            }
          }
        }
      }
      if ( v17 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v18) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v18,
          2,
          42,
          (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
          v13,
          v17);
      }
      v30 = 0;
      if ( *(_DWORD *)(a2 + 4) != 0 )
      {
        while ( 1 )
        {
          memset(&v52[3], 0, 0xD4u);
          v52[0] = 224;
          v31 = *(_QWORD *)(a2 + 20 * v30 + 8);
          v52[1] = *(_DWORD *)(a2 + 20 * v30 + 20);
          v52[5] = *(_DWORD *)(a2 + 20 * v30 + 16);
          v32 = *(_DWORD *)(a2 + 20 * v30 + 24);
          *(_QWORD *)&v52[3] = v31;
          v52[2] = v32;
          if ( (_DWORD)v31 != -1 )
          {
            if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
            {
              if ( *(_BYTE *)(v13 + 104) != 0 && *(_DWORD *)(v13 + 80) != 0 )
              {
                v37 = FdoReferenceChildBySlot(v13, v52[1], 1212760658);
                v45 = v37;
                v38 = v37;
                if ( v37 == 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v38) = 2;
                    WPP_RECORDER_SF_qDD(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v38,
                      2,
                      49,
                      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                      v13,
                      v52[1] & 0x1F,
                      LOBYTE(v52[1]) >> 5);
                  }
                  goto LABEL_76;
                }
                v39 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                        WdfDriverGlobals,
                        v37,
                        off_1400100B8);
                *(_OWORD *)&v52[7] = *(_OWORD *)(v39 + 588);
                *(_OWORD *)&v52[11] = *(_OWORD *)(v39 + 604);
                *(_OWORD *)&v52[15] = *(_OWORD *)(v39 + 620);
                *(_OWORD *)&v52[19] = *(_OWORD *)(v39 + 636);
                *(_OWORD *)&v52[23] = *(_OWORD *)(v39 + 652);
                *(_OWORD *)&v52[27] = *(_OWORD *)(v39 + 668);
                *(_OWORD *)&v52[31] = *(_OWORD *)(v39 + 684);
                *(_OWORD *)&v52[35] = *(_OWORD *)(v39 + 700);
                *(_OWORD *)&v52[39] = *(_OWORD *)(v39 + 716);
                *(_OWORD *)&v52[43] = *(_OWORD *)(v39 + 732);
                *(_OWORD *)&v52[47] = *(_OWORD *)(v39 + 748);
                *(_OWORD *)&v52[51] = *(_OWORD *)(v39 + 764);
                LOBYTE(v52[55]) = *(_BYTE *)(v39 + 780);
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033 + 1648))(
                  WdfDriverGlobals,
                  v45,
                  1212760658,
                  1475,
                  "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
LABEL_71:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v35) = 2;
                  WPP_RECORDER_SF_qDD(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v35,
                    2,
                    52,
                    (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                    v13,
                    v52[1] & 0x1F,
                    LOBYTE(v52[1]) >> 5);
                }
                v40 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
                        WdfDriverGlobals,
                        *(_QWORD *)(v13 + 16));
                v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *, _QWORD))(WdfFunctions_01033 + 72))(
                        WdfDriverGlobals,
                        v40,
                        v52,
                        0);
                if ( v41 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v42) = 2;
                  WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v42,
                    2,
                    53,
                    (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                    v41);
                }
                goto LABEL_76;
              }
              VMBusUniqueLocationString = PdoGetVMBusUniqueLocationString(
                                            (const GUID *)v13,
                                            &v52[1],
                                            v33,
                                            (wchar_t *)&v52[7],
                                            &v52[55]);
              if ( VMBusUniqueLocationString >= 0 )
                goto LABEL_71;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v36 = 50;
                goto LABEL_83;
              }
            }
            else
            {
              VMBusUniqueLocationString = PdoGetVMBusUniqueLocationString(
                                            (const GUID *)v13,
                                            &v52[1],
                                            v33,
                                            (wchar_t *)&v52[7],
                                            &v52[55]);
              if ( VMBusUniqueLocationString >= 0 )
                goto LABEL_71;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v36 = 51;
LABEL_83:
                v43 = v52[1] & 0x1F;
                LOBYTE(v43) = 2;
                WPP_RECORDER_SF_qDDd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v43,
                  2,
                  v36,
                  (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                  v13,
                  v52[1] & 0x1F,
                  LOBYTE(v52[1]) >> 5,
                  VMBusUniqueLocationString);
              }
            }
          }
LABEL_76:
          v30 = (unsigned int)(v30 + 1);
          if ( (unsigned int)v30 >= *(_DWORD *)(a2 + 4) )
          {
            v16 = v46;
            break;
          }
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
        WdfDriverGlobals,
        v16,
        v51);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
             WdfDriverGlobals,
             *(_QWORD *)(v13 + 32));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 39;
    return WPP_RECORDER_SF_D(
             WPP_GLOBAL_Control->DeviceExtension,
             v7,
             2,
             v9,
             (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
             a3);
  }
  return result;
}

// ==================== 0x140017f40: FdoReportDevices2 ====================
__int64 __fastcall FdoReportDevices2(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 result; // rax
  int v7; // edx
  int v8; // r8d
  int v9; // r9d
  unsigned int v10; // ecx
  int v11; // r9d
  _QWORD *Pointer; // r15
  __int64 v13; // rax
  __int64 v14; // rsi
  int v15; // edx
  __int64 v16; // rax
  __int64 v17; // r12
  int v18; // eax
  int v19; // edx
  __int64 v20; // r15
  __int64 v21; // rax
  int v22; // r8d
  __int64 v23; // r15
  int v24; // r9d
  unsigned int v25; // r12d
  volatile signed __int32 *v26; // rcx
  char v27; // al
  __int64 v28; // rax
  int v29; // eax
  int v30; // edx
  unsigned int v31; // r15d
  __int64 v32; // rcx
  __int64 v33; // xmm0_8
  char v34; // al
  __int64 v35; // r8
  int VMBusUniqueLocationString; // eax
  int v37; // edx
  int v38; // r9d
  __int64 v39; // rax
  int v40; // edx
  __int64 v41; // rax
  __int64 v42; // rax
  int v43; // eax
  int v44; // edx
  int v45; // edx
  char v46; // [rsp+30h] [rbp-D0h]
  __int64 v47; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v48; // [rsp+58h] [rbp-A8h]
  unsigned int v49; // [rsp+60h] [rbp-A0h]
  __int128 v50; // [rsp+68h] [rbp-98h] BYREF
  __int128 v51; // [rsp+78h] [rbp-88h]
  __int64 v52; // [rsp+88h] [rbp-78h]
  _DWORD v53[12]; // [rsp+90h] [rbp-70h] BYREF
  int v54[56]; // [rsp+C0h] [rbp-40h] BYREF
  _UNKNOWN *retaddr; // [rsp+1E8h] [rbp+E8h]

  v47 = 0;
  LODWORD(v52) = 0;
  v50 = 0;
  v51 = 0;
  memset(v53, 0, 40);
  result = (__int64)memset(v54, 0, sizeof(v54));
  if ( a3 < 8 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v9 = 54;
    return WPP_RECORDER_SF_D(
             WPP_GLOBAL_Control->DeviceExtension,
             v7,
             2,
             v9,
             (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
             a3);
  }
  result = *(unsigned int *)(a2 + 4);
  v7 = -1;
  v10 = 28 * result;
  if ( (unsigned __int64)(28 * result) > 0xFFFFFFFF )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return result;
    v11 = 55;
    return WPP_RECORDER_SF_DD(WPP_GLOBAL_Control->DeviceExtension, -1, v8, v11);
  }
  result = v10 + 8;
  if ( (unsigned int)result >= v10 )
  {
    if ( a3 < (unsigned int)result )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return result;
      v11 = 57;
      return WPP_RECORDER_SF_DD(WPP_GLOBAL_Control->DeviceExtension, -1, v8, v11);
    }
    Pointer = (_QWORD *)VmbChannelGetPointer(a1);
    v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
            WdfDriverGlobals,
            *Pointer,
            off_140010040);
    v14 = v13;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = (int)retaddr;
      LOBYTE(v15) = 4;
      WPP_RECORDER_SF_qqqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        2,
        58,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v13,
        (char)Pointer,
        (char)retaddr,
        (char)KeGetCurrentThread());
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
      WdfDriverGlobals,
      *(_QWORD *)(v14 + 32),
      0);
    if ( *(_BYTE *)(v14 + 28) != 0 )
    {
      v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
              WdfDriverGlobals,
              *(_QWORD *)(v14 + 16));
      v48 = v16;
      memset(&v53[2], 0, 32);
      v17 = v16;
      if ( WdfClientVersionHigherThanFramework != 0 )
      {
        if ( *(_DWORD *)WdfStructureCount <= 3u )
          v53[0] = -1;
        else
          v53[0] = *(_DWORD *)(WdfStructures + 24);
      }
      else
      {
        v53[0] = 40;
      }
      v53[1] = 5;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 48))(
        WdfDriverGlobals,
        v16,
        v53);
      while ( 1 )
      {
        v47 = 0;
        memset(&v54[1], 0, 0xDCu);
        v54[0] = 224;
        v50 = 0;
        v52 = 0;
        v51 = 0;
        if ( WdfClientVersionHigherThanFramework != 0 )
          LODWORD(v50) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
        else
          LODWORD(v50) = 40;
        *((_QWORD *)&v50 + 1) = v54;
        v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64 *, __int128 *))(WdfFunctions_01033 + 56))(
                WdfDriverGlobals,
                v17,
                v53,
                &v47,
                &v50);
        if ( v18 < 0 )
          break;
        v20 = v47;
        if ( v47 != 0 )
        {
          v21 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  v47,
                  off_1400100B8);
          v23 = v21;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v19) = 4;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->DeviceExtension,
              v19,
              v22,
              60,
              (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
              v21,
              *(_DWORD *)(v21 + 40));
          }
          if ( *(_DWORD *)(v23 + 224) == 4 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = 61;
              v46 = 4;
              goto LABEL_31;
            }
          }
          else
          {
            if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() == 0
              || *(_DWORD *)(v23 + 224) != 6 )
            {
              v20 = v47;
              goto LABEL_37;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v24 = 62;
              v46 = 6;
LABEL_31:
              LOBYTE(v19) = 4;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->DeviceExtension,
                v19,
                2,
                v24,
                (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                v23,
                v46);
            }
          }
        }
        else
        {
LABEL_37:
          if ( DWORD2(v51) == 3 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v19) = 2;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->DeviceExtension,
                v19,
                2,
                63,
                (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                v14,
                3);
            }
          }
          else
          {
            v25 = 0;
            v49 = *(_DWORD *)(a2 + 4);
            if ( v49 != 0 )
            {
              while ( !VpciDeviceListIdentificationDescriptionCompare(v48, (__int64)v54, *((__int64 *)&v50 + 1)) )
              {
                if ( ++v25 >= v49 )
                  goto LABEL_43;
              }
              v28 = v25;
              v17 = v48;
              *(_DWORD *)(28 * v28 + a2 + 8) = -1;
            }
            else
            {
LABEL_43:
              if ( v20 != 0 )
              {
                v26 = (volatile signed __int32 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                                                   WdfDriverGlobals,
                                                   v20,
                                                   off_1400100B8);
                v19 = 1;
                if ( _InterlockedCompareExchange(v26 + 138, 1, 0) == 0 )
                  PdoRunStateMachine((PVOID)v26);
                v20 = v47;
              }
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                if ( v20 != 0 )
                  v27 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                          WdfDriverGlobals,
                          v20,
                          off_1400100B8);
                else
                  v27 = 0;
                LOBYTE(v19) = 2;
                WPP_RECORDER_SF_qq(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v19,
                  2,
                  64,
                  (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                  v14,
                  v27);
              }
              v17 = v48;
              v29 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 80))(
                      WdfDriverGlobals,
                      v48,
                      *((_QWORD *)&v50 + 1));
              if ( v29 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v30) = 2;
                WPP_RECORDER_SF_qD(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v30,
                  2,
                  65,
                  (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                  v14,
                  v29);
              }
            }
          }
        }
      }
      if ( v18 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v19) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v19,
          2,
          59,
          (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
          v14,
          v18);
      }
      v31 = 0;
      if ( *(_DWORD *)(a2 + 4) != 0 )
      {
        while ( 1 )
        {
          memset(v54, 0, sizeof(v54));
          v32 = 28LL * v31;
          v54[0] = 224;
          v33 = *(_QWORD *)(v32 + a2 + 8);
          v54[1] = *(_DWORD *)(v32 + a2 + 20);
          v54[5] = *(_DWORD *)(v32 + a2 + 16);
          v54[2] = *(_DWORD *)(v32 + a2 + 24);
          HIWORD(v54[6]) = *(_WORD *)(v32 + a2 + 32);
          v34 = *(_BYTE *)(v32 + a2 + 28) & 1;
          *(_QWORD *)&v54[3] = v33;
          LOBYTE(v54[6]) = v34;
          if ( (_DWORD)v33 != -1 )
          {
            if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
            {
              if ( *(_BYTE *)(v14 + 104) != 0 && *(_DWORD *)(v14 + 80) != 0 )
              {
                v39 = FdoReferenceChildBySlot(v14, v54[1], 1212760658);
                v47 = v39;
                v40 = v39;
                if ( v39 == 0 )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LOBYTE(v40) = 2;
                    WPP_RECORDER_SF_qDD(
                      WPP_GLOBAL_Control->DeviceExtension,
                      v40,
                      2,
                      66,
                      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                      v14,
                      v54[1] & 0x1F,
                      LOBYTE(v54[1]) >> 5);
                  }
                  goto LABEL_76;
                }
                v41 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                        WdfDriverGlobals,
                        v39,
                        off_1400100B8);
                *(_OWORD *)&v54[7] = *(_OWORD *)(v41 + 588);
                *(_OWORD *)&v54[11] = *(_OWORD *)(v41 + 604);
                *(_OWORD *)&v54[15] = *(_OWORD *)(v41 + 620);
                *(_OWORD *)&v54[19] = *(_OWORD *)(v41 + 636);
                *(_OWORD *)&v54[23] = *(_OWORD *)(v41 + 652);
                *(_OWORD *)&v54[27] = *(_OWORD *)(v41 + 668);
                *(_OWORD *)&v54[31] = *(_OWORD *)(v41 + 684);
                *(_OWORD *)&v54[35] = *(_OWORD *)(v41 + 700);
                *(_OWORD *)&v54[39] = *(_OWORD *)(v41 + 716);
                *(_OWORD *)&v54[43] = *(_OWORD *)(v41 + 732);
                *(_OWORD *)&v54[47] = *(_OWORD *)(v41 + 748);
                *(_OWORD *)&v54[51] = *(_OWORD *)(v41 + 764);
                LOBYTE(v54[55]) = *(_BYTE *)(v41 + 780);
                (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033 + 1648))(
                  WdfDriverGlobals,
                  v47,
                  1212760658,
                  1837,
                  "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c");
LABEL_71:
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v37) = 4;
                  WPP_RECORDER_SF_qDD(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v37,
                    2,
                    69,
                    (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                    v14,
                    v54[1] & 0x1F,
                    LOBYTE(v54[1]) >> 5);
                }
                v42 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(
                        WdfDriverGlobals,
                        *(_QWORD *)(v14 + 16));
                v43 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *, _QWORD))(WdfFunctions_01033 + 72))(
                        WdfDriverGlobals,
                        v42,
                        v54,
                        0);
                if ( v43 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v44) = 2;
                  WPP_RECORDER_SF_d(
                    WPP_GLOBAL_Control->DeviceExtension,
                    v44,
                    2,
                    70,
                    (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                    v43);
                }
                goto LABEL_76;
              }
              VMBusUniqueLocationString = PdoGetVMBusUniqueLocationString(
                                            (const GUID *)v14,
                                            &v54[1],
                                            v35,
                                            (wchar_t *)&v54[7],
                                            &v54[55]);
              if ( VMBusUniqueLocationString >= 0 )
                goto LABEL_71;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v38 = 67;
                goto LABEL_83;
              }
            }
            else
            {
              VMBusUniqueLocationString = PdoGetVMBusUniqueLocationString(
                                            (const GUID *)v14,
                                            &v54[1],
                                            v35,
                                            (wchar_t *)&v54[7],
                                            &v54[55]);
              if ( VMBusUniqueLocationString >= 0 )
                goto LABEL_71;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                v38 = 68;
LABEL_83:
                v45 = v54[1] & 0x1F;
                LOBYTE(v45) = 2;
                WPP_RECORDER_SF_qDDd(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v45,
                  2,
                  v38,
                  (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                  v14,
                  v54[1] & 0x1F,
                  LOBYTE(v54[1]) >> 5,
                  VMBusUniqueLocationString);
              }
            }
          }
LABEL_76:
          if ( ++v31 >= *(_DWORD *)(a2 + 4) )
          {
            v17 = v48;
            break;
          }
        }
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(
        WdfDriverGlobals,
        v17,
        v53);
    }
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
             WdfDriverGlobals,
             *(_QWORD *)(v14 + 32));
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v9 = 56;
    return WPP_RECORDER_SF_D(
             WPP_GLOBAL_Control->DeviceExtension,
             v7,
             2,
             v9,
             (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
             a3);
  }
  return result;
}

// ==================== 0x1400188ec: FdoSimplePdoMessage ====================
_UNKNOWN **__fastcall FdoSimplePdoMessage(__int64 a1, int a2, __int64 a3, unsigned int a4)
{
  _UNKNOWN **result; // rax
  _QWORD *Pointer; // rax
  __int64 v8; // rdi
  int v9; // r8d
  int v10; // r9d
  _UNKNOWN **v11; // rbx
  void *v12; // rax
  __int64 v13; // [rsp+28h] [rbp-20h]
  int v14; // [rsp+30h] [rbp-18h]
  int v15; // [rsp+38h] [rbp-10h]

  if ( a4 >= 8 )
  {
    Pointer = (_QWORD *)VmbChannelGetPointer(a1);
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           *Pointer,
           off_140010040);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      v15 = *(_DWORD *)(a3 + 4);
      v14 = a2;
      v13 = v8;
      WPP_RECORDER_SF_qLD(WPP_GLOBAL_Control->DeviceExtension, v15, v9, v10);
    }
    result = (_UNKNOWN **)FdoReferenceChildBySlot(v8, *(_DWORD *)(a3 + 4), 1179865165);
    v11 = result;
    if ( result != nullptr )
    {
      v12 = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _UNKNOWN **, void *))(WdfFunctions_01033 + 1616))(
                      WdfDriverGlobals,
                      result,
                      off_1400100B8);
      PdoRunStateMachine(v12);
      return (_UNKNOWN **)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _UNKNOWN **, __int64, __int64, const char *, __int64, int, int))(WdfFunctions_01033 + 1648))(
                            WdfDriverGlobals,
                            v11,
                            1179865165,
                            1970,
                            "onecore\\vm\\dv\\vpci\\vsc\\sys\\fdo.c",
                            v13,
                            v14,
                            v15);
    }
  }
  else
  {
    result = &WPP_RECORDER_INITIALIZED;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return (_UNKNOWN **)WPP_RECORDER_SF_D(
                            WPP_GLOBAL_Control->DeviceExtension,
                            a2,
                            2,
                            71,
                            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
                            a4);
  }
  return result;
}

// ==================== 0x140018a60: VpciD0Exit ====================
__int64 __fastcall VpciD0Exit(__int64 a1, int a2)
{
  unsigned int v2; // r14d
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // rbp
  char Pointer; // al
  int v8; // edx
  int v9; // r9d
  int v10; // eax
  unsigned int CompletionStatus; // eax
  int v12; // edx
  unsigned int v14[10]; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v15; // [rsp+80h] [rbp+18h] BYREF
  int v16; // [rsp+88h] [rbp+20h] BYREF

  v2 = 0;
  *(_QWORD *)v14 = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0
    && *(_DWORD *)(v4 + 80) != 0
    && a2 == 6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        2,
        86,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v4);
    }
    v6 = *(_QWORD *)(v4 + 40);
    *(_BYTE *)(v4 + 104) = 1;
    Pointer = VmbChannelGetPointer(v6);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 87;
LABEL_16:
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        6,
        v9,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v4,
        v6,
        Pointer);
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        2,
        88,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v4);
    }
    v16 = 1112080392;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        6,
        89,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v4);
    }
    v15 = 8;
    v10 = VmbChannelSendSynchronousRequest(*(_QWORD *)(v4 + 40), &v16, 4, 0, 1, v14, &v15, 0);
    CompletionStatus = GetCompletionStatus(v10, v14, v15);
    v2 = CompletionStatus;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        6,
        90,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v4,
        CompletionStatus);
    }
    RtlSetVolatileMemory((void *)(v4 + 48), 0, 0x10u);
    v6 = *(_QWORD *)(v4 + 40);
    Pointer = VmbChannelGetPointer(v6);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v9 = 91;
      goto LABEL_16;
    }
  }
  VmbChannelDisable(v6);
  return v2;
}

// ==================== 0x140018cc0: VpciDeviceUsageNotificationEx ====================
__int64 __fastcall VpciDeviceUsageNotificationEx(__int64 a1, unsigned int a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // r8
  char v8; // r14
  _DWORD *v9; // r12
  int updated; // eax
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // esi
  int v15; // r9d
  __int64 v16; // rax
  int v17; // edx
  __int64 v18; // rsi
  unsigned int v19; // eax
  int v20; // [rsp+88h] [rbp+20h] BYREF

  v20 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  LOBYTE(v7) = a3;
  v8 = v6;
  v9 = (_DWORD *)(v6 + 72);
  updated = VpciUpdateDeviceUsageNotificationCount(v6 + 72, a2, v7, &v20);
  v13 = updated;
  if ( updated < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qdd(
        WPP_GLOBAL_Control->DeviceExtension,
        v11,
        1,
        113,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v8,
        a2,
        updated);
    return v13;
  }
  if ( a3 == 1 )
  {
    if ( v20 != 1 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_14;
    v15 = 114;
  }
  else
  {
    if ( a3 != 0 || v20 != 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_14;
    v15 = 115;
  }
  WPP_RECORDER_SF_qdq(WPP_GLOBAL_Control->DeviceExtension, v11, v12, v15);
LABEL_14:
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() == 0
    && (a2 == 1 || a2 - 2 <= 1) )
  {
    v16 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(WdfDriverGlobals, a1);
    v18 = v16;
    if ( a3 == 1 )
    {
      if ( v20 == 1 && (*(_DWORD *)(v16 + 48) & 0x2000) != 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v17) = 4;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v17,
            1,
            116,
            (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
            v8,
            a2);
        }
        *(_DWORD *)(v18 + 48) &= ~0x2000u;
      }
    }
    else if ( a3 == 0 && v20 == 0 )
    {
      v19 = 0;
      while ( *v9 == 0 )
      {
        ++v19;
        ++v9;
        if ( v19 >= 4 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v17) = 4;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v17,
              1,
              117,
              (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
              v8);
          }
          *(_DWORD *)(v18 + 48) |= 0x2000u;
          return 0;
        }
      }
    }
  }
  return 0;
}

// ==================== 0x140018f10: VpciPrepareHardware ====================
__int64 __fastcall VpciPrepareHardware(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rsi
  unsigned int v5; // edi
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax

  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_140010040);
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2432))(WdfDriverGlobals, a3);
  if ( v4[5] == 0 )
    return 3221225860LL;
  v7 = 0;
  if ( v5 == 0 )
    return 0;
  while ( 1 )
  {
    v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
           WdfDriverGlobals,
           a3,
           v7);
    if ( *(_BYTE *)v8 == 3 && *(_DWORD *)(v8 + 12) == 0x2000 )
    {
      v9 = *(_QWORD *)(v8 + 4);
      v4[23] = v9;
      v10 = MmMapIoSpaceEx(v9, 0x2000, 516);
      v4[22] = v10;
      if ( v10 == 0 )
        break;
    }
    if ( ++v7 >= v5 )
      return 0;
  }
  return 3221225626LL;
}

// ==================== 0x140019010: VpciSelfManagedIoFlush ====================
__int64 __fastcall VpciSelfManagedIoFlush(__int64 a1)
{
  int v1; // edx
  __int64 v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rax
  __int64 v8; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v9; // [rsp+38h] [rbp-C8h] BYREF
  __int128 v10; // [rsp+48h] [rbp-B8h]
  __int64 v11; // [rsp+58h] [rbp-A8h]
  _DWORD v12[2]; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v13; // [rsp+68h] [rbp-98h]
  __m128i v14; // [rsp+78h] [rbp-88h]
  _DWORD v15[56]; // [rsp+90h] [rbp-70h] BYREF

  DWORD1(v9) = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_140010040);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v1) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v1,
      2,
      92,
      (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
      v2);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
    WdfDriverGlobals,
    *(_QWORD *)(v2 + 32),
    0);
  v3 = *(_QWORD *)(v2 + 16);
  *(_BYTE *)(v2 + 28) = 0;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, v3);
  v5 = v4;
  v13 = 0;
  v14 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 3u )
      v12[0] = -1;
    else
      v12[0] = *(_DWORD *)(WdfStructures + 24);
  }
  else
  {
    v12[0] = 40;
  }
  v12[1] = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 48))(WdfDriverGlobals, v4, v12);
  while ( 1 )
  {
    v8 = 0;
    memset(&v15[1], 0, 0xDCu);
    v15[0] = 224;
    v9 = 0;
    v11 = 0;
    v10 = 0;
    if ( WdfClientVersionHigherThanFramework != 0 )
      LODWORD(v9) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
    else
      LODWORD(v9) = 40;
    *((_QWORD *)&v9 + 1) = v15;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, __int64 *, __int128 *))(WdfFunctions_01033 + 56))(
           WdfDriverGlobals,
           v5,
           v12,
           &v8,
           &v9) < 0 )
      break;
    if ( DWORD2(v10) == 1 )
    {
      v6 = (_DWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                       WdfDriverGlobals,
                       v8,
                       off_1400100B8);
      if ( v6[10] != 62 )
        PdoRunStateMachine(v6);
    }
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01033 + 64))(WdfDriverGlobals, v5, v12);
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
           WdfDriverGlobals,
           *(_QWORD *)(v2 + 32));
}

// ==================== 0x1400192a0: VpciUpdateDeviceUsageNotificationCount ====================
__int64 __fastcall VpciUpdateDeviceUsageNotificationCount(__int64 a1, unsigned int a2, char a3, signed __int32 *a4)
{
  signed __int32 v4; // eax
  int v6; // r9d
  char v7; // [rsp+28h] [rbp-10h]

  if ( a2 - 1 > 6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 118;
      goto LABEL_11;
    }
  }
  else
  {
    if ( a3 != 0 )
    {
      v4 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4LL * a2));
LABEL_4:
      *a4 = v4;
      return 0;
    }
    if ( *(_DWORD *)(a1 + 4LL * a2) != 0 )
    {
      v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 4LL * a2));
      goto LABEL_4;
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 119;
LABEL_11:
      v7 = a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        1,
        v6,
        (__int64)&WPP_d83fac50576836f6bd20c31736922148_Traceguids,
        v7);
    }
  }
  return 3221225485LL;
}

// ==================== 0x140019344: GetInterruptConnectionData ====================
NTSTATUS __fastcall GetInterruptConnectionData(PDEVICE_OBJECT Pdo, _QWORD *a2)
{
  NTSTATUS result; // eax
  _DWORD *Data; // rbx
  NTSTATUS DevicePropertyData; // eax
  int v7; // edx
  int v8; // edi
  ULONG RequiredSize; // [rsp+58h] [rbp+10h] BYREF
  ULONG Type; // [rsp+60h] [rbp+18h] BYREF

  *a2 = 0;
  RequiredSize = 0;
  Type = 0;
  result = IoGetDevicePropertyData(Pdo, &INTERRUPT_CONNECTION_DATA_PKEY, 0, 0, 0, nullptr, &RequiredSize, &Type);
  if ( result == -1073741789 )
  {
    if ( RequiredSize < 0x60 )
      return -1073741811;
    Data = (_DWORD *)ExAllocatePool2(64, RequiredSize, 1768124502);
    if ( Data == nullptr )
      return -1073741670;
    DevicePropertyData = IoGetDevicePropertyData(
                           Pdo,
                           &INTERRUPT_CONNECTION_DATA_PKEY,
                           0,
                           0,
                           RequiredSize,
                           Data,
                           &RequiredSize,
                           &Type);
    v8 = DevicePropertyData;
    if ( DevicePropertyData < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          2,
          187,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          DevicePropertyData);
      }
LABEL_13:
      ExFreePoolWithTag(Data, 0);
      return v8;
    }
    if ( RequiredSize < 88 * *Data + 8 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v7,
          2,
          188,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          DevicePropertyData);
      }
      v8 = -1073741762;
      goto LABEL_13;
    }
    *a2 = Data;
    return 0;
  }
  return result;
}

// ==================== 0x1400194f0: GetMessagePolicy ====================
__int64 __fastcall GetMessagePolicy(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 v5; // r14
  char v7; // r13
  __int64 Mask; // r15
  __int16 v9; // cx
  int v11; // ebx
  __int16 v12; // di
  const wchar_t *v13; // rax
  __int64 v14; // rcx
  __int16 v15; // bx
  wchar_t *v16; // rax
  __int64 v17; // rcx
  const wchar_t *v18; // rax
  __int64 v19; // rcx
  const wchar_t *v20; // rax
  __int64 v21; // rcx
  const WCHAR *v22; // rax
  __int64 v23; // rcx
  int v24; // edx
  char NumberOfMapRegisters; // bl
  ULONGLONG v26; // rcx
  USHORT v27; // di
  USHORT v28; // bx
  USHORT Count; // [rsp+40h] [rbp-69h] BYREF
  __int64 v30; // [rsp+48h] [rbp-61h]
  __int64 v31; // [rsp+50h] [rbp-59h] BYREF
  __int128 v32; // [rsp+58h] [rbp-51h] BYREF
  int v33; // [rsp+68h] [rbp-41h] BYREF
  unsigned int v34; // [rsp+6Ch] [rbp-3Dh] BYREF
  unsigned int v35; // [rsp+70h] [rbp-39h] BYREF
  __int64 v36; // [rsp+78h] [rbp-31h] BYREF
  __int64 v37; // [rsp+80h] [rbp-29h]
  __int64 v38; // [rsp+88h] [rbp-21h] BYREF
  __int64 v39; // [rsp+90h] [rbp-19h] BYREF
  __int128 v40; // [rsp+98h] [rbp-11h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+A8h] [rbp-1h] BYREF
  wchar_t pszDest[8]; // [rsp+B8h] [rbp+Fh] BYREF

  v3 = 0;
  v30 = a3;
  v37 = 0;
  v5 = a3;
  v36 = 0;
  v40 = 0;
  v39 = 0;
  v7 = 0;
  LODWORD(v38) = 0;
  LODWORD(v31) = 0;
  v33 = 0;
  v35 = 0;
  v34 = 0;
  Mask = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
           WdfDriverGlobals,
           a1,
           off_1400100B8);
  Affinity.Mask = Mask;
  v9 = *(unsigned __int8 *)(Mask + 304);
  if ( (_BYTE)v9 != 5 && (_BYTE)v9 != 0 )
  {
    *(_WORD *)(v5 + 16) = v9;
    return 0;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 384))(
          WdfDriverGlobals,
          a1,
          1,
          131097);
  if ( v11 < 0 )
    return (unsigned int)v11;
  if ( (int)PdoGetRegistryValue(L"DevicePolicy", 0, (__int64)&v31, (__int64)&v38) >= 0 )
  {
    v12 = (unsigned __int8)v31;
    if ( (unsigned __int8)v31 <= 5u )
      goto LABEL_10;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        2,
        93,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids);
  }
  v12 = 1;
LABEL_10:
  v13 = L"Interrupt Management\\MessageSignaledInterruptProperties\\Range";
  v32 = 0;
  v14 = 0x7FFF;
  v15 = v12;
  while ( *v13 != 0 )
  {
    ++v13;
    if ( --v14 == 0 )
      goto LABEL_15;
  }
  *((_QWORD *)&v32 + 1) = L"Interrupt Management\\MessageSignaledInterruptProperties\\Range";
  LOWORD(v32) = 2 * (0x7FFF - v14);
  WORD1(v32) = v32 + 2;
LABEL_15:
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
         WdfDriverGlobals,
         v37,
         &v32,
         131097,
         0,
         &v39) < 0 )
  {
    v15 = (unsigned __int8)v12;
    *(_BYTE *)(Mask + 304) = v12;
    goto LABEL_50;
  }
  while ( 1 )
  {
    RtlStringCchPrintfW(pszDest, 5u, L"%d", v3);
    v16 = pszDest;
    v40 = 0;
    v17 = 0x7FFF;
    while ( *v16 != 0 )
    {
      ++v16;
      if ( --v17 == 0 )
        goto LABEL_22;
    }
    LOWORD(v40) = 2 * (0x7FFF - v17);
    WORD1(v40) = v40 + 2;
    *((_QWORD *)&v40 + 1) = pszDest;
LABEL_22:
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
           WdfDriverGlobals,
           v39,
           &v40,
           131097,
           0,
           &v36) < 0 )
      break;
    v18 = L"StartingMessage";
    v32 = 0;
    v19 = 0x7FFF;
    while ( *v18 != 0 )
    {
      ++v18;
      if ( --v19 == 0 )
        goto LABEL_28;
    }
    *((_QWORD *)&v32 + 1) = L"StartingMessage";
    LOWORD(v32) = 2 * (0x7FFF - v19);
    WORD1(v32) = v32 + 2;
LABEL_28:
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, unsigned int *, _QWORD, int *))(WdfFunctions_01033 + 1880))(
           WdfDriverGlobals,
           v36,
           &v32,
           4,
           &v34,
           0,
           &v33) < 0 )
      goto LABEL_47;
    v20 = L"EndingMessage";
    v32 = 0;
    v21 = 0x7FFF;
    while ( *v20 != 0 )
    {
      ++v20;
      if ( --v21 == 0 )
        goto LABEL_34;
    }
    *((_QWORD *)&v32 + 1) = L"EndingMessage";
    LOWORD(v32) = 2 * (0x7FFF - v21);
    WORD1(v32) = v32 + 2;
LABEL_34:
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, unsigned int *, _QWORD, int *))(WdfFunctions_01033 + 1880))(
           WdfDriverGlobals,
           v36,
           &v32,
           4,
           &v35,
           0,
           &v33) < 0
      || v34 > a2
      || a2 > v35 )
    {
      goto LABEL_47;
    }
    v22 = L"DevicePolicy";
    v32 = 0;
    v23 = 0x7FFF;
    v7 = 1;
    while ( *v22 != 0 )
    {
      ++v22;
      if ( --v23 == 0 )
        goto LABEL_42;
    }
    *((_QWORD *)&v32 + 1) = L"DevicePolicy";
    LOWORD(v32) = 2 * (0x7FFF - v23);
    WORD1(v32) = v32 + 2;
LABEL_42:
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, __int64 *, _QWORD, int *))(WdfFunctions_01033 + 1880))(
           WdfDriverGlobals,
           v36,
           &v32,
           4,
           &v31,
           0,
           &v33) >= 0 )
    {
      v15 = (unsigned __int8)v31;
      if ( (unsigned __int8)v31 <= 5u )
        goto LABEL_47;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v24) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v24,
          2,
          94,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids);
      }
    }
    v15 = v12;
LABEL_47:
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1848))(WdfDriverGlobals, v36);
    if ( v7 == 0 && ++v3 < 0x2710 )
      continue;
    break;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1848))(WdfDriverGlobals, v39);
  v5 = v30;
  Mask = Affinity.Mask;
LABEL_50:
  if ( v15 == 5 )
  {
    NumberOfMapRegisters = WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
    LODWORD(v30) = WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
    Affinity = 0;
    KeQueryNodeActiveAffinity(HIWORD(WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters), &Affinity, nullptr);
    v26 = Affinity.Mask;
    *(_WORD *)(v5 + 18) = Affinity.Group;
    *(_WORD *)(v5 + 16) = 4;
    v27 = ++WORD1(v30);
    *(_QWORD *)(v5 + 24) = 1LL << (NumberOfMapRegisters + RtlFindLeastSignificantBit(v26));
    v28 = v30;
    if ( v27 > KeQueryHighestNodeNumber() )
    {
      v28 = v30 + 1;
      v27 = 0;
      LODWORD(v30) = (unsigned __int16)(v30 + 1);
      if ( v28 >= *(_WORD *)(Mask + 306) )
      {
        v28 = 0;
        LOWORD(v30) = 0;
      }
    }
    Count = 0;
    while ( 1 )
    {
      KeQueryNodeActiveAffinity(v27, nullptr, &Count);
      if ( Count > v28 )
        break;
      WORD1(v30) = ++v27;
      if ( v27 > KeQueryHighestNodeNumber() )
      {
        ++v28;
        v27 = 0;
        LODWORD(v30) = v28;
        if ( v28 >= *(_WORD *)(Mask + 306) )
        {
          LOWORD(v30) = 0;
          break;
        }
      }
    }
    WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = v30;
  }
  else
  {
    *(_WORD *)(v5 + 16) = v15;
  }
  v11 = 0;
  if ( v37 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  return (unsigned int)v11;
}

// ==================== 0x140019b40: PdoAppendMsiRequirements ====================
__int64 __fastcall PdoAppendMsiRequirements(__int64 a1, __int64 a2, char a3, unsigned int a4, char a5)
{
  unsigned int v8; // edi
  int v9; // edx
  int MessagePolicy; // esi
  int v12; // r9d
  char v13; // al
  int v14; // edx
  int v15; // edi
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h]

  v16 = 0;
  v17 = 0;
  if ( a3 != 0 )
  {
    RtlSetVolatileMemory(&v16, 0, 0x20u);
    v13 = v16;
    *(_WORD *)((char *)&v16 + 1) = 258;
    HIDWORD(v16) = -2;
    DWORD2(v16) = ~a4;
    LOWORD(v17) = 1;
    if ( a5 != 0 )
      v13 = 8;
    DWORD1(v17) = 2;
    LOBYTE(v16) = v13;
    WORD2(v16) = 7;
    v15 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2360))(
            WdfDriverGlobals,
            a2,
            &v16);
    if ( v15 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v14) = 2;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->DeviceExtension,
          v14,
          1,
          97,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          v15);
      }
      return (unsigned int)v15;
    }
    return 0;
  }
  v8 = 0;
  if ( a4 == 0 )
    return 0;
  while ( 1 )
  {
    RtlSetVolatileMemory(&v16, 0, 0x20u);
    *(_WORD *)((char *)&v16 + 1) = 258;
    WORD2(v16) = 7;
    *((_QWORD *)&v16 + 1) = 0xFFFFFFFEFFFFFFFEuLL;
    DWORD1(v17) = 2;
    MessagePolicy = GetMessagePolicy(a1, v8, (__int64)&v16);
    if ( MessagePolicy < 0 )
      break;
    MessagePolicy = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 2360))(
                      WdfDriverGlobals,
                      a2,
                      &v16);
    if ( MessagePolicy < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)MessagePolicy;
      v12 = 96;
      goto LABEL_11;
    }
    if ( ++v8 >= a4 )
      return 0;
  }
  if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    return (unsigned int)MessagePolicy;
  v12 = 95;
LABEL_11:
  LOBYTE(v9) = 2;
  WPP_RECORDER_SF_d(
    WPP_GLOBAL_Control->DeviceExtension,
    v9,
    1,
    v12,
    (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
    MessagePolicy);
  return (unsigned int)MessagePolicy;
}

// ==================== 0x140019d40: PdoAssignedResourcesWorkItem ====================
void __fastcall PdoAssignedResourcesWorkItem(PDEVICE_OBJECT DeviceObject, unsigned int *Context)
{
  int v3; // edx
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rsi
  int v8; // eax
  int CompletionStatus; // eax
  int v10; // edx
  int v11; // edx
  unsigned int v12[4]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v13[24]; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v14[10]; // [rsp+B0h] [rbp-50h] BYREF

  memset(v14, 0, sizeof(v14));
  memset(v13, 0, 0x58u);
  v12[0] = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      2,
      151,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)Context,
      (char)KeGetCurrentThread());
  }
  if ( (Context[116] & 0x80000000) == 0 && *(_DWORD *)(*((_QWORD *)Context + 6) + 24LL) >= 0x10006u && Context[74] != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v3,
        2,
        152,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)Context,
        Context[74]);
    }
    v4 = 0;
    if ( Context[74] != 0 )
    {
      while ( 1 )
      {
        v5 = *((_QWORD *)Context + 6);
        v13[1] = *Context;
        v12[0] = 80;
        v13[0] = 1112080411;
        v6 = *((_QWORD *)Context + 36);
        v7 = 10LL * v4;
        *(_OWORD *)&v13[2] = *(_OWORD *)(v6 + 80LL * v4);
        *(_OWORD *)&v13[6] = *(_OWORD *)(v6 + 80LL * v4 + 16);
        *(_OWORD *)&v13[10] = *(_OWORD *)(v6 + 80LL * v4 + 32);
        *(_OWORD *)&v13[14] = *(_OWORD *)(v6 + 80LL * v4 + 48);
        *(_OWORD *)&v13[18] = *(_OWORD *)(v6 + 80LL * v4 + 64);
        v8 = VmbChannelSendSynchronousRequest(*(_QWORD *)(v5 + 40), v13, 88, 0, 1, v14, v12, 0);
        CompletionStatus = GetCompletionStatus(v8, (unsigned int *)v14, v12[0]);
        Context[116] = CompletionStatus;
        if ( CompletionStatus < 0 )
          break;
        ++v4;
        *(_QWORD *)(*((_QWORD *)Context + 36) + 8 * v7 + 8) = v14[2];
        *(_DWORD *)(*((_QWORD *)Context + 36) + 8 * v7 + 4) = HIDWORD(v14[1]);
        *(_WORD *)(*((_QWORD *)Context + 36) + 8 * v7 + 2) = WORD1(v14[1]);
        if ( v4 >= Context[74] )
          goto LABEL_14;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          2,
          153,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          (char)Context,
          CompletionStatus);
      }
    }
LABEL_14:
    if ( (Context[116] & 0x80000000) != 0 )
    {
      PdoSendReleaseResourcesMessage(Context);
      RtlSetVolatileMemory(*((void **)Context + 36), 0, 80LL * Context[74]);
    }
  }
  PdoRunStateMachine(Context);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v11) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v11,
      14,
      154,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)Context);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *))(WdfFunctions_01033 + 1648))(
    WdfDriverGlobals,
    *((_QWORD *)Context + 1),
    -559087614,
    7721,
    "onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c");
}

// ==================== 0x14001a050: PdoAttemptFunctionLevelDeviceReset ====================
__int64 __fastcall PdoAttemptFunctionLevelDeviceReset(__int64 a1)
{
  __int64 v1; // rdx
  int v3; // esi
  int v4; // ebx
  int RegistryPreferredResetMechanism; // ecx
  int *v6; // rsi
  const ULONGLONG *v7; // rdx
  unsigned int v8; // r14d
  int v9; // edx
  __int64 v10; // rcx
  unsigned int v11; // r9d
  char v13; // [rsp+38h] [rbp-19h] BYREF
  char v14[7]; // [rsp+39h] [rbp-18h] BYREF
  _DWORD v15[18]; // [rsp+40h] [rbp-11h] BYREF

  v1 = *(_QWORD *)(a1 + 32);
  v13 = 0;
  v14[0] = 0;
  v3 = 0;
  memset(&v15[4], 0, 52);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2504))(WdfDriverGlobals, v1, 0);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) < 0x10005u && *(_BYTE *)(a1 + 833) == 0 )
  {
    v4 = -1073741637;
    goto LABEL_13;
  }
  v4 = PdoDeactivateDevice(a1, v14, &v13);
  if ( v4 < 0 )
    goto LABEL_12;
  RegistryPreferredResetMechanism = VscQueryRegistryPreferredResetMechanism();
  v15[0] = RegistryPreferredResetMechanism;
  v6 = v15;
  v7 = &WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids;
  v8 = 0;
  v15[1] = RegistryPreferredResetMechanism != 1;
  while ( 1 )
  {
    v4 = -1073741637;
    if ( RegistryPreferredResetMechanism != 0 )
      break;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL) >= 0x10005u )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v7) = 4;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          (_DWORD)v7,
          6,
          213,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          a1);
      }
      v4 = PdoSendSynchronousResetPacket((int *)a1);
      if ( v4 != -1073741637 )
        goto LABEL_12;
      v7 = &WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids;
    }
LABEL_22:
    ++v8;
    ++v6;
    if ( v8 >= 2 )
      goto LABEL_12;
    RegistryPreferredResetMechanism = *v6;
  }
  if ( RegistryPreferredResetMechanism != 1 || *(_BYTE *)(a1 + 833) == 0 )
    goto LABEL_22;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)v7,
      6,
      214,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1);
  }
  FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, &v15[6], *(unsigned __int8 *)(a1 + 300) + 8, 2u);
  v9 = *(_DWORD *)a1;
  v10 = *(_QWORD *)(a1 + 48);
  v11 = *(unsigned __int8 *)(a1 + 300) + 8;
  LOWORD(v15[6]) |= 0x8000u;
  FdoWriteConfig(v10, v9, &v15[6], v11, 2);
  v4 = 0;
LABEL_12:
  v3 = PdoReactivateDevice(a1, v14[0], v13);
LABEL_13:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
    WdfDriverGlobals,
    *(_QWORD *)(a1 + 32));
  if ( v4 >= 0 && v3 < 0 )
    return (unsigned int)-1073741438;
  return (unsigned int)v4;
}

// ==================== 0x14001a2b0: PdoCreate ====================
__int64 __fastcall PdoCreate(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 (__fastcall *v5)(PWDF_DRIVER_GLOBALS, __int64); // rax
  __int64 v6; // rax
  __int64 v7; // rdx
  int v8; // edx
  unsigned int v9; // ebx
  int v10; // edi
  NTSTATUS v11; // eax
  int v12; // edx
  int v13; // r9d
  char v14; // r12
  const wchar_t *v15; // rdi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // r9
  int v20; // r8d
  int v21; // r9d
  struct _DEVICE_OBJECT *v22; // r13
  __int64 v23; // rdi
  __int64 v24; // rbx
  char v25; // al
  __int64 v26; // rdx
  __int64 v27; // rcx
  int PartitionIsolationType; // eax
  int v29; // r9d
  int inited; // eax
  int v31; // edx
  int v32; // r9d
  __int64 v33; // r9
  __int64 v34; // r9
  __int64 v35; // r9
  __int64 v36; // r9
  int v37; // eax
  void *v38; // rax
  unsigned int *v39; // rax
  int v40; // r9d
  unsigned int *v41; // rax
  PIRP Irp; // rax
  int v43; // edx
  int v44; // r9d
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v46; // rax
  PIO_WORKITEM v47; // rax
  USHORT v48; // bx
  __int64 v50; // [rsp+20h] [rbp-E0h]
  __int64 v51; // [rsp+20h] [rbp-E0h]
  __int64 v52; // [rsp+20h] [rbp-E0h]
  __int64 v53; // [rsp+20h] [rbp-E0h]
  __int64 v54; // [rsp+20h] [rbp-E0h]
  __int64 v55; // [rsp+20h] [rbp-E0h]
  __int64 v56; // [rsp+20h] [rbp-E0h]
  __int64 v57; // [rsp+20h] [rbp-E0h]
  __int64 v58; // [rsp+20h] [rbp-E0h]
  __int64 v59; // [rsp+20h] [rbp-E0h]
  __int64 v60; // [rsp+20h] [rbp-E0h]
  __int64 v61; // [rsp+28h] [rbp-D8h]
  char v62; // [rsp+28h] [rbp-D8h]
  __int64 v63; // [rsp+28h] [rbp-D8h]
  __int64 v64; // [rsp+28h] [rbp-D8h]
  __int64 v65; // [rsp+28h] [rbp-D8h]
  __int64 v66; // [rsp+28h] [rbp-D8h]
  __int64 v67; // [rsp+28h] [rbp-D8h]
  __int64 v68; // [rsp+28h] [rbp-D8h]
  __int64 v69; // [rsp+30h] [rbp-D0h]
  __int64 v70; // [rsp+30h] [rbp-D0h]
  __int64 v71; // [rsp+30h] [rbp-D0h]
  __int64 v72; // [rsp+40h] [rbp-C0h] BYREF
  USHORT Count; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v74; // [rsp+50h] [rbp-B0h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING String2; // [rsp+68h] [rbp-98h] BYREF
  __int128 v77; // [rsp+78h] [rbp-88h] BYREF
  __int128 v78; // [rsp+88h] [rbp-78h]
  __int128 v79; // [rsp+98h] [rbp-68h]
  __int128 v80; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v81; // [rsp+B8h] [rbp-48h]
  __int128 v82; // [rsp+C8h] [rbp-38h]
  void *v83; // [rsp+D8h] [rbp-28h]
  __int64 v84; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v85; // [rsp+E8h] [rbp-18h] BYREF
  __int64 v86; // [rsp+F8h] [rbp-8h]
  _QWORD v87[2]; // [rsp+100h] [rbp+0h] BYREF
  _DWORD v88[24]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v89; // [rsp+170h] [rbp+70h]
  __int64 v90; // [rsp+178h] [rbp+78h] BYREF
  __int128 v91; // [rsp+180h] [rbp+80h] BYREF
  __int128 v92; // [rsp+190h] [rbp+90h]
  unsigned __int64 v93; // [rsp+1A0h] [rbp+A0h]
  __int128 v94; // [rsp+1A8h] [rbp+A8h] BYREF
  __int128 v95; // [rsp+1B8h] [rbp+B8h]
  __int64 (__fastcall *v96)(); // [rsp+1C8h] [rbp+C8h]
  __int128 v97; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v98; // [rsp+1E0h] [rbp+E0h]
  __int128 v99; // [rsp+1F0h] [rbp+F0h]
  __int64 v100; // [rsp+200h] [rbp+100h]
  UNICODE_STRING String1; // [rsp+208h] [rbp+108h] BYREF
  _QWORD v102[8]; // [rsp+220h] [rbp+120h] BYREF
  _QWORD v103[10]; // [rsp+260h] [rbp+160h] BYREF
  _QWORD v104[8]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v105[18]; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int128 v106; // [rsp+380h] [rbp+280h] BYREF
  __m128i v107; // [rsp+390h] [rbp+290h]
  __int128 v108; // [rsp+3A0h] [rbp+2A0h]
  _DWORD v109[12]; // [rsp+3B0h] [rbp+2B0h] BYREF
  int v110; // [rsp+3E0h] [rbp+2E0h]
  int v111; // [rsp+3E8h] [rbp+2E8h] BYREF
  char v112; // [rsp+3ECh] [rbp+2ECh]
  _QWORD v113[4]; // [rsp+3F0h] [rbp+2F0h] BYREF
  WCHAR v114[16]; // [rsp+410h] [rbp+310h] BYREF
  WCHAR SourceString[64]; // [rsp+430h] [rbp+330h] BYREF

  v72 = a3;
  LODWORD(v83) = 0;
  v90 = 0;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  DestinationString = 0;
  String2 = 0;
  memset(v102, 0, sizeof(v102));
  v84 = 0;
  memset(v103, 0, 0x48u);
  v74 = 0;
  HIDWORD(v104[0]) = 0;
  HIDWORD(v105[0]) = 0;
  v106 = 0;
  *(_QWORD *)&v79 = 0;
  v107 = 0;
  DWORD2(v79) = 0;
  v108 = 0;
  v77 = 0;
  v78 = 0;
  memset(v88, 0, sizeof(v88));
  LOBYTE(Count) = 0;
  v100 = 0;
  v93 = 0;
  LODWORD(v86) = 0;
  v96 = nullptr;
  v110 = 0;
  v97 = 0;
  v98 = 0;
  v99 = 0;
  v91 = 0;
  v92 = 0;
  v85 = 0;
  v94 = 0;
  v95 = 0;
  String1 = 0;
  v5 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 8);
  memset(v109, 0, sizeof(v109));
  v6 = v5(WdfDriverGlobals, a1);
  v89 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v6,
          off_140010040);
  SourceString[0] = 0;
  RtlInitUnicodeString(&DestinationString, SourceString);
  v114[0] = 0;
  DestinationString.MaximumLength = 128;
  RtlInitUnicodeString(&String2, v114);
  String2.MaximumLength = 20;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 528))(WdfDriverGlobals, v72, 42);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 488))(WdfDriverGlobals, v72, 3);
  memset(v104, 0, sizeof(v104));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x28u )
      LODWORD(v104[0]) = -1;
    else
      LODWORD(v104[0]) = *(_DWORD *)(WdfStructures + 320);
  }
  else
  {
    LODWORD(v104[0]) = 64;
  }
  v104[2] = PdoQueryResourceRequirements;
  v104[1] = PdoQueryResources;
  v104[3] = PdoDeviceEject;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1688))(
    WdfDriverGlobals,
    v72,
    v104);
  memset(v105, 0, sizeof(v105));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x29u )
      LODWORD(v105[0]) = -1;
    else
      LODWORD(v105[0]) = *(_DWORD *)(WdfStructures + 328);
  }
  else
  {
    LODWORD(v105[0]) = 144;
  }
  v105[5] = PdoPrepareHardware;
  v105[6] = PdoReleaseHardware;
  v105[1] = PdoD0Entry;
  v105[3] = PdoD0Exit;
  v105[17] = PdoDeviceUsageNotificationEx;
  v105[8] = PdoSelfManagedIoFlush;
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v105[9] = PdoSelfManagedIoInit;
    v105[11] = PdoSelfManagedIoRestart;
    v105[10] = PdoSelfManagedIoSuspend;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 440))(
    WdfDriverGlobals,
    v72,
    v105);
  v9 = QueryChildEnumerationPrefix(a2 + 28, v7, &String2, &Count);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v10 = *(_DWORD *)(a2 + 20);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\VEN_%04X&DEV_%04X&SUBSYS_%08X&REV_%02X",
         &String2,
         *(unsigned __int16 *)(a2 + 12),
         *(unsigned __int16 *)(a2 + 14),
         v10,
         *(unsigned __int8 *)(a2 + 16));
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1696))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 37;
LABEL_18:
      v62 = v11;
LABEL_19:
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        1,
        v13,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v62);
      goto LABEL_278;
    }
    return v9;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 38;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v61) = v10;
  LODWORD(v50) = *(unsigned __int16 *)(a2 + 14);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\VEN_%04X&DEV_%04X&SUBSYS_%08X",
         &String2,
         *(unsigned __int16 *)(a2 + 12),
         v50,
         v61);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 39;
      goto LABEL_18;
    }
    return v9;
  }
  if ( v10 == 0 )
  {
    LODWORD(v63) = *(unsigned __int8 *)(a2 + 16);
    LODWORD(v51) = *(unsigned __int16 *)(a2 + 14);
    v9 = RtlUnicodeStringPrintf(
           &DestinationString,
           L"%wZ\\VEN_%04X&DEV_%04X&REV_%02X",
           &String2,
           *(unsigned __int16 *)(a2 + 12),
           v51,
           v63);
    if ( (v9 & 0x80000000) != 0 )
      goto LABEL_278;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
            WdfDriverGlobals,
            v72,
            &DestinationString);
    v9 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 40;
        goto LABEL_18;
      }
      return v9;
    }
    LODWORD(v52) = *(unsigned __int16 *)(a2 + 14);
    v9 = RtlUnicodeStringPrintf(
           &DestinationString,
           L"%wZ\\VEN_%04X&DEV_%04X",
           &String2,
           *(unsigned __int16 *)(a2 + 12),
           v52);
    if ( (v9 & 0x80000000) != 0 )
      goto LABEL_278;
    v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
            WdfDriverGlobals,
            v72,
            &DestinationString);
    v9 = v11;
    if ( v11 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 41;
        goto LABEL_18;
      }
      return v9;
    }
  }
  LODWORD(v69) = *(unsigned __int8 *)(a2 + 18);
  LODWORD(v63) = *(unsigned __int8 *)(a2 + 19);
  LODWORD(v51) = *(unsigned __int16 *)(a2 + 14);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\VEN_%04X&DEV_%04X&CC_%02X%02X%02X",
         &String2,
         *(unsigned __int16 *)(a2 + 12),
         v51,
         v63,
         v69,
         *(unsigned __int8 *)(a2 + 17));
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 42;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v70) = *(unsigned __int8 *)(a2 + 18);
  LODWORD(v64) = *(unsigned __int8 *)(a2 + 19);
  LODWORD(v53) = *(unsigned __int16 *)(a2 + 14);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\VEN_%04X&DEV_%04X&CC_%02X%02X",
         &String2,
         *(unsigned __int16 *)(a2 + 12),
         v53,
         v64,
         v70);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1712))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 43;
      goto LABEL_18;
    }
    return v9;
  }
  if ( v10 != 0 )
  {
    LODWORD(v65) = *(unsigned __int8 *)(a2 + 16);
    LODWORD(v54) = *(unsigned __int16 *)(a2 + 14);
    v9 = RtlUnicodeStringPrintf(
           &DestinationString,
           L"%wZ\\VEN_%04X&DEV_%04X&REV_%02X",
           &String2,
           *(unsigned __int16 *)(a2 + 12),
           v54,
           v65);
    if ( (v9 & 0x80000000) == 0 )
    {
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
              WdfDriverGlobals,
              v72,
              &DestinationString);
      v9 = v11;
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v13 = 44;
          goto LABEL_18;
        }
        return v9;
      }
      LODWORD(v55) = *(unsigned __int16 *)(a2 + 14);
      v9 = RtlUnicodeStringPrintf(
             &DestinationString,
             L"%wZ\\VEN_%04X&DEV_%04X",
             &String2,
             *(unsigned __int16 *)(a2 + 12),
             v55);
      if ( (v9 & 0x80000000) == 0 )
      {
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033
                                                                                                + 1720))(
                WdfDriverGlobals,
                v72,
                &DestinationString);
        v9 = v11;
        if ( v11 < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            v13 = 45;
            goto LABEL_18;
          }
          return v9;
        }
        goto LABEL_53;
      }
    }
LABEL_278:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        87,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v9);
    }
    return v9;
  }
LABEL_53:
  LODWORD(v71) = *(unsigned __int8 *)(a2 + 17);
  LODWORD(v65) = *(unsigned __int8 *)(a2 + 18);
  LODWORD(v54) = *(unsigned __int8 *)(a2 + 19);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\VEN_%04X&CC_%02X%02X%02X",
         &String2,
         *(unsigned __int16 *)(a2 + 12),
         v54,
         v65,
         v71);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 46;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v66) = *(unsigned __int8 *)(a2 + 18);
  LODWORD(v56) = *(unsigned __int8 *)(a2 + 19);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\VEN_%04X&CC_%02X%02X",
         &String2,
         *(unsigned __int16 *)(a2 + 12),
         v56,
         v66);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 47;
      goto LABEL_18;
    }
    return v9;
  }
  v9 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ\\VEN_%04X", &String2, *(unsigned __int16 *)(a2 + 12));
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 48;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v67) = *(unsigned __int8 *)(a2 + 17);
  LODWORD(v57) = *(unsigned __int8 *)(a2 + 18);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\CC_%02X%02X%02X&DT_%01X",
         &String2,
         *(unsigned __int8 *)(a2 + 19),
         v57,
         v67,
         0);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 49;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v68) = *(unsigned __int8 *)(a2 + 17);
  LODWORD(v58) = *(unsigned __int8 *)(a2 + 18);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\CC_%02X%02X%02X",
         &String2,
         *(unsigned __int8 *)(a2 + 19),
         v58,
         v68);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 50;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v59) = *(unsigned __int8 *)(a2 + 18);
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"%wZ\\CC_%02X%02X&DT_%01X",
         &String2,
         *(unsigned __int8 *)(a2 + 19),
         v59,
         0);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 51;
      goto LABEL_18;
    }
    return v9;
  }
  LODWORD(v60) = *(unsigned __int8 *)(a2 + 18);
  v9 = RtlUnicodeStringPrintf(&DestinationString, L"%wZ\\CC_%02x%02x", &String2, *(unsigned __int8 *)(a2 + 19), v60);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1720))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 52;
      goto LABEL_18;
    }
    return v9;
  }
  v14 = Count;
  if ( (_BYTE)Count != 0 )
  {
    RtlInitUnicodeString(&String1, DefaultPrefixPcip);
    if ( RtlCompareUnicodeString(&String1, &String2, 1u) == 0 )
    {
      v87[1] = v113;
      wcscpy((wchar_t *)v113, L"PCIP\\Generic");
      v87[0] = 1703960;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *))(WdfFunctions_01033 + 1720))(
              WdfDriverGlobals,
              v72,
              v87);
      v9 = v11;
      if ( v11 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          v13 = 53;
          goto LABEL_18;
        }
        return v9;
      }
    }
  }
  switch ( *(_BYTE *)(a2 + 19) )
  {
    case 1:
      v15 = L"$&";
      break;
    case 2:
      v15 = L"$&";
      break;
    case 3:
      v15 = L"$&";
      break;
    default:
      v15 = (const wchar_t *)&DeviceTextDefault;
      break;
  }
  v9 = RtlUnicodeStringPrintf(
         &DestinationString,
         L"Virtual PCI Bus Slot %u Serial %u",
         *(unsigned int *)(a2 + 4),
         *(unsigned int *)(a2 + 8));
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, const wchar_t *, struct _UNICODE_STRING *, int))(WdfFunctions_01033 + 1728))(
          WdfDriverGlobals,
          v72,
          v15,
          &DestinationString,
          1033);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 54;
      goto LABEL_18;
    }
    return v9;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 1736))(
    WdfDriverGlobals,
    v72,
    1033);
  v11 = RtlIntegerToUnicodeString(*(_DWORD *)(a2 + 4), 0x10u, &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 55;
      goto LABEL_18;
    }
    return v9;
  }
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *))(WdfFunctions_01033 + 1704))(
          WdfDriverGlobals,
          v72,
          &DestinationString);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 56;
      goto LABEL_18;
    }
    return v9;
  }
  v111 = 50794511;
  IsEnabledDeviceUsageNoInline = Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline();
  LOBYTE(v17) = 27;
  if ( IsEnabledDeviceUsageNoInline != 0 )
  {
    v112 = 0;
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, int *, int))(WdfFunctions_01033 + 584))(
            WdfDriverGlobals,
            v72,
            PdoPreprocessPnp,
            v17,
            &v111,
            5);
  }
  else
  {
    v18 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64, int *, int))(WdfFunctions_01033 + 584))(
            WdfDriverGlobals,
            v72,
            PdoPreprocessPnp,
            v17,
            &v111,
            4);
  }
  v9 = v18;
  if ( v18 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 57;
      v62 = v18;
      goto LABEL_19;
    }
    return v9;
  }
  LOBYTE(v111) = 2;
  LOBYTE(v19) = 22;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 (__fastcall *)(__int64, __int64), __int64))(WdfFunctions_01033 + 584))(
          WdfDriverGlobals,
          v72,
          PdoPreprocessPower,
          v19);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 58;
      goto LABEL_18;
    }
    return v9;
  }
  DWORD1(v80) = 0;
  v82 = 0u;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      LODWORD(v80) = -1;
    else
      LODWORD(v80) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v80) = 56;
  }
  *((_QWORD *)&v81 + 1) = 0x100000001LL;
  v83 = off_1400100B8;
  *((_QWORD *)&v80 + 1) = PdoContextCleanup;
  *(_QWORD *)&v81 = PdoContextDestroy;
  v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, __int128 *, __int64 *))(WdfFunctions_01033 + 600))(
          WdfDriverGlobals,
          &v72,
          &v80,
          &v74);
  v9 = v11;
  if ( v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v13 = 59;
      goto LABEL_18;
    }
    return v9;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_DDq(
      WPP_GLOBAL_Control->DeviceExtension,
      *(unsigned __int16 *)(a2 + 12),
      v20,
      v21,
      (unsigned int)&v111,
      *(_WORD *)(a2 + 12),
      *(_WORD *)(a2 + 14),
      v74);
  v22 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                   WdfDriverGlobals,
                                   v74);
  v23 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
          WdfDriverGlobals,
          v74,
          off_1400100B8);
  v24 = v89;
  *(_QWORD *)(v23 + 8) = v74;
  *(_QWORD *)(v23 + 16) = *(_QWORD *)(a2 + 12);
  *(_DWORD *)(v23 + 24) = *(_DWORD *)(a2 + 20);
  *(_DWORD *)v23 = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(v23 + 28) = *(_DWORD *)(a2 + 8);
  *(_WORD *)(v23 + 586) = *(_WORD *)(a2 + 26);
  v25 = *(_BYTE *)(a2 + 24);
  *(_BYTE *)(v23 + 780) = v14;
  *(_BYTE *)(v23 + 834) = 0;
  *(_BYTE *)(v23 + 585) = v25;
  *(_QWORD *)(v23 + 48) = v24;
  if ( (unsigned int)Feature_CvmDmaBouncing__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    PartitionIsolationType = HviGetPartitionIsolationType(v27, v26);
    if ( (unsigned int)(PartitionIsolationType - 2) <= 1 )
    {
      *(_BYTE *)(v23 + 834) = 1;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_131;
      v29 = 61;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_131;
      v29 = 62;
    }
    LOBYTE(v26) = 4;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v26,
      2,
      v29,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v23,
      PartitionIsolationType);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v26) = 4;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v26,
      2,
      63,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v23);
  }
LABEL_131:
  *(_OWORD *)(v23 + 588) = *(_OWORD *)(a2 + 28);
  *(_OWORD *)(v23 + 604) = *(_OWORD *)(a2 + 44);
  *(_OWORD *)(v23 + 620) = *(_OWORD *)(a2 + 60);
  *(_OWORD *)(v23 + 636) = *(_OWORD *)(a2 + 76);
  *(_OWORD *)(v23 + 652) = *(_OWORD *)(a2 + 92);
  *(_OWORD *)(v23 + 668) = *(_OWORD *)(a2 + 108);
  *(_OWORD *)(v23 + 684) = *(_OWORD *)(a2 + 124);
  *(_OWORD *)(v23 + 700) = *(_OWORD *)(a2 + 140);
  *(_OWORD *)(v23 + 716) = *(_OWORD *)(a2 + 156);
  *(_OWORD *)(v23 + 732) = *(_OWORD *)(a2 + 172);
  *(_OWORD *)(v23 + 748) = *(_OWORD *)(a2 + 188);
  *(_OWORD *)(v23 + 764) = *(_OWORD *)(a2 + 204);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v26,
      2,
      64,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v24,
      v23,
      (char)KeGetCurrentThread());
  inited = PnpBlockerInitRequestor(v23);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 65;
    goto LABEL_136;
  }
  memset(v88, 0, sizeof(v88));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x21u )
      v88[0] = -1;
    else
      v88[0] = *(_DWORD *)(WdfStructures + 264);
  }
  else
  {
    v88[0] = 96;
  }
  v88[20] = -1;
  *(_QWORD *)&v88[12] = VpciInternalIoControl;
  BYTE1(v88[3]) = 1;
  *(_QWORD *)&v88[1] = 2;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD, __int64 *))(WdfFunctions_01033
                                                                                                + 1216))(
             WdfDriverGlobals,
             v74,
             v88,
             0,
             &v90);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 66;
    goto LABEL_136;
  }
  memset(v88, 0, sizeof(v88));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x21u )
      v88[0] = -1;
    else
      v88[0] = *(_DWORD *)(WdfStructures + 264);
  }
  else
  {
    v88[0] = 96;
  }
  *(_QWORD *)&v88[1] = 3;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD, __int64))(WdfFunctions_01033 + 1216))(
             WdfDriverGlobals,
             v74,
             v88,
             0,
             v23 + 344);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 67;
    goto LABEL_136;
  }
  v83 = nullptr;
  v80 = 0;
  v81 = 0;
  v82 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      LODWORD(v80) = -1;
    else
      LODWORD(v80) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v80) = 56;
  }
  v83 = off_140010090;
  *(_QWORD *)&v82 = v74;
  *((_QWORD *)&v81 + 1) = 0x100000001LL;
  v86 = 0;
  v85 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x43u )
      LODWORD(v85) = -1;
    else
      LODWORD(v85) = *(_DWORD *)(WdfStructures + 536);
  }
  else
  {
    LODWORD(v85) = 24;
  }
  *((_QWORD *)&v85 + 1) = FdoInvalidateBlockWorker;
  LOBYTE(v86) = 1;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int128 *, __int64))(WdfFunctions_01033 + 3032))(
             WdfDriverGlobals,
             &v85,
             &v80,
             v23 + 368);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 68;
    goto LABEL_136;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 360));
  LOBYTE(v33) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
    WdfDriverGlobals,
    v74,
    1,
    v33);
  LOBYTE(v34) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
    WdfDriverGlobals,
    v74,
    2,
    v34);
  LOBYTE(v35) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
    WdfDriverGlobals,
    v74,
    3,
    v35);
  LOBYTE(v36) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 392))(
    WdfDriverGlobals,
    v74,
    6,
    v36);
  inited = PdoScanPciCapabilities(v23);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 69;
    goto LABEL_136;
  }
  v37 = *(unsigned __int8 *)(v23 + 300);
  if ( (_BYTE)v37 != 0 )
  {
    FdoReadConfig(*(_QWORD *)(v23 + 48), *(_DWORD *)v23, &v109[1], v37 + 4, 4u);
    if ( (v109[1] & 0x10000000) != 0 )
      *(_BYTE *)(v23 + 833) = 1;
  }
  v102[2] = guard_check_icall_nop;
  LODWORD(v102[0]) = 65600;
  v102[3] = guard_check_icall_nop;
  v102[4] = VpciTranslateBusAddress;
  v102[5] = &VpciGetDmaAdapter;
  v102[6] = VpciSetBusData;
  v102[7] = VpciGetBusData;
  v102[1] = v23;
  DWORD1(v77) = 0;
  *((_QWORD *)&v78 + 1) = 0;
  *((_QWORD *)&v79 + 1) = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
      LODWORD(v77) = -1;
    else
      LODWORD(v77) = *(_DWORD *)(WdfStructures + 360);
  }
  else
  {
    LODWORD(v77) = 48;
  }
  *((_QWORD *)&v77 + 1) = v102;
  *(_QWORD *)&v78 = &GUID_BUS_INTERFACE_STANDARD;
  *(_QWORD *)&v79 = 0;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
             WdfDriverGlobals,
             v74,
             &v77);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 70;
    goto LABEL_136;
  }
  v9 = VpciInitializeResetInterface(v74);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  v9 = VpciInitializeSecurityInterface(v74);
  if ( (v9 & 0x80000000) != 0 )
    goto LABEL_278;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0xCu )
      LODWORD(v106) = -1;
    else
      LODWORD(v106) = *(_DWORD *)(WdfStructures + 96);
  }
  else
  {
    LODWORD(v106) = 48;
  }
  HIDWORD(v108) = -1;
  *(_QWORD *)((char *)&v106 + 4) = 0x100000002LL;
  *(_QWORD *)&v108 = 0x200000002LL;
  v107 = (__m128i)_xmm;
  DWORD2(v108) = (*(_DWORD *)v23 >> 5) & 7 | ((*(_DWORD *)v23 & 0x1F) << 16);
  HIDWORD(v106) = 1;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 664))(
    WdfDriverGlobals,
    v74,
    &v106);
  *(_QWORD *)&v98 = guard_check_icall_nop;
  LODWORD(v97) = 65592;
  *((_QWORD *)&v98 + 1) = guard_check_icall_nop;
  *((_QWORD *)&v99 + 1) = VpciReadConfigBlock;
  *(_QWORD *)&v99 = &VpciWriteConfigBlock;
  LODWORD(v100) = *(_DWORD *)(a2 + 8);
  *((_QWORD *)&v97 + 1) = v23;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
      LODWORD(v77) = -1;
    else
      LODWORD(v77) = *(_DWORD *)(WdfStructures + 360);
  }
  else
  {
    LODWORD(v77) = 48;
  }
  *((_QWORD *)&v77 + 1) = &v97;
  *(_QWORD *)&v78 = &GUID_VPCI_INTERFACE_STANDARD;
  *(_QWORD *)&v79 = 0;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
             WdfDriverGlobals,
             v74,
             &v77);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 71;
    goto LABEL_136;
  }
  LODWORD(v91) = 65576;
  *(_QWORD *)&v92 = guard_check_icall_nop;
  *((_QWORD *)&v91 + 1) = v23;
  *((_QWORD *)&v92 + 1) = guard_check_icall_nop;
  v93 = *(_WORD *)(*(_QWORD *)(v23 + 48) + 54LL) & 0xFFF8
      | ((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(v23 + 48) + 52LL) << 16)
      | (*(_DWORD *)v23 >> 5) & 7;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
      LODWORD(v77) = -1;
    else
      LODWORD(v77) = *(_DWORD *)(WdfStructures + 360);
  }
  else
  {
    LODWORD(v77) = 48;
  }
  *((_QWORD *)&v77 + 1) = &v91;
  *(_QWORD *)&v78 = &GUID_VPCI_INTERNAL_INTERFACE_STANDARD;
  *(_QWORD *)&v79 = 0;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
             WdfDriverGlobals,
             v74,
             &v77);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 72;
    goto LABEL_136;
  }
  v103[2] = guard_check_icall_nop;
  LODWORD(v103[0]) = 65608;
  v103[3] = guard_check_icall_nop;
  v103[4] = VpciSetTableEntry;
  v103[5] = VpciMaskTableEntry;
  v103[6] = VpciUnmaskTableEntry;
  v103[8] = VpciGetTableSize;
  v103[7] = VpciGetTableEntry;
  v103[1] = v23;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
      LODWORD(v77) = -1;
    else
      LODWORD(v77) = *(_DWORD *)(WdfStructures + 360);
  }
  else
  {
    LODWORD(v77) = 48;
  }
  *((_QWORD *)&v77 + 1) = v103;
  *(_QWORD *)&v78 = &GUID_MSIX_TABLE_CONFIG_INTERFACE;
  *(_QWORD *)&v79 = 0;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
             WdfDriverGlobals,
             v74,
             &v77);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 73;
    goto LABEL_136;
  }
  *(_QWORD *)&v95 = guard_check_icall_nop;
  LODWORD(v94) = 65576;
  *((_QWORD *)&v95 + 1) = guard_check_icall_nop;
  v96 = VpciGetLocationStrings;
  *((_QWORD *)&v94 + 1) = v23;
  v77 = 0;
  v78 = 0;
  v79 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
      LODWORD(v77) = -1;
    else
      LODWORD(v77) = *(_DWORD *)(WdfStructures + 360);
  }
  else
  {
    LODWORD(v77) = 48;
  }
  *((_QWORD *)&v77 + 1) = &v94;
  *(_QWORD *)&v78 = &GUID_PNP_LOCATION_INTERFACE;
  *(_QWORD *)&v79 = 0;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 1824))(
             WdfDriverGlobals,
             v74,
             &v77);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 74;
    goto LABEL_136;
  }
  inited = PdoCreatePacket(v23, 0, v23 + 248);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 75;
    goto LABEL_136;
  }
  inited = PdoCreatePacket(v23, 39656, v23 + 256);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 76;
    goto LABEL_136;
  }
  v80 = 0;
  v83 = nullptr;
  v81 = 0;
  v82 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      LODWORD(v80) = -1;
    else
      LODWORD(v80) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v80) = 56;
  }
  v83 = off_140010068;
  *(_QWORD *)&v82 = v74;
  *((_QWORD *)&v81 + 1) = 0x100000001LL;
  *((_QWORD *)&v82 + 1) = 39656;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64 *))(WdfFunctions_01033 + 1656))(
             WdfDriverGlobals,
             &v80,
             &v84);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 77;
    goto LABEL_136;
  }
  v38 = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  v84,
                  off_140010068);
  *(_QWORD *)(v23 + 272) = v38;
  RtlSetVolatileMemory(v38, 0, 0x9AE8u);
  *(_QWORD *)(v23 + 264) = v84;
  inited = PdoCreatePacket(v23, 0, v23 + 384);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 78;
    goto LABEL_136;
  }
  *(_QWORD *)(v23 + 392) = *(_QWORD *)(v23 + 384);
  v39 = VpciCompletionBufferCreate(16000);
  if ( v39 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_240:
      v9 = 0xC000009A;
      goto LABEL_278;
    }
    v40 = 79;
LABEL_239:
    LOBYTE(v8) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      1,
      v40,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v23);
    goto LABEL_240;
  }
  *(_QWORD *)(v23 + 240) = v39;
  v41 = VpciCompletionBufferCreate(10016);
  if ( v41 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      goto LABEL_240;
    v40 = 80;
    goto LABEL_239;
  }
  *(_QWORD *)(v23 + 232) = v41;
  memset(v88, 0, sizeof(v88));
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x21u )
      v88[0] = -1;
    else
      v88[0] = *(_DWORD *)(WdfStructures + 264);
  }
  else
  {
    v88[0] = 96;
  }
  *(_QWORD *)&v88[1] = 3;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *, _QWORD, __int64))(WdfFunctions_01033 + 1216))(
             WdfDriverGlobals,
             v74,
             v88,
             0,
             v23 + 376);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 81;
    goto LABEL_136;
  }
  Irp = IoAllocateIrp(v22->StackSize, 0);
  *(_QWORD *)(v23 + 408) = Irp;
  if ( Irp == nullptr )
  {
    v9 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v44 = 82;
    goto LABEL_255;
  }
  v80 = 0;
  v83 = nullptr;
  v81 = 0;
  v82 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      LODWORD(v80) = -1;
    else
      LODWORD(v80) = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    LODWORD(v80) = 56;
  }
  *(_QWORD *)&v82 = v74;
  *((_QWORD *)&v81 + 1) = 0x100000001LL;
  inited = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, __int64))(WdfFunctions_01033 + 2496))(
             WdfDriverGlobals,
             &v80,
             v23 + 32);
  v9 = inited;
  if ( inited < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v32 = 83;
LABEL_136:
    LOBYTE(v31) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v31,
      1,
      v32,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v23,
      inited);
    goto LABEL_278;
  }
  WorkItem = IoAllocateWorkItem(v22);
  *(_QWORD *)(v23 + 472) = WorkItem;
  if ( WorkItem == nullptr )
  {
    v9 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v44 = 84;
    goto LABEL_255;
  }
  v46 = IoAllocateWorkItem(v22);
  *(_QWORD *)(v23 + 528) = v46;
  if ( v46 == nullptr )
  {
    v9 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v44 = 85;
    goto LABEL_255;
  }
  v47 = IoAllocateWorkItem(v22);
  *(_QWORD *)(v23 + 480) = v47;
  if ( v47 == nullptr )
  {
    v9 = 0xC000009A;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return v9;
    v44 = 86;
LABEL_255:
    LOBYTE(v43) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v43,
      1,
      v44,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v23,
      154);
    goto LABEL_278;
  }
  KeInitializeSpinLock((PKSPIN_LOCK)(v23 + 400));
  KeInitializeEvent((PRKEVENT)(v23 + 416), SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)(v23 + 440), NotificationEvent, 1u);
  *(_DWORD *)(v23 + 40) = 10;
  KeQueryNodeActiveAffinity(0, nullptr, (PUSHORT)(v23 + 306));
  v48 = 1;
  if ( KeQueryHighestNodeNumber() != 0 )
  {
    do
    {
      Count = 0;
      KeQueryNodeActiveAffinity(v48, nullptr, &Count);
      if ( *(_WORD *)(v23 + 306) < Count )
        *(_WORD *)(v23 + 306) = Count;
      ++v48;
    }
    while ( v48 <= KeQueryHighestNodeNumber() );
  }
  return 0;
}

// ==================== 0x14001c4d8: PdoCreatePacket ====================
__int64 __fastcall PdoCreatePacket(__int64 a1, int a2, __int64 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdi

  v5 = VpciPacketCreate(*(_QWORD *)(*(_QWORD *)(a1 + 48) + 40LL), a2);
  v6 = v5;
  if ( v5 != 0 )
  {
    *(_QWORD *)VmbPacketGetPointer(v5) = a1;
    *a3 = v6;
    return 0;
  }
  else
  {
    *a3 = 0;
    return 3221225626LL;
  }
}

// ==================== 0x14001c540: PdoD0Exit ====================
__int64 __fastcall PdoD0Exit(__int64 a1, int a2)
{
  __int64 v3; // rdi
  int v4; // edx
  int v6; // edx
  int v7; // edx
  unsigned int v8; // ebx

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  *(_DWORD *)(v3 + 224) = a2;
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0
    && a2 == 6
    && *(_DWORD *)(v3 + 792) != 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        2,
        158,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v3,
        (char)KeGetCurrentThread());
    }
    *(_BYTE *)(v3 + 832) = 1;
    return 0;
  }
  else
  {
    PdoDisableInterrupts(v3);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        2,
        159,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v3,
        (char)KeGetCurrentThread());
    }
    *(_DWORD *)(v3 + 464) = 259;
    KeClearEvent((PRKEVENT)(v3 + 440));
    PdoSendPowerMessage(v3);
    KeWaitForSingleObject((PVOID)(v3 + 440), Executive, 0, 0, nullptr);
    v8 = *(_DWORD *)(v3 + 464);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        2,
        160,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v3,
        *(_DWORD *)(v3 + 464));
    }
    PdoFreeMsixMetadata(v3);
    return v8;
  }
}

// ==================== 0x14001c6f0: PdoDeviceEject ====================
__int64 __fastcall PdoDeviceEject(__int64 a1)
{
  __int64 v1; // rax
  int v2; // edx
  _DWORD *v3; // rbx
  int v4; // edx
  int v5; // edx
  unsigned int v6; // edi

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  v3 = (_DWORD *)v1;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      175,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v1,
      (char)KeGetCurrentThread());
  }
  v3[116] = 0;
  if ( (unsigned __int8)PdoRunStateMachine(v3) == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 3;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      2,
      176,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)v3);
  }
  KeWaitForSingleObject(v3 + 110, Executive, 0, 0, nullptr);
  v6 = v3[116];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      2,
      177,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)v3,
      v3[116]);
  }
  return v6;
}

// ==================== 0x14001c840: PdoDeviceUsageNotificationEx ====================
__int64 __fastcall PdoDeviceUsageNotificationEx(__int64 a1, unsigned int a2, char a3)
{
  __int64 v5; // rdi
  _DWORD *v6; // r12
  int updated; // eax
  int v8; // edx
  int v9; // r8d
  unsigned int v10; // ebx
  signed __int32 v12; // ebx
  int v13; // r9d
  __int64 v14; // rax
  int v15; // edx
  __int64 v16; // rbp
  int v17; // edx
  int v18; // ebp
  int v19; // r9d
  unsigned int v20; // eax
  signed __int32 v21; // [rsp+98h] [rbp+20h] BYREF

  v21 = 0;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  v6 = (_DWORD *)(v5 + 784);
  updated = VpciUpdateDeviceUsageNotificationCount(v5 + 784, a2, a3, &v21);
  v10 = updated;
  if ( updated >= 0 )
  {
    if ( a3 == 1 )
    {
      v12 = v21;
      if ( v21 == 1 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 216;
LABEL_13:
        WPP_RECORDER_SF_qDDdq(WPP_GLOBAL_Control->DeviceExtension, *(_DWORD *)v5 & 0x1F, v9, v13);
        goto LABEL_14;
      }
    }
    else
    {
      if ( a3 != 0 )
      {
LABEL_14:
        v12 = v21;
        goto LABEL_15;
      }
      v12 = v21;
      if ( v21 == 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = 217;
        goto LABEL_13;
      }
    }
LABEL_15:
    if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() == 0 )
      return 0;
    switch ( a2 )
    {
      case 1u:
      case 3u:
        goto LABEL_19;
      case 2u:
        if ( a3 == 1 )
        {
          if ( v12 == 1 )
          {
            v18 = PdoEnableCrashVpci(v5);
            if ( v18 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return (unsigned int)v18;
              v19 = 218;
LABEL_30:
              LOBYTE(v17) = 2;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->DeviceExtension,
                v17,
                2,
                v19,
                (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
                v5,
                v18);
              return (unsigned int)v18;
            }
          }
        }
        else if ( a3 == 0 && v12 == 0 )
        {
          v18 = PdoDisableCrashVpci(v5);
          if ( v18 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)v18;
            v19 = 219;
            goto LABEL_30;
          }
        }
LABEL_19:
        v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                WdfDriverGlobals,
                *(_QWORD *)(v5 + 8));
        v16 = v14;
        if ( a3 == 1 )
        {
          if ( v12 == 1 && (*(_DWORD *)(v14 + 48) & 0x2000) != 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v15) = 4;
              WPP_RECORDER_SF_qDDd(
                WPP_GLOBAL_Control->DeviceExtension,
                v15,
                1,
                220,
                (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
                v5,
                *(_DWORD *)v5 & 0x1F,
                (unsigned __int8)*(_DWORD *)v5 >> 5,
                a2);
            }
            *(_DWORD *)(v16 + 48) &= ~0x2000u;
          }
        }
        else if ( a3 == 0 && v12 == 0 )
        {
          v20 = 0;
          while ( *v6 == 0 )
          {
            ++v20;
            ++v6;
            if ( v20 >= 4 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v15) = 4;
                WPP_RECORDER_SF_qDD(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v15,
                  1,
                  221,
                  (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
                  v5,
                  *(_BYTE *)v5 & 0x1F,
                  (*(_DWORD *)v5 >> 5) & 7);
              }
              *(_DWORD *)(v16 + 48) |= 0x2000u;
              return 0;
            }
          }
        }
        return 0;
      default:
        return 0;
    }
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qdd(
      WPP_GLOBAL_Control->DeviceExtension,
      v8,
      2,
      215,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v5,
      a2,
      updated);
  return v10;
}

// ==================== 0x14001cb70: PdoDisableCrashVpci ====================
__int64 __fastcall PdoDisableCrashVpci(__int64 a1)
{
  __int64 v3; // rdi
  _QWORD *v4; // rdi
  void *v5; // rcx

  if ( *(_QWORD *)(a1 + 816) != 0 )
  {
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
    PoUnregisterSstNotificationHandler(*(_QWORD *)(a1 + 816));
    *(_QWORD *)(a1 + 816) = 0;
    v3 = *(_QWORD *)(a1 + 824);
    if ( v3 != 0 )
    {
      v4 = *(_QWORD **)(v3 + 16);
      if ( v4 != nullptr )
      {
        v5 = (void *)v4[2];
        if ( v5 != nullptr )
          ExFreePoolWithTag(v5, 0x69637056u);
        ExFreePoolWithTag(v4, 0x69637056u);
      }
      ExFreePoolWithTag(*(PVOID *)(a1 + 824), 0x69637056u);
      *(_QWORD *)(a1 + 824) = 0;
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        1,
        229,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    return 0;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        4,
        1,
        228,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    return 3221225473LL;
  }
}

// ==================== 0x14001ccdc: PdoEnableCrashVpci ====================
__int64 __fastcall PdoEnableCrashVpci(__int64 a1)
{
  int v2; // edx
  _QWORD *v3; // r14
  int v4; // edx
  void *Pool2; // rbp
  unsigned int v6; // edi
  int v7; // edx
  _QWORD *v8; // rsi
  int v9; // eax
  int v10; // r9d
  int v11; // r8d
  __int64 v12; // rax
  void *v13; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      4,
      1,
      222,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      (char)KeGetCurrentThread());
  KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
  v3 = (_QWORD *)(a1 + 816);
  if ( *(_QWORD *)(a1 + 816) != 0 || *(_QWORD *)(a1 + 824) != 0 )
  {
    v6 = 0xC0000001;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 4;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v2,
        1,
        223,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1);
    }
    goto LABEL_23;
  }
  Pool2 = (void *)ExAllocatePool2(64, 39656, 1768124502);
  if ( Pool2 != nullptr )
  {
    v8 = (_QWORD *)ExAllocatePool2(64, 24, 1768124502);
    if ( v8 != nullptr )
    {
      v12 = ExAllocatePool2(64, 24, 1768124502);
      *(_QWORD *)(a1 + 824) = v12;
      if ( v12 != 0 )
      {
        *v8 = a1;
        v8[2] = Pool2;
        *((_DWORD *)v8 + 2) = 39656;
        *(_QWORD *)(*(_QWORD *)(a1 + 824) + 16LL) = v8;
        **(_DWORD **)(a1 + 824) = 1;
        *(_QWORD *)(*(_QWORD *)(a1 + 824) + 8LL) = CrashVpciNotificationHandler;
        v9 = PoRegisterSstNotificationHandler(*(_QWORD *)(a1 + 824), a1 + 816);
        v6 = v9;
        if ( v9 >= 0 )
          goto LABEL_27;
        if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_19;
        v11 = 2;
        v10 = 227;
        LOBYTE(v7) = 2;
        goto LABEL_18;
      }
      LOBYTE(v9) = -102;
      v6 = 0xC000009A;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_19;
      v10 = 226;
    }
    else
    {
      LOBYTE(v9) = -102;
      v6 = 0xC000009A;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_19;
      v10 = 225;
    }
    v11 = 1;
    LOBYTE(v7) = 2;
LABEL_18:
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      v11,
      v10,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      v9);
LABEL_19:
    ExFreePoolWithTag(Pool2, 0x69637056u);
    if ( v8 != nullptr )
      ExFreePoolWithTag(v8, 0x69637056u);
    goto LABEL_23;
  }
  v6 = 0xC000009A;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      1,
      224,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      154);
  }
LABEL_23:
  v13 = *(void **)(a1 + 824);
  if ( v13 != nullptr )
  {
    ExFreePoolWithTag(v13, 0x69637056u);
    *(_QWORD *)(a1 + 824) = 0;
  }
  if ( *v3 != 0 )
  {
    PoUnregisterSstNotificationHandler(*v3);
    *v3 = 0;
  }
LABEL_27:
  KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
  return v6;
}

// ==================== 0x14001cfe4: PdoFormatAssignedResourcesMessage ====================
_DWORD *__fastcall PdoFormatAssignedResourcesMessage(__int64 a1)
{
  _DWORD *v1; // rdx
  unsigned int v2; // ecx

  v1 = *(_DWORD **)(a1 + 272);
  v1[1] = *(_DWORD *)a1;
  v2 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 24LL);
  if ( v2 < 0x10004 )
    *v1 = v2 < 0x10002 ? 1112080400 : 1112080406;
  else
    *v1 = 1112080410;
  return v1;
}

// ==================== 0x14001d028: PdoFreePnpIrp ====================
LONG_PTR __fastcall PdoFreePnpIrp(__int64 a1)
{
  void *v2; // rcx
  LONG_PTR result; // rax

  IoFreeIrp(*(PIRP *)(a1 + 512));
  v2 = *(void **)(a1 + 520);
  *(_QWORD *)(a1 + 512) = 0;
  result = ObfDereferenceObject(v2);
  *(_QWORD *)(a1 + 520) = 0;
  return result;
}

// ==================== 0x14001d074: PdoGetLogicalDeviceId ====================
unsigned __int64 __fastcall PdoGetLogicalDeviceId(__int64 a1)
{
  return (*(_DWORD *)a1 >> 5) & 7
       | *(_WORD *)(*(_QWORD *)(a1 + 48) + 54LL) & 0xFFF8
       | ((unsigned __int64)*(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 52LL) << 16);
}

// ==================== 0x14001d0a4: PdoGetMessageCount ====================
__int64 __fastcall PdoGetMessageCount(__int64 a1, unsigned int *a2, _BYTE *a3)
{
  __int64 v6; // rax
  int v7; // esi
  int v8; // eax
  int v9; // eax
  int v10; // eax
  unsigned int v11; // eax
  int v13; // [rsp+20h] [rbp-60h]
  __int64 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h]
  __int128 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+60h] [rbp-20h]
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h]

  v14 = 0;
  v15 = 0;
  *a3 = 0;
  *a2 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v16 = 0;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, a1);
  v13 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 384))(
         WdfDriverGlobals,
         v6,
         1,
         131097);
  if ( v7 >= 0 )
  {
    v8 = *(unsigned __int8 *)(a1 + 302);
    if ( (_BYTE)v8 != 0 )
    {
      FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, (_BYTE *)&v18 + 2, v8 + 2, 2u);
      v9 = WORD1(v18) & 0x7FF;
      *a3 = 0;
      *a2 = v9 + 1;
    }
    else
    {
      v10 = *(unsigned __int8 *)(a1 + 301);
      if ( (_BYTE)v10 != 0 )
      {
        FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, (_BYTE *)&v16 + 2, v10 + 2, 2u);
        v11 = 1 << ((WORD1(v16) >> 1) & 7);
        *a2 = v11;
        if ( v11 > 0x10 )
          *a2 = 16;
        *a3 = 1;
      }
    }
    if ( (int)PdoGetRegistryValue(L"MessageNumberLimit", v13, (__int64)&v14 + 4, (__int64)&v14) >= 0 )
    {
      if ( (unsigned int)v14 < 4 )
      {
        v7 = -1073741789;
        goto LABEL_14;
      }
      if ( *a2 > HIDWORD(v14) )
        *a2 = HIDWORD(v14);
    }
    v7 = 0;
  }
LABEL_14:
  if ( v15 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  return (unsigned int)v7;
}

// ==================== 0x14001d260: PdoGetRegistryValue ====================
__int64 __fastcall PdoGetRegistryValue(
        PCWSTR SourceString,
        const WCHAR *a2,
        __int64 a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7)
{
  signed int v9; // ebx
  __int64 v11; // [rsp+40h] [rbp-30h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-28h] BYREF
  struct _UNICODE_STRING v13; // [rsp+58h] [rbp-18h] BYREF
  int v14; // [rsp+98h] [rbp+28h] BYREF

  v14 = 0;
  v11 = 0;
  DestinationString = 0;
  v13 = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
         WdfDriverGlobals,
         a3,
         &DestinationString,
         131097,
         0,
         &v11);
  if ( v9 >= 0 )
  {
    RtlInitUnicodeString(&v13, SourceString);
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, __int64, __int64, int *))(WdfFunctions_01033 + 1880))(
           WdfDriverGlobals,
           v11,
           &v13,
           4,
           a6,
           a7,
           &v14);
    if ( v9 >= 0 )
      v9 = v14 != 4 ? 0xC0000024 : 0;
  }
  if ( v11 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  return (unsigned int)v9;
}

// ==================== 0x14001d390: PdoPowerWorkItem ====================
void __fastcall PdoPowerWorkItem(PDEVICE_OBJECT DeviceObject, _DWORD *Context, int a3)
{
  _QWORD *v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  char v6; // [rsp+28h] [rbp-20h]
  int v7; // [rsp+30h] [rbp-18h]

  v3 = Context;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v7 = Context[10];
    v6 = (char)Context;
    LOBYTE(Context) = 4;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Context,
      a3,
      184,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v6,
      v7);
  }
  PdoRunStateMachine(v3);
  v4 = v3[61];
  ++*(_BYTE *)(v4 + 67);
  *(_QWORD *)(v4 + 184) += 72LL;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, v3);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 272))(
    WdfDriverGlobals,
    v5,
    v3[61]);
}

// ==================== 0x14001d450: PdoPrepareHardware ====================
__int64 __fastcall PdoPrepareHardware(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r14
  __int64 v6; // rdx
  __int64 v7; // rdi
  int *v8; // r13
  const ULONGLONG *v9; // rcx
  int v10; // eax
  int v11; // ebx
  unsigned int v12; // r10d
  int PartitionIsolationType; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // esi
  unsigned int v19; // edx
  __int64 v20; // r8
  unsigned __int16 *v21; // rcx
  struct _DEVICE_OBJECT *v22; // rax
  NTSTATUS InterruptConnectionData; // eax
  int v24; // edx
  int v25; // edx
  unsigned int i; // ebx
  _BYTE *v27; // rax
  __int64 v28; // r12
  unsigned int v29; // esi
  int v30; // r9d
  void *v31; // rcx
  __int64 Pool2; // rax
  unsigned int v33; // ecx
  int v34; // eax
  int v35; // eax
  unsigned int v36; // ecx
  unsigned int v37; // esi
  unsigned __int8 *v38; // rbx
  int v39; // ecx
  _DWORD *v40; // rax
  char v41; // r12
  char v42; // r14
  __int64 v43; // rcx
  int v44; // ecx
  int v45; // edx
  unsigned __int64 v46; // r8
  bool v47; // zf
  __int64 v48; // rdx
  __int64 v49; // rcx
  __int64 v50; // rdx
  int v51; // rax^4
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 v54; // r14
  __int64 v55; // rbx
  __int64 v56; // rsi
  char *v57; // rbx
  char *v58; // r14
  int v59; // eax
  int v60; // edx
  int v61; // r8d
  int v62; // r9d
  __int64 v63; // r10
  int v64; // eax
  unsigned int v65; // edx
  unsigned int v66; // r15d
  unsigned int v67; // r8d
  int v68; // edx
  int *v69; // r9
  int v70; // eax
  int v71; // ecx
  unsigned int v72; // esi
  unsigned int v73; // r9d
  unsigned int v74; // ecx
  __int64 v75; // rbx
  int v76; // edx
  __int64 v77; // r8
  int v78; // r10d
  int v79; // r11d
  CCHAR MostSignificantBit; // al
  CCHAR v81; // cl
  int v82; // edx
  int v83; // r8d
  unsigned int v84; // ecx
  __int64 v85; // rbx
  void *v86; // rcx
  __int64 v87; // r15
  __int64 v88; // r14
  __int64 v89; // rdx
  unsigned __int16 v90; // r12
  unsigned int j; // esi
  __int64 v92; // rax
  int v93; // eax
  unsigned int v94; // ecx
  unsigned int v95; // ecx
  unsigned __int8 v96; // al
  int v97; // ecx
  void *v98; // rcx
  char v100; // [rsp+38h] [rbp-39h]
  unsigned int v101; // [rsp+48h] [rbp-29h]
  int v102; // [rsp+48h] [rbp-29h]
  unsigned int v103; // [rsp+4Ch] [rbp-25h] BYREF
  int v104; // [rsp+50h] [rbp-21h] BYREF
  __int64 v105; // [rsp+58h] [rbp-19h]
  __int64 SharedGpaBoundary; // [rsp+60h] [rbp-11h]
  int v107; // [rsp+68h] [rbp-9h]
  unsigned int v108; // [rsp+6Ch] [rbp-5h]
  PVOID P; // [rsp+70h] [rbp-1h] BYREF
  unsigned __int64 Start; // [rsp+78h] [rbp+7h] BYREF
  __int128 v111; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v112; // [rsp+90h] [rbp+1Fh]
  unsigned int v115; // [rsp+F0h] [rbp+7Fh]
  unsigned int v116; // [rsp+F0h] [rbp+7Fh]

  LODWORD(v112) = 0;
  v3 = a2;
  Start = 0;
  v104 = 0;
  v103 = 0;
  v107 = 0;
  v111 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  P = nullptr;
  v8 = nullptr;
  SharedGpaBoundary = 0;
  v9 = &WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      2,
      122,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v7,
      v3,
      a3);
  if ( *(_BYTE *)(v7 + 541) == 0 )
  {
    v10 = PdoSaveRawAndTranslatedResources(v7);
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v6) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v6,
          2,
          123,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          v7,
          v10);
      }
      goto LABEL_157;
    }
  }
  v12 = 1;
  if ( *(_BYTE *)(v7 + 834) != 0 )
  {
    PartitionIsolationType = HviGetPartitionIsolationType((__int64)v9, v6);
    if ( PartitionIsolationType - 2 <= v12 )
      SharedGpaBoundary = HviGetSharedGpaBoundary(v15, v14);
  }
  v16 = *(_QWORD *)(v7 + 496);
  v17 = 0;
  v108 = 0;
  v18 = 0;
  v19 = 0;
  v20 = *(unsigned int *)(v16 + 16);
  if ( (_DWORD)v20 != 0 )
  {
    v21 = (unsigned __int16 *)(v16 + 26);
    do
    {
      if ( *((_BYTE *)v21 - 6) == 2 )
      {
        if ( (*(_BYTE *)(v21 - 2) & 2) == 0 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v19) = 2;
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->DeviceExtension,
              v19,
              2,
              124,
              (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
              v7);
          }
          v11 = -1073741811;
          goto LABEL_157;
        }
        v17 = *v21 + (unsigned int)v17;
        v108 = v17;
        v18 += v12;
      }
      v19 += v12;
      v21 += 10;
    }
    while ( v19 < (unsigned int)v20 );
    if ( (_DWORD)v17 != 0 )
    {
      v22 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 264))(
                                       WdfDriverGlobals,
                                       a1);
      InterruptConnectionData = GetInterruptConnectionData(v22, &P);
      v11 = InterruptConnectionData;
      if ( InterruptConnectionData < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v24) = 2;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->DeviceExtension,
            v24,
            2,
            125,
            (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
            v7,
            InterruptConnectionData);
        }
        v8 = (int *)P;
        goto LABEL_154;
      }
      v8 = (int *)P;
    }
  }
  v115 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 2432))(
           WdfDriverGlobals,
           v3,
           v20,
           v17);
  *(_DWORD *)(v7 + 504) = 0;
  for ( i = 0; i < v115; ++i )
  {
    v27 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                     WdfDriverGlobals,
                     v3,
                     i);
    if ( *v27 == 2 && (v27[2] & 2) != 0 )
      ++*(_DWORD *)(v7 + 504);
  }
  v28 = *(_QWORD *)(v7 + 272);
  v29 = v115 + v18 - *(_DWORD *)(v7 + 504);
  v105 = v28;
  if ( v29 > 0x1EE )
  {
    if ( *(_DWORD *)(*(_QWORD *)(v7 + 48) + 24LL) < 0x10006u )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
LABEL_35:
        v11 = -1073741670;
        goto LABEL_154;
      }
      v30 = 126;
      v100 = v29;
LABEL_34:
      LOBYTE(v25) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v25,
        2,
        v30,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v7,
        v100);
      goto LABEL_35;
    }
    v31 = *(void **)(v7 + 288);
    if ( v31 != nullptr )
    {
      ExFreePoolWithTag(v31, 0x69637056u);
      *(_QWORD *)(v7 + 288) = 0;
    }
    Pool2 = ExAllocatePool2(64, 80LL * (v29 - 494), 1768124502);
    *(_QWORD *)(v7 + 288) = Pool2;
    if ( Pool2 == 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        goto LABEL_35;
      v30 = 127;
      v100 = v29 + 18;
      goto LABEL_34;
    }
  }
  v33 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
  if ( v29 != 0 )
  {
    if ( v33 < 0x10004 )
      v34 = 72 * v29;
    else
      v34 = 80 * v29;
    v35 = v34 + 136;
  }
  else
  {
    v35 = v33 < 0x10004 ? 208 : 216;
  }
  v36 = 0;
  *(_DWORD *)(v7 + 280) = v35;
  v37 = 0;
  v101 = 0;
  if ( v115 == 0 )
  {
LABEL_84:
    v55 = v37 + 4LL * v37 + 2;
    v56 = 6 - v37;
    v57 = (char *)(v28 + 4 * v55);
    v58 = v57;
    do
    {
      RtlSetVolatileMemory(v58, 0, 0x14u);
      v58 += 20;
      *v57 = 0;
      v57 += 20;
      --v56;
    }
    while ( v56 != 0 );
    goto LABEL_86;
  }
  do
  {
    v38 = (unsigned __int8 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2440))(
                               WdfDriverGlobals,
                               v3,
                               v36);
    if ( *v38 > 7u )
      goto LABEL_82;
    v39 = 139;
    if ( !_bittest(&v39, *v38) )
      goto LABEL_82;
    if ( v37 < 6 )
    {
      v40 = (_DWORD *)(v7 + 4 * (v37 + 20LL));
      do
      {
        if ( *v40 != 0 )
          break;
        ++v37;
        ++v40;
      }
      while ( v37 < 6 );
    }
    v41 = 0;
    v42 = 0;
    if ( v37 >= 6 )
    {
      v45 = 1;
    }
    else
    {
      v43 = 5LL * v37;
      *(_OWORD *)(v7 + 4 * v43 + 104) = *(_OWORD *)v38;
      *(_DWORD *)(v7 + 4 * v43 + 120) = *((_DWORD *)v38 + 4);
      if ( *(_BYTE *)(v7 + 834) != 0 && ((*v38 - 3) & 0xFB) == 0 )
        *(_QWORD *)(v7 + 20LL * v37 + 108) |= SharedGpaBoundary;
      v44 = *(_DWORD *)(v7 + 4LL * v37 + 80);
      v45 = 1;
      if ( (v44 & 1) == 0 && (v44 & 4) != 0 )
      {
        v41 = 1;
LABEL_62:
        if ( (v44 & 8) != 0 )
          v42 = 1;
        goto LABEL_65;
      }
      if ( (v44 & 1) == 0 )
        goto LABEL_62;
    }
LABEL_65:
    if ( *v38 < 2u )
    {
      v28 = v105;
      if ( v37 < 6 )
      {
        v54 = 5LL * v37;
        *(_OWORD *)(v105 + 4 * v54 + 8) = *(_OWORD *)v38;
        *(_DWORD *)(v28 + 4 * v54 + 24) = *((_DWORD *)v38 + 4);
        *(_DWORD *)(v7 + 4LL * v37 + 56) = 0;
        if ( *(_BYTE *)(v28 + 20LL * v37 + 8) == 1 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v45) = 3;
            WPP_RECORDER_SF_qq(
              WPP_GLOBAL_Control->DeviceExtension,
              v45,
              2,
              128,
              (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
              v7,
              a1);
          }
          *(_BYTE *)(v28 + 20LL * v37 + 8) = 0;
        }
        ++v37;
      }
      goto LABEL_75;
    }
    RtlCmDecodeMemIoResource((PCM_PARTIAL_RESOURCE_DESCRIPTOR)v38, &Start);
    v46 = Start;
    if ( *(_BYTE *)(v7 + 834) != 0 )
    {
      v46 = SharedGpaBoundary | Start;
      Start |= SharedGpaBoundary;
    }
    if ( v42 != 0 )
    {
      v46 |= 8u;
      Start = v46;
    }
    v47 = v41 == 0;
    v28 = v105;
    if ( !v47 )
    {
      if ( v37 < 5 )
      {
        v50 = v37 + 1;
        *(_DWORD *)(v7 + 4LL * v37 + 56) = v46;
        v51 = HIDWORD(Start);
        *(_DWORD *)(v7 + 4LL * v37 + 56) = v46 | 4;
        v52 = 5LL * v37;
        *(_DWORD *)(v7 + 4 * v50 + 56) = v51;
        *(_OWORD *)(v28 + 4 * v52 + 8) = *(_OWORD *)v38;
        *(_DWORD *)(v28 + 4 * v52 + 24) = *((_DWORD *)v38 + 4);
        v53 = v28 + 20 * v50;
        RtlSetVolatileMemory((void *)(v53 + 8), 0, 0x14u);
        *(_BYTE *)(v53 + 8) = 0;
        v37 += 2;
      }
LABEL_75:
      v3 = a2;
      goto LABEL_82;
    }
    v3 = a2;
    if ( v37 < 6 )
    {
      v48 = v37++;
      v49 = 5 * v48;
      *(_OWORD *)(v105 + 4 * v49 + 8) = *(_OWORD *)v38;
      *(_DWORD *)(v28 + 4 * v49 + 24) = *((_DWORD *)v38 + 4);
      *(_DWORD *)(v7 + 4 * v48 + 56) = Start;
    }
LABEL_82:
    v36 = v101 + 1;
    v101 = v36;
  }
  while ( v36 < v115 );
  v8 = (int *)P;
  if ( v37 < 6 )
    goto LABEL_84;
LABEL_86:
  DWORD1(v111) = 0;
  v112 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x13u )
      LODWORD(v111) = -1;
    else
      LODWORD(v111) = *(_DWORD *)(WdfStructures + 152);
  }
  else
  {
    LODWORD(v111) = 24;
  }
  *((_QWORD *)&v111 + 1) = &DEVPKEY_Device_Numa_Node;
  if ( *(_BYTE *)(v7 + 585) == 0 )
  {
    v64 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64, _DWORD, _QWORD))(WdfFunctions_01033 + 3480))(
            WdfDriverGlobals,
            a1,
            &v111,
            7,
            0,
            0);
    v65 = 0x80000000;
    if ( (int)(v64 + 0x80000000) >= 0
      && v64 != -1073741772
      && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v65) = 3;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        v65,
        2,
        130,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        v64);
    }
    LODWORD(v63) = 0;
    goto LABEL_100;
  }
  v107 = *(unsigned __int16 *)(v7 + 586);
  v59 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64))(WdfFunctions_01033 + 3480))(
          WdfDriverGlobals,
          a1,
          &v111,
          7);
  LODWORD(v63) = 0;
  v11 = v59;
  if ( v59 >= 0 )
  {
LABEL_100:
    v66 = v108;
    if ( v108 == 0 )
      goto LABEL_153;
    v67 = *v8;
    v68 = 0;
    if ( *v8 != 0 )
    {
      v69 = v8 + 12;
      v63 = v67;
      do
      {
        v70 = *v69;
        v71 = v68 + 1;
        v69 += 22;
        if ( v70 >= 0 )
          v71 = v68;
        v68 = v71;
        --v63;
      }
      while ( v63 != 0 );
    }
    if ( v68 == v67 )
    {
LABEL_153:
      v11 = v63;
      goto LABEL_154;
    }
    v102 = v63;
    v72 = v63;
    v116 = v63;
    v73 = v63;
    while ( 1 )
    {
      v74 = v73 + 1;
      v75 = 22LL * v73;
      SharedGpaBoundary = v75 * 4;
      if ( v73 + 1 < v66 )
      {
        v76 = 1;
        do
        {
          v77 = 22LL * v74;
          if ( *(_QWORD *)&v8[v77 + 8] != *(_QWORD *)&v8[v75 + 8] )
            break;
          if ( LOWORD(v8[v77 + 10]) != LOWORD(v8[v75 + 10]) )
            break;
          v78 = v8[v75 + 3];
          v79 = v8[v77 + 3];
          if ( v79 != v76 + v78 )
            break;
          if ( (v79 & ~v76) != v78 )
            break;
          ++v74;
          ++v76;
        }
        while ( v74 < v66 );
      }
      MostSignificantBit = RtlFindMostSignificantBit(v74 - v73);
      LODWORD(v63) = 0;
      v81 = 0;
      if ( MostSignificantBit != -1 )
        v81 = MostSignificantBit;
      v82 = v8[v75 + 3];
      v83 = 1 << v81;
      v84 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
      LODWORD(P) = v83;
      if ( v84 >= 0x10006 && v72 >= 0x1EE )
        break;
      if ( v84 >= 0x10004 )
      {
        v85 = v28 + 80LL * v72 + 136;
        goto LABEL_120;
      }
      v85 = 0;
      if ( v84 >= 0x10002 )
      {
        v87 = v28 + 8 * (9LL * v72 + 17);
        *(_BYTE *)v87 = v82;
        v86 = (void *)(v87 + 6);
        *(_WORD *)(v87 + 2) = v83;
        goto LABEL_125;
      }
      v87 = 0;
      v88 = v28 + 16LL * v72 + 136;
      *(_BYTE *)v88 = v82;
      *(_WORD *)(v88 + 2) = v83;
      *(_DWORD *)(v88 + 4) = 0;
LABEL_127:
      v89 = SharedGpaBoundary;
      v90 = 0;
      for ( j = 0; j < 0x40; ++j )
      {
        v92 = *(_QWORD *)((char *)v8 + v89 + 32);
        if ( _bittest64(&v92, (unsigned __int8)j) )
        {
          RtlSetVolatileMemory(&v103, 0, 4u);
          LOWORD(v103) = *(_WORD *)((char *)v8 + SharedGpaBoundary + 40);
          BYTE2(v103) = j;
          v93 = WinHvProcessorNumberToVpIndex(v103, &v104);
          LODWORD(v63) = 0;
          if ( v93 >= 0 )
          {
            v94 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
            if ( v94 < 0x10004 )
            {
              if ( v94 < 0x10002 )
                *(_QWORD *)(v88 + 8) |= 1LL << v104;
              else
                *(_WORD *)(v87 + 2LL * v90 + 6) = v104;
            }
            else
            {
              *(_WORD *)(v85 + 2LL * v90 + 10) = v104;
            }
            ++v90;
          }
          v89 = SharedGpaBoundary;
        }
      }
      v95 = *(_DWORD *)(*(_QWORD *)(v7 + 48) + 24LL);
      if ( v95 < 0x10004 )
      {
        if ( v95 >= 0x10002 )
          *(_WORD *)(v87 + 4) = v90;
      }
      else
      {
        *(_WORD *)(v85 + 8) = v90;
      }
      v96 = BYTE1(*(int *)((char *)v8 + v89 + 60)) & 7;
      if ( v85 != 0 )
      {
        *(_BYTE *)(v85 + 4) = v96;
      }
      else if ( v87 != 0 )
      {
        *(_BYTE *)(v87 + 1) = v96;
      }
      else
      {
        if ( v88 == 0 )
        {
          v11 = -1073741437;
          goto LABEL_154;
        }
        *(_BYTE *)(v88 + 1) = v96;
      }
      if ( v96 > 1u )
      {
        v11 = -1073741811;
        goto LABEL_154;
      }
      v72 = v102 + 1;
      v73 = (_DWORD)P + v116;
      v66 = v108;
      v28 = v105;
      v116 = v73;
      ++v102;
      if ( v73 >= v108 )
      {
        v97 = 494;
        if ( v72 < 0x1EE )
          v97 = v72;
        *(_DWORD *)(v105 + 128) = v97;
        *(_DWORD *)(v7 + 296) = v72 - v97;
        goto LABEL_153;
      }
    }
    v85 = *(_QWORD *)(v7 + 288) + 80LL * (v72 - 494);
LABEL_120:
    *(_DWORD *)v85 = v82;
    v86 = (void *)(v85 + 10);
    *(_WORD *)(v85 + 6) = v83;
    v87 = 0;
LABEL_125:
    v88 = 0;
    RtlSetVolatileMemory(v86, 0, 0x40u);
    LODWORD(v63) = 0;
    goto LABEL_127;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_Dd(WPP_GLOBAL_Control->DeviceExtension, v60, v61, v62, 4, v107, v59);
LABEL_154:
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  if ( v11 < 0 )
  {
LABEL_157:
    v98 = *(void **)(v7 + 288);
    if ( v98 != nullptr )
    {
      ExFreePoolWithTag(v98, 0x69637056u);
      *(_QWORD *)(v7 + 288) = 0;
    }
  }
  return (unsigned int)v11;
}

// ==================== 0x14001dfc0: PdoPreprocessReadWriteConfig ====================
__int64 __fastcall PdoPreprocessReadWriteConfig(__int64 a1, IRP *a2)
{
  __int64 v3; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v5; // edi
  unsigned int LowPart; // r9d
  _UNICODE_STRING *FileName; // r8
  unsigned int Length; // edx
  unsigned int BusData; // eax
  signed int v10; // edx
  unsigned int v11; // ebx
  unsigned int EaLength; // [rsp+20h] [rbp-18h]

  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
  Length = CurrentStackLocation->Parameters.Read.Length;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  if ( CurrentStackLocation->MinorFunction == 16 )
  {
    BusData = VpciSetBusData(v3, Length, FileName, LowPart, EaLength);
    v10 = CurrentStackLocation->Parameters.Create.EaLength != BusData ? 0xC0000001 : 0;
  }
  else
  {
    BusData = VpciGetBusData(v3, Length, FileName, LowPart, EaLength);
    v10 = 0;
    if ( BusData != CurrentStackLocation->Parameters.Create.EaLength )
      v10 = -1073741823;
  }
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = 0;
    v5 = BusData;
  }
  a2->IoStatus.Information = v5;
  a2->IoStatus.Status = v11;
  IofCompleteRequest(a2, 0);
  return v11;
}

// ==================== 0x14001e080: PdoQueryResourceRequirements ====================
__int64 __fastcall PdoQueryResourceRequirements(__int64 a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 (__fastcall *v3)(PWDF_DRIVER_GLOBALS, __int64, void *); // rax
  unsigned int *v4; // rbx
  __int64 v5; // rdi
  int *v6; // r13
  __int64 v7; // rax
  unsigned __int8 v8; // r15
  int v9; // edx
  __int64 v10; // r9
  _DWORD *v11; // r13
  int v12; // edx
  int MessageCount; // esi
  int v14; // r9d
  int v15; // edx
  char v16; // al
  unsigned int v17; // r12d
  __int64 v18; // rsi
  __int64 v19; // r14
  int v20; // edx
  int v21; // edx
  NTSTATUS v22; // r14d
  int v23; // r9d
  unsigned int v25; // r10d
  ULONGLONG LengthFromBar; // rax
  unsigned int v27; // r10d
  char v28; // al
  char v29; // [rsp+40h] [rbp-49h] BYREF
  char v30; // [rsp+41h] [rbp-48h]
  __int64 v31; // [rsp+48h] [rbp-41h] BYREF
  unsigned int v32; // [rsp+50h] [rbp-39h] BYREF
  __int64 v33; // [rsp+58h] [rbp-31h]
  __int64 v34; // [rsp+60h] [rbp-29h] BYREF
  int v35; // [rsp+68h] [rbp-21h] BYREF
  __int64 v36; // [rsp+70h] [rbp-19h]
  __int64 v37; // [rsp+78h] [rbp-11h]
  _DWORD v38[2]; // [rsp+80h] [rbp-9h] BYREF
  struct _IO_RESOURCE_DESCRIPTOR Descriptor; // [rsp+88h] [rbp-1h] BYREF

  v2 = a2;
  v37 = a2;
  v33 = a1;
  memset(&Descriptor, 0, sizeof(Descriptor));
  v31 = 0;
  v3 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616);
  v32 = 0;
  v29 = 0;
  v4 = (unsigned int *)v3(WdfDriverGlobals, a1, off_1400100B8);
  v36 = 0;
  v5 = *((_QWORD *)v4 + 6);
  v6 = *((int **)v4 + 30);
  v34 = 0;
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, unsigned int *))(WdfFunctions_01033 + 1632))(
         WdfDriverGlobals,
         v4);
  v8 = 1;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64))(WdfFunctions_01033 + 384))(
         WdfDriverGlobals,
         v7,
         1,
         131097) >= 0 )
  {
    PdoGetRegistryValue(
      L"IoNotRequired",
      L"e5b3b5ac-9725-4f78-963f-03dfb1d828c7",
      v36,
      v10,
      0,
      (__int64)&v34 + 4,
      (__int64)&v34);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1848))(WdfDriverGlobals, v36);
  }
  v38[0] = 1112080389;
  v38[1] = *v4;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      6,
      98,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      *((_QWORD *)v4 + 6),
      (char)v4);
  }
  v35 = *v6;
  v11 = v6 + 2;
  MessageCount = VmbChannelSendSynchronousRequest(*(_QWORD *)(v5 + 40), v38, 8, 0, 1, v11, &v35, 0);
  if ( MessageCount < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, 2, 6, 99);
    return (unsigned int)MessageCount;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v12) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v12,
      6,
      100,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      *((_QWORD *)v4 + 6),
      (char)v4);
  }
  MessageCount = *v11;
  if ( (int)*v11 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 101;
LABEL_13:
      v15 = 2;
LABEL_78:
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v15,
        1,
        v14,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)v4,
        MessageCount);
      return (unsigned int)MessageCount;
    }
    return (unsigned int)MessageCount;
  }
  MessageCount = PdoGetMessageCount((__int64)v4, &v32, &v29);
  if ( MessageCount < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v14 = 102;
      goto LABEL_13;
    }
    return (unsigned int)MessageCount;
  }
  v16 = v29;
  v17 = v32;
  *((_BYTE *)v4 + 303) = v29;
  *((_OWORD *)v4 + 5) = *(_OWORD *)(v11 + 1);
  *((_QWORD *)v4 + 12) = *(_QWORD *)(v11 + 5);
  if ( v16 == 0 && v17 > 1 )
    v8 = 2;
  v30 = 0;
  while ( 2 )
  {
    MessageCount = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 2352))(
                     WdfDriverGlobals,
                     v2,
                     0,
                     &v31);
    if ( MessageCount < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)MessageCount;
      v14 = 103;
LABEL_77:
      LOBYTE(v15) = 2;
      goto LABEL_78;
    }
    v18 = 0;
    do
    {
      v19 = (unsigned int)v11[v18 + 1];
      if ( (_DWORD)v19 != 0 )
      {
        RtlSetVolatileMemory(&Descriptor, 0, 0x20u);
        if ( (v19 & 1) != 0 )
        {
          Descriptor.Type = 0;
          v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _IO_RESOURCE_DESCRIPTOR *))(WdfFunctions_01033 + 2360))(
                  WdfDriverGlobals,
                  v31,
                  &Descriptor);
          if ( v22 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 104;
              goto LABEL_28;
            }
            return (unsigned int)v22;
          }
        }
        else
        {
          v25 = 0;
          if ( (v19 & 6) == 4 )
          {
            if ( (_DWORD)v18 == 5 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v20) = 2;
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->DeviceExtension,
                  v20,
                  1,
                  105,
                  (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
                  (char)v4);
              }
              return 3221225485LL;
            }
            LODWORD(v18) = v18 + 1;
            v25 = v11[(unsigned int)v18 + 1];
          }
          LengthFromBar = PciGetLengthFromBar(v25, v19);
          Descriptor.Type = 3u;
          Descriptor.ShareDisposition = 1u;
          Descriptor.Flags = 128;
          if ( (v19 & 8) != 0 )
            Descriptor.Flags = 132;
          v22 = RtlIoEncodeMemIoResource(
                  &Descriptor,
                  3u,
                  LengthFromBar,
                  (LengthFromBar + 4095) & 0xFFFFFFFFFFFFF000uLL,
                  0,
                  v19 | (LengthFromBar - 1) | ((unsigned __int64)v27 << 32));
          if ( v22 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 106;
LABEL_28:
              LOBYTE(v21) = 2;
              WPP_RECORDER_SF_qD(
                WPP_GLOBAL_Control->DeviceExtension,
                v21,
                1,
                v23,
                (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
                (char)v4,
                v22);
            }
            return (unsigned int)v22;
          }
          v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _IO_RESOURCE_DESCRIPTOR *))(WdfFunctions_01033 + 2360))(
                  WdfDriverGlobals,
                  v31,
                  &Descriptor);
          if ( v22 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 107;
              goto LABEL_28;
            }
            return (unsigned int)v22;
          }
          RtlSetVolatileMemory(&Descriptor, 0, 0x20u);
          Descriptor.Type = 0x81u;
          Descriptor.ShareDisposition = 1u;
          Descriptor.u.Port.Length = 1;
          Descriptor.u.Port.Alignment = v18;
          v22 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _IO_RESOURCE_DESCRIPTOR *))(WdfFunctions_01033 + 2360))(
                  WdfDriverGlobals,
                  v31,
                  &Descriptor);
          if ( v22 < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              v23 = 108;
              goto LABEL_28;
            }
            return (unsigned int)v22;
          }
        }
      }
      v18 = (unsigned int)(v18 + 1);
    }
    while ( (unsigned int)v18 < 6 );
    if ( v17 != 0 )
    {
      if ( v8 != 2 || v30 != 0 )
      {
        if ( v29 != 0 )
        {
          if ( v17 <= 1 )
          {
            v28 = 0;
          }
          else
          {
            MessageCount = PdoAppendMsiRequirements(v33, v31, 1, v17, 0);
            if ( MessageCount < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                return (unsigned int)MessageCount;
              v14 = 110;
              goto LABEL_77;
            }
            v28 = 1;
          }
          MessageCount = PdoAppendMsiRequirements(v33, v31, 1, 1u, v28);
          if ( MessageCount < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)MessageCount;
            v14 = 111;
            goto LABEL_77;
          }
        }
        else
        {
          MessageCount = PdoAppendMsiRequirements(v33, v31, 0, 1u, 0);
          if ( MessageCount < 0 )
          {
            if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              return (unsigned int)MessageCount;
            v14 = 112;
            goto LABEL_77;
          }
        }
      }
      else if ( v29 == 0 && v17 > 1 )
      {
        MessageCount = PdoAppendMsiRequirements(v33, v31, 0, v17, 0);
        if ( MessageCount < 0 )
        {
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            return (unsigned int)MessageCount;
          v14 = 109;
          goto LABEL_77;
        }
      }
    }
    MessageCount = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2304))(
                     WdfDriverGlobals,
                     v37,
                     v31);
    if ( MessageCount < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)MessageCount;
      v14 = 113;
      goto LABEL_77;
    }
    if ( (unsigned __int8)++v30 < v8 )
    {
      v2 = v37;
      continue;
    }
    break;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01033 + 2296))(WdfDriverGlobals, v37, 5);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2288))(WdfDriverGlobals, v37, *v4);
  return 0;
}

// ==================== 0x14001e850: PdoQueryResources ====================
__int64 __fastcall PdoQueryResources(__int64 a1, __int64 a2)
{
  __int64 v3; // rax
  int v4; // edx
  __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int *v7; // r14
  unsigned int *v8; // r14
  int v9; // edx
  unsigned int v10; // edi
  int v11; // r8d
  int v12; // r9d
  _DWORD *v14; // rsi
  __int64 v15; // rbp
  int v16; // edx
  int v17; // [rsp+20h] [rbp-88h]
  unsigned int v18; // [rsp+40h] [rbp-68h] BYREF
  _DWORD v19[2]; // [rsp+48h] [rbp-60h] BYREF
  __m128i v20; // [rsp+50h] [rbp-58h]
  __int64 v21; // [rsp+60h] [rbp-48h]
  int v22; // [rsp+68h] [rbp-40h]

  v21 = 0;
  v22 = 0;
  v20 = 0;
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  v5 = v3;
  v6 = *(_QWORD *)(v3 + 48);
  v7 = *(unsigned int **)(v3 + 232);
  if ( (unsigned int)(*(_DWORD *)(v3 + 224) - 4) > 1 )
  {
    v19[0] = 1112080390;
    v19[1] = *(_DWORD *)v3;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        6,
        88,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        *(_QWORD *)(v3 + 48),
        v3);
    }
    v18 = *v7;
    v8 = v7 + 2;
    v10 = VmbChannelSendSynchronousRequest(*(_QWORD *)(v6 + 40), v19, 36, 0, 1, v8, &v18, 0);
    if ( (v10 & 0x80000000) != 0 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      v12 = 89;
LABEL_7:
      LOBYTE(v9) = 2;
      WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v9, 6, v12);
      return v10;
    }
    if ( v18 < 0x1C )
    {
      v10 = *v8;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return v10;
      v12 = 90;
      goto LABEL_7;
    }
    v14 = v8 + 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqD(WPP_GLOBAL_Control->DeviceExtension, v9, v11, 91, v17, *(_QWORD *)(v5 + 48), v5, *v14);
    if ( *v14 != 0 )
    {
      v15 = 0;
      while ( 1 )
      {
        v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, unsigned int *))(WdfFunctions_01033 + 2416))(
                WdfDriverGlobals,
                a2,
                &v8[4 * v15 + 2 + (unsigned int)v15]);
        if ( (v10 & 0x80000000) != 0 )
          break;
        v15 = (unsigned int)(v15 + 1);
        if ( (unsigned int)v15 >= *v14 )
          return v10;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v16) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v16,
          1,
          92,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          v5,
          v10);
      }
      return v10;
    }
  }
  return 0;
}

// ==================== 0x14001ead0: PdoReleaseHardware ====================
__int64 __fastcall PdoReleaseHardware(__int64 a1, char a2)
{
  int v3; // edx
  _QWORD *v4; // rbx
  void *v5; // rcx

  v4 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   a1,
                   off_1400100B8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      2,
      132,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)v4,
      a2);
  }
  PdoRunStateMachine(v4);
  v5 = (void *)v4[36];
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x69637056u);
    v4[36] = 0;
  }
  return 0;
}

// ==================== 0x14001eb90: PdoRunStateMachine ====================
char __fastcall PdoRunStateMachine(char *Context, int a2)
{
  int v4; // r8d
  int v5; // r9d
  int v6; // edx
  _DWORD *v7; // rax
  int v8; // ebx
  __int64 i; // rcx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  struct _DEVICE_OBJECT *v15; // rax
  PDEVICE_OBJECT AttachedDeviceReference; // rax
  PIRP Irp; // rax
  int v18; // ebx
  int v19; // ebx
  int v20; // ebx
  int v21; // ebx
  int v22; // ebx
  int v23; // ebx
  int v24; // ebx
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // ebx
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  int v36; // ebx
  int v37; // ebx
  int v38; // ebx
  int v39; // ebx
  int v40; // ebx
  int v41; // ebx
  int v42; // ebx
  int v43; // ebx
  int v44; // ebx
  int v45; // ebx
  int v46; // ebx
  int v47; // ebx
  int v48; // [rsp+20h] [rbp-48h]

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
    WdfDriverGlobals,
    *((_QWORD *)Context + 4),
    0);
  v6 = *((_DWORD *)Context + 10);
  v7 = &unk_1400101D4;
  v8 = 63;
  for ( i = 88; i != 0; --i )
  {
    if ( *(v7 - 1) == v6 && *v7 == a2 )
      v8 = v7[1];
    v7 += 3;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLLLqq(WPP_GLOBAL_Control->DeviceExtension, v6, v4, v5);
  if ( v8 == 63 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
      WdfDriverGlobals,
      *((_QWORD *)Context + 4));
    return 0;
  }
  while ( 1 )
  {
    *((_DWORD *)Context + 10) = v8;
    if ( v8 > 29 )
      break;
    if ( v8 == 29 )
    {
      v31 = *((_DWORD *)Context + 116);
      KeSetEvent((PRKEVENT)(Context + 440), 0, 0);
      v8 = ((v31 >> 31) & 1) + 9;
LABEL_52:
      if ( v8 == 63 )
        goto LABEL_98;
      goto LABEL_82;
    }
    if ( v8 > 15 )
    {
      v21 = v8 - 16;
      if ( v21 == 0 )
      {
        PnpBlockerStopBlocking(Context);
        PdoFreePnpIrp((__int64)Context);
        v8 = 15;
        goto LABEL_82;
      }
      v22 = v21 - 2;
      if ( v22 != 0 )
      {
        v23 = v22 - 1;
        if ( v23 == 0 )
        {
          PdoSendEjectionComplete(Context, 3221225473LL);
LABEL_48:
          v8 = 9;
          goto LABEL_82;
        }
        v24 = v23 - 1;
        if ( v24 == 0 )
        {
          PdoSendEjectionComplete(Context, 3221225473LL);
LABEL_46:
          v8 = 10;
          goto LABEL_82;
        }
        v25 = v24 - 2;
        if ( v25 != 0 )
        {
          v26 = v25 - 1;
          if ( v26 != 0 )
          {
            v27 = v26 - 3;
            if ( v27 != 0 )
            {
              v28 = v27 - 1;
              if ( v28 != 0 )
              {
                if ( v28 == 1 )
                  PnpBlockerStartBlocking(Context);
                goto LABEL_98;
              }
            }
            *((_DWORD *)Context + 116) = -1073741823;
LABEL_33:
            KeSetEvent((PRKEVENT)(Context + 440), 0, 0);
LABEL_81:
            v8 = 62;
            goto LABEL_82;
          }
          v29 = *((_DWORD *)Context + 116);
          KeSetEvent((PRKEVENT)(Context + 440), 0, 0);
          v8 = ((v29 >> 31) & 0xFFFFFFEE) + 28;
        }
        else
        {
          v30 = *((_DWORD *)Context + 116);
          KeSetEvent((PRKEVENT)(Context + 440), 0, 0);
          v8 = (v30 >> 31) + 15;
        }
      }
      else
      {
        v8 = ((*(int *)(*((_QWORD *)Context + 64) + 48LL) >> 31) & 0x19) + 7;
      }
      goto LABEL_52;
    }
    if ( v8 == 15 )
    {
      FdoEjectPdo(*((_QWORD *)Context + 6), *((_QWORD *)Context + 1));
      goto LABEL_98;
    }
    if ( v8 > 7 )
    {
      v18 = v8 - 11;
      if ( v18 == 0 )
      {
        *((_DWORD *)Context + 116) = 0;
        goto LABEL_33;
      }
      v19 = v18 - 1;
      if ( v19 == 0 )
      {
        *((_DWORD *)Context + 116) = 259;
        KeClearEvent((PRKEVENT)(Context + 440));
        goto LABEL_98;
      }
      v20 = v19 - 1;
      if ( v20 != 0 )
      {
        if ( v20 != 1 )
          goto LABEL_98;
        FdoEjectPdo(*((_QWORD *)Context + 6), *((_QWORD *)Context + 1));
        v8 = 17;
      }
      else
      {
        PdoSendEjectionComplete(Context, 0);
        v8 = 12;
      }
    }
    else
    {
      if ( v8 == 7 )
        goto LABEL_85;
      v11 = v8 - 2;
      if ( v11 == 0 )
        goto LABEL_85;
      v12 = v11 - 1;
      if ( v12 == 0 )
      {
        PdoSendQueryStopFailed(Context);
LABEL_25:
        v8 = 55;
        goto LABEL_82;
      }
      v13 = v12 - 1;
      if ( v13 == 0 )
      {
        v15 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                                         WdfDriverGlobals,
                                         *((_QWORD *)Context + 1));
        AttachedDeviceReference = IoGetAttachedDeviceReference(v15);
        *((_QWORD *)Context + 65) = AttachedDeviceReference;
        Irp = IoAllocateIrp(AttachedDeviceReference->StackSize, 0);
        *((_QWORD *)Context + 64) = Irp;
        v8 = 3 - (Irp != nullptr);
        goto LABEL_52;
      }
      v14 = v13 - 1;
      if ( v14 == 0 )
      {
        PnpBlockerStopBlocking(Context);
        goto LABEL_81;
      }
      if ( v14 != 1 )
        goto LABEL_98;
      PnpBlockerStopBlocking(Context);
      PdoSendQueryStopFailed(Context);
      v8 = 41;
    }
LABEL_82:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      WPP_RECORDER_SF_qLL(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        v4,
        v5,
        v48,
        (char)Context,
        *((_DWORD *)Context + 10),
        v8);
    }
  }
  if ( v8 <= 47 )
  {
    if ( v8 != 47 )
    {
      v32 = v8 - 30;
      if ( v32 == 0 )
        goto LABEL_97;
      v33 = v32 - 1;
      if ( v33 == 0 )
        goto LABEL_85;
      v34 = v33 - 1;
      if ( v34 == 0 )
      {
        PdoSendQueryStopFailed(Context);
        PdoSelfSendPnpIrp(Context);
        v8 = 34;
        goto LABEL_82;
      }
      v35 = v34 - 3;
      if ( v35 == 0 )
        goto LABEL_85;
      v36 = v35 - 1;
      if ( v36 == 0 )
        goto LABEL_85;
      v37 = v36 - 1;
      if ( v37 == 0 )
        goto LABEL_94;
      v38 = v37 - 3;
      if ( v38 == 0 )
        goto LABEL_94;
      v39 = v38 - 1;
      if ( v39 != 0 )
      {
        if ( v39 != 1 )
          goto LABEL_98;
        PdoFreePnpIrp((__int64)Context);
        PnpBlockerStopBlocking(Context);
      }
      else
      {
        PdoSendReleaseResourcesMessage(Context);
      }
      goto LABEL_46;
    }
    PdoFreePnpIrp((__int64)Context);
    goto LABEL_25;
  }
  v40 = v8 - 48;
  if ( v40 == 0 )
  {
    PnpBlockerStopBlocking(Context);
    PdoFreePnpIrp((__int64)Context);
    goto LABEL_81;
  }
  v41 = v40 - 1;
  if ( v41 == 0 )
  {
LABEL_97:
    *((_DWORD *)Context + 116) = 259;
    KeClearEvent((PRKEVENT)(Context + 440));
    PdoSendAssignedResourcesMessage(Context);
    goto LABEL_98;
  }
  v42 = v41 - 1;
  if ( v42 == 0 )
  {
    PdoSendQueryStopFailed(Context);
    goto LABEL_78;
  }
  v43 = v42 - 1;
  if ( v43 == 0 )
    goto LABEL_85;
  v44 = v43 - 1;
  if ( v44 == 0 )
  {
    *((_DWORD *)Context + 116) = -1073741823;
    KeSetEvent((PRKEVENT)(Context + 440), 0, 0);
    goto LABEL_98;
  }
  v45 = v44 - 2;
  if ( v45 == 0 )
  {
    KeSetEvent((PRKEVENT)(Context + 440), 0, 0);
LABEL_78:
    v8 = 43;
    goto LABEL_82;
  }
  v46 = v45 - 1;
  if ( v46 == 0 )
  {
    PnpBlockerStopBlocking(Context);
    goto LABEL_48;
  }
  v47 = v46 - 1;
  if ( v47 == 0 )
  {
LABEL_85:
    PdoSelfSendPnpIrp(Context);
    goto LABEL_98;
  }
  if ( v47 == 4 )
LABEL_94:
    PdoSendReleaseResourcesMessage(Context);
LABEL_98:
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(
    WdfDriverGlobals,
    *((_QWORD *)Context + 4));
  return 1;
}

// ==================== 0x14001f140: PdoSaveRawAndTranslatedResources ====================
NTSTATUS __fastcall PdoSaveRawAndTranslatedResources(__int64 a1)
{
  __int64 v2; // rax
  void *v3; // rcx
  struct _DEVICE_OBJECT *v4; // rbp
  NTSTATUS result; // eax
  int v6; // edi
  ULONG v7; // eax
  _DWORD *Pool2; // rax
  void *v9; // rbx
  int v10; // edx
  NTSTATUS DeviceProperty; // edi
  ULONG BufferLength; // [rsp+50h] [rbp+8h] BYREF

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
         WdfDriverGlobals,
         *(_QWORD *)(a1 + 8));
  v3 = *(void **)(a1 + 496);
  v4 = (struct _DEVICE_OBJECT *)v2;
  if ( v3 != nullptr )
  {
    ExFreePoolWithTag(v3, 0);
    *(_QWORD *)(a1 + 496) = 0;
  }
  BufferLength = 0;
  result = IoGetDeviceProperty(v4, DevicePropertyAllocatedResources, 0, nullptr, &BufferLength);
  v6 = result;
  if ( result >= 0 )
  {
    v7 = 40;
    BufferLength = 40;
  }
  else
  {
    if ( result != -1073741789 )
      return result;
    v7 = BufferLength;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64, v7, 1768124502);
  v9 = Pool2;
  if ( Pool2 == nullptr )
    return -1073741670;
  if ( v6 >= 0 )
  {
    *Pool2 = 0;
    Pool2[4] = 0;
LABEL_11:
    *(_QWORD *)(a1 + 496) = v9;
    return 0;
  }
  DeviceProperty = IoGetDeviceProperty(v4, DevicePropertyAllocatedResources, BufferLength, Pool2, &BufferLength);
  if ( DeviceProperty >= 0 )
    goto LABEL_11;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v10,
      2,
      144,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      DeviceProperty);
  }
  ExFreePoolWithTag(v9, 0);
  return DeviceProperty;
}

// ==================== 0x14001f2c0: PdoScanPciCapabilities ====================
__int64 __fastcall PdoScanPciCapabilities(__int64 a1)
{
  int v1; // edx
  __int64 v3; // rcx
  int v4; // edx
  int v5; // edx
  unsigned __int8 i; // bl
  unsigned __int8 v8; // [rsp+60h] [rbp+8h] BYREF
  __int16 v9; // [rsp+68h] [rbp+10h] BYREF
  __int16 v10; // [rsp+70h] [rbp+18h] BYREF

  v1 = *(_DWORD *)a1;
  v8 = 0;
  v3 = *(_QWORD *)(a1 + 48);
  v9 = 0;
  v10 = 0;
  FdoReadConfig(v3, v1, &v10, 6u, 2u);
  if ( (v10 & 0x10) != 0 )
  {
    FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, &v8, 0x34u, 1u);
    for ( i = v8; ; i = HIBYTE(v9) )
    {
      if ( i == 0 )
        return 0;
      if ( i < 0x40u || (i & 3) != 0 || i == 0xFF )
        break;
      FdoReadConfig(*(_QWORD *)(a1 + 48), *(_DWORD *)a1, &v9, i, 2u);
      switch ( (unsigned __int8)v9 )
      {
        case 5u:
          *(_BYTE *)(a1 + 301) = i;
          break;
        case 0x10u:
          *(_BYTE *)(a1 + 300) = i;
          break;
        case 0x11u:
          *(_BYTE *)(a1 + 302) = i;
          break;
        default:
          break;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Dq(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        1,
        11,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        i,
        a1);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      1,
      10,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1);
  }
  return 3221225862LL;
}

// ==================== 0x14001f420: PdoSelfSendIrpSendWorkItem ====================
void __fastcall PdoSelfSendIrpSendWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  IofCallDriver(*((PDEVICE_OBJECT *)Context + 65), *((PIRP *)Context + 64));
}

// ==================== 0x14001f44c: PdoSelfSendPnpIrp ====================
void __fastcall PdoSelfSendPnpIrp(PVOID Context, unsigned __int8 a2)
{
  IRP *v2; // rsi
  int v4; // ebx
  unsigned __int64 v5; // rdx
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  __int64 v7; // rax
  _IO_STACK_LOCATION *v8; // rax

  v2 = *((IRP **)Context + 64);
  v4 = a2;
  IoReuseIrp(v2, -1073741637);
  CurrentStackLocation = v2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 27;
  CurrentStackLocation[-1].MinorFunction = v4;
  *((_BYTE *)Context + 541) = 1;
  if ( (_BYTE)v4 != 0 )
  {
    switch ( v4 )
    {
      case 4:
        *((_DWORD *)Context + 134) = 14;
        break;
      case 5:
        *((_DWORD *)Context + 134) = 10;
        break;
      case 6:
        *((_DWORD *)Context + 134) = 0;
        break;
      default:
        return;
    }
  }
  else
  {
    v5 = *((_QWORD *)Context + 62);
    *((_DWORD *)Context + 134) = 13;
    v7 = *(unsigned int *)(v5 + 16) + 1LL;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = v5;
    CurrentStackLocation[-1].Parameters.QueryDirectory.FileName = (_UNICODE_STRING *)(v5 + 20 * v7);
  }
  v8 = v2->Tail.Overlay.CurrentStackLocation;
  v8[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PdoCompleteSelfSentPnpIrp;
  v8[-1].Context = Context;
  v8[-1].Control = 0xE0u;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v5,
      14,
      168,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)Context);
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *))(WdfFunctions_01033 + 1640))(
    WdfDriverGlobals,
    *((_QWORD *)Context + 1),
    -559087612,
    8293,
    "onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c");
  IoQueueWorkItem(
    *((PIO_WORKITEM *)Context + 66),
    (PIO_WORKITEM_ROUTINE)PdoSelfSendIrpSendWorkItem,
    DelayedWorkQueue,
    Context);
}

// ==================== 0x14001f5c0: PdoSelfSentIrpCompletionWorkItem ====================
void __fastcall PdoSelfSentIrpCompletionWorkItem(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v3; // rdx
  int v4; // edx

  PdoRunStateMachine((char *)Context, *((_DWORD *)Context + 134));
  v3 = *((_QWORD *)Context + 1);
  *((_BYTE *)Context + 541) = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, __int64, const char *))(WdfFunctions_01033 + 1648))(
    WdfDriverGlobals,
    v3,
    -559087612,
    8104,
    "onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c");
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      14,
      167,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      (char)Context);
  }
}

// ==================== 0x14001f664: PdoSendEjectionComplete ====================
__int64 __fastcall PdoSendEjectionComplete(int *a1, int a2)
{
  int v4; // edx
  int v5; // eax
  __int64 v6; // rbx
  __int64 result; // rax
  int v8; // edx
  __int64 v9; // [rsp+40h] [rbp-28h] BYREF
  int v10; // [rsp+48h] [rbp-20h]

  v9 = 0;
  v10 = 0;
  RtlSetVolatileMemory(&v9, 0, 0xCu);
  v5 = *a1;
  v10 = a2;
  v6 = *((_QWORD *)a1 + 6);
  HIDWORD(v9) = v5;
  LODWORD(v9) = 1112080399;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v4) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      6,
      169,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v6,
      (char)a1);
  }
  result = VmbChannelSendSynchronousRequest(*(_QWORD *)(v6 + 40), &v9, 12, 0, 0, 0, 0, 0);
  if ( (int)result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v8) = 2;
    return WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v8, 6, 170);
  }
  return result;
}

// ==================== 0x14001f790: PdoSendPowerMessage ====================
LONG __fastcall PdoSendPowerMessage(int *a1)
{
  __int64 v2; // rcx
  LONG result; // eax
  int v4; // eax
  __int64 v5; // rcx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  LONG v9; // edi
  int v10; // edx
  __int64 v11; // [rsp+28h] [rbp-70h]
  int *v12; // [rsp+30h] [rbp-68h]
  LONG v13; // [rsp+38h] [rbp-60h]
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  __int32 v15; // [rsp+48h] [rbp-50h]
  __m128i v16; // [rsp+50h] [rbp-48h]
  __int64 v17; // [rsp+60h] [rbp-38h]
  int v18; // [rsp+68h] [rbp-30h]

  v17 = 0x400000004LL;
  v2 = a1[56];
  v18 = 4;
  v16 = (__m128i)_xmm;
  result = v2 - 1;
  if ( (unsigned int)(v2 - 1) <= 5 )
  {
    v4 = *a1;
    v15 = v16.m128i_i32[v2];
    v5 = *((_QWORD *)a1 + 31);
    LODWORD(v14) = 1112080388;
    HIDWORD(v14) = v4;
    VmbPacketSetCompletionRoutine(v5, PdoPowerStateCompletion);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      LOBYTE(v6) = 5;
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->DeviceExtension,
        v6,
        14,
        163,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        (char)a1);
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *))(WdfFunctions_01033 + 1640))(
      WdfDriverGlobals,
      *((_QWORD *)a1 + 1),
      -559087615,
      8031,
      "onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c");
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqq(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        6,
        164,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        *((_QWORD *)a1 + 6),
        (char)a1,
        (char)KeGetCurrentThread());
    result = VmbPacketSend(*((_QWORD *)a1 + 31), &v14, 12);
    v9 = result;
    if ( result < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v13 = result;
        v12 = a1;
        LOBYTE(v8) = 2;
        v11 = *((_QWORD *)a1 + 6);
        WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v8, 6, 165);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, const char *, __int64, int *, LONG, __int64, __int32, __int64, __int64, __int64, int))(WdfFunctions_01033 + 1648))(
        WdfDriverGlobals,
        *((_QWORD *)a1 + 1),
        -559087615,
        8049,
        "onecore\\vm\\dv\\vpci\\vsc\\sys\\pdo.c",
        v11,
        v12,
        v13,
        v14,
        v15,
        v16.m128i_i64[0],
        v16.m128i_i64[1],
        v17,
        v18);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      {
        LOBYTE(v10) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v10,
          14,
          166,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          (char)a1);
      }
      a1[116] = v9;
      return KeSetEvent((PRKEVENT)(a1 + 110), 0, 0);
    }
  }
  return result;
}

// ==================== 0x14001fa00: PdoSendQueryStopFailed ====================
__int64 __fastcall PdoSendQueryStopFailed(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 result; // rax
  int v5; // edx
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  RtlSetVolatileMemory(&v6, 0, 8u);
  v3 = *(_QWORD *)(a1 + 48);
  HIDWORD(v6) = *(_DWORD *)a1;
  LODWORD(v6) = 1112080398;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      6,
      171,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v3,
      a1);
  }
  result = VmbChannelSendSynchronousRequest(*(_QWORD *)(v3 + 40), &v6, 8, 0, 0, 0, 0, 0);
  if ( (int)result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    return WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v5, 6, 172);
  }
  return result;
}

// ==================== 0x14001fb04: PdoSendReleaseResourcesMessage ====================
__int64 __fastcall PdoSendReleaseResourcesMessage(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rdi
  __int64 result; // rax
  int v5; // edx
  __int64 v6; // [rsp+50h] [rbp+8h] BYREF

  v6 = 0;
  RtlSetVolatileMemory(&v6, 0, 8u);
  v3 = *(_QWORD *)(a1 + 48);
  HIDWORD(v6) = *(_DWORD *)a1;
  LODWORD(v6) = 1112080401;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v2) = 4;
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      6,
      173,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v3,
      a1);
  }
  result = VmbChannelSendSynchronousRequest(*(_QWORD *)(v3 + 40), &v6, 8, 0, 0, 0, 0, 0);
  if ( (int)result < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v5) = 2;
    return WPP_RECORDER_SF_qqd(WPP_GLOBAL_Control->DeviceExtension, v5, 6, 174);
  }
  return result;
}

// ==================== 0x14001fc04: PdoSendSelfIoControl ====================
__int64 __fastcall PdoSendSelfIoControl(
        unsigned int a1,
        __int64 a2,
        _NAMED_PIPE_CREATE_PARAMETERS *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6)
{
  IRP *v10; // rbp
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  _IO_STACK_LOCATION *v12; // rax
  __int64 v13; // rax
  struct _DEVICE_OBJECT *v14; // rax
  unsigned int v15; // ebx
  __int128 v17; // [rsp+30h] [rbp-48h] BYREF
  struct _KEVENT Event; // [rsp+40h] [rbp-38h] BYREF

  memset(&Event, 0, sizeof(Event));
  v17 = 0;
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(a2 + 416), Executive, 0, 0, nullptr);
  v10 = *(IRP **)(a2 + 408);
  IoReuseIrp(v10, -1073741823);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  CurrentStackLocation = v10->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].Parameters.Read.Length = a6;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Create.Options = a4;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a1;
  v10->UserBuffer = a5;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = a3;
  LODWORD(v17) = -1073741437;
  v10->UserIosb = (_IO_STATUS_BLOCK *)&v17;
  v10->UserEvent = &Event;
  v12 = v10->Tail.Overlay.CurrentStackLocation;
  v12[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))PdoCompleteSyncIrp;
  v12[-1].Context = (void *)a2;
  v12[-1].Control = 0xE0u;
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1632))(WdfDriverGlobals, a2);
  v14 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 248))(
                                   WdfDriverGlobals,
                                   v13);
  v15 = IofCallDriver(v14, v10);
  if ( v15 == 259 )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
    v15 = v17;
  }
  KeSetEvent((PRKEVENT)(a2 + 416), 0, 0);
  KeLeaveCriticalRegion();
  return v15;
}

// ==================== 0x14001fdc0: PdoStartIrpCompletionRoutine ====================
__int64 __fastcall PdoStartIrpCompletionRoutine(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  NTSTATUS v3; // r10d
  __int64 SharedGpaBoundary; // rax
  __int64 v5; // rbp
  unsigned int v6; // esi
  __int64 v7; // r14
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v8; // rbx
  struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *v9; // rdi
  ULONGLONG v10; // rax
  ULONGLONG v11; // rax
  unsigned __int64 Start; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a2 + 184);
  v3 = 0;
  Start = 0;
  if ( *(_QWORD *)(v2 + 8) != 0 && *(_QWORD *)(v2 + 16) != 0 )
  {
    SharedGpaBoundary = HviGetSharedGpaBoundary(a1, a2);
    v5 = *(_QWORD *)(v2 + 8);
    v6 = 0;
    v7 = SharedGpaBoundary;
    v8 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(*(_QWORD *)(v2 + 16) + 20LL);
    if ( *(_DWORD *)(v5 + 16) != 0 )
    {
      v9 = (struct _CM_PARTIAL_RESOURCE_DESCRIPTOR *)(v5 + 20);
      do
      {
        if ( ((v9->Type - 3) & 0xFB) == 0 )
        {
          v10 = RtlCmDecodeMemIoResource(v9, &Start);
          v3 = RtlCmEncodeMemIoResource(v9, v9->Type, v10, v7 | Start);
          if ( v3 < 0 )
            break;
          v11 = RtlCmDecodeMemIoResource(v8, &Start);
          v3 = RtlCmEncodeMemIoResource(v8, v8->Type, v11, v7 | Start);
          if ( v3 < 0 )
            break;
        }
        ++v6;
        ++v9;
        ++v8;
      }
      while ( v6 < *(_DWORD *)(v5 + 16) );
    }
  }
  return (unsigned int)v3;
}

// ==================== 0x14001fec0: PnpBlockerBroadcastBlockingIsReady ====================
char __fastcall PnpBlockerBroadcastBlockingIsReady(__int64 a1, __int64 a2)
{
  int v4; // edx
  int v5; // r8d
  char v6; // bl
  __int64 *i; // r14

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2504))(
    WdfDriverGlobals,
    qword_140010710,
    0);
  if ( dword_140010738 == 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 4;
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        2,
        196,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a2,
        a1);
    }
    *(_BYTE *)(a1 + 540) = 0;
    for ( i = (__int64 *)qword_140010718; i != &qword_140010718; i = (__int64 *)*i )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      {
        LOBYTE(v4) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v4,
          2,
          197,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          (_BYTE)i - 48);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 3040))(WdfDriverGlobals, i[2]);
    }
    *(_QWORD *)(a1 + 544) = a2;
    v6 = 1;
    dword_140010738 = 2;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v4) = 2;
      WPP_RECORDER_SF_qL(
        WPP_GLOBAL_Control->DeviceExtension,
        v4,
        v5,
        195,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
        a1,
        dword_140010738);
    }
    v6 = 0;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2512))(WdfDriverGlobals, qword_140010710);
  return v6;
}

// ==================== 0x140020074: PnpBlockerInit ====================
__int64 PnpBlockerInit()
{
  int v0; // edx
  int v1; // ebx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64 *))(WdfFunctions_01033 + 2496))(
         WdfDriverGlobals,
         0,
         &qword_140010710);
  if ( v1 >= 0 )
  {
    dword_140010728 = 0;
    qword_140010730 = 0;
    qword_140010720 = (__int64)&qword_140010718;
    qword_140010718 = (__int64)&qword_140010718;
    dword_140010738 = 3;
    PnpBlocker = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v0) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v0,
      1,
      189,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v1);
  }
  return (unsigned int)v1;
}

// ==================== 0x140020128: PnpBlockerInitRequestor ====================
__int64 __fastcall PnpBlockerInitRequestor(__int64 a1)
{
  _QWORD *v2; // rsi
  int v3; // edx
  int v4; // edi
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __int128 v8; // [rsp+48h] [rbp+7h] BYREF
  __int64 v9; // [rsp+58h] [rbp+17h]
  int v10; // [rsp+60h] [rbp+1Fh] BYREF
  __m128i v11; // [rsp+64h] [rbp+23h]
  int v12; // [rsp+74h] [rbp+33h]
  int v13; // [rsp+78h] [rbp+37h]
  int v14; // [rsp+7Ch] [rbp+3Bh]
  __int64 v15; // [rsp+80h] [rbp+3Fh]
  __int64 v16; // [rsp+88h] [rbp+47h]
  void *v17; // [rsp+90h] [rbp+4Fh]

  v12 = 0;
  v16 = 0;
  DWORD1(v8) = 0;
  *(_BYTE *)(a1 + 584) = 0;
  *(_QWORD *)(a1 + 568) = a1 + 560;
  *(_QWORD *)(a1 + 560) = a1 + 560;
  v11 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x26u )
      v10 = -1;
    else
      v10 = *(_DWORD *)(WdfStructures + 304);
  }
  else
  {
    v10 = 56;
  }
  v17 = off_140010090;
  v15 = *(_QWORD *)(a1 + 8);
  v13 = 1;
  v14 = 1;
  v9 = 0;
  v8 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x43u )
      LODWORD(v8) = -1;
    else
      LODWORD(v8) = *(_DWORD *)(WdfStructures + 536);
  }
  else
  {
    LODWORD(v8) = 24;
  }
  *((_QWORD *)&v8 + 1) = PnpBlockerAnnounceBlockingIsReadyWorker;
  v2 = (_QWORD *)(a1 + 576);
  LOBYTE(v9) = 1;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int128 *, int *, __int64))(WdfFunctions_01033 + 3032))(
         WdfDriverGlobals,
         &v8,
         &v10,
         a1 + 576);
  if ( v4 >= 0 )
  {
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01033 + 1616))(
                     WdfDriverGlobals,
                     *v2,
                     off_140010090);
    v6 = *(_QWORD *)(a1 + 8);
    v5[2] = 0;
    *v5 = v6;
    v5[1] = a1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      1,
      190,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1,
      v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x1400202dc: PnpBlockerStartBlocking ====================
__int64 __fastcall PnpBlockerStartBlocking(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r9d
  int v5; // edx
  struct _DEVICE_OBJECT *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // rax

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2504))(
    WdfDriverGlobals,
    qword_140010710,
    0);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    WPP_RECORDER_SF_qLl(WPP_GLOBAL_Control->DeviceExtension, v2, v3, v4);
  v5 = dword_140010738;
  if ( dword_140010738 != 1 )
  {
    if ( dword_140010738 == 2 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      {
        LOBYTE(v5) = 5;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v5,
          2,
          193,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          a1);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 3040))(
        WdfDriverGlobals,
        *(_QWORD *)(a1 + 576));
    }
    else
    {
      if ( dword_140010738 != 3 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v5) = 2;
          WPP_RECORDER_SF_d(
            WPP_GLOBAL_Control->DeviceExtension,
            v5,
            2,
            194,
            (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
            dword_140010738);
        }
        return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2512))(
                 WdfDriverGlobals,
                 qword_140010710);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          v5,
          2,
          192,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          a1);
      }
      v6 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 248))(
                                      WdfDriverGlobals,
                                      *(_QWORD *)(a1 + 8));
      *(_BYTE *)(a1 + 540) = 1;
      IoInvalidateDeviceRelations(v6, BusRelations);
      qword_140010730 = a1;
      dword_140010738 = 1;
    }
  }
  v7 = (_QWORD *)qword_140010720;
  v8 = (_QWORD *)(a1 + 560);
  if ( *(__int64 **)qword_140010720 != &qword_140010718 )
    __fastfail(3u);
  *v8 = &qword_140010718;
  *(_QWORD *)(a1 + 568) = v7;
  *v7 = v8;
  ++dword_140010728;
  qword_140010720 = a1 + 560;
  *(_BYTE *)(a1 + 584) = 1;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2512))(
           WdfDriverGlobals,
           qword_140010710);
}

// ==================== 0x140020500: PnpBlockerStopBlocking ====================
__int64 __fastcall PnpBlockerStopBlocking(__int64 a1)
{
  int v2; // edx
  int v3; // r8d
  int v4; // r9d
  _QWORD *v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rdx
  int v8; // edx
  __int64 v9; // rdi

  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01033 + 2504))(
    WdfDriverGlobals,
    qword_140010710,
    0);
  if ( *(_BYTE *)(a1 + 584) != 0 )
  {
    v5 = (_QWORD *)(a1 + 560);
    v6 = *(_QWORD *)(a1 + 560);
    if ( *(_QWORD *)(v6 + 8) != a1 + 560 || (_QWORD *)*(v7 = *(_QWORD **)(a1 + 568)) != v5 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    *(_QWORD *)(a1 + 568) = a1 + 560;
    *v5 = v5;
    --dword_140010728;
    *(_BYTE *)(a1 + 584) = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
    {
      WPP_RECORDER_SF_ql(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)v7, v3, v4);
    }
    if ( dword_140010728 == 0 )
    {
      v8 = 2;
      if ( dword_140010738 == 2 )
      {
        v9 = *(_QWORD *)(qword_140010730 + 544);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v8) = 4;
          WPP_RECORDER_SF_qq(
            WPP_GLOBAL_Control->DeviceExtension,
            v8,
            2,
            202,
            (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
            v9,
            qword_140010730);
        }
        ++*(_BYTE *)(v9 + 67);
        *(_QWORD *)(v9 + 184) += 72LL;
        (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01033 + 272))(
          WdfDriverGlobals,
          *(_QWORD *)(qword_140010730 + 8),
          v9);
        *(_QWORD *)(qword_140010730 + 544) = 0;
      }
      else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->DeviceExtension,
          2,
          2,
          203,
          (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
          qword_140010730);
      }
      qword_140010730 = 0;
      dword_140010738 = 3;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v2) = 5;
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->DeviceExtension,
      v2,
      2,
      200,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      a1);
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 2512))(
           WdfDriverGlobals,
           qword_140010710);
}

// ==================== 0x140020734: QueryChildEnumerationPrefix ====================
__int64 __fastcall QueryChildEnumerationPrefix(__int64 a1, __int64 a2, struct _UNICODE_STRING *a3, _BYTE *a4)
{
  bool v4; // cf
  __int64 v9; // rdx
  int DeviceProxyPrefix; // ebx
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-40h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  WCHAR v14[8]; // [rsp+58h] [rbp-18h] BYREF

  *a4 = 0;
  v4 = a3->MaximumLength < 0xCu;
  DestinationString = 0;
  if ( v4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        2,
        1,
        36,
        (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids);
    return 3221225485LL;
  }
  else
  {
    KeWaitForSingleObject(&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, Executive, 0, 0, nullptr);
    DeviceProxyPrefix = VscGetDeviceProxyPrefix(a1, v9, (__int64)v14);
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, 0, 0);
    if ( DeviceProxyPrefix == -1073741275 )
    {
      *(_QWORD *)&SourceString.Length = 524294;
      v13 = 0x4900430050LL;
      SourceString.Buffer = (wchar_t *)&v13;
      RtlCopyUnicodeString(a3, &SourceString);
      return 0;
    }
    else if ( DeviceProxyPrefix >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, v14);
      RtlCopyUnicodeString(a3, &DestinationString);
      *a4 = 1;
    }
    return (unsigned int)DeviceProxyPrefix;
  }
}

// ==================== 0x140020890: VpciGetDmaAdapter ====================
struct _DMA_ADAPTER *__fastcall VpciGetDmaAdapter(__int64 a1, struct _DEVICE_DESCRIPTION *a2, ULONG *a3)
{
  char v4; // bp
  struct _DEVICE_OBJECT *v6; // rax
  int v7; // edx
  struct _DMA_ADAPTER *DmaAdapter; // rbx

  v4 = a1;
  v6 = (struct _DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 264))(
                                  WdfDriverGlobals,
                                  *(_QWORD *)(*(_QWORD *)(a1 + 48) + 16LL));
  DmaAdapter = IoGetDmaAdapter(v6, a2, a3);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->DeviceExtension,
      v7,
      5,
      178,
      (__int64)&WPP_d08c7c6b08203ddfdb39a4fcb14e9f88_Traceguids,
      v4,
      (char)a2,
      (char)a3,
      (char)DmaAdapter);
  }
  return DmaAdapter;
}

// ==================== 0x140020960: VpciGetLocationStrings ====================
__int64 __fastcall VpciGetLocationStrings(_DWORD *a1, wchar_t **a2)
{
  wchar_t *Pool2; // rbx

  Pool2 = (wchar_t *)ExAllocatePool2(64, 24, 1768124502);
  if ( Pool2 == nullptr )
    return 3221225626LL;
  RtlStringCchPrintfExW(Pool2, 0xCu, nullptr, nullptr, 0x200u, L"VPCI(%.2X%.2X)", *a1 & 0x1F, (*a1 >> 5) & 7);
  *a2 = Pool2;
  return 0;
}

// ==================== 0x140020a00: VpciReadConfigBlock ====================
__int64 __fastcall VpciReadConfigBlock(__int64 a1, int a2, void *a3, unsigned int a4)
{
  _DWORD v5[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( a4 > 0x80 )
    return 3221225990LL;
  v5[0] = a2;
  v5[1] = a4;
  return PdoSendSelfIoControl(0x2AC00Bu, a1, (_NAMED_PIPE_CREATE_PARAMETERS *)v5, 8u, a3, a4);
}

// ==================== 0x140020a50: VpciWriteConfigBlock ====================
__int64 __fastcall VpciWriteConfigBlock(__int64 a1, unsigned int a2, const void *a3, unsigned int a4)
{
  _NAMED_PIPE_CREATE_PARAMETERS v6[3]; // [rsp+30h] [rbp-A8h] BYREF

  if ( a4 > 0x80 )
    return 3221225990LL;
  v6[0].NamedPipeType = a2;
  v6[0].ReadMode = a4;
  memmove(&v6[0].CompletionMode, a3, a4);
  return PdoSendSelfIoControl(0x2AC00Fu, a1, v6, 0x8Cu, nullptr, 0);
}

// ==================== 0x140020ae0: VscGetOrCreateProxy ====================
__int64 __fastcall VscGetOrCreateProxy(wchar_t *Src, char a2, char a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rdi
  __int64 i; // rbx
  __int64 Pool2; // rax
  __int64 *v10; // rax

  v6 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                   WdfDriverGlobals,
                   VpciCtrlDev,
                   off_140010018);
  v7 = v6;
  if ( Src != nullptr )
  {
    for ( i = *v6; (_QWORD *)i != v7; i = *(_QWORD *)i )
    {
      if ( wcsncmp(Src, (const wchar_t *)(i + 16), 5u) == 0 && *(_BYTE *)(i + 28) == a2 )
        return i;
    }
    if ( a3 != 0 )
    {
      Pool2 = ExAllocatePool2(256, 48, 1768124502);
      i = Pool2;
      if ( Pool2 != 0 )
      {
        wcsncpy_s((wchar_t *)(Pool2 + 16), 6u, Src, 6u);
        v10 = (__int64 *)v7[1];
        if ( (_QWORD *)*v10 != v7 )
          __fastfail(3u);
        *(_QWORD *)i = v7;
        *(_QWORD *)(i + 8) = v10;
        *v10 = i;
        v7[1] = i;
        *(_QWORD *)(i + 40) = 0;
        *(_QWORD *)(i + 32) = 0;
        *(_BYTE *)(i + 28) = a2;
        return i;
      }
    }
  }
  return 0;
}

// ==================== 0x140020c00: VscProxyAddDevicePath ====================
__int64 __fastcall VscProxyAddDevicePath(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  wchar_t *v5; // rcx
  _OWORD *Pool2; // rax
  int v8; // edx
  int v9; // r9d
  int IsSubString; // edi
  _OWORD *v11; // rax
  __int128 v12; // xmm0
  _OWORD *v13; // rbx
  int v14; // edx
  __int64 v15; // rbp
  _OWORD *v16; // rax
  _OWORD *v17; // r14
  _OWORD *v18; // rax
  __int128 v19; // xmm0
  _OWORD *v20; // rbx
  __int64 v22; // [rsp+70h] [rbp+18h] BYREF

  v22 = 0;
  v5 = *(wchar_t **)(a1 + 40);
  if ( v5 == nullptr )
  {
    Pool2 = (_OWORD *)ExAllocatePool2(256, 194, 1768124502);
    *(_QWORD *)(a1 + 40) = Pool2;
    if ( Pool2 == nullptr )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741670;
      v9 = 22;
LABEL_5:
      WPP_RECORDER_SF_S(
        WPP_GLOBAL_Control->DeviceExtension,
        v8,
        1,
        v9,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
        a2);
      return (unsigned int)-1073741670;
    }
    *Pool2 = *(_OWORD *)a2;
    Pool2[1] = *(_OWORD *)(a2 + 16);
    Pool2[2] = *(_OWORD *)(a2 + 32);
    Pool2[3] = *(_OWORD *)(a2 + 48);
    Pool2[4] = *(_OWORD *)(a2 + 64);
    Pool2[5] = *(_OWORD *)(a2 + 80);
    Pool2[6] = *(_OWORD *)(a2 + 96);
    v11 = Pool2 + 8;
    v12 = *(_OWORD *)(a2 + 112);
    v13 = (_OWORD *)(a2 + 128);
    *(v11 - 1) = v12;
    *v11 = *v13;
    v11[1] = v13[1];
    v11[2] = v13[2];
    v11[3] = v13[3];
    *(_QWORD *)(a1 + 32) = 194;
    return 0;
  }
  IsSubString = VscProxyIsSubString(v5, *(_QWORD *)(a1 + 32), (const wchar_t *)a2, a4, (wchar_t **)&v22);
  if ( IsSubString >= 0 )
  {
    if ( v22 == 0 )
    {
      v15 = *(_QWORD *)(a1 + 32) + 192LL;
      v16 = (_OWORD *)ExAllocatePool2(256, v15, 1768124502);
      v17 = v16;
      if ( v16 != nullptr )
      {
        *v16 = *(_OWORD *)a2;
        v16[1] = *(_OWORD *)(a2 + 16);
        v16[2] = *(_OWORD *)(a2 + 32);
        v16[3] = *(_OWORD *)(a2 + 48);
        v16[4] = *(_OWORD *)(a2 + 64);
        v16[5] = *(_OWORD *)(a2 + 80);
        v16[6] = *(_OWORD *)(a2 + 96);
        v18 = v16 + 8;
        v19 = *(_OWORD *)(a2 + 112);
        v20 = (_OWORD *)(a2 + 128);
        *(v18 - 1) = v19;
        *v18 = *v20;
        v18[1] = v20[1];
        v18[2] = v20[2];
        v18[3] = v20[3];
        memmove(v17 + 12, *(const void **)(a1 + 40), *(_QWORD *)(a1 + 32));
        ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0x69637056u);
        *(_QWORD *)(a1 + 40) = v17;
        *(_QWORD *)(a1 + 32) = v15;
        return (unsigned int)IsSubString;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        return (unsigned int)-1073741670;
      v9 = 24;
      goto LABEL_5;
    }
    return 0;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_Sd(
      WPP_GLOBAL_Control->DeviceExtension,
      v14,
      1,
      23,
      (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
      a2,
      IsSubString);
  return (unsigned int)IsSubString;
}

// ==================== 0x140020e78: VscProxyCheckDeviceCustomPrefix ====================
char __fastcall VscProxyCheckDeviceCustomPrefix(__int64 a1, unsigned __int64 a2)
{
  char v3; // [rsp+28h] [rbp-10h]

  if ( (a2 & 1) != 0 || a2 >> 1 > 6 || a2 == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v3 = a2;
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        33,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
        v3);
    }
  }
  else
  {
    if ( *(_WORD *)(a1 + 2 * (a2 >> 1) - 2) == 0 )
      return 1;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        2,
        34,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids);
    }
  }
  return 0;
}

// ==================== 0x140020f28: VscProxyGetDevice ====================
__int64 __fastcall VscProxyGetDevice(wchar_t *Str, unsigned __int64 a2, _QWORD *a3)
{
  _QWORD *v3; // r13
  __int64 v5; // rdi
  int v6; // edx
  _QWORD *v7; // r12
  _QWORD *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r14
  int v11; // eax
  int v12; // edx
  __int64 v13; // rsi
  __int64 v14; // r9
  int IsSubString; // eax
  int v16; // edx
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v20; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v21; // [rsp+60h] [rbp-A0h]
  __int64 v22; // [rsp+70h] [rbp-90h]
  __int128 v23; // [rsp+78h] [rbp-88h] BYREF
  __int128 v24; // [rsp+88h] [rbp-78h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  unsigned __int64 v26; // [rsp+A0h] [rbp-60h]
  _QWORD *v27; // [rsp+A8h] [rbp-58h]
  _DWORD v28[56]; // [rsp+B0h] [rbp-50h] BYREF

  v27 = a3;
  v18 = 0;
  v26 = a2;
  v3 = a3;
  LODWORD(v25) = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v20 = 0;
  v21 = 0;
  memset(v28, 0, sizeof(v28));
  *v3 = 0;
  v5 = 0;
  v7 = (_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                    WdfDriverGlobals,
                    VpciCtrlDev,
                    off_140010018)
                + 16);
  v8 = (_QWORD *)*v7;
  if ( (_QWORD *)*v7 != v7 )
  {
    do
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, _QWORD))(WdfFunctions_01033 + 2504))(
        WdfDriverGlobals,
        v8[4],
        0);
      v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 1056))(WdfDriverGlobals, v8[2]);
      v10 = v9;
      v20 = 0;
      v22 = 0;
      v21 = 0;
      if ( WdfClientVersionHigherThanFramework != 0 )
      {
        if ( *(_DWORD *)WdfStructureCount <= 3u )
          LODWORD(v20) = -1;
        else
          LODWORD(v20) = *(_DWORD *)(WdfStructures + 24);
      }
      else
      {
        LODWORD(v20) = 40;
      }
      DWORD1(v20) = 5;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 48))(
        WdfDriverGlobals,
        v9,
        &v20);
      while ( 1 )
      {
        v18 = 0;
        memset(&v28[1], 0, 0xDCu);
        v28[0] = 224;
        v23 = 0;
        v25 = 0;
        v24 = 0;
        if ( WdfClientVersionHigherThanFramework != 0 )
          LODWORD(v23) = *(_DWORD *)WdfStructureCount <= 4u ? -1 : *(_DWORD *)(WdfStructures + 32);
        else
          LODWORD(v23) = 40;
        *((_QWORD *)&v23 + 1) = v28;
        v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *, __int64 *, __int128 *))(WdfFunctions_01033 + 56))(
                WdfDriverGlobals,
                v10,
                &v20,
                &v18,
                &v23);
        if ( v11 < 0 )
          break;
        if ( v18 != 0 )
        {
          v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
                  WdfDriverGlobals,
                  v18,
                  off_1400100B8);
          v19 = 0;
          IsSubString = VscProxyIsSubString(Str, v26, (const wchar_t *)(v13 + 588), v14, (wchar_t **)&v19);
          if ( IsSubString >= 0 )
          {
            if ( v19 != 0 )
            {
              v5 = v18;
              goto LABEL_23;
            }
          }
          else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v16) = 2;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->DeviceExtension,
              v16,
              2,
              20,
              (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
              v13,
              IsSubString);
          }
        }
      }
      if ( v11 != -2147483622 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v12) = 2;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->DeviceExtension,
          v12,
          2,
          19,
          (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
          (char)v8,
          v11);
      }
LABEL_23:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int128 *))(WdfFunctions_01033 + 64))(
        WdfDriverGlobals,
        v10,
        &v20);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01033 + 2512))(WdfDriverGlobals, v8[4]);
      if ( v5 != 0 )
        break;
      v8 = (_QWORD *)*v8;
    }
    while ( v8 != v7 );
    v3 = v27;
  }
  *v3 = v5;
  if ( v5 != 0 )
    return 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_S(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      2,
      21,
      (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
      (__int64)Str);
  return 3221225486LL;
}

// ==================== 0x140021300: VscProxyInitialize ====================
__int64 VscProxyInitialize()
{
  __int64 (__fastcall *v0)(PWDF_DRIVER_GLOBALS, __int64); // rax
  __int64 v1; // rbx
  _DWORD *v2; // rdi
  int v3; // edx
  NTSTATUS v4; // ebx
  int v5; // r9d
  int v6; // eax
  void *v7; // rsi
  _DWORD *Pool2; // rax
  ULONG v9; // r14d
  ULONG i; // edx
  unsigned int v11; // ecx
  int v12; // ecx
  int v13; // r9d
  __int64 Proxy; // rax
  char ResultLength; // [rsp+30h] [rbp-41h]
  __int64 v17; // [rsp+48h] [rbp-29h] BYREF
  __int64 v18; // [rsp+50h] [rbp-21h] BYREF
  __int64 v19; // [rsp+58h] [rbp-19h] BYREF
  __int64 KeyHandle; // [rsp+60h] [rbp-11h] BYREF
  _QWORD v21[2]; // [rsp+68h] [rbp-9h] BYREF
  wchar_t Src[8]; // [rsp+78h] [rbp+7h] BYREF
  wchar_t v23[19]; // [rsp+88h] [rbp+17h] BYREF

  v0 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 312);
  KeyHandle = 0;
  v17 = 0;
  v1 = v0(WdfDriverGlobals, VpciCtrlDev);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
    WdfDriverGlobals,
    VpciCtrlDev,
    off_140010018);
  v19 = 0;
  v18 = 0;
  v2 = nullptr;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 3608))(
         WdfDriverGlobals,
         v1,
         131103,
         0,
         &v19);
  if ( v4 < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 10;
      goto LABEL_4;
    }
    goto LABEL_29;
  }
  v21[1] = v23;
  wcscpy(v23, L"VirtualizedDevices");
  v21[0] = 2490404;
  v6 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 1832))(
         WdfDriverGlobals,
         v19,
         v21,
         131103,
         0,
         &v18);
  v4 = v6;
  if ( v6 < 0 )
  {
    if ( v6 == -1073741766 || v6 == -1073741772 || v6 == -1073741275 )
      v4 = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 11;
      goto LABEL_4;
    }
    goto LABEL_29;
  }
  v7 = (void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 1856))(
                 WdfDriverGlobals,
                 v18);
  Pool2 = (_DWORD *)ExAllocatePool2(256, 36, 1768124502);
  v2 = Pool2;
  if ( Pool2 == nullptr )
  {
    v4 = -1073741670;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 12;
LABEL_16:
      ResultLength = -102;
      goto LABEL_5;
    }
    goto LABEL_29;
  }
  v9 = 0;
  RtlSetVolatileMemory(Pool2, 0, 0x24u);
  RtlSetVolatileMemory(Src, 0, 0xCu);
  for ( i = 0; ; i = v9 )
  {
    v4 = ZwEnumerateKey(v7, i, KeyBasicInformation, v2, 0x24u, (PULONG)&v17 + 1);
    if ( v4 == -2147483622 )
    {
      v4 = 0;
      goto LABEL_29;
    }
    if ( v4 == -2147483643 )
      goto LABEL_26;
    if ( v4 < 0 )
      break;
    v11 = v2[3];
    if ( (v11 & 1) == 0 && (v11 & 0xFFFFFFFE) <= 0xA && v11 != 0 )
    {
      memmove(Src, v2 + 4, v11);
      if ( (int)VscReadRegistryValue(v12, (int)Src, (int)v7, v13, &KeyHandle, (__int64)&v17) >= 0 )
      {
        Proxy = VscGetOrCreateProxy(Src, 0, 1);
        if ( Proxy == 0 )
        {
          v4 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            goto LABEL_29;
          v5 = 14;
          goto LABEL_16;
        }
        *(_QWORD *)(Proxy + 40) = KeyHandle;
        *(_QWORD *)(Proxy + 32) = (unsigned int)v17;
      }
    }
LABEL_26:
    ++v9;
    RtlSetVolatileMemory(v2, 0, 0x24u);
    RtlSetVolatileMemory(Src, 0, 0xCu);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v5 = 13;
LABEL_4:
    ResultLength = v4;
LABEL_5:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      1,
      v5,
      (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
      ResultLength);
  }
LABEL_29:
  if ( v18 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    v18 = 0;
  }
  if ( v19 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    v19 = 0;
  }
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x69637056u);
  return (unsigned int)v4;
}

// ==================== 0x140021700: VscProxyRemoveDevicePath ====================
__int64 __fastcall VscProxyRemoveDevicePath(__int64 a1, unsigned __int64 a2, int a3, __int64 a4)
{
  wchar_t *v5; // rcx
  const wchar_t *v6; // rsi
  int IsSubString; // ebx
  int v8; // r9d
  __int64 v9; // rbp
  char *v10; // rdx
  __int64 v11; // r8
  int v13; // [rsp+20h] [rbp-28h]
  void *v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = nullptr;
  v5 = *(wchar_t **)(a1 + 40);
  v6 = (const wchar_t *)a2;
  if ( v5 == nullptr || (a2 = *(_QWORD *)(a1 + 32)) == 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = 25;
      goto LABEL_16;
    }
    return (unsigned int)-1073741275;
  }
  IsSubString = VscProxyIsSubString(v5, a2, v6, a4, (wchar_t **)&v14);
  if ( IsSubString < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_Sd(
        WPP_GLOBAL_Control->DeviceExtension,
        a2,
        1,
        26,
        (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
        (__int64)v6,
        IsSubString);
    return (unsigned int)IsSubString;
  }
  if ( v14 == nullptr )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v8 = (_DWORD)v14 + 27;
LABEL_16:
      WPP_RECORDER_SF_SS(WPP_GLOBAL_Control->DeviceExtension, a2, a3, v8, v13, (__int64)v6, a1 + 16);
      return (unsigned int)-1073741275;
    }
    return (unsigned int)-1073741275;
  }
  v9 = *(_QWORD *)(a1 + 32);
  v10 = (char *)v14 + 192;
  v11 = *(_QWORD *)(a1 + 40);
  if ( v11 + (v9 & 0xFFFFFFFFFFFFFFFEuLL) > (unsigned __int64)v14 + 192 )
  {
    memmove(v14, v10, v9 - 2 * ((__int64)&v10[-v11] >> 1));
    *(_QWORD *)(a1 + 32) = v9 - 192;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_SS(WPP_GLOBAL_Control->DeviceExtension, (_DWORD)v10, v11, 28, v13, (__int64)v6, a1 + 16);
    return (unsigned int)-1073741595;
  }
  return (unsigned int)IsSubString;
}

// ==================== 0x140021898: VscProxyWriteDevicePathsToRegistry ====================
__int64 __fastcall VscProxyWriteDevicePathsToRegistry(__int64 a1)
{
  __int64 v2; // rax
  int v3; // eax
  int v4; // edx
  unsigned int v5; // ebx
  int v6; // r9d
  __int64 v8; // [rsp+58h] [rbp-29h] BYREF
  __int64 v9; // [rsp+60h] [rbp-21h] BYREF
  __int64 v10; // [rsp+68h] [rbp-19h] BYREF
  _QWORD v11[2]; // [rsp+70h] [rbp-11h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+80h] [rbp-1h] BYREF
  struct _UNICODE_STRING v13; // [rsp+90h] [rbp+Fh] BYREF
  wchar_t v14[19]; // [rsp+A0h] [rbp+1Fh] BYREF

  v13 = 0;
  DestinationString = 0;
  if ( *(_QWORD *)(a1 + 40) == 0 || *(_BYTE *)(a1 + 28) != 0 )
    return 0;
  v8 = 0;
  v10 = 0;
  v9 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01033 + 312))(
         WdfDriverGlobals,
         VpciCtrlDev);
  v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01033 + 3608))(
         WdfDriverGlobals,
         v2,
         131103,
         0,
         &v10);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v11[1] = v14;
    wcscpy(v14, L"VirtualizedDevices");
    v11[0] = 2490404;
    v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, __int64, _DWORD, _QWORD, _QWORD, __int64 *))(WdfFunctions_01033 + 1840))(
           WdfDriverGlobals,
           v10,
           v11,
           131103,
           0,
           0,
           0,
           &v9);
    v5 = v3;
    if ( v3 >= 0 )
    {
      RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 16));
      v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, _DWORD, _QWORD, _QWORD, __int64 *))(WdfFunctions_01033 + 1840))(
             WdfDriverGlobals,
             v9,
             &DestinationString,
             131103,
             0,
             0,
             0,
             &v8);
      v5 = v3;
      if ( v3 >= 0 )
      {
        RtlInitUnicodeString(&v13, DevicePathsValueName);
        v3 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, __int64, _DWORD, _QWORD))(WdfFunctions_01033 + 1928))(
               WdfDriverGlobals,
               v8,
               &v13,
               7,
               *(_DWORD *)(a1 + 32),
               *(_QWORD *)(a1 + 40));
        v5 = v3;
        if ( v3 >= 0 || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          goto LABEL_16;
        v6 = 18;
        goto LABEL_15;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v6 = 17;
        goto LABEL_15;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 16;
      goto LABEL_15;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v6 = 15;
LABEL_15:
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_d(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      1,
      v6,
      (__int64)&WPP_910e8a1cc1ab306ac66fc329452f92cd_Traceguids,
      v3);
  }
LABEL_16:
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    v8 = 0;
  }
  if ( v9 != 0 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
    v9 = 0;
  }
  if ( v10 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01033 + 1848))(WdfDriverGlobals);
  return v5;
}

// ==================== 0x140021bb4: VpciInitializeResetInterface ====================
__int64 __fastcall VpciInitializeResetInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // rdi
  int v4; // ebx
  int v5; // edx
  int v7; // [rsp+48h] [rbp-29h] BYREF
  int v8; // [rsp+4Ch] [rbp-25h]
  _QWORD *v9; // [rsp+50h] [rbp-21h]
  GUID *v10; // [rsp+58h] [rbp-19h]
  __int64 v11; // [rsp+60h] [rbp-11h]
  __int64 v12; // [rsp+68h] [rbp-9h]
  __int64 v13; // [rsp+70h] [rbp-1h]
  _QWORD v14[10]; // [rsp+78h] [rbp+7h] BYREF

  v11 = 0;
  LODWORD(v13) = 0;
  v8 = 0;
  memset(v14, 0, sizeof(v14));
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  v3 = v2;
  if ( *(_DWORD *)(*(_QWORD *)(v2 + 48) + 24LL) >= 0x10005u || *(_BYTE *)(v2 + 833) != 0 )
  {
    RtlSetVolatileMemory(v14, 0, 0x50u);
    v8 = 0;
    v11 = 0;
    v13 = 0;
    v14[2] = guard_check_icall_nop;
    v14[3] = guard_check_icall_nop;
    v14[4] = VpciDeviceResetHandler;
    LODWORD(v14[0]) = 65616;
    v14[1] = v3;
    LODWORD(v14[5]) = 1;
    if ( WdfClientVersionHigherThanFramework != 0 )
    {
      if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
        v7 = -1;
      else
        v7 = *(_DWORD *)(WdfStructures + 360);
    }
    else
    {
      v7 = 48;
    }
    v12 = 0;
    v9 = v14;
    v10 = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
    v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 1824))(
           WdfDriverGlobals,
           a1,
           &v7);
    if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->DeviceExtension,
        v5,
        1,
        10,
        (__int64)&WPP_079066883c61371324bd973f6b7fcbe6_Traceguids,
        v3,
        v4);
    }
  }
  else
  {
    return 0;
  }
  return (unsigned int)v4;
}

// ==================== 0x140021d5c: VpciInitializeSecurityInterface ====================
__int64 __fastcall VpciInitializeSecurityInterface(__int64 a1)
{
  __int64 v2; // rdi
  int v3; // edx
  int v4; // ebx
  int v6; // [rsp+48h] [rbp-9h] BYREF
  int v7; // [rsp+4Ch] [rbp-5h]
  __int128 *v8; // [rsp+50h] [rbp-1h]
  GUID *v9; // [rsp+58h] [rbp+7h]
  __int64 v10; // [rsp+60h] [rbp+Fh]
  __int64 v11; // [rsp+68h] [rbp+17h]
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  __int128 v13; // [rsp+78h] [rbp+27h] BYREF
  __int128 v14; // [rsp+88h] [rbp+37h]
  __int128 v15; // [rsp+98h] [rbp+47h]

  v10 = 0;
  LODWORD(v12) = 0;
  v7 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01033 + 1616))(
         WdfDriverGlobals,
         a1,
         off_1400100B8);
  RtlSetVolatileMemory(&v13, 0, 0x30u);
  *(_QWORD *)&v15 = 0x100000000LL;
  v7 = 0;
  v10 = 0;
  v12 = 0;
  *(_QWORD *)&v14 = guard_check_icall_nop;
  *((_QWORD *)&v14 + 1) = guard_check_icall_nop;
  *((_QWORD *)&v15 + 1) = VpciSetAcs;
  LODWORD(v13) = 131120;
  *((_QWORD *)&v13 + 1) = v2;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x2Du )
      v6 = -1;
    else
      v6 = *(_DWORD *)(WdfStructures + 360);
  }
  else
  {
    v6 = 48;
  }
  v11 = 0;
  v8 = &v13;
  v9 = &GUID_PCI_SECURITY_INTERFACE;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, int *))(WdfFunctions_01033 + 1824))(
         WdfDriverGlobals,
         a1,
         &v6);
  if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      1,
      10,
      (__int64)&WPP_51cbb062f1703c1c01a012402ec4f923_Traceguids,
      v2,
      v4);
  }
  return (unsigned int)v4;
}

// ==================== 0x140021ef8: VscReadRegistryValue ====================
__int64 __fastcall VscReadRegistryValue(
        __int64 a1,
        const WCHAR *a2,
        void *a3,
        __int64 a4,
        _QWORD *KeyHandle,
        ULONG *a6)
{
  _QWORD *v6; // rsi
  _DWORD *Pool2; // rdi
  NTSTATUS v9; // ebx
  NTSTATUS v10; // eax
  int v11; // edx
  int v12; // edx
  int v13; // ecx
  void *v14; // rax
  struct _UNICODE_STRING ValueName; // [rsp+48h] [rbp-19h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+57h] BYREF
  ULONG ResultLength; // [rsp+D0h] [rbp+6Fh] BYREF

  HIDWORD(v19) = HIDWORD(a1);
  v6 = KeyHandle;
  *(&ObjectAttributes.Attributes + 1) = 0;
  Pool2 = nullptr;
  KeyHandle = nullptr;
  *v6 = 0;
  ResultLength = 0;
  LODWORD(v19) = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  ValueName = 0;
  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, a2);
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = a3;
  ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v9 = ZwOpenKey((PHANDLE)&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( v9 < 0 )
    goto LABEL_17;
  RtlInitUnicodeString(&ValueName, DevicePathsValueName);
  v10 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, nullptr, 0, &ResultLength);
  v9 = v10;
  if ( v10 != -1073741789 )
  {
    if ( v10 >= 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v11) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v11,
          1,
          10,
          (__int64)&WPP_08207c71cde43f75e71a944b2bfed129_Traceguids);
      }
      v9 = -1073741823;
    }
    goto LABEL_17;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(256, ResultLength, 1768124502);
  if ( Pool2 == nullptr )
  {
LABEL_8:
    v9 = -1073741670;
    goto LABEL_17;
  }
  v9 = ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, Pool2, ResultLength, (PULONG)&v19);
  if ( v9 < 0 )
    goto LABEL_17;
  v13 = Pool2[1];
  if ( v13 == 7 )
  {
    ResultLength -= 12;
    v14 = (void *)ExAllocatePool2(256, ResultLength, 1768124502);
    *v6 = v14;
    if ( v14 == nullptr )
      goto LABEL_8;
    memmove(v14, Pool2 + 3, ResultLength);
    if ( a6 != nullptr )
      *a6 = ResultLength;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_dd(
        WPP_GLOBAL_Control->DeviceExtension,
        v12,
        1,
        11,
        (__int64)&WPP_08207c71cde43f75e71a944b2bfed129_Traceguids,
        v13,
        7);
    v9 = -1073741811;
  }
LABEL_17:
  if ( KeyHandle != nullptr )
  {
    ZwClose(KeyHandle);
    KeyHandle = nullptr;
  }
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x69637056u);
  return (unsigned int)v9;
}

// ==================== 0x14002303c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // edx
  NTSTATUS v5; // ebx
  NTSTATUS v6; // eax
  int v7; // edx
  NTSTATUS v9; // eax
  int v10; // edx
  int v11; // [rsp+40h] [rbp-49h] BYREF
  int v12; // [rsp+44h] [rbp-45h]
  __int64 (__fastcall *v13)(__int64, __int64); // [rsp+48h] [rbp-41h]
  __int64 (__fastcall *v14)(__int64); // [rsp+50h] [rbp-39h]
  int v15; // [rsp+58h] [rbp-31h]
  int v16; // [rsp+5Ch] [rbp-2Dh]
  __int64 v17; // [rsp+60h] [rbp-29h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-21h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+98h] [rbp+Fh] BYREF
  __int128 v20; // [rsp+A8h] [rbp+1Fh] BYREF

  v12 = 0;
  v15 = 0;
  memset(&ObjectAttributes, 0, 44);
  v17 = 0;
  DestinationString = 0;
  v20 = 0;
  wil_InitializeFeatureStaging();
  VpciFdoCount = 0;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_VpciDriverTraceGuid;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  if ( (unsigned int)Feature_VpciVscBootDiskHibernation__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    LODWORD(v20) = 16;
    BYTE4(v20) = 1;
    *((_QWORD *)&v20 + 1) = 0x100000001LL;
    imp_WppRecorderConfigure(WPP_GLOBAL_Control, &v20);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
  {
    LOBYTE(v4) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v4,
      1,
      10,
      (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids);
  }
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels, SynchronizationEvent, 1u);
  v12 = 0;
  v15 = 0;
  if ( WdfClientVersionHigherThanFramework != 0 )
  {
    if ( *(_DWORD *)WdfStructureCount <= 0x18u )
      v11 = -1;
    else
      v11 = *(_DWORD *)(WdfStructures + 192);
  }
  else
  {
    v11 = 32;
  }
  v16 = 1768124502;
  v13 = FdoDeviceAdd;
  v14 = VpciDriverUnload;
  v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, int *, __int64 *))(WdfFunctions_01033 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0,
         &v11,
         &v17);
  if ( v5 >= 0 )
  {
    v5 = PnpBlockerInit();
    if ( v5 >= 0 )
    {
      v9 = IoRegisterPlugPlayNotification(
             (IO_NOTIFICATION_EVENT_CATEGORY)4,
             0,
             nullptr,
             DriverObject,
             (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)VpciKsrPnpNotificationCallback,
             nullptr,
             &VpciKsrNotificationEntry);
      v5 = v9;
      if ( v9 < 0 )
      {
        if ( v9 != -1073741637 && v9 != -1073741822 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            WPP_RECORDER_SF_D(
              WPP_GLOBAL_Control->DeviceExtension,
              v10,
              1,
              12,
              (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids,
              v9);
          goto LABEL_13;
        }
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v10) = 3;
          WPP_RECORDER_SF_(
            WPP_GLOBAL_Control->DeviceExtension,
            v10,
            1,
            11,
            (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids);
        }
        VpciKsrNotificationEntry = nullptr;
      }
      RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
      ObjectAttributes.Length = 48;
      ObjectAttributes.ObjectName = &DestinationString;
      ObjectAttributes.RootDirectory = nullptr;
      ObjectAttributes.Attributes = 80;
      *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
      v5 = ExCreateCallback((PCALLBACK_OBJECT *)&PowerCallbackObj, &ObjectAttributes, 0, 1u);
      if ( v5 >= 0 )
      {
        PowerCallbackRegistrationHandle = ExRegisterCallback(
                                            (PCALLBACK_OBJECT)PowerCallbackObj,
                                            (PCALLBACK_FUNCTION)VpciPowerStateCallback,
                                            nullptr);
        WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = 0;
        return v5;
      }
    }
  }
  else
  {
    WppCleanupKm((__int64)DriverObject);
  }
LABEL_13:
  if ( WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink != nullptr )
  {
    RtlUnregisterFeatureConfigurationChangeNotification();
    WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = nullptr;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 0;
  if ( VpciKsrNotificationEntry != nullptr )
  {
    v6 = IoUnregisterPlugPlayNotificationEx(VpciKsrNotificationEntry);
    if ( v6 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->DeviceExtension,
        v7,
        1,
        13,
        (__int64)&WPP_22a9fd12f6cd35a16fbcc6041c1a0b1b_Traceguids,
        v6);
    VpciKsrNotificationEntry = nullptr;
  }
  return v5;
}

// ==================== 0x140023428: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // edi
  __int64 v1; // rcx
  _QWORD *v2; // rbx
  _UNKNOWN **v3; // rax
  __int64 result; // rax
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v6[3]; // [rsp+28h] [rbp-38h] BYREF
  int v7; // [rsp+40h] [rbp-20h]
  int v8; // [rsp+44h] [rbp-1Ch]
  int v9; // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+4Ch] [rbp-14h]
  int v11; // [rsp+54h] [rbp-Ch]

  v0 = 0;
  if ( LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) != 0 )
    return 0;
  LODWORD(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) = 1;
  v5 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates(v1);
  wil_details_EvaluateFeatureDependencies();
  v2 = &wil_details_featureDescriptors_a;
  v3 = &wil_details_featureDescriptors_a;
  if ( &wil_details_featureDescriptors_a < (_UNKNOWN **)&wil_details_featureDescriptors_z )
  {
    while ( *v3 == nullptr )
    {
      if ( ++v3 >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
        goto LABEL_19;
    }
LABEL_14:
    if ( v3 != nullptr )
    {
      if ( *((_BYTE *)v3 + 29) != 0 || *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 28) != 0 )
      {
        for ( v3 += 7; v3 < (_UNKNOWN **)&wil_details_featureDescriptors_z; ++v3 )
        {
          if ( *v3 != nullptr )
            goto LABEL_14;
        }
      }
      else if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                                wil_details_ReevaluateOnFeatureConfigurationChange,
                                0,
                                &v5,
                                &WPP_MAIN_CB.DeviceLock.Header.WaitListHead) != 0 )
      {
        WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Flink = nullptr;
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
  while ( v2 < (_QWORD *)&wil_details_featureDescriptors_z )
  {
    if ( *v2 != 0 )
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

// ==================== 0x1400235b8: wil_details_PopulateInitialConfiguredFeatureStates ====================
void wil_details_PopulateInitialConfiguredFeatureStates()
{
  _UNKNOWN **i; // rbx
  int v1; // eax
  __int64 *v2; // rcx
  _QWORD *v3; // rcx
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+28h] [rbp-20h] BYREF
  int v6; // [rsp+30h] [rbp-18h]

  for ( i = &wil_details_featureDescriptors_a; ; ++i )
  {
    if ( i >= (_UNKNOWN **)&wil_details_featureDescriptors_z )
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
    v2 = (__int64 *)*i;
    i += 7;
    *v2 = v4;
    while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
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
  *v3 = 262662;
  while ( i < (_UNKNOWN **)&wil_details_featureDescriptors_z )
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

