// Binary: vmswitch.sys
// Group:  vmswitch_ioctl.c
// Functions: 65

// ==================== 0x14001b850: VmsVmNicPvtRndisDeviceSendPackets ====================
void __fastcall VmsVmNicPvtRndisDeviceSendPackets(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // r12
  __int64 *v3; // rsi
  __int64 v5; // r14
  __int64 v6; // rdi
  _DWORD *v7; // r13
  char v8; // r15
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // r15d
  __int64 *v13; // r14
  int v14; // eax
  int v15; // r9d
  int v16; // r12d
  __int64 *v17; // rbx
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 *v21; // r12
  __int64 v22; // rax
  int v23; // eax
  __int64 v24; // rax
  __int64 v25; // rbx
  int v26; // [rsp+40h] [rbp-30h]
  __int64 v27; // [rsp+48h] [rbp-28h] BYREF
  __int64 v28; // [rsp+50h] [rbp-20h] BYREF
  _DWORD *v29; // [rsp+58h] [rbp-18h]
  __int64 v30; // [rsp+60h] [rbp-10h] BYREF
  char v32; // [rsp+C0h] [rbp+50h]
  struct _LOCK_STATE_EX LockState; // [rsp+C8h] [rbp+58h] BYREF

  v2 = a1;
  v3 = &v28;
  v28 = 0;
  v5 = 0;
  v27 = 0;
  v6 = a1[85];
  v30 = 0;
  v7 = nullptr;
  v29 = nullptr;
  v8 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v32 = 0;
  NdisAcquireRWLockRead(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState, 0);
  if ( *(_DWORD *)(v6 + 68) == 1
    && *(_DWORD *)(v6 + 1880) == 1
    && (v7 = *(_DWORD **)(v6 + 1888), v29 = v7, v7[17] != 2)
    && v7[1068] == 3 )
  {
    if ( v6 != -1232 )
    {
      _InterlockedIncrement64((volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                        + *(_QWORD *)(v6 + 1256)
                                                        + 8));
      v5 = v27;
    }
    VmsOmSwitchReferenceNoTracker(v7);
    v2 = a1;
    v32 = 1;
  }
  else
  {
    v8 = 1;
  }
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &LockState);
  v11 = 0;
  if ( v8 != 0 )
  {
    v20 = *(_QWORD *)(a2 + 104);
    v28 = a2;
    while ( v20 != 0 )
    {
      a2 = v20;
      v20 = *(_QWORD *)(v20 + 104);
    }
    v3 = (__int64 *)(a2 + 104);
  }
  else
  {
    v12 = 0;
    if ( v7[2229] != 0 )
    {
      v21 = &v30;
      if ( a2 != 0 )
      {
        do
        {
          v23 = VmsVmNicPvtConvertRndisPacketToPDBuffer(a1, a2, v21, 0);
          v11 = 0;
          v26 = v23;
          if ( v23 >= 0 )
          {
            v21 = (__int64 *)*v21;
            ++v12;
            *v3 = a2;
          }
          else
          {
            LOBYTE(v9) = BYTE1(WPP_GLOBAL_Control->Timer) - 1;
            if ( (unsigned __int8)v9 > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            {
              WPP_RECORDER_SF_d(
                WPP_GLOBAL_Control->DeviceExtension,
                0,
                22,
                226,
                (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
                v23);
              v23 = v26;
            }
            LOBYTE(v10) = 1;
            *v3 = a2;
            VmsPktReportDroppedPacket(v6, v9, v10, v11, v23);
            v11 = 0;
          }
          v3 = (__int64 *)(a2 + 104);
          a2 = *(_QWORD *)(a2 + 104);
        }
        while ( a2 != 0 );
        v5 = v27;
        v7 = v29;
      }
      *v21 = 0;
    }
    else
    {
      v13 = &v27;
      while ( a2 != 0 )
      {
        v14 = VmsVmNicPvtConvertRndisPacketToNbl(v2, a2, v13, 0);
        v10 = 0;
        v16 = v14;
        if ( v14 < 0 )
        {
          LOBYTE(v9) = BYTE1(WPP_GLOBAL_Control->Timer) - 1;
          if ( (unsigned __int8)v9 > 2u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            WPP_RECORDER_SF_d(
              WPP_GLOBAL_Control->DeviceExtension,
              0,
              10,
              225,
              (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
              v14);
          *v3 = a2;
          LOBYTE(v10) = 1;
          v3 = (__int64 *)(a2 + 104);
          VmsPktReportDroppedPacket(v6, v9, v10, v15, v16);
          v17 = (__int64 *)(a2 + 104);
        }
        else
        {
          ++v12;
          if ( VmsEtwTraceDatapath != 0
            && ((v22 = *(_QWORD *)(v6 + 1984)) != 0 && *(_BYTE *)(v22 + 10608) != 0 || VmsEtwTraceFiltersExist == 0)
            && v32 != 0 )
          {
            VmsTrcTransferNblActivityId(*v13, v6);
            VmsEtwTraceNblReceiveDeliver(
              &VM_NBL_RECEIVE,
              v6 + 616,
              (unsigned __int64)(v7 + 18) & -(__int64)(v7 != nullptr),
              (unsigned __int64)(v7 + 154) & -(__int64)(v7 != nullptr),
              *v13);
          }
          v13 = (__int64 *)*v13;
          v17 = (__int64 *)(a2 + 104);
        }
        a2 = *v17;
        v11 = 0;
        v2 = a1;
      }
      *v13 = 0;
      v5 = v27;
    }
    if ( v5 != 0 )
    {
      if ( byte_1401F0A00 != 0 )
      {
        v24 = a1[168];
        if ( v24 != 0 && (*(_DWORD *)(v24 + 56) & 1) != 0 )
          PktMonClientNblLogNdis(a1 + 165, v5, v10, 2);
      }
      if ( v6 != -1232 )
      {
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                    + *(_QWORD *)(v6 + 1256)
                                    + 8),
          (int)v12);
        _InterlockedAdd64(
          (volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                    + *(_QWORD *)(v6 + 1256)
                                    + 16),
          (int)v12);
        v5 = v27;
      }
      VmsExtPtRouteNetBufferListsWithBwCap(v6, v5, v12, 0);
      v11 = 0;
    }
    v10 = v30;
    if ( v30 != 0 )
    {
      VmsExtPtRoutePDBuffers(v6, v9, v30, v12);
      v11 = 0;
    }
  }
  if ( v32 != 0 )
  {
    VmsOmSwitchDereferenceNoTracker(v7);
    v11 = 0;
    v18 = v6 + 1232;
    if ( v18 != 0 )
    {
      _InterlockedDecrement64((volatile signed __int64 *)(((unsigned __int64)KeGetCurrentProcessorNumberEx(nullptr) << 6)
                                                        + *(_QWORD *)(v18 + 24)
                                                        + 8));
      v11 = 0;
    }
  }
  if ( *v3 != 0 )
    *v3 = 0;
  v19 = v28;
  if ( v28 != 0 )
  {
    do
    {
      v25 = *(_QWORD *)(v19 + 104);
      RndisDevHostDeviceCompletePacket(*a1 + 4004784LL, v19, v10, v11);
      v19 = v25;
    }
    while ( v25 != 0 );
  }
}

// ==================== 0x140035014: VmsTraceLogIoctlOperationBegin ====================
char __fastcall VmsTraceLogIoctlOperationBegin(__int64 a1)
{
  unsigned int v1; // ebx
  unsigned int v2; // eax
  char result; // al
  int v4; // ebx
  _DWORD v5[2]; // [rsp+30h] [rbp-50h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  void *v8; // [rsp+58h] [rbp-28h]
  int v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+64h] [rbp-1Ch]
  _DWORD *v11; // [rsp+68h] [rbp-18h]
  int v12; // [rsp+70h] [rbp-10h]
  int v13; // [rsp+74h] [rbp-Ch]

  v1 = a1;
  v2 = VmsTraceCategorizeIoctl(a1, 0);
  result = VmsTraceIsCategoryEnabled(v2);
  if ( (result & 2) != 0 )
  {
    v4 = (v1 >> 2) & 0xFFF;
    if ( (unsigned int)dword_1401EC8B0 > 5 )
    {
      result = (qword_1401EC8C0 & 0x200) != 0 && (qword_1401EC8C8 & 0x200) == qword_1401EC8C8;
      if ( result != 0 )
      {
        v13 = 0;
        v11 = v5;
        EventDescriptor.Level = 5u;
        EventDescriptor.Opcode = 0u;
        EventDescriptor.Task = 0u;
        UserData.Ptr = (unsigned __int64)off_1401EC8B8;
        EventDescriptor.Keyword = 512;
        v5[0] = v4;
        v12 = 4;
        EventDescriptor.Id = 0u;
        EventDescriptor.Version = 0u;
        EventDescriptor.Channel = 0xBu;
        UserData.Size = *(unsigned __int16 *)off_1401EC8B8;
        v8 = &unk_1401D7EB8;
        UserData.Reserved = 2;
        v9 = 27;
        v10 = 1;
        v5[1] = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
        return EtwWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 3u, &UserData);
      }
    }
  }
  return result;
}

// ==================== 0x140035380: VmsTraceLogIoctlOperationEnd ====================
char __fastcall VmsTraceLogIoctlOperationEnd(__int64 a1, __int64 a2, unsigned int a3)
{
  unsigned int v5; // ebx
  unsigned int v6; // eax
  char result; // al
  int v8; // ebx
  __int64 v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  _BYTE v11[32]; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+17h]
  __int64 v13; // [rsp+70h] [rbp+1Fh]
  __int64 *v14; // [rsp+78h] [rbp+27h]
  __int64 v15; // [rsp+80h] [rbp+2Fh]
  char *v16; // [rsp+88h] [rbp+37h]
  __int64 v17; // [rsp+90h] [rbp+3Fh]

  v5 = a1;
  v6 = VmsTraceCategorizeIoctl(a1, 0);
  result = VmsTraceIsCategoryEnabled(v6);
  if ( (result & 2) != 0 )
  {
    v8 = (v5 >> 2) & 0xFFF;
    if ( (unsigned int)dword_1401EC8B0 > 5 )
    {
      if ( (qword_1401EC8C0 & 0x200) == 0 || (result = 1, (qword_1401EC8C8 & 0x200) != qword_1401EC8C8) )
        result = 0;
      if ( result != 0 )
      {
        v12 = &v9;
        v13 = 4;
        v14 = &v10;
        v16 = (char *)&v9 + 4;
        v15 = 8;
        v17 = 4;
        return tlgWriteTransfer_EtwWriteTransfer(&dword_1401EC8B0, &unk_1401D9FE5, 0, 0, 5, v11, __PAIR64__(a3, v8), a2);
      }
    }
  }
  return result;
}

// ==================== 0x1400354a0: VmsTraceCategorizeIoctl ====================
__int64 __fastcall VmsTraceCategorizeIoctl(unsigned int a1, char a2)
{
  unsigned int v2; // r10d
  unsigned int v4; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  bool v8; // zf
  unsigned int v9; // eax
  bool v10; // zf
  unsigned int v11; // eax
  bool v12; // zf
  bool v13; // zf
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  bool v17; // zf
  bool v18; // zf
  unsigned int v19; // eax
  unsigned int v20; // eax
  unsigned int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  bool v29; // zf
  unsigned int v30; // eax
  bool v31; // zf
  unsigned int v32; // eax
  int v33; // edx

  v2 = 2;
  if ( a1 <= 0x22342C )
  {
    if ( a1 == 2241580 )
      return 0;
    if ( a1 <= 0x222418 )
    {
      if ( a1 == 2237464 )
        return 0;
      if ( a1 <= 0x222074 )
      {
        if ( a1 == 2236532 )
          return 0;
        if ( a1 > 0x222038 )
        {
          if ( a1 > 0x222054 )
          {
            if ( a1 == 2236504 )
              return v2;
            if ( a1 == 2236508 || a1 == 2236512 )
              return 0;
            v9 = a1 - 2236524;
            v8 = a1 == 2236524;
            goto LABEL_210;
          }
          if ( a1 == 2236500 )
            return 0;
          if ( a1 == 2236476 )
            return v2;
          if ( a1 != 2236480 )
          {
            v7 = a1 - 2236484;
            if ( a1 != 2236484 )
              goto LABEL_208;
          }
          return 3;
        }
        if ( a1 == 2236472 )
          return v2;
        if ( a1 > 0x22201C )
        {
          if ( a1 == 2236448 )
            return v2;
          if ( a1 == 2236456 )
            return 3;
          v6 = a1 - 2236460;
          if ( a1 == 2236460 )
            return 3;
          goto LABEL_186;
        }
        switch ( a1 )
        {
          case 0x22201Cu:
            return v2;
          case 0x222004u:
          case 0x222008u:
            return 0;
          default:
            break;
        }
        v4 = a1 - 2236428;
        if ( a1 == 2236428 )
          return 0;
        goto LABEL_20;
      }
      if ( a1 <= 0x222148 )
      {
        if ( a1 == 2236744 )
          return 0;
        if ( a1 <= 0x222090 )
        {
          if ( a1 == 2236560 || a1 == 2236536 )
            return 0;
          if ( a1 == 2236540 || a1 == 2236544 )
            return v2;
          v5 = a1 - 2236548;
          if ( a1 != 2236548 )
          {
LABEL_209:
            v9 = v5 - 4;
            v8 = v9 == 0;
LABEL_210:
            if ( v8 )
              return v2;
LABEL_211:
            v29 = v9 == 4;
LABEL_212:
            if ( v29 )
              return v2;
            goto LABEL_213;
          }
          return 3;
        }
        if ( a1 == 2236564 || a1 == 2236568 )
          return v2;
        if ( a1 == 2236572 || a1 == 2236576 )
          return 0;
        v10 = a1 == 2236740;
        goto LABEL_188;
      }
      if ( a1 > 0x222164 )
      {
        if ( a1 == 2236800 )
          return 3;
        if ( a1 == 2237444 || a1 == 2237448 )
          return 0;
        v9 = a1 - 2237456;
        v12 = a1 == 2237456;
LABEL_59:
        if ( v12 )
          return 0;
        goto LABEL_211;
      }
      if ( a1 == 2236772 )
        return 0;
      v11 = a1 - 2236748;
      if ( a1 == 2236748 )
        return 3;
LABEL_101:
      v19 = v11 - 4;
      v18 = v19 == 0;
      goto LABEL_183;
    }
    if ( a1 <= 0x22302C )
    {
      if ( a1 == 2240556 )
        return 0;
      if ( a1 <= 0x222830 )
      {
        if ( a1 == 2238512 )
          return 0;
        if ( a1 > 0x22280C )
        {
          if ( a1 == 2238488 || a1 == 2238492 || a1 == 2238496 || a1 == 2238500 )
            return 0;
          v10 = a1 == 2238508;
        }
        else
        {
          switch ( a1 )
          {
            case 0x22241Cu:
            case 0x222424u:
            case 0x222800u:
            case 0x222806u:
            case 0x22280Cu:
              return 0;
            case 0x222420u:
              return 3;
            default:
              break;
          }
          v10 = a1 == 2238472;
        }
        goto LABEL_188;
      }
      if ( a1 <= 0x223014 )
      {
        if ( a1 == 2240532 )
          return v2;
        if ( a1 == 2239488 || a1 == 2239492 )
          return 0;
        v14 = a1 - 2240516;
        v13 = a1 == 2240516;
LABEL_171:
        if ( v13 )
          return 0;
        v25 = v14 - 4;
        if ( v25 == 0 )
          return 0;
LABEL_173:
        v24 = v25 - 4;
        if ( v24 == 0 )
          return v2;
LABEL_187:
        v10 = v24 == 4;
LABEL_188:
        if ( v10 )
          return 0;
        goto LABEL_213;
      }
      v15 = a1 - 2240536;
      if ( a1 == 2240536 )
        return v2;
LABEL_170:
      v14 = v15 - 4;
      v13 = v14 == 0;
      goto LABEL_171;
    }
    if ( a1 > 0x22306C )
    {
      if ( a1 <= 0x223414 )
      {
        if ( a1 == 2241556 )
          return 0;
        v11 = a1 - 2241532;
        if ( a1 == 2241532 )
          return 0;
        goto LABEL_101;
      }
      if ( a1 == 2241560 || a1 == 2241564 )
        return 0;
      v20 = a1 - 2241568;
      if ( a1 != 2241568 )
      {
LABEL_58:
        v9 = v20 - 4;
        v12 = v9 == 0;
        goto LABEL_59;
      }
    }
    else
    {
      if ( a1 == 2240620 )
        return v2;
      if ( a1 <= 0x223048 )
      {
        if ( a1 == 2240584 )
          return 0;
        if ( a1 == 2240560 || a1 == 2240564 )
          return v2;
        v16 = a1 - 2240568;
        if ( a1 == 2240568 )
          return 0;
LABEL_123:
        v21 = v16 - 4;
        if ( v21 == 0 )
          return v2;
        v22 = v21 - 4;
        if ( v22 == 0 )
          return 3;
        v17 = v22 == 4;
        goto LABEL_126;
      }
      if ( a1 == 2240588 )
        return 0;
      if ( a1 != 2240592 )
      {
        if ( a1 == 2240596 )
          return v2;
        if ( a1 == 2240604 )
          return 0;
        v17 = a1 == 2240616;
LABEL_126:
        if ( v17 )
          return 3;
LABEL_213:
        WPP_RECORDER_SF_d(VmsIfrLog, 2, 20, 174, (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids, a1);
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v33,
          19,
          175,
          (__int64)&WPP_509c2b2c274037f91973a56934ba9094_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
        return 0;
      }
    }
    if ( (byte_1401EFEF1 == 0 || a2 == 0) && a2 != 0 )
      return 2;
    return 3;
  }
  if ( a1 <= 0x223500 )
  {
    if ( a1 == 2241792 )
      return v2;
    if ( a1 <= 0x223494 )
    {
      if ( a1 == 2241684 )
        return 0;
      if ( a1 <= 0x223460 )
      {
        if ( a1 == 2241632 )
          return v2;
        if ( a1 <= 0x223448 )
        {
          switch ( a1 )
          {
            case 0x223434u:
            case 0x223438u:
            case 0x223448u:
              return v2;
            case 0x223430u:
              return 0;
            default:
              break;
          }
          v20 = a1 - 2241596;
          if ( a1 == 2241596 )
            return v2;
          goto LABEL_58;
        }
        if ( a1 == 2241612 )
          return 0;
        v16 = a1 - 2241616;
        if ( a1 == 2241616 )
          return 3;
        goto LABEL_123;
      }
      if ( a1 > 0x22347C )
      {
        if ( a1 == 2241664 || a1 == 2241668 )
          return v2;
        if ( a1 == 2241672 )
          return 3;
        v24 = a1 - 2241676;
        if ( a1 == 2241676 )
          return 3;
        goto LABEL_187;
      }
      if ( a1 == 2241660 )
        return 0;
      if ( a1 == 2241636 || a1 == 2241640 )
        return 3;
      v23 = a1 - 2241644;
      if ( a1 == 2241644 )
        return 0;
LABEL_149:
      v6 = v23 - 4;
      if ( v6 == 0 )
        return v2;
      goto LABEL_186;
    }
    if ( a1 > 0x2234C8 )
    {
      if ( a1 > 0x2234E4 )
      {
        if ( a1 == 2241768 )
          return 0;
        v26 = a1 - 2241772;
        if ( a1 != 2241772 )
          goto LABEL_160;
        return 3;
      }
      switch ( a1 )
      {
        case 0x2234E4u:
        case 0x2234CCu:
          return 0;
        case 0x2234D0u:
        case 0x2234D4u:
          return v2;
        default:
          break;
      }
      v25 = a1 - 2241752;
      if ( a1 == 2241752 )
        return v2;
      goto LABEL_173;
    }
    if ( a1 == 2241736 )
      return v2;
    if ( a1 > 0x2234B0 )
    {
      if ( a1 == 2241716 )
        return v2;
      v23 = a1 - 2241720;
      if ( a1 == 2241720 )
        return v2;
      goto LABEL_149;
    }
    if ( a1 == 2241712 || a1 == 2241688 )
      return v2;
    if ( a1 == 2241692 )
      return 3;
    v4 = a1 - 2241696;
    if ( a1 == 2241696 )
      return 3;
LABEL_20:
    v5 = v4 - 4;
    if ( v5 == 0 )
      return 0;
    goto LABEL_209;
  }
  if ( a1 <= 0x223568 )
  {
    if ( a1 == 2241896 )
      return 0;
    if ( a1 <= 0x223534 )
    {
      if ( a1 == 2241844 )
        return v2;
      if ( a1 <= 0x22351C )
      {
        if ( a1 == 2241820 )
          return 0;
        if ( a1 == 2241796 )
          return 0;
        v15 = a1 - 2241800;
        if ( a1 == 2241800 )
          return 0;
        goto LABEL_170;
      }
      v19 = a1 - 2241824;
      if ( a1 == 2241824 )
        return 0;
      goto LABEL_184;
    }
    if ( a1 <= 0x223550 )
    {
      if ( a1 == 2241872 )
        return 0;
      if ( a1 == 2241848 )
        return v2;
      v19 = a1 - 2241852;
      if ( a1 == 2241852 )
        return 3;
      goto LABEL_184;
    }
    v18 = a1 == 2241876;
    v19 = a1 - 2241876;
LABEL_183:
    if ( v18 )
      return v2;
LABEL_184:
    v30 = v19 - 4;
    if ( v30 == 0 )
      return 0;
    v6 = v30 - 4;
    if ( v6 == 0 )
      return 0;
LABEL_186:
    v24 = v6 - 4;
    if ( v24 == 0 )
      return 0;
    goto LABEL_187;
  }
  if ( a1 > 0x2235A0 )
  {
    if ( a1 > 0x2235BC )
    {
      v31 = a1 == 2241984;
      v32 = a1 - 2241984;
      goto LABEL_206;
    }
    if ( a1 == 2241980 || a1 == 2241956 )
      return v2;
    if ( a1 != 2241960 )
    {
      if ( a1 == 2241964 )
        return v2;
      if ( a1 != 2241968 )
      {
        v9 = a1 - 2241972;
        if ( a1 != 2241972 )
          goto LABEL_211;
      }
    }
    return 3;
  }
  if ( a1 == 2241952 )
    return 0;
  if ( a1 <= 0x223588 )
  {
    switch ( a1 )
    {
      case 0x223588u:
        return v2;
      case 0x22356Cu:
      case 0x223570u:
        return 0;
      default:
        break;
    }
    v26 = a1 - 2241908;
    if ( a1 == 2241908 )
      return 0;
LABEL_160:
    v27 = v26 - 4;
    if ( v27 == 0 )
      return 0;
    v28 = v27 - 4;
    if ( v28 == 0 )
      return 0;
    v29 = v28 == 8;
    goto LABEL_212;
  }
  v31 = a1 == 2241932;
  v32 = a1 - 2241932;
LABEL_206:
  if ( !v31 )
  {
    v7 = v32 - 4;
    if ( v7 != 0 )
    {
LABEL_208:
      v5 = v7 - 4;
      if ( v5 == 0 )
        return v2;
      goto LABEL_209;
    }
  }
  return v2;
}

// ==================== 0x14004758c: LibIoctlFinalizeAndDeinitializeOperationEx ====================
__int64 __fastcall LibIoctlFinalizeAndDeinitializeOperationEx(__int64 a1)
{
  __int64 result; // rax

  if ( a1 != 0 )
  {
    LibIoctlPrivFinalizeOutputBuffer();
    LibIoctlDeinitializeOperation(a1);
    return (*((__int64 (__fastcall **)(__int64, const wchar_t *))off_1401ECA70 + 3))(
             3,
             L"<====== LibIoctlFinalizeAndDeinitializeOperationEx");
  }
  return result;
}

// ==================== 0x1400475d0: LibIoctlPrivFinalizeOutputBuffer ====================
__int64 __fastcall LibIoctlPrivFinalizeOutputBuffer(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // ecx
  unsigned int v6; // edi
  int v8; // eax
  unsigned int v9; // ecx

  *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 0;
  v4 = *(_DWORD *)(a1 + 8);
  v5 = *(_DWORD *)(a1 + 76);
  v6 = v5 - v4;
  if ( v4 >= 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
      LibIoctlHelperCopyRecordToLegacyBuffer(a1);
    else
      LibIoctlHelperCopyRecordToVersionedBuffer(a1);
    *(_QWORD *)(*(_QWORD *)a1 + 56LL) = v6;
  }
  else if ( v5 >= 4 )
  {
    **(_DWORD **)(a1 + 64) = v6;
    *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 4;
  }
  if ( a2 != 0 )
  {
    v8 = *(_DWORD *)(a1 + 12);
    if ( v8 < 0 )
    {
      v9 = *(_DWORD *)(a1 + 76) - v8;
      if ( v9 > v6 )
      {
        **(_DWORD **)(a1 + 64) = v9;
        *(_QWORD *)(*(_QWORD *)a1 + 56LL) = 4;
      }
    }
  }
  return (*((__int64 (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
           3,
           L"LibIoctlPrivFinalizeOutputBuffer: output buffer size=%d, ",
           *(_QWORD *)(*(_QWORD *)a1 + 56LL));
}

// ==================== 0x140047694: LibIoctlDeinitializeOperation ====================
__int64 __fastcall LibIoctlDeinitializeOperation(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-28h]
  int v4; // [rsp+40h] [rbp-18h]

  if ( a1 != 0 )
  {
    v4 = *(_DWORD *)(a1 + 76);
    v3 = *(_DWORD *)(a1 + 72);
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      3,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      v3,
      *(_QWORD *)(a1 + 64),
      v4);
    (*((void (__fastcall **)(__int64, const wchar_t *))off_1401ECA70 + 3))(3, L"<====== LibIoctlDeinitializeOperation");
    return LibIoctlHelperDeinitializeOperation(a1);
  }
  return result;
}

// ==================== 0x140047730: LibIoctlHelperDeinitializeOperation ====================
__int64 __fastcall LibIoctlHelperDeinitializeOperation(__int64 a1)
{
  void (*v2)(void); // rsi
  __int64 **v3; // rcx
  __int64 *v4; // rbp
  __int64 v5; // rbx

  v2 = *((void (**)(void))off_1401ECA70 + 2);
  if ( *(_QWORD *)(a1 + 56) != 0 )
  {
    (*((void (**)(void))off_1401ECA70 + 2))();
    *(_QWORD *)(a1 + 56) = 0;
    *(_DWORD *)(a1 + 72) = 0;
  }
  v3 = *(__int64 ***)(a1 + 32);
  if ( v3 != nullptr )
  {
    do
    {
      v4 = *v3;
      while ( v3[3] != nullptr )
      {
        v5 = *v3[3];
        v2();
        *(_QWORD *)(*(_QWORD *)(a1 + 32) + 24LL) = v5;
        v3 = *(__int64 ***)(a1 + 32);
      }
      v2();
      *(_QWORD *)(a1 + 32) = v4;
      v3 = (__int64 **)v4;
    }
    while ( v4 != nullptr );
  }
  return ((__int64 (__fastcall *)(__int64))v2)(a1);
}

// ==================== 0x1400477d4: LibIoctlHelperCopyRecordToVersionedBuffer ====================
void __fastcall LibIoctlHelperCopyRecordToVersionedBuffer(__int64 a1)
{
  unsigned int v1; // r13d
  __int64 *v2; // rdi
  unsigned int v3; // ebp
  _DWORD *v4; // rsi
  _QWORD *v5; // rax
  int v6; // ecx
  unsigned int v7; // edx
  _DWORD *v8; // r8
  __int64 *v9; // r14
  __int64 v10; // r12
  unsigned int v11; // r15d
  _DWORD *v12; // [rsp+50h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 76);
  v2 = *(__int64 **)(a1 + 32);
  v3 = v1;
  v4 = *(_DWORD **)(a1 + 64);
  while ( v2 != nullptr )
  {
    if ( v3 < 0x24 )
      goto LABEL_14;
    v5 = (_QWORD *)v2[3];
    if ( v5 != nullptr )
    {
      v6 = 0;
      do
      {
        v5 = (_QWORD *)*v5;
        ++v6;
      }
      while ( v5 != nullptr );
      *v4 = 281497261;
      v7 = 4 * v6 + 36;
      v4[2] = v7;
      v8 = v4;
      v4[1] = 1;
      v4[3] = 1;
      v4[4] = *((_DWORD *)v2 + 2);
      v4[5] = *((_DWORD *)v2 + 3);
      v4[6] = *((_DWORD *)v2 + 4);
      v4[7] = v6;
      v4[8] = 36;
      v12 = v4;
      if ( v3 < v7 )
      {
LABEL_14:
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"LibIoctlHelperCopyRecordToVersionedBuffer: Failed to copy data to buffer (buffer too small). BufferSize=%d",
          v1);
        return;
      }
      v9 = (__int64 *)v2[3];
      v3 -= v7;
      v4 = (_DWORD *)((char *)v4 + v7);
      v10 = 0;
      while ( v9 != nullptr )
      {
        v8[v10 + 9] = *((_DWORD *)v9 + 2);
        v11 = *((_DWORD *)v2 + 4) + *((_DWORD *)v9 + 2);
        if ( v3 < v11 )
          goto LABEL_14;
        if ( v11 != 0 )
        {
          memmove(v4, (char *)v9 + 12, v11);
          v8 = v12;
          v4 = (_DWORD *)((char *)v4 + v11);
          v3 -= v11;
        }
        v9 = (__int64 *)*v9;
        v10 = (unsigned int)(v10 + 1);
      }
    }
    v2 = (__int64 *)*v2;
  }
}

// ==================== 0x140047918: LibIoctlHelperCopyRecordToLegacyBuffer ====================
__int64 __fastcall LibIoctlHelperCopyRecordToLegacyBuffer(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // r13
  unsigned int v4; // r12d
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 *v8; // rsi
  __int64 *v9; // r15
  unsigned int v10; // ebp
  _QWORD *i; // rax
  unsigned int v12; // edi
  unsigned int v13; // ebx
  char *v14; // rdx
  unsigned int v15; // ecx
  unsigned int v16; // eax
  char *v17; // rdx
  unsigned int v18; // eax
  __int64 v19; // r9
  const wchar_t *v20; // rdx
  __int64 v21; // rax
  unsigned int v22; // ecx
  unsigned int v23; // eax
  int v24; // r9d
  __int64 v25; // [rsp+20h] [rbp-98h]
  __int64 v26; // [rsp+20h] [rbp-98h]
  int v27; // [rsp+50h] [rbp-68h]
  unsigned int v28; // [rsp+54h] [rbp-64h]
  __int64 v29; // [rsp+58h] [rbp-60h]
  char *v30; // [rsp+60h] [rbp-58h]
  unsigned int v31; // [rsp+C0h] [rbp+8h]
  unsigned int v32; // [rsp+C8h] [rbp+10h]
  size_t Size; // [rsp+D0h] [rbp+18h] BYREF
  size_t v34; // [rsp+D8h] [rbp+20h] BYREF

  v1 = *(_DWORD *)(a1 + 76);
  LODWORD(Size) = 0;
  LODWORD(v34) = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v31 = 0;
  v32 = v1;
  v30 = *(char **)(a1 + 64);
  memset(v30, 0, v1);
  v4 = 0;
  v5 = 0;
LABEL_2:
  v27 = v5;
  if ( (unsigned int)v5 >= 2 )
    return LibIoctlHelperPrivConvertError(v31);
  v7 = 5 * v5;
  v29 = 5 * v5;
  if ( *(_DWORD *)(v3 + 20 * v5 + 64) == 0 )
    return LibIoctlHelperPrivConvertError(v31);
  v8 = *(__int64 **)(a1 + 32);
  while ( 1 )
  {
    if ( v8 == nullptr )
    {
LABEL_23:
      v5 = (unsigned int)(v5 + 1);
      goto LABEL_2;
    }
    if ( *((_DWORD *)v8 + 2) == *(_DWORD *)(v3 + 4 * v7 + 64) )
      break;
    v8 = (__int64 *)*v8;
    v7 = 5 * v5;
  }
  v9 = (__int64 *)v8[3];
  v10 = 0;
  for ( i = v9; i != nullptr; ++v10 )
    i = (_QWORD *)*i;
  v28 = v10;
  while ( 1 )
  {
    if ( v9 == nullptr )
    {
      LODWORD(v5) = v27;
      goto LABEL_23;
    }
    v31 = LibIoctlHelperCalculateSizeInLegacyBuffer(a1, (_DWORD)v8, (_DWORD)v9, (unsigned int)&Size, (__int64)&v34);
    if ( v31 != 0 )
      return LibIoctlHelperPrivConvertError(v31);
    v12 = Size;
    if ( (_DWORD)Size != -2 )
    {
      v13 = v34;
      if ( (_DWORD)v34 != -2 )
        goto LABEL_15;
      v1 = v32;
    }
    v21 = (unsigned int)(v27 + 1);
    if ( (unsigned int)v21 < 2 && *(_DWORD *)(v3 + 20 * v21 + 64) != 0 )
      break;
    v22 = *(_DWORD *)(v3 + 4 * v29 + 76);
    if ( v22 != -1 )
    {
      if ( v28 != v22 )
      {
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          2,
          L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy numElements (%d) is not same as record info (%d)",
          v22,
          v28);
        v22 = *(_DWORD *)(v3 + 4 * v29 + 76);
        v28 = v22;
      }
      if ( v10 >= v22 )
        v10 = v22;
    }
    v23 = (v1 - v4) / v10;
    if ( v12 == -2 )
    {
      v12 = v23;
      LODWORD(Size) = v23;
      v13 = 0;
    }
    else
    {
      if ( v12 > v23 )
      {
        v31 = 4;
        LODWORD(v25) = 4;
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. fixedSize(%d) > maxElementSize(%d), error=%d",
          v12,
          v23,
          v25);
        goto LABEL_31;
      }
      v13 = v23 - v12;
    }
    v24 = *((_DWORD *)v8 + 4);
    LODWORD(v34) = v13;
    if ( v12 != v24 )
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
        2,
        L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy fixedSize (%d) is not same as record fixedSize (%d)",
        v12);
    if ( v13 != *((_DWORD *)v9 + 2) )
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
        2,
        L"LibIoctlHelperCopyRecordToLegacyBuffer: legacy variableBufferSize (%d) is not same as element's variableBufferSize (%d)",
        v13);
    --v10;
