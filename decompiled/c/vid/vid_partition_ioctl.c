// Binary: vid.sys
// Group:  vid_partition_ioctl.c
// Functions: 103

// ==================== 0x140008d50: VidFileObjectCreate ====================
__int64 __fastcall VidFileObjectCreate(int a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v8; // r13
  __int64 v9; // rbp
  _QWORD *v10; // rsi
  _WORD *v11; // r14
  PDEVICE_OBJECT v12; // rdx
  __int64 v13; // rbx
  unsigned __int64 v14; // rbx
  int v15; // ebx
  __int64 v16; // rax
  __int64 v17; // rbx
  PVOID P[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v20; // [rsp+50h] [rbp-68h] BYREF

  v20 = 0;
  v8 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 2280))(WdfDriverGlobals);
  v9 = *(char *)(v8 + 64);
  v10 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1120))(
                    WdfDriverGlobals,
                    a3);
  v11 = v10 + 11;
  v12 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqqqS(
      WPP_GLOBAL_Control->AttachedDevice,
      (_DWORD)WPP_GLOBAL_Control,
      (unsigned int)&WPP_f6c7ccdc9b643f36f7c2fbd78ad3570e_Traceguids,
      a1,
      a2,
      a3,
      (char)v10,
      v10[12]);
  }
  *(_OWORD *)P = 0;
  if ( a4 != 0 && (v13 = v10[8]) != 0 )
  {
    v14 = *(_QWORD *)(v13 + 24) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (_BYTE)v9 == 1 && *v11 == 0 && v14 != 0 && *(_DWORD *)v14 == 1853125200 )
    {
      if ( (unsigned __int8)VidReferencePartition(v14, v12, 2) == 0 )
      {
        VidTraceErrorInternal0("VidFileObjectCreate", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 173);
        v15 = -1073741436;
        goto LABEL_37;
      }
      VidPartitionFileObjectReferenceInc(v14);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 792)) <= 1 )
        __fastfail(0xEu);
      if ( _InterlockedIncrement64((volatile signed __int64 *)(v14 + 800)) <= 1 )
        __fastfail(0xEu);
      v10[3] = v14 | 1;
      goto LABEL_18;
    }
    v15 = -1073741773;
  }
  else if ( *v11 == 0 || *v11 == 2 && *(_WORD *)v10[12] == 92 )
  {
    if ( a4 != 0 )
    {
      if ( (_BYTE)v9 == 0 )
      {
        v15 = -1073741790;
        goto LABEL_37;
      }
      v10[3] = (unsigned __int64)&VidExoDeviceContext | v9;
    }
    v15 = 0;
  }
  else
  {
    v15 = VidPartitionNameParse(v11, P, &v20);
    if ( v15 >= 0 )
    {
      if ( *(_BYTE *)(v8 + 64) == 1 && (v16 = VidPartitionTableLookup(VidDeviceExtension, &v20), v17 = v16, v16 != 0) )
      {
        if ( *(_DWORD *)(v16 + 12384) == 2 && *(_BYTE *)(v16 + 12409) == 1 )
        {
          VidPartitionAttach(v16);
          v10[3] = v17;
          v10[3] = v17 | *(char *)(v8 + 64);
LABEL_18:
          v15 = 0;
          goto LABEL_37;
        }
        v15 = -1073741436;
        VidTraceErrorInternal0("VidFileObjectCreate", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 258);
      }
      else
      {
        v15 = VidPartitionCreate((PCUNICODE_STRING)P, &v20, a4);
      }
    }
    else
    {
      VidTraceErrorInternal0("VidFileObjectCreate", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 235);
    }
  }
LABEL_37:
  if ( P[1] != nullptr )
  {
    ExFreePoolWithTag(P[1], 0x72446456u);
    LODWORD(P[0]) = 0;
    P[1] = nullptr;
  }
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
           WdfDriverGlobals,
           a2,
           (unsigned int)v15);
}

// ==================== 0x140009070: VidPartitionCreate ====================
__int64 __fastcall VidPartitionCreate(PCUNICODE_STRING SourceString, void *Buf2, __int64 a3, __int64 a4, char a5)
{
  PVOID v6; // r12
  char v8; // bl
  __int64 v9; // r14
  __int64 (__fastcall *v10)(PWDF_DRIVER_GLOBALS, __int64); // rax
  int v12; // edx
  int v13; // r8d
  __int64 v14; // r13
  int v15; // r8d
  int v16; // esi
  void *Pool2; // rax
  _QWORD *v19; // r12
  __int64 v20; // rdx
  __int64 v21; // r8
  int v22; // r8d
  char v23; // [rsp+30h] [rbp-91h]
  int v24; // [rsp+34h] [rbp-8Dh] BYREF
  _QWORD *v25; // [rsp+38h] [rbp-89h] BYREF
  void *v26; // [rsp+40h] [rbp-81h]
  char v27[32]; // [rsp+50h] [rbp-71h] BYREF
  char v28[16]; // [rsp+70h] [rbp-51h] BYREF
  char v29[16]; // [rsp+80h] [rbp-41h] BYREF
  int *v30; // [rsp+90h] [rbp-31h]
  int v31; // [rsp+98h] [rbp-29h]
  int v32; // [rsp+9Ch] [rbp-25h]
  PVOID *v33; // [rsp+A0h] [rbp-21h]
  int v34; // [rsp+A8h] [rbp-19h]
  int v35; // [rsp+ACh] [rbp-15h]
  void *v36; // [rsp+B0h] [rbp-11h]
  int v37; // [rsp+B8h] [rbp-9h]
  int v38; // [rsp+BCh] [rbp-5h]

  v6 = VidDeviceExtension;
  v8 = 0;
  v26 = Buf2;
  v9 = 0;
  v10 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280);
  v25 = VidDeviceExtension;
  v23 = 0;
  v14 = *(char *)(v10(WdfDriverGlobals, a4) + 64);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qSd(WPP_GLOBAL_Control->AttachedDevice, v12, v13, a3, (__int64)SourceString->Buffer, v14);
  }
  if ( (_BYTE)v14 != 0 )
  {
    if ( a5 != 0 || (v16 = VidSidPartitionCheck(Buf2)) >= 0 )
    {
      Pool2 = (void *)ExAllocatePool2(64, 16112, 1917084758);
      v9 = (__int64)Pool2;
      if ( Pool2 == nullptr )
      {
        v16 = -1073741670;
        VidTraceErrorInternal0("VidPartitionCreate", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 702);
        goto LABEL_31;
      }
      v8 = 1;
      v16 = VidPartitionInitialize(Pool2, SourceString);
      if ( v16 >= 0 )
      {
        v23 = 1;
        if ( a5 == 0 || (v16 = VidExoPartitionInitialize(v9)) >= 0 )
        {
          v19 = v25;
          v16 = VidPartitionTableInsert(v25, v9);
          if ( v16 >= 0 )
          {
            VidBamReferencePowerPolicy();
            *(_QWORD *)(v9 + 792) = 1;
            *(_QWORD *)(v9 + 800) = 1;
            *(_QWORD *)(v9 + 784) = 1;
            VidOpCtrlUnblock(v9 + 688);
            VidReferencePartition(v9, v20, v21);
            VidOpCtrlStart((char *)VidDeviceExtension + 8);
            _InterlockedAdd64((volatile signed __int64 *)(v19[46] + 8LL), 1u);
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
              && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
            {
              WPP_SF_qSq(WPP_GLOBAL_Control->AttachedDevice, 15, v22, a3, (__int64)SourceString->Buffer, v9);
            }
LABEL_13:
            *(_QWORD *)(a3 + 24) = v9 | v14;
            return (unsigned int)v16;
          }
        }
      }
    }
    if ( v8 != 0 )
    {
      if ( v23 != 0 )
      {
        VidThreadPoolDrain(v9 + 3024);
        VidThreadPoolTeardown(v9 + 3024);
        VidLockAcquireExclusive(v9 + 8);
        VidLockAcquireExclusive(v9 + 3280);
        VidPartitionUninitialize(v9);
        VidLockRelease(v9 + 3280);
        VidLockRelease(v9 + 8);
      }
      ExFreePoolWithTag((PVOID)v9, 0x72446456u);
    }
    goto LABEL_31;
  }
  v9 = VidPartitionTableLookupAndReference(v6, Buf2, 1);
  if ( v9 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qSq(WPP_GLOBAL_Control->AttachedDevice, 14, v15, a3, (__int64)SourceString->Buffer, v9);
    }
    v16 = 0;
    goto LABEL_13;
  }
  v16 = -1070137335;
  VidTraceErrorInternal0("VidPartitionCreate", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 663);
LABEL_31:
  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v28, "VidPartitionCreate");
    tlgCreate1Sz_char(v29, "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c");
    v32 = 0;
    v35 = 0;
    v38 = 0;
    v30 = &v24;
    v24 = 819;
    v33 = (PVOID *)&v25;
    v36 = v26;
    v31 = 4;
    LODWORD(v25) = v16;
    v34 = 4;
    v37 = 16;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E585, 0, 0, 7, v27);
  }
  return (unsigned int)v16;
}

// ==================== 0x140009458: VidPartitionInitialize ====================
__int64 __fastcall VidPartitionInitialize(char *DeferredContext, PCUNICODE_STRING SourceString, __m128i *a3)
{
  PIO_WORKITEM WorkItem; // rax
  int v7; // esi
  __int64 MaximumLength; // rdx
  __int64 Pool2; // rax
  __int64 v10; // rax
  unsigned int v11; // edx
  __int64 v12; // r8
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 i; // rdx
  int v20; // [rsp+30h] [rbp-59h] BYREF
  _DWORD v21[3]; // [rsp+34h] [rbp-55h] BYREF
  _BYTE v22[32]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v23[16]; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v24[16]; // [rsp+70h] [rbp-19h] BYREF
  _DWORD *v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+88h] [rbp-1h]
  int v27; // [rsp+8Ch] [rbp+3h]
  int *v28; // [rsp+90h] [rbp+7h]
  int v29; // [rsp+98h] [rbp+Fh]
  int v30; // [rsp+9Ch] [rbp+13h]
  __m128i *v31; // [rsp+A0h] [rbp+17h]
  int v32; // [rsp+A8h] [rbp+1Fh]
  int v33; // [rsp+ACh] [rbp+23h]

  VidpInitializePartitionInternal();
  KeInitializeDpc((PRKDPC)(DeferredContext + 15992), VidInsufficientMemoryDpcRoutine, DeferredContext);
  WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)VidDeviceExtension + 21));
  *((_QWORD *)DeferredContext + 2007) = WorkItem;
  if ( WorkItem != nullptr )
  {
    v7 = VidStatisticsDataSetup((PFAST_MUTEX)DeferredContext + 26);
    if ( v7 < 0 )
    {
      VidTraceErrorInternal0("VidPartitionInitialize", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 893);
    }
    else
    {
      *(_QWORD *)(*((_QWORD *)DeferredContext + 189) + 400LL) = 1;
      *((__m128i *)DeferredContext + 41) = *a3;
      *((_WORD *)DeferredContext + 52) = SourceString->Length;
      MaximumLength = SourceString->MaximumLength;
      *((_WORD *)DeferredContext + 53) = SourceString->MaximumLength;
      Pool2 = ExAllocatePool2(64, MaximumLength, 1917084758);
      *((_QWORD *)DeferredContext + 14) = Pool2;
      if ( Pool2 != 0 )
      {
        RtlCopyUnicodeString((PUNICODE_STRING)(DeferredContext + 104), SourceString);
        v10 = ExAllocatePool2(64, 44880, 1917084758);
        *((_QWORD *)DeferredContext + 363) = v10;
        if ( v10 != 0 )
        {
          v11 = 0;
          v12 = 0;
          do
          {
            ++v11;
            v12 += 176;
            *(_DWORD *)(v12 + *((_QWORD *)DeferredContext + 363) - 64) = 7;
            *(_BYTE *)(v12 + *((_QWORD *)DeferredContext + 363) - 40) = v11;
          }
          while ( v11 < 0xFF );
          v13 = 0x10000;
          DeferredContext[2912] = 0;
          v14 = ExAllocatePool2(64, 0x10000, 1917084758);
          *((_QWORD *)DeferredContext + 367) = v14;
          if ( v14 != 0 )
          {
            v15 = 0;
            do
            {
              *(_BYTE *)(v15 + *((_QWORD *)DeferredContext + 367)) = -1;
              ++v15;
              --v13;
            }
            while ( v13 != 0 );
            v16 = ExAllocatePool2(64, 256, 1917084758);
            *((_QWORD *)DeferredContext + 365) = v16;
            if ( v16 != 0 )
            {
              v17 = 0;
              for ( i = 256; i != 0; --i )
              {
                *(_BYTE *)(v17 + *((_QWORD *)DeferredContext + 365)) = -1;
                ++v17;
              }
              v7 = VidReaderCounterSetup(DeferredContext + 3464);
              if ( v7 < 0 )
              {
                VidTraceErrorInternal0(
                  "VidPartitionInitialize",
                  "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c",
                  1015);
              }
              else
              {
                v7 = VsmmPartitionInitialize(DeferredContext);
                if ( v7 >= 0 )
                  return 0;
              }
            }
            else
            {
              v7 = -1073741670;
              VidTraceErrorInternal0("VidPartitionInitialize", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 1001);
            }
          }
          else
          {
            v7 = -1073741670;
            VidTraceErrorInternal0("VidPartitionInitialize", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 980);
          }
        }
        else
        {
          v7 = -1073741670;
          VidTraceErrorInternal0("VidPartitionInitialize", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 953);
        }
      }
      else
      {
        v7 = -1073741670;
        if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
        {
          tlgCreate1Sz_char(v23, "VidPartitionInitialize");
          tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c");
          v27 = 0;
          v30 = 0;
          v25 = v21;
          LOWORD(v20) = *((_WORD *)DeferredContext + 53);
          v21[0] = 937;
          v28 = &v20;
          v26 = 4;
          v29 = 2;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E541, 0, 0, 6, v22);
        }
      }
    }
  }
  else
  {
    v7 = -1073741670;
    VidTraceErrorInternal0("VidPartitionInitialize", "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c", 879);
  }
  VidLockAcquireExclusive(DeferredContext + 8);
  VidLockAcquireExclusive(DeferredContext + 3280);
  VidPartitionUninitialize(DeferredContext);
  VidLockRelease(DeferredContext + 3280);
  VidLockRelease(DeferredContext + 8);
  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v23, "VidPartitionInitialize");
    tlgCreate1Sz_char(v24, "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c");
    v27 = 0;
    v30 = 0;
    v33 = 0;
    v25 = v21;
    v26 = 4;
    v28 = &v20;
    v29 = 4;
    v21[0] = 1038;
    v20 = v7;
    v31 = a3;
    v32 = 16;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E4F2, 0, 0, 7, v22);
  }
  return (unsigned int)v7;
}

// ==================== 0x14000a308: VidReferencePartition ====================
__int64 __fastcall VidReferencePartition(__int64 a1)
{
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_q(WPP_GLOBAL_Control->AttachedDevice, 16, &WPP_f6c7ccdc9b643f36f7c2fbd78ad3570e_Traceguids, a1);
  }
  return VidOpCtrlStart(a1 + 688);
}

// ==================== 0x14000a480: VidTraceCreateAndSetActivityId ====================
LPGUID __fastcall VidTraceCreateAndSetActivityId(LPGUID ActivityId)
{
  *ActivityId = 0;
  if ( VID_TRACE_ETW_GUID_Context != 0 )
    EtwActivityIdControl(5u, ActivityId);
  return ActivityId;
}

// ==================== 0x14000a640: VidDereferencePartition ====================
char __fastcall VidDereferencePartition(char *P)
{
  char v2; // bp
  _QWORD *v4; // rsi

  v2 = VidOpCtrlFinish(P + 688);
  if ( v2 != 0 )
  {
    v4 = VidDeviceExtension;
    VidLockAcquireExclusive(P + 8);
    VidLockAcquireExclusive(P + 3280);
    VidPartitionUninitialize(P);
    VidLockRelease(P + 3280);
    VidLockRelease(P + 8);
    *P = 88;
    _InterlockedDecrement64((volatile signed __int64 *)(v4[46] + 8LL));
    ExFreePoolWithTag(P, 0x72446456u);
    VidOpCtrlFinish(v4 + 1);
  }
  return v2;
}

// ==================== 0x14000ae70: VidFileClose ====================
char __fastcall VidFileClose(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  unsigned __int64 v4; // rbx
  unsigned __int8 v5; // si
  PDEVICE_OBJECT *v6; // rax
  char *v7; // rsi
  PDEVICE_OBJECT v8; // rcx
  char v9; // si
  signed __int64 v10; // rcx
  bool v11; // cc
  signed __int64 v12; // rcx

  v2 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1120))(WdfDriverGlobals, a1);
  v4 = *(_QWORD *)(v2 + 24) & 0xFFFFFFFFFFFFFFFCuLL;
  v5 = *(_BYTE *)(v2 + 24) & 3;
  v6 = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control )
  {
    LODWORD(v6) = HIDWORD(WPP_GLOBAL_Control->Timer);
    if ( ((unsigned __int8)v6 & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
      LOBYTE(v6) = WPP_SF_qqqd(WPP_GLOBAL_Control->AttachedDevice, 11, v3, a1, v2, v4, v5);
  }
  if ( v4 != 0 )
  {
    if ( *(_DWORD *)v4 != 544176197 )
    {
      if ( v5 == 1 )
      {
        v9 = VidPartitionDetach(v4);
        if ( v9 == 0 )
        {
          VidHvStatsMappingSetReleaseUserMappings(v4 + 1592, v2);
          VidStatisticsDataUnMap((PFAST_MUTEX)(v4 + 1456));
        }
        v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v4 + 800), 0xFFFFFFFFFFFFFFFFuLL);
        v11 = v10 <= 1;
        v12 = v10 - 1;
        if ( v11 )
        {
          if ( v12 != 0 )
            __fastfail(0xEu);
          if ( v9 == 0 )
            VidPartitionClose(v4);
        }
      }
      _InterlockedDecrement64((volatile signed __int64 *)(*(_QWORD *)(v4 + 1512) + 400LL));
      VidPartitionFileObjectReferenceDec(v4);
      LOBYTE(v6) = VidDereferencePartition((char *)v4);
    }
  }
  else
  {
    v7 = (char *)VidDeviceExtension;
    VidHvStatsMappingSetReleaseUserMappings((char *)VidDeviceExtension + 448, v2);
    VidHvStatsMappingSetReleaseUserMappings(v7 + 488, v2);
    VidStatisticsDataUnMap((PFAST_MUTEX)(v7 + 312));
    do
    {
      v6 = *((PDEVICE_OBJECT **)v7 + 33);
      v8 = v6[(unsigned __int8)v4];
      if ( v8 != nullptr )
        LOBYTE(v6) = VsmmNumaNodeStatsUnMap(v8, v2);
      LOBYTE(v4) = v4 + 1;
    }
    while ( (unsigned __int8)v4 <= (unsigned __int8)v7[241] );
  }
  return (char)v6;
}

// ==================== 0x14000b00c: VidPartitionFileObjectReferenceDec ====================
__int64 __fastcall VidPartitionFileObjectReferenceDec(__int64 a1, __int64 a2, __int64 a3)
{
  signed __int64 v4; // rax
  bool v5; // cc
  __int64 result; // rax

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qP(WPP_GLOBAL_Control->AttachedDevice, 18, a3, a1, *(_QWORD *)(a1 + 784) - 1LL);
  }
  v4 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 784), 0xFFFFFFFFFFFFFFFFuLL);
  v5 = v4 <= 1;
  result = v4 - 1;
  if ( v5 )
  {
    if ( result != 0 )
      __fastfail(0xEu);
    if ( *(_BYTE *)(a1 + 12409) != 0 )
      VidPartitionClose(a1);
    return VidPartitionTeardown(a1);
  }
  return result;
}

// ==================== 0x14000b09c: VidPartitionDetach ====================
char __fastcall VidPartitionDetach(__int64 a1)
{
  unsigned int i; // esi
  __int64 v3; // rbx

  if ( *(_BYTE *)(a1 + 12409) == 0 )
    return 0;
  VidStatisticsDataUnMap((PFAST_MUTEX)(a1 + 1456));
  VidHandlerUnregister(a1, -1);
  for ( i = 0; i < *(_DWORD *)(a1 + 2728); ++i )
  {
    v3 = *(_QWORD *)(a1 + 2736) + 2432LL * i;
    VidVpDetach(v3);
    VidClientBufferUnShare(v3 + 2192, 0, v3 + 2192);
    VidClientBufferUnShare(v3 + 2272, 0, v3 + 2272);
  }
  if ( *(_BYTE *)(a1 + 816) != 0 )
    VidDispatchInterfaceUninitialize(a1);
  VidThreadPoolSwitchProcess(a1 + 3024);
  VidThreadPoolTeardownInactive(a1 + 3024);
  ObfDereferenceObject(*(PVOID *)(a1 + 14208));
  *(_QWORD *)(a1 + 14208) = 0;
  return 1;
}

// ==================== 0x14000b514: VidPartitionFileObjectReferenceInc ====================
__int64 __fastcall VidPartitionFileObjectReferenceInc(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( _InterlockedIncrement64((volatile signed __int64 *)(a1 + 784)) <= 1 )
    __fastfail(0xEu);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qP(WPP_GLOBAL_Control->AttachedDevice, 17, a3, a1, *(_QWORD *)(a1 + 784));
  }
  result = *(_QWORD *)(a1 + 1512);
  _InterlockedIncrement64((volatile signed __int64 *)(result + 400));
  return result;
}

// ==================== 0x14000c0a8: VidPartitionClose ====================
__int64 __fastcall VidPartitionClose(__int64 a1)
{
  *(_BYTE *)(a1 + 12408) = 1;
  VsmmPhuPartitionCleanup();
  return VidPartitionTableRemove(VidDeviceExtension, a1);
}

// ==================== 0x14000c224: VidPartitionIoctlAttach ====================
__int64 __fastcall VidPartitionIoctlAttach(__int64 a1)
{
  __int64 i; // rsi
  int v3; // edi
  __int64 v4; // r14

  VidLockAcquireExclusive(a1 + 8);
  VidLockAcquireExclusive(a1 + 3280);
  if ( *(_DWORD *)(a1 + 12384) == 2 && *(_DWORD *)(a1 + 12388) == 2 && *(_BYTE *)(a1 + 12409) != 0 )
  {
    for ( i = 0; (unsigned int)i < *(_DWORD *)(a1 + 2728); i = (unsigned int)(i + 1) )
    {
      v3 = VidVpAttach(*(_QWORD *)(a1 + 2736) + 2432LL * (unsigned int)i);
      if ( v3 < 0 )
      {
        VidTraceErrorStatusInternal0("VidPartitionIoctlAttach", "onecore\\vm\\vid\\sys\\driver\\vidpartition.c", 4686);
        if ( (_DWORD)i != 0 )
        {
          v4 = 0;
          do
          {
            VidVpDetach(v4 + *(_QWORD *)(a1 + 2736));
            v4 += 2432;
            --i;
          }
          while ( i != 0 );
        }
        VidThreadPoolTeardownInactive(a1 + 3024);
        *(_BYTE *)(a1 + 12409) = 0;
        goto LABEL_13;
      }
    }
  }
  v3 = 0;
LABEL_13:
  VidLockRelease(a1 + 3280);
  VidLockRelease(a1 + 8);
  return (unsigned int)v3;
}

// ==================== 0x14000c704: VidpInitializePartitionInternal ====================
__int64 __fastcall VidpInitializePartitionInternal(__int64 a1)
{
  void *CurrentProcess; // rax
  __int64 v3; // rdx

  *(_QWORD *)(a1 + 8) = 0;
  *(_DWORD *)a1 = 1853125200;
  *(_QWORD *)(a1 + 1384) = 0;
  *(_DWORD *)(a1 + 1376) = 1348957005;
  *(_QWORD *)(a1 + 648) = -1;
  CurrentProcess = (void *)PsGetCurrentProcess();
  *(_QWORD *)(a1 + 14208) = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  VidHandleTableInitialize(a1 + 2760, 0x10000);
  VidHandleTableInitialize(a1 + 2792, v3);
  *(_QWORD *)(a1 + 1400) = a1 + 1392;
  *(_QWORD *)(a1 + 1392) = a1 + 1392;
  *(_QWORD *)(a1 + 1416) = a1 + 1408;
  *(_QWORD *)(a1 + 1408) = a1 + 1408;
  InitializeSListHead((PSLIST_HEADER)(a1 + 1424));
  *(_DWORD *)(a1 + 1440) = 0;
  *(_DWORD *)(a1 + 1444) = 0;
  VidOpCtrlInitialize((PVOID)(a1 + 688));
  VidOpCtrlBlock(a1 + 688, 0);
  VidStatisticsDataInitialize(a1 + 1456);
  VidHvStatsMappingSetInitialize(a1 + 1592);
  VidThreadPoolInitialize(a1 + 3024);
  *(_QWORD *)(a1 + 3024) = a1;
  *(_BYTE *)(a1 + 2912) = 0;
  *(_QWORD *)(a1 + 1448) = 1;
  *(_BYTE *)(a1 + 2944) = -1;
  *(_BYTE *)(a1 + 2930) = -1;
  VidHandlerTableInitialize(a1 + 2984, 3, VidHandlerCpuidCompareFunction);
  VidHandlerTableInitialize(a1 + 2952, 5, VidHandlerMsrCompareFunction);
  *(_WORD *)(a1 + 2928) = -1;
  *(_QWORD *)(a1 + 14400) = -1;
  VidpInitializePartitionForVsmmInternal(a1);
  VidSynicPortPartitionInitialize(a1);
  VidTriggerPartitionInitialize();
  *(_QWORD *)(a1 + 14816) = a1 + 14808;
  *(_QWORD *)(a1 + 14808) = a1 + 14808;
  return VidExoBrokerInitialize(a1);
}

// ==================== 0x14000e070: VidFileCreate ====================
__int64 __fastcall VidFileCreate(int a1, __int64 a2, __int64 a3)
{
  return VidFileObjectCreate(a1, a2, a3, 0);
}

// ==================== 0x14000e088: VidInterceptReferencePartition ====================
__int64 __fastcall VidInterceptReferencePartition(__int64 a1)
{
  return VidOpCtrlStart(a1 + 688);
}

// ==================== 0x14000e0a4: VidPartitionCleanup ====================
__int64 __fastcall VidPartitionCleanup(__int64 a1, __int64 a2)
{
  unsigned int i; // edi

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qi(
      WPP_GLOBAL_Control->AttachedDevice,
      a2,
      &WPP_f6c7ccdc9b643f36f7c2fbd78ad3570e_Traceguids,
      a1,
      *(_QWORD *)(a1 + 648));
  }
  VsmmPartitionCleanup(a1);
  VidLockAcquireExclusive(a1 + 8);
  VidOpCtrlBlock(a1 + 688, 0);
  for ( i = 0; i < *(_DWORD *)(a1 + 2728); ++i )
    VidVpDrain(*(_QWORD *)(a1 + 2736) + 2432LL * i);
  VidDrainQueue(a1, 3224829978LL);
  return VidLockRelease(a1 + 8);
}

// ==================== 0x14000e16c: VidPartitionTeardown ====================
__int64 __fastcall VidPartitionTeardown(__int64 a1)
{
  PVOID v2; // rsi
  int v3; // eax

  v2 = VidDeviceExtension;
  if ( *(_DWORD *)(a1 + 14384) == 0 )
    VidBamDereferencePowerPolicy();
  VidVpGlobalSuspendEnd();
  VidHandlerUnregister(a1, -1);
  if ( (int)VidSnpPartitionReset(a1) < 0 )
    __int2c();
  if ( (*(_DWORD *)(a1 + 32) & 0x8000LL) != 0 && (int)WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 524544, 0) < 0 )
    __int2c();
  VsmmPartitionTeardown(a1);
  VidLockAcquireExclusive(a1 + 8);
  VidDrainQueue(a1, 3224829961LL);
  if ( (*(_DWORD *)(a1 + 16) & 0x8000LL) == 0 && *(_QWORD *)(a1 + 648) != -1 )
  {
    while ( 1 )
    {
      v3 = *(_DWORD *)(a1 + 2728);
      if ( v3 == 0 )
        break;
      VidVpDelete(*(_QWORD *)(a1 + 2736) + 2432LL * (unsigned int)(v3 - 1));
    }
    ExFreePoolWithTag(*(PVOID *)(a1 + 2736), 0x72446456u);
    *(_QWORD *)(a1 + 2736) = 0;
  }
  VidLockRelease(a1 + 8);
  if ( *(_QWORD *)(a1 + 648) != -1 )
    VidPartitionTableRemoveById(v2, a1);
  VidThreadPoolDrain(a1 + 3024);
  if ( *(_BYTE *)(a1 + 3264) != 0 )
  {
    VidThreadPoolThreadRemove(a1 + 3024, 0);
    *(_BYTE *)(a1 + 3264) = 0;
  }
  return VidThreadPoolTeardown(a1 + 3024);
}

// ==================== 0x14000e2bc: VidPartitionUninitialize ====================
void __fastcall VidPartitionUninitialize(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // r8d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  int v14; // r8d
  int v15; // r8d
  void *v16; // rcx
  struct _IO_WORKITEM *v17; // rcx
  void *v18; // rcx
  int v19; // [rsp+30h] [rbp-49h] BYREF
  _DWORD v20[3]; // [rsp+34h] [rbp-45h] BYREF
  _BYTE v21[32]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v22[16]; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v23[16]; // [rsp+70h] [rbp-9h] BYREF
  int *v24; // [rsp+80h] [rbp+7h]
  __int64 v25; // [rsp+88h] [rbp+Fh]
  int *v26; // [rsp+90h] [rbp+17h]
  __int64 v27; // [rsp+98h] [rbp+1Fh]

  VsmmPartitionUninitialize();
  VidMessagePoolFree(a1);
  VidHvStatsMappingSetTeardown(a1 + 1592);
  VidReaderCounterTeardown(a1 + 3464);
  v4 = *(void **)(a1 + 2920);
  if ( v4 != nullptr )
  {
    ExFreePoolWithTag(v4, 0x72446456u);
    *(_QWORD *)(a1 + 2920) = 0;
  }
  v5 = *(void **)(a1 + 2936);
  if ( v5 != nullptr )
  {
    ExFreePoolWithTag(v5, 0x72446456u);
    *(_QWORD *)(a1 + 2936) = 0;
  }
  v6 = *(void **)(a1 + 2904);
  if ( v6 != nullptr )
  {
    ExFreePoolWithTag(v6, 0x72446456u);
    *(_QWORD *)(a1 + 2904) = 0;
  }
  if ( *(_BYTE *)(a1 + 816) != 0 )
    VidDispatchInterfaceUninitialize(a1, v2, v3);
  VidSynicPortPartitionTeardown(a1);
  VidHandleTableUninitialize(a1 + 2760);
  VidHandleTableUninitialize(a1 + 2792);
  VsmmPhuHvPartitionTeardown(a1);
  VidTriggerPartitionTeardown(a1);
  if ( (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0 )
    VidExoVpTeardown(a1);
  if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0
    && (unsigned int)Feature_ExoInL1VHFix__private_IsEnabledDeviceUsageNoInline() == 0 )
  {
    VidHypercallDoorbellFree(a1);
  }
  if ( *(_QWORD *)(a1 + 648) != -1 )
  {
    v7 = WinHvFinalizePartition();
    v9 = (unsigned int)v7;
    if ( v7 < 0 && (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v22, "VidPartitionUninitialize");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c");
      v20[0] = v10;
      v24 = &v19;
      v19 = 1172;
      v26 = v20;
      v25 = 4;
      v27 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E4AF, 0, 0, 6, v21);
    }
    v11 = VidHvMemWithdrawAll(a1, v8, v9);
    v13 = (unsigned int)v11;
    if ( v11 < 0 && (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v22, "VidPartitionUninitialize");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c");
      v19 = v14;
      v24 = v20;
      v20[0] = 1179;
      v26 = &v19;
      v25 = 4;
      v27 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E46C, 0, 0, 6, v21);
    }
    if ( (int)WinHvDeletePartition(*(_QWORD *)(a1 + 648), v12, v13) < 0
      && (unsigned int)dword_1400520E8 > 2
      && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v22, "VidPartitionUninitialize");
      tlgCreate1Sz_char(v23, "onecore\\vm\\vid\\sys\\driver\\vidcreateclose.c");
      v19 = v15;
      v24 = v20;
      v20[0] = 1186;
      v26 = &v19;
      v25 = 4;
      v27 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E429, 0, 0, 6, v21);
    }
    *(_QWORD *)(a1 + 648) = -1;
  }
  VidPdcNotifyPartitionTeardown(a1);
  VsmmPhuPartitionTeardown(a1);
  VsmmProcessTeardown(a1);
  VsmmMemPartTeardownPartition(a1);
  v16 = *(void **)(a1 + 112);
  if ( v16 != nullptr )
  {
    ExFreePoolWithTag(v16, 0x72446456u);
    *(_QWORD *)(a1 + 112) = 0;
    *(_DWORD *)(a1 + 104) = 0;
  }
  VidStatisticsDataUnMap((PFAST_MUTEX)(a1 + 1456));
  VidStatisticsDataTeardown((PFAST_MUTEX)(a1 + 1456));
  if ( (unsigned int)Feature_ExoInL1VHFix__private_IsEnabledDeviceUsageNoInline() != 0 )
    VidHypercallDoorbellFree(a1);
  v17 = *(struct _IO_WORKITEM **)(a1 + 16056);
  if ( v17 != nullptr )
  {
    IoFreeWorkItem(v17);
    *(_QWORD *)(a1 + 16056) = 0;
  }
  v18 = *(void **)(a1 + 14216);
  if ( v18 != nullptr )
  {
    ZwClose(v18);
    *(_QWORD *)(a1 + 14216) = 0;
  }
  if ( *(_BYTE *)(a1 + 12409) != 0 )
  {
    *(_BYTE *)(a1 + 12409) = 0;
  }
  else
  {
    ObfDereferenceObject(*(PVOID *)(a1 + 14208));
    *(_QWORD *)(a1 + 14208) = 0;
  }
}

// ==================== 0x140010b98: VidPartitionAttach ====================
__int64 __fastcall VidPartitionAttach(_QWORD *a1, __int64 a2, __int64 a3)
{
  void *CurrentProcess; // rax

  a1[99] = 1;
  a1[100] = 1;
  VidPartitionFileObjectReferenceInc((__int64)a1, a2, a3);
  VidOpCtrlUnblock(a1 + 86);
  VidReferencePartition((__int64)a1);
  CurrentProcess = (void *)PsGetCurrentProcess();
  a1[1776] = CurrentProcess;
  ObfReferenceObject(CurrentProcess);
  return VidThreadPoolSwitchProcess(a1 + 378);
}

// ==================== 0x140010c08: VidPartitionIoctlPopulateCpuidInformation ====================
__int64 __fastcall VidPartitionIoctlPopulateCpuidInformation(
        __int64 a1,
        unsigned int a2,
        unsigned int *a3,
        unsigned int a4)
{
  unsigned int v4; // esi
  size_t v6; // r14
  int VpCpuidValues; // ebx
  int v9; // ecx
  _BYTE *v10; // rax
  int v11; // ecx
  _DWORD *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v16; // r8
  __int64 v17; // rcx
  _DWORD *v18; // rdx
  __int64 v19; // r9
  int *v20; // r8
  int v21; // eax
  __int64 i; // r8
  __int64 v23; // rdx
  __int64 v24; // rcx
  _QWORD v26[2]; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v27[3]; // [rsp+50h] [rbp-B0h] BYREF
  _DWORD v28[253]; // [rsp+5Ch] [rbp-A4h]
  int v29; // [rsp+450h] [rbp+350h] BYREF
  _BYTE v30[1532]; // [rsp+454h] [rbp+354h] BYREF

  v4 = 2;
  v26[0] = 0;
  v6 = a4;
  if ( a2 < 2 )
  {
    if ( ((1 << (((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF)) & 0xC00C) != 0 )
    {
      if ( a2 != 1 )
        goto LABEL_16;
      v9 = 0;
      v10 = v30;
      do
      {
        *((_DWORD *)v10 - 1) = 13;
        *(_DWORD *)v10 = v9++;
        *(_QWORD *)(v10 + 4) = 3;
        *(_QWORD *)(v10 + 12) = 0;
        v10 += 24;
      }
      while ( v9 < 2 );
      VpCpuidValues = WinHvGetVpCpuidValues(*(_QWORD *)(a1 + 648), 0, 0, 2, &v29, v27, v26);
      if ( VpCpuidValues >= 0 )
      {
        memset(a3, 0, v6);
        v11 = 0;
        v12 = a3 + 5;
        do
        {
          *(v12 - 1) = 13;
          *v12 = v11++;
          *(_QWORD *)(v12 + 1) = 3;
          *(_QWORD *)(v12 + 3) = 0;
          v12 += 12;
        }
        while ( v11 < 2 );
        v13 = v28[3] & 0xFFFFFFFC | v27[0] & 0xFFFFFFFC | ((v28[4] | (unsigned __int64)v28[0]) << 32);
        while ( _BitScanForward64((unsigned __int64 *)&v16, v13) )
        {
          v14 = 6LL * v4;
          v13 &= ~(1LL << v16);
          *(_QWORD *)&a3[2 * v14 + 8] = 0;
          ++v4;
          a3[2 * v14 + 4] = 13;
          a3[2 * v14 + 5] = v16;
          *(_QWORD *)&a3[2 * v14 + 6] = 3;
        }
        *a3 = v4;
LABEL_16:
        while ( (_DWORD)v6 != 0 )
        {
          v17 = *a3;
          if ( (unsigned int)v17 > 0x40 || a3[1] != 0 || *((_QWORD *)a3 + 1) != 0 )
          {
            VpCpuidValues = -1073741811;
            VidTraceErrorStatusInternal0(
              "VidPartitionIoctlPopulateCpuidInformation",
              "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
              4363);
            return (unsigned int)VpCpuidValues;
          }
          if ( (unsigned int)v6 < 48 * (int)v17 + 16 )
          {
            VpCpuidValues = -1073741811;
            VidTraceErrorStatusInternal0(
              "VidPartitionIoctlPopulateCpuidInformation",
              "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
              4372);
            return (unsigned int)VpCpuidValues;
          }
          if ( (_DWORD)v17 != 0 )
          {
            v18 = v30;
            v19 = (unsigned int)v17;
            v20 = (int *)(a3 + 5);
            do
            {
              *(v18 - 1) = *(v20 - 1);
              v21 = *v20;
              v20 += 12;
              *v18 = v21;
              v18 += 6;
              *(_QWORD *)(v18 - 5) = *(_QWORD *)(v20 - 11);
              *(_QWORD *)(v18 - 3) = *(_QWORD *)(v20 - 9);
              --v19;
            }
            while ( v19 != 0 );
          }
          VpCpuidValues = WinHvGetVpCpuidValues(*(_QWORD *)(a1 + 648), 0, 0, v17, &v29, v27, v26);
          if ( VpCpuidValues < 0 )
          {
            VidTraceErrorStatusInternal0(
              "VidPartitionIoctlPopulateCpuidInformation",
              "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
              4404);
            return (unsigned int)VpCpuidValues;
          }
          for ( i = 0; (unsigned int)i < *a3; a3[2 * v24 + 13] = v28[2 * v23] )
          {
            if ( *(_DWORD *)&v30[24 * i - 4] == 1 )
              v27[4 * (unsigned int)i + 2] &= ~0x80000000;
            v23 = 2LL * (unsigned int)i;
            v24 = 6 * i;
            i = (unsigned int)(i + 1);
            a3[2 * v24 + 10] = v27[2 * v23];
            a3[2 * v24 + 11] = v27[2 * v23 + 1];
            a3[2 * v24 + 12] = v27[2 * v23 + 2];
          }
          if ( (unsigned int)v6 <= 0x1000 )
          {
            LODWORD(v6) = 0;
          }
          else
          {
            LODWORD(v6) = v6 - 4096;
            a3 += 1024;
          }
        }
        return 0;
      }
      else
      {
        VidTraceErrorStatusInternal0(
          "VidPartitionIoctlPopulateCpuidInformation",
          "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
          4300);
      }
    }
    else
    {
      VpCpuidValues = -1073741637;
      VidTraceErrorStatusInternal0(
        "VidPartitionIoctlPopulateCpuidInformation",
        "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
        4265);
    }
  }
  else
  {
    VpCpuidValues = -1073741811;
    VidTraceErrorStatusInternal0(
      "VidPartitionIoctlPopulateCpuidInformation",
      "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
      4253);
  }
  return (unsigned int)VpCpuidValues;
}

// ==================== 0x140010fa0: VidPartitionIoctlResourcePrioritiesSet ====================
__int64 __fastcall VidPartitionIoctlResourcePrioritiesSet(__int64 a1, int a2)
{
  char v2; // r15
  __int64 v3; // rsi
  __int64 v6; // r14
  NTSTATUS ResourcePrioritiesSupport; // ebx
  __int64 v8; // r8
  void *v9; // rdx
  ULONG OutputBufferLength; // [rsp+20h] [rbp-E0h]
  char v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  NTSTATUS v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 OutputBuffer; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 InputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h]
  char v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  NTSTATUS *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 *p_OutputBuffer; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 *p_InputBuffer; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]

  v2 = 0;
  v3 = 0;
  v12[0] = 0;
  if ( a1 != 0 )
  {
    VidLockAcquireShared(a1 + 8);
    v6 = *(_QWORD *)(a1 + 648);
    v2 = 1;
  }
  else
  {
    v6 = -1;
  }
  ResourcePrioritiesSupport = VidCppcQueryResourcePrioritiesSupport(v12);
  if ( ResourcePrioritiesSupport >= 0 )
  {
    if ( v12[0] != 0 )
    {
      InputBuffer = 94;
      OutputBuffer = 0;
      v18 = a2;
      ResourcePrioritiesSupport = ZwPowerInformation(
                                    SystemPowerStateLogging|0x40,
                                    &InputBuffer,
                                    0xCu,
                                    &OutputBuffer,
                                    8u);
      if ( ResourcePrioritiesSupport < 0 )
      {
        VidTraceErrorStatusInternal0(
          "VidPartitionIoctlResourcePrioritiesSet",
          "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
          378);
      }
      else
      {
        v3 = OutputBuffer;
        ResourcePrioritiesSupport = WinHvSetPartitionProperty(v6, 327717, OutputBuffer);
        if ( ResourcePrioritiesSupport < 0 )
          VidTraceErrorStatusInternal0(
            "VidPartitionIoctlResourcePrioritiesSet",
            "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
            389);
      }
    }
    else
    {
      ResourcePrioritiesSupport = -1073741637;
      VidTraceErrorStatusInternal0(
        "VidPartitionIoctlResourcePrioritiesSet",
        "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
        368);
    }
  }
  else
  {
    VidTraceErrorStatusInternal0(
      "VidPartitionIoctlResourcePrioritiesSet",
      "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
      361);
  }
  if ( v2 != 0 )
    VidLockRelease(a1 + 8);
  if ( a1 != 0 )
  {
    if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v20, "VidPartitionIoctlResourcePrioritiesSet");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
      v13 = 408;
      v22 = &v13;
      v9 = &unk_14003ED77;
      v16 = *(_QWORD *)(a1 + 648);
      v24 = &v16;
      v26 = (NTSTATUS *)(a1 + 656);
      v28 = &v14;
      p_OutputBuffer = &OutputBuffer;
      p_InputBuffer = &InputBuffer;
      OutputBufferLength = 10;
      v27 = 16;
      LODWORD(OutputBuffer) = a2;
      v31 = v8;
      InputBuffer = v3;
      v33 = 8;
LABEL_21:
      v23 = v8;
      v29 = v8;
      v25 = 8;
      v14 = ResourcePrioritiesSupport;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v9, 0, 0, OutputBufferLength, v19);
    }
  }
  else if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v20, "VidPartitionIoctlResourcePrioritiesSet");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
    LODWORD(OutputBuffer) = 418;
    v22 = (int *)&OutputBuffer;
    v9 = &unk_14003ECF5;
    InputBuffer = v6;
    v24 = &InputBuffer;
    v26 = &v14;
    v28 = &v13;
    p_OutputBuffer = &v16;
    OutputBufferLength = 9;
    v27 = v8;
    v13 = a2;
    v16 = v3;
    v31 = 8;
    goto LABEL_21;
  }
  return (unsigned int)ResourcePrioritiesSupport;
}

// ==================== 0x1400113d8: VidPdcNotifyPartitionTeardown ====================
void __fastcall VidPdcNotifyPartitionTeardown(__int64 a1)
{
  _BYTE *v1; // rbx
  _BYTE *v3; // rsi

  v1 = (_BYTE *)(a1 + 2750);
  if ( *(_BYTE *)(a1 + 2749) != 0 || *v1 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)VidDeviceExtension + 592));
    v3 = v1;
    if ( *(_BYTE *)(a1 + 2749) != 0 )
    {
      if ( --qword_140052660 == 0 )
      {
        PoReenableSleepStates(qword_140052670);
        qword_140052670 = 0;
        v3 = (_BYTE *)(a1 + 2750);
      }
      *(_BYTE *)(a1 + 2749) = 0;
    }
    if ( *v1 != 0 )
    {
      if ( --qword_140052668 == 0 )
      {
        PoReenableSleepStates(qword_140052678);
        qword_140052678 = 0;
        v1 = v3;
      }
      *v1 = 0;
    }
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)VidDeviceExtension + 592));
    KeLeaveCriticalRegion();
  }
}

// ==================== 0x14001e5d0: VidTraceErrorStatusPartitionInternal0 ====================
void __fastcall VidTraceErrorStatusPartitionInternal0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v5; // r10
  __int64 v6; // r11
  int v7; // r8d
  int v8; // r9d
  int v9; // [rsp+30h] [rbp-41h] BYREF
  int v10; // [rsp+34h] [rbp-3Dh] BYREF
  _BYTE v11[32]; // [rsp+40h] [rbp-31h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-1h] BYREF
  int *v14; // [rsp+80h] [rbp+Fh]
  int v15; // [rsp+88h] [rbp+17h]
  int v16; // [rsp+8Ch] [rbp+1Bh]
  int *v17; // [rsp+90h] [rbp+1Fh]
  int v18; // [rsp+98h] [rbp+27h]
  int v19; // [rsp+9Ch] [rbp+2Bh]
  __int64 v20; // [rsp+A0h] [rbp+2Fh]
  int v21; // [rsp+A8h] [rbp+37h]
  int v22; // [rsp+ACh] [rbp+3Bh]

  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v12, v5);
    tlgCreate1Sz_char(v13, v6);
    v16 = 0;
    v19 = 0;
    v22 = 0;
    v14 = &v9;
    v17 = &v10;
    v20 = a5;
    v9 = v7;
    v15 = 4;
    v10 = v8;
    v18 = 4;
    v21 = 16;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F337, 0, 0, 7, v11);
  }
}

// ==================== 0x140024160: VidIoControlFastPartition ====================
__int64 __fastcall VidIoControlFastPartition(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        _QWORD *a7)
{
  __int64 v10; // r15
  int v11; // r14d
  __int64 v12; // rbx
  char v13; // r13
  int v14; // r12d
  int v15; // edi
  int v16; // r9d
  __int64 v17; // rsi
  char v18; // r9
  __int64 v19; // rcx
  __int64 (__fastcall *v20)(__int64, _QWORD, _QWORD); // rax
  signed __int32 v21; // eax
  signed __int32 v22; // ett
  unsigned int v24; // ebx
  __int64 v25; // rdx
  volatile signed __int32 *v26; // rcx
  unsigned int v27; // eax
  __int64 v28; // rax
  __int64 v29; // r10
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  _QWORD *v33; // r14
  unsigned __int64 v34; // rsi
  int v35; // ebx
  __int64 v36; // rdi
  __int64 v37; // rdx
  signed __int32 v38; // r8d
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rsi
  unsigned __int64 v42; // r12
  signed __int32 v43; // eax
  unsigned __int64 v44; // rax
  int Address; // [rsp+20h] [rbp-318h]
  __int64 v46; // [rsp+60h] [rbp-2D8h] BYREF
  __int64 v47; // [rsp+68h] [rbp-2D0h] BYREF
  __int64 v48; // [rsp+70h] [rbp-2C8h] BYREF
  __int64 v49; // [rsp+78h] [rbp-2C0h] BYREF
  char v50; // [rsp+80h] [rbp-2B8h]
  unsigned __int8 v51; // [rsp+82h] [rbp-2B6h]
  unsigned __int8 v52; // [rsp+86h] [rbp-2B2h]
  int v53; // [rsp+88h] [rbp-2B0h]
  __int64 v54; // [rsp+90h] [rbp-2A8h] BYREF
  int v55; // [rsp+98h] [rbp-2A0h]
  unsigned __int64 v56; // [rsp+A0h] [rbp-298h]
  __int64 v57; // [rsp+A8h] [rbp-290h]
  unsigned int v58; // [rsp+B0h] [rbp-288h]
  int v59; // [rsp+BCh] [rbp-27Ch]
  unsigned int v60; // [rsp+C8h] [rbp-270h]
  int v61; // [rsp+CCh] [rbp-26Ch]
  int v62; // [rsp+D0h] [rbp-268h]
  int v63; // [rsp+D4h] [rbp-264h]
  int v64; // [rsp+D8h] [rbp-260h]
  unsigned int v65; // [rsp+E0h] [rbp-258h]
  int v66; // [rsp+E4h] [rbp-254h]
  unsigned int v67; // [rsp+E8h] [rbp-250h]
  int v68; // [rsp+F4h] [rbp-244h]
  int v69; // [rsp+F8h] [rbp-240h]
  __int64 v70; // [rsp+100h] [rbp-238h]
  __int64 v71; // [rsp+108h] [rbp-230h]
  __int64 v72; // [rsp+110h] [rbp-228h]
  __int64 v73; // [rsp+130h] [rbp-208h]
  __int64 v74; // [rsp+140h] [rbp-1F8h]
  __int64 v75; // [rsp+148h] [rbp-1F0h]
  __int64 v76; // [rsp+150h] [rbp-1E8h]
  __int64 v77; // [rsp+170h] [rbp-1C8h]
  __int64 v78; // [rsp+178h] [rbp-1C0h]
  __int64 v79; // [rsp+180h] [rbp-1B8h]
  _QWORD *v80; // [rsp+188h] [rbp-1B0h]
  __int64 v81; // [rsp+190h] [rbp-1A8h]
  __int64 v82; // [rsp+198h] [rbp-1A0h]
  __int64 v83; // [rsp+1A0h] [rbp-198h]
  __int64 v84; // [rsp+1A8h] [rbp-190h]
  SIZE_T Length; // [rsp+1B0h] [rbp-188h]
  __int64 v86; // [rsp+1B8h] [rbp-180h]
  SIZE_T v87; // [rsp+1C0h] [rbp-178h]
  __int64 v88; // [rsp+1C8h] [rbp-170h]
  __int64 v89; // [rsp+1D0h] [rbp-168h]
  __int64 v90; // [rsp+1D8h] [rbp-160h]
  __int64 v91; // [rsp+200h] [rbp-138h]
  __int64 v92; // [rsp+208h] [rbp-130h]
  __int64 v93; // [rsp+210h] [rbp-128h]
  __int64 v94; // [rsp+218h] [rbp-120h]
  __int64 v95; // [rsp+220h] [rbp-118h]
  __int64 v96; // [rsp+228h] [rbp-110h]
  __int64 v97; // [rsp+230h] [rbp-108h]
  __int64 v98; // [rsp+248h] [rbp-F0h]
  __int64 v99; // [rsp+250h] [rbp-E8h]
  __int64 v100; // [rsp+258h] [rbp-E0h]
  __int64 v101; // [rsp+260h] [rbp-D8h]
  __int64 v102; // [rsp+268h] [rbp-D0h]
  __int64 v103; // [rsp+270h] [rbp-C8h]
  __int64 v104; // [rsp+278h] [rbp-C0h]
  SIZE_T v105; // [rsp+280h] [rbp-B8h]
  __int64 v106; // [rsp+288h] [rbp-B0h]
  SIZE_T v107; // [rsp+290h] [rbp-A8h]
  __int64 v108; // [rsp+2A0h] [rbp-98h]
  __int64 v109; // [rsp+2A8h] [rbp-90h]
  volatile void *v110; // [rsp+2B0h] [rbp-88h]
  __int64 v111; // [rsp+2B8h] [rbp-80h]
  __int128 v112; // [rsp+2C0h] [rbp-78h] BYREF
  __int128 v113; // [rsp+2D0h] [rbp-68h]
  __int128 v114; // [rsp+2E0h] [rbp-58h]

  v49 = (__int64)a7;
  v10 = 0;
  *a7 = 0;
  if ( a6 == 2232583 )
  {
    v11 = VidIoControlFastCheckParams(a2, a3, 8);
    if ( v11 < 0 )
      return (unsigned int)v11;
    v65 = *(_DWORD *)a2;
    v55 = *((_DWORD *)a2 + 1);
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v46 = 0;
    v15 = VidVpLookup(a1, v65, &v46);
    if ( v15 >= 0 )
    {
      v17 = v46;
      v12 = v46 + 1856;
      if ( v16 == 4 )
      {
        VidVpCancel(v46);
        v15 = 0;
        goto LABEL_30;
      }
      if ( v16 == 0 || (v16 & 0xFFFFFFFC) != 0 )
      {
        v15 = -1073741811;
        goto LABEL_30;
      }
      v15 = VidMessageSlotTrySetBusy(v46 + 1856);
      if ( v15 < 0 )
      {
LABEL_30:
        if ( v14 != 0 )
        {
          if ( v13 == 0 )
            VidVpEnsureSuspended(v17);
          VidMessageSlotClearBusy(v12);
        }
        return (unsigned int)v15;
      }
      v14 = 1;
      if ( (v18 & 2) == 0 )
      {
LABEL_17:
        if ( (v18 & 1) != 0 )
        {
          while ( 1 )
          {
            v15 = VidVpRun(v17);
            if ( v15 < 0 )
              break;
            if ( PsIsThreadTerminating(KeGetCurrentThread()) != 0 )
            {
              v15 = -1073741749;
              goto LABEL_43;
            }
            if ( (unsigned __int8)VidMessageSlotWait(v12, 1) != 0 )
            {
              v21 = *(_DWORD *)(v12 + 96);
              while ( (v21 & 0x4000000) == 0 )
              {
                if ( (v21 & 0x10000000) != 0 )
                {
                  v15 = -1070137318;
                  goto LABEL_27;
                }
                if ( (v21 & 0x2000000) == 0 )
                {
                  v15 = -1073741436;
                  goto LABEL_27;
                }
                v22 = v21;
                v21 = _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 96), v21 | 0x4000000, v21);
                if ( v22 == v21 )
                {
                  *(_DWORD *)(v12 + 148) = 3;
                  v15 = 0;
                  goto LABEL_27;
                }
              }
              v15 = -1073741811;
LABEL_27:
              v17 = v46;
              break;
            }
            v17 = v46;
          }
          if ( v15 >= 0 )
          {
            v13 = 1;
            *(_BYTE *)(v17 + 325) = 0;
          }
        }
        goto LABEL_30;
      }
      if ( (v18 & 1) == 0 )
        VidVpSuspend(v17);
      v15 = -1073741811;
      if ( _interlockedbittestandreset((volatile signed __int32 *)(v12 + 96), 0x1Au) != 0
        && _interlockedbittestandreset((volatile signed __int32 *)(v12 + 96), 0x19u) != 0 )
      {
        *(_DWORD *)(v12 + 148) = 16777220;
        v19 = v12 + 112;
        v20 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v12 + 192);
        if ( v20 != nullptr )
        {
          v15 = v20(v19, *(_QWORD *)(v12 + 200), *(_QWORD *)(v12 + 208));
        }
        else
        {
          v15 = 0;
          VidMessageBufferFree(v19);
        }
      }
      if ( v15 >= 0 )
      {
        v18 = v55;
        v17 = v46;
        goto LABEL_17;
      }
    }
LABEL_43:
    v17 = v46;
    goto LABEL_30;
  }
  if ( a6 != 2232775 )
  {
    if ( a6 > 0x22113F )
    {
      switch ( a6 )
      {
        case 0x221163u:
          v11 = VidIoControlFastCheckParams(a2, a3, 16);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v27 = VsmmReleasePages(a1, *(_BYTE *)a2, a2[1]);
          break;
        case 0x22116Fu:
          v11 = VidIoControlFastCheckParams(a2, a3, 1);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v52 = *(_BYTE *)a2;
          v27 = VidPartitionIoctlReset(a1);
          break;
        case 0x22118Bu:
          v47 = 0;
          v48 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 48);
          if ( v11 >= 0 )
          {
            v91 = *a2;
            v92 = a2[1];
            v93 = a2[2];
            v59 = *((_DWORD *)a2 + 6);
            v94 = a2[4];
            v95 = a2[5];
            v11 = VsmmSetMemoryBlockClientNotifications(
                    a1,
                    v91,
                    0,
                    v92,
                    v93,
                    v59,
                    v94,
                    v95,
                    (__int64)&v48,
                    (__int64)&v47);
            *(_QWORD *)a4 = v47;
            *(_QWORD *)(a4 + 8) = v48;
            *a7 = 16;
          }
          return (unsigned int)v11;
        case 0x221197u:
          v11 = VidIoControlFastCheckParams(a2, a3, 16);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v96 = *a2;
          v97 = a2[1];
          v27 = VidPartitionIoctlPropertySet(a1);
          break;
        case 0x22119Bu:
          v11 = VidIoControlFastCheckParams(a2, a3, 24);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v88 = *a2;
          v69 = *((_DWORD *)a2 + 2);
          v89 = a2[2];
          v27 = VidSynicPortSetProperty(a1);
          break;
        case 0x2211A7u:
          v11 = VidIoControlFastCheckParams(a2, a3, 32);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v27 = VidVpIoctlStateSet(a1, *(_DWORD *)a2, *((_DWORD *)a2 + 1), a2[1], *((_BYTE *)a2 + 16), a2[3]);
          break;
        case 0x2211CBu:
          v112 = 0;
          v113 = 0;
          v114 = 0;
          v49 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 24);
          if ( v11 >= 0 )
          {
            v60 = *(_DWORD *)a2;
            v28 = a2[1];
            v98 = v28;
            v29 = a2[2];
            v99 = v29;
            v48 = 0;
            v30 = 0;
            v47 = 0;
            v31 = 0;
            v46 = 0;
            v32 = 0;
            v54 = 0;
            if ( v60 >= *(_DWORD *)(a1 + 2728) )
            {
              v11 = -1073741811;
            }
            else
            {
              v11 = VsmmTranslateVirtualAddress(
                      a1,
                      v60,
                      v28,
                      v29,
                      (__int64)&v112,
                      (unsigned int)&v49,
                      (__int64)&v47,
                      (__int64)&v48,
                      (__int64)&v46,
                      (__int64)&v54);
              v30 = v47;
              v10 = v48;
              v31 = v46;
              v32 = v54;
            }
            if ( v11 >= 0 )
            {
              *(_OWORD *)a4 = v112;
              *(_OWORD *)(a4 + 16) = v113;
              *(_OWORD *)(a4 + 32) = v114;
              *(_QWORD *)(a4 + 48) = v49;
              *(_QWORD *)(a4 + 56) = v30;
              *(_QWORD *)(a4 + 64) = v10;
              *(_QWORD *)(a4 + 72) = v31;
              *(_QWORD *)(a4 + 80) = v32;
              *a7 = 96;
            }
          }
          return (unsigned int)v11;
        case 0x2211D3u:
          v11 = VidIoControlFastCheckParams(a2, a3, 8);
          if ( v11 >= 0 )
          {
            v111 = *a2;
            v11 = VidTriggerIoctlDestroy(a1);
            if ( v11 >= 0 )
              return 0;
          }
          return (unsigned int)v11;
        case 0x2211E3u:
          v11 = VidIoControlFastCheckParams(a2, a3, 8);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v100 = *a2;
          v27 = VsmmPpmIoctlDelete(a1);
          break;
        case 0x2211EFu:
          v49 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 64);
          if ( v11 >= 0 )
          {
            v101 = *a2;
            v102 = a2[1];
            v103 = a2[2];
            v104 = a2[3];
            v105 = a2[4];
            v106 = a2[5];
            v107 = a2[6];
            v61 = *((_DWORD *)a2 + 14);
            return (unsigned int)VsmmIoctlReadWriteMemoryBlockPageRange(
                                   a1,
                                   v104,
                                   v105,
                                   v106,
                                   v107,
                                   v61,
                                   (__int64)&v49,
                                   1);
          }
          return (unsigned int)v11;
        case 0x22121Bu:
          v49 = 0;
          v47 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 16);
          if ( v11 >= 0 )
          {
            v51 = *(_BYTE *)a2;
            v68 = *((_DWORD *)a2 + 1);
            v90 = a2[1];
            v11 = VsmmVsmIoctlCheckGpaPageVtlAccess(a1, v51, v68, v90, a5, (__int64)&v47, (__int64)&v49);
            if ( v11 >= 0 )
            {
              *(_QWORD *)a4 = v47;
              *a7 = 8;
            }
          }
          return (unsigned int)v11;
        case 0x22122Bu:
          v11 = VidIoControlFastCheckParams(a2, a3, 40);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v27 = VsmmIoctlReadWriteMappedMemoryBlockPageRange(a1, *a2, a2[1], a2[2], a2[3], *((_BYTE *)a2 + 32) != 0);
          break;
        case 0x22122Fu:
          v49 = 0;
          v54 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 40);
          if ( v11 >= 0 )
          {
            v108 = *a2;
            v62 = *((_DWORD *)a2 + 2);
            v109 = a2[2];
            v110 = (volatile void *)a2[3];
            v63 = *((_DWORD *)a2 + 8);
            v11 = VsmmControlGpaAccessTracking(a1, v108, v62, v109, v110, (__int64)&v49, (__int64)&v54, v63);
            if ( v11 >= 0 )
            {
              *(_QWORD *)a4 = v49;
              *(_QWORD *)(a4 + 8) = v54;
              *a7 = 16;
            }
          }
          return (unsigned int)v11;
        case 0x221233u:
          v11 = VidIoControlFastCheckParams(a2, a3, 4);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v64 = *(_DWORD *)a2;
          v27 = VidPartitionIoctlFrequencyCapSet(a1);
          break;
        case 0x221237u:
          v11 = VidIoControlFastCheckParams(a2, a3, 4);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v27 = VidPartitionIoctlResourcePrioritiesSet(a1, *(_DWORD *)a2);
          break;
        default:
          return (unsigned int)-1073741822;
      }
    }
    else
    {
      if ( a6 == 2232639 )
      {
        v47 = 0;
        v11 = VidIoControlFastCheckParams(a2, a3, 64);
        if ( v11 >= 0 )
        {
          v81 = *a2;
          v82 = a2[1];
          v83 = a2[2];
          v84 = a2[3];
          Length = a2[4];
          v86 = a2[5];
          v87 = a2[6];
          v66 = *((_DWORD *)a2 + 14);
          v11 = VsmmIoctlReadWriteMemoryBlockPageRange(a1, v84, Length, v86, v87, v66, (__int64)&v47, 0);
          if ( v11 >= 0 )
          {
            *(_QWORD *)a4 = v47;
            *a7 = 8;
          }
        }
        return (unsigned int)v11;
      }
      if ( a6 <= 0x221013 )
      {
        if ( a6 == 2232339 )
        {
          Address = a5;
          v11 = VidIoControlFastCheckParams(a2, a3, 24);
          if ( v11 >= 0 )
          {
            v71 = *a2;
            v72 = a2[1];
            v58 = *((_DWORD *)a2 + 4);
            v50 = *((_BYTE *)a2 + 20);
            LOBYTE(Address) = v50;
            return (unsigned int)WinHvAssertVirtualInterrupt(*(_QWORD *)(a1 + 648), v71, v72, v58, Address);
          }
        }
        else if ( a6 == 2228227 )
        {
          v46 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 8);
          if ( v11 >= 0 )
          {
            v70 = *a2;
            v11 = VidPartitionIoctlPropertyGet(a1, v70, &v46);
            if ( v11 >= 0 )
            {
              *(_QWORD *)a4 = v46;
              *a7 = 8;
            }
          }
        }
        else
        {
          return (unsigned int)-1073741822;
        }
        return (unsigned int)v11;
      }
      switch ( a6 )
      {
        case 0x221023u:
          v11 = VidIoControlFastCheckParams(a2, a3, 0);
          if ( v11 >= 0 )
            return (unsigned int)WinHvClearVirtualInterrupt(*(_QWORD *)(a1 + 648));
          return (unsigned int)v11;
        case 0x22105Fu:
          v11 = VidIoControlFastCheckParams(a2, a3, 16);
          if ( v11 >= 0 )
            return (unsigned int)VsmmDestroyGpaRange(a1, *a2, *((unsigned int *)a2 + 2), 0, a5, 0);
          return (unsigned int)v11;
        case 0x221063u:
          v11 = VidIoControlFastCheckParams(a2, a3, 8);
          if ( v11 >= 0 )
            return (unsigned int)VsmmDestroyMemoryBlock(a1, *a2, 0);
          return (unsigned int)v11;
        case 0x221067u:
          v11 = VidIoControlFastCheckParams(a2, a3, 8);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v73 = *a2;
          v27 = VidSynicPortRemoveEntry(a1);
          break;
        case 0x221077u:
          v47 = 0;
          LODWORD(v46) = 0;
          v48 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 4104);
          if ( v11 >= 0 )
          {
            v80 = a2;
            v67 = *((_DWORD *)a2 + 1024);
            v11 = VsmmDmIoctlBalloon(a1, (int)a2, v67, &v47, &v46, &v48);
            *(_QWORD *)a4 = v47;
            *(_DWORD *)(a4 + 8) = v46;
            *(_QWORD *)(a4 + 16) = v48;
            *a7 = 24;
          }
          return (unsigned int)v11;
        case 0x221087u:
          v11 = VidIoControlFastCheckParams(a2, a3, 8);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v49 = *a2;
          v27 = VsmmDmIoctlHotAddUndo(a1, &v49);
          break;
        case 0x2210B7u:
          v11 = VidIoControlFastCheckParams(a2, a3, 32);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v27 = VsmmMemoryBlockIoctlFlushPageRange(a1, *a2, a2[1], a2[2], *((_DWORD *)a2 + 6));
          break;
        case 0x2210BBu:
          v11 = VidIoControlFastCheckParams(a2, a3, 24);
          if ( v11 < 0 )
            return (unsigned int)v11;
          v77 = *a2;
          v78 = a2[1];
          v79 = a2[2];
          v27 = VsmmPpmIoctlFlush(a1);
          break;
        case 0x2210BFu:
          v46 = 0;
          v48 = 0;
          v47 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 0);
          if ( v11 >= 0 )
          {
            v11 = VidHvMemIoctlMemoryBalanceGet(a1, &v46, &v48, &v47, a5, 24);
            if ( v11 >= 0 )
            {
              *(_QWORD *)a4 = v46;
              *(_QWORD *)(a4 + 8) = v48;
              *(_QWORD *)(a4 + 16) = v47;
              *a7 = 24;
            }
          }
          return (unsigned int)v11;
        case 0x2210C3u:
          v11 = VidIoControlFastCheckParams(a2, a3, 0);
          if ( v11 >= 0 )
          {
            *(_QWORD *)a4 = *(_QWORD *)(a1 + 648);
            *a7 = 8;
          }
          return (unsigned int)v11;
        case 0x2210CBu:
          v11 = VidIoControlFastCheckParams(a2, a3, 32);
          if ( v11 >= 0 )
            return (unsigned int)VidVpIoctlStateGet(
                                   a1,
                                   *(_DWORD *)a2,
                                   *((_DWORD *)a2 + 1),
                                   a2[1],
                                   *((_BYTE *)a2 + 16),
                                   a2[3]);
          return (unsigned int)v11;
        case 0x2210EFu:
          LODWORD(v46) = 0;
          v47 = 0;
          v48 = 0;
          v11 = VidIoControlFastCheckParams(a2, a3, 32);
          if ( v11 >= 0 )
          {
            v74 = *a2;
            v75 = a2[1];
            v76 = a2[2];
            LODWORD(v46) = *((_DWORD *)a2 + 6);
            v11 = VsmmPpmIoctlCreate(a1, v74, v75, v76, (__int64)&v46, (__int64)&v47, (__int64)&v48);
            if ( v11 >= 0 )
            {
              *(_QWORD *)a4 = v47;
              *(_QWORD *)(a4 + 8) = v48;
              *a7 = 16;
            }
          }
          return (unsigned int)v11;
        default:
          return (unsigned int)-1073741822;
      }
    }
    return v27;
  }
  v11 = VidIoControlFastCheckParams(a2, a3, 8);
  if ( v11 >= 0 )
  {
    v56 = *a2;
    v57 = 0;
    v24 = HIDWORD(KeGetPcr()[1].LockArray) & 0x3FFFFFFF | 0x80000000;
    while ( 1 )
    {
      v25 = *(unsigned int *)(a1 + 3488);
      v26 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8 * v25 + 3472) + ((unsigned __int64)(v24 & 0x3FFFFFFF) << 6));
      if ( _InterlockedIncrement(v26) == 0 )
        goto LABEL_40;
      if ( (_DWORD)v25 == *(_DWORD *)(a1 + 3488) )
        break;
      v43 = _InterlockedDecrement(v26);
      if ( v43 == -1 )
        goto LABEL_40;
      if ( v43 == 0 && (*(_DWORD *)(a1 + 3492) & 1) != 0 )
        ExUnblockOnAddressPushLockEx(a1 + 3496, 0);
    }
    v53 = v24 | ((v25 & 1) << 30);
    v33 = *(_QWORD **)(a1 + 3744);
    v34 = v56;
    v35 = *((_DWORD *)v33 + 5);
    if ( ((1 << (((unsigned __int64)*(unsigned int *)(*v33 + 32LL) >> 5) & 0xF)) & 0xC00C) != 0 )
    {
      v44 = *(_QWORD *)(*v33 + 15856LL);
      if ( v56 >= v44 )
        v34 = v56 - v44;
    }
    while ( v35 != 0 )
    {
      v36 = *(_QWORD *)(v33[1] + 8LL * (unsigned int)--v35);
      if ( v34 >= *(_QWORD *)(v36 + 256)
        && v34 <= *(_QWORD *)(v36 + 264)
        && (unsigned __int8)VidOpCtrlStart(v36 + 8) != 0 )
      {
        goto LABEL_92;
      }
    }
    v36 = 0;