LABEL_15:
    v14 = (char *)v9 + 12;
    if ( v12 != 0 )
    {
      v15 = v32;
      if ( v4 + v12 > v32 )
      {
        v19 = v12;
        v31 = 4;
        v20 = L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. fixedSize exceeds buffer size. OffsetFrom"
               "Start=%d, fixedSize=%d, bufferSize=%d, error=%d";
LABEL_30:
        (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64, unsigned int, int))off_1401ECA70 + 3))(
          1,
          v20,
          v4,
          v19,
          v15,
          4);
LABEL_31:
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
        LODWORD(v26) = *((_DWORD *)v8 + 4);
        goto LABEL_32;
      }
      v16 = *((_DWORD *)v8 + 4);
      if ( v12 < v16 )
        v16 = v12;
      memmove(&v30[v4], v14, v16);
      v14 = (char *)v9 + 12;
    }
    v4 += v12;
    v17 = &v14[*((unsigned int *)v8 + 4)];
    if ( v13 != 0 )
    {
      v15 = v32;
      if ( v4 + v13 > v32 )
      {
        v19 = v13;
        v31 = 4;
        v20 = L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. variableBufferSize exceeds buffer size. O"
               "ffsetFromStart=%d, variableBufferSize=%d, bufferSize=%d, error=%d";
        goto LABEL_30;
      }
      v18 = *((_DWORD *)v9 + 2);
      if ( v13 < v18 )
        v18 = v13;
      memmove(&v30[v4], v17, v18);
    }
    v9 = (__int64 *)*v9;
    v4 += v13;
    v1 = v32;
  }
  v31 = 4;
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"LibIoctlHelperCopyRecordToLegacyBuffer: invalid legacy database. Record with LIB_IOCTL_LEGACY_BUFFER_SIZE is not las"
     "t record. error=%d");
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
    a1,
    (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
    *(_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 56),
    *(_DWORD *)(a1 + 72),
    *(_QWORD *)(a1 + 64),
    *(_DWORD *)(a1 + 76));
  LODWORD(v26) = *((_DWORD *)v8 + 4);
LABEL_32:
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
    *((unsigned int *)v8 + 2),
    *((unsigned int *)v8 + 3),
    v26);
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"ElementVariableBufferSize=%d",
    *((unsigned int *)v9 + 2));
  return LibIoctlHelperPrivConvertError(v31);
}

// ==================== 0x140047d94: LibIoctlGetArrayRecordInfoEx ====================
__int64 __fastcall LibIoctlGetArrayRecordInfoEx(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  unsigned int RecordInfoFromLegacyBuffer; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+38h] [rbp-20h]

  if ( a1 != 0 && a5 != 0 && a6 != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
      RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(a1, a6, a3, a4, a5, a6, 0, 0);
    else
      RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetVersionedArrayRecordInfo(a1, a6, a3, a4, a5, a6, 0);
    v7 = RecordInfoFromLegacyBuffer;
  }
  else
  {
    v7 = 3;
    v9 = 3;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlGetArrayRecordInfoEx: Invalid parameter. OperationContext=%p, RecordType=%d, RecordVersion=%p, FixedSize=%"
       "p, NumElements=%p, error=%d",
      a1,
      a3,
      a4,
      a5,
      a6,
      v9);
  }
  return LibIoctlHelperPrivConvertError(v7);
}

// ==================== 0x140047e40: LibIoctlAddRecordEx ====================
__int64 __fastcall LibIoctlAddRecordEx(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        _QWORD *a6)
{
  _QWORD *v6; // r14
  __int64 v7; // r15
  _QWORD *v12; // rsi
  int v13; // edi
  __int64 v14; // r9
  __int64 v15; // rbx
  void (**v16)(__int64, const wchar_t *, ...); // rax
  int v18; // [rsp+20h] [rbp-58h]
  __int64 v19; // [rsp+20h] [rbp-58h]
  int v20; // [rsp+28h] [rbp-50h]
  int v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+80h] [rbp+8h] BYREF

  v6 = a6;
  v7 = 0;
  if ( a1 != 0 && a6 != nullptr )
  {
    v12 = (_QWORD *)(a1 + 48);
    v7 = *(_QWORD *)(a1 + 48);
    v13 = LibIoctlHelperAddArrayRecord();
    if ( v13 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) == 0 )
        *(_DWORD *)(a1 + 8) -= 36;
      v18 = a4;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        3,
        L"LibIoctlAddArrayRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d",
        a2,
        a3,
        v18);
      v22 = 0;
      v13 = LibIoctlHelperAddArrayRecordElement(a1, a5, &v22);
      if ( v13 >= 0 )
      {
        LOBYTE(v14) = 1;
        v13 = LibIoctlPrivReserveArrayElement(a1, v22, *v12, v14);
        if ( v13 >= 0 )
        {
          v15 = v22 + 12;
          (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
            3,
            L"LibIoctlAddArrayRecordElement: VariableBufferSize=%d",
            a5);
          v16 = (void (**)(__int64, const wchar_t *, ...))off_1401ECA70;
          v20 = a5;
          *v6 = v15;
          LODWORD(v19) = a4;
          v16[3](
            3,
            L"LibIoctlAddRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d VariableBufferSize=%d",
            a2,
            a3,
            v19,
            v20);
        }
      }
    }
    goto LABEL_10;
  }
  v13 = -1073741811;
  v21 = -1073741811;
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"LibIoctlAddRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d, Record=%p, status=%x",
    a1,
    a2,
    a6,
    v21);
  v12 = (_QWORD *)(a1 + 48);
  if ( a1 != 0 )
LABEL_10:
    *v12 = v7;
  return (unsigned int)v13;
}

// ==================== 0x140047fe0: LibIoctlGetRecordEx ====================
__int64 __fastcall LibIoctlGetRecordEx(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int *a4,
        _DWORD *a5,
        int *a6,
        __int64 a7)
{
  __int64 v7; // r12
  unsigned int v8; // ebx
  _DWORD *v9; // r15
  unsigned int RecordInfoFromLegacyBuffer; // eax
  int v14; // edx
  int ArrayRecordElement; // esi
  int *v16; // r13
  int v17; // ecx
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+20h] [rbp-58h]
  __int64 v21; // [rsp+28h] [rbp-50h]
  __int64 v22; // [rsp+30h] [rbp-48h]
  unsigned int v23; // [rsp+88h] [rbp+10h] BYREF

  v7 = a7;
  v8 = 0;
  v9 = a5;
  v23 = 0;
  if ( a1 != 0 && a5 != nullptr && a7 != 0 )
  {
    if ( *(_QWORD *)(a1 + 24) != 0 )
      RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(
                                     a1,
                                     a2,
                                     a3,
                                     (_DWORD)a4,
                                     (__int64)a5,
                                     (__int64)&v23,
                                     0,
                                     0);
    else
      RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetVersionedArrayRecordInfo(
                                     a1,
                                     a2,
                                     a3,
                                     (_DWORD)a4,
                                     (__int64)a5,
                                     (__int64)&v23,
                                     0);
    ArrayRecordElement = LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
    if ( ArrayRecordElement >= 0 )
    {
      if ( v23 == 1 )
      {
        v16 = a6;
        ArrayRecordElement = LibIoctlGetArrayRecordElementEx(a1, v14, a3, 0, (__int64)a6, v7);
        if ( v16 != nullptr )
          v17 = *v16;
        else
          v17 = 0;
        if ( a4 != nullptr )
          v8 = *a4;
        LODWORD(v21) = v17;
        LODWORD(v20) = *v9;
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          3,
          L"LibIoctlGetRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d, VariableBufferSize=%d, Record=%p",
          a3,
          v8,
          v20,
          v21,
          v7);
      }
      else
      {
        ArrayRecordElement = -1073741275;
        LODWORD(v19) = -1073741275;
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"LibIoctlGetRecordEx: Found more than 1 element (%d) for the record RecordType=%d, status=%x",
          v23,
          a3,
          v19);
        LODWORD(v22) = *(_DWORD *)(a1 + 72);
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          v22,
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
      }
    }
  }
  else
  {
    ArrayRecordElement = -1073741811;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlGetRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d, RecordVersion=%p, FixedSize=%p, Record=%p, status=%x",
      a1,
      a3,
      a4,
      a5,
      a7,
      -1073741811);
  }
  return (unsigned int)ArrayRecordElement;
}

// ==================== 0x1400481f0: LibIoctlAddArrayRecordElement ====================
__int64 __fastcall LibIoctlAddArrayRecordElement(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v4; // ebp
  int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // r14
  int v10; // [rsp+20h] [rbp-28h]
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  v4 = a2;
  if ( a1 != 0 && a3 != nullptr )
  {
    v6 = LibIoctlHelperAddArrayRecordElement(a1, a2, &v11);
    if ( v6 >= 0 )
    {
      v8 = v11;
      LOBYTE(v7) = 1;
      v6 = LibIoctlPrivReserveArrayElement(a1, v11, *(_QWORD *)(a1 + 48), v7);
      if ( v6 >= 0 )
      {
        *a3 = v8 + 12;
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          3,
          L"LibIoctlAddArrayRecordElement: VariableBufferSize=%d",
          v4);
      }
    }
  }
  else
  {
    v6 = -1073741811;
    v10 = -1073741811;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlAddArrayRecordElement: Invalid parameter. OperationContext=%p, RecordElement=%p, status=%x",
      a1,
      a3,
      v10);
  }
  return (unsigned int)v6;
}

// ==================== 0x1400482b8: LibIoctlAddArrayRecordEx ====================
__int64 __fastcall LibIoctlAddArrayRecordEx(__int64 a1, unsigned int a2, unsigned int a3, int a4)
{
  int v8; // edi

  if ( a1 != 0 )
  {
    v8 = LibIoctlHelperAddArrayRecord();
    if ( v8 >= 0 )
    {
      if ( *(_QWORD *)(a1 + 24) == 0 )
        *(_DWORD *)(a1 + 8) -= 36;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        3,
        L"LibIoctlAddArrayRecordEx: RecordType=%d, RecordVersion=%d, FixedSize=%d",
        a2,
        a3,
        a4);
    }
  }
  else
  {
    v8 = -1073741811;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlAddArrayRecordEx: Invalid parameter. OperationContext=%p, RecordType=%d, status=%x",
      0,
      a2,
      -1073741811);
  }
  return (unsigned int)v8;
}

// ==================== 0x140048370: LibIoctlHelperAddArrayRecord ====================
__int64 __fastcall LibIoctlHelperAddArrayRecord(__int64 a1, unsigned int a2, int a3, int a4)
{
  unsigned int v5; // ebx
  __int64 v9; // rax
  int v11; // [rsp+30h] [rbp-28h]
  int v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  v9 = (*((__int64 (__fastcall **)(__int64))off_1401ECA70 + 1))(40);
  if ( v9 != 0 )
  {
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(v9 + 20) = 0;
    *(_DWORD *)(v9 + 28) = 0;
    *(_DWORD *)(v9 + 8) = a2;
    *(_DWORD *)(v9 + 12) = a3;
    *(_DWORD *)(v9 + 16) = a4;
    *(_QWORD *)(v9 + 32) = v9 + 24;
    **(_QWORD **)(a1 + 40) = v9;
    *(_QWORD *)(a1 + 40) = v9;
    *(_QWORD *)v9 = 0;
    *(_QWORD *)(a1 + 48) = v9;
  }
  else
  {
    v5 = 2;
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
      1,
      L"LibIoctlHelperAddArrayRecord: Fail to allocate memory for temp record for RecordType=%d, error=%d",
      a2);
    v12 = *(_DWORD *)(a1 + 76);
    v11 = *(_DWORD *)(a1 + 72);
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      v11,
      *(_QWORD *)(a1 + 64),
      v12);
  }
  return LibIoctlHelperPrivConvertError(v5);
}

// ==================== 0x14004848c: LibIoctlInitializeOperation ====================
__int64 __fastcall LibIoctlInitializeOperation(_QWORD *a1, _QWORD *a2)
{
  _DWORD *v2; // rbx
  _QWORD *v3; // r13
  _DWORD *v5; // r15
  unsigned int v6; // esi
  __int64 v7; // r12
  unsigned int v8; // ebp
  _DWORD *v9; // rax
  int v10; // ebp
  int v11; // ecx
  int v12; // esi
  PVOID v13; // rsi
  PVOID v14; // r14
  unsigned int v15; // eax
  void *v16; // rax
  unsigned int v17; // ecx
  void (__fastcall **v18)(__int64, const wchar_t *); // rax
  const wchar_t *v20; // rdx
  int v21; // esi
  __int64 v22; // rcx
  __int64 v23; // rcx

  v2 = nullptr;
  v3 = a2;
  if ( g_LibIoctlLibraryContext == 0 )
  {
    v10 = -1073741262;
    v20 = L"LibIoctlInitializeOperation: Library not initialized";
LABEL_20:
    (*((void (__fastcall **)(__int64, const wchar_t *))off_1401ECA70 + 3))(1, v20);
    goto LABEL_14;
  }
  if ( a2 == nullptr )
  {
    v10 = -1073741811;
    v20 = L"LibIoctlInitializeOperation: NULL OperationContext";
    goto LABEL_20;
  }
  if ( a1 == nullptr )
  {
    v10 = -1073741811;
    v20 = L"LibIoctlInitializeOperation: NULL IRP";
    goto LABEL_20;
  }
  v5 = (_DWORD *)a1[23];
  LOBYTE(a2) = 1;
  v6 = v5[6];
  v7 = (*((__int64 (__fastcall **)(_QWORD, _QWORD *))off_1401ECA70 + 4))(v6, a2);
  v8 = 0;
  v9 = (_DWORD *)(*((__int64 (__fastcall **)(__int64))off_1401ECA70 + 1))(80);
  v2 = v9;
  if ( v9 != nullptr )
  {
    memset(v9, 0, 0x50u);
    v2[4] = v6;
    *((_QWORD *)v2 + 5) = v2 + 8;
    if ( v7 != 0 && *((_QWORD *)off_1401ECA70 + 4) == 0 )
    {
      v8 = 4;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperInitializeOperation: IsLegacy specified, but DispatchTable->GetLegacyInfo is NULL. error=%d",
        4);
      (*((void (__fastcall **)(_DWORD *))off_1401ECA70 + 2))(v2);
      v2 = nullptr;
    }
  }
  else
  {
    v8 = 2;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlHelperInitializeOperation: Fail to allocate memory for operation context (size=%d). error=%d",
      80,
      2);
  }
  v10 = LibIoctlHelperPrivConvertError(v8);
  if ( v10 < 0 )
    goto LABEL_33;
  *(_QWORD *)v2 = a1;
  a1[7] = 0;
  v2[18] = v5[4];
  v11 = v5[2];
  v2[19] = v11;
  v2[2] = v11;
  v2[3] = v11;
  *((_QWORD *)v2 + 3) = v7;
  v12 = v6 & 3;
  if ( v12 != 0 )
  {
    v21 = v12 - 1;
    if ( v21 != 0 )
    {
      if ( v21 == 1 )
      {
        v22 = a1[1];
        v13 = nullptr;
        if ( (*(_BYTE *)(v22 + 10) & 5) != 0 )
          v14 = *(PVOID *)(v22 + 24);
        else
          v14 = MmMapLockedPagesSpecifyCache((PMDL)v22, 0, MmCached, nullptr, 0, 0x40000010u);
        goto LABEL_9;
      }
      v13 = nullptr;
    }
    else
    {
      v23 = a1[1];
      if ( (*(_BYTE *)(v23 + 10) & 5) != 0 )
        v13 = *(PVOID *)(v23 + 24);
      else
        v13 = MmMapLockedPagesSpecifyCache((PMDL)v23, 0, MmCached, nullptr, 0, 0x40000010u);
    }
    v14 = nullptr;
  }
  else
  {
    v13 = (PVOID)a1[3];
    v14 = v13;
  }
LABEL_9:
  *((_QWORD *)v2 + 7) = 0;
  v15 = v2[18];
  if ( v15 == 0 || v13 == nullptr )
    goto LABEL_13;
  v16 = (void *)(*((__int64 (__fastcall **)(_QWORD))off_1401ECA70 + 1))(v15);
  v17 = v2[18];
  *((_QWORD *)v2 + 7) = v16;
  if ( v16 != nullptr )
  {
    memmove(v16, v13, v17);
LABEL_13:
    v18 = (void (__fastcall **)(__int64, const wchar_t *))off_1401ECA70;
    *((_QWORD *)v2 + 8) = v14;
    v18[3](3, L"=====> LibIoctlInitializeOperation");
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      3,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      v2,
      (v2[4] >> 2) & 0xFFF,
      *((_QWORD *)v2 + 3),
      *((_QWORD *)v2 + 7),
      v2[18],
      *((_QWORD *)v2 + 8),
      v2[19]);
    goto LABEL_14;
  }
  v10 = -1073741801;
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"LibIoctlInitializeOperation: Failed to allocate input buffer of size %d. status=%x",
    v17,
    3221225495LL);
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
    v2,
    (v2[4] >> 2) & 0xFFF,
    *((_QWORD *)v2 + 3),
    *((_QWORD *)v2 + 7),
    v2[18],
    *((_QWORD *)v2 + 8),
    v2[19]);
LABEL_33:
  if ( v2 != nullptr )
  {
    if ( *((_QWORD *)v2 + 7) != 0 )
      (*((void (**)(void))off_1401ECA70 + 2))();
    (*((void (__fastcall **)(_DWORD *))off_1401ECA70 + 2))(v2);
    v2 = nullptr;
  }
LABEL_14:
  *v3 = v2;
  return (unsigned int)v10;
}

// ==================== 0x140048848: LibIoctlHelperAddArrayRecordElement ====================
__int64 __fastcall LibIoctlHelperAddArrayRecordElement(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v3; // rax
  unsigned int v4; // esi
  _DWORD *v8; // rbx
  unsigned int v9; // r12d
  _DWORD *v10; // rax
  __int64 v11; // rdx

  v3 = *(_QWORD *)(a1 + 48);
  v4 = 0;
  v8 = nullptr;
  if ( v3 != 0 )
  {
    v9 = a2 + *(_DWORD *)(v3 + 16) + 16;
    v10 = (_DWORD *)(*((__int64 (__fastcall **)(_QWORD))off_1401ECA70 + 1))(v9);
    v11 = *(_QWORD *)(a1 + 48);
    v8 = v10;
    if ( v10 != nullptr )
    {
      **(_QWORD **)(v11 + 32) = v10;
      *(_QWORD *)(*(_QWORD *)(a1 + 48) + 32LL) = v10;
      memset(v10, 0, v9);
      v8[2] = a2;
    }
    else
    {
      v4 = 2;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperAddArrayRecordElement: Failed to allocate memory for array element, size=%d, RecordType=%d, error=%d",
        v9,
        *(unsigned int *)(v11 + 8),
        2);
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
    }
  }
  else
  {
    v4 = 1;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlHelperAddArrayRecordElement: Failed to find in-progress array operation. error=%d",
      1);
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 76));
  }
  *a3 = v8;
  return LibIoctlHelperPrivConvertError(v4);
}

// ==================== 0x1400489e4: LibIoctlHelperPrivConvertError ====================
__int64 __fastcall LibIoctlHelperPrivConvertError(int a1)
{
  switch ( a1 )
  {
    case 0:
      return 0;
    case 1:
      return 3221226021LL;
    case 2:
      return 3221225495LL;
    case 3:
      return 3221225485LL;
    case 4:
      return 3221226034LL;
    case 5:
      return 3222863962LL;
    default:
      return 3221225473LL;
  }
}