LABEL_92:
    v37 = *v33;
    v38 = _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(*v33 + 8LL * ((v53 & 0x40000000) != 0) + 3472)
                                                          + ((unsigned __int64)(v53 & 0x3FFFFFFF) << 6)));
    if ( v38 == -1 )
LABEL_40:
      __fastfail(0xEu);
    if ( v38 == 0 && (*(_DWORD *)(v37 + 3492) & 1) != 0 )
      ExUnblockOnAddressPushLockEx(v37 + 3496, 0);
    if ( v36 != 0 )
    {
      v39 = *(_QWORD *)(v36 + 384);
      if ( *(_DWORD *)(v36 + 288) == 1 )
      {
        v40 = *(_QWORD *)(v36 + 384);
        v41 = 0;
        v42 = 0;
      }
      else if ( *(_DWORD *)(v39 + 32) == 1 )
      {
        v40 = *(_QWORD *)(v39 + 176);
        v41 = 0;
        v42 = 0;
      }
      else
      {
        v57 = *(_QWORD *)(v39 + 176);
        v42 = v56 + *(_QWORD *)(v36 + 392) - *(_QWORD *)(v36 + 256);
        v41 = *(_DWORD *)(v36 + 292) & 0x1FF;
        v40 = 0;
        if ( (*(_DWORD *)(v36 + 292) & 4) != 0 )
          v41 = *(_DWORD *)(v36 + 292) & 0x1FELL;
      }
      VidRefCounterDec(v36 + 8, 0);
    }
    else
    {
      v40 = 0;
      v41 = 0;
      v42 = 0;
    }
    v11 = 0;
    *(_QWORD *)a4 = v40;
    *(_QWORD *)(a4 + 8) = v57;
    *(_QWORD *)(a4 + 16) = v42;
    *(_QWORD *)(a4 + 24) = v41;
    *(_QWORD *)v49 = 32;
  }
  return (unsigned int)v11;
}

// ==================== 0x1400325e0: VidPartitionNameParse ====================
__int64 __fastcall VidPartitionNameParse(__int64 a1, __int64 a2, GUID *a3)
{
  NTSTATUS v6; // ebx
  unsigned int v7; // esi
  unsigned __int16 v8; // r10
  _WORD *v9; // rdx
  int v10; // r8d
  __int16 *v11; // rdx
  __int64 i; // r9
  __int16 v13; // cx
  void *v14; // rcx
  wchar_t *Pool2; // rax
  _OWORD *v17; // rax
  struct _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-49h] BYREF
  wchar_t SourceString[9]; // [rsp+30h] [rbp-39h] BYREF
  wchar_t v20[31]; // [rsp+42h] [rbp-27h] BYREF

  DestinationString = 0;
  v6 = -1070137339;
  v7 = 0;
  wmemcpy(&v20[15], L"-xxxxxxxxxxxx}", 14);
  wmemcpy(SourceString, L"{xxxxxxxx-xxxx-xxxx-xxxx-xxxxxxxxxxxx}", 16);
  *(_OWORD *)a2 = 0;
  v8 = *(_WORD *)a1;
  *(_OWORD *)&v20[7] = *(_OWORD *)L"xxx-xxxx-xxxxxxxxxxxx}";
  v20[29] = aXxxxxxxxXxxxXx[38];
  if ( v8 >= 0x4Au )
  {
    v9 = *(_WORD **)(a1 + 8);
    if ( *v9 == 92 )
    {
      v10 = 0;
      v11 = v9 + 1;
      for ( i = 2; (unsigned __int16)(2 * ((i >> 1) + 1)) <= v8; i += 2 )
      {
        v13 = *v11;
        if ( *v11 == 0 )
          break;
        if ( v13 == 92 )
          goto LABEL_18;
        if ( v13 == 45 )
        {
          if ( v7 >= 0x24 || aXxxxxxxxXxxxXx_0[v7] != 45 )
            goto LABEL_18;
          ++v10;
        }
        else if ( (unsigned __int16)(v13 - 97) > 0x19u
               && (unsigned __int16)(v13 - 65) > 0x19u
               && (unsigned __int16)(v13 - 48) > 9u )
        {
          goto LABEL_18;
        }
        ++v7;
        ++v11;
      }
      if ( v10 == 4 )
      {
        if ( v7 <= 0x100 )
        {
          if ( v7 == 36 )
          {
            Pool2 = (wchar_t *)ExAllocatePool2(64, 74, 1917084758);
            *(_QWORD *)(a2 + 8) = Pool2;
            if ( Pool2 != nullptr )
            {
              *(_WORD *)a2 = 72;
              *(_WORD *)(a2 + 2) = 74;
              v6 = RtlStringCchCopyNW(Pool2, 0x25u, (STRSAFE_PCNZWCH)(*(_QWORD *)(a1 + 8) + 2LL), 0x24u);
              if ( v6 >= 0 )
              {
                if ( *(_WORD *)a2 >= 0x48u )
                {
                  RtlInitUnicodeString(&DestinationString, SourceString);
                  v17 = *(_OWORD **)(a2 + 8);
                  *(_OWORD *)&SourceString[1] = *v17;
                  qmemcpy(v20, v17 + 1, 56);
                  v6 = RtlGUIDFromString(&DestinationString, a3);
                  if ( v6 >= 0 )
                    return 0;
                }
                else
                {
                  v6 = -1073741811;
                }
              }
            }
            else
            {
              v6 = -1073741670;
            }
          }
        }
        else
        {
          v6 = -1070137338;
        }
      }
    }
  }
LABEL_18:
  v14 = *(void **)(a2 + 8);
  if ( v14 != nullptr )
  {
    ExFreePoolWithTag(v14, 0x72446456u);
    *(_QWORD *)(a2 + 8) = 0;
    *(_DWORD *)a2 = 0;
  }
  return (unsigned int)v6;
}

// ==================== 0x140033670: VidIoControlPartition ====================
__int64 __fastcall VidIoControlPartition(
        __m128i *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        unsigned int a5,
        _QWORD *a6,
        unsigned int a7,
        unsigned int a8,
        _DWORD *a9)
{
  _DWORD *v9; // rsi
  __int64 v11; // r9
  int v12; // r10d
  int FaultClusterInfo; // eax
  int ProtectionsDirty; // eax
  unsigned int Topology; // ebx
  int MemoryBlockGpaRange; // eax
  int SecurityCookie; // eax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned int v21; // edi
  __int64 v22; // r9
  __int64 v23; // rdx
  unsigned int v24; // eax
  bool v25; // sf
  int IsolationLuid; // eax
  int v27; // edi
  unsigned int v28; // eax
  unsigned int v29; // edx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned __int64 v32; // r8
  __int64 v33; // rax
  unsigned __int64 v34; // kr00_8
  unsigned __int64 v35; // rax
  int v36; // edx
  int Information; // eax
  const void *v38; // r14
  __int64 v40; // [rsp+50h] [rbp-10h] BYREF
  __int64 v41; // [rsp+58h] [rbp-8h] BYREF

  v9 = a9;
  v11 = a8;
  v12 = a3;
  *a9 = 0;
  if ( (unsigned int)v11 <= 0x221120 )
  {
    if ( (_DWORD)v11 == 2232608 )
      return (unsigned int)VsmmPhuIoctlEnd();
    if ( (unsigned int)v11 <= 0x221090 )
    {
      if ( (_DWORD)v11 != 2232464 )
      {
        if ( (unsigned int)v11 > 0x221044 )
        {
          if ( (unsigned int)v11 > 0x22106C )
          {
            switch ( (_DWORD)v11 )
            {
              case 0x221070:
                if ( a5 >= 2 )
                {
                  LOBYTE(a3) = *((_BYTE *)a4 + 1);
                  LOBYTE(a2) = *(_BYTE *)a4;
                  return (unsigned int)VsmmVsmIoctlDisablePartitionVtl(a1, a2, a3);
                }
                return (unsigned int)-1073741811;
              case 0x221078:
                if ( a5 < 8 )
                  return (unsigned int)-1073741789;
                return (unsigned int)VsmmDmIoctlConsolidationEnable();
              case 0x22107C:
                return (unsigned int)VsmmDmIoctlConsolidationDisable();
              case 0x221080:
                a9 = nullptr;
                if ( a5 < 8 || a7 < 8 )
                  return (unsigned int)-1073741789;
                MemoryBlockGpaRange = VsmmDmIoctlHotAdd(a1, a4, &a9);
                goto LABEL_39;
              case 0x221088:
                if ( a5 < 0x18 || a7 < 0x18 )
                  return (unsigned int)-1073741789;
                Topology = VsmmDmIoctlMemoryBlockQueryTopology(a1, *a4, a4[1], a4[2], a6, a6 + 1, a6 + 2);
                if ( (Topology & 0x80000000) != 0 )
                  return Topology;
                break;
              case 0x22108C:
                return (unsigned int)VsmmDmSlpIoctlDisable();
              default:
                goto LABEL_394;
            }
          }
          else
          {
            switch ( (_DWORD)v11 )
            {
              case 0x221048:
                a9 = nullptr;
                v40 = 0;
                v41 = 0;
                if ( a7 < 0x18 )
                  return (unsigned int)-1073741789;
                Topology = VsmmCryptGetSession(a1, &a9, &v40, &v41);
                if ( (Topology & 0x80000000) != 0 )
                  return Topology;
                *a6 = a9;
                a6[1] = v40;
                a6[2] = v41;
                break;
              case 0x22104C:
                if ( a7 < 8 )
                  return (unsigned int)-1073741789;
                SecurityCookie = VsmmCryptGetSecurityCookie(a1, a6);
                goto LABEL_59;
              case 0x221050:
                return (unsigned int)VsmmCryptInitEncryptionKeys();
              case 0x221054:
                return (unsigned int)VsmmCryptPartitionKeysRelease();
              case 0x221058:
                if ( a5 >= 0x10 )
                {
                  if ( a7 < 8 )
                    return (unsigned int)-1073741789;
                  LOBYTE(a3) = *((_BYTE *)a4 + 8);
                  SecurityCookie = VidHvMemIoctlDeposit(a1, *a4, a3, a6);
                  goto LABEL_59;
                }
                return (unsigned int)-1073741811;
              case 0x221068:
                return (unsigned int)VidPartitionIoctlDetach();
              case 0x22106C:
                if ( a5 >= 8 )
                {
                  LOBYTE(v11) = *((_BYTE *)a4 + 5);
                  LOBYTE(a3) = *((_BYTE *)a4 + 4);
                  return (unsigned int)VsmmVsmIoctlDisableVpVtl(a1, *(unsigned int *)a4, a3, v11);
                }
                return (unsigned int)-1073741811;
              default:
                goto LABEL_394;
            }
          }
          *v9 = 24;
          return Topology;
        }
        if ( (_DWORD)v11 != 2232388 )
        {
          if ( (unsigned int)v11 <= 0x221028 )
          {
            switch ( (_DWORD)v11 )
            {
              case 0x220004:
                if ( a5 < 0x10 )
                  return (unsigned int)-1073741789;
                return (unsigned int)VidPartitionIoctlRestore(
                                       a1,
                                       *((unsigned int *)a4 + 3),
                                       *a4,
                                       *((unsigned int *)a4 + 2));
              case 0x22100C:
                if ( a5 < 0x10 )
                  return (unsigned int)-1073741789;
                return (unsigned int)VidHvMemIoctlAdjustNestedTlbSize(a1, *a4, a4[1]);
              case 0x221014:
                return (unsigned int)VidPartitionIoctlAttach((__int64)a1);
              case 0x221018:
                if ( a5 < 0x18 )
                  return (unsigned int)-1073741789;
                return (unsigned int)VidPartitionIoctlChangeLifeState(
                                       a1,
                                       *(unsigned int *)a4,
                                       a4[1],
                                       *((unsigned int *)a4 + 4));
              case 0x22101C:
                if ( a5 < 8 || a7 == 0 )
                  return (unsigned int)-1073741789;
                LOBYTE(a3) = 0;
                ProtectionsDirty = WinHvCheckForIoIntercept(
                                     a1[40].m128i_i64[1],
                                     *(unsigned int *)a4,
                                     a3,
                                     *((unsigned __int16 *)a4 + 2),
                                     *((_BYTE *)a4 + 6),
                                     *((_BYTE *)a4 + 7),
                                     a6);
                goto LABEL_386;
              case 0x221024:
                if ( a5 >= 4 && a7 >= 0x10 )
                {
                  FaultClusterInfo = VsmmCloneIoctlTemplateCreate(a1, *(unsigned int *)a4, a6);
                  goto LABEL_319;
                }
                return (unsigned int)-1073741789;
              case 0x221028:
                return (unsigned int)VsmmCloneIoctlTemplateDestroy();
              default:
                goto LABEL_394;
            }
          }
          if ( (_DWORD)v11 != 2232364 )
          {
            if ( (_DWORD)v11 != 2232368 )
            {
              switch ( (_DWORD)v11 )
              {
                case 0x221034:
                  a9 = nullptr;
                  if ( a5 < 0x30 || a7 < 8 )
                    return (unsigned int)-1073741789;
                  MemoryBlockGpaRange = VsmmCreateMemoryBlockGpaRange(a1, a4[3], a4[4], a4[5], 0, (__int64)&a9);
                  break;
                case 0x221038:
                  a9 = nullptr;
                  if ( a5 < 0x18 || a7 < 8 )
                    return (unsigned int)-1073741789;
                  MemoryBlockGpaRange = VsmmCreateMmioGpaRange(a1, (__int64)&a9);
                  break;
                case 0x22103C:
                  a9 = nullptr;
                  if ( a5 < 0x30 || a7 < 8 )
                    return (unsigned int)-1073741789;
                  LOBYTE(v11) = *((_BYTE *)a4 + 1);
                  LOBYTE(a3) = *(_BYTE *)a4;
                  MemoryBlockGpaRange = VidSynicPortCreateEntry(
                                          (int)a1,
                                          (int)VidDeviceExtension + 656,
                                          a3,
                                          v11,
                                          *((_DWORD *)a4 + 1),
                                          (__int64)(a4 + 1),
                                          (HANDLE)a4[5],
                                          (__int64)&a9);
                  break;
                case 0x221040:
                  a9 = nullptr;
                  if ( a5 < 0x20 || a7 < 8 )
                    return (unsigned int)-1073741789;
                  MemoryBlockGpaRange = VsmmVaGpaRangeIoctlCreate((_DWORD)a1, *a4, a4[1], a4[2], a4[3], (__int64)&a9);
                  break;
                default:
LABEL_394:
                  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
                    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0
                    && BYTE1(WPP_GLOBAL_Control->Timer) >= 3u )
                  {
                    WPP_SF_d(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_12a11bcf0ebf33969ebf5779e3d1a6fd_Traceguids);
                  }
                  return (unsigned int)-1073741822;
              }
LABEL_39:
              Topology = MemoryBlockGpaRange;
              if ( MemoryBlockGpaRange < 0 )
                return Topology;
              *a6 = a9;
              goto LABEL_60;
            }
            if ( a5 < 0x70 || a7 < 8 )
              return (unsigned int)-1073741789;
            SecurityCookie = VsmmCreateMemoryBlock(a1, a4, a6);
            goto LABEL_59;
          }
          if ( a5 < 0x30 || a7 < 8 )
            return (unsigned int)-1073741789;
          v19 = a4[5];
          v20 = 24 * v19;
          if ( is_mul_ok(v19, 0x18u) && v20 < 0xFFFFFFFFFFFFFFD0uLL )
          {
            if ( a5 >= v20 + 48 )
            {
              LOBYTE(v11) = *((_BYTE *)a4 + 16);
              SecurityCookie = VsmmMemoryBlockIoctlCreateDaxFileBacked(
                                 (_DWORD)a1,
                                 *a4,
                                 a4[1],
                                 v11,
                                 a4[3],
                                 a4[4],
                                 v19,
                                 (__int64)(a4 + 6),
                                 (__int64)a6);
              goto LABEL_59;
            }
            return (unsigned int)-1073741811;
          }
          return (unsigned int)-1073741675;
        }
        if ( a5 < 0x20 )
          return (unsigned int)-1073741789;
        v21 = 4;
        if ( a7 < 4 )
          return (unsigned int)-1073741789;
        v22 = *a4;
        v23 = a4[2];
        a8 = *((_DWORD *)a4 + 6);
        v24 = VsmmCryptEncryptDecryptData(
                a1,
                v23,
                &a8,
                v22,
                *((_DWORD *)a4 + 2),
                *((_BYTE *)a4 + 28),
                *((_BYTE *)a4 + 29));
        Topology = 0;
        if ( v24 != -1073741789 )
          Topology = v24;
        v25 = (Topology & 0x80000000) != 0;
        goto LABEL_66;
      }
      if ( a7 < 0x10 )
        return (unsigned int)-1073741789;
      FaultClusterInfo = VsmmDmSlpIoctlQuery(a1, a6, a6 + 1);
LABEL_319:
      Topology = FaultClusterInfo;
      if ( FaultClusterInfo >= 0 )
        *v9 = 16;
      return Topology;
    }
    if ( (unsigned int)v11 <= 0x2210E0 )
    {
      if ( (_DWORD)v11 == 2232544 )
      {
        if ( a5 < 8 )
          return (unsigned int)-1073741789;
        return (unsigned int)VsmmHwIsoIoctlInsertPages(
                               (_DWORD)a1,
                               *(_DWORD *)a4,
                               *((_DWORD *)a4 + 1),
                               (a5 - 8) >> 3,
                               (__int64)(a4 + 1));
      }
      if ( (unsigned int)v11 > 0x2210AC )
      {
        if ( (_DWORD)v11 == 2232496 )
          return (unsigned int)VsmmEpfIoctlSuspendEnd();
        if ( (_DWORD)v11 != 2232516 )
        {
          v21 = 4;
          switch ( (_DWORD)v11 )
          {
            case 0x2210CC:
              a8 = 0;
              if ( a5 < 4 || a7 < 4 )
                return (unsigned int)-1073741789;
              Topology = VidVpIoctlStatusGet(a1, *(unsigned int *)a4, &a8);
              v25 = (Topology & 0x80000000) != 0;
LABEL_66:
              if ( v25 )
                return Topology;
              *(_DWORD *)a6 = a8;
              goto LABEL_152;
            case 0x2210D0:
              return (unsigned int)VsmmGpaAccessTrackingIoctlDisable();
            case 0x2210D4:
              if ( a5 == 0 )
                return (unsigned int)-1073741789;
              LOBYTE(a2) = *(_BYTE *)a4 != 0;
              return (unsigned int)VsmmGpaAccessTrackingIoctlEnable(a1, a2);
            case 0x2210DC:
              if ( a5 < 0x78 )
                return (unsigned int)-1073741789;
              return (unsigned int)VidVpSyntheticMachineCheckEventInject(
                                     (__int64)a1,
                                     *(unsigned int *)a4,
                                     (__int64)(a4 + 1));
            default:
              goto LABEL_394;
          }
        }
        v21 = a7;
        IsolationLuid = VidPartitionIoctlGetIsolationLuid(a1, a6, a7);
      }
      else
      {
        switch ( (_DWORD)v11 )
        {
          case 0x221094:
            if ( a5 < 0x200 )
              return (unsigned int)-1073741789;
            return (unsigned int)VsmmDmSlpIoctlEnable(a1, a4);
          case 0x221098:
            return (unsigned int)VsmmDmSlpIoctlWaitForDisable();
          case 0x22109C:
            if ( a5 < 0x18 )
              return (unsigned int)-1073741789;
            v21 = 4112;
            if ( a7 < 0x1010 )
              return (unsigned int)-1073741789;
            IsolationLuid = VsmmDmIoctlUnBalloon(
                              (__int64)a1,
                              *(_BYTE *)a4,
                              a4[1],
                              (__int64)a6,
                              *((_DWORD *)a4 + 4),
                              a6 + 512,
                              (_DWORD *)a6 + 1026);
            break;
          case 0x2210A0:
            if ( a5 < 8 || a7 < 8 )
              return (unsigned int)-1073741789;
            SecurityCookie = VsmmDmSlpIoctlWorkingSetModify(a1, *a4, a6);
            goto LABEL_59;
          case 0x2210A4:
            if ( a5 < 0x1C )
              return (unsigned int)-1073741789;
            if ( *(_DWORD *)a4 <= 0x18u )
              return (unsigned int)VsmmEpfIoctlRestore(a1, (char *)a4 + 4);
            return (unsigned int)-1073741811;
          case 0x2210A8:
            if ( a7 >= 0x1C )
            {
              *(_OWORD *)a6 = 0;
              a6[2] = 0;
              *((_DWORD *)a6 + 6) = 0;
              Topology = VsmmEpfIoctlSave(a1, (char *)a6 + 4);
              *v9 = 28;
              return Topology;
            }
            return (unsigned int)-1073741789;
          case 0x2210AC:
            return (unsigned int)VsmmEpfIoctlSuspendBegin();
          default:
            goto LABEL_394;
        }
      }
LABEL_151:
      Topology = IsolationLuid;
      if ( IsolationLuid < 0 )
        return Topology;
      goto LABEL_152;
    }
    if ( (unsigned int)v11 <= 0x221100 )
    {
      switch ( (_DWORD)v11 )
      {
        case 0x2210E4:
          a9 = nullptr;
          if ( a5 < 0xC || a7 < 8 )
            return (unsigned int)-1073741789;
          LOBYTE(a3) = *(_BYTE *)a4;
          MemoryBlockGpaRange = VidHvStatsIoctlPageMapLocal(
                                  (_DWORD)a1,
                                  v12,
                                  a3,
                                  *((_DWORD *)a4 + 1),
                                  *((_BYTE *)a4 + 8),
                                  (__int64)&a9);
          goto LABEL_39;
        case 0x2210E8:
          a9 = nullptr;
          if ( a7 < 8 )
            return (unsigned int)-1073741789;
          MemoryBlockGpaRange = VidHypercallDoorbellIoctlMap(a1, a3, &a9);
          goto LABEL_39;
        case 0x2210F0:
          if ( a5 < 8 || a7 < 8 )
            return (unsigned int)-1073741789;
          SecurityCookie = VidVpIoctlMapStatePage((__int64)a1, *(_DWORD *)a4, *((_DWORD *)a4 + 1), a6);
          goto LABEL_59;
        case 0x2210F4:
          if ( a5 < 0x10 )
            return (unsigned int)-1073741789;
          return (unsigned int)VsmmWheaIoctlMarkPagePoisoned(a1, *a4, a4[1]);
        case 0x2210F8:
          if ( a5 < 0x18 || a7 < 0x10 )
            return (unsigned int)-1073741789;
          FaultClusterInfo = VsmmMemoryBlockIoctlQueryFaultClusterInfo(a1, *a4, a4[1], a4[2], a6, a6 + 1);
          goto LABEL_319;
        case 0x2210FC:
          if ( a5 < 0xC )
            return (unsigned int)-1073741789;
          return (unsigned int)VsmmAllocateMemoryBlockReadWriteBuffers(
                                 a1,
                                 *(unsigned int *)a4,
                                 *((unsigned int *)a4 + 1),
                                 *((unsigned int *)a4 + 2));
        case 0x221100:
          return (unsigned int)VsmmTeardownMemoryBlockReadWriteBuffers();
        default:
          goto LABEL_394;
      }
    }
    switch ( (_DWORD)v11 )
    {
      case 0x221108:
        if ( a5 < 4 || a7 < 8 )
          return (unsigned int)-1073741789;
        SecurityCookie = VidMessageSlotMap(a1, *(unsigned int *)a4, a6);
        goto LABEL_59;
      case 0x22110C:
        if ( a5 >= 4 && *(_DWORD *)a4 == 1 )
          return (unsigned int)VsmmVsmOperationSetProtectionsPrepare();
        return (unsigned int)-1073741811;
      case 0x221110:
        if ( a5 < 4 || *(_DWORD *)a4 != 1 )
          return (unsigned int)-1073741811;
        VsmmVsmOperationSetProtectionsTeardown();
        return 0;
      case 0x221114:
        if ( a5 < 0x200 )
          return (unsigned int)-1073741789;
        return (unsigned int)VidPartitionIoctlFriendlyNameSet(a1, a4);
      case 0x221118:
        if ( a5 < 8 )
          return (unsigned int)-1073741789;
        return (unsigned int)VsmmPhuIoctlBegin(a1, *(unsigned int *)a4, (char *)a4 + 4);
      case 0x22111C:
        return (unsigned int)VsmmPhuIoctlCommit();
      default:
        goto LABEL_394;
    }
  }
  if ( (unsigned int)v11 > 0x2211B0 )
  {
    if ( (unsigned int)v11 <= 0x2211FC )
    {
      if ( (_DWORD)v11 == 2232828 )
        return (unsigned int)VsmmMemXferIoctlConnectSrcClose();
      if ( (unsigned int)v11 > 0x2211D8 )
      {
        switch ( (_DWORD)v11 )
        {
          case 0x2211DC:
            if ( a5 < 0xC )
              return (unsigned int)-1073741789;
            v36 = a3;
            LOBYTE(a3) = *(_BYTE *)a4;
            return (unsigned int)VidHvStatsIoctlPageUnmapLocal(
                                   (_DWORD)a1,
                                   v36,
                                   a3,
                                   *((_DWORD *)a4 + 1),
                                   *((_BYTE *)a4 + 8));
          case 0x2211E4:
            if ( a5 < 0xC )
              return (unsigned int)-1073741789;
            LOBYTE(v11) = *((_BYTE *)a4 + 8);
            return (unsigned int)VidCpuidIoctlResultUnregister(a1, *(unsigned int *)a4, *((unsigned int *)a4 + 1), v11);
          case 0x2211E8:
            if ( a5 < 8 )
              return (unsigned int)-1073741789;
            return (unsigned int)VidHandlerIoctlUnregister(a1, *a4);
          case 0x2211F0:
            if ( a5 < 8 )
              return (unsigned int)-1073741789;
            return (unsigned int)VsmmMemXferIoctlConnectSrcOpen(a1, (HANDLE)*a4, *(_BYTE *)(a2 + 64));
          case 0x2211F4:
            v21 = 520;
            if ( a7 < 0x208 )
              return (unsigned int)-1073741789;
            IsolationLuid = VsmmMemXferIoctlConnectDstEnable(a1, (NTSTRSAFE_PWSTR)a6);
            goto LABEL_151;
          case 0x2211F8:
            if ( a5 < 0x18 )
              return (unsigned int)-1073741789;
            return (unsigned int)VsmmMemXferIoctlSend((_DWORD)a1, *a4, a4[1], a4[2], a2);
          default:
            goto LABEL_394;
        }
      }
      switch ( (_DWORD)v11 )
      {
        case 0x2211B4:
          return (unsigned int)VidStatisticsIoctlPartitionDataUnMap();
        case 0x2211B8:
          if ( a5 < 4 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidVpIoctlStop(a1, *(unsigned int *)a4);
        case 0x2211BC:
          if ( a5 < 4 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidSuspendApply(a1, *(unsigned int *)a4);
        case 0x2211C0:
          return (unsigned int)VidSuspendClear();
        case 0x2211CC:
          if ( a5 < 0x20 )
            return (unsigned int)-1073741811;
          if ( a7 < 0x10 )
            return (unsigned int)-1073741789;
          Topology = VidTriggerIoctlCreate(a1, a4, a6, a6 + 1);
          if ( (Topology & 0x80000000) != 0 )
            return Topology;
          *v9 = 16;
          break;
        case 0x2211D4:
          if ( a5 < 0x28 )
            return (unsigned int)-1073741811;
          Topology = VidTriggerIoctlUpdateParameters(a1, *a4, a4 + 1);
          if ( (Topology & 0x80000000) != 0 )
            return Topology;
          break;
        case 0x2211D8:
          return (unsigned int)VidHvMemIoctlTrim();
        default:
          goto LABEL_394;
      }
      return 0;
    }
    if ( (unsigned int)v11 > 0x22121C )
    {
      if ( (_DWORD)v11 == 2232864 )
      {
        if ( a5 < 0x10 || a7 < 8 )
          return (unsigned int)-1073741789;
        SecurityCookie = VsmmVsmIoctlPrecommitMgmtVtlPageRange(a1, *a4, a4[1], a6);
        goto LABEL_59;
      }
      v21 = 4;
      switch ( (_DWORD)v11 )
      {
        case 0x221224:
          if ( a5 < 8 )
            return (unsigned int)-1073741789;
          return (unsigned int)VsmmPpmIoctlPeerProcessSet(a1, *a4);
        case 0x221238:
          if ( a5 < 8 )
            return (unsigned int)-1073741789;
          v38 = (char *)a4 + 4;
          v21 = a5 - 4;
          Topology = VidPartitionIoctlPopulateCpuidInformation(
                       (__int64)a1,
                       *(_DWORD *)a4,
                       (unsigned int *)a4 + 1,
                       a5 - 4);
          if ( (Topology & 0x80000000) != 0 )
            return Topology;
          if ( v21 > a7 )
            return (unsigned int)-1073741811;
          memmove(a6, v38, v21);
          break;
        case 0x22123C:
          return (unsigned int)VidSnpPartitionIoctlRestore(a1, a4, a5);
        case 0x221240:
          return (unsigned int)VidSnpPartitionIoctlSave(a1, a6, a7, v9);
        case 0x221248:
          if ( a5 < 0xC || a7 < 4 )
            return (unsigned int)-1073741789;
          Information = VsmmMemoryBlockIoctlQueryInformation(
                          (_DWORD)a1,
                          *a4,
                          *((_DWORD *)a4 + 2),
                          ((_DWORD)a4 + 12) & (unsigned int)-(a5 != 12),
                          a5 - 12,
                          ((unsigned __int64)a6 + 4) & -(__int64)(a7 != 4),
                          a7 - 4,
                          (__int64)a6);
          Topology = Information;
          if ( Information >= 0 )
          {
            v21 = *(_DWORD *)a6 + 4;
          }
          else
          {
            if ( Information != -1073741789 )
              return Topology;
            Topology = 0;
          }
          break;
        default:
          goto LABEL_394;
      }
LABEL_152:
      *v9 = v21;
      return Topology;
    }
    if ( (_DWORD)v11 == 2232860 )
    {
      if ( a7 == 0 )
        return (unsigned int)-1073741789;
      ProtectionsDirty = VsmmVsmIoctlQueryProtectionsDirty(a1, a6);
LABEL_386:
      Topology = ProtectionsDirty;
      if ( ProtectionsDirty >= 0 )
        *v9 = 1;
      return Topology;
    }
    if ( (_DWORD)v11 == 2232832 )
      return (unsigned int)VsmmMemXferIoctlConnectDstDisable();
    v21 = 4;
    switch ( (_DWORD)v11 )
    {
      case 0x221204:
        if ( a7 < 8 )
          return (unsigned int)-1073741789;
        Topology = VsmmVsmIoctlGetPartitionConfig(a1, a7 - 8, a6 + 1, a6);
        if ( (Topology & 0x80000000) == 0 )
          *v9 = *(_DWORD *)a6 + 8;
        break;
      case 0x221208:
        return (unsigned int)VsmmVsmIoctlSetPartitionConfig(a1, a5, a4);
      case 0x22120C:
        if ( a5 < 0x28 || a7 < 4 )
          return (unsigned int)-1073741789;
        IsolationLuid = VsmmVsmIoctlGetMemoryBlockProtections(
                          a1,
                          *a4,
                          a4[1],
                          a4[2],
                          *((_BYTE *)a4 + 36),
                          a4[3],
                          *((_DWORD *)a4 + 8),
                          a6);
        goto LABEL_151;
      case 0x221210:
        if ( a5 < 0x28 )
          return (unsigned int)-1073741789;
        return (unsigned int)VsmmVsmIoctlSetMemoryBlockProtections(
                               a1,
                               *a4,
                               a4[1],
                               a4[2],
                               a4[3],
                               *((_DWORD *)a4 + 8),
                               *((_DWORD *)a4 + 9));
      case 0x221214:
        if ( a5 < 0xE8 )
          return (unsigned int)-1073741789;
        LOBYTE(a3) = *((_BYTE *)a4 + 4);
        return (unsigned int)WinHvEnableVpVtl(a1[40].m128i_i64[1], *(unsigned int *)a4, a3, a4 + 1);
      default:
        goto LABEL_394;
    }
  }
  else
  {
    if ( (_DWORD)v11 == 2232752 )
    {
      if ( a7 < 0x10 )
        return (unsigned int)-1073741789;
      FaultClusterInfo = VidStatisticsIoctlPartitionDataMap(a1, a6, a6 + 1);
      goto LABEL_319;
    }
    if ( (unsigned int)v11 <= 0x22115C )
    {
      if ( (_DWORD)v11 == 2232668 )
      {
        if ( a5 < 0x30 )
          return (unsigned int)-1073741789;
        return (unsigned int)VidCpuidIoctlResultRegister(
                               (_DWORD)a1,
                               *(_DWORD *)a4,
                               *((_DWORD *)a4 + 1),
                               (int)a4 + 8,
                               (__int64)(a4 + 3),
                               *((_DWORD *)a4 + 10));
      }
      if ( (unsigned int)v11 > 0x221140 )
      {
        switch ( (_DWORD)v11 )
        {
          case 0x221144:
            a9 = nullptr;
            if ( a5 < 0x10 || a7 < 8 )
              return (unsigned int)-1073741789;
            MemoryBlockGpaRange = VidHandlerIoctlCpuidRegister(a1, *(unsigned int *)a4, a4[1], &a9);
            break;
          case 0x221148:
            a9 = nullptr;
            if ( a5 < 0x10 || a7 < 8 )
              return (unsigned int)-1073741789;
            LOBYTE(a2) = *(_BYTE *)a4;
            MemoryBlockGpaRange = VidHandlerIoctlExceptionRegister(
                                    (_DWORD)a1,
                                    a2,
                                    *((_DWORD *)a4 + 1),
                                    a4[1],
                                    (__int64)&a9);
            break;
          case 0x22114C:
            a9 = nullptr;
            if ( a5 < 0x10 || a7 < 8 )
              return (unsigned int)-1073741789;
            MemoryBlockGpaRange = VidHandlerIoctlHypervisorRestartRegister(a1, *(unsigned int *)a4, a4[1], &a9);
            break;
          case 0x221150:
            a9 = nullptr;
            if ( a5 < 0x10 || a7 < 8 )
              return (unsigned int)-1073741789;
            MemoryBlockGpaRange = VidHandlerIoctlIoPortRegister(
                                    (_DWORD)a1,
                                    *(unsigned __int16 *)a4,
                                    *((unsigned __int16 *)a4 + 1),
                                    *((_DWORD *)a4 + 1),
                                    a4[1],
                                    (__int64)&a9);
            break;
          case 0x221154:
            a9 = nullptr;
            if ( a5 < 0x18 || a7 < 8 )
              return (unsigned int)-1073741789;
            LOBYTE(a2) = *((_BYTE *)a4 + 16);
            MemoryBlockGpaRange = VidHandlerIoctlMsrRegister((_DWORD)a1, a2, *(_DWORD *)a4, a4[1], (__int64)&a9);
            break;
          case 0x221158:
            a9 = nullptr;
            if ( a5 < 0x10 || a7 < 8 )
              return (unsigned int)-1073741789;
            MemoryBlockGpaRange = VidHandlerIoctlTripleFaultRegister(a1, *(unsigned int *)a4, a4[1], &a9);
            break;
          default:
            goto LABEL_394;
        }
        goto LABEL_39;
      }
      if ( (_DWORD)v11 == 2232640 )
      {
        a9 = nullptr;
        if ( a5 < 0x10 || a7 < 8 )
          return (unsigned int)-1073741789;
        MemoryBlockGpaRange = VidHandlerIoctlApicEoiRegister(a1, *(unsigned int *)a4, a4[1], &a9);
        goto LABEL_39;
      }
      if ( (_DWORD)v11 == 2232612 )
      {
        if ( a5 < 0x10 || a7 < 8 )
          return (unsigned int)-1073741789;
        SecurityCookie = VsmmPhuIoctlOpenMemoryBlockFile(a1, *a4, *((unsigned int *)a4 + 2), a6);
      }
      else
      {
        v27 = 4;
        switch ( (_DWORD)v11 )
        {
          case 0x221128:
            if ( a5 < 8 || a7 < 8 )
              return (unsigned int)-1073741789;
            SecurityCookie = VsmmPhuIoctlPersistGpaRange(a1, *a4, a6);
            break;
          case 0x22112C:
            if ( a5 < 8 || a7 < 8 )
              return (unsigned int)-1073741789;
            SecurityCookie = VsmmPhuIoctlPersistMemoryBlock(a1, *a4, a6);
            break;
          case 0x221130:
            if ( a5 < 0x10 )
              return (unsigned int)-1073741789;
            return (unsigned int)VsmmVaGpaRangeIoctlPrefetchDirectMapRanges(a1, *(unsigned int *)a4, a4[1]);
          case 0x221134:
            if ( a5 >= 4 && a7 >= 4 )
            {
              a8 = a7 - 4;
              Topology = VidPartitionIoctlQueryInformation(
                           (_DWORD)a1,
                           *(_DWORD *)a4,
                           ((_DWORD)a4 + 4) & (unsigned int)-(a5 != 4),
                           a5 - 4,
                           ((unsigned __int64)a6 + 4) & -(__int64)(a7 != 4),
                           (__int64)&a8);
              v28 = a8;
              if ( (Topology & 0x80000000) == 0 )
              {
                v27 = a8 + 4;
              }
              else
              {
                if ( Topology != -1073741789 )
                  return Topology;
                Topology = 0;
              }
              *v9 = v27;
              *(_DWORD *)a6 = v28;
              return Topology;
            }
            return (unsigned int)-1073741789;
          case 0x221138:
            if ( a5 < 0x18 )
              return (unsigned int)-1073741789;
            return (unsigned int)VsmmVaGpaRangeIoctlQueryWorkingSetInfo(a1, *a4, a4[1], a4[2]);
          default:
            goto LABEL_394;
        }
      }
LABEL_59:
      Topology = SecurityCookie;
      if ( SecurityCookie < 0 )
        return Topology;
      goto LABEL_60;
    }
    if ( (unsigned int)v11 > 0x221184 )
    {
      switch ( (_DWORD)v11 )
      {
        case 0x22118C:
          if ( a5 < 0x10 )
            return (unsigned int)-1073741789;
          LOBYTE(a3) = *((_BYTE *)a4 + 8);
          return (unsigned int)VsmmMemoryBlockIoctlSetFlushAfterWrite(a1, *a4, a3);
        case 0x221190:
          if ( a5 < 0x10 )
            return (unsigned int)-1073741789;
          return (unsigned int)VsmmSetMemoryBlockNotificationQueue(a1, *a4, 0, a4[1]);
        case 0x22119C:
          if ( a5 < 4 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidSetupMessageQueue((__int64)a1, *(_DWORD *)a4);
        case 0x2211A0:
          if ( a5 < 0xCAE0uLL )
            return (unsigned int)-1073741789;
          v31 = *((_DWORD *)a4 + 12982);
          if ( v31 != 0 )
          {
            v32 = *((unsigned int *)a4 + 12983);
            if ( v32 < 0xCAE0 || (v32 & 7) != 0 )
              return (unsigned int)-1073741811;
            v34 = v31;
            v33 = 16LL * v31;
            if ( !is_mul_ok(v34, 0x10u) )
              return (unsigned int)-1073741675;
            v35 = v32 + v33;
            if ( v35 < v32 )
              return (unsigned int)-1073741675;
            if ( a5 < v35 )
              return (unsigned int)-1073741811;
          }
          return (unsigned int)VidPartitionIoctlSetup(a1, a4);
        case 0x2211A8:
          return (unsigned int)VsmmSgxIoctlResetMemoryBlocks();
        case 0x2211AC:
          if ( a5 < 0xF0 )
            return (unsigned int)-1073741789;
          return (unsigned int)VidVpIoctlStart(a1, *(unsigned int *)a4, a4 + 1, *((unsigned int *)a4 + 58));
        default:
          goto LABEL_394;
      }
    }
    switch ( (_DWORD)v11 )
    {
      case 0x221168:
        if ( a5 < 0x20 || a7 < 8 )
          return (unsigned int)-1073741789;
        LOBYTE(a2) = *((_BYTE *)a4 + 8);
        Topology = VsmmReservePages((_DWORD)a1, a2, *a4, *((_DWORD *)a4 + 3), *((_DWORD *)a4 + 4), (__int64)a6);
        if ( (int)(Topology + 0x80000000) >= 0 && Topology != -2143879167 )
          return Topology;
LABEL_60:
        *v9 = 8;
        return Topology;
      case 0x221170:
        if ( a5 < 0x10 )
          return (unsigned int)-1073741789;
        return (unsigned int)VsmmWheaIoctlResetPoisonedPage(a1, *a4, a4[1]);
      case 0x221174:
        if ( a5 < 0x10 || a7 < 4 )
          return (unsigned int)-1073741789;
        a8 = *((_DWORD *)a4 + 2);
        v29 = VidPartitionIoctlSave((int)a1);
        v30 = a8;
        Topology = 0;
        *v9 = 4;
        if ( v29 != -1073741789 )
          Topology = v29;
        *(_DWORD *)a6 = v30;
        break;
      case 0x221178:
        return (unsigned int)VidXSchedulerIoctlRestore(a1, a4, a5);
      case 0x22117C:
        return (unsigned int)VidXSchedulerIoctlSave(a1, a6, a7, v9);
      case 0x221180:
        if ( a5 == 0 )
          return (unsigned int)-1073741789;
        LOBYTE(a2) = *(_BYTE *)a4 != 0;
        return (unsigned int)VidXSchedulerIoctlSuspend(a1, a2);
      case 0x221184:
        if ( a5 != 16 )
          return (unsigned int)-1073741811;
        if ( a1[852].m128i_i64[0] != 0 || a1[852].m128i_i64[1] != 0 )
        {
          LOBYTE(a8) = 0;
          return *a4 != a1[852].m128i_i64[0] || a4[1] != a1[852].m128i_i64[1] ? 0x80000011 : 0;
        }
        a1[852] = *(__m128i *)a4;
        return 0;
      default:
        goto LABEL_394;
    }
  }
  return Topology;
}

// ==================== 0x14005e240: VidPartitionTableRemove ====================
void __fastcall VidPartitionTableRemove(__int64 a1, __int64 a2)
{
  VidObjectLockAcquireExclusive(a1 + 104);
  VidPartitionTablepRemoveInternal(a1, a2, a1 + 120);
  VidObjectLockRelease(a1 + 104);
}

// ==================== 0x14005e290: VidPartitionTableRemoveById ====================
void __fastcall VidPartitionTableRemoveById(__int64 a1, __int64 a2)
{
  VidObjectLockAcquireExclusive(a1 + 104);
  VidPartitionTablepRemoveInternal(a1, a2, a1 + 136);
  VidObjectLockRelease(a1 + 104);
}

// ==================== 0x14005e2e0: VidPartitionTablepRemoveInternal ====================
__int64 __fastcall VidPartitionTablepRemoveInternal(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  __int64 v5; // rdx
  _DWORD *v6; // rbx
  __int64 result; // rax

  v4 = 156;
  if ( a3 != a1 + 136 )
    v4 = 152;
  v5 = 56;
  v6 = (_DWORD *)(a1 + v4);
  if ( a3 != a1 + 136 )
    v5 = 80;
  result = RtlRbRemoveNode(a3, a2 + v5);
  --*v6;
  return result;
}

// ==================== 0x14005e448: VidPartitionTableLookup ====================
__int64 __fastcall VidPartitionTableLookup(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx

  VidObjectLockAcquireShared(a1 + 104);
  v4 = VidPartitionTablepLookupInternalByGuid(a1, a2);
  VidObjectLockRelease(a1 + 104);
  return v4;
}

// ==================== 0x14005e498: VidPartitionTablepLookupInternalByGuid ====================
__int64 __fastcall VidPartitionTablepLookupInternalByGuid(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 v4; // rbx
  int v5; // edi
  int v6; // eax
  unsigned __int64 v7; // rax

  v2 = a1 + 120;
  v4 = *(_QWORD *)v2;
  if ( (*(_BYTE *)(v2 + 8) & 1) != 0 && v4 != 0 )
    v4 ^= v2;
  v5 = *(_BYTE *)(v2 + 8) & 1;
  while ( v4 != 0 )
  {
    v6 = VidPartitionTablepCompareByGuid(a2, v4);
    if ( v6 >= 0 )
    {
      if ( v6 <= 0 )
        return (v4 - 80) & -(__int64)(v4 != 0);
      v7 = *(_QWORD *)(v4 + 8);
    }
    else
    {
      v7 = *(_QWORD *)v4;
    }
    if ( v5 != 0 && v7 != 0 )
      v4 ^= v7;
    else
      v4 = v7;
  }
  return (v4 - 80) & -(__int64)(v4 != 0);
}

// ==================== 0x14005e520: VidPartitionTablepCompareByGuid ====================
int __fastcall VidPartitionTablepCompareByGuid(const void *a1, __int64 a2)
{
  return memcmp(a1, (const void *)(a2 + 576), 0x10u);
}

// ==================== 0x14005ec5c: VidPdcNotifyPartitionCreation ====================
__int64 __fastcall VidPdcNotifyPartitionCreation(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  int v4; // ebx

  KeEnterCriticalRegion();
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)((char *)VidDeviceExtension + 592));
  if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 )
  {
    v2 = qword_140052660++;
    if ( v2 == 0 )
    {
      v4 = PoDisableSleepStates(1, 6, &qword_140052670);
      if ( v4 < 0 )
        goto LABEL_13;
      *(_BYTE *)(a1 + 2749) = 1;
    }
  }
  if ( (*(_QWORD *)(a1 + 32) & 0x3000LL) != 0 || (*(_QWORD *)(a1 + 32) & 0x1E0LL) != 0 )
  {
    v3 = qword_140052668++;
    if ( v3 == 0 )
    {
      v4 = PoDisableSleepStates(1, 8, &qword_140052678);
      if ( v4 < 0 )
        goto LABEL_13;
      *(_BYTE *)(a1 + 2750) = 1;
    }
  }
  if ( *((_QWORD *)VidDeviceExtension + 72) != 0 && *((_DWORD *)VidDeviceExtension + 146) == 1 )
  {
    LOBYTE(v2) = 1;
    LOBYTE(v3) = 1;
    WinHvNotifyStandbyTransition(v3, v2);
    *((_DWORD *)VidDeviceExtension + 146) = 2;
  }
  v4 = 0;