// ==================== 0x140048a38: LibIoctlPrivReserveArrayElement ====================
__int64 __fastcall LibIoctlPrivReserveArrayElement(__int64 a1, __int64 a2, unsigned int *a3, unsigned __int8 a4)
{
  int v4; // ebx
  unsigned int v5; // ebp
  unsigned int v6; // r12d
  unsigned __int64 v10; // rsi
  bool v11; // sf
  __int64 v12; // rax
  void (*v14)(__int64, const wchar_t *, ...); // rax
  void (*v15)(__int64, const wchar_t *, ...); // rax
  __int64 v16; // [rsp+20h] [rbp-58h]
  __int64 v17; // [rsp+28h] [rbp-50h]
  unsigned int v18; // [rsp+80h] [rbp+8h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+20h] BYREF

  v18 = 0;
  v4 = 0;
  v19 = 0;
  v5 = 0;
  v6 = a4;
  v10 = -(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( *(_QWORD *)(a1 + 24) == 0 )
  {
    v5 = *(_DWORD *)(a2 + 8) + a3[4] + 4;
LABEL_3:
    v11 = (int)(*(_DWORD *)(v10 + a1 + 12) - v5) < 0;
    *(_DWORD *)(v10 + a1 + 12) -= v5;
    if ( v11 )
    {
      v12 = *(_QWORD *)(a1 + 24);
      v4 = -2147483643;
      if ( v12 != 0 && *(_BYTE *)(v12 + 8) != 0 )
        v4 = -1073741789;
    }
    goto LABEL_5;
  }
  v4 = LibIoctlHelperCalculateSizeInLegacyBuffer(a1, (_DWORD)a3, a2, (unsigned int)&v18, (__int64)&v19);
  if ( v4 < 0 )
    goto LABEL_5;
  if ( v18 != -1 && v19 != -1 )
  {
    if ( v18 == -2 || v19 == -2 )
      v5 = *(_DWORD *)(v10 + a1 + 12);
    else
      v5 = v19 + v18;
    goto LABEL_3;
  }
  v4 = -1073741595;
  LODWORD(v16) = -1073741595;
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"LibIoctlPrivReserveArrayElement: Invalid value returned by LibIoctlHelperCalculateSizeInLegacyBuffer. fixedSize=%d, "
     "variableBufferSize=%d, status=%x",
    v18,
    v19,
    v16);
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    1,
    L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
    a1,
    (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
    *(_QWORD *)(a1 + 24),
    *(_QWORD *)(a1 + 56),
    *(_DWORD *)(a1 + 72),
    *(_QWORD *)(a1 + 64),
    *(_DWORD *)(a1 + 76));
  v14 = *((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3);
  if ( a3 != nullptr )
  {
    LODWORD(v16) = a3[4];
    v14(1, L"RecordType=%d, RecordVersion=%d, FixedSize=%d", a3[2], a3[3], v16);
  }
  else
  {
    v14(1, L"NULL record");
  }
  v15 = *((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3);
  if ( a2 != 0 )
    v15(1, L"ElementVariableBufferSize=%d", *(unsigned int *)(a2 + 8));
  else
    v15(1, L"NULL Element");
LABEL_5:
  LODWORD(v17) = v4;
  LODWORD(v16) = *(_DWORD *)(v10 + a1 + 12);
  (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
    3,
    L"LibIoctlPrivReserveArrayElement(ElementAddedToBuffer=%d): bufferSizeNeeded=%d, remainingOutputBufferSize=%d, status=%x",
    v6,
    v5,
    v16,
    v17);
  return (unsigned int)v4;
}

// ==================== 0x140048c64: LibIoctlHelperPrivGetVersionedArrayRecordInfo ====================
__int64 __fastcall LibIoctlHelperPrivGetVersionedArrayRecordInfo(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        _DWORD *a5,
        _DWORD *a6,
        _QWORD *a7)
{
  int v7; // eax
  unsigned int v8; // edi
  _DWORD *v9; // rbx
  unsigned int v10; // esi
  unsigned int RecordSize; // eax

  v7 = *(_DWORD *)(a1 + 72);
  v8 = 0;
  v9 = *(_DWORD **)(a1 + 56);
  v10 = 0xFFFFFFFF;
  if ( v7 == -1 || (v10 = *(_DWORD *)(a1 + 72), v7 != 0) )
  {
    while ( 1 )
    {
      if ( v10 <= 0x24 || v10 < 4 * (unsigned __int64)(unsigned int)v9[7] + 36 )
      {
LABEL_14:
        v8 = 1;
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          2,
          L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: RecordType=%d not found in buffer",
          a3);
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          2,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
        return v8;
      }
      RecordSize = LibIoctlHelperPrivGetRecordSize(v9);
      if ( RecordSize == 0 )
      {
        (*((void (__fastcall **)(__int64, const wchar_t *))off_1401ECA70 + 3))(
          1,
          L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: Buffer contains record of size 0");
        return 4;
      }
      if ( v10 < RecordSize )
        goto LABEL_14;
      if ( v9[3] == 1 && v9[4] == a3 )
        break;
      v9 = (_DWORD *)((char *)v9 + RecordSize);
      v10 -= RecordSize;
    }
    if ( a4 != nullptr )
      *a4 = v9[5];
    *a5 = v9[6];
    *a6 = v9[7];
    if ( a7 != nullptr )
      *a7 = v9;
  }
  else
  {
    return 1;
  }
  return v8;
}

// ==================== 0x140048df8: LibIoctlHelperPrivGetRecordSize ====================
__int64 __fastcall LibIoctlHelperPrivGetRecordSize(unsigned int *a1)
{
  __int64 v1; // r10
  unsigned int v2; // ebx
  __int64 v3; // rdx
  unsigned __int64 v4; // r8
  int *v5; // rax
  int v6; // edx

  v1 = a1[7];
  v2 = 0;
  v3 = a1[8];
  v4 = a1[2];
  if ( v3 + 4 * v1 > v4 )
  {
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlHelperPrivGetRecordSize: Invalid record header format. HeaderSize=%d, VariableBufferSizeArrayOffset=%d, NumElements=%d",
      v4,
      (unsigned int)v3,
      a1[7]);
  }
  else
  {
    v5 = (int *)((char *)a1 + v3);
    v2 = a1[2];
    if ( (_DWORD)v1 != 0 )
    {
      do
      {
        v6 = *v5++;
        v2 += a1[6] + v6;
        --v1;
      }
      while ( v1 != 0 );
    }
  }
  return v2;
}

// ==================== 0x140048e6c: LibIoctlGetArrayRecordElementEx ====================
__int64 __fastcall LibIoctlGetArrayRecordElementEx(
        __int64 a1,
        int a2,
        unsigned int a3,
        unsigned int a4,
        _DWORD *a5,
        char **a6)
{
  __int64 v8; // r15
  char **v9; // r12
  bool v10; // zf
  unsigned int *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  unsigned int RecordSize; // eax
  unsigned int v15; // r9d
  int RecordInfoFromLegacyBuffer; // edi
  char *v17; // rcx
  char *v18; // rdx
  _DWORD *v19; // rcx
  int v21; // eax
  int *v22; // r9
  __int64 v23; // r10
  char *v24; // r11
  int v25; // ecx
  __int64 v26; // [rsp+30h] [rbp-30h]
  int v27; // [rsp+50h] [rbp-10h] BYREF
  char v28; // [rsp+54h] [rbp-Ch] BYREF
  unsigned int *v29; // [rsp+58h] [rbp-8h] BYREF
  int v30; // [rsp+90h] [rbp+30h] BYREF
  unsigned int v31; // [rsp+98h] [rbp+38h] BYREF

  v30 = 0;
  v27 = 0;
  v31 = 0;
  v8 = a4;
  if ( a1 == 0 || (v9 = a6, a6 == nullptr) )
  {
    RecordInfoFromLegacyBuffer = 3;
    return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
  }
  v10 = *(_QWORD *)(a1 + 24) == 0;
  v11 = *(unsigned int **)(a1 + 56);
  v29 = v11;
  if ( !v10 )
  {
    RecordInfoFromLegacyBuffer = LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(
                                   a1,
                                   a2,
                                   a3,
                                   (unsigned int)&v28,
                                   (__int64)&v27,
                                   (__int64)&v31,
                                   (__int64)&v30,
                                   (__int64)&v29);
    if ( RecordInfoFromLegacyBuffer != 0 )
      return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
    if ( (unsigned int)v8 >= v31 )
    {
      RecordInfoFromLegacyBuffer = 1;
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
        1,
        L"LibIoctlGetArrayRecordElementEx: request for element index (%d) exceeding numElements(%d) for RecordType=%d, error=%d",
        (unsigned int)v8);
      LODWORD(v26) = *(_DWORD *)(a1 + 72);
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        v26,
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
    }
    v21 = v30;
    *v9 = (char *)v29 + (unsigned int)(v8 * (v30 + v27));
    v19 = a5;
    if ( a5 == nullptr )
      return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
LABEL_32:
    *v19 = v21;
    return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
  }
  v12 = *(_DWORD *)(a1 + 72);
  v13 = 0xFFFFFFFF;
  if ( v12 != -1 )
  {
    v13 = *(_DWORD *)(a1 + 72);
    if ( v12 == 0 )
    {
LABEL_18:
      RecordInfoFromLegacyBuffer = 1;
      return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
    }
  }
  while ( 1 )
  {
    if ( v13 <= 0x24 || v13 < 4 * (unsigned __int64)v11[7] + 36 )
    {
LABEL_17:
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        2,
        L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: RecordType=%d not found in buffer",
        a3);
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        2,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      goto LABEL_18;
    }
    RecordSize = LibIoctlHelperPrivGetRecordSize(v11);
    if ( RecordSize == 0 )
    {
      (*((void (__fastcall **)(__int64, const wchar_t *))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperPrivGetVersionedArrayRecordInfo: Buffer contains record of size 0");
      RecordInfoFromLegacyBuffer = 4;
      return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
    }
    if ( v13 < RecordSize )
      goto LABEL_17;
    if ( v11[3] == 1 && v11[4] == a3 )
      break;
    v11 = (unsigned int *)((char *)v11 + RecordSize);
    v13 -= RecordSize;
  }
  v15 = v11[7];
  RecordInfoFromLegacyBuffer = 0;
  v31 = v11[6];
  if ( (unsigned int)v8 >= v15 )
  {
    RecordInfoFromLegacyBuffer = 1;
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
      1,
      L"LibIoctlGetArrayRecordElementEx: request for element index (%d) exceeding numElements(%d) for RecordType=%d, error=%d",
      (unsigned int)v8);
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 76));
    return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
  }
  v17 = (char *)v11 + v11[2];
  v18 = (char *)v11 + v11[8];
  if ( (_DWORD)v8 != 0 )
  {
    v22 = (int *)((char *)v11 + v11[8]);
    v23 = v8;
    v24 = (char *)v11 + v11[2];
    do
    {
      v25 = *v22++;
      v17 = &v24[v31 + v25];
      v24 = v17;
      --v23;
    }
    while ( v23 != 0 );
  }
  *v9 = v17;
  v19 = a5;
  if ( a5 != nullptr )
  {
    v21 = *(_DWORD *)&v18[4 * v8];
    goto LABEL_32;
  }
  return LibIoctlHelperPrivConvertError(RecordInfoFromLegacyBuffer);
}

// ==================== 0x1400491b0: LibIoctlHelperCalculateSizeInLegacyBuffer ====================
__int64 __fastcall LibIoctlHelperCalculateSizeInLegacyBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int *a4,
        unsigned int *a5)
{
  __int64 v5; // r15
  int v6; // ebx
  unsigned int v9; // ebp
  unsigned int v10; // edi
  unsigned int i; // r13d
  int v12; // eax
  _QWORD *v13; // rax
  unsigned int v14; // ecx
  unsigned int v16; // edx
  _DWORD *v17; // rsi
  unsigned int *v18; // r14
  __int64 v19; // r13
  __int64 v20; // r8
  __int64 v21; // [rsp+20h] [rbp-78h]
  __int64 v22; // [rsp+20h] [rbp-78h]
  __int64 v23; // [rsp+20h] [rbp-78h]
  unsigned int *v24; // [rsp+50h] [rbp-48h]
  __int64 v26; // [rsp+B0h] [rbp+18h]

  v26 = a3;
  v5 = *(_QWORD *)(a1 + 24);
  v6 = 0;
  v9 = 0;
  v10 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
      goto LABEL_8;
    v12 = *(_DWORD *)(v5 + 20LL * i + 64);
    if ( v12 == 0 )
      goto LABEL_8;
    if ( v12 == *(_DWORD *)(a2 + 8) )
      break;
  }
  v13 = *(_QWORD **)(a2 + 24);
  v14 = 0;
  while ( 1 )
  {
    if ( v13 == nullptr )
    {
      v6 = 1;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: element (%p) does not exist in record. error=%d",
        a3,
        1);
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      LODWORD(v21) = *(_DWORD *)(a2 + 16);
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
        *(unsigned int *)(a2 + 8),
        *(unsigned int *)(a2 + 12),
        v21);
      goto LABEL_8;
    }
    v16 = v14++;
    if ( v13 == (_QWORD *)a3 )
      break;
    v13 = (_QWORD *)*v13;
  }
  if ( v14 > *(_DWORD *)(v5 + 20LL * i + 76) )
  {
    (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
      2,
      L"LibIoctlHelperCalculateSizeInLegacyBuffer: element index (%d)exceeds num elements specified in legacy database (%d"
       "). Element not added.",
      v16);
  }
  else
  {
    v9 = *(_DWORD *)(v5 + 20LL * i + 68);
    v17 = (_DWORD *)(a2 + 16);
    if ( v9 == -1 )
    {
      v9 = *(_DWORD *)(a2 + 16);
    }
    else if ( v9 != *(_DWORD *)(a2 + 16) )
    {
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
        2,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: legacy fixedSize (%d) is not same as record's size (%d)",
        v9);
      a3 = v26;
      v17 = (_DWORD *)(a2 + 16);
    }
    v10 = *(_DWORD *)(v5 + 20LL * i + 72);
    v18 = (unsigned int *)(a3 + 8);
    v24 = (unsigned int *)(a3 + 8);
    if ( v10 == -1 )
    {
      v10 = *(_DWORD *)(a3 + 8);
    }
    else if ( v10 != *(_DWORD *)(a3 + 8) )
    {
      (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
        2,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: legacy variableBufferSize (%d) is not same as element's size (%d)",
        v10);
      v17 = (_DWORD *)(a2 + 16);
      v24 = (unsigned int *)(v26 + 8);
    }
    if ( v9 == -2 )
    {
      if ( v10 != 0 )
      {
        v6 = 4;
        (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD))off_1401ECA70 + 3))(
          1,
          L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. fixedSize=LIB_IOCTL_LEGACY_BUFFER_SIZE, va"
           "riableBufferSize=%d, error=%d",
          v10);
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
          a1,
          (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
          *(_QWORD *)(a1 + 24),
          *(_QWORD *)(a1 + 56),
          *(_DWORD *)(a1 + 72),
          *(_QWORD *)(a1 + 64),
          *(_DWORD *)(a1 + 76));
        LODWORD(v23) = *(_DWORD *)(a2 + 16);
        (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
          1,
          L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
          *(unsigned int *)(a2 + 8),
          *(unsigned int *)(a2 + 12),
          v23);
        v20 = *v18;
        goto LABEL_22;
      }
    }
    else if ( v10 != -2 )
    {
      goto LABEL_8;
    }
    v19 = i + 1;
    if ( (unsigned int)v19 < 2 && *(_DWORD *)(v5 + 20 * v19 + 64) != 0 )
    {
      v6 = 4;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperCalculateSizeInLegacyBuffer: invalid legacy database. Record with LIB_IOCTL_LEGACY_BUFFER_SIZE is "
         "not last record. error=%d");
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        *(_DWORD *)(a1 + 72),
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      LODWORD(v22) = *v17;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"RecordType=%d, RecordVersion=%d, FixedSize=%d",
        *(unsigned int *)(a2 + 8),
        *(unsigned int *)(a2 + 12),
        v22);
      v20 = *v24;
LABEL_22:
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(1, L"ElementVariableBufferSize=%d", v20);
    }
  }
LABEL_8:
  *a4 = v9;
  *a5 = v10;
  return LibIoctlHelperPrivConvertError(v6);
}

// ==================== 0x14004a258: LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer ====================
__int64 __fastcall LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _DWORD *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7,
        _QWORD *a8)
{
  unsigned int v8; // ebx
  unsigned int v9; // r10d
  __int64 v11; // r14
  int v12; // r13d
  unsigned int v13; // edx
  unsigned int v14; // ebp
  unsigned int i; // r15d
  unsigned int v16; // ecx
  int v17; // edx
  unsigned int v18; // r9d
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // eax
  void (*v25)(__int64, const wchar_t *, ...); // rax
  int v27; // [rsp+20h] [rbp-78h]
  int v28; // [rsp+28h] [rbp-70h]
  __int64 v29; // [rsp+30h] [rbp-68h]
  __int64 v30; // [rsp+A0h] [rbp+8h]
  int v31; // [rsp+A8h] [rbp+10h]

  v8 = 0;
  v9 = *(_DWORD *)(a1 + 72);
  v11 = *(_QWORD *)(a1 + 24);
  v30 = *(_QWORD *)(a1 + 56);
  if ( v9 == -1 )
  {
    v9 = 0xFFFFFFFF;
    v12 = -1;
  }
  else
  {
    v12 = *(_DWORD *)(a1 + 72);
    if ( v9 == 0 )
      return 1;
  }
  v13 = a3;
  v14 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= 2 )
      goto LABEL_44;
    v31 = *(_DWORD *)(v11 + 20LL * i + 20);
    if ( v31 == 0 )
      goto LABEL_44;
    if ( v14 > v9 )
    {
      v8 = 4;
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: error in legacy database. RecordType=%d, record offset (%d) exc"
         "eeds bufferSize (%d). error=%d",
        v13,
        v14,
        v9,
        4);
      goto LABEL_41;
    }
    v16 = *(_DWORD *)(v11 + 20LL * i + 24);
    if ( v16 == -1 || (v17 = *(_DWORD *)(v11 + 20LL * i + 28)) == -1 || (v18 = *(_DWORD *)(v11 + 20LL * i + 32)) == -1 )
    {
      v28 = *(_DWORD *)(v11 + 20LL * i + 32);
      v27 = *(_DWORD *)(v11 + 20LL * i + 28);
      v25 = *((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3);
LABEL_40:
      v8 = 4;
      v25(
        1,
        L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: invalid legacy info for RecordType=%d. FixedSize=%d, VariableBu"
         "fferSize=%d, NumElements=%d, error=%d",
        a3,
        v16,
        v27,
        v28,
        4);
LABEL_41:
      LODWORD(v29) = *(_DWORD *)(a1 + 72);
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
        a1,
        (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
        *(_QWORD *)(a1 + 24),
        *(_QWORD *)(a1 + 56),
        v29,
        *(_QWORD *)(a1 + 64),
        *(_DWORD *)(a1 + 76));
      return v8;
    }
    if ( v16 == -2 || v17 == -2 )
    {
      if ( v18 == -2 )
      {
        v28 = -2;
        v27 = *(_DWORD *)(v11 + 20LL * i + 28);
        v25 = *((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3);
        goto LABEL_40;
      }
      v18 = 1;
      v19 = v9 - v14;
      v20 = v9 - v14;
    }
    else
    {
      v19 = v17 + v16;
      if ( v18 == -2 )
      {
        v20 = v9 - v14;
        v18 = (v9 - v14) / v19;
      }
      else
      {
        v20 = v12 - v14;
      }
    }
    v13 = a3;
    v21 = v19 * v18;
    if ( v31 == a3 )
      break;
    v14 += v21;
  }
  if ( v21 < v20 )
    v20 = v19 * v18;
  if ( v19 >= v20 )
    v19 = v20;
  if ( v18 != 0 )
  {
    v13 = a3;
    v19 = v20 / v18;
  }
  if ( v20 != 0 )
  {
    if ( a4 != nullptr )
      *a4 = *(_DWORD *)(v11 + 20LL * i + 16);
    *a6 = v18;
    v22 = *(_DWORD *)(v11 + 20LL * i + 24);
    if ( v22 == -2 )
    {
      v23 = 0;
    }
    else
    {
      v24 = v19;
      if ( v22 < v19 )
        v24 = *(_DWORD *)(v11 + 20LL * i + 24);
      v23 = v19 - v24;
      v19 = v24;
    }
    *a5 = v19;
    if ( a8 != nullptr )
      *a8 = v30 + v14;
    if ( a7 != nullptr )
      *a7 = v23;
  }
  else
  {
LABEL_44:
    v8 = 1;
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      2,
      L"LibIoctlHelperPrivGetRecordInfoFromLegacyBuffer: RecordType=%d not found in legacy database",
      v13);
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      2,
      L"Context=0x%p, IOCTL=0x%x, LegacyInfo=%p, InputBuffer=0x%p, InputBufferSize=%d, OutputBuffer=0x%p, OutputBufferSize=%d",
      a1,
      (*(_DWORD *)(a1 + 16) >> 2) & 0xFFF,
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 56),
      *(_DWORD *)(a1 + 72),
      *(_QWORD *)(a1 + 64),
      *(_DWORD *)(a1 + 76));
  }
  return v8;
}

// ==================== 0x14004ba00: VmsIoctlGetLegacyInfo ====================
char *__fastcall VmsIoctlGetLegacyInfo(int a1, char a2)
{
  unsigned int i; // r8d
  __int64 v3; // r9
  char *result; // rax

  for ( i = 0; ; ++i )
  {
    if ( i >= 0x54 )
      return nullptr;
    v3 = 100LL * i;
    if ( a2 == 0 )
      break;
    result = (char *)&g_VmsIoctlLegacyInfo + v3;
    if ( *(_DWORD *)((char *)&g_VmsIoctlLegacyInfo + v3) == a1 )
      return result;
LABEL_5:
    ;
  }
  if ( *(_DWORD *)((char *)&g_VmsIoctlLegacyInfo + v3 + 4) != a1 )
    goto LABEL_5;
  return (char *)&g_VmsIoctlLegacyInfo + v3;
}

// ==================== 0x140050ab8: RndisDevDeviceReleaseOperation ====================
PSLIST_ENTRY __fastcall RndisDevDeviceReleaseOperation(__int64 a1, __int64 a2)
{
  unsigned __int16 v2; // di
  char v3; // si
  __int64 v5; // rcx
  bool v6; // zf
  struct _SLIST_ENTRY *v7; // rdx
  union _SLIST_HEADER *v8; // rcx
  PSLIST_ENTRY result; // rax

  v2 = *(_WORD *)(a2 + 968);
  v3 = *(_BYTE *)(a2 + 970);
  *(_BYTE *)(a2 + 970) = 0;
  v5 = a1 + 16LL * v2;
  v6 = *(_DWORD *)(a2 + 920) == 1;
  v7 = (struct _SLIST_ENTRY *)(a2 + 928);
  if ( v6 )
    v8 = (union _SLIST_HEADER *)(v5 - 2432);
  else
    v8 = (union _SLIST_HEADER *)(v5 - 1408);
  result = ExpInterlockedPushEntrySList(v8, v7);
  if ( v3 != 0 )
    return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(a1 - 264))(*(_QWORD *)(a1 - 256), v2);
  return result;
}

// ==================== 0x140054330: LibIoctlHelperStubLog ====================
void LibIoctlHelperStubLog()
{
  ;
}

// ==================== 0x14005660c: VmsPtNicAddConfiguredNicsToIoctlBuffer ====================
__int64 __fastcall VmsPtNicAddConfiguredNicsToIoctlBuffer(unsigned int a1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned __int16 v4; // si
  __int64 v5; // r15
  unsigned int v7; // r14d
  int v8; // r12d
  PCWSTR *v9; // r13
  NTSTATUS v10; // eax
  int v11; // edx
  int v12; // edi
  int v13; // edx
  int v14; // r8d
  int v15; // eax
  NTSTATUS v16; // eax
  int v17; // edx
  int v18; // edi
  int v19; // edx
  int v20; // r8d
  unsigned int v21; // edi
  int v22; // eax
  int v23; // edx
  __int64 v24; // rdx
  int v25; // edx
  int v26; // edx
  __int64 v28; // [rsp+B8h] [rbp-78h] BYREF
  int v29; // [rsp+C0h] [rbp-70h] BYREF
  unsigned int v30; // [rsp+C4h] [rbp-6Ch]
  PVOID P; // [rsp+C8h] [rbp-68h]
  void *v32; // [rsp+D0h] [rbp-60h] BYREF
  void *KeyHandle; // [rsp+D8h] [rbp-58h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+E0h] [rbp-50h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+F0h] [rbp-40h] BYREF
  __int64 v36; // [rsp+120h] [rbp-10h]
  __int64 v37; // [rsp+128h] [rbp-8h]
  struct _UNICODE_STRING v38; // [rsp+130h] [rbp+0h] BYREF
  struct _UNICODE_STRING v39; // [rsp+140h] [rbp+10h] BYREF
  char v40; // [rsp+150h] [rbp+20h] BYREF

  v4 = 0;
  ObjectAttributes.RootDirectory = ::KeyHandle;
  v5 = a2;
  v36 = a3;
  v37 = a2;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&VmsOmNicsConfigKeyStr;
  v30 = a4;
  KeyHandle = nullptr;
  P = nullptr;
  v7 = a4;
  v32 = nullptr;
  v8 = 0;
  v28 = 0;
  v9 = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  *(_QWORD *)&ObjectAttributes.Attributes = 576;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  v10 = ZwOpenKey(&KeyHandle, 0xF003Fu, &ObjectAttributes);
  v12 = v10;
  if ( v10 != 0 )
  {
    if ( v10 != -1073741772 )
    {
      LOBYTE(v11) = 2;
      WPP_RECORDER_SF_dqd(
        VmsIfrLog,
        v11,
        20,
        25,
        (__int64)&WPP_d509bd1f69683369726406681069f95d_Traceguids,
        63,
        (char)&ObjectAttributes,
        v10);
      if ( v12 >= 0 )
        goto LABEL_6;
      if ( v12 != -1073741772 )
        WPP_RECORDER_SF_Zdd(
          VmsIfrLog,
          v13,
          v14,
          26,
          (__int64)&WPP_d509bd1f69683369726406681069f95d_Traceguids,
          (__int64)&VmsOmNicsConfigKeyStr,
          63,
          v12);
    }
    return (unsigned int)v8;
  }
  while ( 1 )
  {
LABEL_6:
    v29 = 0;
    *(_QWORD *)&DestinationString.Length = 0x2000000;
    DestinationString.Buffer = (wchar_t *)&v40;
    if ( v9 != nullptr )
    {
      ExFreePoolWithTag(v9, 0);
      P = nullptr;
    }
    v15 = VmsCsKeyEnumerate(KeyHandle, v4);
    v9 = (PCWSTR *)P;
    if ( v15 < 0 )
      break;
    RtlUnicodeStringPrintf(&DestinationString, L"%wZ\\%wZ", &VmsOmNicsConfigKeyStr, P);
    ObjectAttributes.RootDirectory = ::KeyHandle;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v16 = ZwOpenKey(&v32, 0xF003Fu, &ObjectAttributes);
    v18 = v16;
    if ( v16 == 0 )
      goto LABEL_14;
    if ( v16 == -1073741772 )
      goto LABEL_33;
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_dqd(
      VmsIfrLog,
      v17,
      20,
      25,
      (__int64)&WPP_d509bd1f69683369726406681069f95d_Traceguids,
      63,
      (char)&ObjectAttributes,
      v16);
    if ( v18 < 0 )
    {
      if ( v18 != -1073741772 )
        WPP_RECORDER_SF_Zdd(
          VmsIfrLog,
          v19,
          v20,
          26,
          (__int64)&WPP_d509bd1f69683369726406681069f95d_Traceguids,
          (__int64)&DestinationString,
          63,
          v18);
    }
    else
    {
LABEL_14:
      v21 = 0;
      if ( (int)VmsCsAttrValueReadULong(v32, &VmsOmNicTypeStr, &v29) >= 0 && v29 == 2 )
      {
        v39 = 0;
        RtlInitUnicodeString(&v39, v9[1]);
        while ( v21 < v7 )
        {
          v38 = 0;
          RtlInitUnicodeString(&v38, (PCWSTR)(v36 + ((unsigned __int64)v21 << 8)));
          if ( v39.Length == v38.Length && memcmp(v39.Buffer, v38.Buffer, v39.Length) == 0 )
            goto LABEL_32;
          ++v21;
        }
        if ( (int)VmsPtNicGetInfoFromRegistry(v9, 0) >= 0 )
        {
          v22 = LibIoctlAddArrayRecordElement(v5, 0, &v28);
          v8 = v22;
          if ( v22 >= 0 )
          {
            v24 = v28;
          }
          else
          {
            if ( v22 != -2147483643 && v22 != -1073741789 )
            {
              LOBYTE(v23) = 2;
              WPP_RECORDER_SF_d(VmsIfrLog, v23, 20, 70, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, v22);
              goto LABEL_36;
            }
            v24 = 0;
            v28 = 0;
          }
          if ( v24 != 0 )
          {
            if ( (int)VmsPtNicGetInfoFromRegistry(v9, v24) >= 0 )
            {
              *(_BYTE *)(v28 + 780) = 1;
              *(_DWORD *)(v28 + 772) = 2;
              if ( (a1 & 1) != 0 )
              {
                WPP_RECORDER_SF_sddsSSdLLddSSdSS(
                  v28 + 1300,
                  v28 + 1038,
                  v28 + 782,
                  72,
                  (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
                  (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
                  236,
                  (a1 >> 2) & 0x7F,
                  (__int64)"VmsPtNicAddConfiguredNicsToIoctlBuffer",
                  v28,
                  v28 + 256,
                  *(_WORD *)(v28 + 768),
                  *(_DWORD *)(v28 + 772),
                  *(_DWORD *)(v28 + 776),
                  *(_BYTE *)(v28 + 780),
                  *(_BYTE *)(v28 + 781),
                  v28 + 782,
                  v28 + 1038,
                  *(_DWORD *)(v28 + 1296),
                  v28 + 1300,
                  v28 + 1812);
                WPP_RECORDER_SF_sdds_MAC__MAC__MAC_DdS(
                  v28,
                  v28 + 2336,
                  v28 + 2330,
                  73,
                  (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
                  (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\pt\\vmspt.c",
                  237,
                  (a1 >> 2) & 0x7F,
                  (__int64)"VmsPtNicAddConfiguredNicsToIoctlBuffer",
                  v28 + 2324,
                  v28 + 2330,
                  v28 + 2336,
                  *(_DWORD *)(v28 + 2344),
                  *(_DWORD *)(v28 + 2348),
                  v28 + 2352);
                v7 = v30;
                v5 = v37;
              }
            }
            else
            {
              WPP_RECORDER_SF_s(
                VmsIfrLog,
                v25,
                19,
                71,
                (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
                (__int64)&NewIrql);
              MicrosoftTelemetryAssertTriggeredNoArgsKM();
            }
          }
        }
      }
LABEL_32:
      VmsCsKeyClose(v32);
    }
LABEL_33:
    ++v4;
  }
  VmsCsKeyClose(KeyHandle);
LABEL_36:
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
  if ( v8 < 0 )
  {
    LOBYTE(v26) = 2;
    WPP_RECORDER_SF_qqdd(
      VmsIfrLog,
      v26,
      20,
      74,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      v5,
      v36,
      v7,
      v8);
  }
  return (unsigned int)v8;
}

// ==================== 0x140059e90: RndisDevHostDeviceCompletePacket ====================
__int64 __fastcall RndisDevHostDeviceCompletePacket(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( *(_DWORD *)(v2 + 4) <= 1u
    || (_DWORD)(result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 4), 0xFFFFFFFF)) == 1 )
  {
    if ( *(_DWORD *)(v2 + 920) != 2 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        a2,
        19,
        78,
        (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
        (__int64)&NewIrql);
      if ( *(_DWORD *)(v2 + 920) != 2 )
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    return (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD))(a1 + 8))(*(_QWORD *)a1, v2, 0);
  }
  return result;
}

// ==================== 0x14005e0ac: RndisDevDeviceAcquireOperation ====================
__int64 __fastcall RndisDevDeviceAcquireOperation(__int64 a1, struct _SLIST_ENTRY **a2, unsigned __int16 a3)
{
  unsigned int v3; // r15d
  __int64 v4; // rdi
  unsigned __int8 (__fastcall *v6)(__int64, _QWORD); // rax
  char v7; // r12
  __int64 v8; // rcx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // rbx
  PSLIST_ENTRY v13; // rax
  _QWORD *p_Next; // rdx
  struct _SLIST_ENTRY *v15; // rbx
  int v16; // esi
  int v18; // edx
  __int64 v19; // rsi
  PSLIST_ENTRY v20; // rax
  bool v21; // zf
  int v22; // eax
  __int64 v23; // rdi
  struct _SLIST_ENTRY *v24; // rax
  struct _SLIST_ENTRY **v25; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-20h] BYREF
  char v27; // [rsp+A0h] [rbp+40h]
  PVOID P; // [rsp+A8h] [rbp+48h] BYREF

  v27 = a1;
  v3 = a3;
  v4 = a1 - 4005040;
  *a2 = nullptr;
  P = nullptr;
  v6 = *(unsigned __int8 (__fastcall **)(__int64, _QWORD))(a1 - 4005040 + 4004768);
  v7 = 0;
  v8 = *(_QWORD *)(a1 - 4005040 + 4004784);
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v6(v8, a3) == 0 )
  {
    v16 = -1073741436;
    WPP_RECORDER_SF_Hd(v10, v9, v11, 30, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, v3, 132);
LABEL_24:
    LOBYTE(v18) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v18, 20, 31, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, v27, v16);
    return (unsigned int)v16;
  }
  v12 = 16LL * v3;
  v13 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v12 + v4 + 4002608));
  p_Next = &v13->Next;
  if ( v13 != nullptr )
  {
    v15 = v13 - 58;
    P = v15;
    *((_DWORD *)&v15[57].Next + 2) = 1;
  }
  else
  {
    v19 = v12 + 4003632;
    while ( 1 )
    {
      v20 = ExpInterlockedPopEntrySList((PSLIST_HEADER)(v19 + v4));
      p_Next = &v20->Next;
      if ( v20 == nullptr )
        break;
      v21 = v20[2].Next == nullptr;
      v15 = v20 - 58;
      P = &v20[-58];
      if ( v21 )
        goto LABEL_17;
      if ( *((_DWORD *)&v20[2].Next + 3) == *(_DWORD *)(v4 + 4LL * *((unsigned __int16 *)&v20[2].Next + 4) + 4005120) )
      {
        v15 = (struct _SLIST_ENTRY *)P;
        goto LABEL_17;
      }
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        (_DWORD)v20,
        19,
        29,
        (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
    v22 = RndisDevDeviceAllocateOperation(v4, &P);
    v15 = (struct _SLIST_ENTRY *)P;
    v16 = v22;
    if ( v22 < 0 )
      goto LABEL_21;
    v7 = 1;
    p_Next = (char *)P + 928;
LABEL_17:
    *((_DWORD *)&v15[57].Next + 2) = 3;
  }
  *p_Next = 0;
  v16 = RndisDevHostInitializeOpContext(v4, v15, (unsigned __int16)v3);
  if ( v16 < 0 )
  {
LABEL_21:
    (*(void (__fastcall **)(_QWORD, _QWORD))(v4 + 4004776))(*(_QWORD *)(v4 + 4004784), (unsigned __int16)v3);
    if ( v7 != 0 && v15 != nullptr )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v4 + 4004720));
      ExFreePoolWithTag(P, 0);
    }
    goto LABEL_24;
  }
  if ( v7 != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v4 + 4004728), &LockHandle);
    v23 = v4 + 4004736;
    v24 = v15 + 59;
    v25 = *(struct _SLIST_ENTRY ***)(v23 + 8);
    if ( *v25 != (struct _SLIST_ENTRY *)v23 )
      __fastfail(3u);
    v24->Next = (struct _SLIST_ENTRY *)v23;
    *((_QWORD *)&v15[59].Next + 1) = v25;
    *v25 = v24;
    *(_QWORD *)(v23 + 8) = v24;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  *((_BYTE *)&v15[60].Next + 10) = 1;
  v16 = 0;
  *a2 = v15;
  return (unsigned int)v16;
}