LABEL_13:
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)((char *)VidDeviceExtension + 592));
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}

// ==================== 0x14005fe94: VidCreatePartitionThread ====================
__int64 __fastcall VidCreatePartitionThread(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  __int64 v6; // r8

  v6 = *(_QWORD *)(a1 + 14248);
  if ( v6 == 0 )
  {
    if ( *(_DWORD *)(a1 + 14312) == 2 )
      v6 = *(_QWORD *)(a1 + 14336);
    else
      v6 = 0;
  }
  return VidThreadCreate(a2, a3, v6, a4, a5);
}

// ==================== 0x140060c68: VidSynicPortPartitionInitialize ====================
__int64 __fastcall VidSynicPortPartitionInitialize(__int64 a1)
{
  *(_QWORD *)(a1 + 2856) = 0;
  *(_QWORD *)(a1 + 2832) = 0;
  *(_QWORD *)(a1 + 2840) = 0;
  *(_QWORD *)(a1 + 2848) = 0;
  *(_QWORD *)(a1 + 2824) = a1 + 2840;
  *(_DWORD *)(a1 + 2832) = 1;
  *(_DWORD *)(a1 + 2836) = 4096;
  return a1 + 2840;
}

// ==================== 0x140060cec: VidTriggerPartitionInitialize ====================
__int64 __fastcall VidTriggerPartitionInitialize(__int64 a1)
{
  *(_QWORD *)(a1 + 2896) = 0;
  *(_QWORD *)(a1 + 2872) = 0;
  *(_QWORD *)(a1 + 2880) = 0;
  *(_QWORD *)(a1 + 2888) = 0;
  *(_QWORD *)(a1 + 2864) = a1 + 2880;
  *(_DWORD *)(a1 + 2872) = 1;
  *(_DWORD *)(a1 + 2876) = 4096;
  return a1 + 2880;
}

// ==================== 0x140060f54: VidSnpPartitionInitialize ====================
__int64 __fastcall VidSnpPartitionInitialize(__int64 a1)
{
  unsigned int i; // edx
  __int64 v2; // rax

  if ( ((1 << (((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF)) & 0x8004) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 2728); *(_QWORD *)(2432 * v2 + *(_QWORD *)(a1 + 2736) + 2344) = 0 )
      v2 = i++;
  }
  return 0;
}

// ==================== 0x140060fac: VidSnpPartitionIoctlRestore ====================
__int64 __fastcall VidSnpPartitionIoctlRestore(__int64 a1, __int64 a2, int a3)
{
  __int64 v4; // r12
  char v5; // cl
  __int64 v7; // rbx
  __int64 v8; // r14
  int v9; // ebx
  int v10; // ecx
  int v11; // r10d
  unsigned int v12; // r9d
  __int128 v13; // xmm1
  unsigned __int64 v14; // rax
  unsigned int v15; // r13d
  __int64 v16; // r11
  unsigned __int8 i; // r15
  unsigned __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // rcx
  int v22; // [rsp+40h] [rbp-49h]
  unsigned int v23; // [rsp+44h] [rbp-45h]
  __int64 v24; // [rsp+48h] [rbp-41h] BYREF
  __int64 v25; // [rsp+50h] [rbp-39h] BYREF
  int v26; // [rsp+58h] [rbp-31h]
  __int64 v27; // [rsp+60h] [rbp-29h]
  __int64 v28; // [rsp+68h] [rbp-21h]
  char v29[16]; // [rsp+70h] [rbp-19h] BYREF
  __int128 v30; // [rsp+80h] [rbp-9h] BYREF
  __int128 v31; // [rsp+90h] [rbp+7h]
  __int64 v32; // [rsp+A0h] [rbp+17h]

  v28 = a2;
  v24 = 0;
  v4 = -1;
  v5 = ((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF;
  v25 = -1;
  v26 = 589888;
  v7 = a2;
  v8 = 0;
  v30 = 0;
  if ( ((1 << v5) & 0x8004) != 0 )
  {
    if ( VidVpGlobalSuspendBegin(a1) == 0 )
      return (unsigned int)-1073741811;
    VidObjectLockAcquireExclusive(a1);
    v10 = *(_DWORD *)(a1 + 2728);
    if ( 24 * v10 + 8 == a3 )
    {
      v11 = 0;
      if ( *(_WORD *)v7 != 0 || *(_DWORD *)(v7 + 4) != 0 || *(unsigned __int16 *)(v7 + 2) != v10 )
      {
        v9 = -1073741811;
      }
      else
      {
        v12 = 0;
LABEL_11:
        v23 = v12;
        if ( v12 < *(_DWORD *)(a1 + 2728) )
        {
          v13 = *(_OWORD *)(v7 + 24LL * v12 + 8);
          v14 = *(_QWORD *)(v7 + 24LL * v12 + 8);
          v32 = *(_QWORD *)(v7 + 24LL * v12 + 24);
          v15 = ((v14 >> 2) & 0x3FF) + (((v14 & 2) != 0) << 10);
          v31 = v13;
          v9 = VidVpLookup(a1, v15, v29);
          if ( v9 >= 0 )
          {
            for ( i = v11; ; ++i )
            {
              if ( i >= 3u )
              {
                v7 = v28;
                v12 = v23 + 1;
                goto LABEL_11;
              }
              v18 = *((_QWORD *)&v31 + i);
              if ( v15 != ((v18 >> 2) & 0x3FF) + ((unsigned __int8)((v18 & 2) != 0) << 10) )
                break;
              if ( (v16 & v18) != v16 )
              {
                v22 = v11;
                LOBYTE(v22) = i & 0xF | 0x10;
                *(_QWORD *)&v30 = (v30 | 1) ^ v16 & (v18 ^ (v30 | 1));
                v9 = VidSnpHandleSevControlRegisterSet(a1, v15, v22, &v30, 2, &v24, &v25);
                if ( v9 < 0
                  || (v20 = *(_QWORD *)(a1 + 648),
                      v27 = 0,
                      LOBYTE(v19) = i & 0xF | 0x10,
                      (v9 = WinHvSetVpRegisters(v20, v15, v19)) < 0) )
                {
                  v8 = v24;
                  v4 = v25;
                  goto LABEL_26;
                }
                VidSnpSevControlUpdateVpState(a1, v15, v22, v24, v25);
                v11 = 0;
                v4 = -1;
                v30 = 0;
                v25 = -1;
                v8 = 0;
                v24 = 0;
                v16 = -4096;
              }
            }
            v9 = -1073741811;
          }
          goto LABEL_28;
        }
        v9 = v11;
      }
LABEL_26:
      if ( v8 != 0 )
        VsmmGpaRangeUnlockMbpByGpa(a1, v4);
    }
    else
    {
      v9 = -1073741306;
    }
LABEL_28:
    VidObjectLockRelease(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
    return (unsigned int)v9;
  }
  return 0;
}

// ==================== 0x1400612a0: VidSnpPartitionIoctlSave ====================
__int64 __fastcall VidSnpPartitionIoctlSave(__int64 a1, _WORD *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int v8; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // r11
  __int64 *v12; // r8
  unsigned __int64 *v13; // r9
  unsigned __int64 v14; // rcx
  __int64 v15; // rax

  if ( ((1 << (((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF)) & 0x8004) != 0
    && (v8 = 0, VidVpGlobalSuspendBegin(a1) != 0) )
  {
    VidObjectLockAcquireExclusive(a1);
    v9 = 24 * *(_DWORD *)(a1 + 2728) + 8;
    *a4 = v9;
    if ( a2 != nullptr )
    {
      if ( a3 >= v9 )
      {
        memset(a2, 0, v9);
        *a2 = 0;
        v10 = 0;
        a2[1] = *(_WORD *)(a1 + 2728);
        for ( *((_DWORD *)a2 + 1) = 0; v10 < *(_DWORD *)(a1 + 2728); ++v10 )
        {
          v11 = 3;
          v12 = (__int64 *)(*(_QWORD *)(a1 + 2736) + 2432LL * v10 + 2360);
          v13 = (unsigned __int64 *)&a2[8 * v10 + 4 + 4 * v10];
          do
          {
            v14 = (4LL * v10)
                ^ (((unsigned __int64)v10 >> 9)
                 ^ (4LL * v10))
                & 0x3FFFFF003LL
                ^ (*v13
                 ^ ((unsigned __int64)v10 >> 9))
                & 0xFFFFFFFFFFFFF001uLL;
            *v13 = v14;
            if ( (*(_BYTE *)(v12 - 1) & 1) != 0 )
              v15 = *v12;
            else
              v15 = -1;
            v12 += 3;
            *v13++ = (v15 << 12) | v14 & 0xFFF;
            --v11;
          }
          while ( v11 != 0 );
        }
      }
      else
      {
        v8 = 0xC0000023;
      }
    }
    else if ( a3 != 0 )
    {
      *a4 = 0;
      v8 = 0xC000000D;
    }
    VidObjectLockRelease(a1);
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v8;
}

// ==================== 0x140061434: VidSnpPartitionReset ====================
__int64 __fastcall VidSnpPartitionReset(__int64 a1)
{
  unsigned int i; // ebx
  __int64 result; // rax

  if ( ((1 << (((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF)) & 0x8004) != 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 2728); ++i )
    {
      result = VidSnppVpReset(*(_QWORD *)(a1 + 2736) + 2432LL * i);
      if ( (int)result < 0 )
        return result;
    }
  }
  return 0;
}

// ==================== 0x1400616a0: VidCpuidIoctlResultRegister ====================
__int64 __fastcall VidCpuidIoctlResultRegister(__int64 a1, int a2, int a3, int *a4, int *a5, char a6)
{
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-40h] BYREF
  int v10; // [rsp+24h] [rbp-3Ch]
  char v11; // [rsp+28h] [rbp-38h]
  char v12; // [rsp+29h] [rbp-37h]
  __int16 v13; // [rsp+2Ah] [rbp-36h]
  int v14; // [rsp+2Ch] [rbp-34h]
  int v15; // [rsp+30h] [rbp-30h]
  int v16; // [rsp+34h] [rbp-2Ch]
  int v17; // [rsp+38h] [rbp-28h]
  int v18; // [rsp+3Ch] [rbp-24h]
  int v19; // [rsp+40h] [rbp-20h]
  int v20; // [rsp+44h] [rbp-1Ch]
  int v21; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+4Ch] [rbp-14h]

  v13 = 0;
  v22 = 0;
  v9 = a2;
  if ( (a6 & 2) != 0 )
  {
    v10 = a3;
    v11 = 1;
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  v12 = a6 & 1;
  v14 = *a4;
  v16 = a4[1];
  v18 = a4[2];
  v20 = a4[3];
  v15 = *a5;
  v17 = a5[1];
  v19 = a5[2];
  v21 = a5[3];
  VidObjectLockAcquireExclusive(a1);
  v7 = WinHvRegisterInterceptResult(*(_QWORD *)(a1 + 648), 0xFFFFFFFFLL, 2, &v9);
  VidObjectLockRelease(a1);
  return v7;
}

// ==================== 0x140061770: VidCpuidIoctlResultUnregister ====================
__int64 __fastcall VidCpuidIoctlResultUnregister(__int64 a1, unsigned int a2, unsigned int a3, unsigned __int8 a4)
{
  unsigned int v5; // ebx
  _QWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  v7[0] = __PAIR64__(a3, a2);
  v7[1] = a4;
  VidObjectLockAcquireExclusive(a1);
  v5 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, _QWORD *))WinHvUnregisterInterceptResult)(
         *(_QWORD *)(a1 + 648),
         0xFFFFFFFFLL,
         2,
         v7);
  VidObjectLockRelease(a1);
  return v5;
}

// ==================== 0x1400619f8: VidCpuGroupIoctlCreate ====================
__int64 __fastcall VidCpuGroupIoctlCreate(void *Src, unsigned int a2, __int64 a3)
{
  __int64 v4; // r14
  void *Pool2; // rdi
  int CpuGroup; // ebx

  v4 = a2;
  Pool2 = nullptr;
  if ( a2 - 1 > 0x7FF )
  {
    CpuGroup = -1073741811;
    VidTraceErrorStatusInternal0();
  }
  else if ( (int)VidSidServiceCheck() >= 0 )
  {
    Pool2 = (void *)ExAllocatePool2(65, 4 * v4, 1917084758);
    if ( Pool2 != nullptr )
    {
      if ( 4 * v4 != 0 && ((unsigned __int8)Src & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      memmove(Pool2, Src, 4 * v4);
      CpuGroup = WinHvCreateCpuGroup(Pool2, (unsigned int)v4, a3);
      if ( CpuGroup < 0 )
        VidTraceErrorStatusInternal0();
    }
    else
    {
      CpuGroup = -1073741670;
      VidTraceErrorStatusInternal0();
    }
  }
  else
  {
    CpuGroup = -1073741727;
    VidTraceErrorStatusInternal0();
  }
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x72446456u);
  return (unsigned int)CpuGroup;
}

// ==================== 0x140061b9c: VidCpuGroupIoctlDelete ====================
__int64 __fastcall VidCpuGroupIoctlDelete(__int64 a1)
{
  int v2; // ebx

  if ( (int)VidSidServiceCheck() >= 0 )
  {
    v2 = WinHvDeleteCpuGroup(a1);
    if ( v2 < 0 )
      VidTraceErrorStatusInternal0();
  }
  else
  {
    v2 = -1073741727;
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)v2;
}

// ==================== 0x140061c14: VidCpuGroupIoctlGetProperty ====================
__int64 __fastcall VidCpuGroupIoctlGetProperty(__int64 a1, unsigned int a2, __int64 a3)
{
  int CpuGroupProperty; // ebx

  if ( (int)VidSidServiceCheck() >= 0 )
  {
    CpuGroupProperty = WinHvGetCpuGroupProperty(a1, a2, a3);
    if ( CpuGroupProperty < 0 )
      VidTraceErrorStatusInternal0();
  }
  else
  {
    CpuGroupProperty = -1073741727;
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)CpuGroupProperty;
}

// ==================== 0x140061ca8: VidCpuGroupIoctlSetAffinity ====================
__int64 __fastcall VidCpuGroupIoctlSetAffinity(__int64 a1, unsigned int a2, const void *a3)
{
  __int64 v4; // r14
  void *Pool2; // rdi
  int v7; // ebx

  v4 = a2;
  Pool2 = nullptr;
  if ( a2 - 1 > 0x7FF )
  {
    v7 = -1073741811;
    VidTraceErrorStatusInternal0();
  }
  else if ( (int)VidSidServiceCheck() >= 0 )
  {
    Pool2 = (void *)ExAllocatePool2(65, 4 * v4, 1917084758);
    if ( Pool2 != nullptr )
    {
      if ( 4 * v4 != 0 && ((unsigned __int8)a3 & 7) != 0 )
        ExRaiseDatatypeMisalignment();
      memmove(Pool2, a3, 4 * v4);
      v7 = WinHvSetCpuGroupAffinity(a1, (unsigned int)v4, Pool2);
      if ( v7 < 0 )
        VidTraceErrorStatusInternal0();
    }
    else
    {
      v7 = -1073741670;
      VidTraceErrorStatusInternal0();
    }
  }
  else
  {
    v7 = -1073741727;
    VidTraceErrorStatusInternal0();
  }
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x72446456u);
  return (unsigned int)v7;
}

// ==================== 0x140061e50: VidCpuGroupIoctlSetProperty ====================
__int64 __fastcall VidCpuGroupIoctlSetProperty(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // ebx

  if ( (int)VidSidServiceCheck() >= 0 )
  {
    v6 = WinHvSetCpuGroupProperty(a1, a2, a3);
    if ( v6 < 0 )
      VidTraceErrorStatusInternal0();
  }
  else
  {
    v6 = -1073741727;
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)v6;
}

// ==================== 0x1400655a0: VidHandlerIoctlCpuidRegister ====================
__int64 __fastcall VidHandlerIoctlCpuidRegister(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  int v6; // r14d
  int v8; // eax
  __int64 v9; // rbx
  unsigned int v10; // esi
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  *a4 = -1;
  v6 = a2;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdq(WPP_GLOBAL_Control->AttachedDevice, a2, &WPP_952ee9188d5a39727e401eba79d1d6cb_Traceguids, a1, a2, a3);
  }
  VidObjectLockAcquireExclusive(a1);
  v8 = VidHandlerpEntryAllocate(a1, &v12);
  v9 = v12;
  v10 = v8;
  if ( v8 < 0
    || (*(_DWORD *)(v12 + 112) = 3,
        *(_DWORD *)(v9 + 116) = v6,
        *(_QWORD *)(v9 + 128) = a3,
        ((v10 = VidHandlerpCpuidRegisterEntry(a1, v9)) & 0x80000000) != 0) )
  {
    if ( v9 != 0 )
      VidHandlerpEntryDeallocate(a1, v9);
  }
  else
  {
    v10 = 0;
    *a4 = *(_QWORD *)(v9 + 96);
  }
  VidObjectLockRelease(a1);
  return v10;
}

// ==================== 0x140065690: VidHandlerIoctlExceptionRegister ====================
__int64 __fastcall VidHandlerIoctlExceptionRegister(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  char v8; // r14
  int v9; // eax
  __int64 v10; // rbx
  unsigned int v11; // esi
  __int64 v13; // [rsp+60h] [rbp+8h] BYREF

  v5 = a5;
  v13 = 0;
  v8 = a2;
  *a5 = -1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qdDq(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a1, (unsigned __int8)a2, a3, a4);
  }
  VidObjectLockAcquireExclusive(a1);
  v9 = VidHandlerpEntryAllocate(a1, &v13);
  v10 = v13;
  v11 = v9;
  if ( v9 < 0
    || (*(_DWORD *)(v13 + 112) = 0,
        *(_BYTE *)(v10 + 116) = v8,
        *(_QWORD *)(v10 + 128) = a4,
        ((v11 = VidHandlerpExceptionRegisterEntry(a1, v10)) & 0x80000000) != 0) )
  {
    if ( v10 != 0 )
      VidHandlerpEntryDeallocate(a1, v10);
  }
  else
  {
    v11 = 0;
    *v5 = *(_QWORD *)(v10 + 96);
  }
  VidObjectLockRelease(a1);
  return v11;
}

// ==================== 0x140065780: VidHandlerIoctlHypervisorRestartRegister ====================
__int64 __fastcall VidHandlerIoctlHypervisorRestartRegister(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  *a4 = -1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qDq(WPP_GLOBAL_Control->AttachedDevice, 15, a2, a1, a2, a3);
  }
  VidObjectLockAcquireExclusive(a1);
  v7 = VidHandlerpEntryAllocate(a1, &v11);
  v8 = v11;
  v9 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v11 + 112) = 6;
    *(_QWORD *)(v8 + 128) = a3;
    if ( *(_BYTE *)(a1 + 2929) == 0xFF )
    {
      *(_BYTE *)(a1 + 2929) = (v8 - *(_QWORD *)(a1 + 2904)) / 0xB0uLL;
      v9 = 0;
      *a4 = *(_QWORD *)(v8 + 96);
      goto LABEL_10;
    }
    v9 = 0xC0370001;
  }
  if ( v8 != 0 )
    VidHandlerpEntryDeallocate(a1, v8);
LABEL_10:
  VidObjectLockRelease(a1);
  return v9;
}

// ==================== 0x140065884: VidHandlerIoctlMsrRegister ====================
__int64 __fastcall VidHandlerIoctlMsrRegister(__int64 a1, char a2, int a3, __int64 a4, _QWORD *a5)
{
  _QWORD *v5; // r15
  int v10; // eax
  __int64 v11; // rbx
  unsigned int v12; // edi
  int v13; // eax
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v5 = a5;
  v15 = 0;
  *a5 = -1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->AttachedDevice, 12, &WPP_952ee9188d5a39727e401eba79d1d6cb_Traceguids, a1, a4);
  }
  VidObjectLockAcquireExclusive(a1);
  v10 = VidHandlerpEntryAllocate(a1, &v15);
  v11 = v15;
  v12 = v10;
  if ( v10 < 0 )
    goto LABEL_13;
  *(_DWORD *)(v15 + 112) = 5;
  *(_BYTE *)(v11 + 116) = a2;
  if ( a2 != 0 )
    *(_DWORD *)(v11 + 120) = a3;
  *(_QWORD *)(v11 + 128) = a4;
  v13 = a2 != 0 ? VidHandlerpMsrAddressRegisterEntry(a1, v11) : VidHandlerpMsrRegisterEntry(a1, v11);
  v12 = v13;
  if ( v13 < 0 )
  {
LABEL_13:
    if ( v11 != 0 )
      VidHandlerpEntryDeallocate(a1, v11);
  }
  else
  {
    v12 = 0;
    *v5 = *(_QWORD *)(v11 + 96);
  }
  VidObjectLockRelease(a1);
  return v12;
}

// ==================== 0x140065990: VidHandlerIoctlTripleFaultRegister ====================
__int64 __fastcall VidHandlerIoctlTripleFaultRegister(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  *a4 = -1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qDq(WPP_GLOBAL_Control->AttachedDevice, 14, a2, a1, a2, a3);
  }
  VidObjectLockAcquireExclusive(a1);
  v7 = VidHandlerpEntryAllocate(a1, &v11);
  v8 = v11;
  v9 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v11 + 112) = 1;
    *(_QWORD *)(v8 + 128) = a3;
    if ( *(_BYTE *)(a1 + 2928) == 0xFF )
    {
      *(_BYTE *)(a1 + 2928) = (v8 - *(_QWORD *)(a1 + 2904)) / 0xB0uLL;
      v9 = 0;
      *a4 = *(_QWORD *)(v8 + 96);
      goto LABEL_10;
    }
    v9 = 0xC0370001;
  }
  if ( v8 != 0 )
    VidHandlerpEntryDeallocate(a1, v8);
LABEL_10:
  VidObjectLockRelease(a1);
  return v9;
}

// ==================== 0x140066014: VidHvMemIoctlAdjustNestedTlbSize ====================
__int64 __fastcall VidHvMemIoctlAdjustNestedTlbSize(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v7; // ecx
  unsigned int v8; // r9d
  unsigned __int64 v9; // rbx
  int v10; // r8d
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF

  v11 = 0;
  if ( (*(_QWORD *)(a1 + 16) & 0x100LL) == 0 )
    return 3221225506LL;
  if ( a3 == 0 )
    return 3221225485LL;
  if ( a2 > 0x40000 )
    return 3221225485LL;
  v7 = *(unsigned __int8 *)(a1 + 1633);
  if ( a3 <= 0 )
    return 3221225485LL;
  v8 = v7 | 0x80000000;
  v9 = (a3 + 511) & 0xFFFFFFFFFFFFFE00uLL;
  v10 = (a3 + 511) & 0xFFFFFE00;
  if ( *(char *)(a1 + 16) < 0 )
    v8 = v7;
  result = VidHvMemDeposit(a1, *(_QWORD *)(a1 + 648), v10, v8, 0, (__int64)&v11, 1);
  if ( (int)result >= 0 )
    return WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 327684, v9 - a3 + a2);
  return result;
}

// ==================== 0x1400660f8: VidHvMemIoctlDeposit ====================
__int64 __fastcall VidHvMemIoctlDeposit(__int64 a1, unsigned __int64 a2, unsigned __int8 a3, __int64 *a4)
{
  unsigned __int64 v5; // rdi
  int v7; // ebx
  unsigned int v8; // ecx
  unsigned int v9; // r14d
  __int64 v10; // r12
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v14; // [rsp+40h] [rbp-79h] BYREF
  __int64 v15; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-69h] BYREF
  char v17[32]; // [rsp+60h] [rbp-59h] BYREF
  char v18[16]; // [rsp+80h] [rbp-39h] BYREF
  char v19[16]; // [rsp+90h] [rbp-29h] BYREF
  __int64 *v20; // [rsp+A0h] [rbp-19h]
  int v21; // [rsp+A8h] [rbp-11h]
  int v22; // [rsp+ACh] [rbp-Dh]
  __int64 *v23; // [rsp+B0h] [rbp-9h]
  int v24; // [rsp+B8h] [rbp-1h]
  int v25; // [rsp+BCh] [rbp+3h]
  unsigned __int64 *v26; // [rsp+C0h] [rbp+7h]
  int v27; // [rsp+C8h] [rbp+Fh]
  int v28; // [rsp+CCh] [rbp+13h]

  *a4 = 0;
  v5 = a2;
  if ( a2 == 0 || (a2 & 0x1FF) != 0 )
  {
    v7 = -1073741584;
    VidTraceErrorStatusInternal0();
  }
  else if ( a3 < *(_BYTE *)(a1 + 1632) )
  {
    v8 = *(unsigned __int8 *)(a3 + a1 + 1633);
    v9 = v8 | 0x80000000;
    if ( *(char *)(a1 + 16) < 0 )
      v9 = v8;
    while ( 1 )
    {
      v14 = 0;
      v10 = 1048064;
      if ( v5 < 0xFFE00 )
        v10 = v5;
      v7 = VidHvMemDeposit(a1, *(_QWORD *)(a1 + 648), v10, v9, 0, (__int64)&v14, 1);
      v11 = *a4;
      if ( v7 < 0 )
        break;
      v12 = v14;
      v5 -= v14;
      *a4 = v11 + v14;
      if ( v12 != v10 || v5 == 0 )
        goto LABEL_17;
    }
    if ( v11 != 0 )
      VidTraceWarningStatusInternal0();
    else
      VidTraceErrorStatusInternal0();
LABEL_17:
    if ( *a4 != 0 )
    {
      if ( v5 != 0 && (unsigned int)dword_1400520E8 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
      {
        tlgCreate1Sz_char(v18, "VidHvMemIoctlDeposit");
        tlgCreate1Sz_char(v19, "onecore\\vm\\vid\\sys\\driver\\vidhvmemorypools.c");
        v22 = 0;
        v25 = 0;
        v28 = 0;
        v20 = &v14;
        v15 = *a4;
        v23 = &v15;
        v26 = &v16;
        v24 = 8;
        v27 = 8;
        LODWORD(v14) = 1137;
        v21 = 4;
        v16 = v5;
        tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E8E4, 0, 0, 7, v17);
      }
      return 0;
    }
  }
  else
  {
    v7 = -1073741583;
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)v7;
}

// ==================== 0x140066448: VidHvMemIoctlTrim ====================
__int64 __fastcall VidHvMemIoctlTrim(__int64 a1, __int64 a2, __int64 a3)
{
  return VidHvMemWithdrawAll(a1, a2, a3);
}

// ==================== 0x140066460: VidHvMemPartitionServicingLowMemCallback ====================
__int64 __fastcall VidHvMemPartitionServicingLowMemCallback(__int64 a1, unsigned __int16 a2, __int64 a3)
{
  __int64 v3; // rbx
  char v5; // r15
  int v6; // edi
  int NodeRequirement; // esi
  _QWORD *v8; // r14
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v12; // [rsp+70h] [rbp+8h] BYREF

  v3 = 0;
  v12 = 0;
  if ( a2 == 115 || (unsigned __int16)(a2 - 131) <= 2u )
  {
    v9 = WinHvHandleInsufficientRootMemory(a2, a3);
    v10 = (_QWORD *)(a1 + 648);
  }
  else
  {
    if ( a2 == 117 || (v5 = 0, a2 == 130) )
      v5 = 1;
    v6 = ((unsigned __int16)(a2 - 129) <= 1u) + 1;
    NodeRequirement = WinHvGetNodeRequirement(a3);
    if ( NodeRequirement == -2147418113 )
    {
      NodeRequirement = *(unsigned __int8 *)(a1 + 1633);
      if ( *(char *)(a1 + 16) >= 0 )
        NodeRequirement |= 0x80000000;
    }
    if ( v6 == 2 && *(char *)(a1 + 16) < 0 && NodeRequirement < 0 )
      v6 = 3;
    v8 = (_QWORD *)(a1 + 648);
    v9 = VidHvMemDeposit(a1, *(_QWORD *)(a1 + 648), 512, NodeRequirement, v5, (__int64)&v12, v6);
    if ( v9 == -1073741670 && v5 != 0 )
      v9 = VidHvMemDeposit(a1, *v8, 4, NodeRequirement, v5, (__int64)&v12, v6);
    v10 = (_QWORD *)(a1 + 648);
    if ( v6 == 2 && v9 == -1073741670 )
    {
      v9 = VidHvMemDeposit(a1, *v8, 512, NodeRequirement | 0x80000000, v5, (__int64)&v12, 3);
      v10 = (_QWORD *)(a1 + 648);
      if ( v9 >= 0 )
        v3 = 4;
    }
  }
  return WinHvSetPartitionProperty(*v10, 327710, v3 | ((unsigned __int64)(unsigned int)~v9 >> 31) | 2);
}

// ==================== 0x140067318: VidHypercallDoorbellIoctlMap ====================
__int64 __fastcall VidHypercallDoorbellIoctlMap(__int64 a1, void *a2, _QWORD *a3)
{
  __int64 v3; // r12
  _QWORD *Pool2; // rdi
  NTSTATUS PartitionProperty; // ebx
  void *CurrentProcess; // r15
  __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD *v12; // rcx
  __int64 v14; // [rsp+40h] [rbp-10h] BYREF
  __int64 v15; // [rsp+90h] [rbp+40h] BYREF
  HANDLE Handle; // [rsp+A8h] [rbp+58h] BYREF

  v3 = a1 + 14800;
  v14 = 0;
  v15 = 0;
  Handle = nullptr;
  Pool2 = nullptr;
  VidLockAcquireExclusive(a1 + 14800);
  if ( (*(_DWORD *)(a1 + 32) & 0x800LL) != 0 )
  {
    if ( VidHypercallDoorbellpFindMapping(a1, a2) != 0 )
    {
      VidTraceErrorInternal0(
        "VidHypercallDoorbellIoctlMap",
        "onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
        290);
      PartitionProperty = -1073741436;
    }
    else
    {
      Pool2 = (_QWORD *)ExAllocatePool2(256, 48, 1917084758);
      if ( Pool2 != nullptr )
      {
        CurrentProcess = (void *)PsGetCurrentProcess();
        PartitionProperty = ObOpenObjectByPointer(
                              CurrentProcess,
                              0x200u,
                              nullptr,
                              0x1FFFFFu,
                              (POBJECT_TYPE)PsProcessType,
                              0,
                              &Handle);
        if ( PartitionProperty >= 0 )
        {
          PartitionProperty = WinHvGetPartitionProperty(*(_QWORD *)(a1 + 648), 327698, &v14);
          if ( PartitionProperty >= 0 )
          {
            if ( (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0 && (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 )
              (*(void (__fastcall **)(void *))(qword_1400526A8 + 136))(CurrentProcess);
            PartitionProperty = VidHypercallDoorbellpMapPhysicalPagesToUserModeForExecute(v14, v10, &v15);
            if ( PartitionProperty >= 0 )
            {
              ObfReferenceObjectWithTag(a2, 0x72446456u);
              Pool2[2] = a2;
              Pool2[4] = Handle;
              Handle = nullptr;
              Pool2[5] = CurrentProcess;
              Pool2[3] = v15;
              v11 = v15;
              v15 = 0;
              *a3 = v11;
              v12 = *(_QWORD **)(a1 + 14816);
              if ( *v12 != a1 + 14808 )
                __fastfail(3u);
              *Pool2 = a1 + 14808;
              Pool2[1] = v12;
              *v12 = Pool2;
              *(_QWORD *)(a1 + 14816) = Pool2;
              Pool2 = nullptr;
              PartitionProperty = 0;
            }
            else
            {
              VidTraceErrorInternal0(
                "VidHypercallDoorbellIoctlMap",
                "onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
                360);
            }
          }
          else
          {
            VidTraceErrorInternal0(
              "VidHypercallDoorbellIoctlMap",
              "onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
              331);
          }
        }
        else
        {
          VidTraceErrorInternal0(
            "VidHypercallDoorbellIoctlMap",
            "onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
            318);
        }
      }
      else
      {
        VidTraceErrorInternal0(
          "VidHypercallDoorbellIoctlMap",
          "onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
          298);
        PartitionProperty = -1073741670;
      }
    }
  }
  else
  {
    VidTraceErrorInternal0("VidHypercallDoorbellIoctlMap", "onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c", 280);
    PartitionProperty = -1073741811;
  }
  if ( Handle != nullptr )
    ZwClose(Handle);
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x72446456u);
  VidLockRelease(v3);
  if ( PartitionProperty < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidHypercallDoorbellIoctlMap",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidhypercalldoorbell.c",
      391,
      (unsigned int)PartitionProperty,
      a1 + 656);
  return (unsigned int)PartitionProperty;
}

// ==================== 0x140067888: VidKmIfCreate ====================
__int64 __fastcall VidKmIfCreate(__int64 a1)
{
  int v1; // ebx
  _DWORD v3[2]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v4; // [rsp+28h] [rbp-D8h]
  GUID *v5; // [rsp+30h] [rbp-D0h]
  __int64 v6; // [rsp+38h] [rbp-C8h]
  __int64 (__fastcall *v7)(); // [rsp+40h] [rbp-C0h]
  __int64 v8; // [rsp+48h] [rbp-B8h]
  _QWORD v9[32]; // [rsp+50h] [rbp-B0h] BYREF

  v9[1] = 0;
  v9[5] = VidKmIfCreateMbSpecifyParentGpas;
  v3[1] = 0;
  v9[6] = VidKmIfSetMbClientContext;
  v6 = 0;
  v9[7] = VidKmIfSetMbClientNotifications;
  v9[8] = VidKmIfDestroyMb;
  v8 = 0;
  v9[4] = &VidKmIfGetPartitionInformation;
  v9[3] = VidKmIfInterfaceDereference;
  v9[2] = VidKmIfInterfaceReference;
  v9[9] = VidKmIfGpaLockAcquire;
  v9[10] = VidKmIfGpaLockGetRequestSize;
  v9[11] = VidKmIfGpaLockCancel;
  v9[12] = VidKmIfGpaLockRelease;
  v9[13] = VidKmIfGetNumaNodeMap;
  v9[14] = VidKmIfCreateMbGpaRange;
  v9[15] = VidKmIfDestroyGpaRange;
  v9[16] = VidKmIfGetVaBackingProcess;
  v9[17] = VsmmVaGpaRangeKmifCreate;
  v9[18] = VsmmPhuKmifItemRegister;
  v9[19] = VsmmPhuKmifItemUnregister;
  v9[20] = VsmmPhuKmifItemLookup;
  v9[21] = VsmmPhuKmifItemMarkReady;
  v9[22] = VsmmPhuKmifItemMarkUnready;
  v9[23] = VsmmPhuKmifPersistGpaRange;
  v9[24] = VsmmPhuKmifPersistMemoryBlock;
  v9[25] = VidKmIfRestoreMbGpaRange;
  v9[26] = VidKmIfRestoreMb;
  v9[27] = VidKmIfRegisterSynicEventCallback;
  v9[28] = VsmmPhuKmifItemGetData;
  v9[29] = VsmmPhuKmifItemSetData;
  v9[30] = VidKmifDdaReference;
  v9[31] = VidKmifDdaDereference;
  v4 = v9;
  v5 = &GUID_VID_VSMM_INTERFACE;
  v7 = VidKmIfpEvtProcessQueryInterfaceRequest;
  v9[0] = 17301760;
  v3[0] = 48;
  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _DWORD *))(WdfFunctions_01015 + 1824))(
         WdfDriverGlobals,
         a1,
         v3);
  if ( v1 < 0 )
    VidTraceErrorStatusInternal0();
  return (unsigned int)v1;
}

// ==================== 0x140068178: VidPartitionIoctlChangeLifeState ====================
__int64 __fastcall VidPartitionIoctlChangeLifeState(__int64 a1)
{
  if ( ((*(_DWORD *)(a1 + 32) >> 5) & 0xF) == 1 )
    return VsmmSvcPartitionChangeLifeState();
  if ( ((*(_DWORD *)(a1 + 32) >> 5) & 0xF) == 2
    || ((*(_DWORD *)(a1 + 32) >> 5) & 0xF) == 3
    || (unsigned __int64)((*(_DWORD *)(a1 + 32) >> 5) & 0xF) - 14 < 2 )
  {
    return VsmmHwIsoPartitionChangeLifeState();
  }
  return 3221225659LL;
}

// ==================== 0x1400681c4: VidPartitionIoctlDetach ====================
__int64 __fastcall VidPartitionIoctlDetach(__int64 a1)
{
  unsigned int v2; // edi

  VidObjectLockAcquireExclusive(a1);
  VidObjectLockAcquireExclusive(a1 + 3272);
  if ( *(_DWORD *)(a1 + 12384) == 2 && *(_DWORD *)(a1 + 12388) == 2 && (v2 = 0, *(_BYTE *)(a1 + 12409) == 0) )
  {
    *(_BYTE *)(a1 + 12409) = 1;
  }
  else
  {
    v2 = 0xC0000184;
    VidTraceErrorStatusInternal0();
  }
  VidObjectLockRelease(a1 + 3272);
  VidObjectLockRelease(a1);
  return v2;
}

// ==================== 0x14006825c: VidPartitionIoctlFrequencyCapSet ====================
__int64 __fastcall VidPartitionIoctlFrequencyCapSet(__int64 a1, int a2)
{
  char v4; // r14
  __int64 v5; // rsi
  __int64 v6; // r15
  NTSTATUS Support; // ebx
  __int64 v8; // r8
  void *v9; // rdx
  ULONG OutputBufferLength; // [rsp+20h] [rbp-E0h]
  char v12[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v13; // [rsp+34h] [rbp-CCh] BYREF
  NTSTATUS v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 OutputBuffer; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 InputBuffer; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h]
  char v19[32]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-70h] BYREF
  int *v22; // [rsp+A0h] [rbp-60h]
  __int64 v23; // [rsp+A8h] [rbp-58h]
  __int64 *v24; // [rsp+B0h] [rbp-50h]
  __int64 v25; // [rsp+B8h] [rbp-48h]
  NTSTATUS *v26; // [rsp+C0h] [rbp-40h]
  __int64 v27; // [rsp+C8h] [rbp-38h]
  int *v28; // [rsp+D0h] [rbp-30h]
  __int64 v29; // [rsp+D8h] [rbp-28h]
  __int64 *p_OutputBuffer; // [rsp+E0h] [rbp-20h]
  __int64 v31; // [rsp+E8h] [rbp-18h]
  __int64 *p_InputBuffer; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]

  v12[0] = 0;
  v4 = 0;
  v5 = 0;
  if ( a1 != 0 )
  {
    VidObjectLockAcquireShared(a1);
    v6 = *(_QWORD *)(a1 + 648);
    v4 = 1;
  }
  else
  {
    v6 = -1;
  }
  Support = VidCppcQuerySupport(v12);
  if ( Support < 0 )
    goto LABEL_9;
  if ( v12[0] == 0 )
  {
    Support = -1073741637;
    VidTraceErrorStatusInternal0();
    goto LABEL_10;
  }
  InputBuffer = 70;
  OutputBuffer = 0;
  v18 = a2;
  Support = ZwPowerInformation(SystemPowerStateLogging|0x40, &InputBuffer, 0xCu, &OutputBuffer, 8u);
  if ( Support < 0 || (v5 = OutputBuffer, (Support = WinHvSetPartitionProperty(v6, 327699, OutputBuffer)) < 0) )
LABEL_9:
    VidTraceErrorStatusInternal0();
LABEL_10:
  if ( v4 != 0 )
    VidObjectLockRelease(a1);
  if ( a1 != 0 )
  {
    if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v20, "VidPartitionIoctlFrequencyCapSet");
      tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
      v13 = 289;
      v22 = &v13;
      v9 = &unk_14003EE7F;
      v16 = *(_QWORD *)(a1 + 648);
      v24 = &v16;
      v26 = (NTSTATUS *)(a1 + 656);
      v28 = &v14;
      p_OutputBuffer = &OutputBuffer;
      p_InputBuffer = &InputBuffer;
      OutputBufferLength = 10;
      v27 = 16;
      LODWORD(OutputBuffer) = a2;
      v31 = v8;
      InputBuffer = v5;
      v33 = 8;
LABEL_19:
      v23 = v8;
      v29 = v8;
      v25 = 8;
      v14 = Support;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v9, 0, 0, OutputBufferLength, v19);
    }
  }
  else if ( (unsigned int)dword_1400520E8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v20, "VidPartitionIoctlFrequencyCapSet");
    tlgCreate1Sz_char(v21, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
    LODWORD(OutputBuffer) = 299;
    v22 = (int *)&OutputBuffer;
    v9 = &unk_14003EE08;
    InputBuffer = v6;
    v24 = &InputBuffer;
    v26 = &v14;
    v28 = &v13;
    p_OutputBuffer = &v16;
    OutputBufferLength = 9;
    v27 = v8;
    v13 = a2;
    v16 = v5;
    v31 = 8;
    goto LABEL_19;
  }
  return (unsigned int)Support;
}

// ==================== 0x1400685a0: VidPartitionIoctlFriendlyNameSet ====================
__int64 __fastcall VidPartitionIoctlFriendlyNameSet(__int64 a1, const wchar_t *a2)
{
  NTSTATUS v4; // ebx
  __int16 v5; // r14
  size_t v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r11
  __m128i v10[2]; // [rsp+20h] [rbp-28h] BYREF
  size_t cbToCopy; // [rsp+60h] [rbp+18h] BYREF

  cbToCopy = 0;
  v4 = RtlStringCbLengthW(a2, 0x200u, &cbToCopy);
  if ( v4 >= 0 )
  {
    VidObjectLockAcquireExclusive(a1);
    v5 = cbToCopy;
    v6 = cbToCopy;
    *(_OWORD *)(a1 + 120) = 0;
    v4 = RtlStringCbCopyNW((NTSTRSAFE_PWSTR)(a1 + 136), 0x200u, a2, v6);
    if ( v4 >= 0 )
    {
      *(_QWORD *)(v8 + 8) = a1 + 136;
      *(_WORD *)v8 = v5;
      *(_WORD *)(v8 + 2) = 512;
      v10[0] = *(__m128i *)(a1 + 656);
      VidTraceRoutineGuidWithString(v7, (ULONGLONG)v10, v8);
    }
    else
    {
      VidTraceErrorStatusInternal0();
    }
    VidObjectLockRelease(a1);
  }
  else
  {
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)v4;
}

// ==================== 0x1400686a4: VidPartitionIoctlGetIsolationLuid ====================
__int64 __fastcall VidPartitionIoctlGetIsolationLuid(__int64 a1)
{
  if ( (*(_DWORD *)(a1 + 32) & 0x1E0) == 0x20 )
    return VsmmSvcPartitionGetLuid();
  else
    return 3221225659LL;
}

// ==================== 0x1400686d0: VidPartitionIoctlQueryInformation ====================
__int64 __fastcall VidPartitionIoctlQueryInformation(__int64 a1, int a2, int a3, int a4, _QWORD *a5, _DWORD *a6)
{
  int MemoryHostingHandle; // ebx

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        MemoryHostingHandle = -1073741811;
        VidTraceErrorStatusInternal0();
LABEL_17:
        VidTraceErrorStatusPartitionInternal0(
          (__int64)"VidPartitionIoctlQueryInformation",
          (__int64)"onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
          4195,
          (unsigned int)MemoryHostingHandle,
          a1 + 656);
        return (unsigned int)MemoryHostingHandle;
      }
      MemoryHostingHandle = VsmmProcessQueryMemoryHostingHandle(a1, a3, a4, (_DWORD)a5, *a6, (__int64)a6);
      if ( MemoryHostingHandle < 0 )
      {
        VidTraceErrorStatusInternal0();
        goto LABEL_17;
      }
    }
    else
    {
      if ( *a6 < 8u )
      {
        *a6 = 8;
        MemoryHostingHandle = -1073741789;
        VidTraceErrorInternal0(
          "VidPartitionIoctlQueryInformation",
          "onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
          4149);
        goto LABEL_17;
      }
      if ( ((*(_DWORD *)(a1 + 32) >> 3) & 3) != 0 )
      {
        if ( ((*(_DWORD *)(a1 + 32) >> 3) & 3) == 1 )
        {
          *a5 = 512;
        }
        else if ( ((*(_DWORD *)(a1 + 32) >> 3) & 3) == 2 )
        {
          *a5 = 0x40000;
        }
      }
      else
      {
        *a5 = 1;
      }
      *a6 = 8;
      return 0;
    }
  }
  else
  {
    MemoryHostingHandle = VsmmNumaQueryNodeDistanceMatrix(a1, a3, a4, (_DWORD)a5, (__int64)a6);
    if ( MemoryHostingHandle < 0 )
      goto LABEL_17;
  }
  return (unsigned int)MemoryHostingHandle;
}

// ==================== 0x140068838: VidPartitionIoctlReset ====================
__int64 __fastcall VidPartitionIoctlReset(__int64 a1, char a2)
{
  char v2; // r14
  char v3; // r12
  int v6; // edi
  unsigned int i; // edi
  __int64 v8; // rdx
  unsigned __int8 v9; // dl
  __int64 PartitionVtlInfo; // rax
  char v11; // dl
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD v16[4]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v17; // [rsp+50h] [rbp-48h]

  v2 = 0;
  v3 = 0;
  v17 = 0;
  memset(v16, 0, sizeof(v16));
  if ( VidVpGlobalSuspendBegin(a1) == 0 || (v2 = 1, _InterlockedExchange((volatile __int32 *)(a1 + 12216), 1) != 0) )
  {
    v6 = -1073741811;
    VidTraceErrorStatusInternal0();
    goto LABEL_35;
  }
  v3 = 1;
  VsmmEpfPartitionReset(a1);
  VidObjectLockAcquireExclusive(a1);
  for ( i = 0; i < *(_DWORD *)(a1 + 2728); ++i )
    VidXSchedulerVpEnlightenmentTeardown(*(_QWORD *)(a1 + 2736) + 2432LL * i);
  v6 = VsmmDmScrub(a1);
  if ( v6 >= 0 )
  {
    LOBYTE(v8) = a2;
    v6 = VsmmPartitionZeroMemory(a1, v8);
    if ( v6 >= 0 )
    {
      v6 = VsmmVaGpaRangePartitionReset(a1);
      if ( v6 >= 0 && (*(_BYTE *)(a1 + 12600) == 0 || (v6 = VsmmSvcPartitionTerminate(a1)) >= 0) )
      {
        VidNumaSetGroupAffinity(a1, 0, v16);
        VidObjectLockAcquireExclusive(a1 + 3272);
        VsmmGmatPartitionReset(a1);
        if ( (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 )
        {
          v6 = VsmmSgxResetMemoryBlocks(a1, 0);
          if ( v6 < 0 )
            goto LABEL_31;
        }
        if ( (*(_BYTE *)(a1 + 16) & 8) != 0 )
        {
          *(_QWORD *)(a1 + 12528) = 1;
          v9 = 1;
          do
          {
            PartitionVtlInfo = VsmmVsmpGetPartitionVtlInfo(a1, v9);
            v9 = v11 + 1;
            *(_OWORD *)PartitionVtlInfo = 0;
            *(_QWORD *)(PartitionVtlInfo + 16) = 0;
          }
          while ( v9 < 3u );
        }
        if ( *(_BYTE *)(a1 + 12600) != 0 )
        {
          VsmmSvcpCallChangePartitionState(*(_QWORD *)(a1 + 648), 3, 0);
        }
        else
        {
          v12 = *(_QWORD *)(a1 + 32);
          if ( ((1 << ((v12 >> 5) & 0xF)) & 0xC00C) != 0 || (v12 & 0x3000) == 0x1000 )
            VsmmHwIsoPartitionTeardown(a1);
        }
        v6 = WinHvScrubPartition(*(_QWORD *)(a1 + 648));
        if ( v6 < 0 )
          goto LABEL_31;
        v13 = *(_QWORD *)(a1 + 32);
        v14 = (v13 >> 5) & 0xF;
        if ( v14 == 1 )
        {
          if ( *(_BYTE *)(a1 + 12600) != 0 )
          {
            v6 = VsmmSvcPartitionCompleteReset(a1);
            if ( v6 < 0 )
            {
LABEL_31:
              VidTraceErrorStatusInternal0();
LABEL_33:
              VidObjectLockRelease(a1 + 3272);
              goto LABEL_34;
            }
          }
        }
        else if ( ((1 << v14) & 0xC00C) != 0 || (v13 & 0x3000) == 0x1000 )
        {
          v6 = VsmmHwIsoPartitionSetup(a1);
          if ( v6 < 0 )
            goto LABEL_31;
        }
        VsmmHostAccessPartitionReset(a1);
        goto LABEL_33;
      }
    }
  }
  VidTraceErrorStatusInternal0();
LABEL_34:
  VidObjectLockRelease(a1);
LABEL_35:
  VidNumaRevertGroupAffinity(v16);
  if ( v3 != 0 )
    *(_DWORD *)(a1 + 12216) = 0;
  if ( v2 != 0 )
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2744));
  if ( v6 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidPartitionIoctlReset",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
      1067,
      (unsigned int)v6,
      a1 + 656);
  return (unsigned int)v6;
}

// ==================== 0x140068bd8: VidPartitionIoctlRestore ====================
__int64 __fastcall VidPartitionIoctlRestore(__int64 a1, int a2, const void *a3, unsigned int a4)
{
  size_t *v6; // rdi
  int v7; // ebx
  size_t v8; // rsi
  size_t *Pool2; // rax
  int v10; // ebx
  __int64 v11; // r8
  size_t v12; // rdx
  size_t v13; // rax

  v6 = nullptr;
  if ( (a2 & 0xFFFFFFFB) != 0 )
    goto LABEL_15;
  v7 = a2 & 4;
  if ( a1 != 0 )
  {
    if ( (a2 & 4) != 0 )
      goto LABEL_15;
  }
  else if ( (a2 & 4) == 0 )
  {
LABEL_15:
    v10 = -1073741811;
    VidTraceErrorStatusInternal0();
    goto LABEL_22;
  }
  if ( a3 == nullptr || a4 < 0x18 )
    goto LABEL_15;
  v8 = a4;
  Pool2 = (size_t *)ExAllocatePool2(65, a4, 1917084758);
  v6 = Pool2;
  if ( Pool2 == nullptr )
  {
    v10 = -1073741670;
    VidTraceErrorStatusInternal0();
    goto LABEL_22;
  }
  memmove(Pool2, a3, v8);
  if ( v7 != 0 && v6[1] > v8 )
    goto LABEL_15;
  v12 = v6[2];
  if ( v12 > v8 )
    goto LABEL_15;
  if ( *v6 < 0x18 || (v13 = v6[1], *v6 > v13) || v13 > v12 )
  {
    v10 = -1070137305;
    VidTraceErrorStatusInternal0();
  }
  else
  {
    LOBYTE(v11) = v7 != 0;
    v10 = VidSaveRestoreSetPartitionState(a1, v6, v11);
    if ( v10 < 0 )
      VidTraceErrorStatusInternal0();
  }
LABEL_22:
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0x72446456u);
  if ( a1 != 0 )
  {
    if ( v10 < 0 )
      VidTraceErrorStatusPartitionInternal0(
        (__int64)"VidPartitionIoctlRestore",
        (__int64)"onecore\\vm\\vid\\sys\\driver\\vidpartition.c",
        1257,
        (unsigned int)v10,
        a1 + 656);
  }
  else if ( v10 < 0 )
  {
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)v10;
}

// ==================== 0x140068ecc: VidPartitionTraceAllInfo ====================
void VidPartitionTraceAllInfo()
{
  void *Pool2; // rbx
  __int64 v1; // rax
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0;
  if ( VidDeviceExtension != nullptr )
  {
    Pool2 = (void *)ExAllocatePool2(256, 0x4000, 1917084758);
    if ( Pool2 != nullptr )
    {
      VidObjectLockAcquireShared((__int64)VidDeviceExtension + 104);
      while ( 1 )
      {
        v1 = VidPartitionTableEnumerateById(&v2);
        if ( v1 == 0 )
          break;
        VidPartitionpTraceInfo(v1, Pool2);
      }
      VidObjectLockRelease((__int64)VidDeviceExtension + 104);
      ExFreePoolWithTag(Pool2, 0x72446456u);
    }
    else
    {
      VidTraceErrorStatusInternal0();
    }
  }
}

// ==================== 0x140068f88: VidPartitionpTraceInfo ====================
void __fastcall VidPartitionpTraceInfo(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  unsigned int v5; // ebx
  struct _KPROCESS *v6; // rcx
  HANDLE ProcessId; // rax
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-28h]
  __m128i v10; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( *(_QWORD *)(a1 + 14264) != 0 )
  {
    VidObjectLockAcquireShared(a1);
    v5 = *(_DWORD *)(a1 + 2728);
    if ( v5 != 0 )
    {
      do
      {
        *(_QWORD *)(a2 + 8LL * v2) = PsGetThreadId(*(PETHREAD *)(*(_QWORD *)(a1 + 2736) + 2432LL * v2 + 336));
        ++v2;
        v5 = *(_DWORD *)(a1 + 2728);
      }
      while ( v2 < v5 );
    }
    v6 = *(struct _KPROCESS **)(a1 + 14272);
    v10 = *(__m128i *)(a1 + 656);
    ProcessId = PsGetProcessId(v6);
    v9 = v5;
    VidTraceGuidStringUint64Uint32Uint64ArrayRoutine(
      v8,
      (ULONGLONG)&v10,
      (unsigned __int16 *)(a1 + 120),
      ProcessId,
      v9,
      a2);
    VidObjectLockRelease(a1);
  }
  else
  {
    VidTraceErrorStatusInternal0();
  }
}

// ==================== 0x140069074: VidPartitionTableInsertById ====================
__int64 __fastcall VidPartitionTableInsertById(__int64 a1, __int64 a2)
{
  VidObjectLockAcquireExclusive(a1 + 104);
  LODWORD(a2) = VidPartitionTablepInsertInternal(a1, a2, a1 + 136);
  VidObjectLockRelease(a1 + 104);
  return (unsigned int)a2;
}

// ==================== 0x140069498: VidRegistryCreateSubkey ====================
__int64 __fastcall VidRegistryCreateSubkey(__int64 a1, const WCHAR *a2, unsigned int a3, __int64 a4, _QWORD *a5)
{
  int v7; // ebx
  __int64 v9; // [rsp+50h] [rbp-28h] BYREF
  struct _UNICODE_STRING v10[2]; // [rsp+58h] [rbp-20h] BYREF

  v9 = 0;
  v10[0] = 0;
  RtlInitUnicodeString(v10, a2);
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, struct _UNICODE_STRING *, _QWORD, _DWORD, _QWORD, _QWORD, __int64 *))(WdfFunctions_01015 + 1840))(
         WdfDriverGlobals,
         a1,
         v10,
         a3,
         0,
         0,
         0,
         &v9);
  if ( v7 >= 0 )
  {
    v7 = 0;
    *a5 = v9;
  }
  else
  {
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)v7;
}

// ==================== 0x14006a65c: VidSynicPortPartitionTeardown ====================
void __fastcall VidSynicPortPartitionTeardown(__int64 a1)
{
  void **v1; // rbx
  __int64 v3; // r11
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = -1;
  v1 = (void **)(a1 + 2824);
  while ( VidHandleTableGetNext(v1, &v4) != 0 )
  {
    VidHandleTableFreeEntry(v1, v4);
    VidSynicPortpEntryUnregisterAndFree(a1, v3);
  }
  VidHandleTableUninitialize(v1);
}