// ==================== 0x14005ed98: RndisDevDeviceIndicatePackets ====================
__int64 __fastcall RndisDevDeviceIndicatePackets(int a1, __int64 a2, __int64 a3, int a4, char a5, __int16 a6)
{
  char v6; // r15
  char v7; // bl
  int v8; // edx
  int v9; // ecx
  int v10; // edi
  int v11; // r8d
  int v12; // r9d
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]

  v6 = a1;
  v7 = a2;
  if ( (VmsDiagnosticFlags & 1) != 0 )
  {
    if ( a2 != 0 )
    {
      v14 = *(_QWORD *)(a2 + 288);
      if ( v14 != 0 )
      {
        v15 = *(_QWORD *)(v14 + 16);
        if ( v15 != 0 )
        {
          *(_DWORD *)(v15 + 184) = 125;
          *(_QWORD *)(v15 + 176) = "RndisDevDeviceIndicatePackets";
          *(_QWORD *)(v15 + 168) = retaddr;
        }
      }
      goto LABEL_3;
    }
    return 0;
  }
  if ( a2 == 0 )
    return 0;
LABEL_3:
  v10 = RndisDevHostDeviceIndicatePackets(a1 + 4004784, a2, 14, a4, a5, a6);
  if ( v10 < 0 )
    WPP_RECORDER_SF_qqdLdLd(v9, v8, v11, v12, v16, v6, v7);
  return (unsigned int)v10;
}