// ==================== 0x14006a994: VidTriggerIoctlCreate ====================
__int64 __fastcall VidTriggerIoctlCreate(__int64 a1, _OWORD *a2, _QWORD *a3, HANDLE *a4)
{
  struct _EX_RUNDOWN_REF *Pool2; // rdi
  NTSTATUS v9; // ebx
  HANDLE v10; // rcx
  HANDLE Handle; // [rsp+40h] [rbp-48h] BYREF
  PVOID Object; // [rsp+48h] [rbp-40h] BYREF
  __int64 v14; // [rsp+50h] [rbp-38h] BYREF

  Object = nullptr;
  v14 = 0;
  Handle = nullptr;
  Pool2 = nullptr;
  v9 = VidTriggerpValidateParameters(a2);
  if ( v9 >= 0 )
  {
    Pool2 = (struct _EX_RUNDOWN_REF *)ExAllocatePool2(64, 136, 1917084758);
    if ( Pool2 != nullptr )
    {
      Pool2->Count = *(ULONG_PTR *)(a1 + 648);
      *(_OWORD *)&Pool2[13].Count = *a2;
      *(_OWORD *)&Pool2[15].Count = a2[1];
      ExInitializeRundownProtection(Pool2 + 11);
      KeInitializeDpc((PRKDPC)&Pool2[3], (PKDEFERRED_ROUTINE)VidTriggerpDpcRoutine, Pool2);
      v9 = ExCreateDpcEvent(&Pool2[2], &Object, &Pool2[3]);
      if ( v9 >= 0 )
      {
        v9 = ObOpenObjectByPointer(Object, 0, nullptr, 2u, (POBJECT_TYPE)ExEventObjectType, 0, &Handle);
        if ( v9 >= 0 )
        {
          VidLockAcquireExclusive(a1 + 2896);
          v9 = VidHandleTableAllocateEntry(a1 + 2864, Pool2, &v14);
          if ( v9 >= 0 )
          {
            ExAcquireRundownProtection(Pool2 + 11);
            ExQueueDpcEventWait(Pool2[2].Count, 0);
            VidLockRelease(a1 + 2896);
            v9 = 0;
            *a3 = v14;
            *a4 = Handle;
            return (unsigned int)v9;
          }
          VidTraceErrorInternal0("VidTriggerIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 231);
          VidLockRelease(a1 + 2896);
        }
        else
        {
          VidTraceErrorInternal0("VidTriggerIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 219);
        }
      }
      else
      {
        VidTraceErrorInternal0("VidTriggerIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 205);
      }
    }
    else
    {
      VidTraceErrorInternal0("VidTriggerIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 194);
    }
  }
  else
  {
    VidTraceErrorInternal0("VidTriggerIoctlCreate", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 187);
  }
  v10 = Handle;
  if ( Handle != nullptr )
    ZwClose(Handle);
  if ( Pool2 != nullptr )
    VidTriggerpFree(v10, Pool2);
  if ( v9 < 0 )
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidTriggerIoctlCreate",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidtrigger.c",
      272,
      (unsigned int)v9,
      a1 + 656);
  return (unsigned int)v9;
}

// ==================== 0x14006ac14: VidTriggerIoctlDestroy ====================
__int64 __fastcall VidTriggerIoctlDestroy(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v5; // rsi
  __int64 v6; // rcx
  unsigned int v7; // ebx

  v2 = a1 + 2896;
  VidLockAcquireExclusive(a1 + 2896);
  v5 = VidHandleTableFreeEntry(a1 + 2864, a2);
  VidLockRelease(v2);
  v7 = 0;
  if ( v5 != 0 )
  {
    VidTriggerpDestroy(v6, v5);
  }
  else
  {
    VidTraceErrorInternal0("VidTriggerIoctlDestroy", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 387);
    v7 = 0xC0000225;
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidTriggerIoctlDestroy",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidtrigger.c",
      397,
      3221226021LL,
      a1 + 656);
  }
  return v7;
}

// ==================== 0x14006accc: VidTriggerIoctlUpdateParameters ====================
__int64 __fastcall VidTriggerIoctlUpdateParameters(__int64 a1, __int64 a2, _OWORD *a3)
{
  int v6; // ebx
  __int64 v7; // rcx

  v6 = VidTriggerpValidateParameters(a3);
  if ( v6 < 0 )
  {
    VidTraceErrorInternal0("VidTriggerIoctlUpdateParameters", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 314);
LABEL_9:
    VidTraceErrorStatusPartitionInternal0(
      (__int64)"VidTriggerIoctlUpdateParameters",
      (__int64)"onecore\\vm\\vid\\sys\\driver\\vidtrigger.c",
      349,
      (unsigned int)v6,
      a1 + 656);
    return (unsigned int)v6;
  }
  VidLockAcquireShared(a1 + 2896);
  v7 = VidHandleTableLookupEntry(a1 + 2864, a2);
  if ( v7 != 0 )
  {
    if ( *(_DWORD *)(v7 + 104) == *(_DWORD *)a3 )
    {
      VidTriggerpUpdateParameters(v7, a3);
      v6 = 0;
    }
    else
    {
      v6 = -1073741811;
      VidTraceErrorInternal0("VidTriggerIoctlUpdateParameters", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 335);
    }
  }
  else
  {
    VidTraceErrorInternal0("VidTriggerIoctlUpdateParameters", "onecore\\vm\\vid\\sys\\driver\\vidtrigger.c", 323);
    v6 = -1073741275;
  }
  VidLockRelease(a1 + 2896);
  if ( v6 < 0 )
    goto LABEL_9;
  return (unsigned int)v6;
}

// ==================== 0x14006addc: VidTriggerPartitionTeardown ====================
void __fastcall VidTriggerPartitionTeardown(__int64 a1)
{
  void **v1; // rbx
  __int64 v2; // rcx
  __int64 v3; // r11
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = -1;
  v1 = (void **)(a1 + 2864);
  while ( VidHandleTableGetNext(v1, &v4) != 0 )
  {
    VidHandleTableFreeEntry(v1, v4);
    VidTriggerpDestroy(v2, v3);
  }
  VidHandleTableUninitialize(v1);
}

// ==================== 0x14006bf70: VidStatisticsIoctlDeviceDataMap ====================
__int64 __fastcall VidStatisticsIoctlDeviceDataMap(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  __int64 result; // rax

  result = VidStatisticsDataMap((PFAST_MUTEX)(a1 + 312), a2, 0, a3);
  if ( (int)result >= 0 )
    *a4 = *(_DWORD *)(a1 + 376);
  return result;
}

// ==================== 0x14006bfb0: VidStatisticsIoctlPartitionDataMap ====================
__int64 __fastcall VidStatisticsIoctlPartitionDataMap(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  result = VidStatisticsDataMap((PFAST_MUTEX)(a1 + 1456), 0, (int)a1 + 1528, a2);
  if ( (int)result >= 0 )
    *a3 = *(_DWORD *)(a1 + 1520);
  return result;
}

// ==================== 0x14006bff8: VidStatisticsIoctlPartitionDataUnMap ====================
__int64 __fastcall VidStatisticsIoctlPartitionDataUnMap(struct _FAST_MUTEX *a1)
{
  return VidStatisticsDataUnMap(a1 + 26);
}

// ==================== 0x14006c244: VidInformationIoctlSetSystemInformation ====================
__int64 __fastcall VidInformationIoctlSetSystemInformation(int a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // rcx

  if ( a1 == 4 )
  {
    v5 = 5;
  }
  else
  {
    if ( a1 != 12 || (unsigned int)Feature_Servicing_WHP_ARM64__private_IsEnabledDeviceUsageNoInline() == 0 )
      return 3221225475LL;
    v5 = 9;
  }
  return WinHvSetSystemInformation(v5, a2, a3);
}

// ==================== 0x1400b6420: VidSynicPortCreateEntry ====================
__int64 __fastcall VidSynicPortCreateEntry(
        __int64 a1,
        __int64 a2,
        unsigned __int8 a3,
        char a4,
        unsigned int a5,
        unsigned int *a6,
        HANDLE Handle,
        __int64 a8)
{
  unsigned int v9; // eax
  __int64 Pool2; // rax
  __int64 v11; // r14
  int PortId; // esi
  char v14; // r12
  unsigned int *v15; // rbx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r9
  __int64 v19; // rbx
  unsigned int v20; // ebx
  __int64 v21; // rdx
  _QWORD *v22; // rcx
  __int64 v23; // rax
  int Object; // [rsp+28h] [rbp-C9h]
  int HandleInformation; // [rsp+30h] [rbp-C1h]
  int HandleInformationa; // [rsp+30h] [rbp-C1h]
  unsigned int v28; // [rsp+44h] [rbp-ADh] BYREF
  __int64 v29; // [rsp+48h] [rbp-A9h] BYREF
  __int128 v30; // [rsp+50h] [rbp-A1h] BYREF
  __int64 v31; // [rsp+60h] [rbp-91h]
  __int64 v32; // [rsp+68h] [rbp-89h]
  __int64 v33; // [rsp+70h] [rbp-81h]
  _BYTE v34[32]; // [rsp+80h] [rbp-71h] BYREF
  _BYTE v35[16]; // [rsp+A0h] [rbp-51h] BYREF
  _BYTE v36[16]; // [rsp+B0h] [rbp-41h] BYREF
  unsigned int *v37; // [rsp+C0h] [rbp-31h]
  __int64 v38; // [rsp+C8h] [rbp-29h]
  __int64 *v39; // [rsp+D0h] [rbp-21h]
  __int64 v40; // [rsp+D8h] [rbp-19h]

  v29 = -1;
  v33 = a8;
  v31 = 0;
  v9 = *a6;
  v32 = a2;
  v30 = 0;
  if ( v9 != 2 && v9 != 4 )
  {
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v35, "VidSynicPortCreateEntry");
      tlgCreate1Sz_char(v36, "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c");
      v38 = v18;
      v37 = &v28;
      LODWORD(v29) = *a6;
      v40 = v18;
      v39 = &v29;
      v28 = 165;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F1D1, 0, 0, 6, v34);
    }
    PortId = -1073741637;
    goto LABEL_4;
  }
  v28 = a3 | 0x80000000;
  Pool2 = ExAllocatePool2(65, 40, 1917084758);
  v11 = Pool2;
  if ( Pool2 != 0 )
  {
    v14 = 1;
    *(_DWORD *)Pool2 = *a6;
    if ( ObReferenceObjectByHandleWithTag(
           Handle,
           2u,
           (POBJECT_TYPE)ExEventObjectType,
           1,
           0x72446456u,
           (PVOID *)(Pool2 + 16),
           nullptr) < 0 )
    {
      VidTraceErrorInternal0("VidSynicPortCreateEntry", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 198);
      PortId = -1073741811;
      goto LABEL_14;
    }
    v15 = (unsigned int *)(v11 + 4);
    PortId = WinHvAllocatePortId(v11, v11 + 4);
    if ( PortId < 0 )
    {
      VidTraceErrorInternal0("VidSynicPortCreateEntry", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 209);
      goto LABEL_14;
    }
    v16 = *a6;
    HIDWORD(v30) = -1;
    v31 = 0;
    DWORD2(v30) = *(_DWORD *)(v32 + 16);
    *(_QWORD *)&v30 = v16;
    if ( v16 != 4 )
      WORD1(v31) = 1;
    LOBYTE(HandleInformation) = a4;
    LOBYTE(Object) = 0;
    PortId = WinHvCreatePort(-1, v28, *v15, *(_QWORD *)(a1 + 648), &v30, Object, HandleInformation);
    if ( PortId < 0 )
    {
      VidTraceErrorInternal0("VidSynicPortCreateEntry", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 245);
LABEL_14:
      VidSynicPortpEntryFree(v17, v11);
LABEL_6:
      if ( PortId >= 0 )
        return (unsigned int)PortId;
      goto LABEL_4;
    }
    if ( *a6 == 2 )
    {
      PortId = WinHvSetPortProperty(-1, *v15, 3, 1);
      if ( PortId < 0 )
      {
        VidTraceErrorInternal0("VidSynicPortCreateEntry", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 266);
        goto LABEL_35;
      }
    }
    VidLockAcquireExclusive(a1 + 2856);
    v19 = a1 + 2824;
    PortId = VidHandleTableAllocateEntry((__int64 **)(a1 + 2824), v11, &v29);
    if ( PortId >= 0 )
    {
      if ( *a6 == 4 )
        v20 = *(_DWORD *)(v11 + 4);
      else
        v20 = a5;
      LOBYTE(HandleInformationa) = a4;
      PortId = WinHvConnectPort(*(_QWORD *)(a1 + 648), v28, v20, -1, *(_DWORD *)(v11 + 4), a6, HandleInformationa);
      if ( PortId >= 0 )
      {
        v22 = (_QWORD *)v33;
        v21 = -1;
        v23 = v29;
        v14 = 0;
        *(_DWORD *)(v11 + 8) = v20;
        PortId = 0;
        v11 = 0;
        v19 = a1 + 2824;
        *v22 = v23;
LABEL_32:
        if ( v21 != -1 )
          VidHandleTableFreeEntry(v19, v21);
        VidLockRelease(a1 + 2856);
        if ( v14 == 0 )
        {
LABEL_5:
          if ( v11 == 0 )
            goto LABEL_6;
          goto LABEL_14;
        }
LABEL_35:
        WinHvDeletePort(-1, *(unsigned int *)(v11 + 4));
        goto LABEL_5;
      }
      VidTraceErrorInternal0("VidSynicPortCreateEntry", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 306);
      v19 = a1 + 2824;
    }
    v21 = v29;
    goto LABEL_32;
  }
  VidTraceErrorInternal0("VidSynicPortCreateEntry", "onecore\\vm\\vid\\sys\\driver\\vidsynicport.c", 180);
  PortId = -1073741801;
LABEL_4:
  VidTraceErrorStatusPartitionInternal0(
    (__int64)"VidSynicPortCreateEntry",
    (__int64)"onecore\\vm\\vid\\sys\\driver\\vidsynicport.c",
    340,
    (unsigned int)PortId,
    a1 + 656);
  return (unsigned int)PortId;
}

// ==================== 0x1400babc4: VidThreadCreate ====================
__int64 __fastcall VidThreadCreate(KSTART_ROUTINE *a1, void *a2, void *a3, PVOID *a4, void **a5)
{
  NTSTATUS v6; // ebx
  void *ThreadHandle; // [rsp+40h] [rbp-40h] BYREF
  PVOID Object; // [rsp+48h] [rbp-38h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ThreadHandle = nullptr;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = nullptr;
  *(_QWORD *)&ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  v6 = PsCreateSystemThread(&ThreadHandle, 0x1FFFFFu, &ObjectAttributes, a3, nullptr, a1, a2);
  if ( v6 >= 0 )
  {
    Object = nullptr;
    ObReferenceObjectByHandle(ThreadHandle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, nullptr);
    *a4 = Object;
    if ( a5 != nullptr )
      *a5 = ThreadHandle;
    else
      ZwClose(ThreadHandle);
  }
  return (unsigned int)v6;
}

// ==================== 0x1400bb4a8: VidPartitionIoctlPropertyGet ====================
__int64 __fastcall VidPartitionIoctlPropertyGet(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // si
  unsigned int v5; // edi
  __int64 v7; // rcx
  int PartitionProperty; // edi

  v3 = 0;
  v5 = a2;
  if ( a2 == 327686 )
  {
    PartitionProperty = -1073741811;
    VidTraceErrorStatusInternal0();
  }
  else
  {
    if ( a1 != 0 )
    {
      VidObjectLockAcquireShared(a1);
      v7 = *(_QWORD *)(a1 + 648);
      v3 = 1;
    }
    else
    {
      v7 = -1;
    }
    PartitionProperty = WinHvGetPartitionProperty(v7, v5, a3);
    if ( PartitionProperty < 0 )
      VidTraceErrorStatusInternal0();
    if ( v3 != 0 )
      VidObjectLockRelease(a1);
  }
  return (unsigned int)PartitionProperty;
}

// ==================== 0x1400bbc60: VidPartitionTableInsert ====================
__int64 __fastcall VidPartitionTableInsert(__int64 a1, __int64 a2)
{
  VidObjectLockAcquireExclusive(a1 + 104);
  LODWORD(a2) = VidPartitionTablepInsertInternal(a1, a2, a1 + 120);
  VidObjectLockRelease(a1 + 104);
  return (unsigned int)a2;
}

// ==================== 0x1400bbcb4: VidPartitionTablepLookupInternalById ====================
__int64 __fastcall VidPartitionTablepLookupInternalById(__int64 a1, __int64 a2)
{
  __int64 v2; // rcx
  unsigned __int64 v3; // rbx
  int v4; // edi
  int v5; // eax
  unsigned __int64 v6; // rax
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v8 = a2;
  v2 = a1 + 136;
  v3 = *(_QWORD *)v2;
  if ( (*(_BYTE *)(v2 + 8) & 1) != 0 && v3 != 0 )
    v3 ^= v2;
  v4 = *(_BYTE *)(v2 + 8) & 1;
  while ( v3 != 0 )
  {
    v5 = VidPartitionTablepCompareById(&v8, v3);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
        return (v3 - 56) & -(__int64)(v3 != 0);
      v6 = *(_QWORD *)(v3 + 8);
    }
    else
    {
      v6 = *(_QWORD *)v3;
    }
    if ( v4 != 0 && v6 != 0 )
      v3 ^= v6;
    else
      v3 = v6;
  }
  return (v3 - 56) & -(__int64)(v3 != 0);
}

// ==================== 0x1400bbd38: VidPartitionTablepInsertInternal ====================
__int64 __fastcall VidPartitionTablepInsertInternal(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 *v3; // r9
  unsigned int v4; // edi
  __int64 v5; // r14
  __int64 v8; // rbx
  const void *v9; // r12
  int v10; // esi
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rbp
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // esi
  int v17; // eax
  __int64 v18; // rax
  __int64 v19; // r15
  unsigned __int64 v20; // rbx
  int v21; // esi
  unsigned __int64 v22; // rax
  int (__fastcall *v24)(const void *, __int64); // [rsp+50h] [rbp+8h]

  v3 = (__int64 *)(a1 + 136);
  v4 = 0;
  v5 = a3;
  if ( a3 == a1 + 136 )
  {
    v8 = *v3;
    v9 = (const void *)(a2 + 648);
    v24 = (int (__fastcall *)(const void *, __int64))VidPartitionTablepCompareById;
    if ( (*(_BYTE *)(a1 + 144) & 1) != 0 && v8 != 0 )
      v8 ^= (unsigned __int64)v3;
    v10 = *(_BYTE *)(a1 + 144) & 1;
    while ( v8 != 0 )
    {
      v11 = VidPartitionTablepCompareById(v9, v8);
      if ( v11 >= 0 )
      {
        if ( v11 <= 0 )
          break;
        v12 = *(_QWORD *)(v8 + 8);
      }
      else
      {
        v12 = *(_QWORD *)v8;
      }
      if ( v10 != 0 && v12 != 0 )
        v8 ^= v12;
      else
        v8 = v12;
    }
    v13 = 156;
    v14 = 56;
  }
  else
  {
    v15 = a1 + 120;
    v24 = VidPartitionTablepCompareByGuid;
    v9 = (const void *)(a2 + 656);
    v8 = *(_QWORD *)v15;
    if ( (*(_BYTE *)(v15 + 8) & 1) != 0 && v8 != 0 )
      v8 ^= v15;
    v16 = *(_BYTE *)(v15 + 8) & 1;
    while ( v8 != 0 )
    {
      v17 = VidPartitionTablepCompareByGuid(v9, v8);
      if ( v17 >= 0 )
      {
        if ( v17 <= 0 )
          break;
        v18 = *(_QWORD *)(v8 + 8);
      }
      else
      {
        v18 = *(_QWORD *)v8;
      }
      if ( v16 != 0 && v18 != 0 )
        v8 ^= v18;
      else
        v8 = v18;
    }
    v13 = 152;
    v14 = 80;
  }
  v19 = v14 + a2;
  if ( v8 != 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->AttachedDevice, 10, &WPP_4036b52bb3833a7f825569a8920d0d48_Traceguids);
    }
    return (unsigned int)-1070137336;
  }
  else
  {
    v20 = *(_QWORD *)v5;
    if ( (*(_BYTE *)(v5 + 8) & 1) != 0 && v20 != 0 )
      v20 ^= v5;
    LOBYTE(a3) = 0;
    v21 = *(_BYTE *)(v5 + 8) & 1;
    if ( v20 != 0 )
    {
      while ( 1 )
      {
        if ( ((int (__fastcall *)(const void *, unsigned __int64, __int64))v24)(v9, v20, a3) < 0 )
        {
          v22 = *(_QWORD *)v20;
          if ( v21 != 0 )
          {
            if ( v22 == 0 )
              goto LABEL_51;
            v22 ^= v20;
          }
          if ( v22 == 0 )
          {
LABEL_51:
            LOBYTE(a3) = 0;
            break;
          }
        }
        else
        {
          v22 = *(_QWORD *)(v20 + 8);
          if ( v21 != 0 )
          {
            if ( v22 == 0 )
              goto LABEL_45;
            v22 ^= v20;
          }
          if ( v22 == 0 )
          {
LABEL_45:
            LOBYTE(a3) = 1;
            break;
          }
        }
        v20 = v22;
      }
    }
    RtlRbInsertNodeEx(v5, v20, a3, v19);
    ++*(_DWORD *)(a1 + v13);
  }
  return v4;
}

// ==================== 0x1400bbf30: VidPartitionTablepCompareById ====================
__int64 __fastcall VidPartitionTablepCompareById(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rdx

  v2 = *a1 - *(_QWORD *)(a2 + 592);
  if ( v2 >= 0 )
    return v2 > 0;
  else
    return 0xFFFFFFFFLL;
}

// ==================== 0x1400bcbc0: VidHandlerIoctlUnregister ====================
__int64 __fastcall VidHandlerIoctlUnregister(__int64 a1, __int64 a2)
{
  if ( a2 == -1 || (_BYTE)a2 != 0xFF )
    return VidHandlerUnregister(a1, a2);
  else
    return 3221225485LL;
}

// ==================== 0x1400be7c8: VidPartitionTableIsEmpty ====================
char VidPartitionTableIsEmpty()
{
  _QWORD *v0; // rdi
  char v1; // bl
  __int64 v2; // rax
  __int64 v3; // rax

  v0 = VidDeviceExtension;
  VidObjectLockAcquireShared((__int64)VidDeviceExtension + 104);
  v1 = 1;
  v2 = v0[15];
  if ( (v0[16] & 1) != 0 )
  {
    if ( v2 == 0 )
      goto LABEL_5;
    v2 ^= (unsigned __int64)(v0 + 15);
  }
  if ( v2 != 0 )
  {
LABEL_9:
    v1 = 0;
    goto LABEL_10;
  }
LABEL_5:
  v3 = v0[17];
  if ( (v0[18] & 1) != 0 )
  {
    if ( v3 == 0 )
      goto LABEL_10;
    v3 ^= (unsigned __int64)(v0 + 17);
  }
  if ( v3 != 0 )
    goto LABEL_9;
LABEL_10:
  VidObjectLockRelease((__int64)(v0 + 13));
  return v1;
}

// ==================== 0x1400be914: VidPartitionIoctlPropertySet ====================
__int64 __fastcall VidPartitionIoctlPropertySet(__int64 a1, unsigned __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // rdi
  int v8; // ebx
  __int64 v9; // r9
  char v10; // dl
  char v11; // cl
  bool v12; // zf
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rax

  v3 = -1;
  v4 = 0;
  if ( a1 != 0 )
  {
    VidObjectLockAcquireShared(a1);
    v9 = *(_QWORD *)(a1 + 648);
  }
  else
  {
    if ( (int)VidSidServiceCheck() < 0 )
    {
      v8 = -1073741727;
      VidTraceErrorStatusInternal0();
      return (unsigned int)v8;
    }
    v9 = -1;
  }
  v10 = 0;
  v11 = 0;
  if ( a2 > 0x50013 )
  {
    if ( a2 <= 0x60004 )
    {
      switch ( a2 )
      {
        case 0x50016uLL:
          v3 = 4096;
          goto LABEL_51;
        case 0x50017uLL:
          goto LABEL_16;
        case 0x50018uLL:
          v3 = 8;
          break;
        case 0x5001BuLL:
          v3 = 1025;
          break;
        case 0x5001DuLL:
          if ( a3 >= 0x200 || (_BYTE)a3 != 3 )
          {
            v8 = -1073741811;
            goto LABEL_62;
          }
          break;
        case 0x60003uLL:
          v4 = 8;
          v3 = 255;
          break;
        case 0x60004uLL:
          goto LABEL_51;
        default:
          goto LABEL_61;
      }
      goto LABEL_51;
    }
    if ( a2 != 393225 )
    {
      if ( a2 == 0x80000 || a2 == 524289 )
        goto LABEL_51;
      v13 = a2 - 524544;
      if ( a2 == 524544 )
      {
        v3 = 0;
        goto LABEL_51;
      }
      goto LABEL_45;
    }
LABEL_50:
    v11 = 1;
    goto LABEL_51;
  }
  if ( a2 == 327699 )
    goto LABEL_50;
  if ( a2 > 0x40000 )
  {
    if ( a2 == 327681 )
    {
      v3 = 2;
      goto LABEL_51;
    }
    if ( a2 == 327683 )
      goto LABEL_51;
    if ( a2 == 327694 || (v13 = a2 - 327695, a2 == 327695) )
    {
      v10 = 1;
      goto LABEL_51;
    }
LABEL_45:
    v14 = v13 - 1;
    if ( v14 != 0 )
    {
      v12 = v14 == 1;
LABEL_47:
      if ( !v12 )
        goto LABEL_61;
      goto LABEL_51;
    }
    goto LABEL_51;
  }
  switch ( a2 )
  {
    case 0x40000uLL:
      v4 = 2;
      v3 = 0xFFFF;
      goto LABEL_51;
    case 0x20001uLL:
    case 0x20002uLL:
      v3 = 0x10000;
      goto LABEL_51;
    case 0x20003uLL:
      v4 = 1;
      v3 = 10000;
      goto LABEL_51;
    default:
      break;
  }
  if ( a2 != 131076 )
  {
    if ( a2 != 196611 )
    {
      v12 = a2 == 196613;
      goto LABEL_47;
    }
LABEL_16:
    v3 = 1;
  }
LABEL_51:
  if ( a1 == 0 && v10 == 0 || v11 != 0 && a1 != 0 && (*(_DWORD *)(a1 + 16) & 0x8000LL) == 0 )
  {
    v8 = -1073741790;
    VidTraceErrorStatusInternal0();
    goto LABEL_62;
  }
  if ( a3 >= v4 && a3 <= v3 )
  {
    v8 = WinHvSetPartitionProperty(v9, (unsigned int)a2, a3);
    if ( v8 < 0 )
      VidTraceErrorStatusInternal0();
    goto LABEL_62;
  }
LABEL_61:
  v8 = -1073741811;
  VidTraceErrorStatusInternal0();
LABEL_62:
  if ( a1 != 0 )
    VidObjectLockRelease(a1);
  return (unsigned int)v8;
}

// ==================== 0x1400bee3c: VidHandlerIoctlApicEoiRegister ====================
__int64 __fastcall VidHandlerIoctlApicEoiRegister(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // edi
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  *a4 = -1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qDq(WPP_GLOBAL_Control->AttachedDevice, 16, a2, a1, a2, a3);
  }
  VidObjectLockAcquireExclusive(a1);
  v7 = VidHandlerpEntryAllocate(a1, &v11);
  v8 = v11;
  v9 = v7;
  if ( v7 >= 0 )
  {
    *(_DWORD *)(v11 + 112) = 2;
    *(_QWORD *)(v8 + 128) = a3;
    if ( *(_BYTE *)(a1 + 2930) == 0xFF )
    {
      *(_BYTE *)(a1 + 2930) = (v8 - *(_QWORD *)(a1 + 2904)) / 0xB0uLL;
      v9 = 0;
      *a4 = *(_QWORD *)(v8 + 96);
      goto LABEL_10;
    }
    v9 = 0xC0370001;
  }
  if ( v8 != 0 )
    VidHandlerpEntryDeallocate(a1, v8);
LABEL_10:
  VidObjectLockRelease(a1);
  return v9;
}

// ==================== 0x1400c0ebc: VidSidPartitionCheck ====================
__int64 __fastcall VidSidPartitionCheck(void *Buf2)
{
  __int64 v2; // rcx
  signed int v3; // ebx
  PSID v4; // rbx
  PVOID P; // [rsp+20h] [rbp-28h] BYREF
  _DWORD Buf1[4]; // [rsp+28h] [rbp-20h] BYREF

  P = nullptr;
  if ( (unsigned int)VidCurrentProcessIsAdmin() != 0 )
  {
    v3 = 0;
  }
  else
  {
    v3 = VidCurrentProcessQueryToken(v2, &P);
    if ( v3 >= 0 )
    {
      v4 = *(PSID *)P;
      if ( RtlValidSid(*(PSID *)P) != 0
        && *RtlSubAuthorityCountSid(v4) == 6
        && *RtlSubAuthoritySid(v4, 0) == 83
        && *RtlSubAuthoritySid(v4, 1u) == 1 )
      {
        Buf1[0] = *RtlSubAuthoritySid(v4, 2u);
        Buf1[1] = *RtlSubAuthoritySid(v4, 3u);
        Buf1[2] = *RtlSubAuthoritySid(v4, 4u);
        Buf1[3] = *RtlSubAuthoritySid(v4, 5u);
        v3 = memcmp(Buf1, Buf2, 0x10u) != 0 ? 0xC000000D : 0;
      }
      else
      {
        v3 = -1073741811;
      }
    }
  }
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)v3;
}

// ==================== 0x1400c1370: VidStatisticsIoctlDeviceDataUnMap ====================
__int64 __fastcall VidStatisticsIoctlDeviceDataUnMap(__int64 a1)
{
  return VidStatisticsDataUnMap((PFAST_MUTEX)(a1 + 312));
}

// ==================== 0x1400c150c: VidPartitionIoctlSave ====================
__int64 __fastcall VidPartitionIoctlSave(int a1, int a2, volatile void *a3, _DWORD *a4)
{
  void *Pool2; // rdi
  int PartitionState; // ebx

  Pool2 = nullptr;
  if ( (a2 & 0xFFFFFFFD) != 0 || a3 == nullptr || *a4 < 0x18u )
  {
    PartitionState = -1073741811;
    VidTraceErrorStatusInternal0();
  }
  else
  {
    ProbeForWrite(a3, (unsigned int)*a4, 1u);
    Pool2 = (void *)ExAllocatePool2(65, (unsigned int)*a4, 1917084758);
    if ( Pool2 != nullptr )
    {
      PartitionState = VidSaveRestoreGetPartitionState(a1);
      if ( PartitionState >= 0 )
      {
        ProbeForWrite(a3, (unsigned int)*a4, 1u);
        memmove((void *)a3, Pool2, (unsigned int)*a4);
        PartitionState = 0;
      }
      else
      {
        VidTraceErrorStatusInternal0();
      }
    }
    else
    {
      PartitionState = -1073741670;
      VidTraceErrorStatusInternal0();
    }
  }
  if ( Pool2 != nullptr )
    ExFreePoolWithTag(Pool2, 0x72446456u);
  return (unsigned int)PartitionState;
}

// ==================== 0x1400c1710: VidHandlerIoctlIoPortRegister ====================
__int64 __fastcall VidHandlerIoctlIoPortRegister(
        _QWORD *a1,
        __int64 a2,
        unsigned __int16 a3,
        int a4,
        __int64 a5,
        _QWORD *a6)
{
  _QWORD *v6; // r13
  unsigned __int16 v10; // r15
  int v11; // ebx
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rdi
  int v15; // eax
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  v6 = a6;
  v17 = 0;
  v10 = a2;
  *a6 = -1;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qddDq(WPP_GLOBAL_Control->AttachedDevice, a2, a5, a1, (unsigned __int16)a2, a3, a4, a5);
  }
  VidObjectLockAcquireExclusive((__int64)a1);
  if ( a3 < v10 || (a4 & 0xFFFFFFE0) != 0 || (a4 & 3) == 0 )
  {
    v11 = -1073741811;
  }
  else
  {
    v12 = VidHandlerpEntryAllocate((__int64)a1, &v17);
    v14 = v17;
    v11 = v12;
    if ( v12 < 0 )
      goto LABEL_14;
    *(_DWORD *)(v17 + 112) = 4;
    v15 = a4 | 0x1C;
    *(_WORD *)(v14 + 116) = v10;
    *(_WORD *)(v14 + 118) = a3;
    if ( (a4 & 0x1C) != 0 )
      v15 = a4;
    *(_DWORD *)(v14 + 120) = v15;
    *(_QWORD *)(v14 + 128) = a5;
    v11 = VidHandlerpIoPortRegisterEntry(a1, v14, v13);
    if ( v11 < 0 )
    {
LABEL_14:
      if ( v14 != 0 )
        VidHandlerpEntryDeallocate((__int64)a1, v14);
    }
    else
    {
      v11 = 0;
      *v6 = *(_QWORD *)(v14 + 96);
    }
  }
  VidObjectLockRelease((__int64)a1);
  return (unsigned int)v11;
}

// ==================== 0x1400c2028: VidPartitionTableEnumerateById ====================
__int64 __fastcall VidPartitionTableEnumerateById(_QWORD *a1)
{
  _QWORD *v1; // r8
  _QWORD *v2; // rdx
  __int64 v4; // rax
  _QWORD **v5; // rcx
  _QWORD *i; // r8
  __int64 j; // rdx

  v1 = (_QWORD *)*a1;
  v2 = nullptr;
  if ( *a1 != 0 )
  {
    v5 = (_QWORD **)v1[1];
    if ( v5 != nullptr )
    {
      for ( i = *v5; i != nullptr; i = (_QWORD *)*i )
        v5 = (_QWORD **)i;
      v2 = v5;
    }
    else
    {
      for ( j = v1[2]; ; j = v2[2] )
      {
        v2 = (_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL);
        if ( v2 == nullptr || (_QWORD *)*v2 == v1 )
          break;
        v1 = v2;
      }
    }
  }
  else
  {
    v4 = *((_QWORD *)VidDeviceExtension + 18);
    if ( (v4 & 1) != 0 )
    {
      if ( v4 != 1 )
        v2 = (_QWORD *)(v4 ^ (((unsigned __int64)VidDeviceExtension + 136) | 1));
    }
    else
    {
      v2 = *((_QWORD **)VidDeviceExtension + 18);
    }
  }
  *a1 = v2;
  return (unsigned __int64)(v2 - 7) & -(__int64)(v2 != nullptr);
}