// ==================== 0x14005ee90: RndisDevHostDeviceIndicatePackets ====================
__int64 __fastcall RndisDevHostDeviceIndicatePackets(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6)
{
  __int64 v7; // rdx
  _QWORD *v8; // r11
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rbx
  _QWORD *v12; // r14
  __int64 v13; // r13
  __int64 v14; // rax
  int v15; // ecx
  __int64 v16; // rdi
  __int64 v17; // r10
  unsigned int v18; // r15d
  __int64 v19; // r10
  __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  unsigned __int8 v24; // r15
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // r9
  unsigned __int64 v28; // rax
  void *v29; // rsp
  __int64 v30; // rdx
  ULONG CurrentProcessorNumber; // eax
  __int64 v32; // r15
  __int64 v33; // rcx
  unsigned __int64 v34; // rax
  void *v35; // rsp
  ULONG v36; // eax
  __int64 v37; // rbx
  __int64 v38; // r15
  __int64 v39; // rax
  struct _NDIS_RW_LOCK_EX *v40; // rcx
  char v41; // si
  int v42; // r15d
  _QWORD *v43; // rbx
  __int64 v44; // rbx
  KIRQL v45; // al
  int v46; // r8d
  _QWORD *v47; // r14
  __int16 v48; // cx
  __int64 v49; // rdx
  char v50; // r13
  int v51; // r15d
  int LsoHint; // ecx
  int v53; // eax
  int v54; // ecx
  unsigned int v55; // eax
  unsigned int v56; // eax
  char v57; // r13
  __int64 v58; // rax
  int v59; // edx
  unsigned int v60; // eax
  _QWORD *v61; // r11
  unsigned int v62; // r14d
  _QWORD *v63; // r10
  int v64; // r8d
  __int16 v65; // ax
  __int64 v66; // rcx
  char v67; // r15
  int v68; // r13d
  __int64 v69; // rax
  int v70; // r8d
  _QWORD *v71; // r13
  unsigned int v72; // eax
  int v73; // r9d
  void *v74; // r10
  __int64 v75; // r11
  unsigned int v76; // r15d
  void *v77; // rax
  int v78; // ecx
  unsigned int v79; // r14d
  _QWORD *v80; // rax
  _QWORD *v81; // r8
  __int64 v82; // rdx
  char v83; // r13
  unsigned int v84; // edx
  __int64 v85; // r14
  _QWORD *v86; // r11
  _DWORD *v87; // r14
  int v88; // eax
  __int64 v89; // rdx
  __int64 v90; // r8
  __int64 v91; // r9
  __int64 v92; // r10
  __int64 v93; // r11
  __int64 v94; // rax
  int v95; // r9d
  void *v96; // r13
  __int64 v97; // rcx
  __int64 v98; // rax
  unsigned int v99; // eax
  __int64 v100; // rdx
  char v101; // al
  _QWORD *v102; // r11
  _BYTE *v103; // r8
  __int16 v104; // cx
  char v105; // dl
  char v106; // dl
  __int64 v107; // rdx
  unsigned int v108; // r14d
  __int64 v109; // rax
  __int64 v110; // r8
  __int64 v111; // rcx
  __int64 v112; // r8
  __int64 v113; // rcx
  __int64 v114; // rax
  int v115; // edx
  _DWORD *v116; // rax
  int v117; // ecx
  __int64 v118; // rax
  __int64 v119; // r8
  volatile signed __int32 *v120; // rcx
  __int64 v121; // r8
  int *v122; // rcx
  _QWORD *v123; // rdx
  int *v124; // rcx
  int v125; // edx
  struct _SLIST_ENTRY *v126; // r15
  _QWORD *v127; // r13
  bool v128; // zf
  _QWORD *v129; // rbx
  int v130; // edx
  int v131; // ecx
  int v132; // r9d
  KIRQL v133; // bl
  unsigned int v135; // [rsp+20h] [rbp-70h]
  int v136; // [rsp+20h] [rbp-70h]
  int v137; // [rsp+38h] [rbp-58h]
  KIRQL NewIrql; // [rsp+90h] [rbp+0h] BYREF
  bool v139; // [rsp+91h] [rbp+1h]
  char v140; // [rsp+92h] [rbp+2h]
  char v141; // [rsp+93h] [rbp+3h]
  char v142; // [rsp+94h] [rbp+4h] BYREF
  char v143; // [rsp+95h] [rbp+5h]
  char v144; // [rsp+96h] [rbp+6h]
  char v145; // [rsp+97h] [rbp+7h]
  char v146; // [rsp+98h] [rbp+8h]
  char v147; // [rsp+99h] [rbp+9h]
  __int16 v148; // [rsp+9Ch] [rbp+Ch] BYREF
  __int16 v149; // [rsp+A0h] [rbp+10h]
  _QWORD *v150; // [rsp+A8h] [rbp+18h]
  unsigned int v151; // [rsp+B0h] [rbp+20h]
  struct _LOCK_STATE_EX LockState; // [rsp+B4h] [rbp+24h] BYREF
  unsigned int Size; // [rsp+B8h] [rbp+28h]
  unsigned int Size_4; // [rsp+BCh] [rbp+2Ch]
  _QWORD *v155; // [rsp+C0h] [rbp+30h] BYREF
  _QWORD *v156; // [rsp+C8h] [rbp+38h]
  _QWORD *v157; // [rsp+D0h] [rbp+40h]
  _QWORD *v158; // [rsp+D8h] [rbp+48h] BYREF
  unsigned int v159; // [rsp+E0h] [rbp+50h] BYREF
  int v160; // [rsp+E4h] [rbp+54h]
  unsigned int v161; // [rsp+E8h] [rbp+58h]
  int v162; // [rsp+ECh] [rbp+5Ch]
  int v163; // [rsp+F0h] [rbp+60h]
  void *v164; // [rsp+F8h] [rbp+68h]
  _QWORD *v165; // [rsp+100h] [rbp+70h]
  int v166; // [rsp+108h] [rbp+78h] BYREF
  __int128 v167; // [rsp+110h] [rbp+80h] BYREF
  __int128 v168; // [rsp+120h] [rbp+90h] BYREF
  void *Src; // [rsp+130h] [rbp+A0h]
  KIRQL *p_NewIrql; // [rsp+138h] [rbp+A8h]
  int v171; // [rsp+140h] [rbp+B0h] BYREF
  __int64 v172; // [rsp+148h] [rbp+B8h]
  __int64 v173; // [rsp+150h] [rbp+C0h] BYREF
  __int64 v174; // [rsp+158h] [rbp+C8h] BYREF
  _BYTE *v175; // [rsp+160h] [rbp+D0h] BYREF
  struct _SLIST_ENTRY *v176; // [rsp+168h] [rbp+D8h] BYREF
  __int128 v177; // [rsp+170h] [rbp+E0h] BYREF
  __int128 v178; // [rsp+180h] [rbp+F0h]
  _QWORD *v179; // [rsp+190h] [rbp+100h] BYREF
  _QWORD *v180; // [rsp+198h] [rbp+108h]
  _DWORD *v181; // [rsp+1A0h] [rbp+110h]
  __int128 v182; // [rsp+1A8h] [rbp+118h] BYREF
  _QWORD v183[12]; // [rsp+1C0h] [rbp+130h] BYREF
  int v184[24]; // [rsp+220h] [rbp+190h] BYREF
  _QWORD v185[16]; // [rsp+280h] [rbp+1F0h] BYREF
  _UNKNOWN *retaddr; // [rsp+348h] [rbp+2B8h]

  v157 = a2;
  v176 = nullptr;
  v155 = nullptr;
  v179 = nullptr;
  Size_4 = a4;
  memset(v185, 0, sizeof(v185));
  v173 = 0;
  v159 = 0;
  v140 = 0;
  v149 = 0;
  v171 = 0;
  v166 = 0;
  NewIrql = 0;
  v151 = 0;
  v148 = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  memset(v184, 0, sizeof(v184));
  memset(v183, 0, sizeof(v183));
  v7 = 1;
  v8 = v157;
  v144 = 0;
  if ( (VmsDiagnosticFlags & 1) != 0 && v157 != nullptr )
  {
    v9 = v157[36];
    if ( v9 != 0 )
    {
      v10 = *(_QWORD *)(v9 + 16);
      if ( v10 != 0 )
      {
        *(_DWORD *)(v10 + 184) = 3563;
        *(_QWORD *)(v10 + 176) = "RndisDevHostDeviceIndicatePackets";
        v7 = 1;
        *(_QWORD *)(v10 + 168) = retaddr;
      }
    }
  }
  v11 = *a1;
  v165 = &v158;
  v12 = nullptr;
  v158 = nullptr;
  v13 = 4;
  v14 = *(_QWORD *)(v11 + 680);
  v15 = *(_DWORD *)(v11 + 856);
  v16 = *(_QWORD *)(v11 + 564);
  v172 = v14;
  v162 = v15;
  if ( v14 != 0 )
  {
    v17 = *(_QWORD *)(v14 + 1984);
    v18 = *(_DWORD *)(v11 + 604);
    v140 = *(_BYTE *)(v14 + 1877);
    v151 = v18;
    if ( v17 != 0 )
    {
      LOBYTE(v7) = *(_BYTE *)(v17 + 6364);
      VmsOmNicGetRuntimeRscSettings(v14 + 3954, v7, &v148);
      if ( (_BYTE)v148 != 0 && HIBYTE(v148) != 0 )
      {
        LOBYTE(v7) = 1;
        NewIrql = 1;
      }
      else
      {
        NewIrql = 0;
        LOBYTE(v7) = 1;
      }
      if ( (v16 & 0x100) == 0 || v18 < 4 || (v144 = 1, *(_BYTE *)(v19 + 11744) == 0) )
        v144 = 0;
    }
  }
  v20 = 0;
  if ( byte_140201FD0 != 0 )
    v13 = (unsigned int)dword_140201FB0;
  v177 = 0;
  v178 = 0;
  if ( ((unsigned __int8)VmsDiagnosticFlags & (unsigned __int8)v7) != 0 && v8 != nullptr )
  {
    v21 = v8[36];
    if ( v21 != 0 )
    {
      v22 = *(_QWORD *)(v21 + 16);
      if ( v22 != 0 )
      {
        *(_DWORD *)(v22 + 184) = 75;
        *(_QWORD *)(v22 + 176) = "VmsNblIsSourceNicUntrusted";
        LOBYTE(v7) = 1;
        *(_QWORD *)(v22 + 168) = retaddr;
      }
    }
  }
  v23 = v8[36];
  v24 = 0;
  if ( v23 != 0 )
  {
    v25 = *(_QWORD *)(v23 + 16);
    if ( v25 != 0 )
    {
      v26 = *(_QWORD *)(v25 + 24);
      if ( v26 != 0 && *(_DWORD *)(v26 + 1872) == 3 && *(_BYTE *)(v26 + 1877) == 0 )
        v24 = v7;
    }
  }
  v27 = 0xFFFFFFFFFFFFFF0LL;
  v28 = 24 * v13 + 15;
  if ( v28 <= 24 * v13 )
    v28 = 0xFFFFFFFFFFFFFF0LL;
  v29 = alloca(v28 & 0xFFFFFFFFFFFFFFF0uLL);
  p_NewIrql = &NewIrql;
  if ( v24 != (_BYTE)v7 || (v30 = qword_140201FC0, qword_140201FC0 != 0) )
  {
    v184[0] = -267522035;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(nullptr);
    v30 = qword_140201FC0;
    v184[3] = CurrentProcessorNumber;
    LOBYTE(v184[1]) = 0;
    *(_QWORD *)&v184[6] = 0;
    *(_QWORD *)&v184[4] = 1;
    v184[2] = v24 | (qword_140201FC0 != 0 ? 4 : 0);
    *(_QWORD *)&v184[8] = &v184[14];
    memset(&v184[11], 0, 24);
    LOBYTE(v184[10]) = 0;
    if ( p_NewIrql != nullptr )
    {
      v184[17] = v13;
      *(_QWORD *)&v184[18] = p_NewIrql;
    }
    else
    {
      v184[17] = 0;
      *(_QWORD *)&v184[18] = 0;
    }
    v27 = 0xFFFFFFFFFFFFFF0LL;
    *(_QWORD *)&v184[20] = &g_BatchLibContext;
  }
  v32 = 4;
  if ( byte_140201FD0 != 0 )
    v32 = (unsigned int)dword_140201FB0;
  v33 = 24 * v32;
  v34 = 24 * v32 + 15;
  if ( v34 <= 24 * v32 )
    v34 = 0xFFFFFFFFFFFFFF0LL;
  v35 = alloca(v34 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v140 != 0 || v30 != 0 )
  {
    LODWORD(v183[0]) = -267522035;
    v36 = KeGetCurrentProcessorNumberEx(nullptr);
    v183[2] = 1;
    HIDWORD(v183[1]) = v36;
    v183[3] = v184;
    BYTE4(v183[0]) = 0;
    memset(&v183[6], 0, 20);
    HIDWORD(v183[5]) = 0;
    LOBYTE(v183[5]) = 0;
    v183[4] = &v183[7];
    v33 = qword_140201FC0 != 0 ? 4 : 0;
    v30 = (unsigned int)v33 | (v140 == 0 ? 2 : 0);
    LODWORD(v183[1]) = v33 | (v140 == 0 ? 2 : 0);
    if ( &NewIrql != nullptr )
    {
      HIDWORD(v183[8]) = v32;
      v183[9] = &NewIrql;
    }
    else
    {
      HIDWORD(v183[8]) = 0;
      v183[9] = 0;
    }
    v183[10] = &g_BatchLibContext;
  }
  if ( (unsigned int)Feature_2556822843__private_IsEnabledDeviceUsageNoInline(v33, v30, 0, v27) != 0 )
  {
    v38 = v172;
    VmsOmObjectLockShared(v172, &LockState, 0);
    v39 = VmsVmNicTryAcquireChannelOrPrimaryForSend(v11, &a6);
    v40 = *(struct _NDIS_RW_LOCK_EX **)(v38 + 56);
    v37 = v39;
    p_NewIrql = (KIRQL *)v39;
    NdisReleaseRWLock(v40, &LockState);
  }
  else
  {
    v37 = VmsVmNicTryAcquireChannelOrPrimaryForSend(v11, &a6);
    p_NewIrql = (KIRQL *)v37;
  }
  if ( v37 != 0 )
  {
    v44 = Size_4;
    Src = nullptr;
    if ( VmsIsRscOverVmBusEnabled == 0 || (v16 & 0x80u) == 0LL || NewIrql == 0 || (v143 = 1, v151 < 2) )
      v143 = 0;
    v45 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
    v47 = v157;
    NewIrql = v45;
    while ( 1 )
    {
      v48 = *((_WORD *)v47 + 160);
      v49 = v47[20];
      LOBYTE(v46) = 14;
      v50 = 0;
      v51 = 1;
      v142 = 14;
      v167 = 0;
      v168 = 0;
      if ( v143 == 1 )
      {
        if ( v48 != 0 )
        {
          v50 = 1;
          v51 = 3;
        }
        else if ( v49 != 0 && (v49 & 0x40000000) != 0 )
        {
          v50 = 1;
          LOWORD(v167) = 4;
          v51 = 3;
        }
      }
      else if ( v48 != 0 )
      {
        LsoHint = NvLibRscGetLsoHint((_DWORD)v47, v49, (unsigned int)&v167 + 8, (unsigned int)&v142, (__int64)&v168);
        if ( LsoHint < 0 )
        {
          v135 = LsoHint;
          ((void (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))a1[3])(*a1, v47, 1, 0);
          v42 = 0;
          goto LABEL_76;
        }
        LOWORD(v167) = v167 | 1;
        LOBYTE(v46) = v142;
      }
      HIDWORD(v168) = 2 - (a5 != 0);
      v53 = SegLibOffloadIteratorInitialize((unsigned int)v185, (_DWORD)v47, v46, (unsigned int)&v167, v51, 0);
      v42 = 0;
      v54 = v53;
      if ( v53 < 0 )
        break;
      do
      {
        v55 = SegLibOffloadIteratorPacketSize(v185);
        v54 = RndisDevHostInternalAllocateSubAllocations((__int64)a1, v55, v162, v50, &v171, &v155, &v179);
        if ( v54 < 0 )
          goto LABEL_75;
        *v165 = v155;
        v165 = v179;
        v56 = SegLibOffloadIteratorPacketSize(v185);
      }
      while ( (unsigned __int8)SegLibOffloadIteratorNext(v185, v56) != 0 );
      v47 = (_QWORD *)*v47;
      if ( v47 == nullptr )
        goto LABEL_76;
    }
LABEL_75:
    v135 = v54;
    ((void (__fastcall *)(_QWORD, _QWORD *, __int64))a1[3])(*a1, v47, 1);
LABEL_76:
    KeReleaseSpinLock(a1 + 13, NewIrql);
    v12 = v158;
    v156 = v157;
    v57 = 1;
    v141 = 1;
    v163 = Size_4;
    NewIrql = 0;
    v139 = false;
    v175 = nullptr;
    if ( v158 == nullptr )
      goto LABEL_221;
    v58 = (__int64)(a1 + 32);
LABEL_78:
    v42 = RndisDevDeviceAcquireOperation(v58, &v176, a6);
    if ( v42 < 0 )
    {
      v129 = v157;
      do
      {
        v135 = v42;
        ((void (__fastcall *)(_QWORD, _QWORD *, __int64, _QWORD))a1[3])(*a1, v129, 1, 0);
        v129 = (_QWORD *)*v129;
      }
      while ( v129 != nullptr );
      goto LABEL_221;
    }
    v60 = 0;
    v61 = v12;
    v151 = 0;
    v150 = v12;
    v155 = v12;
    v160 = 0;
    if ( *((_DWORD *)a1 + 11) == 0 )
      goto LABEL_209;
    while ( 1 )
    {
      if ( v12 == nullptr || v60 > *((_DWORD *)a1 + 10) && v57 == 1 )
      {
LABEL_208:
        v12 = v158;
LABEL_209:
        v124 = (int *)v183;
        if ( v140 != 0 )
          v124 = v184;
        BLFlushBatchOpContextEx(v124, 0, 1);
        VncFlushBatchRndisContext((unsigned int *)&v177);
        v185[7] &= -(__int64)(v141 != 0);
        if ( v42 < 0 )
        {
          RndisDevDeviceReleaseOperation((__int64)(a1 + 32), (__int64)v176);
          goto LABEL_221;
        }
        if ( v151 == 0 )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v125,
            19,
            64,
            (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
            (__int64)&::NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v126 = v176;
        *v165 = 0;
        v127 = v150;
        *((_QWORD *)&v126[56].Next + 1) = v158;
        v12 = v127;
        v158 = v127;
        if ( a6 == 0xFFFF )
        {
          WPP_RECORDER_SF_s(
            VmsIfrLog,
            v125,
            19,
            65,
            (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
            (__int64)&::NewIrql);
          MicrosoftTelemetryAssertTriggeredNoArgsKM();
        }
        v135 = a6 | 0xFFFF0000;
        ((void (__fastcall *)(_QWORD, _QWORD, struct _SLIST_ENTRY *, _QWORD))a1[2])(
          *a1,
          *((_QWORD *)&v126[56].Next + 1),
          v126,
          0);
        v42 = 0;
        v58 = (__int64)(a1 + 32);
        v128 = v127 == nullptr;
        v57 = v141;
        if ( v128 )
        {
LABEL_221:
          v41 = (char)v157;
          goto LABEL_222;
        }
        goto LABEL_78;
      }
      v62 = *((_DWORD *)v61 + 3) - v162;
      if ( v57 != 0 )
        break;
LABEL_104:
      v72 = SegLibOffloadIteratorPacketSize(v185);
      if ( v72 > v62 )
        v72 = v62;
      v76 = v72 + v162;
      v161 = v72;
      v77 = (void *)(a1[7] + *(unsigned int *)(v75 + 16));
      Size = v76;
      v164 = v77;
      if ( v140 == (_BYTE)v74 )
      {
        v78 = dword_1401EF880;
        Src = v74;
        if ( v76 <= dword_1401EF880 )
        {
          v79 = DWORD1(v177) % VmsVmBatchCopyRndisBatchSize;
          if ( DWORD1(v177) % VmsVmBatchCopyRndisBatchSize == 0 )
          {
            v80 = ExAllocateFromNPagedLookasideList(&stru_1401EF8C0);
            v74 = nullptr;
            v81 = v80;
            if ( v80 != nullptr )
            {
              v73 = 1;
              if ( (VmsDiagnosticFlags & 2) != 0 )
              {
                v82 = 5440LL * (unsigned int)v177;
                _InterlockedAdd16((volatile signed __int16 *)((char *)VmsPlanCpuTable + v82 + 504), 1u);
                _InterlockedAdd((volatile signed __int32 *)((char *)VmsPlanCpuTable + v82 + 488), 1u);
                v150 = v155;
              }
              *v80 = 0;
              if ( DWORD1(v177) != 0 )
                **((_QWORD **)&v178 + 1) = v80;
              else
                *(_QWORD *)&v178 = v80;
              v78 = dword_1401EF880;
              *((_QWORD *)&v178 + 1) = v80;
LABEL_117:
              DWORD1(v177) += v73;
              Src = (char *)v81 + v78 * v79 + 8;
              memset(Src, 0, v76);
              v74 = nullptr;
              if ( (VmsDiagnosticFlags & 2) != 0 && BYTE8(v177) == 0 )
              {
                BYTE8(v177) = 1;
                _InterlockedAdd16((volatile signed __int16 *)VmsPlanCpuTable + 2720 * (unsigned int)v177 + 251, 1u);
                v150 = v155;
              }
            }
            v77 = v164;
            goto LABEL_121;
          }
          v81 = *((_QWORD **)&v178 + 1);
          goto LABEL_117;
        }
      }
LABEL_121:
      if ( Src != nullptr )
        v77 = Src;
      v181 = v77;
      if ( v57 != 0 && v139 || !v139 )
        v83 = 1;
      else
        v83 = (char)v74;
      if ( v144 != (_BYTE)v74 )
        v20 = v156[44];
      v180 = (_QWORD *)((unsigned __int64)&v185[12] & -(__int64)(NewIrql != 0));
      if ( (v16 & 0x40) != 0 )
        v84 = v156[38] & 0xFFFFFF;
      else
        v84 = (unsigned int)v74;
      if ( (v16 & 0x200) != 0 )
        v85 = v156[31];
      else
        v85 = (__int64)v74;
      if ( NewIrql == 0 || (v86 = &v175, !v139) )
        v86 = v74;
      v87 = RndisDevHostInternalPrepareRndisPacketMessage(
              v181,
              v86,
              &v173,
              &v159,
              Size,
              v161,
              v83,
              v163 & v185[5],
              v185[10],
              v185[11],
              v85,
              v84,
              *((_DWORD *)v156 + 52),
              *((_DWORD *)v156 + 54),
              v180,
              NewIrql != 0 ? v185[13] : 0,
              *((_DWORD *)v156 + 48),
              v20);
      v88 = SegLibDeferredOffloadIteratorCopyPacket((int)v184);
      v91 = 0;
      v42 = v88;
      if ( v88 < 0 )
      {
LABEL_206:
        v123 = v156;
        goto LABEL_207;
      }
      if ( v83 != 0 )
      {
        v92 = v159;
        v93 = v173;
        v182 = 0;
        v94 = *(unsigned int *)(v159 + v173);
        v174 = v94;
        if ( NewIrql == 0 )
        {
          *(_QWORD *)&v182 = v87;
          DWORD2(v182) = v161;
          v89 = (v44 & 0x20) != 0;
          LODWORD(v165) = (v44 & 0x20) != 0;
          v147 = (v94 & 0x24) != 0;
          v90 = v94 & 9;
          v146 = (v94 & 9) != 0;
          v145 = (v94 & 0x12) != 0;
          if ( (v94 & 0x24) != 0 && ((v94 & 9) != 0 || (v94 & 0x12) != 0) )
          {
LABEL_149:
            v91 = 0;
          }
          else
          {
            v91 = 0;
            if ( (v44 & 0x20) != 0 || (v44 & 8) != 0 || (v44 & 0x10) != 0 )
            {
              BLFlushBatchOpContextEx(v184, 0, 1);
              LOBYTE(v95) = (_BYTE)v165;
              VncChecksumVerifyHeaders(
                (unsigned int)v184,
                (unsigned int)&v182,
                0,
                v95,
                (v44 & 8) != 0,
                (v44 & 0x10) != 0,
                v147,
                v146,
                v145,
                (__int64)&v174,
                v172);
              v94 = v174;
              v92 = v159;
              v93 = v173;
              goto LABEL_149;
            }
          }
          v94 &= v44;
          v174 = v94;
        }
        *(_DWORD *)(v92 + v93) = v94;
      }
      v96 = Src;
      if ( Src == nullptr )
        goto LABEL_165;
      v97 = v183[10];
      if ( *(_BYTE *)(v183[10] + 1LL) == 1 && BYTE4(v183[0]) == 0 )
      {
        v98 = 0;
        BYTE4(v183[0]) = 1;
        if ( HIDWORD(v183[1]) != -1 )
        {
          v89 = *(_QWORD *)(v183[10] + 24LL);
          if ( v89 != 0 )
            v98 = v89 + 20LL * HIDWORD(v183[1]);
        }
        _InterlockedAdd16((volatile signed __int16 *)(v98 + 16), 1u);
        v97 = v183[10];
        v150 = v155;
      }
      v99 = *(_DWORD *)(v97 + 4);
      if ( v99 == 0 )
      {
        if ( HIDWORD(v183[2]) != 0 )
        {
          LOBYTE(v89) = 1;
          BLFlushBatchOpContextEx(v183, v89, 0);
          v97 = v183[10];
        }
        v100 = LODWORD(v183[1]);
        if ( (v183[1] & 5) == 5 || (v100 = v183[1] & 6, (v183[1] & 6) == 6) )
        {
          (*(void (__fastcall **)(__int64, __int64, __int64, __int64))(v97 + 32))(v97, v100, v90, v91);
          memmove(v164, v96, Size);
          (*(void (**)(void))(v183[10] + 40LL))();
        }
        else
        {
          memmove(v164, v96, Size);
        }
        goto LABEL_165;
      }
      v107 = v183[4];
      v108 = *(_DWORD *)(v183[4] + 8LL);
      if ( v108 >= *(_DWORD *)(v183[4] + 12LL) )
      {
        v108 = 0;
        if ( LODWORD(v183[2]) < v99 )
        {
          v116 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v97 + 64));
          v107 = (__int64)v116;
          if ( v116 != nullptr )
          {
            *(_QWORD *)v116 = 0;
            v116[2] = 0;
            v117 = *(_DWORD *)(v183[10] + 8LL);
            *((_QWORD *)v116 + 2) = v116 + 6;
            v116[3] = v117;
            *(_QWORD *)v183[4] = v116;
            ++LODWORD(v183[2]);
            v183[4] = v116;
            if ( *(_BYTE *)(v183[10] + 1LL) == 1 )
            {
              v118 = 0;
              if ( HIDWORD(v183[1]) != -1 )
              {
                v119 = *(_QWORD *)(v183[10] + 24LL);
                if ( v119 != 0 )
                  v118 = v119 + 20LL * HIDWORD(v183[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v118 + 12), 1u);
              v120 = nullptr;
              if ( HIDWORD(v183[1]) != -1 )
              {
                v121 = *(_QWORD *)(v183[10] + 24LL);
                if ( v121 != 0 )
                  v120 = (volatile signed __int32 *)(v121 + 20LL * HIDWORD(v183[1]));
              }
              _InterlockedAdd(v120, 1u);
            }
            goto LABEL_174;
          }
          v107 = 1;
        }
        else
        {
          LOBYTE(v107) = 1;
        }
        BLFlushBatchOpContextEx(v183, v107, 0);
        v107 = (__int64)&v183[7];
      }
LABEL_174:
      ++HIDWORD(v183[2]);
      ++*(_DWORD *)(v107 + 8);
      if ( *(_BYTE *)(v183[10] + 1LL) == 1 )
      {
        v109 = 0;
        if ( HIDWORD(v183[1]) != -1 )
        {
          v110 = *(_QWORD *)(v183[10] + 24LL);
          if ( v110 != 0 )
            v109 = v110 + 20LL * HIDWORD(v183[1]);
        }
        _InterlockedAdd16((volatile signed __int16 *)(v109 + 14), 1u);
        v111 = 0;
        if ( HIDWORD(v183[1]) != -1 )
        {
          v112 = *(_QWORD *)(v183[10] + 24LL);
          if ( v112 != 0 )
            v111 = v112 + 20LL * HIDWORD(v183[1]);
        }
        _InterlockedAdd((volatile signed __int32 *)(v111 + 4), 1u);
      }
      v113 = 3LL * v108;
      v114 = *(_QWORD *)(v107 + 16);
      v115 = (16 * Size) | 1;
      *(_QWORD *)(v114 + 8 * v113) = v164;
      *(_DWORD *)(v114 + 8 * v113 + 16) = v115;
      *(_QWORD *)(v114 + 8 * v113 + 8) = v96;
LABEL_165:
      v101 = SegLibOffloadIteratorNext(v185, v161);
      v103 = v175;
      if ( v175 != nullptr )
      {
        v104 = v149;
        *v175 = 1;
        *((_WORD *)v103 + 1) = v104;
        if ( !v139 )
          goto LABEL_196;
        v105 = v103[1];
        v103[1] = v105 | 1;
        if ( v141 != 0 )
        {
          v106 = v105 | 3;
LABEL_195:
          v103[1] = v106;
          goto LABEL_196;
        }
        if ( v101 == 0 )
        {
          v106 = v105 | 5;
          goto LABEL_195;
        }
      }
LABEL_196:
      v165 = v102;
      v57 = 0;
      v61 = (_QWORD *)*v102;
      v150 = v61;
      v12 = v61;
      v155 = v61;
      v141 = 0;
      if ( v101 == 0 )
      {
        if ( ++v160 >= (unsigned int)VmsVmMaxNBLsPerFlush )
        {
          v122 = (int *)v183;
          LOBYTE(v103) = 1;
          if ( v140 != 0 )
            v122 = v184;
          BLFlushBatchOpContextEx(v122, 0, v103);
          VncFlushBatchRndisContext((unsigned int *)&v177);
          v61 = v12;
          v160 = 0;
        }
        v141 = 1;
        v156 = (_QWORD *)*v156;
        v57 = 1;
      }
      v60 = v151 + 1;
      v151 = v60;
      if ( v60 >= *((_DWORD *)a1 + 11) )
        goto LABEL_208;
    }
    v63 = v156;
    if ( v156 == nullptr )
      goto LABEL_208;
    v64 = 1;
    v65 = *((_WORD *)v156 + 160);
    LOBYTE(v59) = 0;
    v66 = v156[20];
    v67 = 14;
    NewIrql = 0;
    v68 = 0;
    v139 = false;
    v175 = nullptr;
    v142 = 14;
    v163 = Size_4;
    v167 = 0;
    v168 = 0;
    if ( v143 != 1 )
    {
      if ( v65 != 0 )
      {
        v42 = NvLibRscGetLsoHint((_DWORD)v156, v59, (unsigned int)&v167 + 8, (unsigned int)&v142, (__int64)&v168);
        v64 = 1;
        if ( v42 < 0 )
          goto LABEL_206;
        LOWORD(v167) = v167 | 1;
        v67 = v142;
        v63 = v156;
      }
      goto LABEL_97;
    }
    if ( v65 == 0 )
    {
      if ( v66 == 0 || (v66 & 0x40000000) == 0 )
        goto LABEL_91;
      LOWORD(v167) = 4;
    }
    v69 = v156[1];
    LOBYTE(v59) = 1;
    NewIrql = 1;
    v68 = 2;
    v139 = *(_DWORD *)(v69 + 24) > v62;
LABEL_91:
    v70 = 424;
    if ( (_BYTE)v59 == 0 )
      v70 = Size_4;
    v163 = v70;
    v64 = 1;
LABEL_97:
    if ( a5 != 0 )
    {
      HIDWORD(v168) = 1;
    }
    else
    {
      VncGetTxChecksumOffloadInfo(v63, (char *)&v168 + 8, &v167);
      HIDWORD(v168) = 2;
    }
    LOBYTE(v64) = v67;
    v136 = v68;
    v71 = v156;
    v42 = SegLibOffloadIteratorInitialize(
            (unsigned int)v185,
            (_DWORD)v156,
            v64,
            (unsigned int)&v167,
            v136,
            (__int64)&v166);
    if ( v42 < 0 )
    {
      v123 = v71;
LABEL_207:
      v135 = v42;
      ((void (__fastcall *)(_QWORD, _QWORD *, __int64))a1[3])(*a1, v123, 1);
      goto LABEL_208;
    }
    if ( (v166 & 2) != 0 )
      VmsNblHelperIncrementSuccessCsoStats(v71, ((unsigned __int64)&v167 + 8) & -(__int64)((v167 & 1) != 0), 0, v172);
    ++v149;
    v57 = v141;
    goto LABEL_104;
  }
  v41 = (char)v157;
  v42 = -1073741661;
  v43 = v157;
  do
  {
    v135 = 0xC00000A3;
    ((void (__fastcall *)(_QWORD, _QWORD *, __int64))a1[3])(*a1, v43, 1);
    v43 = (_QWORD *)*v43;
  }
  while ( v43 != nullptr );
LABEL_222:
  VmsVmNicReleaseChannel(p_NewIrql);
  if ( v42 < 0 )
  {
    WPP_RECORDER_SF_qqLDdLd(v131, v130, a5, v132, v135, (char)a1, v41, v137, Size_4, a5, a6, v42);
    if ( v12 != nullptr )
    {
      v133 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
      RndisDevHostInternalFreeSubAllocation((__int64)a1, v12);
      KeReleaseSpinLock(a1 + 13, v133);
    }
  }
  return (unsigned int)v42;
}

// ==================== 0x140073a1c: LibIoctlIsOutputRequested ====================
bool __fastcall LibIoctlIsOutputRequested(__int64 a1)
{
  bool result; // al

  result = false;
  if ( a1 != 0 && *(_QWORD *)(a1 + 64) != 0 )
    return *(_DWORD *)(a1 + 76) != 0;
  return result;
}

// ==================== 0x140078ca0: VmsCdpDeviceControl ====================
__int64 __fastcall VmsCdpDeviceControl(__int64 a1, IRP *a2)
{
  __int64 v4; // rax
  __int64 v5; // r9
  __int64 CurrentStackLocation; // r14
  __int64 v7; // r12
  unsigned int v8; // esi
  unsigned int IsIoControlCodeValid; // ebx
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // rbx
  __int64 v13; // r8
  int v14; // r9d
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned int HandleCount; // eax
  __int64 v18; // rax
  int v19; // edx
  unsigned __int64 v20; // r14
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v24; // [rsp+98h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h] BYREF

  v25 = 0;
  v24 = 0;
  v4 = KeQueryInterruptTimePrecise(&v25);
  CurrentStackLocation = (__int64)a2->Tail.Overlay.CurrentStackLocation;
  v7 = v4;
  v8 = *(_DWORD *)(CurrentStackLocation + 24) | 0x2000;
  if ( VmsIsUnloadForServicing == 0 )
  {
    LOBYTE(v5) = 1;
    VmsWppTraceInitializeContextEx(&v24, 2, v8, v5);
    VmsWppTraceApi(
      (unsigned int)&v24,
      (unsigned int)"VmsCdpDeviceControl",
      (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctl.c",
      399,
      5,
      0,
      0,
      1,
      0);
    a2->IoStatus.Information = 0;
    if ( dword_1401EC8B0 != 0 )
      VmsTraceLogIoctlOperationBegin(v8);
    if ( BYTE1(WPP_GLOBAL_Control->Timer) > 4u || LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
      WPP_RECORDER_SF_id(
        WPP_GLOBAL_Control->DeviceExtension,
        0,
        4,
        12,
        (__int64)&WPP_949fd3e1101435d2152aac67ec2c1261_Traceguids,
        a1,
        (unsigned __int16)v8 >> 2);
    LOBYTE(v10) = *(_WORD *)(*(_QWORD *)(CurrentStackLocation + 48) + 88LL) != 0;
    IsIoControlCodeValid = VmsCdpIsIoControlCodeValid(v8, v10);
    if ( IsIoControlCodeValid != 0 )
    {
LABEL_373:
      if ( IsIoControlCodeValid == 259 )
        goto LABEL_375;
      goto LABEL_374;
    }
    v12 = VmsCdpEnsureFileContextExists(CurrentStackLocation, 0);
    if ( VmsCdpCheckVswitchGeneration(CurrentStackLocation, v12, v13, v14) == 0 )
    {
      IsIoControlCodeValid = 0xC0190060;
      goto LABEL_374;
    }
    ExecMonitorOperationStarted(a2, 1, v8, v7);
    if ( v8 > 0x22342C )
    {
      if ( v8 > 0x223500 )
      {
        switch ( v8 )
        {
          case 0x223504u:
            goto LABEL_285;
          case 0x223508u:
LABEL_284:
            HandleCount = VmsCdpNicSetAddressesDirectIONic(v24, v15, a2);
            goto LABEL_372;
          case 0x22350Cu:
            goto LABEL_283;
          case 0x223510u:
LABEL_282:
            HandleCount = VmsCdpNicSetPacketFilter(v24, v15, a2);
            goto LABEL_372;
          case 0x223514u:
LABEL_81:
            HandleCount = VmsCdpNicSendStatus(v24, v15, a2);
            goto LABEL_372;
          case 0x223518u:
          case 0x22351Cu:
            goto LABEL_281;
          case 0x223520u:
          case 0x223524u:
            goto LABEL_33;
          case 0x223528u:
            goto LABEL_293;
          case 0x22352Cu:
            goto LABEL_292;
          case 0x223530u:
            goto LABEL_291;
          case 0x223534u:
            goto LABEL_27;
          case 0x223538u:
            goto LABEL_306;
          case 0x22353Cu:
            goto LABEL_305;
          case 0x223540u:
            goto LABEL_304;
          case 0x223544u:
            goto LABEL_75;
          case 0x223548u:
            goto LABEL_303;
          case 0x22354Cu:
            goto LABEL_302;
          case 0x223550u:
LABEL_102:
            HandleCount = VmsCdpNicUplinkChangeNotify(v24, v15, a2);
            goto LABEL_372;
          case 0x223554u:
            HandleCount = VmsCdpPortGetHandleCount(v24, v15, a2);
            goto LABEL_372;
          case 0x223558u:
            HandleCount = VmsCdpNicSetPhuZeroBegin(v24, v15, a2);
            goto LABEL_372;
          case 0x22355Cu:
            HandleCount = VmsCdpNicSetPhuZeroComplete(v24, v15, a2);
            goto LABEL_372;
          case 0x223560u:
            HandleCount = VmsCdpSwitchDisableOptimization(v24);
            goto LABEL_372;
          case 0x223564u:
            HandleCount = VmsCdpConfigureProcessors(v24, v15, a2);
            goto LABEL_372;
          case 0x223568u:
            HandleCount = VmsCdpSwitchEnableOptimization(v24);
            goto LABEL_372;
          case 0x22356Cu:
            HandleCount = VmsCdpNicHwOptimizationChangeNotify(v24, v15, a2);
            goto LABEL_372;
          case 0x223570u:
            HandleCount = VmsCdpSwitchSetServicingStart(v24);
            goto LABEL_372;
          case 0x223574u:
            HandleCount = VmsCdpSwitchSetServicingEnd(v24);
            goto LABEL_372;
          case 0x223578u:
            HandleCount = VmsCdpEnableLWMiniportNic(v24, v15, a2);
            goto LABEL_372;
          case 0x22357Cu:
            HandleCount = VmsCdpDisableLWMiniportNic(v24, v15, a2);
            goto LABEL_372;
          case 0x223584u:
            HandleCount = ExecMonitorSetConfig(v16, a2);
            goto LABEL_372;
          case 0x223588u:
            HandleCount = ExecMonitorGetConfig(v16, a2);
            goto LABEL_372;
          case 0x22358Cu:
            HandleCount = ExecMonitorGetOps(v16, a2);
            goto LABEL_372;
          case 0x223590u:
            HandleCount = ExecMonitorGetOperationCount(v16, a2);
            goto LABEL_372;
          case 0x223594u:
            HandleCount = ExecMonitorReset(v16, a2);
            goto LABEL_372;
          case 0x223598u:
            HandleCount = ExecMonitorGetPending(v16, a2);
            goto LABEL_372;
          case 0x22359Cu:
            HandleCount = ExecMonitorGetPendingCount(v16, a2);
            goto LABEL_372;
          case 0x2235A4u:
            HandleCount = VmsCdpProcGetProfilerStats(v16, a2);
            goto LABEL_372;
          case 0x2235A8u:
            HandleCount = VmsCdpPortGetHwTimestampOverVmbus(v16, a2);
            goto LABEL_372;
          case 0x2235ACu:
            HandleCount = VmsCdpPortSetHwTimestampOverVmbus(v16, a2);
            goto LABEL_372;
          case 0x2235B0u:
            HandleCount = VmsCdpGetVswitchCallerAudit(v24, v15, a2);
            goto LABEL_372;
          case 0x2235B4u:
            HandleCount = VmsCdpGetVswitchCallerAuditCount(v16, a2);
            goto LABEL_372;
          case 0x2235B8u:
            HandleCount = ExecMonitorGetHistory(v16, a2);
            goto LABEL_372;
          case 0x2235BCu:
            HandleCount = ExecMonitorGetHistoryCount(v16, a2);
            goto LABEL_372;
          case 0x2235C0u:
            HandleCount = ExecMonitorGetCurrentInterval(v16, a2);
            goto LABEL_372;
          case 0x2235C4u:
            HandleCount = ExecMonitorGetCurrentIntervalCount(v16, a2);
            goto LABEL_372;
          case 0x2235C8u:
            HandleCount = ExecMonitorGetRangeBasedHistory(v16, a2);
            goto LABEL_372;
          case 0x2235CCu:
            HandleCount = ExecMonitorGetRangeBasedHistoryCount(v16, a2);
            goto LABEL_372;
          case 0x2235D0u:
            HandleCount = VmsCdpDiagnostics(v24, v15, a2);
            goto LABEL_372;
          case 0x2235D4u:
            HandleCount = VmsCdpNicGetVfInfo(v24, v15, a2);
            goto LABEL_372;
          default:
            goto LABEL_366;
        }
      }
      if ( v8 == 2241792 )
        goto LABEL_268;
      if ( v8 <= 0x223494 )
      {
        switch ( v8 )
        {
          case 0x223430u:
            goto LABEL_181;
          case 0x223434u:
            goto LABEL_180;
          case 0x223438u:
            goto LABEL_179;
          case 0x22343Cu:
            goto LABEL_178;
          case 0x223440u:
LABEL_177:
            HandleCount = VmsCdpNicSetInfo(v24, v15, a2);
            goto LABEL_372;
          case 0x223444u:
            goto LABEL_176;
          case 0x223448u:
            goto LABEL_42;
          case 0x22344Cu:
            goto LABEL_191;
          case 0x223450u:
            goto LABEL_190;
          case 0x223454u:
            goto LABEL_189;
          case 0x223458u:
            goto LABEL_188;
          case 0x22345Cu:
            goto LABEL_187;
          case 0x223460u:
            goto LABEL_192;
          case 0x223464u:
            goto LABEL_205;
          case 0x223468u:
            goto LABEL_204;
          case 0x22346Cu:
            goto LABEL_203;
          case 0x223470u:
            goto LABEL_202;
          case 0x223474u:
LABEL_119:
            HandleCount = VmsCdpSwitchPropertyAdd(a1, a2);
            goto LABEL_372;
          case 0x223478u:
            goto LABEL_201;
          case 0x22347Cu:
            goto LABEL_206;
          case 0x223480u:
            goto LABEL_215;
          case 0x223484u:
            goto LABEL_214;
          case 0x223488u:
LABEL_130:
            HandleCount = VmsCdpGetVRSSInfo(v16, a2);
            goto LABEL_372;
          case 0x22348Cu:
            goto LABEL_213;
          case 0x223490u:
            goto LABEL_212;
          case 0x223494u:
            goto LABEL_216;
          default:
            goto LABEL_366;
        }
      }
      if ( v8 <= 0x2234C8 )
      {
        switch ( v8 )
        {
          case 0x223498u:
LABEL_231:
            HandleCount = VmsCdpGetGlobalVariable(v24, v15, a2);
            goto LABEL_372;
          case 0x22349Cu:
LABEL_136:
            HandleCount = VmsCdpGetInternalStats(v24, v15, a2);
            goto LABEL_372;
          case 0x2234A0u:
            goto LABEL_230;
          case 0x2234A4u:
            goto LABEL_229;
          case 0x2234A8u:
            goto LABEL_228;
          case 0x2234ACu:
            goto LABEL_227;
          case 0x2234B0u:
            goto LABEL_232;
          case 0x2234B4u:
            goto LABEL_60;
          case 0x2234B8u:
            goto LABEL_241;
          case 0x2234BCu:
            goto LABEL_240;
          case 0x2234C0u:
            goto LABEL_239;
          case 0x2234C4u:
            goto LABEL_238;
          case 0x2234C8u:
            goto LABEL_242;
          default:
            goto LABEL_366;
        }
      }
      if ( v8 > 0x2234E4 )
      {
        switch ( v8 )
        {
          case 0x2234E8u:
            goto LABEL_267;
          case 0x2234ECu:
            goto LABEL_266;
          case 0x2234F0u:
LABEL_265:
            HandleCount = VmsCdpNicEnableOptimizations(v24, v15, a2);
            goto LABEL_372;
          case 0x2234F4u:
            goto LABEL_264;
          case 0x2234FCu:
LABEL_263:
            HandleCount = VmsCdpNicGetVmqInfo(v24, v15, a2);
            goto LABEL_372;
          default:
            goto LABEL_366;
        }
      }
      switch ( v8 )
      {
        case 0x2234E4u:
          goto LABEL_257;
        case 0x2234CCu:
          goto LABEL_256;
        case 0x2234D0u:
          goto LABEL_255;
        default:
          break;
      }
      if ( v8 != 2241748 )
      {
        switch ( v8 )
        {
          case 0x2234D8u:
            goto LABEL_253;
          case 0x2234DCu:
            goto LABEL_252;
          case 0x2234E0u:
            goto LABEL_251;
          default:
            goto LABEL_366;
        }
      }
    }
    else
    {
      if ( v8 == 2241580 )
        goto LABEL_113;
      if ( v8 <= 0x222418 )
      {
        switch ( v8 )
        {
          case 0x222004u:
LABEL_148:
            HandleCount = VmsCdpSwitchCreate(v24, v15, a2);
            goto LABEL_372;
          case 0x222008u:
LABEL_149:
            HandleCount = VmsCdpPortCreate(v24, v15, a2);
            goto LABEL_372;
          case 0x22200Cu:
LABEL_146:
            HandleCount = VmsCdpPortDelete(v24, v15, a2);
            goto LABEL_372;
          case 0x222010u:
LABEL_147:
            HandleCount = VmsCdpSwitchDelete(v24, v15, a2);
            goto LABEL_372;
          case 0x222014u:
LABEL_189:
            HandleCount = VmsCdpEnumSwitchesCount(v24, v15, a2);
            goto LABEL_372;
          case 0x222018u:
LABEL_27:
            HandleCount = VmsCdpEnumSwitches(v24, v15, a2);
LABEL_372:
            IsIoControlCodeValid = HandleCount;
            goto LABEL_373;
          case 0x22201Cu:
LABEL_178:
            HandleCount = VmsCdpEnumPortsCount(v24, v15, (__int64)a2);
            goto LABEL_372;
          case 0x222020u:
LABEL_306:
            HandleCount = VmsCdpEnumPorts(v24, v15, (__int64)a2);
            goto LABEL_372;
          case 0x222028u:
LABEL_190:
            HandleCount = VmsCdpEnumNicsCount(v24, v15, a2);
            goto LABEL_372;
          case 0x22202Cu:
LABEL_188:
            HandleCount = VmsCdpEnumNics(v24, v15, a2);
            goto LABEL_372;
          case 0x222030u:
          case 0x22209Cu:
LABEL_281:
            HandleCount = VmsCdpInitMiniportNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222034u:
          case 0x2220A0u:
LABEL_33:
            HandleCount = VmsCdpDeleteMiniportNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222038u:
LABEL_241:
            HandleCount = VmsCdpPortEnumLearnedMacCount(v24, v15, a2);
            goto LABEL_372;
          case 0x22203Cu:
LABEL_240:
            HandleCount = VmsCdpPortEnumLearnedMac(v24, v15, a2);
            goto LABEL_372;
          case 0x222040u:
LABEL_204:
            HandleCount = VmsCdpSwitchGetStats(v24, a1, a2);
            goto LABEL_372;
          case 0x222044u:
LABEL_187:
            HandleCount = VmsCdpPortGetStats(v24, v15, a2);
            goto LABEL_372;
          case 0x222048u:
LABEL_202:
            HandleCount = VmsCdpSwitchGetInfo(v24, a1, a2);
            goto LABEL_372;
          case 0x22204Cu:
LABEL_180:
            HandleCount = VmsCdpPortGetInfo(v24, v15, a2);
            goto LABEL_372;
          case 0x222050u:
LABEL_42:
            HandleCount = VmsCdpNicGetInfo(v24, a1, a2);
            goto LABEL_372;
          case 0x222054u:
LABEL_229:
            HandleCount = VmsCdpPortSetVlan(v24, v15, a2);
            goto LABEL_372;
          case 0x222058u:
LABEL_228:
            HandleCount = VmsCdpPortGetVlan(v24, v15, (__int64)a2);
            goto LABEL_372;
          case 0x22205Cu:
LABEL_203:
            HandleCount = VmsCdpSwitchSetInfo(v24, v15, a2);
            goto LABEL_372;
          case 0x222060u:
LABEL_181:
            HandleCount = VmsCdpPortSetInfo(v24, v15, a2);
            goto LABEL_372;
          case 0x22206Cu:
LABEL_253:
            HandleCount = VmsCdpPortLookupFromMac(v24, v15, a2);
            goto LABEL_372;
          case 0x222070u:
            goto LABEL_263;
          case 0x222074u:
            HandleCount = VmsCdpMigrationComplete(v24);
            goto LABEL_372;
          case 0x222078u:
LABEL_293:
            HandleCount = VmsCdpNicGetOperationalStatus(v24, v15, a2);
            goto LABEL_372;
          case 0x22207Cu:
LABEL_215:
            HandleCount = VmsCdpEnumProcsCount(v16, a2);
            goto LABEL_372;
          case 0x222080u:
LABEL_214:
            HandleCount = VmsCdpEnumProcs(v16, a2);
            goto LABEL_372;
          case 0x222084u:
LABEL_213:
            HandleCount = VmsCdpProcGetStats(v16, a2);
            goto LABEL_372;
          case 0x222088u:
LABEL_232:
            HandleCount = VmsCdpEnumVmqGroupCount(v16, a2);
            goto LABEL_372;
          case 0x22208Cu:
LABEL_60:
            HandleCount = VmsCdpEnumVmqGroups(v16, a2);
            goto LABEL_372;
          case 0x222090u:
LABEL_238:
            HandleCount = VmsCdpPortSetEncapInfo(v16, a2);
            goto LABEL_372;
          case 0x222094u:
LABEL_242:
            HandleCount = VmsCdpPortGetEncapInfo(v16, a2);
            goto LABEL_372;
          case 0x222098u:
LABEL_252:
            HandleCount = VmsCdpNicGetVlanInfo(v16, a2);
            goto LABEL_372;
          case 0x222144u:
LABEL_66:
            HandleCount = VmsCdpNicConnect(v24, a1, a2);
            goto LABEL_372;
          case 0x222148u:
LABEL_161:
            HandleCount = VmsCdpNicDisconnect(v24, v15, a2);
            goto LABEL_372;
          case 0x22214Cu:
LABEL_205:
            HandleCount = VmsCdpNicGetStats(v24, a1, a2);
            goto LABEL_372;
          case 0x222150u:
LABEL_268:
            HandleCount = VmsCdpNicGetAddresses(v24, v15, a2);
            goto LABEL_372;
          case 0x222154u:
LABEL_285:
            HandleCount = VmsCdpNicRelearnMac(v24, v15, a2);
            goto LABEL_372;
          case 0x222158u:
            goto LABEL_265;
          case 0x22215Cu:
LABEL_264:
            HandleCount = VmsCdpNicDisableOptimizations(v24, v15, a2);
            goto LABEL_372;
          case 0x222160u:
LABEL_75:
            HandleCount = VmsCdpNicSendIcmpEchoRequest(a1, a2);
            goto LABEL_372;
          case 0x222164u:
LABEL_303:
            HandleCount = VmsCdpNicListenIcmpEcho(v24, a1, a2);
            goto LABEL_372;
          case 0x222180u:
LABEL_305:
            HandleCount = VmsCdpNicGetDropReasonsStats(v24, v15, a2);
            goto LABEL_372;
          case 0x222404u:
LABEL_191:
            HandleCount = VmsCdpNicMorphToVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222408u:
LABEL_267:
            HandleCount = VmsCdpNicMorphToDIoNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222410u:
            goto LABEL_282;
          case 0x222414u:
            goto LABEL_81;
          case 0x222418u:
LABEL_302:
            HandleCount = VmsCdpNicLinkChangeNotify(v24, v15, a2, v12);
            goto LABEL_372;
          default:
LABEL_366:
            IsIoControlCodeValid = 0xC0000010;
            goto LABEL_374;
        }
      }
      if ( v8 <= 0x22302C )
      {
        switch ( v8 )
        {
          case 0x22241Cu:
LABEL_291:
            HandleCount = VmsCdpNicCollectInternalStats(v24, v15, a2);
            goto LABEL_372;
          case 0x222420u:
LABEL_266:
            HandleCount = VmsCdpNicGetInternalStats(v24, v15, a2);
            goto LABEL_372;
          case 0x222424u:
            goto LABEL_177;
          case 0x222800u:
            HandleCount = VmsCdpNicBeginSaveVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222806u:
            HandleCount = VmsCdpNicContinueSaveVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222808u:
            HandleCount = VmsCdpNicEndSaveVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x22280Cu:
LABEL_251:
            HandleCount = VmsCdpNicRestoreVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222818u:
LABEL_257:
            HandleCount = VmsCdpNicPauseVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x22281Cu:
            HandleCount = VmsCdpNicResumeVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222820u:
LABEL_212:
            HandleCount = VmsCdpNicAllocateVF(v24, v15, a2);
            goto LABEL_372;
          case 0x222824u:
LABEL_239:
            HandleCount = VmsCdpNicFreeVF(v24, v15, a2);
            goto LABEL_372;
          case 0x22282Cu:
            goto LABEL_102;
          case 0x222830u:
            HandleCount = VmsCdpNicSuspendVmNic(v24, v15, a2);
            goto LABEL_372;
          case 0x222C00u:
            goto LABEL_284;
          case 0x222C04u:
LABEL_283:
            HandleCount = VmsCdpNicSetMacAddressDirectIONic(v24, v15, a2);
            goto LABEL_372;
          case 0x223004u:
LABEL_160:
            HandleCount = VmsCdpPortPropertyAdd(v24, a1, a2);
            goto LABEL_372;
          case 0x223008u:
            goto LABEL_158;
          case 0x22300Cu:
LABEL_157:
            HandleCount = VmsCdpPortPropertyGet(v24, a1, a2);
            goto LABEL_372;
          case 0x223010u:
LABEL_113:
            HandleCount = VmsCdpPortPropertyDelete(v24, a1, a2);
            goto LABEL_372;
          case 0x223014u:
LABEL_176:
            HandleCount = VmsCdpPortPropertyEnum(v24, v15, (__int64)a2);
            goto LABEL_372;
          case 0x223018u:
LABEL_150:
            HandleCount = VmsCdpSwitchFeatureStatusGet(v24, a1, a2);
            goto LABEL_372;
          case 0x22301Cu:
LABEL_304:
            HandleCount = VmsCdpSwitchPropertySet(v16, a2);
            goto LABEL_372;
          case 0x223020u:
LABEL_206:
            HandleCount = VmsCdpSwitchPropertyGet(a1, a2);
            goto LABEL_372;
          case 0x223024u:
LABEL_179:
            HandleCount = VmsCdpPortFeatureStatusGet(v24, a1, a2);
            goto LABEL_372;
          case 0x223028u:
            goto LABEL_119;
          case 0x22302Cu:
LABEL_201:
            HandleCount = VmsCdpSwitchPropertyDelete(v16, a2);
            goto LABEL_372;
          default:
            goto LABEL_366;
        }
      }
      if ( v8 > 0x22306C )
      {
        switch ( v8 )
        {
          case 0x2233FCu:
            IsIoControlCodeValid = 0;
            VmsUninitializeDriver();
            goto LABEL_374;
          case 0x223400u:
            goto LABEL_150;
          case 0x223404u:
            goto LABEL_149;
          case 0x223408u:
            goto LABEL_148;
          case 0x22340Cu:
            goto LABEL_147;
          case 0x223410u:
            goto LABEL_146;
          case 0x223414u:
            goto LABEL_66;
          case 0x223418u:
            goto LABEL_161;
          case 0x22341Cu:
            goto LABEL_160;
          case 0x223420u:
            goto LABEL_159;
          case 0x223424u:
LABEL_158:
            HandleCount = VmsCdpPortPropertySet(v24, a1, a2);
            goto LABEL_372;
          case 0x223428u:
            goto LABEL_157;
          default:
            goto LABEL_366;
        }
      }
      if ( v8 != 2240620 )
      {
        switch ( v8 )
        {
          case 0x223030u:
LABEL_192:
            HandleCount = VmsCdpSwitchPropertyEnum(a1, a2);
            goto LABEL_372;
          case 0x223034u:
LABEL_227:
            HandleCount = VmsCdpSwitchGetExtensionEnum(a1, a2);
            goto LABEL_372;
          case 0x223038u:
LABEL_256:
            HandleCount = VmsCdpPortSetRequiredExtensions(v16, a2);
            goto LABEL_372;
          case 0x22303Cu:
LABEL_255:
            HandleCount = VmsCdpPortGetRequiredExtensions(v16, a2);
            goto LABEL_372;
          case 0x223040u:
LABEL_230:
            HandleCount = VmsCdpGetVRSSIndirectionEntries(v16, a2);
            goto LABEL_372;
          case 0x223044u:
            goto LABEL_130;
          case 0x223048u:
LABEL_292:
            HandleCount = VmsCdpSetNicConnectionInfo(v16, a2);
            goto LABEL_372;
          case 0x22304Cu:
LABEL_216:
            HandleCount = VmsCdpSetGlobalVariable(v24, a1, a2);
            goto LABEL_372;
          case 0x223050u:
LABEL_159:
            HandleCount = VmsCdpGetVersionCapabilities(v24, v15, a2);
            goto LABEL_372;
          case 0x223054u:
            goto LABEL_231;
          case 0x22305Cu:
            HandleCount = VmsCdpSwitchDeregisterProtocolDriver(v24);
            goto LABEL_372;
          case 0x223068u:
            goto LABEL_136;
          default:
            goto LABEL_366;
        }
      }
    }
    HandleCount = VmsCdpGetInitState(v24, v15, a2);
    goto LABEL_372;
  }
  IsIoControlCodeValid = 0xC00000A3;
LABEL_374:
  a2->IoStatus.Status = IsIoControlCodeValid;
  IofCompleteRequest(a2, 0);
LABEL_375:
  if ( VmsIsUnloadForServicing != 0 )
    return IsIoControlCodeValid;
  if ( IsIoControlCodeValid != -2147483643
    && IsIoControlCodeValid != -1073741772
    && IsIoControlCodeValid != -1073741275
    && IsIoControlCodeValid != 0
    && IsIoControlCodeValid != 259 )
  {
    LOBYTE(v11) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrLog,
      v11,
      20,
      14,
      (__int64)&WPP_949fd3e1101435d2152aac67ec2c1261_Traceguids,
      (unsigned __int16)v8 >> 2,
      IsIoControlCodeValid);
  }
  v18 = KeQueryInterruptTimePrecise(&v25);
  v20 = v18 - v7;
  if ( IsIoControlCodeValid != 0 && IsIoControlCodeValid != -1073741802 )
  {
    if ( IsIoControlCodeValid != 259 )
    {
      ExecMonitorOperationFailed(a2, 1);
      goto LABEL_395;
    }
    if ( v8 == 2236428
      || v8 == 2236432
      || v8 == 2236468
      || v8 == 2236576
      || v8 == 2241548
      || v8 == 2241552
      || v8 == 2241824
      || v8 == 2241828 )
    {
      ExecMonitorOperationQueued(a2, v18, 1);
      goto LABEL_395;
    }
    LOBYTE(v19) = 4;
    WPP_RECORDER_SF_d(VmsIfrLog, v19, 18, 15, (__int64)&WPP_949fd3e1101435d2152aac67ec2c1261_Traceguids, v8);
  }
  ExecMonitorOperationCompleted(a2, 0, 1);
LABEL_395:
  VmsTraceLoggingIoctlOperation(v8, v20 / 0xA, IsIoControlCodeValid);
  if ( dword_1401EC8B0 != 0 )
    VmsTraceLogIoctlOperationEnd(v8, v20, IsIoControlCodeValid);
  if ( VmsIsInServicingBlackout != 0 )
    VmsEtwTraceIoctlOperation(v22, v21, v8, v20, IsIoControlCodeValid);
  VmsWppTraceApi(
    (unsigned int)&v24,
    (unsigned int)"VmsCdpDeviceControl",
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctl.c",
    1114,
    5,
    IsIoControlCodeValid,
    1,
    0,
    0);
  return IsIoControlCodeValid;
}

// ==================== 0x14007f9ec: VmsOmAssertIoctlMutexIsHeld ====================
struct _KTHREAD *VmsOmAssertIoctlMutexIsHeld()
{
  int v0; // edx
  struct _KTHREAD *result; // rax
  int v2; // edx

  if ( KeReadStateMutex(&VmsOmIoctlMutex) == 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v0,
      19,
      12,
      (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
      (__int64)&NewIrql);
    return (struct _KTHREAD *)MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  else
  {
    result = KeGetCurrentThread();
    if ( VmsOmIoctlMutex.OwnerThread != result )
    {
      LOBYTE(v0) = 2;
      WPP_RECORDER_SF_qq(
        VmsIfrLog,
        v0,
        20,
        10,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (char)VmsOmIoctlMutex.OwnerThread,
        (char)KeGetCurrentThread());
      WPP_RECORDER_SF_s(
        VmsIfrLog,
        v2,
        19,
        11,
        (__int64)&WPP_cf04367e0a303d0479a1e4c2784692ab_Traceguids,
        (__int64)&NewIrql);
      return (struct _KTHREAD *)MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  return result;
}

// ==================== 0x140081a38: LibIoctlReserveSpaceForRecordEx ====================
__int64 __fastcall LibIoctlReserveSpaceForRecordEx(__int64 a1, int a2, __int64 a3, int a4)
{
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  int v6; // [rsp+28h] [rbp-40h]
  int v7; // [rsp+2Ch] [rbp-3Ch]
  int v8; // [rsp+30h] [rbp-38h]
  int v9; // [rsp+34h] [rbp-34h]
  __int128 *v10; // [rsp+38h] [rbp-30h]
  __int64 v11; // [rsp+40h] [rbp-28h]
  __int128 v12; // [rsp+48h] [rbp-20h] BYREF

  v5 = 0;
  v9 = 0;
  v11 = 0;
  v6 = a2;
  v7 = 1;
  v8 = a4;
  v10 = &v12;
  v12 = 0;
  if ( *(_QWORD *)(a1 + 24) == 0 )
    *(_DWORD *)(a1 + 12) -= 36;
  return LibIoctlPrivReserveArrayElement(a1, (__int64)&v12, (unsigned int *)&v5, 0);
}

// ==================== 0x14009904c: VmsCdpCopyMemberNicsToIoctlBuffer ====================
__int64 __fastcall VmsCdpCopyMemberNicsToIoctlBuffer(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v6; // rsi
  int TeamNicName; // r13d
  __int64 v11; // rcx
  int v12; // r8d
  int v13; // r9d
  int v14; // edx
  int v15; // eax
  int v16; // edx
  __int64 v17; // r8
  void *v18; // rcx
  __int64 v19; // r15
  __int64 v20; // r14
  unsigned __int16 *v21; // r15
  int v22; // eax
  int v23; // edx
  __int64 v24; // rdi
  __int64 v25; // r8
  void *v27; // [rsp+B0h] [rbp-80h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+B8h] [rbp-78h] BYREF
  struct _LOCK_STATE_EX v29; // [rsp+BCh] [rbp-74h] BYREF
  struct _LOCK_STATE_EX v30; // [rsp+C0h] [rbp-70h] BYREF
  unsigned __int16 v31; // [rsp+C4h] [rbp-6Ch]
  __int64 v32; // [rsp+C8h] [rbp-68h]
  struct _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v34; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v35; // [rsp+E8h] [rbp-48h]
  __int64 v36; // [rsp+F0h] [rbp-40h]
  __int64 v37; // [rsp+F8h] [rbp-38h]
  __int64 v38; // [rsp+100h] [rbp-30h]
  __int64 v39; // [rsp+108h] [rbp-28h]
  _BYTE v40[256]; // [rsp+110h] [rbp-20h] BYREF

  v6 = a3;
  v35 = a6;
  v36 = a3;
  v39 = a2;
  v30.OldIrql = 0u;
  v30.LockState = 0u;
  v30.Flags = 0;
  v29.OldIrql = 0u;
  v29.LockState = 0u;
  v29.Flags = 0;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  LockState.Flags = 0;
  v38 = a4;
  v37 = a5;
  memset(v40, 0, 0xFEu);
  *(_QWORD *)&DestinationString.Length = 16646144;
  DestinationString.Buffer = (wchar_t *)v40;
  v32 = *(_QWORD *)(v6 + 3312);
  v27 = nullptr;
  TeamNicName = -1073741823;
  VmsOmObjectLockShared(v6, &v30, 0);
  v14 = *(_DWORD *)(v6 + 1872);
  if ( v14 != 2 || *(_QWORD *)(v6 + 1984) == 0 || (v11 = *(_QWORD *)(v6 + 1888)) == 0 || *(_QWORD *)(v11 + 4264) != v6 )
  {
    WPP_RECORDER_SF_qdqqq(v11, v14, v12, v13);
    goto LABEL_31;
  }
  TeamNicName = VmsCdpGetTeamNicName((PCUNICODE_STRING)(v11 + 344), &DestinationString);
  if ( TeamNicName >= 0 )
  {
    TeamNicName = VmsCdpNicAddNicNameToArray(&DestinationString, a4, a5, v35);
    if ( TeamNicName >= 0 )
    {
      v15 = LibIoctlAddArrayRecordElement(a2, 0, &v27);
      TeamNicName = v15;
      if ( v15 >= 0 )
      {
        v18 = v27;
      }
      else
      {
        if ( v15 != -2147483643 && v15 != -1073741789 )
        {
          LOBYTE(v16) = 2;
          WPP_RECORDER_SF_d(VmsIfrNicLog, v16, 20, 38, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v15);
          goto LABEL_31;
        }
        v18 = nullptr;
        v27 = nullptr;
      }
      if ( v18 != nullptr )
      {
        memset(v18, 0, 0xA34u);
        memmove(v27, DestinationString.Buffer, DestinationString.Length);
        memmove(
          (char *)v27 + 782,
          *(const void **)(*(_QWORD *)(*(_QWORD *)(v6 + 1984) + 1240LL) + 352LL),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 1984) + 1240LL) + 344LL));
        memmove(
          (char *)v27 + 1038,
          *(const void **)(*(_QWORD *)(v6 + 1984) + 352LL),
          *(unsigned __int16 *)(*(_QWORD *)(v6 + 1984) + 344LL));
        *((_DWORD *)v27 + 324) = *(_DWORD *)(*(_QWORD *)(v6 + 1984) + 5920LL);
        *((_DWORD *)v27 + 194) = 1;
        *((_BYTE *)v27 + 780) = 1;
        *((_DWORD *)v27 + 193) = 6;
        if ( (a1 & 1) != 0 )
        {
          WPP_RECORDER_SF_sddsSSdLLddSSdSS(
            (_DWORD)v27 + 1300,
            (_DWORD)v27 + 1038,
            (_DWORD)v27 + 782,
            39,
            (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
            (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
            200,
            (a1 >> 2) & 0x7F,
            (__int64)"VmsCdpCopyMemberNicsToIoctlBuffer",
            (__int64)v27,
            (__int64)v27 + 256,
            *((_WORD *)v27 + 384),
            *((_DWORD *)v27 + 193),
            *((_DWORD *)v27 + 194),
            *((_BYTE *)v27 + 780),
            *((_BYTE *)v27 + 781),
            (__int64)v27 + 782,
            (__int64)v27 + 1038,
            *((_DWORD *)v27 + 324),
            (__int64)v27 + 1300,
            (__int64)v27 + 1812);
          WPP_RECORDER_SF_sdds_MAC__MAC__MAC_DdS(
            (_DWORD)v27,
            (_DWORD)v27 + 2336,
            (_DWORD)v27 + 2330,
            40,
            (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
            (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
            201,
            (a1 >> 2) & 0x7F,
            (__int64)"VmsCdpCopyMemberNicsToIoctlBuffer",
            (__int64)v27 + 2324,
            (__int64)v27 + 2330,
            (__int64)v27 + 2336,
            *((_DWORD *)v27 + 586),
            *((_DWORD *)v27 + 587),
            (__int64)v27 + 2352);
          v6 = v36;
        }
      }
      v34 = 0;
LABEL_17:
      v19 = v32;
      while ( 1 )
      {
        LOBYTE(v17) = 1;
        if ( (unsigned __int8)VmsPtGetNextMemberAdapterInternal(v19, &v34, v17) == 0 )
          break;
        v20 = v34;
        v21 = (unsigned __int16 *)(v34 + 2176);
        TeamNicName = VmsCdpNicAddNicNameToArray(v34 + 2176, v38, v37, v35);
        if ( TeamNicName < 0 )
          break;
        v31 = *(_WORD *)(v20 + 16);
        v22 = LibIoctlAddArrayRecordElement(v39, 0, &v27);
        TeamNicName = v22;
        if ( v22 >= 0 )
        {
          if ( v27 == nullptr )
            goto LABEL_17;
          memset(v27, 0, 0xA34u);
          memmove(v27, *(const void **)(v20 + 2184), *v21);
          memmove((char *)v27 + 256, *(const void **)(v20 + 2456), *(unsigned __int16 *)(v20 + 2448));
          v24 = v31;
          v19 = v32;
          memmove((char *)v27 + 2324, (const void *)(*(_QWORD *)(v32 + 8LL * v31 + 1888) + 600LL), 6u);
          memmove((char *)v27 + 2330, (const void *)(*(_QWORD *)(v19 + 8 * v24 + 1888) + 606LL), 6u);
          *((_DWORD *)v27 + 194) = *(_DWORD *)(v6 + 68);
          if ( *(_DWORD *)(v6 + 68) != 0 )
          {
            *((_DWORD *)v27 + 193) = *(_DWORD *)(v6 + 1872);
            LOBYTE(v17) = 1;
            *((_DWORD *)v27 + 586) = *(_DWORD *)(v20 + 200);
            *((_BYTE *)v27 + 781) = *(_BYTE *)(v6 + 3956);
            *((_DWORD *)v27 + 587) = *(_DWORD *)(v20 + 48) - 14;
            *((_BYTE *)v27 + 780) = 1;
            VmsOmObjectLockShared(*(_QWORD *)(*(_QWORD *)(v6 + 1984) + 1240LL), &v29, v17);
            memmove(
              (char *)v27 + 782,
              *(const void **)(*(_QWORD *)(*(_QWORD *)(v6 + 1984) + 1240LL) + 352LL),
              *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v6 + 1984) + 1240LL) + 344LL));
            LOBYTE(v25) = 1;
            VmsOmObjectLockShared(*(_QWORD *)(v6 + 1984), &LockState, v25);
            memmove(
              (char *)v27 + 1038,
              *(const void **)(*(_QWORD *)(v6 + 1984) + 352LL),
              *(unsigned __int16 *)(*(_QWORD *)(v6 + 1984) + 344LL));
            *((_DWORD *)v27 + 324) = *(_DWORD *)(*(_QWORD *)(v6 + 1984) + 5920LL);
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(v6 + 1984) + 56LL), &LockState);
            NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(*(_QWORD *)(v6 + 1984) + 1240LL) + 56LL), &v29);
          }
          else
          {
            *((_DWORD *)v27 + 193) = 0;
            *((_BYTE *)v27 + 780) = 0;
          }
          if ( (a1 & 1) != 0 )
          {
            WPP_RECORDER_SF_sddsSSdLLddSSdSS(
              (_DWORD)v27 + 1300,
              (_DWORD)v27 + 1038,
              (_DWORD)v27 + 782,
              42,
              (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
              (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
              49,
              (a1 >> 2) & 0x7F,
              (__int64)"VmsCdpCopyMemberNicsToIoctlBuffer",
              (__int64)v27,
              (__int64)v27 + 256,
              *((_WORD *)v27 + 384),
              *((_DWORD *)v27 + 193),
              *((_DWORD *)v27 + 194),
              *((_BYTE *)v27 + 780),
              *((_BYTE *)v27 + 781),
              (__int64)v27 + 782,
              (__int64)v27 + 1038,
              *((_DWORD *)v27 + 324),
              (__int64)v27 + 1300,
              (__int64)v27 + 1812);
            WPP_RECORDER_SF_sdds_MAC__MAC__MAC_DdS(
              (_DWORD)v27,
              (_DWORD)v27 + 2336,
              (_DWORD)v27 + 2330,
              43,
              (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids,
              (__int64)"onecore\\vm\\dv\\net\\nvsp\\driver\\ctl\\vmsctlnic.c",
              50,
              (a1 >> 2) & 0x7F,
              (__int64)"VmsCdpCopyMemberNicsToIoctlBuffer",
              (__int64)v27 + 2324,
              (__int64)v27 + 2330,
              (__int64)v27 + 2336,
              *((_DWORD *)v27 + 586),
              *((_DWORD *)v27 + 587),
              (__int64)v27 + 2352);
            v6 = v36;
            goto LABEL_17;
          }
        }
        else
        {
          v19 = v32;
          if ( v22 != -2147483643 && v22 != -1073741789 )
          {
            LOBYTE(v23) = 2;
            WPP_RECORDER_SF_d(VmsIfrNicLog, v23, 20, 41, (__int64)&WPP_74462de9b0783c069c7c2059a7a8f177_Traceguids, v22);
            break;
          }
        }
      }
    }
  }
LABEL_31:
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(v6 + 56), &v30);
  return (unsigned int)TeamNicName;
}

// ==================== 0x140107298: VmsPtGetVlanIDFromNdisDeviceRegkey ====================
struct _UNICODE_STRING *__fastcall VmsPtGetVlanIDFromNdisDeviceRegkey(__int64 a1, PDEVICE_OBJECT DeviceObject)
{
  struct _UNICODE_STRING *v2; // rbx
  char v3; // di
  __int64 v5; // rdx
  __int64 v6; // r8
  struct _UNICODE_STRING *Pool2; // rax
  int v8; // edx
  ULONG v9; // ecx
  int v10; // edx
  int v11; // r8d
  struct _UNICODE_STRING *v13; // [rsp+40h] [rbp-10h] BYREF
  NTSTATUS v14; // [rsp+88h] [rbp+38h] BYREF
  ULONG Value; // [rsp+90h] [rbp+40h] BYREF
  void *DeviceRegKey; // [rsp+98h] [rbp+48h] BYREF

  DeviceRegKey = nullptr;
  Value = 0;
  v2 = nullptr;
  v13 = nullptr;
  v3 = (char)DeviceObject;
  if ( DeviceObject != nullptr )
  {
    v14 = IoOpenDeviceRegistryKey(DeviceObject, 2u, 0x20019u, &DeviceRegKey);
    if ( v14 >= 0 )
    {
      v14 = VmsCsAttrValueReadString(DeviceRegKey, &VmsOmNicVlanIDStr, &v13);
      if ( v14 != -1073741788
        || (v14 = VmsCsAttrValueReadULong(DeviceRegKey, &VmsOmNicVlanIDStr, &Value)) != 0
        || Value > 0xFFF )
      {
        v2 = v13;
      }
      else
      {
        Pool2 = (struct _UNICODE_STRING *)ExAllocatePool2(64, 26, 1933800278);
        v2 = Pool2;
        if ( Pool2 != nullptr )
        {
          v9 = Value;
          Pool2->Length = 8u;
          Pool2->MaximumLength = 0xAu;
          Pool2->Buffer = &Pool2[1].Length;
          v14 = RtlIntegerToUnicodeString(v9, 0xAu, Pool2);
        }
        else
        {
          v14 = -1073741670;
          LOBYTE(v8) = 2;
          WPP_RECORDER_SF_d(VmsIfrLog, v8, 20, 348, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids, 26);
        }
      }
    }
  }
  else
  {
    v14 = -1073741811;
    WPP_RECORDER_SF_(VmsIfrLog, 2, 20, 347, (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids);
  }
  if ( DeviceRegKey != nullptr )
    ZwClose(DeviceRegKey);
  if ( v14 < 0 )
  {
    VmsEtwTraceSwitchFailure(&VM_PHYSICAL_NIC_GET_DEVICE_VLANID_FAILED, v5, v6, (__int64)&v14, 0, a1, 0);
    WPP_RECORDER_SF_Zqd(
      VmsIfrLog,
      v10,
      v11,
      349,
      (__int64)&WPP_d9fc2343ef2632eadf641775c8a0188e_Traceguids,
      a1,
      v3,
      v14);
  }
  return v2;
}

// ==================== 0x140145498: FillIoctlOutputForRangeBasedHistoryData ====================
__int64 __fastcall FillIoctlOutputForRangeBasedHistoryData(_QWORD *a1, __int64 *a2)
{
  KIRQL CurrentIrql; // r13
  char v4; // r12
  unsigned int v5; // ebx
  KIRQL v6; // al
  __int64 *v7; // rdi
  __int64 v8; // rcx
  __int64 *v9; // r15
  __int64 *v10; // r14
  int v11; // eax
  int v12; // edx
  __int64 v13; // rcx
  int v14; // eax
  int v15; // edx
  __int64 v16; // rax
  __int64 v18; // [rsp+70h] [rbp+40h] BYREF
  __int64 *v19; // [rsp+78h] [rbp+48h]

  v19 = a2;
  CurrentIrql = KeGetCurrentIrql();
  v4 = 1;
  v5 = 0;
  v18 = 0;
  if ( *a1 == 0 && a1[1] == 0 )
    goto LABEL_28;
  v6 = KeAcquireSpinLockRaiseToDpc(&g_HistoryLock);
  v7 = (__int64 *)g_HistoryList;
  CurrentIrql = v6;
  while ( 1 )
  {
    if ( v7 == &g_HistoryList )
      goto LABEL_28;
    v8 = a1[1];
    v9 = v7 - 6;
    if ( v8 != 0 && v8 < v9[5] )
      goto LABEL_28;
    if ( v4 != 0 && *a1 == 0 )
      break;
    v4 = 0;
    if ( *a1 <= v9[5] )
      break;
    v7 = (__int64 *)*v7;
  }
  if ( v7 == nullptr )
    goto LABEL_28;
  v10 = v19;
  v11 = LibIoctlAddArrayRecordElement(*v19, 0, &v18);
  v5 = v11;
  if ( v11 >= 0 )
  {
    if ( v7 != (__int64 *)48 )
    {
      v13 = v18;
      *(_OWORD *)v18 = 0;
      *(_OWORD *)(v13 + 16) = 0;
      *(_OWORD *)(v13 + 32) = 0;
      *(_QWORD *)(v13 + 48) = 0;
      *(_DWORD *)v18 = *(_DWORD *)v9;
      *(_DWORD *)(v18 + 4) = *((_DWORD *)v9 + 1);
      *(_DWORD *)(v18 + 8) = *((_DWORD *)v9 + 2);
      *(_QWORD *)(v18 + 16) = v9[2];
      *(_QWORD *)(v18 + 24) = v9[3];
      *(_QWORD *)(v18 + 32) = v9[4];
      *(_QWORD *)(v18 + 48) = v9[5];
      goto LABEL_15;
    }
LABEL_24:
    LOBYTE(v12) = 2;
    WPP_RECORDER_SF_d(VmsIfrLog, v12, 20, 18, (__int64)&WPP_e85d7e9b227635c971934767a98f12db_Traceguids, v11);
    goto LABEL_28;
  }
  if ( v11 != -2147483643 && v11 != -1073741789 )
    goto LABEL_24;
LABEL_15:
  if ( a1[1] != 0 )
  {
LABEL_18:
    while ( 1 )
    {
      v7 = (__int64 *)*v7;
      if ( v7 == &g_HistoryList || a1[1] < *(v7 - 1) )
        break;
      v14 = LibIoctlAddArrayRecordElement(*v10, 0, &v18);
      v5 = v14;
      if ( v14 < 0 )
      {
        if ( v14 != -2147483643 && v14 != -1073741789 )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_d(VmsIfrLog, v15, 20, 19, (__int64)&WPP_e85d7e9b227635c971934767a98f12db_Traceguids, v14);
          break;
        }
      }
      else
      {
        v16 = v18;
        *(_OWORD *)v18 = 0;
        *(_OWORD *)(v16 + 16) = 0;
        *(_OWORD *)(v16 + 32) = 0;
        *(_QWORD *)(v16 + 48) = 0;
        *(_DWORD *)v18 = *((_DWORD *)v7 - 12);
        *(_DWORD *)(v18 + 4) = *((_DWORD *)v7 - 11);
        *(_DWORD *)(v18 + 8) = *((_DWORD *)v7 - 10);
        *(_QWORD *)(v18 + 16) = *(v7 - 4);
        *(_QWORD *)(v18 + 24) = *(v7 - 3);
        *(_QWORD *)(v18 + 32) = *(v7 - 2);
        *(_QWORD *)(v18 + 48) = *(v7 - 1);
      }
    }
  }
  else if ( (__int64 *)qword_140201EF8 != v7 )
  {
    a1[1] = *(_QWORD *)(qword_140201EF8 - 8);
    goto LABEL_18;
  }
LABEL_28:
  KeReleaseSpinLock(&g_HistoryLock, CurrentIrql);
  return v5;
}

// ==================== 0x140145750: FillIoctlOutputForTimeStampBoundedInterval ====================
__int64 __fastcall FillIoctlOutputForTimeStampBoundedInterval(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 *v6; // r14
  char v7; // r15
  KIRQL v8; // al
  __int64 *v9; // rsi
  KIRQL v10; // r12
  __int64 v11; // rax
  unsigned __int64 v12; // rcx
  int v13; // eax
  int v14; // edx
  __int64 v15; // rcx
  __int64 v17; // [rsp+70h] [rbp+18h] BYREF

  KeGetCurrentIrql();
  v4 = 0;
  v17 = 0;
  v5 = 0;
  v6 = nullptr;
  v7 = 1;
  v8 = KeAcquireSpinLockRaiseToDpc(&g_HistoryLock);
  v9 = (__int64 *)g_HistoryList;
  v10 = v8;
  while ( v9 != &g_HistoryList )
  {
    v11 = *(v9 - 1);
    if ( v7 != 0 )
    {
      if ( v11 > a1 )
        break;
      v12 = qword_140201ED0;
      v7 = 0;
    }
    else
    {
      v12 = v11 - v4;
    }
    if ( v12 >= qword_140201ED0 )
    {
      if ( a1 >= v4 && a1 <= v11 )
      {
        if ( v9 != nullptr )
        {
          while ( v6 != (__int64 *)*v9 )
          {
            v13 = LibIoctlAddArrayRecordElement(*a2, 0, &v17);
            v5 = v13;
            if ( v13 < 0 )
            {
              if ( v13 != -2147483643 && v13 != -1073741789 )
              {
                LOBYTE(v14) = 2;
                WPP_RECORDER_SF_d(
                  VmsIfrLog,
                  v14,
                  20,
                  20,
                  (__int64)&WPP_e85d7e9b227635c971934767a98f12db_Traceguids,
                  v13);
                goto LABEL_20;
              }
            }
            else
            {
              v15 = v17;
              *(_OWORD *)v17 = 0;
              *(_OWORD *)(v15 + 16) = 0;
              *(_OWORD *)(v15 + 32) = 0;
              *(_QWORD *)(v15 + 48) = 0;
              *(_DWORD *)v17 = *((_DWORD *)v6 - 12);
              *(_DWORD *)(v17 + 4) = *((_DWORD *)v6 - 11);
              *(_DWORD *)(v17 + 8) = *((_DWORD *)v6 - 10);
              *(_QWORD *)(v17 + 16) = *(v6 - 4);
              *(_QWORD *)(v17 + 24) = *(v6 - 3);
              *(_QWORD *)(v17 + 32) = *(v6 - 2);
              *(_QWORD *)(v17 + 48) = *(v6 - 1);
            }
            v6 = (__int64 *)*v6;
          }
        }
        break;
      }
      v6 = v9;
      v4 = *(v9 - 1);
    }
    v9 = (__int64 *)*v9;
  }
LABEL_20:
  KeReleaseSpinLock(&g_HistoryLock, v10);
  return v5;
}

// ==================== 0x1401879f4: VmsEtwTraceIoctlOperation ====================
__int64 __fastcall VmsEtwTraceIoctlOperation(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  __int64 result; // rax
  int v5; // [rsp+70h] [rbp+18h] BYREF
  __int64 v6; // [rsp+78h] [rbp+20h]

  v6 = a4;
  v5 = a3;
  result = (unsigned int)VmsEtwTraceEnabled;
  if ( VmsEtwTraceEnabled != 0 )
    return VmsEtwWriteEvent(&VM_SWITCH_SERVICING_IOCTL, nullptr, nullptr, (char)&v5);
  return result;
}

// ==================== 0x140198cb0: VmsVmNicPvtCreateRndisDevice ====================
__int64 __fastcall VmsVmNicPvtCreateRndisDevice(_QWORD *a1)
{
  int v2; // edx
  int v3; // edi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  int v7; // ecx
  __int128 v9; // [rsp+40h] [rbp-38h] BYREF
  __int128 v10; // [rsp+50h] [rbp-28h]
  __int64 (__fastcall *v11)(__int64); // [rsp+60h] [rbp-18h]

  v11 = nullptr;
  v9 = 0;
  v10 = 0;
  v3 = RndisDevCreate(a1, a1);
  if ( v3 < 0
    || (v4 = (_QWORD *)*a1,
        *((_QWORD *)&v9 + 1) = VmsVmNicPvtRndisHostMessageComplete,
        *(_QWORD *)&v9 = a1,
        *(_QWORD *)&v10 = VmsVmNicPvtRndisHostMessageSend,
        *((_QWORD *)&v10 + 1) = VmsVmNicPvtRndisHostReportDrop,
        v11 = VmsVmNicPvtRndisHostPacketShortLifetime,
        (v3 = RndisDevHostSetConfig(v4, &v9)) < 0) )
  {
    v7 = VmsIfrLog;
    LOBYTE(v2) = 2;
    if ( a1 != nullptr )
      v7 = VmsIfrNicLog;
    WPP_RECORDER_SF_id(v7, v2, 20, 32, (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids, (char)a1, v3);
  }
  else
  {
    v5 = (_QWORD *)*a1;
    v5[500630] = a1;
    v5[500631] = VmsVmNicPvtRndisDeviceSendPackets;
    v5[500632] = VmsVmNicPvtRndisDeviceQueryRequest;
    v5[500633] = VmsVmNicPvtRndisDeviceSetRequest;
    v5[500634] = VmsVmNicPvtRndisDeviceSetExRequest;
    v5[500635] = VmsVmNicPvtRndisDeviceInitRequest;
    v5[500636] = VmsVmNicPvtRndisDeviceResetRequest;
    v5[500637] = VmsVmNicPvtRndisDeviceHaltRequest;
    v6 = (_QWORD *)*a1;
    v6[500594] = VmsVmNicPvtAllocateVmbPacket;
    v6[500595] = VmsVmNicPvtFreeVmbPacket;
    v6[500596] = VmsVmNicPvtTryAcquireChannel;
    v6[500597] = VmsVmNicPvtReleaseChannel;
  }
  return (unsigned int)v3;
}

// ==================== 0x14019b400: VmsVmNicPvtRndisDeviceHaltRequest ====================
void __fastcall VmsVmNicPvtRndisDeviceHaltRequest(__int64 a1)
{
  *(_DWORD *)(a1 + 580) = 4;
}

// ==================== 0x14019b420: VmsVmNicPvtRndisDeviceInitRequest ====================
void __fastcall VmsVmNicPvtRndisDeviceInitRequest(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)(a1 + 580) = 3;
  LockState.OldIrql = 0u;
  LockState.LockState = 0u;
  v2 = *(_QWORD *)(a1 + 680);
  LockState.Flags = 0;
  v3 = 0;
  VmsOmObjectLockExclusive(v2, &LockState, 0);
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 680) + 68LL) == 1 )
    v3 = NvIoQueueWorkItem(a1 + 1368, 0);
  NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)(*(_QWORD *)(a1 + 680) + 56LL), &LockState);
  if ( v3 == 0 || v3 == -1073740682 )
  {
    KeWaitForSingleObject(&VmsOmIoctlMutex, Executive, 0, 0, nullptr);
    v5 = *(_QWORD *)(a1 + 792);
    if ( v5 != 0 )
    {
      v3 = VmsVmNicSendVFAssociationMesg(*(_QWORD *)(a1 + 680), 1, *(unsigned int *)(v5 + 44));
    }
    else if ( (*(_BYTE *)(a1 + 564) & 4) != 0 )
    {
      v8 = 0;
      v6 = *(_QWORD *)(a1 + 680);
      HIDWORD(v8) = 4;
      VmsOmNicUpLinkStateChanged(v6, &v8);
    }
    KeReleaseMutex(&VmsOmIoctlMutex, 0);
    VmsVmNicPvtSetRndisMaxPacketsPerMessage(a1);
  }
  if ( v3 < 0 )
  {
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_id(VmsIfrLog, v4, 20, 213, (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids, a1, v3);
  }
}