// ==================== 0x1400c20b8: VidSaveRestoreGetPartitionState ====================
__int64 __fastcall VidSaveRestoreGetPartitionState(__int64 a1, __int128 *a2, unsigned int *a3, char a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned int v9; // r10d
  __int128 *v10; // r14
  unsigned int v11; // edi
  void *v12; // r8
  unsigned int v13; // esi
  __int64 v14; // r12
  bool v15; // r15
  __int64 (__fastcall *v16)(__int64, __int128 *, _QWORD, char *); // rax
  int v17; // ebx
  unsigned int v18; // r10d
  size_t Size; // [rsp+30h] [rbp-89h]
  char v21; // [rsp+40h] [rbp-79h]
  char v23; // [rsp+42h] [rbp-77h]
  __int64 v24; // [rsp+44h] [rbp-75h] BYREF
  int v25; // [rsp+4Ch] [rbp-6Dh] BYREF
  unsigned int *v26; // [rsp+50h] [rbp-69h]
  __int128 v27; // [rsp+58h] [rbp-61h] BYREF
  __int64 v28; // [rsp+68h] [rbp-51h]
  char v29[32]; // [rsp+70h] [rbp-49h] BYREF
  char v30[16]; // [rsp+90h] [rbp-29h] BYREF
  char v31[16]; // [rsp+A0h] [rbp-19h] BYREF
  int *v32; // [rsp+B0h] [rbp-9h]
  int v33; // [rsp+B8h] [rbp-1h]
  int v34; // [rsp+BCh] [rbp+3h]
  __int64 *v35; // [rsp+C0h] [rbp+7h]
  int v36; // [rsp+C8h] [rbp+Fh]
  int v37; // [rsp+CCh] [rbp+13h]

  v24 = 0;
  v27 = 0;
  v28 = 0;
  v26 = a3;
  VidObjectLockAcquireShared(a1);
  v9 = *a3;
  v10 = &v27;
  v11 = 24;
  v25 = v9;
  v12 = &VidSaveRestoreItemTable;
  if ( v9 >= 0x18 )
    v10 = a2;
  LOBYTE(v8) = 0;
  v13 = 0;
  v21 = 0;
  v14 = 0;
  *(_QWORD *)v10 = 24;
  v15 = v9 < 0x18;
  *((_QWORD *)v10 + 1) = 24;
  *((_QWORD *)v10 + 2) = 24;
  while ( (unsigned int)v14 < 6 )
  {
    v7 = 3 * v14;
    v23 = *((_BYTE *)&VidSaveRestoreItemTable + 24 * v14 + 4);
    if ( a4 == 0 || *((_BYTE *)&VidSaveRestoreItemTable + 24 * v14 + 4) != 0 )
    {
      v16 = (__int64 (__fastcall *)(__int64, __int128 *, _QWORD, char *))*(&funcs_1400C217E + 3 * v14);
      HIDWORD(v24) = 0;
      v17 = v16(a1, v10, v9, (char *)&v24 + 4);
      v8 = v17 + 0x80000000;
      if ( (int)v8 >= 0 && v17 != -1073741789 )
        goto LABEL_31;
      if ( (*(_BYTE *)(a1 + 40) & 2) == 0 || v23 != 0 )
      {
        LOBYTE(v8) = v21;
      }
      else
      {
        v13 += HIDWORD(v24);
        LOBYTE(v8) = 1;
        v21 = 1;
      }
      v11 += HIDWORD(v24);
      v12 = &VidSaveRestoreItemTable;
      v9 = v25;
      if ( v17 == -1073741789 )
        v15 = true;
    }
    v14 = (unsigned int)(v14 + 1);
  }
  if ( (_BYTE)v8 != 0 )
  {
    LODWORD(v24) = VsmmCryptGetPaddedDataSizeWithHeader(v8, v13);
    v11 += v24 - v13;
    if ( v11 > v18 )
    {
LABEL_20:
      v17 = -1073741789;
LABEL_30:
      *v26 = v11;
      goto LABEL_31;
    }
    LOBYTE(v8) = v21;
  }
  if ( v15 )
    goto LABEL_20;
  if ( (_BYTE)v8 == 0 )
  {
LABEL_29:
    v17 = 0;
    goto LABEL_30;
  }
  LODWORD(Size) = v13;
  v17 = VsmmCryptPackWithHeader(
          a1,
          v7,
          (__int64)v12,
          (__int64)v10 + *((_QWORD *)v10 + 1),
          &v24,
          (char *)v10 + *((_QWORD *)v10 + 1),
          Size);
  if ( v17 >= 0 )
  {
    *((_QWORD *)v10 + 2) += (unsigned int)v24 - (unsigned __int64)v13;
    goto LABEL_29;
  }
  if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v30, "VidSaveRestoreGetPartitionState");
    tlgCreate1Sz_char(v31, "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c");
    v34 = 0;
    v37 = 0;
    v32 = &v25;
    v33 = 4;
    v35 = &v24;
    v36 = 4;
    v25 = 412;
    LODWORD(v24) = v13;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F068, 0, 0, 6, v29);
  }
  if ( v17 == -1073741789 )
    goto LABEL_30;
LABEL_31:
  VidObjectLockRelease(a1);
  return (unsigned int)v17;
}

// ==================== 0x1400c232c: VidParallelCreateWorkerSet ====================
__int64 __fastcall VidParallelCreateWorkerSet(unsigned int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdi
  __int64 result; // rax
  unsigned int v10; // edx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rax

  v7 = 32LL * a1;
  result = ExAllocatePool2(256, ((a3 * a1 + 15) & 0xFFFFFFFFFFFFFFF0uLL) + v7 + 48, 1917084758);
  v10 = 0;
  v11 = result;
  if ( result != 0 )
  {
    *(_QWORD *)result = a4;
    *(_DWORD *)(result + 8) = a1;
    *(_QWORD *)(result + 16) = result + 48;
    *(_QWORD *)(result + 24) = a2;
    *(_QWORD *)(result + 32) = a3;
    *(_QWORD *)(result + 40) = result + v7 + 48;
    if ( a1 != 0 )
    {
      v12 = 0;
      do
      {
        v13 = *(_QWORD *)(v11 + 16);
        *(_DWORD *)(v12 + v13 + 8) = v10++;
        *(_QWORD *)(v12 + v13) = v11;
        v12 += 32;
      }
      while ( v10 < a1 );
    }
    return v11;
  }
  return result;
}

// ==================== 0x1400c23f0: VidSaveRestoreSetPartitionState ====================
__int64 __fastcall VidSaveRestoreSetPartitionState(__int64 a1, __int64 a2, char a3)
{
  void *v6; // rdx
  unsigned int v7; // r14d
  int v8; // ebx
  unsigned int v9; // ecx
  unsigned int v10; // r14d
  __int64 i; // rcx
  __int64 (__fastcall *v12)(__int64, char *, _QWORD); // rax
  unsigned int v14; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v15; // [rsp+34h] [rbp-55h] BYREF
  unsigned int v16; // [rsp+38h] [rbp-51h] BYREF
  char *v17; // [rsp+40h] [rbp-49h] BYREF
  char v18[32]; // [rsp+50h] [rbp-39h] BYREF
  char v19[16]; // [rsp+70h] [rbp-19h] BYREF
  char v20[16]; // [rsp+80h] [rbp-9h] BYREF
  unsigned int *v21; // [rsp+90h] [rbp+7h]
  int v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+9Ch] [rbp+13h]
  unsigned int *v24; // [rsp+A0h] [rbp+17h]
  int v25; // [rsp+A8h] [rbp+1Fh]
  int v26; // [rsp+ACh] [rbp+23h]

  v15 = 0;
  v17 = nullptr;
  v16 = 0;
  if ( a1 != 0 )
  {
    VidObjectLockAcquireExclusive(a1);
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      v6 = (void *)(a2 + *(_QWORD *)(a2 + 8));
      v7 = *(_DWORD *)(a2 + 16) - *(_DWORD *)(a2 + 8);
      v14 = v7;
      v8 = VsmmCryptUnpackWithHeader(a1, v6, &v14, (int)v6, v7, 0);
      if ( v8 < 0 )
      {
        if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
        {
          tlgCreate1Sz_char(v19, "VidSaveRestoreSetPartitionState");
          tlgCreate1Sz_char(v20, "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c");
          v23 = 0;
          v26 = 0;
          v21 = &v16;
          v22 = 4;
          v24 = &v15;
          v25 = 4;
          v16 = 534;
          v15 = v7;
          tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003F023, 0, 0, 6, v18);
        }
LABEL_22:
        VidObjectLockRelease(a1);
        return (unsigned int)v8;
      }
      *(_QWORD *)(a2 + 16) += v14 - (unsigned __int64)v7;
    }
  }
  v9 = 0;
  v10 = *(_DWORD *)(a2 + 8) - *(_DWORD *)a2;
  v14 = 0;
  do
  {
    if ( a3 != 0 && v9 >= v10 )
      break;
    v8 = VidSaveRestorepReadFromStream((char *)a2, v9, &v15, &v17, &v16, &v14);
    if ( v8 < 0 )
      goto LABEL_21;
    for ( i = 0; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= 6 )
        goto LABEL_20;
      if ( *((_DWORD *)&VidSaveRestoreItemTable + 6 * i) == v15 )
        break;
    }
    v12 = (__int64 (__fastcall *)(__int64, char *, _QWORD))*(&funcs_1400C259F + 3 * i);
    if ( v12 == nullptr )
    {
LABEL_20:
      v8 = -1070137304;
      VidTraceErrorInternal0("VidSaveRestoreSetPartitionState", "onecore\\vm\\vid\\sys\\driver\\vidsaverestore.c", 584);
      goto LABEL_21;
    }
    v8 = v12(a1, v17, v16);
    if ( v8 < 0 )
      goto LABEL_21;
    v9 = v14;
  }
  while ( v14 != 0 );
  v8 = 0;
LABEL_21:
  if ( a1 != 0 )
    goto LABEL_22;
  return (unsigned int)v8;
}

// ==================== 0x1400c44a0: VidKmIfGetPartitionInformation ====================
__int64 __fastcall VidKmIfGetPartitionInformation(__int64 a1, __int64 a2, _QWORD *a3, size_t a4)
{
  unsigned __int64 v7; // rbx
  char v8; // dl
  unsigned int v9; // r8d

  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
    && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
  {
    WPP_SF_qqI(WPP_GLOBAL_Control->AttachedDevice, a2, a3, a1, a3, a4);
  }
  v7 = *(_QWORD *)(a2 + 24) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( a4 < 0x18 )
  {
    return (unsigned int)-1073741789;
  }
  else
  {
    memset(a3, 0, a4);
    *a3 = *(_QWORD *)(v7 + 648);
    a3[1] = v7;
    *((_BYTE *)a3 + 16) = *(char *)(v7 + 16) >= 0;
    v8 = *(_BYTE *)(v7 + 14376);
    v9 = 0;
    *((_BYTE *)a3 + 19) = v8 == 0 ? 2 : 0;
    *((_BYTE *)a3 + 17) = v8 != 0;
    *((_BYTE *)a3 + 18) = (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0;
  }
  return v9;
}

// ==================== 0x1400c4ba8: VidPartitionTableLookupAndReference ====================
__int64 __fastcall VidPartitionTableLookupAndReference(__int64 a1, __int64 a2, int a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // r8

  VidObjectLockAcquireShared(a1 + 104);
  v6 = VidPartitionTablepLookupInternalByGuid(a1, a2);
  v7 = v6;
  if ( v6 != 0 )
  {
    if ( (unsigned __int8)VidReferencePartition(v6) != 0 )
    {
      if ( a3 != 0 )
        VidPartitionFileObjectReferenceInc(v7, v8, v9);
    }
    else
    {
      v7 = 0;
    }
  }
  VidObjectLockRelease(a1 + 104);
  return v7;
}

// ==================== 0x1400c4c28: VidPartitionpPrivilegesUpdate ====================
__int64 __fastcall VidPartitionpPrivilegesUpdate(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 v6; // rcx
  int PartitionProperty; // esi
  __int64 v8; // rbx
  int v10; // [rsp+30h] [rbp-79h] BYREF
  int v11; // [rsp+34h] [rbp-75h] BYREF
  __int64 v12; // [rsp+38h] [rbp-71h] BYREF
  __int64 v13; // [rsp+40h] [rbp-69h] BYREF
  char v14[32]; // [rsp+50h] [rbp-59h] BYREF
  char v15[16]; // [rsp+70h] [rbp-39h] BYREF
  char v16[16]; // [rsp+80h] [rbp-29h] BYREF
  int *v17; // [rsp+90h] [rbp-19h]
  __int64 v18; // [rsp+98h] [rbp-11h]
  int *v19; // [rsp+A0h] [rbp-9h]
  __int64 v20; // [rsp+A8h] [rbp-1h]
  __int64 *v21; // [rsp+B0h] [rbp+7h]
  __int64 v22; // [rsp+B8h] [rbp+Fh]

  v6 = *(_QWORD *)(a1 + 648);
  v12 = 0;
  PartitionProperty = WinHvGetPartitionProperty(v6, 0x10000, &v12);
  if ( PartitionProperty >= 0 )
  {
    v8 = v12;
    if ( a2 != nullptr )
      v8 = *a2 | v12;
    if ( a3 != 0 )
      v8 &= ~*(_QWORD *)a3;
    if ( v12 == v8 || (PartitionProperty = WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 0x10000, v8)) >= 0 )
    {
      PartitionProperty = 0;
      if ( a2 != nullptr )
        *a2 = v8;
      if ( a3 != 0 )
      {
        *(_QWORD *)a3 = ~v8;
        *(_WORD *)(a3 + 2) = 0;
        *(_QWORD *)a3 &= 0x7FF9FFFFFFFFFFuLL;
      }
    }
    else if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v15, "VidPartitionpPrivilegesUpdate");
      tlgCreate1Sz_char(v16, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
      v10 = 3932;
      v17 = &v10;
      v18 = 4;
      v19 = &v11;
      v11 = PartitionProperty;
      v21 = &v13;
      v20 = 4;
      v13 = v8;
      v22 = 8;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003E9A7, 0, 0, 7, v14);
    }
  }
  else
  {
    VidTraceErrorStatusInternal0();
  }
  return (unsigned int)PartitionProperty;
}