// ==================== 0x14019b580: VmsVmNicPvtRndisDeviceQueryRequest ====================
__int64 __fastcall VmsVmNicPvtRndisDeviceQueryRequest(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        _DWORD *a5,
        __int64 a6)
{
  int v6; // eax
  unsigned int v10; // ebp
  int v11; // eax
  int v12; // eax
  unsigned int v13; // ebx
  int v14; // edx
  int v15; // r8d
  unsigned int Request; // eax
  _QWORD v18[2]; // [rsp+50h] [rbp-18h] BYREF

  v6 = *(_DWORD *)(a1 + 596);
  v10 = a2;
  if ( v6 != 327680 && v6 != 0x40000 && v6 != 196610 && v6 != 2 && (unsigned int)(v6 - 393216) > 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      199,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    v11 = *(_DWORD *)(a1 + 596);
    if ( v11 != 327680 && v11 != 0x40000 && v11 != 196610 && v11 != 2 && (unsigned int)(v11 - 393216) > 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = *(_DWORD *)(a1 + 596);
  if ( v12 != 327680 && v12 != 0x40000 && v12 != 196610 && v12 != 2 && (unsigned int)(v12 - 393216) > 1 )
  {
    v13 = 0xC0000001;
    *a5 = 0;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrNicLog,
      a2,
      20,
      200,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      *(_DWORD *)(a1 + 596),
      1);
LABEL_22:
    WPP_RECORDER_SF_qLdd(
      VmsIfrNicLog,
      v14,
      v15,
      202,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      a1,
      v10,
      a4,
      v13);
    return v13;
  }
  v18[0] = *(_QWORD *)(a1 + 680);
  v18[1] = a1 + 584;
  Request = VmsMpCommonQueryRequest(v18, v10, a3, a4, a5, a6);
  v13 = Request;
  if ( Request == 259 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v14,
      19,
      201,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_22;
  }
  if ( Request != 0 && Request != -1073676266 )
    goto LABEL_22;
  return v13;
}

// ==================== 0x14019b770: VmsVmNicPvtRndisDeviceResetRequest ====================
__int64 __fastcall VmsVmNicPvtRndisDeviceResetRequest(__int64 a1, _QWORD *a2)
{
  return RndisDevHostDeviceCompleteReset(a1, *a2 + 4004784LL);
}

// ==================== 0x14019b790: VmsVmNicPvtRndisDeviceSetExRequest ====================
__int64 __fastcall VmsVmNicPvtRndisDeviceSetExRequest(
        int a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        _DWORD *a7,
        __int64 a8)
{
  int v9; // edi
  int v13; // eax
  int v14; // edx
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // eax
  _QWORD v20[2]; // [rsp+60h] [rbp-38h] BYREF

  v9 = 0;
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (unsigned int)&NewIrql,
      19,
      207,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v13 = *(_DWORD *)(a2 + 596);
  if ( v13 == 2 || v13 == 196610 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      (unsigned int)&NewIrql,
      19,
      208,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    return RndisDevDeviceCompleteSetEx(a1, *(_QWORD *)a2, a3, v9, a5, *a7);
  }
  if ( v13 != 0x40000 && v13 != 327680 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      (unsigned int)&NewIrql,
      19,
      209,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v9 = -1073741823;
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_ld(
      VmsIfrNicLog,
      v14,
      20,
      210,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      *(_DWORD *)(a2 + 596),
      1);
LABEL_11:
    WPP_RECORDER_SF_qqDqLd(
      v16,
      v15,
      v17,
      212,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      a2,
      a3,
      a4,
      a5,
      a6,
      v9);
    return RndisDevDeviceCompleteSetEx(a1, *(_QWORD *)a2, a3, v9, a5, *a7);
  }
  v20[0] = *(_QWORD *)(a2 + 680);
  v20[1] = a2 + 584;
  v18 = VmsMpCommonSetRequest(v20, a4, a5, a6, a7, a8);
  v9 = v18;
  if ( v18 == 259 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      v15,
      19,
      211,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    goto LABEL_11;
  }
  if ( v18 != 0 )
    goto LABEL_11;
  return RndisDevDeviceCompleteSetEx(a1, *(_QWORD *)a2, a3, v9, a5, *a7);
}

// ==================== 0x14019b9c0: VmsVmNicPvtRndisDeviceSetRequest ====================
__int64 __fastcall VmsVmNicPvtRndisDeviceSetRequest(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6)
{
  int v10; // eax
  int v11; // eax
  int v12; // eax
  unsigned int v13; // esi
  int v14; // edx
  _BYTE v16[8]; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v17[3]; // [rsp+38h] [rbp-30h] BYREF
  int v18; // [rsp+78h] [rbp+10h] BYREF

  v18 = 0;
  if ( a2 == 0 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      0,
      19,
      203,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v10 = *(_DWORD *)(a2 + 596);
  if ( v10 != 327680 && v10 != 0x40000 && v10 != 196610 && v10 != 2 && (unsigned int)(v10 - 393216) > 1 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      204,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    v11 = *(_DWORD *)(a2 + 596);
    if ( v11 != 327680 && v11 != 0x40000 && v11 != 196610 && v11 != 2 && (unsigned int)(v11 - 393216) > 1 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v12 = *(_DWORD *)(a2 + 596);
  if ( v12 == 327680 || v12 == 0x40000 || v12 == 196610 || v12 == 2 || (unsigned int)(v12 - 393216) <= 1 )
  {
    v17[0] = *(_QWORD *)(a2 + 680);
    v17[1] = a2 + 584;
    v13 = VmsMpCommonSetRequest(v17, a4, a5, a6, v16, &v18);
    if ( v13 == 259 )
    {
      WPP_RECORDER_SF_s(
        VmsIfrNicLog,
        v14,
        19,
        206,
        (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
        (__int64)&NewIrql);
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
    }
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrNicLog,
      a2,
      19,
      205,
      (__int64)&WPP_34b289eee30538a0611a3d3c902eb5e7_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    v13 = 0xC0000001;
  }
  return RndisDevDeviceCompleteSet(a1, *(_QWORD *)a2, a3, v13);
}

// ==================== 0x1401a68a8: RndisDevDeviceAllocateOperation ====================
__int64 __fastcall RndisDevDeviceAllocateOperation(__int64 a1, __int64 *a2, int a3)
{
  unsigned int v3; // ebx
  __int64 Pool2; // rax
  int v7; // edx

  v3 = 0;
  *a2 = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(a1 + 4004720)) <= 12288 )
  {
    Pool2 = ExAllocatePool2(72, 976, 1146254166);
    if ( Pool2 != 0 )
    {
      *(_QWORD *)(Pool2 + 904) = 0;
      *(_DWORD *)(Pool2 + 924) = 0;
      *a2 = Pool2;
      return v3;
    }
    v3 = 0x80000011;
    LOBYTE(v7) = 2;
    WPP_RECORDER_SF_ld(VmsIfrLog, v7, 20, 28, (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids, 208, 17);
  }
  else
  {
    v3 = 0x80000011;
    WPP_RECORDER_SF_Ld(
      VmsIfrLog,
      (_DWORD)a2,
      a3,
      27,
      (__int64)&WPP_a16fa29d344836dd30a1b48cc64b394d_Traceguids,
      *(_DWORD *)(a1 + 4004720),
      17);
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 4004720));
  return v3;
}

// ==================== 0x1401a6fb8: RndisDevHostDeviceCompleteReset ====================
__int64 __fastcall RndisDevHostDeviceCompleteReset(unsigned int a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  __int64 v6; // rax
  _QWORD v8[6]; // [rsp+50h] [rbp-58h] BYREF
  int v9; // [rsp+80h] [rbp-28h]

  memset(v8, 0, sizeof(v8));
  v4 = a2;
  v9 = 0;
  v6 = *(_QWORD *)(a3 + 904);
  v8[0] = 0x1080000006LL;
  v8[1] = 0x180010001LL;
  *(_DWORD *)(v6 + 12) = 16;
  RndisDevHostInternalCopyIntoSubAllocation(a2, (__int64)v8, 0x10u, *(__int64 **)(a3 + 904), 0);
  return RndisDevHostDeviceInternalSendCtlMsgToVm(
           (a1 >> 9) & 3,
           (unsigned int)v8,
           v4,
           *(_QWORD *)(a3 + 904),
           a3,
           *(_DWORD *)(a3 + 924),
           (__int64)"RndisDevHostDeviceCompleteReset");
}

// ==================== 0x1401a709c: RndisDevHostDeviceCompleteSet ====================
__int64 __fastcall RndisDevHostDeviceCompleteSet(unsigned int a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // rax
  __int64 v9; // rax
  _QWORD v11[6]; // [rsp+50h] [rbp-68h] BYREF
  int v12; // [rsp+80h] [rbp-38h]

  memset(v11, 0, sizeof(v11));
  v12 = 0;
  v5 = *(_QWORD *)a3;
  v11[0] = 0x1080000005LL;
  if ( *(_DWORD *)(v5 + 24) < 0x1Cu )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      80,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    if ( a4 == 0 )
      a4 = -1073741789;
  }
  else
  {
    LODWORD(v11[1]) = *(_DWORD *)(v5 + 28);
  }
  v9 = *(_QWORD *)(a3 + 904);
  HIDWORD(v11[1]) = a4;
  *(_DWORD *)(v9 + 12) = 16;
  RndisDevHostInternalCopyIntoSubAllocation(a2, (__int64)v11, 0x10u, *(__int64 **)(a3 + 904), 0);
  return RndisDevHostDeviceInternalSendCtlMsgToVm(
           (a1 >> 9) & 3,
           (unsigned int)v11,
           a2,
           *(_QWORD *)(a3 + 904),
           a3,
           *(_DWORD *)(a3 + 924),
           (__int64)"RndisDevHostDeviceCompleteSet");
}

// ==================== 0x1401a71d4: RndisDevHostDeviceCompleteSetEx ====================
__int64 __fastcall RndisDevHostDeviceCompleteSetEx(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6)
{
  __int64 v7; // rax
  __int64 v11; // rax
  _DWORD v13[4]; // [rsp+50h] [rbp-29h] BYREF
  __int128 v14; // [rsp+60h] [rbp-19h]
  __int128 v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+80h] [rbp+7h]

  v16 = 0;
  v13[3] = 0;
  v13[0] = -2147483639;
  *(_QWORD *)&v13[1] = a6 + 24;
  v7 = *(_QWORD *)a3;
  v14 = 0;
  v15 = 0;
  if ( *(_DWORD *)(v7 + 24) < 0x1Cu )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      81,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  else
  {
    v13[2] = *(_DWORD *)(v7 + 28);
  }
  *(_DWORD *)(*(_QWORD *)(a3 + 904) + 12LL) = 24;
  if ( (unsigned __int64)a6 + 24 <= *(unsigned int *)(a2 + 152) )
  {
    v11 = *(_QWORD *)(a3 + 904);
    v13[3] = a4;
    *(_QWORD *)&v14 = a6 | 0x1000000000LL;
    *(_DWORD *)(v11 + 12) += a6;
    RndisDevHostInternalCopyIntoSubAllocation(a2, a5, a6, *(__int64 **)(a3 + 904), 0x18u);
  }
  else
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      a2,
      19,
      82,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    MicrosoftTelemetryAssertTriggeredNoArgsKM();
    *(_QWORD *)&v14 = 0;
    v13[3] = -1073741823;
  }
  RndisDevHostInternalCopyIntoSubAllocation(a2, (__int64)v13, 0x18u, *(__int64 **)(a3 + 904), 0);
  return RndisDevHostDeviceInternalSendCtlMsgToVm(
           (a1 >> 9) & 3,
           (unsigned int)v13,
           a2,
           *(_QWORD *)(a3 + 904),
           a3,
           *(_DWORD *)(a3 + 924),
           (__int64)"RndisDevHostDeviceCompleteSetEx");
}

// ==================== 0x1401a738c: RndisDevHostDeviceIndicatePDBuffers ====================
__int64 __fastcall RndisDevHostDeviceIndicatePDBuffers(_QWORD *a1, _QWORD *a2, unsigned int a3, __int16 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  void *v8; // rsp
  __int64 v9; // r15
  __int64 **v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rbx
  char v13; // cl
  __int64 v14; // rsi
  unsigned __int8 v15; // bl
  unsigned __int64 v16; // rax
  void *v17; // rsp
  __int64 v18; // rbx
  KIRQL v19; // al
  __int64 v20; // rdx
  _QWORD *v21; // rsi
  KIRQL v22; // r12
  unsigned int v23; // r15d
  __int16 v24; // r11
  __int64 **v25; // rax
  int v26; // edx
  unsigned int v27; // esi
  __int64 *v28; // r15
  unsigned __int16 v29; // r12
  __int64 v30; // rdx
  int v31; // ecx
  int v32; // r8d
  int v33; // r12d
  unsigned int v34; // eax
  int v35; // esi
  int v36; // edx
  unsigned int v37; // r13d
  void *v38; // rax
  int v39; // ecx
  unsigned int v40; // esi
  _QWORD *v41; // r8
  __int64 v42; // rdx
  _DWORD *v43; // rcx
  unsigned int v44; // eax
  _DWORD *v45; // rsi
  __int64 v46; // rcx
  char v47; // r10
  __int64 v48; // r8
  int v49; // r10d
  int v50; // r9d
  void *v51; // r9
  __int64 v52; // rcx
  __int64 v53; // rax
  unsigned int v54; // eax
  __int64 v55; // rdx
  unsigned int v56; // esi
  _DWORD *v57; // rax
  int v58; // ecx
  __int64 v59; // rax
  __int64 v60; // r8
  volatile signed __int32 *v61; // rcx
  __int64 v62; // r8
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rax
  _QWORD *v67; // rcx
  char v68; // si
  _QWORD *v69; // rcx
  int v70; // edx
  struct _SLIST_ENTRY *v71; // rsi
  _QWORD *v72; // rbx
  KIRQL v73; // bl
  __int64 v75; // [rsp+20h] [rbp-70h]
  _BYTE v76[4]; // [rsp+90h] [rbp+0h] BYREF
  int v77; // [rsp+94h] [rbp+4h] BYREF
  char v78; // [rsp+98h] [rbp+8h]
  char v79; // [rsp+99h] [rbp+9h]
  char v80; // [rsp+9Ah] [rbp+Ah]
  __int16 v81; // [rsp+9Ch] [rbp+Ch]
  unsigned int v82; // [rsp+A0h] [rbp+10h] BYREF
  unsigned int v83; // [rsp+A4h] [rbp+14h]
  void *Src; // [rsp+A8h] [rbp+18h]
  __int64 **v85; // [rsp+B0h] [rbp+20h] BYREF
  unsigned int v86; // [rsp+B8h] [rbp+28h] BYREF
  int v87; // [rsp+BCh] [rbp+2Ch]
  unsigned int v88; // [rsp+C0h] [rbp+30h]
  void *v89; // [rsp+C8h] [rbp+38h]
  _QWORD *v90; // [rsp+D0h] [rbp+40h]
  int v91; // [rsp+D8h] [rbp+48h]
  int v92[3]; // [rsp+DCh] [rbp+4Ch] BYREF
  _QWORD *v93; // [rsp+E8h] [rbp+58h]
  __int64 *v94; // [rsp+F0h] [rbp+60h] BYREF
  BOOL v95; // [rsp+F8h] [rbp+68h]
  BOOL v96; // [rsp+FCh] [rbp+6Ch]
  __int64 v97; // [rsp+100h] [rbp+70h] BYREF
  __int64 v98; // [rsp+108h] [rbp+78h] BYREF
  struct _SLIST_ENTRY *v99; // [rsp+110h] [rbp+80h] BYREF
  __int128 v100; // [rsp+118h] [rbp+88h] BYREF
  __int128 v101; // [rsp+128h] [rbp+98h]
  __int64 v102; // [rsp+138h] [rbp+A8h] BYREF
  __int64 v103; // [rsp+140h] [rbp+B0h] BYREF
  __int64 v104; // [rsp+148h] [rbp+B8h] BYREF
  _DWORD *v105; // [rsp+150h] [rbp+C0h] BYREF
  __int64 v106; // [rsp+158h] [rbp+C8h]
  _DWORD *v107; // [rsp+160h] [rbp+D0h] BYREF
  int v108; // [rsp+168h] [rbp+D8h]
  int v109; // [rsp+16Ch] [rbp+DCh]
  _QWORD v110[12]; // [rsp+170h] [rbp+E0h] BYREF
  _QWORD v111[12]; // [rsp+1D0h] [rbp+140h] BYREF
  _QWORD v112[4]; // [rsp+230h] [rbp+1A0h] BYREF

  v4 = a3;
  v90 = a2;
  v81 = a4;
  v99 = nullptr;
  v85 = nullptr;
  v103 = 0;
  v104 = 0;
  v102 = 0;
  v92[0] = 0;
  v77 = 0;
  memset(v112, 0, sizeof(v112));
  v98 = 0;
  v86 = 0;
  memset(v111, 0, sizeof(v111));
  memset(v110, 0, sizeof(v110));
  v6 = 4;
  v82 = 0;
  if ( byte_140201FD0 != 0 )
    v6 = (unsigned int)dword_140201FB0;
  v100 = 0;
  v101 = 0;
  v7 = 24 * v6 + 15;
  if ( v7 <= 24 * v6 )
    v7 = 0xFFFFFFFFFFFFFF0LL;
  v8 = alloca(v7 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( qword_140201FC0 != 0 )
  {
    LODWORD(v111[0]) = -267522035;
    HIDWORD(v111[1]) = KeGetCurrentProcessorNumberEx(nullptr);
    BYTE4(v111[0]) = 0;
    v111[3] = 0;
    v111[2] = 1;
    memset(&v111[6], 0, 20);
    HIDWORD(v111[5]) = 0;
    LODWORD(v111[1]) = qword_140201FC0 != 0 ? 5 : 1;
    LOBYTE(v111[5]) = 0;
    v111[4] = &v111[7];
    if ( v76 != nullptr )
    {
      HIDWORD(v111[8]) = v6;
      v111[9] = v76;
    }
    else
    {
      HIDWORD(v111[8]) = 0;
      v111[9] = 0;
    }
    v111[10] = &g_BatchLibContext;
  }
  v9 = *a1;
  v10 = &v94;
  Src = nullptr;
  v11 = v4;
  v94 = nullptr;
  v106 = *(_QWORD *)(v9 + 680);
  v12 = v106;
  KeGetCurrentProcessorNumberEx(nullptr);
  if ( v12 != 0 && *(_BYTE *)(v12 + 1877) != 0 )
  {
    v13 = 1;
    v76[0] = 1;
  }
  else
  {
    v13 = 0;
    v76[0] = 0;
  }
  v14 = 4;
  if ( byte_140201FD0 != 0 )
    v14 = (unsigned int)dword_140201FB0;
  v15 = v13 ^ 1;
  v16 = 24 * v14 + 15;
  if ( v16 <= 24 * v14 )
    v16 = 0xFFFFFFFFFFFFFF0LL;
  v17 = alloca(v16 & 0xFFFFFFFFFFFFFFF0uLL);
  if ( v15 != 1 || qword_140201FC0 != 0 )
  {
    LODWORD(v110[0]) = -267522035;
    HIDWORD(v110[1]) = KeGetCurrentProcessorNumberEx(nullptr);
    BYTE4(v110[0]) = 0;
    v110[3] = v111;
    v110[2] = 1;
    memset(&v110[6], 0, 20);
    HIDWORD(v110[5]) = 0;
    LOBYTE(v110[5]) = 0;
    LODWORD(v110[1]) = (qword_140201FC0 != 0 ? 4 : 0) | (2 * v15);
    v110[4] = &v110[7];
    if ( v76 != nullptr )
    {
      HIDWORD(v110[8]) = v14;
      v110[9] = v76;
    }
    else
    {
      HIDWORD(v110[8]) = 0;
      v110[9] = 0;
    }
    v110[10] = &g_BatchLibContext;
  }
  v18 = *(_QWORD *)(v9 + 564);
  v91 = *(_DWORD *)(v9 + 856);
  v19 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
  v21 = v90;
  v22 = v19;
  while ( v21 != nullptr )
  {
    v23 = 0;
    if ( (int)SegLibPDLsoInitialize(v21, v20, v112, &v82) < 0 )
    {
LABEL_34:
      ((void (__fastcall *)(_QWORD, _QWORD *, __int64))a1[3])(*a1, v21, 2);
      break;
    }
    while ( v23 <= v82 )
    {
      SegLibPDLsoGetCurrentSegmentPacketSize(v21, v23, v112, &v77);
      if ( BYTE1(WPP_GLOBAL_Control->Timer) > 5u || LOWORD(WPP_GLOBAL_Control->DeviceType) != v24 )
        WPP_RECORDER_SF_I(
          WPP_GLOBAL_Control->DeviceExtension,
          0,
          22,
          68,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (char)v21);
      if ( (int)RndisDevHostInternalAllocateSingleSubAllocation((__int64)a1, v91 + v77, (__int64)&v85, &v105) < 0 )
        goto LABEL_34;
      v25 = v85;
      ++v23;
      *v10 = (__int64 *)v85;
      v10 = v25;
    }
    v21 = (_QWORD *)*v21;
  }
  KeReleaseSpinLock(a1 + 13, v22);
  v27 = 0;
  if ( *v10 != nullptr )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      v26,
      19,
      69,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    if ( *v10 != nullptr )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v28 = v94;
  v29 = v81;
  v93 = v90;
  v83 = 0;
  v82 = 0;
  while ( 2 )
  {
    if ( v28 == nullptr )
      return 0;
    v33 = RndisDevDeviceAcquireOperation((__int64)(a1 + 32), &v99, v29);
    if ( v33 < 0 )
    {
      v68 = (char)v90;
      v72 = v90;
      if ( v90 != nullptr )
      {
        do
        {
          ((void (__fastcall *)(_QWORD, _QWORD *, __int64))a1[3])(*a1, v72, 2);
          v72 = (_QWORD *)*v72;
        }
        while ( v72 != nullptr );
        v68 = (char)v90;
      }
      goto LABEL_132;
    }
    v85 = (__int64 **)v28;
    v34 = 0;
    v87 = 0;
    while ( 1 )
    {
      v88 = v34;
      if ( v34 >= *((_DWORD *)a1 + 10) || v28 == nullptr )
        break;
      if ( v27 == 0 )
      {
        v33 = SegLibPDLsoInitialize(v93, v30, v112, &v82);
        if ( v33 < 0 )
        {
          v68 = (char)v90;
          ((void (__fastcall *)(_QWORD, _QWORD *, __int64))a1[3])(*a1, v90, 2);
          goto LABEL_120;
        }
      }
      SegLibPDLsoGetCurrentSegmentPacketSize(v93, v27, v112, &v77);
      v35 = v77;
      LOBYTE(v36) = 1;
      v37 = v77 + v91;
      VmsPDConvertPDMetaDataToNblOOB(
        (_DWORD)v93,
        v36,
        (unsigned int)&v103,
        0,
        0,
        (__int64)&v104,
        (__int64)&v102,
        (__int64)v92);
      v38 = (void *)(a1[7] + *((unsigned int *)v28 + 4));
      v89 = v38;
      if ( v76[0] == 0 )
      {
        v39 = dword_1401EF880;
        Src = nullptr;
        if ( v37 <= dword_1401EF880 )
        {
          v40 = DWORD1(v100) % VmsVmBatchCopyRndisBatchSize;
          if ( DWORD1(v100) % VmsVmBatchCopyRndisBatchSize == 0 )
          {
            v41 = ExAllocateFromNPagedLookasideList(&stru_1401EF8C0);
            if ( v41 != nullptr )
            {
              if ( (VmsDiagnosticFlags & 2) != 0 )
              {
                v42 = 5440LL * (unsigned int)v100;
                _InterlockedAdd16((volatile signed __int16 *)((char *)VmsPlanCpuTable + v42 + 504), 1u);
                _InterlockedAdd((volatile signed __int32 *)((char *)VmsPlanCpuTable + v42 + 488), 1u);
                v28 = (__int64 *)v85;
              }
              *v41 = 0;
              if ( DWORD1(v100) != 0 )
                **((_QWORD **)&v101 + 1) = v41;
              else
                *(_QWORD *)&v101 = v41;
              v39 = dword_1401EF880;
              *((_QWORD *)&v101 + 1) = v41;
LABEL_57:
              ++DWORD1(v100);
              Src = (char *)v41 + v39 * v40 + 8;
              memset(Src, 0, v37);
              if ( (VmsDiagnosticFlags & 2) != 0 && BYTE8(v100) == 0 )
              {
                BYTE8(v100) = 1;
                _InterlockedAdd16((volatile signed __int16 *)VmsPlanCpuTable + 2720 * (unsigned int)v100 + 251, 1u);
                v28 = (__int64 *)v85;
              }
            }
            v38 = v89;
            v35 = v77;
            goto LABEL_61;
          }
          v41 = *((_QWORD **)&v101 + 1);
          goto LABEL_57;
        }
      }
LABEL_61:
      v43 = v38;
      if ( Src != nullptr )
        v43 = Src;
      if ( (v18 & 0x40) != 0 )
        v44 = v102 & 0xFFFFFF;
      else
        v44 = 0;
      v45 = RndisDevHostInternalPrepareRndisPacketMessage(
              v43,
              nullptr,
              &v98,
              &v86,
              v37,
              v35,
              1,
              (unsigned int)v103 & (unsigned int)v11,
              0,
              v104,
              0,
              v44,
              v92[0],
              0,
              nullptr,
              0,
              0,
              0);
      v105 = v45;
      SegLibPDDeferredLsoCopySegments(v111, v45, v93, v83, v112);
      v107 = v45;
      v46 = *(unsigned int *)(v86 + v98);
      v47 = *(_DWORD *)(v86 + v98);
      v108 = v77;
      v109 = 0;
      v48 = (v11 & 0x20) != 0;
      v97 = v46;
      v95 = (v11 & 8) != 0;
      v96 = (v11 & 0x20) != 0;
      v80 = (v46 & 0x24) != 0;
      v79 = (v46 & 9) != 0;
      v49 = v47 & 0x12;
      v78 = v49 != 0;
      if ( ((v46 & 0x24) == 0 || (v46 & 9) == 0 && v49 == 0)
        && ((v11 & 0x20) != 0 || (v11 & 8) != 0 || (v11 & 0x10) != 0) )
      {
        BLFlushBatchOpContextEx(v111, 0, 1);
        LOBYTE(v50) = v96;
        VncChecksumVerifyHeaders(
          (unsigned int)v111,
          (unsigned int)&v107,
          0,
          v50,
          v95,
          (v11 & 0x10) != 0,
          v80,
          v79,
          v78,
          (__int64)&v97,
          v106);
        v46 = v97;
      }
      v30 = v98;
      v51 = Src;
      v97 = v11 & v46;
      *(_DWORD *)(v86 + v98) = v11 & v46;
      if ( v51 != nullptr )
      {
        v52 = v110[10];
        if ( *(_BYTE *)(v110[10] + 1LL) == 1 && BYTE4(v110[0]) == 0 )
        {
          v53 = 0;
          BYTE4(v110[0]) = 1;
          if ( HIDWORD(v110[1]) != -1 )
          {
            v30 = *(_QWORD *)(v110[10] + 24LL);
            if ( v30 != 0 )
              v53 = v30 + 20LL * HIDWORD(v110[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v53 + 16), 1u);
          v28 = (__int64 *)v85;
          v52 = v110[10];
        }
        v54 = *(_DWORD *)(v52 + 4);
        if ( v54 == 0 )
        {
          if ( HIDWORD(v110[2]) != 0 )
          {
            LOBYTE(v30) = 1;
            BLFlushBatchOpContextEx(v110, v30, 0);
            v52 = v110[10];
            v51 = Src;
          }
          v55 = LODWORD(v110[1]);
          if ( (v110[1] & 5) == 5 || (v55 = v110[1] & 6, (v110[1] & 6) == 6) )
          {
            (*(void (__fastcall **)(__int64, __int64, __int64, void *))(v52 + 32))(v52, v55, v48, v51);
            memmove(v89, Src, v37);
            (*(void (**)(void))(v110[10] + 40LL))();
          }
          else
          {
            memmove(v89, v51, v37);
          }
          goto LABEL_111;
        }
        v30 = v110[4];
        v56 = *(_DWORD *)(v110[4] + 8LL);
        if ( v56 >= *(_DWORD *)(v110[4] + 12LL) )
        {
          v56 = 0;
          if ( LODWORD(v110[2]) >= v54 )
          {
            LOBYTE(v30) = 1;
            goto LABEL_90;
          }
          v57 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v52 + 64));
          v30 = (__int64)v57;
          if ( v57 != nullptr )
          {
            *(_QWORD *)v57 = 0;
            v57[2] = 0;
            v58 = *(_DWORD *)(v110[10] + 8LL);
            *((_QWORD *)v57 + 2) = v57 + 6;
            v57[3] = v58;
            *(_QWORD *)v110[4] = v57;
            ++LODWORD(v110[2]);
            v110[4] = v57;
            if ( *(_BYTE *)(v110[10] + 1LL) == 1 )
            {
              v59 = 0;
              if ( HIDWORD(v110[1]) != -1 )
              {
                v60 = *(_QWORD *)(v110[10] + 24LL);
                if ( v60 != 0 )
                  v59 = v60 + 20LL * HIDWORD(v110[1]);
              }
              _InterlockedAdd16((volatile signed __int16 *)(v59 + 12), 1u);
              v61 = nullptr;
              if ( HIDWORD(v110[1]) != -1 )
              {
                v62 = *(_QWORD *)(v110[10] + 24LL);
                if ( v62 != 0 )
                  v61 = (volatile signed __int32 *)(v62 + 20LL * HIDWORD(v110[1]));
              }
              _InterlockedAdd(v61, 1u);
              v28 = (__int64 *)v85;
            }
          }
          else
          {
            v30 = 1;
LABEL_90:
            BLFlushBatchOpContextEx(v110, v30, 0);
            v30 = (__int64)&v110[7];
          }
          v51 = Src;
        }
        ++HIDWORD(v110[2]);
        ++*(_DWORD *)(v30 + 8);
        v48 = v110[10];
        if ( *(_BYTE *)(v110[10] + 1LL) == 1 )
        {
          v63 = 0;
          if ( HIDWORD(v110[1]) != -1 )
          {
            v48 = *(_QWORD *)(v110[10] + 24LL);
            if ( v48 != 0 )
              v63 = v48 + 20LL * HIDWORD(v110[1]);
          }
          _InterlockedAdd16((volatile signed __int16 *)(v63 + 14), 1u);
          v64 = 0;
          if ( HIDWORD(v110[1]) != -1 )
          {
            v48 = *(_QWORD *)(v110[10] + 24LL);
            if ( v48 != 0 )
              v64 = v48 + 20LL * HIDWORD(v110[1]);
          }
          _InterlockedAdd((volatile signed __int32 *)(v64 + 4), 1u);
          v28 = (__int64 *)v85;
        }
        v65 = 3LL * v56;
        v66 = *(_QWORD *)(v30 + 16);
        *(_QWORD *)(v66 + 8 * v65) = v89;
        *(_DWORD *)(v66 + 8 * v65 + 16) = (16 * v37) | 1;
        *(_QWORD *)(v66 + 8 * v65 + 8) = v51;
      }
LABEL_111:
      v10 = (__int64 **)v28;
      v28 = (__int64 *)*v28;
      v27 = v83 + 1;
      v85 = (__int64 **)v28;
      v83 = v27;
      if ( v27 > v82 )
      {
        if ( ++v87 >= (unsigned int)VmsVmMaxNBLsPerFlush )
        {
          v67 = v110;
          LOBYTE(v48) = 1;
          if ( v76[0] != 0 )
            v67 = v111;
          BLFlushBatchOpContextEx(v67, 0, v48);
          VncFlushBatchRndisContext((unsigned int *)&v100);
          v87 = 0;
        }
        v27 = 0;
        v83 = 0;
        v82 = 0;
        v93 = (_QWORD *)*v93;
      }
      v34 = v88 + 1;
    }
    v68 = (char)v90;
LABEL_120:
    v69 = v110;
    if ( v76[0] != 0 )
      v69 = v111;
    BLFlushBatchOpContextEx(v69, 0, 1);
    VncFlushBatchRndisContext((unsigned int *)&v100);
    if ( v33 >= 0 )
    {
      if ( v88 == 0 )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v70,
          19,
          70,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      v71 = v99;
      v29 = v81;
      *v10 = nullptr;
      *((_QWORD *)&v71[56].Next + 1) = v94;
      v94 = v28;
      if ( v29 == 0xFFFF )
      {
        WPP_RECORDER_SF_s(
          VmsIfrLog,
          v70,
          19,
          71,
          (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
          (__int64)&NewIrql);
        MicrosoftTelemetryAssertTriggeredNoArgsKM();
      }
      LODWORD(v75) = v29 | 0xFFFF0000;
      ((void (__fastcall *)(_QWORD, _QWORD, struct _SLIST_ENTRY *, _QWORD, __int64))a1[2])(
        *a1,
        *((_QWORD *)&v71[56].Next + 1),
        v71,
        0,
        v75);
      v27 = v83;
      continue;
    }
    break;
  }
  RndisDevDeviceReleaseOperation((__int64)(a1 + 32), (__int64)v99);
  v28 = v94;
LABEL_132:
  WPP_RECORDER_SF_qqDLd(
    v31,
    v30,
    v32,
    72,
    (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
    (char)a1,
    v68,
    v11,
    v81,
    v33);
  if ( v28 != nullptr )
  {
    v73 = KeAcquireSpinLockRaiseToDpc(a1 + 13);
    RndisDevHostInternalFreeSubAllocation((__int64)a1, v28);
    KeReleaseSpinLock(a1 + 13, v73);
  }
  return (unsigned int)v33;
}

// ==================== 0x1401a8158: RndisDevHostDeviceIndicateStatus ====================
__int64 __fastcall RndisDevHostDeviceIndicateStatus(
        struct _EX_RUNDOWN_REF *a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        const void *a5)
{
  __int64 Count; // r15
  size_t v8; // rsi
  int v9; // edx
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  int v14; // r14d
  KIRQL v15; // bl
  int v17; // edx
  KIRQL v18; // bl
  _DWORD *v19; // rax
  unsigned int v20; // ebx
  const void *v21; // rdi
  int v22; // edx
  bool v23; // cc
  int v24; // [rsp+20h] [rbp-C1h]
  BOOLEAN v25; // [rsp+60h] [rbp-81h]
  char v27; // [rsp+68h] [rbp-79h]
  void *v28; // [rsp+68h] [rbp-79h]
  _DWORD *v29; // [rsp+78h] [rbp-69h] BYREF
  PEX_RUNDOWN_REF RunRef; // [rsp+80h] [rbp-61h]
  _DWORD v31[24]; // [rsp+90h] [rbp-51h] BYREF

  Count = a1->Count;
  v29 = nullptr;
  v8 = a4;
  v27 = 0;
  memset(v31, 0, 0x54u);
  RunRef = a1 + 18;
  v25 = ExAcquireRundownProtection(a1 + 18);
  if ( v25 == 0 )
  {
    LOBYTE(v9) = 3;
    WPP_RECORDER_SF_(VmsIfrLog, v9, 20, 74, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids);
LABEL_3:
    v14 = -1073741436;
    goto LABEL_4;
  }
  v27 = 1;
  _InterlockedAdd((volatile signed __int32 *)(Count + 240), 1u);
  if ( !RndisDevHostInternalIsReceiveBuffersReady(Count) )
  {
    LOBYTE(v17) = 3;
    WPP_RECORDER_SF_(VmsIfrLog, v17, 20, 75, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids);
    goto LABEL_3;
  }
  v18 = KeAcquireSpinLockRaiseToDpc(&a1[13].Count);
  v14 = RndisDevHostInternalAllocateSingleSubAllocation((__int64)a1, (int)v8 + 20, a2 + 904, &v29);
  KeReleaseSpinLock(&a1[13].Count, v18);
  if ( v14 >= 0 )
  {
    v19 = v29;
    v20 = 64;
    *v29 = 7;
    v19[1] = v8 + 20;
    v19[2] = a3;
    v19[3] = v8;
    v19[4] = 0;
    if ( (_DWORD)v8 != 0 )
    {
      v19[4] = 12;
      v28 = v19 + 5;
      if ( *(_BYTE *)(*(_QWORD *)(Count + 680) + 1877LL) != 0 )
      {
        v21 = a5;
        memmove(v19 + 5, a5, v8);
      }
      else
      {
        HviEnterKernelAperture();
        v21 = a5;
        memmove(v28, a5, v8);
        HviLeaveKernelAperture();
      }
      v23 = (unsigned int)v8 <= 0x40;
      if ( (unsigned int)v8 <= 0x40 )
        goto LABEL_22;
      LOBYTE(v22) = 3;
      WPP_RECORDER_SF_ld(VmsIfrLog, v22, 20, 76, (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids, 64, v8);
    }
    else
    {
      v21 = a5;
    }
    v23 = (unsigned int)v8 <= 0x40;
LABEL_22:
    if ( v23 )
      v20 = v8;
    v31[0] = 7;
    v31[4] = 0;
    v31[3] = v20;
    v31[1] = v20 + 20;
    v31[2] = a3;
    if ( v20 != 0 )
    {
      v31[4] = 12;
      memmove(&v31[5], v21, v20);
    }
    RndisDevHostDeviceInternalSendCtlMsgToVm(
      4,
      (unsigned int)v31,
      (_DWORD)a1,
      *(_QWORD *)(a2 + 904),
      a2,
      -1,
      (__int64)"RndisDevHostDeviceIndicateStatus");
    goto LABEL_7;
  }
LABEL_4:
  WPP_RECORDER_SF_qqdLqd(v11, v10, v12, v13, v24, (char)a1, a2, a3, v8, (char)a5, v14);
  if ( *(_QWORD *)(a2 + 904) != 0 )
  {
    v15 = KeAcquireSpinLockRaiseToDpc(&a1[13].Count);
    RndisDevHostInternalFreeSubAllocation((__int64)a1, *(_QWORD **)(a2 + 904));
    KeReleaseSpinLock(&a1[13].Count, v15);
    *(_QWORD *)(a2 + 904) = 0;
  }
  if ( v27 != 0 )
LABEL_7:
    _InterlockedDecrement((volatile signed __int32 *)(Count + 240));
  if ( v25 != 0 )
    ExReleaseRundownProtection(RunRef);
  return (unsigned int)v14;
}

// ==================== 0x1401a8470: RndisDevHostDeviceInternalSendCtlMsgToVm ====================
__int64 __fastcall RndisDevHostDeviceInternalSendCtlMsgToVm(
        unsigned int a1,
        unsigned int *a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        int a9)
{
  __int64 v9; // r15
  __int64 v10; // rbp
  unsigned int v14; // eax
  __int64 v15; // r8
  int v16; // ebx
  int v17; // edi
  int v18; // r8d
  int v20; // [rsp+20h] [rbp-48h]
  __int64 v21; // [rsp+78h] [rbp+10h] BYREF

  v21 = 0;
  v9 = a4;
  v10 = *a3;
  if ( *(_DWORD *)(*(_QWORD *)(*a3 + 680LL) + 1872LL) != 3 )
  {
    WPP_RECORDER_SF_s(
      VmsIfrLog,
      (_DWORD)a2,
      19,
      73,
      (__int64)&WPP_854cb345eb4e3c7839971905ca73b652_Traceguids,
      (__int64)&NewIrql);
    if ( *(_DWORD *)(*(_QWORD *)(v10 + 680) + 1872LL) != 3 )
      MicrosoftTelemetryAssertTriggeredNoArgsKM();
  }
  v14 = *a2;
  if ( *a2 == 7 )
    v15 = a2[2];
  else
    v15 = v14;
  LOBYTE(a4) = 1;
  VmsWppTraceInitializeContextEx(&v21, (unsigned int)(v14 != 7) + 11, v15, a4);
  LODWORD(v21) = v21 | 0x1FC;
  if ( a1 != 4 )
    VmsTraceUpdateContext(&v21, a1);
  v16 = a7;
  v17 = a9;
  VmsWppTraceApi(
    (unsigned int)&v21,
    a7,
    (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
    a9,
    4,
    0,
    0,
    1,
    0);
  LOBYTE(v18) = 4;
  VmsWppTraceParamsInputVmNicIdSafe((unsigned int)&v21, *(_QWORD *)(v10 + 680), v18, v16, v20, v17);
  VmsIfrInfoParamsRndisMsgCompletionHeader((unsigned int *)&v21, a2);
  ((void (__fastcall *)(_QWORD, __int64, __int64, __int64, int))a3[2])(*a3, v9, a5, 1, a6);
  return VmsWppTraceApi(
           (unsigned int)&v21,
           v16,
           (unsigned int)"onecore\\vm\\dv\\net\\nvsp\\driver\\vm\\host.c",
           v17,
           4,
           0,
           0,
           0,
           0);
}

// ==================== 0x1401aba34: RndisDevDeviceCompleteSet ====================
__int64 __fastcall RndisDevDeviceCompleteSet(unsigned int a1, __int64 a2, __int64 a3, int a4)
{
  char v4; // bl
  char v5; // di
  int v6; // edx
  int v7; // edx

  v4 = a3;
  v5 = a2;
  if ( a4 != 259 )
    return RndisDevHostDeviceCompleteSet(a1, a2 + 4004784, a3, a4);
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 13, (__int64)&WPP_74a750f8f14236372d9e9356afdc9104_Traceguids, 3);
  WPP_RECORDER_SF_s(VmsIfrLog, v6, 19, 14, (__int64)&WPP_74a750f8f14236372d9e9356afdc9104_Traceguids, (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  LOBYTE(v7) = 2;
  return WPP_RECORDER_SF_qqdd(
           VmsIfrLog,
           v7,
           20,
           15,
           (__int64)&WPP_74a750f8f14236372d9e9356afdc9104_Traceguids,
           v5,
           v4,
           3,
           13);
}

// ==================== 0x1401abb0c: RndisDevDeviceCompleteSetEx ====================
__int64 __fastcall RndisDevDeviceCompleteSetEx(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        unsigned int a6)
{
  char v6; // bl
  char v7; // di
  int v8; // edx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  int v12; // r9d
  int v14; // [rsp+20h] [rbp-48h]

  v6 = a3;
  v7 = a2;
  if ( a4 != 259 )
    return RndisDevHostDeviceCompleteSetEx(a1, a2 + 4004784, a3, a4, a5, a6);
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_d(VmsIfrLog, a2, 20, 16, (__int64)&WPP_74a750f8f14236372d9e9356afdc9104_Traceguids, 3);
  WPP_RECORDER_SF_s(VmsIfrLog, v8, 19, 17, (__int64)&WPP_74a750f8f14236372d9e9356afdc9104_Traceguids, (__int64)&NewIrql);
  MicrosoftTelemetryAssertTriggeredNoArgsKM();
  return WPP_RECORDER_SF_qqdqdd(v10, v9, v11, v12, v14, v7, v6, 3, a5, a6, 13);
}

// ==================== 0x1401abbfc: RndisDevDeviceHostQuery ====================
__int64 __fastcall RndisDevDeviceHostQuery(__int64 a1, char a2, char a3, char a4, __int64 a5)
{
  char v5; // di
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  int v13; // r9d
  unsigned int v14; // ebx

  v5 = a1;
  v9 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)a1);
  if ( v9 == -1073676268 || v9 == -1073676266 )
  {
    return (unsigned int)-2147483643;
  }
  else
  {
    v14 = 0;
    if ( v9 != 0 )
    {
      v14 = 0xC0000001;
      WPP_RECORDER_SF_qDqdd(v11, v10, v12, v13, a5, v5, a2, a3, a4, 1);
    }
  }
  return v14;
}

// ==================== 0x1401abca8: RndisDevDeviceIndicatePDBuffers ====================
__int64 __fastcall RndisDevDeviceIndicatePDBuffers(__int64 a1, _QWORD *a2, char a3, __int16 a4)
{
  char v4; // si
  char v6; // di
  char v7; // r14
  int v9; // eax
  int v10; // edx
  int v11; // ecx
  int v12; // r8d
  unsigned int v13; // ebx

  v4 = a4;
  v6 = (char)a2;
  v7 = a1;
  if ( a2 == nullptr )
    return 0;
  v9 = RndisDevHostDeviceIndicatePDBuffers((_QWORD *)(a1 + 4004784), a2, a3, a4);
  v13 = v9;
  if ( v9 < 0 )
    WPP_RECORDER_SF_qqDLd(
      v11,
      v10,
      v12,
      11,
      (__int64)&WPP_74a750f8f14236372d9e9356afdc9104_Traceguids,
      v7,
      v6,
      a3,
      v4,
      v9);
  return v13;
}

// ==================== 0x1401abd40: RndisDevDeviceIndicateStatus ====================
__int64 __fastcall RndisDevDeviceIndicateStatus(struct _EX_RUNDOWN_REF *a1, int a2, unsigned int a3, const void *a4)
{
  __int64 v4; // r14
  int v9; // edx
  int v10; // ecx
  int v11; // ebx
  int v12; // r8d
  int v13; // r9d
  int v15; // [rsp+20h] [rbp-48h]
  struct _SLIST_ENTRY *v16; // [rsp+70h] [rbp+8h] BYREF

  v16 = nullptr;
  v4 = (__int64)&a1[500630];
  v11 = RndisDevDeviceAcquireOperation((__int64)&a1[500630], &v16, 0);
  if ( v11 < 0 )
    goto LABEL_4;
  v11 = RndisDevHostDeviceIndicateStatus(a1 + 500598, (__int64)v16, a2, a3, a4);
  if ( v11 < 0 )
  {
    RndisDevDeviceReleaseOperation(v4, (__int64)v16);
LABEL_4:
    WPP_RECORDER_SF_qdLd(v10, v9, v12, v13, v15, (char)a1, a2, a3, v11);
  }
  return (unsigned int)v11;
}

// ==================== 0x1401c02d0: LibIoctlSetOutputFixedSizeIfLegacy ====================
__int64 __fastcall LibIoctlSetOutputFixedSizeIfLegacy(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rbp
  int v10; // eax
  const wchar_t *v11; // rdx
  __int64 *i; // rax

  v3 = 0;
  if ( a1 != 0 )
  {
    v7 = *(_QWORD *)(a1 + 24);
    if ( v7 != 0 )
    {
      v8 = 0;
      v3 = 0xC0000225;
      while ( (unsigned int)v8 < 2 )
      {
        v9 = 5 * v8;
        v10 = *(_DWORD *)(v7 + 20 * v8 + 64);
        if ( v10 == 0 )
          break;
        if ( v10 == a2 )
        {
          if ( a3 != 0 || *(_DWORD *)(v7 + 20 * v8 + 72) != 0 )
          {
            for ( i = *(__int64 **)(a1 + 32); i != nullptr; i = (__int64 *)*i )
            {
              if ( *((_DWORD *)i + 2) == a2 )
              {
                v11 = L"LibIoctlSetOutputFixedSizeIfLegacy: cannot set fixedSize after record has been added";
                goto LABEL_12;
              }
            }
            (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
              3,
              L"LibIoctlSetOutputFixedSizeIfLegacy: Set legacy output fixedSize for recordtype=%d to %d",
              a2,
              a3);
            v3 = 0;
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 4 * v9 + 68) = a3;
          }
          else
          {
            v11 = L"LibIoctlSetOutputFixedSizeIfLegacy: cannot set both fixed and variable buffer size to 0";
LABEL_12:
            v3 = 0xC019005A;
            (*((void (__fastcall **)(__int64, const wchar_t *))off_1401ECA70 + 3))(1, v11);
          }
          return v3;
        }
        v8 = (unsigned int)(v8 + 1);
      }
    }
  }
  else
  {
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlSetOutputFixedSizeIfLegacy: Invalid parameter. OperationContext=%p",
      0);
    return (unsigned int)-1073741811;
  }
  return v3;
}

// ==================== 0x1401c03e4: LibIoctlHelperPrivValidateLegacyBufferInfo ====================
char __fastcall LibIoctlHelperPrivValidateLegacyBufferInfo(__int64 a1, unsigned int a2)
{
  char v2; // bl
  unsigned int v3; // r8d
  unsigned int v4; // r9d

  v2 = 0;
  if ( *(_DWORD *)(a1 + 20LL * a2 + 8) == 0 || *(_DWORD *)(a1 + 20LL * a2 + 20) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 20LL * a2 + 12);
    if ( v3 > 0xFFFFFFFD )
      return 1;
    v4 = *(_DWORD *)(a1 + 20LL * a2 + 16);
    if ( v4 > 0xFFFFFFFD || v4 + v3 >= v3 )
      return 1;
    else
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlHelperPrivValidateLegacyBufferInfo: overflow fixedSize=%d, variableBufferSize=%d");
  }
  else
  {
    (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
      1,
      L"LibIoctlHelperPrivValidateLegacyBufferInfo: Index=%d. Legacy info contains 0 element",
      a2);
  }
  return v2;
}