// ==================== 0x1400c55f4: VidPartitionIoctlSetup ====================
__int64 __fastcall VidPartitionIoctlSetup(__int64 a1, unsigned int *a2)
{
  PVOID v2; // rsi
  char v3; // r14
  unsigned __int64 v4; // rbx
  __int64 v5; // r12
  __int64 v6; // rdi
  __int128 v9; // xmm6
  __int64 v10; // xmm7_8
  __int64 v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // r8
  int v17; // ecx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // rbx
  __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r14
  __int64 v28; // rax
  unsigned __int64 v29; // rdx
  __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // rcx
  __int64 v38; // rdx
  unsigned __int64 v39; // rdx
  unsigned int v40; // edx
  unsigned int v41; // edx
  __int64 v42; // rcx
  int v43; // edx
  __int64 v44; // rax
  __int64 v45; // rdx
  unsigned __int64 v46; // rcx
  unsigned int v47; // eax
  __int64 v48; // r8
  int v49; // ecx
  int v50; // ecx
  int v51; // ecx
  __int16 v52; // dx
  __int64 v53; // rcx
  unsigned int v54; // ecx
  unsigned __int64 v55; // rdx
  __int64 v56; // rcx
  __int16 v57; // r8
  __int64 v58; // rcx
  unsigned int v59; // r9d
  unsigned int v60; // ecx
  int v61; // r9d
  __int64 v62; // r8
  __int64 v63; // rdx
  __int64 v64; // r12
  __int64 v65; // rax
  unsigned __int8 v66; // bl
  __int64 v67; // rsi
  __int64 v68; // rax
  unsigned __int64 v69; // rcx
  int UINT32WithDefault; // eax
  unsigned int v71; // ecx
  __int64 v72; // rdx
  __int64 v73; // r8
  __int64 v74; // rsi
  unsigned int v75; // eax
  __int64 v76; // r8
  void *v77; // rax
  __int64 v78; // r8
  char *v79; // rsi
  __int64 v80; // rax
  __int64 v81; // rcx
  __int64 v82; // rdx
  __int64 v83; // rcx
  __int64 v84; // r8
  void *v85; // rdx
  __int64 v86; // rcx
  bool v87; // zf
  __int64 v88; // rdx
  __int64 v89; // r8
  __int64 v90; // rcx
  __int64 v91; // rcx
  __int64 v92; // r8
  __int64 v93; // rcx
  __int64 v94; // rax
  unsigned __int64 v95; // r8
  __int64 v96; // r14
  unsigned __int64 v97; // rbx
  __int64 v98; // rbx
  int v99; // ebx
  _QWORD *v100; // rsi
  __int64 v101; // rcx
  __int64 v102; // rax
  __int64 v103; // rcx
  int v104; // eax
  __int64 Pool2; // rax
  unsigned int v106; // ebx
  __int64 v107; // rcx
  __int64 v108; // rdx
  int v109; // eax
  void *v110; // rcx
  __int64 v111; // rdx
  __int64 v112; // r8
  __int64 v113; // rcx
  unsigned __int64 v114; // r14
  __int64 v115; // rcx
  char v116; // r9
  int v117; // eax
  int v119; // [rsp+28h] [rbp-E0h]
  char v120; // [rsp+58h] [rbp-B0h]
  PVOID v121; // [rsp+80h] [rbp-88h]
  char v122; // [rsp+88h] [rbp-80h] BYREF
  int v123; // [rsp+8Ch] [rbp-7Ch] BYREF
  int v124; // [rsp+90h] [rbp-78h] BYREF
  char v125; // [rsp+94h] [rbp-74h]
  unsigned int v126; // [rsp+98h] [rbp-70h] BYREF
  int v127; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v128; // [rsp+A4h] [rbp-64h] BYREF
  __int64 v129; // [rsp+A8h] [rbp-60h]
  __int64 v130; // [rsp+B0h] [rbp-58h] BYREF
  int v131; // [rsp+B8h] [rbp-50h] BYREF
  unsigned int v132; // [rsp+BCh] [rbp-4Ch] BYREF
  unsigned __int64 v133; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v134[2]; // [rsp+C8h] [rbp-40h] BYREF
  __m128i v135; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 v136; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v137; // [rsp+F0h] [rbp-18h] BYREF
  __int64 v138; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v139; // [rsp+100h] [rbp-8h] BYREF
  unsigned __int64 v140; // [rsp+108h] [rbp+0h] BYREF
  __m128i v141; // [rsp+118h] [rbp+10h] BYREF
  __int64 v142[4]; // [rsp+128h] [rbp+20h] BYREF
  _QWORD v143[4]; // [rsp+148h] [rbp+40h] BYREF
  __int64 v144; // [rsp+168h] [rbp+60h]
  __int128 v145; // [rsp+170h] [rbp+68h]
  _QWORD v146[4]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v147; // [rsp+1A0h] [rbp+98h]
  _BYTE v148[32]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v149[16]; // [rsp+1C8h] [rbp+C0h] BYREF
  _BYTE v150[16]; // [rsp+1D8h] [rbp+D0h] BYREF
  int *v151; // [rsp+1E8h] [rbp+E0h]
  __int64 v152; // [rsp+1F0h] [rbp+E8h]
  int *v153; // [rsp+1F8h] [rbp+F0h]
  __int64 v154; // [rsp+200h] [rbp+F8h]
  __m128i *v155; // [rsp+208h] [rbp+100h]
  __int64 v156; // [rsp+210h] [rbp+108h]
  __int64 *v157; // [rsp+218h] [rbp+110h]
  __int64 v158; // [rsp+220h] [rbp+118h]
  __int64 v160; // [rsp+230h] [rbp+128h]
  int *v161; // [rsp+238h] [rbp+130h]
  __int64 v162; // [rsp+240h] [rbp+138h]
  unsigned int *v163; // [rsp+248h] [rbp+140h]
  __int64 v164; // [rsp+250h] [rbp+148h]
  __int64 v166; // [rsp+260h] [rbp+158h]
  __m128i *v167; // [rsp+268h] [rbp+160h]
  __int64 v168; // [rsp+270h] [rbp+168h]

  v2 = VidDeviceExtension;
  v147 = 0;
  memset(v146, 0, sizeof(v146));
  v138 = 0;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v125 = 0;
  v6 = 0;
  v130 = 0;
  v133 = 0;
  v134[0] = 0;
  v140 = 0;
  v145 = 0;
  v122 = 0;
  v121 = VidDeviceExtension;
  VidObjectLockAcquireExclusive(a1);
  VidObjectLockAcquireExclusive(a1 + 3272);
  VidRegistryOpenParametersKey(&v138);
  v9 = *(_OWORD *)(a1 + 16);
  v10 = *(_QWORD *)(a1 + 32);
  v144 = v10;
  *(_OWORD *)&v143[2] = v9;
  v129 = v138;
  if ( *(_DWORD *)(a1 + 48) != 0 )
  {
    if ( (a2[8] & 0x800LL) != 0 && *(_BYTE *)(a1 + 12409) != 0 )
    {
      LOBYTE(v4) = 0;
      goto LABEL_76;
    }
    goto LABEL_25;
  }
  *(_QWORD *)(a1 + 40) = 0;
  if ( (*((_QWORD *)a2 + 4) & 0xFFC0000000000000uLL) != 0 )
  {
LABEL_25:
    LODWORD(v5) = -1073741811;
    VidTraceErrorStatusInternal0();
    goto LABEL_76;
  }
  v12 = a2[10];
  if ( (*(_QWORD *)(a1 + 16) & 0x8000) != 0 )
  {
    if ( v12 != 0 )
      goto LABEL_25;
  }
  else if ( v12 - 1 > 0x7FF )
  {
    goto LABEL_25;
  }
  if ( *a2 - 1536 > 0xF900 )
    goto LABEL_25;
  v11 = *(_QWORD *)(a1 + 16);
  v13 = v11;
  if ( (v11 & 0x8000) == 0 && (a2[12842] & 0x30) == 0 )
  {
    v13 = v11 | 0x10;
    *(_QWORD *)(a1 + 16) = v11 | 0x10;
  }
  if ( *((char *)a2 + 32) < 0 )
  {
    v13 &= ~0x10uLL;
    *(_QWORD *)(a1 + 16) = v13;
  }
  v14 = *((_QWORD *)a2 + 4);
  if ( (v14 & 0x40000000) != 0 )
  {
    if ( (a2[12842] & 0x30) != 0 || ((v14 & 0x100000000LL) == 0 || *a2 != 1541) && (int)*a2 < 1543 )
      goto LABEL_25;
    v13 |= 0x20uLL;
    *(_QWORD *)(a1 + 16) = v13;
  }
  if ( _bittest64((const signed __int64 *)a2 + 4, 0x31u) )
  {
    if ( (v13 & 0x20) == 0 )
      goto LABEL_25;
    *(_QWORD *)(a1 + 32) |= 0x4000uLL;
  }
  Feature_VaBackedVsm__private_IsEnabledPreCheck();
  v15 = *(_QWORD *)(a1 + 16) | 0x40LL;
  if ( (*(_QWORD *)(a1 + 16) & 0x30) != 0 )
    v15 = *(_QWORD *)(a1 + 16) | 8LL;
  *(_QWORD *)(a1 + 16) = v15;
  v16 = *((_QWORD *)a2 + 4);
  v135.m128i_i64[0] = *((_QWORD *)&v145 + 1);
  v137 = v145;
  if ( (v15 & 0x8000) == 0 )
  {
    if ( (v16 & 0x200000010000LL) == 0 )
      goto LABEL_44;
LABEL_49:
    LODWORD(v5) = -1073741811;
    VidTraceErrorStatusInternal0();
LABEL_75:
    v2 = v121;
    goto LABEL_76;
  }
  if ( (v16 & 0xFFFED7C9FFFEFF9FuLL) != 0 || *(_OWORD *)(a2 + 12830) != v145 || (a2[12] & 0x180) != 0 )
    goto LABEL_49;
  *(_QWORD *)(a1 + 16) = v15 | 0x200;
  v16 = *((_QWORD *)a2 + 4);
  v17 = *((_DWORD *)VidDeviceExtension + 162);
  v4 = (v16 & 0x200000000LL | 0x10000000uLL) >> 20;
  if ( (v17 & 0x40) != 0 )
    v6 = 1;
  v5 = ((*((_DWORD *)VidDeviceExtension + 162) & 0x40LL) != 0) | 2LL;
  if ( (v17 & 0x40) == 0 )
    v5 = (*((_DWORD *)VidDeviceExtension + 162) & 0x40LL) != 0;
  v130 = v5;
  if ( (v16 & 0x200000000000LL) != 0 )
    v4 |= 0x1000000u;
  if ( (v16 & 0x10000) == 0 )
  {
    v4 |= 0x800u;
    VidOpCtrlLiteBlock((volatile signed __int32 *)(a1 + 14372));
    v16 = *((_QWORD *)a2 + 4);
  }
  v6 |= 0x3FFEuLL;
  v134[0] = v6;
LABEL_44:
  if ( (v16 & 8) != 0 )
  {
    if ( (unsigned int)VidCurrentProcessIsTrusted(a1) == 0 )
    {
      LODWORD(v5) = -1073741790;
      VidTraceErrorStatusInternal0();
LABEL_74:
      LOBYTE(v4) = 0;
      goto LABEL_75;
    }
    *(_QWORD *)(a1 + 40) |= 6uLL;
  }
  if ( (a2[8] & 0x10) != 0 )
    *(_QWORD *)(a1 + 40) |= 2uLL;
  v18 = *((_QWORD *)a2 + 4);
  if ( (v18 & 0x100000000LL) != 0 )
    v4 |= 0x1000u;
  v19 = v4 | 1;
  if ( (v18 & 0x20) == 0 )
    v19 = v4;
  v20 = v19 | 0x4000;
  if ( (v18 & 0x800000000LL) == 0 )
    v20 = v19;
  if ( (v18 & 0x40) != 0 )
  {
    v20 |= 2uLL;
    *(_QWORD *)(a1 + 16) |= 0x100uLL;
  }
  v21 = *((_QWORD *)a2 + 4);
  v22 = v20 | 0x8000;
  v23 = 0x1000000000000LL;
  if ( (v21 & 0x1000000000LL) == 0 )
    v22 = v20;
  v24 = v22 | 0x8000000;
  if ( (v21 & 0x1000000000000LL) == 0 )
    v24 = v22;
  v25 = v24 | 0x10000;
  if ( (v21 & 0x2000000000LL) == 0 )
    v25 = v24;
  v26 = v25 | 0x20000;
  if ( (*((_QWORD *)a2 + 4) & 0x4000000000LL) == 0 )
    v26 = v25;
  v27 = v26 | 0x40000;
  if ( (v21 & 0x8000000000LL) == 0 )
    v27 = v26;
  if ( (*((_QWORD *)a2 + 4) & 0xC0000000000LL) == 0xC0000000000LL || (v21 & 0x480000000000LL) == 0x400000000000LL )
    goto LABEL_72;
  if ( (v21 & 0x40000000000LL) != 0 )
  {
    v27 |= 0x200000uLL;
  }
  else if ( (v21 & 0x80000000000LL) != 0 )
  {
    v27 |= 0x400000uLL;
    if ( (v21 & 0x400000000000LL) != 0 )
      v27 |= 0x2000000uLL;
  }
  v28 = *(_QWORD *)(a1 + 16);
  if ( (v21 & 0x4000000000000LL) != 0 )
  {
    if ( (v28 & 0x20) != 0 )
    {
      v27 |= 0x80000000uLL;
      goto LABEL_92;
    }
LABEL_72:
    LODWORD(v5) = -1073741811;
    VidTraceErrorStatusInternal0();
LABEL_73:
    v3 = 0;
    goto LABEL_74;
  }
LABEL_92:
  if ( (v28 & 0x8000) != 0 || (v21 & 0x100000000000LL) != 0 )
    v27 |= 0x800000uLL;
  if ( (v21 & 0x100) != 0 )
  {
    *(_QWORD *)(a1 + 16) = v28 | 0x200;
    VidOpCtrlLiteBlock((volatile signed __int32 *)(a1 + 14372));
    v29 = ((unsigned __int64)a2[12] >> 2)
        ^ (*(_QWORD *)(a1 + 24)
         ^ ((unsigned __int64)a2[12] >> 2))
        & 0xFFFFFFFFFFFFE1FFuLL;
    *(_QWORD *)(a1 + 24) = v29;
    *(_QWORD *)(a1 + 24) = ((unsigned __int64)a2[12] >> 2)
                         ^ (v29
                          ^ ((unsigned __int64)a2[12] >> 2))
                         & 0xFFFFFFFFFFFE1FFFuLL;
    if ( v129 != 0 )
    {
      v126 = 0;
      if ( (int)VidRegistryQueryUINT32(v129, L"ForceDeferredCommit", &v126) >= 0 && v126 != 0 )
        *(_QWORD *)(a1 + 24) |= 2uLL;
      if ( (int)VidRegistryQueryUINT32(v129, L"ForcePinBackingPages", &v126) >= 0 && v126 != 0 )
        *(_QWORD *)(a1 + 24) |= 1uLL;
      if ( (int)VidRegistryQueryUINT32(v129, L"FaultClusterSizeShift", &v126) >= 0 && v126 < 0x10 )
        *(_QWORD *)(a1 + 24) = ((unsigned __int64)v126 << 9)
                             ^ (*(_QWORD *)(a1 + 24)
                              ^ ((unsigned __int64)v126 << 9))
                             & 0xFFFFFFFFFFFFE1FFuLL;
      if ( (int)VidRegistryQueryUINT32(v129, L"DirectMapFaultClusterSizeShift", &v126) >= 0 && v126 < 0x10 )
        *(_QWORD *)(a1 + 24) = ((unsigned __int64)v126 << 13)
                             ^ (*(_QWORD *)(a1 + 24)
                              ^ ((unsigned __int64)v126 << 13))
                             & 0xFFFFFFFFFFFE1FFFuLL;
    }
  }
  if ( (a2[8] & 0x40000) != 0 )
    *(_QWORD *)(a1 + 24) |= 2uLL;
  if ( (a2[8] & 0x400000) != 0 )
    *(_QWORD *)(a1 + 24) |= 1uLL;
  v30 = *(_QWORD *)(a1 + 16);
  if ( (a2[8] & 0x200LL) != 0 )
  {
    v27 |= 4uLL;
    v30 |= 0x400uLL;
    *(_QWORD *)(a1 + 16) = v30;
  }
  v31 = *((_QWORD *)a2 + 4);
  if ( (v31 & 0x38000000) != 0 )
  {
    if ( (v30 & 0x400) == 0 )
    {
LABEL_164:
      LODWORD(v5) = -1073741811;
      VidTraceErrorStatusInternal0();
      goto LABEL_73;
    }
    v30 &= ~0x800uLL;
    v32 = v30 | (v31 >> 16) & 0x800;
    *(_QWORD *)(a1 + 16) = v32;
    v31 = v32 & 0xFFFFFFFFFFFFEFFFuLL;
    *(_QWORD *)(a1 + 16) = v31 | HIWORD(a2[8]) & 0x1000;
  }
  v33 = *((_QWORD *)a2 + 4);
  if ( (v33 & 0x400) != 0 )
    v27 |= 0x20uLL;
  if ( (v33 & 0x1000) != 0 )
    *(_QWORD *)(a1 + 24) |= 4uLL;
  if ( (a2[8] & 0x2000LL) != 0 )
    *(_QWORD *)(a1 + 24) |= 8uLL;
  if ( (a2[8] & 0x4000LL) != 0 )
  {
    v34 = *(_QWORD *)(a1 + 24);
    if ( (v34 & 2) == 0 )
      goto LABEL_164;
    *(_QWORD *)(a1 + 24) = v34 | 0x10;
  }
  if ( (a2[8] & 0x8000LL) != 0 )
    *(_QWORD *)(a1 + 24) |= 0x40uLL;
  if ( (a2[8] & 0x20000) != 0 )
  {
    v35 = *(_QWORD *)(a1 + 16);
    if ( (v35 & 0x200) == 0 || (v35 & 0x100) != 0 || (int)*a2 < 1538 )
      goto LABEL_164;
    *(_QWORD *)(a1 + 24) |= 0x80uLL;
  }
  if ( _bittest64((const signed __int64 *)a2 + 4, 0x33u) )
    *(_QWORD *)(a1 + 24) |= 0x20000uLL;
  if ( _bittest64((const signed __int64 *)a2 + 4, 0x2Fu) )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x200LL) != 0 )
      goto LABEL_164;
    if ( HalPrivateDispatchTable[90](v31, v30, 1024) == 0 && VidpIsOsClientVersion() )
    {
      LODWORD(v5) = -1073741637;
      VidTraceErrorStatusInternal0();
      goto LABEL_73;
    }
    v27 |= 0x4000000uLL;
    *(_QWORD *)(a1 + 40) |= 0x10uLL;
  }
  v36 = *(_QWORD *)(a1 + 24);
  if ( (v36 & 1) != 0 )
  {
    v36 &= 0xFFFFFFFFFFFFFFE7uLL;
    *(_QWORD *)(a1 + 24) = v36;
  }
  v37 = v36;
  if ( (v36 & 0x80u) != 0LL && (v36 & 0x1C) != 0 && (int)*a2 >= 1540 )
  {
    v37 = v36 | 0x20;
    *(_QWORD *)(a1 + 24) = v36 | 0x20;
  }
  if ( (v37 & 2) != 0 && (v37 & 0x18) != 0 )
    *(_QWORD *)(a1 + 24) = v37 | 0x100;
  if ( (a2[8] & 0x100000) != 0 )
  {
    v38 = *(_QWORD *)(a1 + 16);
    if ( (v38 & 0x200) == 0 || (int)*a2 < 1538 )
      goto LABEL_164;
    v39 = ((unsigned __int64)*((unsigned int *)VidDeviceExtension + 162) << 7)
        ^ (((unsigned __int64)*((unsigned int *)VidDeviceExtension + 162) << 7)
         ^ v38)
        & 0xFFFFFFFFFFFFDFFFuLL;
    *(_QWORD *)(a1 + 16) = v39;
    if ( (v39 & 0x2000) != 0 )
    {
      v27 |= 0x80uLL;
      v130 = v5 | 1;
    }
  }
  v40 = a2[11];
  if ( v40 != 0 )
  {
    if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) == 0 || v40 >= 0x10 )
      goto LABEL_164;
    *(_DWORD *)(a1 + 2752) = v40;
  }
  if ( (*((_DWORD *)VidDeviceExtension + 162) & 0x40) != 0 || (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0 )
    v27 |= 0x80000uLL;
  v41 = a2[12];
  v131 = 0;
  LODWORD(v5) = VidPartitionpPageSizeUnitGet(a1, (v41 >> 7) & 3, &v131);
  if ( (int)v5 < 0 )
  {
    VidTraceErrorStatusInternal0();
    goto LABEL_73;
  }
  v42 = v129;
  *(_QWORD *)(a1 + 32) = v131 ^ (*(_QWORD *)(a1 + 32) ^ v131) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v42 != 0 )
  {
    v132 = 0;
    if ( (int)VidRegistryQueryUINT32(v42, L"PageBackingSize", &v132) >= 0 && v132 < 3 )
      *(_QWORD *)(a1 + 32) = v132 ^ (*(_QWORD *)(a1 + 32) ^ v132) & 0xFFFFFFFFFFFFFFFCuLL;
    v42 = v129;
  }
  if ( (a2[8] & 0x80000) != 0
    || v42 != 0
    && (v127 = 0, (int)VidRegistryQueryUINT32(v42, L"ForcePageBackingSizeRequired", &v127) >= 0)
    && v127 != 0 )
  {
    *(_QWORD *)(a1 + 32) |= 4uLL;
  }
  v43 = (a2[12] >> 9) & 3;
  v123 = 0;
  LODWORD(v5) = VidPartitionpPageSizeUnitGet(a1, v43, &v123);
  if ( (int)v5 < 0 )
  {
LABEL_293:
    VidTraceErrorStatusInternal0();
    goto LABEL_73;
  }
  v44 = v129;
  *(_QWORD *)(a1 + 32) = (8LL * v123) ^ (*(_QWORD *)(a1 + 32) ^ (8LL * v123)) & 0xFFFFFFFFFFFFFFE7uLL;
  if ( v44 != 0 )
  {
    v128 = 0;
    if ( (int)VidRegistryQueryUINT32(v44, L"PageMappingSize", &v128) >= 0 && v128 < 3 )
      *(_QWORD *)(a1 + 32) = (8LL * v128) ^ (*(_QWORD *)(a1 + 32) ^ (8LL * v128)) & 0xFFFFFFFFFFFFFFE7uLL;
  }
  v45 = *(_QWORD *)(a1 + 16);
  if ( (v45 & 0x200) != 0 )
  {
    v46 = *(_QWORD *)(a1 + 32);
    if ( (v46 & 3) > 1 )
    {
      v46 = v46 & 0xFFFFFFFFFFFFFFFCuLL | 1;
      *(_QWORD *)(a1 + 32) = v46;
    }
    if ( (v46 & 0x18) > 8 )
      *(_QWORD *)(a1 + 32) = v46 & 0xFFFFFFFFFFFFFFE7uLL | 8;
    if ( (*(_BYTE *)(a1 + 32) & 3) == 1 && (*(_QWORD *)(a1 + 24) & 0x1E00LL) != 0x1200 )
      *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 24) & 0xFFFFFFFFFFFFE1FFuLL | 0x1200;
  }
  if ( (*(_QWORD *)(a1 + 32) & 0x18) != 0 )
  {
    if ( (*(_QWORD *)(a1 + 32) & 0x18LL) == 0x10 )
      v27 |= 0x10uLL;
  }
  else
  {
    v27 |= 8uLL;
  }
  if ( (v45 & 0x200) != 0 && (v45 & 0x8000) == 0 )
    v27 |= 0x800uLL;
  if ( (a2[8] & 0x200000) != 0 )
  {
    if ( (v45 & 0x200) == 0 )
      goto LABEL_267;
    *(_QWORD *)(a1 + 16) = v45 | 0x4000;
  }
  *(_QWORD *)(a1 + 15856) = 0;
  if ( ((1 << (a2[12842] & 0xF)) & 0xC00C) == 0 && *((_QWORD *)a2 + 6422) != 0 )
    goto LABEL_267;
  if ( (unsigned int)Feature_Servicing_Dom0__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    v47 = a2[12842];
    if ( (v47 & 0xC0) != 0 && ((v47 & 0xF) != 2 || (a2[12842] & 0xC0) != 0x40) )
      goto LABEL_267;
  }
  v48 = a2[12842];
  v49 = a2[12842] & 0xF;
  if ( v49 != 0 || (v48 & 0x30) != 0 )
  {
    if ( (*(_BYTE *)(a1 + 40) & 6) != 0 || (*(_DWORD *)(a1 + 16) & 0x200LL) != 0 )
      goto LABEL_267;
    if ( v49 != 0 )
    {
      v50 = v49 - 1;
      if ( v50 != 0 )
      {
        v51 = v50 - 1;
        if ( v51 != 0 )
        {
          if ( v51 != 1 )
            goto LABEL_267;
          v52 = v133 & 0xFFE0 | 3;
        }
        else
        {
          v52 = v133 & 0xFFE0 | 2;
        }
      }
      else
      {
        v52 = v133 & 0xFFE0 | 1;
      }
      *(_QWORD *)(a1 + 32) = (32 * v48) ^ (*(_QWORD *)(a1 + 32) ^ (32 * v48)) & 0xFFFFFFFFFFFFFE1FuLL;
      v53 = *((_QWORD *)a2 + 6422);
      *(_QWORD *)(a1 + 15856) = v53;
      v133 = (v53 << 12) | v52 & 0xFFF;
      if ( (unsigned int)Feature_Servicing_Dom0__private_IsEnabledDeviceUsageNoInline() != 0 )
        v133 = v133 & 0xFFFFFFFFFFFFFE7FuLL | (2 * (a2[12842] & 0xC0LL));
    }
  }
  v54 = (a2[12842] >> 4) & 3;
  v55 = ((unsigned __int64)v54 << 12) | *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFCFFFuLL;
  *(_QWORD *)(a1 + 32) = v55;
  if ( v54 != 0 )
    goto LABEL_267;
  v56 = *(_QWORD *)(a1 + 16);
  if ( _bittest64((const signed __int64 *)a2 + 4, 0x34u) )
  {
    if ( (v56 & 0x200) != 0 || (v55 & 0x1E0) != 0 )
      goto LABEL_267;
    v27 |= 0x100000000uLL;
    v55 |= 0x8000u;
    *(_QWORD *)(a1 + 32) = v55;
  }
  v57 = v56;
  if ( _bittest64((const signed __int64 *)a2 + 4, 0x22u) )
  {
    v55 |= 0x400u;
    *(_QWORD *)(a1 + 32) = v55;
  }
  if ( _bittest64((const signed __int64 *)a2 + 4, 0x35u) )
  {
    if ( (v56 & 0x200) == 0 )
      goto LABEL_267;
    *(_QWORD *)(a1 + 24) |= 0x40000uLL;
    v27 |= 0x200000000uLL;
    v57 = v56;
  }
  if ( (v57 & 0x8000) == 0 )
  {
    v58 = v27 | 0x200;
    if ( (v57 & 0x10) != 0 )
      v58 = v27;
    v27 = v58;
    if ( (v57 & 0x20) != 0 )
    {
      if ( (v57 & 0x200) == 0 && (v55 & 0x1E0) == 0 )
        v27 = v58 | 0x10000000;
    }
    else
    {
      v27 = v58 | 0x400;
    }
    if ( (v55 & 0x4000) != 0 )
      v27 |= 0x40000000uLL;
  }
  v59 = a2[10];
  v60 = 0;
  if ( v59 == 0 )
  {
LABEL_252:
    if ( VsmmNumaArePartitionSettingsValid(
           (__int64)v121,
           a2[12] & 0x7F,
           (__int64)(a2 + 13),
           (*(_DWORD *)(a1 + 16) & 0x8000LL) != 0) == 0 )
    {
      LODWORD(v5) = -1070137329;
      VidTraceErrorStatusInternal0();
      goto LABEL_73;
    }
    memmove((void *)(a1 + 1633), a2 + 13, a2[12] & 0x7F);
    LODWORD(v5) = VsmmMemPartSetupPartition(a1, *((void **)a2 + 6490));
    if ( (int)v5 < 0 )
      goto LABEL_293;
    LODWORD(v5) = VsmmPartitionSetup(a1);
    if ( (int)v5 < 0 )
      goto LABEL_293;
    v64 = 0;
    v65 = *(_QWORD *)(a1 + 1512);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 16) & 0xFFFFFFFFFFFFFF7FuLL | ((unsigned __int64)(a2[8] & 2) << 6);
    *(_QWORD *)(v65 + 376) = *(unsigned __int8 *)(a1 + 1633);
    if ( (a2[12] & 0x7F) != 0 )
    {
      v66 = 0;
      do
      {
        v67 = a1 + v66;
        LOBYTE(v63) = *(_BYTE *)(v67 + 1633);
        VsmmNumaGetNodeProcessorMask((__int64)v121, v63, 16LL * v66++ + a1 + 1704);
        v64 |= 1LL << *(_BYTE *)(v67 + 1633);
      }
      while ( v66 < (a2[12] & 0x7F) );
      v6 = v134[0];
      v23 = 0x1000000000000LL;
    }
    *(_QWORD *)(*(_QWORD *)(a1 + 1512) + 984LL) = v64;
    if ( (*((_QWORD *)a2 + 4) & 0x800LL) != 0 )
    {
      LODWORD(v5) = VsmmPhuPartitionRestore(a1);
      if ( (int)v5 < 0 )
        goto LABEL_293;
    }
    else if ( (*((_QWORD *)a2 + 4) & 0x20000000000LL) != 0 )
    {
LABEL_267:
      LODWORD(v5) = -1073741811;
      VidTraceErrorStatusInternal0();
      goto LABEL_73;
    }
    v68 = *(_QWORD *)(a1 + 12400);
    if ( v68 != 0 && *(_BYTE *)(v68 + 1176) != 0 )
    {
      v69 = (8LL * *(_QWORD *)(v68 + 1168))
          ^ (*(_QWORD *)(a1 + 32)
           ^ (8LL * *(_QWORD *)(v68 + 1168)))
          & 0xFFFFFFFFFFFFFDFFuLL;
    }
    else
    {
      UINT32WithDefault = 0;
      if ( v129 != 0 )
        UINT32WithDefault = VidRegistryQueryUINT32WithDefault(v129, (__int64)L"ForceSmallGpaMappings", 0);
      v69 = (UINT32WithDefault != 0 ? 0x200 : 0) | *(_QWORD *)(a1 + 32) & 0xFFFFFFFFFFFFFDFFuLL;
    }
    *(_QWORD *)(a1 + 32) = v69;
    if ( (v69 & 0x200) != 0 )
      v27 = v27 & 0xFFFFFFFFFFFFFFE7uLL | 8;
    if ( v6 != 0 )
    {
      v27 |= 0x100000uLL;
      *(_QWORD *)(a1 + 32) = v69 | 0x800;
    }
    if ( (*(_DWORD *)(a1 + 16) & 0x8000LL) == 0 && (*((_DWORD *)VidDeviceExtension + 162) & 0x1000) != 0 )
      v27 |= 0x20000000uLL;
    VidNumaSetGroupAffinity(a1, 0, (__int64)v146);
    v71 = *(unsigned __int8 *)(a1 + 1633);
    v72 = *(_QWORD *)(a1 + 16);
    v136 = 0;
    v73 = v71 | 0x80000000;
    v134[0] = 0;
    if ( (v72 & 0x80u) != 0LL )
      v73 = v71;
    if ( *(_DWORD *)(a1 + 12384) == 2
      && *(_DWORD *)(a1 + 12388) == 2
      && *(_BYTE *)((v74 = *(_QWORD *)(a1 + 12400)) + 1176) != 0 )
    {
      v75 = *a2;
      v142[0] = v27;
      v142[1] = v75;
      v122 = 1;
      *(_OWORD *)&v142[2] = 0;
      *(_OWORD *)v143 = 0;
      VsmmPhuStoreCreationPropertiesSerialize((__int64)(a2 + 2), (__int64)v142);
      LODWORD(v143[0]) = a2[10];
      VsmmPhuStoreHvPartitionMakeInvariantFlags((_DWORD *)(a1 + 16), (_DWORD *)(a1 + 40), &v143[1]);
      LODWORD(v5) = VsmmPhuStoreHvPartitionRestore(a1, (int *)(v74 + 1128), v142);
      if ( (int)v5 < 0 )
        goto LABEL_293;
      LODWORD(v5) = VidPartitionpPrivilegesUpdate(a1, (__int64 *)&v136, (__int64)v134);
      if ( (int)v5 < 0 )
      {
        VidTraceErrorStatusInternal0();
        v3 = 1;
LABEL_289:
        LOBYTE(v4) = 0;
        goto LABEL_75;
      }
    }
    else
    {
      v139 = -1;
      v77 = VidExoVpInterceptIsrCallback;
      if ( (v72 & 0x8000) == 0 )
        v77 = VidInterceptIsrCallback;
      LODWORD(v5) = WinHvCreatePartitionEx(
                      v27,
                      v130,
                      v73,
                      *a2,
                      a2 + 2,
                      &v133,
                      &v139,
                      v77,
                      a1,
                      VidHvMemLowMemPolicyCallback,
                      a1);
      if ( (int)v5 < 0 )
        goto LABEL_293;
      v78 = v139;
      v141 = *(__m128i *)(a1 + 656);
      *(_QWORD *)(a1 + 648) = v139;
      VidTraceRoutineGuidWithUint64(&VID_EVT_HV_PARTITION_ID, (ULONGLONG)&v141, v78);
      if ( a2[12982] != 0 )
      {
        v79 = (char *)a2 + a2[12983];
        v80 = 0;
        v124 = 0;
        while ( 1 )
        {
          v81 = *(_QWORD *)(a1 + 648);
          v130 = 16 * v80;
          LODWORD(v5) = WinHvSetPartitionProperty(v81, *(unsigned int *)&v79[16 * v80], *(_QWORD *)&v79[16 * v80 + 8]);
          if ( (int)v5 < 0 )
            break;
          v80 = (unsigned int)(v124 + 1);
          v124 = v80;
          if ( (unsigned int)v80 >= a2[12982] )
            goto LABEL_298;
        }
        if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
          goto LABEL_309;
        tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
        tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
        v151 = &v124;
        v85 = &unk_14003EC1C;
        v124 = 2996;
        v153 = &v123;
        v135.m128i_i64[0] = *(int *)&v79[v130];
        v155 = &v135;
        v137 = *(_QWORD *)&v79[v130 + 8];
        v157 = &v137;
        v119 = 8;
        v158 = 8;
        goto LABEL_307;
      }
LABEL_298:
      if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0
        && (v27 & 0x100000) != 0
        && (unsigned __int8)WinHvIsOverlayMapLocationRequired(v83, v82, v84) != 0 )
      {
        LODWORD(v5) = VidHvMemAllocatePagesForOverlay(a1, 2, a1 + 14824);
        if ( (int)v5 < 0 )
          goto LABEL_399;
        LODWORD(v5) = WinHvSetPartitionProperty(
                        *(_QWORD *)(a1 + 648),
                        327698,
                        *(_QWORD *)(*(_QWORD *)(a1 + 14824) + 48LL) << 12);
        if ( (int)v5 < 0 )
          goto LABEL_399;
      }
      v86 = *(_QWORD *)(a1 + 16);
      if ( (v86 & 0x8000) == 0 )
      {
        v87 = (a2[8] & 1) == 0;
        v136 = 0x3000000000LL;
        if ( !v87 )
        {
          if ( (*(_BYTE *)(a1 + 40) & 4) != 0 )
            goto LABEL_314;
          v136 = 0x83000001000LL;
        }
        if ( (v86 & 0x10) == 0 && (int)*a2 >= 1536 )
        {
          v134[0] = 0x1000000000000LL;
          if ( (v86 & 0x20) == 0 )
          {
            if ( (*(_DWORD *)(a1 + 32) & 0x1E0LL) == 0 )
              v23 = 0x3000000000000LL;
            v134[0] = v23;
          }
        }
        LODWORD(v5) = VidPartitionpPrivilegesUpdate(a1, (__int64 *)&v136, (__int64)v134);
        if ( (int)v5 < 0 )
          goto LABEL_399;
      }
      LODWORD(v5) = WinHvInitializePartition(*(_QWORD *)(a1 + 648));
      if ( (int)v5 < 0 )
        goto LABEL_399;
    }
    *(_QWORD *)(a1 + 672) = v27;
    *(_DWORD *)(a1 + 680) = *a2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 4u )
    {
      WPP_SF_qiddd(
        WPP_GLOBAL_Control->AttachedDevice,
        a2[12] & 0x7F,
        v76,
        a1,
        *(_QWORD *)(a1 + 648),
        a2[10],
        a2[12] & 0x7F,
        *((unsigned __int8 *)a2 + 52));
    }
    v88 = *(_QWORD *)(a1 + 16);
    if ( (v88 & 0x8000) == 0 && (*(_DWORD *)(a1 + 32) & 0x1E0LL) == 0 )
      *(_QWORD *)(a1 + 16) = (v136 >> 50) & 0x3FFC ^ (v88 ^ (v136 >> 50) & 0x3FFC) & 0xFFFFFFFFFFFFFFFBuLL;
    if ( ((1 << (((unsigned __int64)*(unsigned int *)(a1 + 32) >> 5) & 0xF)) & 0xC00C) != 0
      && *(_BYTE *)(a1 + 12512) == 0 )
    {
      v89 = *((_QWORD *)a2 + 6423);
      if ( v89 != 0 )
      {
        LODWORD(v5) = WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 327700, v89);
        if ( (int)v5 < 0 )
          goto LABEL_399;
      }
    }
    LODWORD(v5) = VidPdcNotifyPartitionCreation(a1);
    if ( (int)v5 < 0 )
      goto LABEL_399;
    if ( (*(_DWORD *)(a1 + 16) & 0x8010LL) != 0 || (int)*a2 < 1536 )
      goto LABEL_348;
    v90 = *(_QWORD *)(a1 + 648);
    v130 = 0;
    LODWORD(v5) = WinHvGetPartitionProperty(v90, 327681, &v130);
    if ( (int)v5 < 0 )
      goto LABEL_399;
    if ( *(_BYTE *)(a1 + 12512) == 0 )
    {
      v91 = *(_QWORD *)(a1 + 648);
      v130 &= 0xFFFFFFFFFFFFFFF0uLL;
      LODWORD(v5) = WinHvSetPartitionProperty(v91, 327681, v130);
      if ( (int)v5 < 0 )
        goto LABEL_399;
      goto LABEL_348;
    }
    if ( (v130 & 0xF) == 0 )
    {
LABEL_348:
      LODWORD(v5) = WinHvGetPartitionProperty(*(_QWORD *)(a1 + 648), 393236, &v140);
      if ( (int)v5 < 0 )
        goto LABEL_399;
      if ( v140 > 0x34 )
      {
        LODWORD(v5) = -1070268406;
        VidTraceErrorStatusInternal0();
        goto LABEL_309;
      }
      v93 = *(_QWORD *)(a1 + 32);
      v94 = (1LL << ((unsigned __int8)v140 - 12)) - 1;
      *(_QWORD *)(a1 + 14392) = v94;
      if ( (v93 & 0x4000) != 0 )
        *(_QWORD *)(a1 + 14400) = v94;
      if ( (*(_DWORD *)(a1 + 16) & 0x200LL) != 0 )
      {
        v95 = *(_QWORD *)(a1 + 14592) & 0xFFFFFFFFFFFFFFF8uLL | 1;
        *(_QWORD *)(a1 + 14592) = v95;
        if ( (v93 & 0x18) != 0 )
        {
          v95 |= 2u;
          *(_QWORD *)(a1 + 14592) = v95;
        }
        LODWORD(v5) = WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 327685, v95);
        if ( (int)v5 < 0 )
          goto LABEL_399;
        v96 = v137;
        goto LABEL_362;
      }
      v96 = v137;
      if ( *((_QWORD *)a2 + 6415) == v137 && *((_QWORD *)a2 + 6416) == v135.m128i_i64[0] )
      {
LABEL_362:
        v97 = *(_QWORD *)(a1 + 16);
        if ( (v97 & 0x400) != 0 && *(_BYTE *)(a1 + 12514) == 0 )
        {
          v98 = (v97 >> 11) & 3;
          LODWORD(v5) = WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 327687, (unsigned int)v98);
          if ( (int)v5 < 0 )
          {
            if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
              goto LABEL_309;
            tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
            tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
            v124 = 3322;
            v151 = &v124;
            v85 = &unk_14003EB67;
            v135.m128i_i64[0] = (unsigned int)v98;
            v153 = &v123;
            v155 = &v135;
            v119 = 7;
            goto LABEL_307;
          }
        }
        if ( (a2[8] & 0x20000000) != 0 && *(_BYTE *)(a1 + 12514) == 0 )
        {
          v99 = 0;
          v100 = a2 + 12834;
          while ( 1 )
          {
            LODWORD(v5) = WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), (unsigned int)(v99 + 327688), *v100);
            if ( (int)v5 < 0 )
              break;
            ++v100;
            if ( (unsigned int)++v99 >= 4 )
              goto LABEL_377;
          }
          if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
            goto LABEL_309;
          tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
          tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
          v124 = 3350;
          v151 = &v124;
          v85 = &unk_14003EB1F;
          v127 = v99;
          v153 = &v123;
          v155 = (__m128i *)&v127;
          v119 = 7;
          v156 = 4;
          goto LABEL_308;
        }
LABEL_377:
        v101 = *(_QWORD *)(a1 + 32);
        if ( (v101 & 0x1E0) == 0 && (v101 & 0x3000) == 0 )
        {
          v102 = *(_QWORD *)(a1 + 16);
          if ( (v102 & 0x210) == 0 && (v101 & 0x8000) == 0 )
            *(_QWORD *)(a1 + 16) = v102 | 3;
        }
        LODWORD(v5) = VsmmProcessHostingProcessNamePopulate(a1, (const wchar_t *)a2 + 25696);
        if ( (int)v5 < 0 )
          goto LABEL_399;
        v103 = *(_QWORD *)(a1 + 16);
        if ( (v103 & 0x200) != 0 )
        {
          if ( *((_QWORD *)a2 + 6415) == v96 && *((_QWORD *)a2 + 6416) == v135.m128i_i64[0] )
          {
            if ( (v103 & 0x8000) == 0 )
            {
              LODWORD(v5) = VsmmProcessMemoryHostingSetup(a1);
              if ( (int)v5 < 0 )
                goto LABEL_399;
            }
          }
          else
          {
            v135 = *(__m128i *)(a2 + 12830);
            LODWORD(v5) = VsmmCloneTemplateApply((__m128i *)a1, &v135);
            if ( (int)v5 < 0 )
              goto LABEL_399;
            v125 = 1;
          }
        }
        LODWORD(v5) = VsmmProcessVpThreadHostingSetup(a1);
        if ( (int)v5 < 0 )
          goto LABEL_399;
        if ( v6 != 0 )
        {
          LODWORD(v5) = WinHvSetPartitionProperty(*(_QWORD *)(a1 + 648), 65538, v6);
          if ( (int)v5 < 0 )
          {
            if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
              goto LABEL_309;
            tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
            tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
            v124 = 3444;
            v151 = &v124;
            v85 = &unk_14003EABD;
            v135.m128i_i64[0] = v6;
            v153 = &v123;
            v155 = &v135;
            v119 = 7;
            goto LABEL_307;
          }
        }
        LODWORD(v5) = VidThreadPoolThreadAdd((union _SLIST_HEADER *)(a1 + 3024));
        if ( (int)v5 < 0 )
        {
LABEL_399:
          VidTraceErrorStatusInternal0();
          goto LABEL_309;
        }
        v104 = *(_DWORD *)(a1 + 16);
        *(_BYTE *)(a1 + 3264) = 1;
        if ( (v104 & 0x8000) == 0 )
        {
          VsmmHvMemPreDepositForVps(a1, a2[10]);
          Pool2 = ExAllocatePool2(64, 2432LL * a2[10], 1917084758);
          *(_QWORD *)(a1 + 2736) = Pool2;
          if ( Pool2 == 0 )
          {
            LODWORD(v5) = -1073741670;
            VidTraceErrorStatusInternal0();
LABEL_403:
            v2 = v121;
            goto LABEL_404;
          }
          v106 = 0;
          if ( a2[10] != 0 )
          {
            do
            {
              LODWORD(v5) = VidVpCreate(
                              a1,
                              *((_BYTE *)a2 + v106 + 116),
                              (__int64)&a2[4 * v106 + 4638],
                              v106,
                              *(_QWORD *)&a2[2 * v106 + 542]);
              if ( (int)v5 < 0 )
                goto LABEL_422;
            }
            while ( ++v106 < a2[10] );
          }
        }
        v107 = (*(_QWORD *)(a1 + 32) >> 5) & 0xFLL;
        if ( v107 == 1 )
        {
          if ( v122 != 0 )
          {
            *(_BYTE *)(a1 + 12600) = 1;
          }
          else
          {
            LODWORD(v5) = VsmmSvcPartitionSetup(a1);
            if ( (int)v5 < 0 )
            {
LABEL_422:
              VidTraceErrorStatusInternal0();
              goto LABEL_403;
            }
          }
        }
        else
        {
          v108 = *(_QWORD *)(a1 + 32) >> 12;
          if ( ((1 << v107) & 0xC00C) != 0 || (v108 & 3) == 1 )
          {
            if ( ((1 << v107) & 0x8004) != 0 || (v108 & 3) == 1 )
            {
              LODWORD(v5) = VidSnpPartitionInitialize(a1);
              if ( (int)v5 < 0 )
                goto LABEL_422;
            }
            LODWORD(v5) = VsmmHwIsoPartitionSetup(a1);
            if ( (int)v5 < 0 )
              goto LABEL_422;
          }
        }
        LODWORD(v5) = VsmmVsmPartitionHypervisorSetup(a1);
        if ( (int)v5 >= 0 )
        {
          if ( VID_TRACE_ETW_GUID_Context != 0
            && EtwEventEnabled(VID_TRACE_ETW_GUID_Context, &MSVML_VID_PARTITION_INFORMATION) != 0 )
          {
            VidTraceStr1Int1Routine(&MSVML_VID_PARTITION_INFORMATION, a1 + 104, *(_QWORD *)(a1 + 648));
          }
          v2 = v121;
          LODWORD(v5) = VidPartitionTableInsertById((__int64)v121, a1);
          if ( (int)v5 >= 0 )
          {
            v3 = 1;
            LOBYTE(v4) = 1;
            *(_DWORD *)(a1 + 48) = 1;
            goto LABEL_76;
          }
          VidTraceErrorStatusInternal0();
LABEL_404:
          v3 = 1;
          LOBYTE(v4) = 0;
          goto LABEL_76;
        }
        goto LABEL_422;
      }
LABEL_314:
      LODWORD(v5) = -1073741811;
      VidTraceErrorStatusInternal0();
      goto LABEL_309;
    }
    LODWORD(v5) = -1070268335;
    if ( (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
    {
      tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
      tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
      v124 = 3222;
      v151 = &v124;
      v85 = &unk_14003EBC6;
      v135.m128i_i64[0] = v92;
      v153 = &v123;
      v155 = &v135;
      v119 = 7;
LABEL_307:
      v156 = 8;
LABEL_308:
      v152 = 4;
      v123 = v5;
      v154 = 4;
      tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, v85, 0, 0, v119, v148);
    }
LABEL_309:
    v3 = 1;
    goto LABEL_289;
  }
  while ( *((unsigned __int8 *)a2 + v60 + 116) < (a2[12] & 0x7F) )
  {
    if ( ++v60 >= v59 )
      goto LABEL_252;
  }
  LODWORD(v5) = -1073741811;
  if ( (unsigned int)dword_1400520E8 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) == 0 )
    goto LABEL_73;
  tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
  tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
  v123 = v61;
  v151 = &v124;
  v124 = 2633;
  v153 = &v123;
  v122 = *((_BYTE *)a2 + v62 + 116);
  v152 = 4;
  v155 = (__m128i *)&v122;
  v154 = 4;
  v156 = 1;
  tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003ECA9, 0, 0, 7, v148);
  v3 = 0;
  v2 = v121;
  LOBYTE(v4) = 0;
LABEL_76:
  if ( v129 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1848))(WdfDriverGlobals, v129);
  if ( (int)v5 < 0 && *(_DWORD *)(a1 + 48) == 0 )
  {
    *(_DWORD *)(a1 + 48) = 2;
    if ( v3 != 0 )
    {
      if ( (_BYTE)v4 != 0 )
        VidPartitionTableRemoveById((__int64)v2, a1);
      while ( 1 )
      {
        v109 = *(_DWORD *)(a1 + 2728);
        if ( v109 == 0 )
          break;
        VidVpDelete(*(_QWORD *)(a1 + 2736) + 2432LL * (unsigned int)(v109 - 1));
      }
      v110 = *(void **)(a1 + 2736);
      if ( v110 != nullptr )
      {
        ExFreePoolWithTag(v110, 0x72446456u);
        *(_QWORD *)(a1 + 2736) = 0;
      }
      if ( *(_BYTE *)(a1 + 3264) != 0 )
      {
        VidThreadPoolThreadRemove((union _SLIST_HEADER *)(a1 + 3024), 0);
        *(_BYTE *)(a1 + 3264) = 0;
      }
      if ( v125 != 0 )
        VsmmClonePartitionTeardown(a1);
      if ( (unsigned int)Feature_Servicing_Not_Nested_3__private_IsEnabledDeviceUsageNoInline() != 0 )
        VidHypercallDoorbellFree(a1);
      VsmmProcessTeardown(a1);
      VsmmPhuHvPartitionTeardown(a1);
      v113 = *(_QWORD *)(a1 + 648);
      if ( v113 != -1 )
      {
        WinHvDeletePartition(v113, v111, v112);
        *(_QWORD *)(a1 + 648) = -1;
      }
    }
    VsmmPhuPartitionTeardown(a1);
    VsmmPartitionSetupUndo(a1);
    VsmmMemPartTeardownPartition(a1);
    *(_OWORD *)(a1 + 16) = v9;
    *(_QWORD *)(a1 + 32) = v10;
  }
  VidNumaRevertGroupAffinity((__int64)v146);
  if ( (*(_DWORD *)(a1 + 16) & 0x200LL) != 0 )
  {
    v114 = *(_QWORD *)(a1 + 24);
    v115 = v114 >> 9;
    v116 = *(_BYTE *)(a1 + 24) & 1;
    v120 = *(_BYTE *)(a1 + 32) & 3;
    LOBYTE(v115) = (v114 & 4) != 0;
    v141 = *(__m128i *)(a1 + 656);
    VidTraceGuidString_7Uint8_3Uint64(
      v115,
      (ULONGLONG)&v141,
      (unsigned __int16 *)(a1 + 120),
      v116,
      (v114 & 2) != 0,
      (v114 & 0x40) != 0,
      v115,
      (v114 & 8) != 0,
      (v114 & 0x10) != 0,
      (v114 & 0x80u) != 0LL,
      v120,
      1LL << ((v114 >> 9) & 0xF),
      1LL << ((v114 >> 13) & 0xF));
    *(_QWORD *)(*(_QWORD *)(a1 + 1512) + 2256LL) = *(_QWORD *)(a1 + 24);
  }
  VidObjectLockRelease(a1 + 3272);
  VidObjectLockRelease(a1);
  if ( (int)v5 < 0 && (unsigned int)dword_1400520E8 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1400520E8, 256) != 0 )
  {
    tlgCreate1Sz_char(v149, "VidPartitionIoctlSetup");
    tlgCreate1Sz_char(v150, "onecore\\vm\\vid\\sys\\driver\\vidpartition.c");
    v124 = 3752;
    v151 = &v124;
    v152 = 4;
    v153 = &v123;
    v123 = v5;
    v155 = (__m128i *)(a1 + 656);
    v127 = *a2;
    v157 = (__int64 *)&v127;
    v117 = a2[12] & 0x7F;
    v154 = 4;
    v131 = v117;
    v161 = &v131;
    v128 = a2[10];
    v163 = &v128;
    v135.m128i_i64[0] = *((_QWORD *)a2 + 4);
    v167 = &v135;
    v156 = 16;
    v158 = 4;
    v160 = 16;
    v162 = 4;
    v164 = 4;
    v166 = 16;
    v168 = 8;
    tlgWriteTransfer_EtwWriteTransfer(&dword_1400520E8, &unk_14003EA03, 0, 0, 13, v148);
  }
  return (unsigned int)v5;
}

// ==================== 0x1400c7f58: VidInformationIoctlGetSystemInformation ====================
NTSTATUS __fastcall VidInformationIoctlGetSystemInformation(
        int a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4,
        unsigned int a5,
        _DWORD *a6)
{
  unsigned int v9; // ebx
  NTSTATUS result; // eax

  *a6 = 0;
  v9 = 6;
  if ( a1 > 6 )
  {
    if ( a1 != 7 )
    {
      if ( a1 != 8 )
      {
        if ( a1 != 9 )
        {
          if ( a1 != 10 )
          {
            if ( a1 != 11 )
            {
              if ( a1 != 12 || (unsigned int)Feature_Servicing_WHP_ARM64__private_IsEnabledDeviceUsageNoInline() == 0 )
                return -1073741821;
              v9 = 9;
            }
            else
            {
              v9 = 14;
            }
          }
          else
          {
            v9 = 3;
          }
        }
        else
        {
          v9 = 13;
        }
      }
      else
      {
        v9 = 12;
      }
    }
    else
    {
      v9 = 11;
    }
    return WinHvGetSystemInformation(v9, a2, a3, a4, a5, a6);
  }
  if ( a1 != 6 )
  {
    if ( a1 != 0 )
    {
      if ( a1 != 1 )
      {
        if ( a1 != 2 )
        {
          if ( a1 != 3 )
          {
            if ( a1 != 4 )
            {
              if ( a1 != 5 )
                return -1073741821;
            }
            else
            {
              v9 = 5;
            }
          }
          else
          {
            v9 = 4;
          }
        }
        else
        {
          v9 = 2;
        }
      }
      else
      {
        v9 = 1;
      }
    }
    else
    {
      v9 = 0;
    }
    return WinHvGetSystemInformation(v9, a2, a3, a4, a5, a6);
  }
  if ( a5 < 2 )
    return -1073741789;
  result = VidCppcQuerySupport(a4);
  if ( result >= 0 )
  {
    result = VidCppcQueryResourcePrioritiesSupport(a4 + 1);
    *a6 = 2;
  }
  return result;
}