// ==================== 0x1401c0470: LibIoctlValidateLegacyInfo ====================
char __fastcall LibIoctlValidateLegacyInfo(unsigned int *a1)
{
  char v1; // si
  unsigned int v3; // r8d
  unsigned int v4; // r9d
  const wchar_t *v5; // rdx
  __int64 v6; // r9
  __int64 v7; // r8
  unsigned int i; // ebp
  unsigned int v9; // r11d
  unsigned int v10; // edx
  unsigned int v11; // r9d
  const wchar_t *v12; // rdx
  void (__fastcall *v13)(__int64, const wchar_t *, _QWORD, _QWORD, unsigned int, int); // r10
  unsigned int v14; // eax
  _DWORD *v15; // r14
  _DWORD *v16; // rcx
  int v18; // [rsp+28h] [rbp-30h]

  v1 = 0;
  if ( a1 != nullptr )
  {
    v3 = *a1;
    v4 = a1[1];
    if ( *a1 == v4 )
    {
      v5 = L"LibIoctlValidateLegacyInfo: Invalid legacy database LegacyIoct(0x%x) = NewIoctl(0x%x)";
      v6 = (v4 >> 2) & 0xFFF;
      v7 = (v3 >> 2) & 0xFFF;
LABEL_4:
      (*((void (__fastcall **)(__int64, const wchar_t *, __int64, __int64))off_1401ECA70 + 3))(1, v5, v7, v6);
    }
    else if ( a1[3] - 1 > 0xFFFFFFFD )
    {
      for ( i = 0; i < 2; ++i )
      {
        v9 = a1[5 * i + 6];
        if ( v9 == -1 || (v10 = a1[5 * i + 7]) == -1 || (v11 = a1[5 * i + 8]) == -1 )
        {
          v12 = L"LibIoctlValidateLegacyInfo: Invalid legacy input info for IOCTL 0x%x, FixedSize=%d, VariableBufferSize=%"
                 "d, NumElements=%d";
          v13 = *((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, unsigned int, int))off_1401ECA70 + 3);
          v18 = a1[5 * i + 8];
          v14 = a1[5 * i + 7];
LABEL_21:
          v13(1, v12, (*a1 >> 2) & 0xFFF, v9, v14, v18);
          return v1;
        }
        if ( (v9 == -2 || v10 == -2) && v11 == -2 )
        {
          (*((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, unsigned int, int))off_1401ECA70 + 3))(
            1,
            L"LibIoctlValidateLegacyInfo: Invalid legacy input info for IOCTL 0x%x, FixedSize=%d, VariableBufferSize=%d, NumElements=%d",
            (*a1 >> 2) & 0xFFF,
            v9,
            v10,
            -2);
          return v1;
        }
        if ( LibIoctlHelperPrivValidateLegacyBufferInfo((__int64)(a1 + 3), i) == 0 )
        {
          v5 = L"LibIoctlValidateLegacyInfo: validation for index %d failed for input info for IOCTL 0x%x";
LABEL_18:
          v7 = i;
          v6 = (*a1 >> 2) & 0xFFF;
          goto LABEL_4;
        }
      }
      v15 = a1 + 14;
      for ( i = 0; i < 2; ++i )
      {
        v9 = v15[5 * i + 3];
        v16 = &v15[5 * i];
        if ( (v9 == -2 || v16[4] == -2) && v15[5 * i + 5] == -2 )
        {
          v12 = L"LibIoctlValidateLegacyInfo: Invalid legacy output info for IOCTL 0x%x, FixedSize=%d, VariableBufferSize="
                 "%d, NumElements=%d";
          v18 = -2;
          v13 = *((void (__fastcall **)(__int64, const wchar_t *, _QWORD, _QWORD, unsigned int, int))off_1401ECA70 + 3);
          v14 = v16[4];
          goto LABEL_21;
        }
        if ( LibIoctlHelperPrivValidateLegacyBufferInfo((__int64)(a1 + 14), i) == 0 )
        {
          v5 = L"LibIoctlValidateLegacyInfo: validation for index %d failed for output info for IOCTL 0x%x";
          goto LABEL_18;
        }
      }
      return 1;
    }
    else
    {
      (*((void (**)(__int64, const wchar_t *, ...))off_1401ECA70 + 3))(
        1,
        L"LibIoctlValidateLegacyInfo: Invalid legacy database inputBuffer size != 0 or LIB_IOCTL_LEGACY_REQUESTED_SIZE for IOCTL 0x%x",
        (v3 >> 2) & 0xFFF);
    }
  }
  return v1;
}

// ==================== 0x1401c0abc: VmsIoctlInitialize ====================
void __fastcall VmsIoctlInitialize(__int64 a1, __int64 a2)
{
  unsigned int i; // ebx

  if ( a2 != 0 )
  {
    for ( i = 0; i < 0x54; ++i )
    {
      if ( LibIoctlValidateLegacyInfo(&g_VmsIoctlLegacyInfo[25 * i]) == 0 )
        __debugbreak();
    }
    g_VmsIoctlDispatchTable = 1;
    qword_1401F0A70 = (__int64)VmsCdpAllocateMemory;
    qword_1401F0A88 = (__int64)VmsIoctlGetLegacyInfo;
    off_1401ECA70 = &g_VmsIoctlDispatchTable;
    qword_1401F0A80 = (__int64)LibIoctlHelperStubLog;
    qword_1401F0A78 = a2;
    VmsLibIoctlMajorVersion = 1;
    VmsLibIoctlMinorVersion = 0;
    g_LibIoctlLibraryContext = 1;
  }
}

