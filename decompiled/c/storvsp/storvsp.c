// Binary: storvsp.sys
// Group:  storvsp.c
// Functions: 398

// ==================== 0x1400020d0: VspDeviceProcessQoSStatusResponse(_VDEVICE_OBJECT *,unsigned __int64) ====================
void __fastcall VspDeviceProcessQoSStatusResponse(struct _VDEVICE_OBJECT *Args, __int64 a2)
{
  unsigned __int64 *v4; // rdi
  unsigned __int8 v5; // si
  __int64 v6; // rcx
  enum _STORAGE_QOS_LOGICAL_FLOW_STATUS v7; // edx
  __int64 v8; // rax
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rax
  __int64 v14; // r11
  unsigned __int64 v15; // rcx

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)Args + 296, 0);
  v4 = (unsigned __int64 *)((char *)Args + 320);
  v5 = VspDeviceRequiresFsQoSSupport((struct _VDEVICE_OBJECT *)((char *)Args + 320));
  if ( v5 != 0 )
    goto LABEL_6;
  v6 = *(_QWORD *)((char *)Args + 364);
  if ( v6 == 0 )
    v6 = *(_QWORD *)((char *)Args + 372);
  if ( v6 != 0 )
  {
LABEL_6:
    if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)Args + 23) != 0 )
    {
      if ( v5 != 0 )
        v7 = *(_DWORD *)(*((_QWORD *)Args + 180) + 60LL);
      else
        v7 = 0;
      VspDeviceUpdateAndNotifyQoSStatus(Args, v7);
      v8 = *((_QWORD *)Args + 180);
      if ( *(_DWORD *)(v8 + 80) == 0 )
        *(_DWORD *)(v8 + 80) = 0x2000;
      v9 = *((_QWORD *)Args + 180);
      v10 = *(_DWORD *)(v9 + 80);
      if ( v10 != *((_DWORD *)Args + 352) )
      {
        *((_DWORD *)Args + 352) = v10;
        *((_DWORD *)Args + 353) = VspLogBase2(v10);
      }
      v11 = *(_QWORD *)(v9 + 64);
      if ( v11 == 0 || *v4 != 0 && *v4 < v11 )
        v11 = *v4;
      VspDeviceSetMaximumIoRate(Args, v11);
      v12 = *(_QWORD *)(*((_QWORD *)Args + 180) + 88LL);
      if ( v12 == 0 || (v13 = *((_QWORD *)Args + 42)) != 0 && v13 < v12 )
        v12 = *((_QWORD *)Args + 42);
      VspDeviceSetMaximumByteRate(Args, v12);
      v14 = *((_QWORD *)Args + 180);
      v15 = *((_QWORD *)Args + 41);
      if ( v15 <= *(_QWORD *)(v14 + 72) )
        v15 = *(_QWORD *)(v14 + 72);
      *((_QWORD *)Args + 182) = v15;
      *((_QWORD *)Args + 178) = a2 + 10000LL * *(unsigned int *)(v14 + 56);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)Args + 23);
    }
    else
    {
      StorVspTrace(
        (int)"VspDeviceProcessQoSStatusResponse",
        3987,
        4,
        2,
        "Skipping QoS update: the device is dissociated from an adapter! Configuration: Device = %p, AnsiDeviceName = %Z",
        (char)Args);
      *((_QWORD *)Args + 178) = a2 + 10000LL * *(unsigned int *)(*((_QWORD *)Args + 180) + 56LL);
    }
  }
  else
  {
    *((_QWORD *)Args + 178) = -1;
  }
  _interlockedbittestandreset((volatile signed __int32 *)Args + 73, 0);
  ExReleasePushLockExclusiveEx((char *)Args + 296, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x1400022f8: VspVsmbImpersonateSecurityContext(_SECURITY_SUBJECT_CONTEXT *,_SECURITY_QUALITY_OF_SERVICE *,_VVSMB_CLIENT_IMPERSONATION_CONTEXT *) ====================
__int64 __fastcall VspVsmbImpersonateSecurityContext(
        PSECURITY_SUBJECT_CONTEXT SubjectContext,
        __int64 *ClientSecurityQos,
        struct _SECURITY_CLIENT_CONTEXT *a3)
{
  NTSTATUS Args; // eax
  unsigned int v7; // ebx
  NTSTATUS v8; // eax
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  int v11; // [rsp+38h] [rbp-30h]

  v10 = 0;
  v11 = 0;
  memset(a3, 0, 0x50u);
  if ( ClientSecurityQos == nullptr )
  {
    v10 = 0x20000000CLL;
    ClientSecurityQos = &v10;
    LOWORD(v11) = 1;
  }
  Args = SeCreateClientSecurityFromSubjectContext(
           SubjectContext,
           (PSECURITY_QUALITY_OF_SERVICE)ClientSecurityQos,
           0,
           a3);
  v7 = Args;
  if ( Args >= 0 )
  {
    LOBYTE(a3[1].SecurityQos.Length) = 1;
    v8 = SeImpersonateClientEx(a3, nullptr);
    v7 = v8;
    if ( v8 >= 0 )
      BYTE1(a3[1].SecurityQos.Length) = 1;
    else
      StorVspTrace(
        (int)"VspVsmbImpersonateSecurityContext",
        239,
        2,
        8,
        "Cleanup with status 0x%08X: VspVsmbImpersonateSecurityContext can't SeImpersonateClientEx",
        v8);
  }
  else
  {
    StorVspTrace(
      (int)"VspVsmbImpersonateSecurityContext",
      234,
      2,
      8,
      "Cleanup with status 0x%08X: VspVsmbImpersonateSecurityContext can't SeCreateClientSecurityFromSubjectContext",
      Args);
  }
  return v7;
}

// ==================== 0x1400023ec: VspVsmbFileDelete(_VVSMB_SHARE_ROOT_OBJECT *) ====================
void __fastcall VspVsmbFileDelete(struct _VVSMB_SHARE_ROOT_OBJECT *Args)
{
  void *v2; // rcx
  void *v3; // rcx

  StorVspTrace((int)"VspVsmbFileDelete", 3019, 4, 8, "VspVsmbFileDelete enter ... SmbObject %p", (char)Args);
  if ( *((_BYTE *)Args + 80) != 0 )
  {
    SeReleaseSubjectContext((PSECURITY_SUBJECT_CONTEXT)((char *)Args + 48));
    *((_BYTE *)Args + 80) = 0;
  }
  v2 = *((void **)Args + 14);
  if ( v2 != nullptr )
  {
    ZwClose(v2);
    *((_QWORD *)Args + 14) = 0;
  }
  v3 = *((void **)Args + 4);
  if ( v3 != nullptr )
  {
    ZwClose(v3);
    *((_QWORD *)Args + 4) = 0;
  }
  ExFreePoolWithTag(Args, 0x73745356u);
}

// ==================== 0x140002490: VspHandleSCSIRequest(_VADAPTER_OBJECT *,_VDEVICE_OBJECT *,_VSP_REQUEST_PRIVATE *,uchar,_VMSCSI_REQUEST *,_MDL *,_VADAPTER_CHANNEL_CONTEXT *) ====================
void __fastcall VspHandleSCSIRequest(
        struct _VADAPTER_OBJECT *a1,
        struct _EX_RUNDOWN_REF *a2,
        _LARGE_INTEGER *a3,
        char a4,
        struct _VMSCSI_REQUEST *a5,
        _MDL *a6,
        struct _VADAPTER_CHANNEL_CONTEXT *a7)
{
  char v10; // al
  struct _VADAPTER_CHANNEL_CONTEXT **v11; // rdx
  _LARGE_INTEGER *v12; // rax

  a3[9].QuadPart = (LONGLONG)a1;
  a3[10].QuadPart = (LONGLONG)a2;
  a3[12] = KeQueryPerformanceCounter(nullptr);
  a3[1].QuadPart = (LONGLONG)a5;
  v10 = *((_BYTE *)a5 + 16);
  BYTE1(a3[5].LowPart) = a4;
  BYTE4(a3[7].QuadPart) = v10;
  a3[2].QuadPart = (LONGLONG)a6;
  if ( a7 != nullptr )
  {
    if ( a2 != nullptr && LOBYTE(a2[244].Count) != 0 )
      ExAcquireRundownProtection(a2 + 246);
    v11 = *((struct _VADAPTER_CHANNEL_CONTEXT ***)a7 + 4);
    v12 = a3 + 24;
    if ( *v11 != (struct _VADAPTER_CHANNEL_CONTEXT *)((char *)a7 + 24) )
      __fastfail(3u);
    v12->QuadPart = (LONGLONG)a7 + 24;
    a3[25].QuadPart = (LONGLONG)v11;
    *v11 = (struct _VADAPTER_CHANNEL_CONTEXT *)v12;
    *((_QWORD *)a7 + 4) = v12;
    ++*((_DWORD *)a7 + 10);
  }
  else
  {
    VspStartJob((struct _VSP_REQUEST_PRIVATE *)a3, a3 + 12);
  }
}

// ==================== 0x140002570: VspDeviceQoSStatusRequestCompletion(long,_STORAGE_QOS_CONTROL_RESPONSE * const,void *) ====================
void __fastcall VspDeviceQoSStatusRequestCompletion(int a1, struct _STORAGE_QOS_CONTROL_RESPONSE *const a2, void *a3)
{
  _OWORD *v6; // rax
  __int64 v7; // rax

  StorVspTrace(
    (int)"VspDeviceQoSStatusRequestCompletion",
    4108,
    4,
    2,
    "GetQoSStatusDisk completed: Device = %p, Status = 0x%08X",
    (char)a3);
  if ( a1 < 0 )
  {
    memset(*((void **)a3 + 180), 0, 0x60u);
    if ( a1 == -1073741637 || a1 == -1073741808 )
      *(_DWORD *)(*((_QWORD *)a3 + 180) + 60LL) = 3;
    else
      *(_DWORD *)(*((_QWORD *)a3 + 180) + 60LL) = 5;
    *(_DWORD *)(*((_QWORD *)a3 + 180) + 56LL) = 10000;
  }
  else
  {
    v6 = *((_OWORD **)a3 + 180);
    *v6 = *(_OWORD *)a2;
    v6[1] = *((_OWORD *)a2 + 1);
    v6[2] = *((_OWORD *)a2 + 2);
    v6[3] = *((_OWORD *)a2 + 3);
    v6[4] = *((_OWORD *)a2 + 4);
    v6[5] = *((_OWORD *)a2 + 5);
    v7 = *((_QWORD *)a3 + 180);
    if ( *(_DWORD *)(v7 + 56) < 0x3E8u )
      *(_DWORD *)(v7 + 56) = 1000;
  }
  _interlockedbittestandset((volatile signed __int32 *)a3 + 73, 1u);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)a3 + 1);
}

// ==================== 0x140002690: VspDeviceIssueQoSStatusRequest(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceIssueQoSStatusRequest(struct _VDEVICE_OBJECT *a1)
{
  unsigned __int16 v2; // r15
  __int64 v3; // rbp
  __int16 v4; // si
  unsigned __int16 v5; // si
  __int64 v6; // rax
  unsigned __int16 v7; // di
  __int64 v8; // r13
  __int16 v9; // si
  unsigned __int16 v10; // si
  unsigned __int16 v11; // si
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  int v18; // eax
  int v19; // ecx

  if ( *(_QWORD *)(*((_QWORD *)a1 + 14) + 144LL) != 0
    && *((_DWORD *)a1 + 1) == 1
    && ExAcquireRundownProtection((PEX_RUNDOWN_REF)a1 + 1) != 0 )
  {
    **((_WORD **)a1 + 179) = 257;
    v2 = 0;
    *(_WORD *)(*((_QWORD *)a1 + 179) + 2LL) = 0;
    *(_DWORD *)(*((_QWORD *)a1 + 179) + 4LL) = 28;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((char *)a1 + 296, 0);
    *(_OWORD *)(*((_QWORD *)a1 + 179) + 8LL) = *((_OWORD *)a1 + 19);
    *(_OWORD *)(*((_QWORD *)a1 + 179) + 24LL) = *(_OWORD *)((char *)a1 + 348);
    *(_OWORD *)(*((_QWORD *)a1 + 179) + 40LL) = *(_OWORD *)((char *)a1 + 364);
    *(_QWORD *)(*((_QWORD *)a1 + 179) + 56LL) = *((_QWORD *)a1 + 40);
    *(_QWORD *)(*((_QWORD *)a1 + 179) + 64LL) = *((_QWORD *)a1 + 41);
    *(_QWORD *)(*((_QWORD *)a1 + 179) + 112LL) = *((_QWORD *)a1 + 42);
    *(_WORD *)(*((_QWORD *)a1 + 179) + 72LL) = 128;
    v3 = *((_QWORD *)a1 + 179);
    if ( a1 == (struct _VDEVICE_OBJECT *)-380LL )
      v4 = 0;
    else
      v4 = wcsnlen((const wchar_t *)a1 + 190, 0x100u);
    v5 = 2 * v4;
    if ( v5 > 0x400u )
      v5 = 0;
    else
      memmove((void *)(v3 + 128), (char *)a1 + 380, v5);
    *(_WORD *)(*((_QWORD *)a1 + 179) + 74LL) = v5;
    v6 = *((_QWORD *)a1 + 179);
    v7 = *(_WORD *)(v6 + 74) + 128;
    if ( v7 < 0x80u )
      goto LABEL_17;
    *(_WORD *)(v6 + 76) = v7;
    v8 = *((_QWORD *)a1 + 179);
    v9 = a1 == (struct _VDEVICE_OBJECT *)-892LL ? 0 : wcsnlen((const wchar_t *)a1 + 446, 0x100u);
    v10 = 2 * v9;
    if ( v7 <= 0x480u && 1152 - (unsigned int)v7 >= v10 )
    {
      memmove((void *)(v7 + v8), (char *)a1 + 892, v10);
      v2 = v10;
    }
    *(_WORD *)(*((_QWORD *)a1 + 179) + 78LL) = v2;
    v11 = *(_WORD *)(*((_QWORD *)a1 + 179) + 78LL) + v7;
    if ( v11 < v7 )
    {
LABEL_17:
      ExReleasePushLockExclusiveEx((char *)a1 + 296, 0);
      KeLeaveCriticalRegion();
      v19 = -1073741811;
    }
    else
    {
      ExReleasePushLockExclusiveEx((char *)a1 + 296, 0);
      KeLeaveCriticalRegion();
      v12 = *((unsigned int *)a1 + 52);
      *(_QWORD *)(*((_QWORD *)a1 + 179) + 80LL) = v12 - *((_QWORD *)a1 + 200);
      *((_QWORD *)a1 + 200) = v12;
      v13 = *((_QWORD *)a1 + 30);
      *(_QWORD *)(*((_QWORD *)a1 + 179) + 88LL) = v13 - *((_QWORD *)a1 + 201);
      v14 = *((_QWORD *)a1 + 28) + *((_QWORD *)a1 + 29);
      *((_QWORD *)a1 + 201) = v13;
      *(_QWORD *)(*((_QWORD *)a1 + 179) + 120LL) = (unsigned __int64)(v14 - *((_QWORD *)a1 + 202)) >> 10;
      v15 = *((_QWORD *)a1 + 31);
      v16 = *((_QWORD *)a1 + 179);
      *((_QWORD *)a1 + 202) += *(_QWORD *)(v16 + 120) << 10;
      *(_QWORD *)(v16 + 96) = (VspPcTimeToFileTimeConversionFactor * (v15 - *((_QWORD *)a1 + 203))) >> 16;
      *((_QWORD *)a1 + 203) = v15;
      v17 = *((_QWORD *)a1 + 32);
      *(_QWORD *)(*((_QWORD *)a1 + 179) + 104LL) = (VspPcTimeToFileTimeConversionFactor * (v17 - *((_QWORD *)a1 + 204))) >> 16;
      *((_QWORD *)a1 + 204) = v17;
      StorVspTrace(
        (int)"VspDeviceIssueQoSStatusRequest",
        4284,
        4,
        2,
        "GetQoSStatusDisk: Device = %p, AnsiDeviceName = %Z",
        (char)a1);
      v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, void (__fastcall *)(int, struct _STORAGE_QOS_CONTROL_RESPONSE *const, void *), struct _VDEVICE_OBJECT *))(*((_QWORD *)a1 + 14) + 144LL))(
              *((_QWORD *)a1 + 15),
              *((_QWORD *)a1 + 179),
              v11,
              VspDeviceQoSStatusRequestCompletion,
              a1);
      if ( v18 >= 0 )
        return;
      v19 = v18;
    }
    VspDeviceQoSStatusRequestCompletion(v19, nullptr, a1);
  }
}

// ==================== 0x140002ab0: VspStartProcessingJobs(_VADAPTER_CHANNEL_CONTEXT *) ====================
void __fastcall VspStartProcessingJobs(struct _VADAPTER_CHANNEL_CONTEXT *a1)
{
  int v2; // ebp
  _DWORD *v3; // rsi
  char *v4; // rdi
  __int64 v5; // rax
  unsigned int v6; // ecx
  unsigned int v7; // edx
  KIRQL CurrentIrql; // r14
  char *v9; // rdx
  struct _VSP_REQUEST_PRIVATE *v10; // r9
  __int64 v11; // r8
  char **v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  KIRQL v15; // al
  char *v16; // rcx
  char *v17; // rdx
  char **v18; // r8
  char **v19; // r9
  __int64 v20; // rax
  KIRQL v21; // r10

  if ( *((_BYTE *)a1 + 241) != 0 || *(_DWORD *)(*(_QWORD *)a1 + 1936LL) != 0 )
  {
    VspSchedulerProcessJobs(a1, (_LIST_ENTRY *)((char *)a1 + 24), 0);
    v3 = (_DWORD *)((char *)a1 + 40);
  }
  else
  {
    v2 = *((_DWORD *)a1 + 10);
    v3 = (_DWORD *)((char *)a1 + 40);
    if ( v2 != 0 )
    {
      v4 = (char *)a1 + 24;
      if ( *((_DWORD *)a1 + 87) != 0 )
        goto LABEL_20;
      v5 = *(_QWORD *)a1;
      v6 = *((_DWORD *)a1 + 10);
      v7 = *(_DWORD *)(v5 + 2304);
      if ( v7 == 0 )
      {
        v7 = *((_DWORD *)a1 + 78);
        v6 = v2 + *((_DWORD *)a1 + 72) - *((_DWORD *)a1 + 73);
      }
      if ( v6 > v7 )
        goto LABEL_20;
      CurrentIrql = KeGetCurrentIrql();
      while ( 1 )
      {
        v9 = *(char **)v4;
        if ( *(char **)v4 == v4 )
          break;
        v10 = (struct _VSP_REQUEST_PRIVATE *)(v9 - 192);
        if ( CurrentIrql != 0 )
        {
          v14 = *((_QWORD *)v10 + 10);
          if ( v14 == 0 || *(_BYTE *)(v14 + 168) == 0 )
            break;
          if ( *(unsigned __int8 *)(*((_QWORD *)v10 + 1) + 16LL) != 138 )
          {
            switch ( *(_BYTE *)(*((_QWORD *)v10 + 1) + 16LL) )
            {
              case 8:
              case 0xA:
              case 0x28:
              case 0x2A:
              case 0x88:
              case 0xA8:
              case 0xAA:
                break;
              default:
                goto LABEL_18;
            }
          }
        }
        v11 = *(_QWORD *)v9;
        if ( *(char **)(*(_QWORD *)v9 + 8LL) != v9 )
          goto LABEL_35;
        v12 = *((char ***)v9 + 1);
        if ( *v12 != v9 )
          goto LABEL_35;
        *v12 = (char *)v11;
        --v2;
        *(_QWORD *)(v11 + 8) = v12;
        v13 = *((_QWORD *)v10 + 11);
        if ( v13 != 0 )
          ++*(_DWORD *)(v13 + 288);
        VspStartJob(v10, nullptr);
      }
LABEL_18:
      if ( v2 != 0 )
      {
LABEL_20:
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 40);
        v16 = *(char **)v4;
        v17 = (char *)a1 + 328;
        if ( *(char **)v4 != v4 )
        {
          v18 = *((char ***)v4 + 1);
          if ( *((char **)v16 + 1) != v4
            || *v18 != v4
            || (*v18 = v16,
                *((_QWORD *)v16 + 1) = v18,
                v19 = *((char ***)a1 + 42),
                *(char **)(*(_QWORD *)v17 + 8LL) != v17)
            || *v19 != v17
            || *(char **)(*(_QWORD *)v16 + 8LL) != v16
            || *v18 != v16 )
          {
LABEL_35:
            __fastfail(3u);
          }
          *v19 = v16;
          *((_QWORD *)a1 + 42) = *((_QWORD *)v16 + 1);
          **((_QWORD **)v16 + 1) = v17;
          *((_QWORD *)v16 + 1) = v19;
          *((_QWORD *)v4 + 1) = v4;
          *(_QWORD *)v4 = v4;
        }
        *((_DWORD *)a1 + 86) += v2;
        *((_DWORD *)a1 + 79) += v2;
        if ( *((_DWORD *)a1 + 87) != 0 || *((_BYTE *)a1 + 243) != 0 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 40, v15);
        }
        else
        {
          v20 = *((unsigned int *)a1 + 11);
          *((_DWORD *)a1 + 87) = 1;
          _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v20 + 1);
          *((_BYTE *)a1 + 243) = 1;
          VspCalculateChannelAffinity(a1);
          KeReleaseSpinLock((PKSPIN_LOCK)a1 + 40, v21);
          VspStartNewThread(a1);
        }
      }
    }
  }
  *v3 = 0;
}

// ==================== 0x140002d60: VspKickJobsList(_VADAPTER_CHANNEL_CONTEXT *,_LIST_ENTRY *,ulong) ====================
void __fastcall VspKickJobsList(struct _VADAPTER_CHANNEL_CONTEXT *a1, _LIST_ENTRY *a2, unsigned int a3)
{
  unsigned int v3; // esi
  __int64 v6; // rax
  unsigned int v7; // ecx
  unsigned int v8; // edx
  KIRQL CurrentIrql; // bp
  struct _LIST_ENTRY *Flink; // rdx
  struct _LIST_ENTRY *v11; // r9
  struct _LIST_ENTRY *v12; // r8
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v14; // rax
  struct _LIST_ENTRY *v15; // rax
  KIRQL v16; // al
  struct _LIST_ENTRY *v17; // rcx
  char *v18; // rdx
  struct _LIST_ENTRY *v19; // r8
  struct _LIST_ENTRY *v20; // r9
  __int64 v21; // rax
  KIRQL v22; // r10

  v3 = a3;
  if ( *((_DWORD *)a1 + 87) != 0 )
    goto LABEL_16;
  v6 = *(_QWORD *)a1;
  v7 = a3;
  v8 = *(_DWORD *)(v6 + 2304);
  if ( v8 == 0 )
  {
    v8 = *((_DWORD *)a1 + 78);
    v7 = a3 + *((_DWORD *)a1 + 72) - *((_DWORD *)a1 + 73);
  }
  if ( v7 > v8 )
    goto LABEL_16;
  CurrentIrql = KeGetCurrentIrql();
  while ( 1 )
  {
    Flink = a2->Flink;
    if ( a2->Flink == a2 )
      break;
    v11 = Flink - 12;
    if ( CurrentIrql != 0 )
    {
      v15 = v11[5].Flink;
      if ( v15 == nullptr || LOBYTE(v15[10].Blink) == 0 )
        break;
      if ( LOBYTE(v11->Blink[1].Flink) != 138 )
      {
        switch ( LOBYTE(v11->Blink[1].Flink) )
        {
          case 8:
          case 0xA:
          case 0x28:
          case 0x2A:
          case 0x88:
          case 0xA8:
          case 0xAA:
            break;
          default:
            goto LABEL_15;
        }
      }
    }
    v12 = Flink->Flink;
    if ( Flink->Flink->Blink != Flink )
      goto LABEL_30;
    Blink = Flink->Blink;
    if ( Blink->Flink != Flink )
      goto LABEL_30;
    Blink->Flink = v12;
    --v3;
    v12->Blink = Blink;
    v14 = v11[5].Blink;
    if ( v14 != nullptr )
      ++LODWORD(v14[18].Flink);
    VspStartJob((struct _VSP_REQUEST_PRIVATE *)v11, nullptr);
  }
LABEL_15:
  if ( v3 != 0 )
  {
LABEL_16:
    v16 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 40);
    v17 = a2->Flink;
    v18 = (char *)a1 + 328;
    if ( a2->Flink != a2 )
    {
      v19 = a2->Blink;
      if ( v17->Blink != a2
        || v19->Flink != a2
        || (v19->Flink = v17,
            v17->Blink = v19,
            v20 = *((struct _LIST_ENTRY **)a1 + 42),
            *(char **)(*(_QWORD *)v18 + 8LL) != v18)
        || (char *)v20->Flink != v18
        || v17->Flink->Blink != v17
        || v19->Flink != v17 )
      {
LABEL_30:
        __fastfail(3u);
      }
      v20->Flink = v17;
      *((_QWORD *)a1 + 42) = v17->Blink;
      v17->Blink->Flink = (struct _LIST_ENTRY *)v18;
      v17->Blink = v20;
      a2->Blink = a2;
      a2->Flink = a2;
    }
    *((_DWORD *)a1 + 86) += v3;
    *((_DWORD *)a1 + 79) += v3;
    if ( *((_DWORD *)a1 + 87) != 0 || *((_BYTE *)a1 + 243) != 0 )
    {
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 40, v16);
    }
    else
    {
      v21 = *((unsigned int *)a1 + 11);
      *((_DWORD *)a1 + 87) = 1;
      _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v21 + 1);
      *((_BYTE *)a1 + 243) = 1;
      VspCalculateChannelAffinity(a1);
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 40, v22);
      VspStartNewThread(a1);
    }
  }
}

// ==================== 0x140002fd0: VspPvtKmclProcessingComplete(VMBCHANNEL__ *,uint) ====================
void __fastcall VspPvtKmclProcessingComplete(struct VMBCHANNEL__ *a1)
{
  __int64 Pointer; // rax
  __int64 v2; // rbx
  int v3; // ebp
  _DWORD *v4; // rsi
  _QWORD **v5; // rdi
  unsigned int v6; // ecx
  unsigned int v7; // edx
  KIRQL CurrentIrql; // r14
  _QWORD *v9; // rdx
  struct _VSP_REQUEST_PRIVATE *v10; // r9
  __int64 v11; // r8
  _QWORD *v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  KIRQL v15; // al
  _QWORD *v16; // rcx
  __int64 v17; // rdx
  _QWORD *v18; // r8
  _QWORD *v19; // r9
  __int64 v20; // rax
  KIRQL v21; // r10

  Pointer = VmbChannelGetPointer(a1);
  v2 = Pointer;
  if ( *(_BYTE *)(Pointer + 241) != 0 || *(_DWORD *)(*(_QWORD *)Pointer + 1936LL) != 0 )
  {
    VspSchedulerProcessJobs((struct _VADAPTER_CHANNEL_CONTEXT *)Pointer, (_LIST_ENTRY *)(Pointer + 24), 0);
    v4 = (_DWORD *)(v2 + 40);
  }
  else
  {
    v3 = *(_DWORD *)(Pointer + 40);
    v4 = (_DWORD *)(Pointer + 40);
    if ( v3 != 0 )
    {
      v5 = (_QWORD **)(Pointer + 24);
      if ( *(_DWORD *)(Pointer + 348) != 0 )
        goto LABEL_20;
      v6 = *(_DWORD *)(Pointer + 40);
      v7 = *(_DWORD *)(*(_QWORD *)Pointer + 2304LL);
      if ( v7 == 0 )
      {
        v7 = *(_DWORD *)(Pointer + 312);
        v6 = v3 + *(_DWORD *)(Pointer + 288) - *(_DWORD *)(Pointer + 292);
      }
      if ( v6 > v7 )
        goto LABEL_20;
      CurrentIrql = KeGetCurrentIrql();
      while ( 1 )
      {
        v9 = *v5;
        if ( *v5 == v5 )
          break;
        v10 = (struct _VSP_REQUEST_PRIVATE *)(v9 - 24);
        if ( CurrentIrql != 0 )
        {
          v14 = *((_QWORD *)v10 + 10);
          if ( v14 == 0 || *(_BYTE *)(v14 + 168) == 0 )
            break;
          if ( *(unsigned __int8 *)(*((_QWORD *)v10 + 1) + 16LL) != 138 )
          {
            switch ( *(_BYTE *)(*((_QWORD *)v10 + 1) + 16LL) )
            {
              case 8:
              case 0xA:
              case 0x28:
              case 0x2A:
              case 0x88:
              case 0xA8:
              case 0xAA:
                break;
              default:
                goto LABEL_18;
            }
          }
        }
        v11 = *v9;
        if ( *(_QWORD **)(*v9 + 8LL) != v9 )
          goto LABEL_35;
        v12 = (_QWORD *)v9[1];
        if ( (_QWORD *)*v12 != v9 )
          goto LABEL_35;
        *v12 = v11;
        --v3;
        *(_QWORD *)(v11 + 8) = v12;
        v13 = *((_QWORD *)v10 + 11);
        if ( v13 != 0 )
          ++*(_DWORD *)(v13 + 288);
        VspStartJob(v10, nullptr);
      }
LABEL_18:
      if ( v3 != 0 )
      {
LABEL_20:
        v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 320));
        v16 = *v5;
        v17 = v2 + 328;
        if ( *v5 != v5 )
        {
          v18 = *(_QWORD **)(v2 + 32);
          if ( (_QWORD **)v16[1] != v5
            || (_QWORD **)*v18 != v5
            || (*v18 = v16, v16[1] = v18, v19 = *(_QWORD **)(v2 + 336), *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17)
            || *v19 != v17
            || *(_QWORD **)(*v16 + 8LL) != v16
            || (_QWORD *)*v18 != v16 )
          {
LABEL_35:
            __fastfail(3u);
          }
          *v19 = v16;
          *(_QWORD *)(v2 + 336) = v16[1];
          *(_QWORD *)v16[1] = v17;
          v16[1] = v19;
          *(_QWORD *)(v2 + 32) = v2 + 24;
          *v5 = v5;
        }
        *(_DWORD *)(v2 + 344) += v3;
        *(_DWORD *)(v2 + 316) += v3;
        if ( *(_DWORD *)(v2 + 348) != 0 || *(_BYTE *)(v2 + 243) != 0 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 320), v15);
        }
        else
        {
          v20 = *(unsigned int *)(v2 + 44);
          *(_DWORD *)(v2 + 348) = 1;
          _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v20 + 1);
          *(_BYTE *)(v2 + 243) = 1;
          VspCalculateChannelAffinity((struct _VADAPTER_CHANNEL_CONTEXT *)v2);
          KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 320), v21);
          VspStartNewThread((struct _VADAPTER_CHANNEL_CONTEXT *)v2);
        }
      }
    }
  }
  *v4 = 0;
}

// ==================== 0x140003290: VspWorker(void *,void *,_IO_WORKITEM *) ====================
void __fastcall VspWorker(void *a1, struct _EX_RUNDOWN_REF *a2, struct _IO_WORKITEM *a3)
{
  __int64 *Count; // rsi
  LARGE_INTEGER v4; // rdx
  LARGE_INTEGER PerformanceCounter; // rdi
  __int64 v6; // rcx
  KIRQL v7; // al
  __int64 v8; // rcx
  unsigned int *v9; // r14
  unsigned int *v10; // r13
  __int64 v11; // r12
  LARGE_INTEGER v12; // rax
  bool v13; // zf
  LARGE_INTEGER v14; // rbx
  KIRQL v15; // r15
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  struct _VSP_REQUEST_PRIVATE *v19; // r13
  __int64 v20; // rax
  char v21; // r12
  struct _EX_RUNDOWN_REF *v22; // r13
  __int64 v23; // rax
  unsigned int v24; // edx
  char *v25; // r8
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // r9
  unsigned int v28; // r10d
  unsigned __int64 v29; // r8
  unsigned __int64 v30; // rcx
  __int64 v31; // rax
  unsigned int v32; // eax
  unsigned int v33; // edx
  unsigned int v34; // edx
  char *v35; // r8
  __int64 v36; // rcx
  char v37; // [rsp+20h] [rbp-78h]
  char v38; // [rsp+21h] [rbp-77h]
  int v39; // [rsp+24h] [rbp-74h]
  _LARGE_INTEGER v40; // [rsp+28h] [rbp-70h] BYREF
  unsigned int *i; // [rsp+30h] [rbp-68h]
  struct _EX_RUNDOWN_REF *v42; // [rsp+38h] [rbp-60h]
  struct _GROUP_AFFINITY Affinity; // [rsp+40h] [rbp-58h] BYREF
  struct _GROUP_AFFINITY PreviousAffinity; // [rsp+50h] [rbp-48h] BYREF

  Count = (__int64 *)a2[1].Count;
  v42 = a2;
  Affinity = 0;
  PreviousAffinity = 0;
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v39 = 0;
  v37 = 0;
  if ( *(_DWORD *)(*Count + 2316) == 0 && *((_BYTE *)Count + 242) == 0 && *((_DWORD *)Count + 87) == 1 )
  {
    v6 = Count[1];
    if ( v6 != 0 )
    {
      LOBYTE(v4.LowPart) = 1;
      ((void (__fastcall *)(_QWORD, _QWORD))VmbChannelSetPollingMode)(v6, (LARGE_INTEGER)v4.QuadPart);
      *((_BYTE *)Count + 242) = 1;
    }
  }
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Count + 40);
  v8 = *Count;
  *((_BYTE *)Count + 243) = 0;
  if ( *(_DWORD *)(v8 + 2320) != 0 && Count[31] != 0 )
    Affinity = *(struct _GROUP_AFFINITY *)(Count + 31);
  KeReleaseSpinLock((PKSPIN_LOCK)Count + 40, v7);
  if ( Affinity.Mask != 0 )
  {
    KeSetSystemGroupAffinityThread(&Affinity, &PreviousAffinity);
    v37 = 1;
  }
  v9 = (unsigned int *)(Count + 43);
  v10 = (unsigned int *)(Count + 43);
  for ( i = (unsigned int *)(Count + 43); ; v10 = i )
  {
    v11 = 1;
    v12 = KeQueryPerformanceCounter(nullptr);
    v13 = *((_BYTE *)Count + 242) == 0;
    v14 = v12;
    v40 = v12;
    if ( v13 )
    {
      v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Count + 40);
    }
    else
    {
      v15 = KfRaiseIrql(2u);
      if ( *((_DWORD *)Count + 5) == 0 && _InterlockedCompareExchange((volatile signed __int32 *)Count + 5, 1, 0) == 0 )
      {
        if ( (unsigned __int8)VmbChannelPollRingBuffer(Count[1]) != 0 )
        {
          v9 = v10;
          if ( *v10 == 0 )
          {
            KeLowerIrql(v15);
            VmbChannelPollRingBuffer(Count[1]);
            KfRaiseIrql(2u);
          }
        }
        *((_DWORD *)Count + 5) = 0;
      }
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)Count + 40);
      v14 = v40;
    }
    if ( *v9 == 0 )
      break;
    v16 = Count + 41;
    v17 = (_QWORD *)Count[41];
    if ( (__int64 *)v17[1] != Count + 41 || (v18 = *v17, *(_QWORD **)(*v17 + 8LL) != v17) )
      __fastfail(3u);
    *v16 = v18;
    v19 = (struct _VSP_REQUEST_PRIVATE *)(v17 - 24);
    *(_QWORD *)(v18 + 8) = v16;
    --*v9;
    v20 = *(v17 - 13);
    if ( v20 != 0 )
      ++*(_DWORD *)(v20 + 288);
    v38 = 0;
    if ( *((_BYTE *)Count + 243) == 0
      && *((_DWORD *)Count + 79) >= (unsigned int)(2 * *((_DWORD *)Count + 78))
      && *v9 != 0 )
    {
      v26 = Count[38];
      v27 = Count[37];
      v28 = *v9 + *((_DWORD *)Count + 72) - *((_DWORD *)Count + 73);
      LODWORD(v29) = *(_DWORD *)(*Count + 2304);
      if ( (_DWORD)v29 != 0 )
        goto LABEL_45;
      if ( v27 != 0 && v26 != 0 )
      {
        if ( v26 <= v27 )
        {
          LODWORD(v29) = 1;
          LODWORD(v30) = *v9 + *((_DWORD *)Count + 72) - *((_DWORD *)Count + 73);
        }
        else
        {
          v29 = v26 / v27;
          v30 = v27 * v28 / v26;
          if ( (unsigned int)v29 > 0x40 )
          {
            LODWORD(v29) = 64;
            LODWORD(v30) = v28 >> 6;
          }
        }
      }
      else
      {
        LODWORD(v29) = 8;
LABEL_45:
        LODWORD(v30) = *v9 / (unsigned int)v29;
      }
      v31 = *Count;
      *((_DWORD *)Count + 78) = v29;
      *((_DWORD *)Count + 79) = 0;
      if ( (_DWORD)v30 != 0 )
      {
        if ( (unsigned int)v30 > *(_DWORD *)(v31 + 2308) )
          LODWORD(v30) = *(_DWORD *)(v31 + 2308);
      }
      else
      {
        LODWORD(v30) = 1;
      }
      v32 = *v9;
      v33 = *((_DWORD *)Count + 87);
      if ( (unsigned int)v30 <= *v9 )
        v32 = v30;
      if ( v32 > v33 )
      {
        *((_DWORD *)Count + 87) = v33 + 1;
        _InterlockedIncrement((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)Count + 11) + 1);
        *((_BYTE *)Count + 243) = 1;
        v38 = 1;
      }
      if ( *((_DWORD *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)Count + 11)) != 0 )
      {
        v34 = *((_DWORD *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)Count + 11) + 1);
        if ( v34 < 4 )
          v34 = 4;
        v35 = (char *)WPP_MAIN_CB.Queue.ListEntry.Flink + 24 * *((unsigned int *)Count + 11);
        if ( v34 > *(_DWORD *)v35 )
          v34 = *(_DWORD *)v35;
        if ( v34 != *((_DWORD *)Count + 61) )
        {
          v36 = 1;
          *((_WORD *)Count + 128) = *((_WORD *)v35 + 8);
          Count[31] = 0;
          for ( *((_DWORD *)Count + 61) = v34; v34 != 0; v36 *= 2 )
          {
            if ( v36 == 0 )
              break;
            if ( (v36 & *((_QWORD *)v35 + 1)) != 0 )
            {
              Count[31] |= v36;
              --v34;
            }
          }
        }
      }
      v14 = v40;
    }
    v21 = 0;
    if ( Count[31] != Affinity.Mask && v37 != 0 )
    {
      v21 = 1;
      Affinity = *(struct _GROUP_AFFINITY *)(Count + 31);
    }
    if ( v39 != 0 )
    {
      *((_DWORD *)Count + 66) += v39;
      Count[34] += v14.QuadPart - PerformanceCounter.QuadPart;
      v39 = 0;
      if ( *((_DWORD *)Count + 66) >= 0x80u )
        VspUpdateChannelStats((struct _VADAPTER_CHANNEL_CONTEXT *)Count);
    }
    PerformanceCounter = v14;
    KeReleaseSpinLock((PKSPIN_LOCK)Count + 40, v15);
    if ( v38 != 0 )
      VspStartNewThread((struct _VADAPTER_CHANNEL_CONTEXT *)Count);
    if ( v21 != 0 )
      KeSetSystemGroupAffinityThread(&Affinity, nullptr);
    ++v39;
    VspStartJob(v19, &v40);
  }
  v22 = v42;
  LOBYTE(v42[3].Count) = 0;
  v23 = *((unsigned int *)Count + 11);
  --*((_DWORD *)Count + 87);
  _InterlockedDecrement((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v23 + 1);
  if ( *((_DWORD *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)Count + 11)) != 0 )
  {
    v24 = *((_DWORD *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)Count + 11) + 1);
    if ( v24 < 4 )
      v24 = 4;
    v25 = (char *)WPP_MAIN_CB.Queue.ListEntry.Flink + 24 * *((unsigned int *)Count + 11);
    if ( v24 > *(_DWORD *)v25 )
      v24 = *(_DWORD *)v25;
    if ( v24 != *((_DWORD *)Count + 61) )
    {
      *((_WORD *)Count + 128) = *((_WORD *)v25 + 8);
      Count[31] = 0;
      for ( *((_DWORD *)Count + 61) = v24; v24 != 0; v11 *= 2 )
      {
        if ( v11 == 0 )
          break;
        if ( (v11 & *((_QWORD *)v25 + 1)) != 0 )
        {
          Count[31] |= v11;
          --v24;
        }
      }
    }
  }
  if ( *((_BYTE *)Count + 242) == 0 || *((_DWORD *)Count + 87) != 0 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)Count + 40, v15);
  }
  else
  {
    *((_BYTE *)Count + 242) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)Count + 40, v15);
    VmbChannelSetPollingMode(Count[1], 0);
  }
  if ( v37 != 0 )
    KeRevertToUserGroupAffinityThread(&PreviousAffinity);
  ExReleaseRundownProtection(v22 + 2);
}

// ==================== 0x140003910: VspStartJob(_VSP_REQUEST_PRIVATE *,_LARGE_INTEGER *) ====================
void __fastcall VspStartJob(struct _VSP_REQUEST_PRIVATE *a1, _LARGE_INTEGER *a2)
{
  struct _VADAPTER_OBJECT *v2; // r12
  __int64 v4; // rdi
  __int64 v6; // r13
  __int64 v7; // rbp
  unsigned __int8 v8; // r14
  _LUN_LIST *v9; // r15
  int v10; // eax
  LONGLONG QuadPart; // rax
  char v12; // al
  char v13; // al
  __int64 v14; // rdx
  char v15; // si
  int v16; // ecx
  unsigned __int8 v17; // al
  char Priority; // [rsp+28h] [rbp-40h]

  v2 = *((struct _VADAPTER_OBJECT **)a1 + 9);
  v4 = *((_QWORD *)a1 + 10);
  v6 = *((_QWORD *)a1 + 2);
  v7 = *((_QWORD *)a1 + 1);
  v8 = VspValidateRequest(a1);
  if ( v8 != 1 )
  {
    StorVspTrace((int)"VspStartJob", 3851, 2, 2, "Cleanup [0]", Priority);
    goto LABEL_20;
  }
  *((_BYTE *)a1 + 40) = 0;
  *(_QWORD *)a1 = (char *)a1 + 224;
  v9 = nullptr;
  if ( *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 16LL) == 136 )
  {
LABEL_3:
    v10 = 1;
  }
  else
  {
    switch ( *(_BYTE *)(*((_QWORD *)a1 + 1) + 16LL) )
    {
      case 8:
      case 0x28:
      case 0xA8:
        goto LABEL_3;
      case 0xA:
      case 0x2A:
      case 0x42:
      case 0x8A:
      case 0xAA:
        v10 = 2;
        break;
      case 0x35:
      case 0x91:
        v10 = 3;
        break;
      default:
        v10 = 0;
        break;
    }
  }
  *((_DWORD *)a1 + 12) = v10;
  if ( a2 != nullptr )
    QuadPart = a2->QuadPart;
  else
    QuadPart = KeQueryPerformanceCounter(nullptr).QuadPart;
  *((_QWORD *)a1 + 13) = QuadPart;
  *(_WORD *)(v7 + 2) = 0;
  v12 = *(_BYTE *)(v7 + 16);
  if ( v12 == -96 || v12 == 18 )
  {
    v9 = (*(_BYTE *)(v6 + 10) & 5) != 0
       ? *(_LUN_LIST **)(v6 + 24)
       : (_LUN_LIST *)MmMapLockedPagesSpecifyCache((PMDL)v6, 0, MmCached, nullptr, 0, 0x40000010u);
    if ( v9 == nullptr )
    {
      v8 = 48;
      StorVspTrace((int)"VspStartJob", 3871, 2, 2, "Cleanup [srbStatus = 0x30]", Priority);
      goto LABEL_21;
    }
  }
  v13 = *(_BYTE *)(v7 + 16);
  if ( v13 == -96 )
  {
    v17 = VspAdapterHandleReportLuns(v2, (struct _VMSCSI_REQUEST *)v7, v9);
    goto LABEL_25;
  }
  if ( v13 != 18 )
  {
    if ( v4 != 0 )
    {
LABEL_11:
      if ( *(_QWORD *)(v4 + 1424) != -1 )
      {
        v14 = MEMORY[0xFFFFF78000000008];
        if ( MEMORY[0xFFFFF78000000008] >= *(_QWORD *)(v4 + 1424) )
        {
          if ( _interlockedbittestandreset((volatile signed __int32 *)(v4 + 292), 1u) )
          {
            VspDeviceProcessQoSStatusResponse((struct _VDEVICE_OBJECT *)v4, v14);
          }
          else if ( !_interlockedbittestandset((volatile signed __int32 *)(v4 + 292), 0) )
          {
            VspDeviceIssueQoSStatusRequest((struct _VDEVICE_OBJECT *)v4);
          }
        }
      }
      v15 = *(_BYTE *)(v4 + 1953);
      if ( v15 == 0 || ExAcquireRundownProtection((PEX_RUNDOWN_REF)(v4 + 1960)) != 0 )
      {
        (*(void (__fastcall **)(_QWORD, struct _VSP_REQUEST_PRIVATE *))(*(_QWORD *)(v4 + 112) + 80LL))(
          *(_QWORD *)(v4 + 120),
          a1);
        if ( v15 != 0 )
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v4 + 1960));
        return;
      }
      goto LABEL_41;
    }
    goto LABEL_41;
  }
  if ( v4 != 0 )
    goto LABEL_11;
  if ( *(_BYTE *)(v7 + 7) == 0 )
  {
    v8 = VspHandleAbsentLun0Inquiry(a1, (_INQUIRYDATA *)v9, (_MDL *)v6);
    if ( v8 <= 1u )
    {
LABEL_20:
      if ( v8 == 0 )
        return;
      goto LABEL_21;
    }
    v17 = VspAdapterHandleInquiry((struct _VMSCSI_REQUEST *)v7, (_INQUIRYDATA *)v9);
LABEL_25:
    v8 = v17;
    goto LABEL_20;
  }
LABEL_41:
  v8 = 32;
LABEL_21:
  v16 = v8 & 0x3F;
  if ( v16 != 1 && v16 != 32 )
    StorVspTrace((int)"VspStartJob", 3929, 2, 2, "Log status 0x%08X: SCSIOP = 0x%02X, SrbStatus = 0x%02X", 1);
  *(_BYTE *)(v7 + 2) = v8;
  VspRequestComplete(a1);
}

// ==================== 0x140003c70: VspValidateRequest(_VSP_REQUEST_PRIVATE *) ====================
char __fastcall VspValidateRequest(struct _VSP_REQUEST_PRIVATE *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rbp
  char v4; // bl
  char result; // al
  __int64 v6; // rax
  int v7; // r8d
  __int64 *v8; // rdx
  __int64 v9; // r10
  char v10; // [rsp+28h] [rbp-10h]

  v1 = *((_QWORD *)a1 + 1);
  v3 = *((_QWORD *)a1 + 2);
  if ( *(_WORD *)v1 >= 0x24u )
  {
    if ( *(_BYTE *)(v1 + 6) >= 0x80u )
    {
      v4 = 33;
LABEL_9:
      StorVspTrace((int)"VspValidateRequest", 3316, 2, 2, "Invalid SRB.", v10);
      return v4;
    }
    if ( *(_BYTE *)(v1 + 7) == 0xFF )
    {
      v4 = 32;
      goto LABEL_9;
    }
    if ( *(_BYTE *)(v1 + 8) <= 0x10u && *(_BYTE *)(v1 + 9) <= 0x14u )
    {
      if ( (unsigned int)Feature_3406529850__private_IsEnabledDeviceUsageNoInline() != 0
        && *(_DWORD *)(v1 + 12) > *(_DWORD *)(*((_QWORD *)a1 + 9) + 40LL) )
      {
        return 6;
      }
      if ( v3 == 0 )
      {
        switch ( *(_BYTE *)(v1 + 16) )
        {
          case 3:
          case 8:
          case 0xA:
          case 0x12:
          case 0x1A:
          case 0x25:
          case 0x28:
          case 0x2A:
          case 0x42:
          case 0x43:
          case 0x46:
          case 0x5A:
          case 0x88:
          case 0x8A:
          case 0xA0:
          case 0xA8:
          case 0xAA:
          case 0xAD:
          case 0xBD:
            return 6;
          default:
            if ( *(_DWORD *)(v1 + 12) == 0 )
              goto LABEL_25;
            result = 6;
            break;
        }
        return result;
      }
      if ( *(_QWORD *)v3 != 0 )
      {
        v6 = *((_QWORD *)a1 + 10);
        v7 = 0;
        v8 = *((__int64 **)a1 + 2);
        v9 = *((_QWORD *)a1 + 1);
        if ( v6 == 0 )
        {
          StorVspTrace((int)"VspIsValidSgRequest", 3231, 3, 2, "No device associated while validating SG request", v10);
          return 6;
        }
        if ( *(_BYTE *)(v6 + 2184) != 0 )
        {
          switch ( *(_BYTE *)(v9 + 16) )
          {
            case 8:
            case 0xA:
            case 0x28:
            case 0x2A:
            case 0x88:
            case 0x8A:
            case 0xA8:
            case 0xAA:
              for ( ; v8 != nullptr; v8 = (__int64 *)*v8 )
                v7 += *((_DWORD *)v8 + 10);
              if ( v7 != *(_DWORD *)(v9 + 12) )
                return 6;
LABEL_25:
              result = 1;
              break;
            default:
              return 6;
          }
          return result;
        }
        return 6;
      }
      result = 1;
      if ( *(_DWORD *)(v3 + 40) != *(_DWORD *)(v1 + 12) )
        return 18;
      return result;
    }
  }
  v4 = 6;
  goto LABEL_9;
}

// ==================== 0x140003e40: StorVspTrace ====================
void StorVspTrace(__int64 a1, unsigned __int16 a2, unsigned __int8 a3, unsigned int a4, char *Format, ...)
{
  int v5; // r14d
  int v8; // ebx
  __int64 (__fastcall *v9)(PWDF_DRIVER_GLOBALS, __int64, __int64 *); // rax
  int v10; // edx
  char *v11; // r12
  __int64 v12; // rcx
  unsigned __int64 v13; // rdi
  int v14; // eax
  unsigned int v15; // ebx
  const _GUID *v16; // rax
  const _GUID *v17; // r9
  const void *v18; // rdx
  int ActivityIdThread; // eax
  int v20; // ecx
  void *v21; // rdx
  unsigned int v22; // ebx
  unsigned int v23; // ebx
  __int64 v24; // rcx
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  __int64 v27; // rcx
  const _GUID *v28; // rax
  const _GUID *v29; // r9
  unsigned int v30; // ebx
  unsigned int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rcx
  unsigned int v36; // ebx
  unsigned int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // rcx
  int v47; // [rsp+20h] [rbp-41h]
  int v48; // [rsp+40h] [rbp-21h] BYREF
  __int64 v49; // [rsp+48h] [rbp-19h] BYREF
  __int64 v50; // [rsp+50h] [rbp-11h] BYREF
  __int64 v51; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v52[3]; // [rsp+60h] [rbp-1h] BYREF
  va_list va; // [rsp+E8h] [rbp+87h] BYREF

  va_start(va, Format);
  if ( a4 < 0x20 )
  {
    v5 = a2;
    v8 = a3;
    v49 = 0;
    if ( StorVspTraceBuffers != nullptr
      && (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFLOOKASIDE__ *, __int64 *))(WdfFunctions_01015 + 1592))(
           WdfDriverGlobals,
           StorVspTraceBuffers,
           &v49) >= 0 )
    {
      v50 = 0;
      v9 = *(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64 *))(WdfFunctions_01015 + 1552);
      v52[0] = 0;
      v11 = (char *)v9(WdfDriverGlobals, v49, &v50);
      v12 = v50 - 1;
      if ( (unsigned __int64)(v50 - 1) > 0x7FFFFFFE )
      {
        if ( v50 != 0 )
          *v11 = 0;
      }
      else
      {
        v13 = v50 - 1;
        v14 = _vsnprintf(v11, v50 - 1, Format, va);
        if ( v14 < 0 || v14 >= v13 )
          v11[v13] = 0;
      }
      if ( v8 == 4 )
      {
        if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 0x20) == 0 )
          goto LABEL_10;
        ActivityIdThread = ((__int64 (*)(void))IoGetActivityIdThread)();
        v21 = &STORVSP_GENERIC_TRACE_INFO;
        goto LABEL_22;
      }
      v12 = (unsigned int)(v8 - 2);
      if ( v8 == 2 )
      {
        if ( Microsoft_Windows_Hyper_V_StorageVSPEnableBits < 0 )
        {
          ActivityIdThread = IoGetActivityIdThread(v12);
          v21 = &STORVSP_GENERIC_TRACE_ERROR;
          goto LABEL_22;
        }
      }
      else if ( v8 == 3 && (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 0x40) != 0 )
      {
        ActivityIdThread = IoGetActivityIdThread(v12);
        v21 = &STORVSP_GENERIC_TRACE_WARN;
LABEL_22:
        McTemplateK0sqs_EtwWriteTransfer(v20, (_DWORD)v21, ActivityIdThread, a1, v5, (__int64)v11);
      }
LABEL_10:
      v15 = a4 + (v8 << 28);
      if ( v15 == 1073741832 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, 4, 4, 23, v47, a1, v5, (__int64)v11);
        if ( CallbackContext <= 4u || (byte_14001D260 & 8) == 0 || (qword_14001D268 & 8) != qword_14001D268 )
          goto LABEL_18;
        v52[0] = v11;
        v48 = v5;
        v51 = a1;
        v16 = (const _GUID *)IoGetActivityIdThread(v12);
        v18 = &unk_140019BB5;
      }
      else if ( v15 <= 0x30000008 )
      {
        if ( v15 == 805306376 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 4, 24, v47, a1, v5, (__int64)v11);
          }
          if ( CallbackContext <= 3u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 8) == 0 )
            goto LABEL_18;
          v52[0] = v11;
          v48 = v5;
          v51 = a1;
          v16 = (const _GUID *)IoGetActivityIdThread(v41);
          v18 = &unk_140019C95;
        }
        else if ( v15 > 0x20000008 )
        {
          v36 = v15 - 805306369;
          if ( v36 != 0 )
          {
            v37 = v36 - 1;
            if ( v37 != 0 )
            {
              if ( v37 != 2 )
                goto LABEL_18;
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, 3, 3, 20, v47, a1, v5, (__int64)v11);
              if ( CallbackContext <= 3u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 4) == 0 )
                goto LABEL_18;
              v52[0] = v11;
              v48 = v5;
              v51 = a1;
              v16 = (const _GUID *)IoGetActivityIdThread(v38);
              v18 = &unk_140019D72;
            }
            else
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LOBYTE(v10) = 3;
                WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 2, 16, v47, a1, v5, (__int64)v11);
              }
              if ( CallbackContext <= 3u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) == 0 )
                goto LABEL_18;
              v52[0] = v11;
              v48 = v5;
              v51 = a1;
              v16 = (const _GUID *)IoGetActivityIdThread(v39);
              v18 = &unk_140019B7E;
            }
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v10) = 3;
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 1, 12, v47, a1, v5, (__int64)v11);
            }
            if ( CallbackContext <= 3u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v40);
            v18 = &unk_140019DA9;
          }
        }
        else if ( v15 == 536870920 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = 2;
            WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 4, 25, v47, a1, v5, (__int64)v11);
          }
          if ( CallbackContext <= 2u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 8) == 0 )
            goto LABEL_18;
          v52[0] = v11;
          v48 = v5;
          v51 = a1;
          v16 = (const _GUID *)IoGetActivityIdThread(v35);
          v18 = &unk_140019A98;
        }
        else
        {
          v25 = v15 - 536870913;
          if ( v25 != 0 )
          {
            v26 = v25 - 1;
            if ( v26 != 0 )
            {
              if ( v26 == 2 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LOBYTE(v10) = 2;
                  WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 3, 21, v47, a1, v5, (__int64)v11);
                }
                if ( CallbackContext > 2u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 4) != 0 )
                {
                  v51 = (__int64)v11;
                  v48 = v5;
                  v52[0] = a1;
                  v28 = (const _GUID *)IoGetActivityIdThread(v27);
                  _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
                    (const struct _tlgProvider_t *)v52,
                    &unk_140019BEC,
                    v28,
                    v29,
                    (const struct _tlgWrapSz<char> *)v52,
                    (const struct _tlgWrapperByVal<4> *)&v48,
                    (const struct _tlgWrapSz<char> *)&v51);
                }
              }
              goto LABEL_18;
            }
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, 2, 2, 17, v47, a1, v5, (__int64)v11);
            if ( CallbackContext <= 2u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v33);
            v18 = &unk_140019DE0;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v10) = 2;
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 1, 13, v47, a1, v5, (__int64)v11);
            }
            if ( CallbackContext <= 2u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v34);
            v18 = &unk_140019D3A;
          }
        }
      }
      else if ( v15 > 0x50000001 )
      {
        v30 = v15 - 1342177282;
        if ( v30 != 0 )
        {
          v31 = v30 - 2;
          if ( v31 != 0 )
          {
            if ( v31 != 4 )
              goto LABEL_18;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            {
              LOBYTE(v10) = 5;
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 4, 22, v47, a1, v5, (__int64)v11);
            }
            if ( CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 8) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v32);
            v18 = &unk_140019C5B;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
            {
              LOBYTE(v10) = 5;
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 3, 18, v47, a1, v5, (__int64)v11);
            }
            if ( CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 4) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v45);
            v18 = &unk_140019B44;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
          {
            LOBYTE(v10) = 5;
            WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 2, 14, v47, a1, v5, (__int64)v11);
          }
          if ( CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) == 0 )
            goto LABEL_18;
          v52[0] = v11;
          v48 = v5;
          v51 = a1;
          v16 = (const _GUID *)IoGetActivityIdThread(v46);
          v18 = &unk_140019B0A;
        }
      }
      else if ( v15 == 1342177281 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && LOWORD(WPP_GLOBAL_Control->DeviceType) != 0 )
        {
          LOBYTE(v10) = 5;
          WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 1, 10, v47, a1, v5, (__int64)v11);
        }
        if ( CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0 )
          goto LABEL_18;
        v52[0] = v11;
        v48 = v5;
        v51 = a1;
        v16 = (const _GUID *)IoGetActivityIdThread(v44);
        v18 = &unk_140019AD0;
      }
      else
      {
        v22 = v15 - 1073741825;
        if ( v22 != 0 )
        {
          v23 = v22 - 1;
          if ( v23 != 0 )
          {
            if ( v23 != 2 )
              goto LABEL_18;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v10) = 4;
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 3, 19, v47, a1, v5, (__int64)v11);
            }
            if ( CallbackContext <= 4u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 4) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v42);
            v18 = &unk_140019CCC;
          }
          else
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(v10) = 4;
              WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 2, 15, v47, a1, v5, (__int64)v11);
            }
            if ( CallbackContext <= 4u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) == 0 )
              goto LABEL_18;
            v52[0] = v11;
            v48 = v5;
            v51 = a1;
            v16 = (const _GUID *)IoGetActivityIdThread(v24);
            v18 = &unk_140019C24;
          }
        }
        else
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = 4;
            WPP_RECORDER_SF_sds(WPP_GLOBAL_Control->DeviceExtension, v10, 1, 11, v47, a1, v5, (__int64)v11);
          }
          if ( CallbackContext <= 4u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0 )
            goto LABEL_18;
          v52[0] = v11;
          v48 = v5;
          v51 = a1;
          v16 = (const _GUID *)IoGetActivityIdThread(v43);
          v18 = &unk_140019D03;
        }
      }
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&v51,
        v18,
        v16,
        v17,
        (const struct _tlgWrapSz<char> *)&v51,
        (const struct _tlgWrapperByVal<4> *)&v48,
        (const struct _tlgWrapSz<char> *)v52);
LABEL_18:
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v49);
    }
  }
}

// ==================== 0x1400049c0: VspStartNewThread(_VADAPTER_CHANNEL_CONTEXT *) ====================
void __fastcall VspStartNewThread(struct _VADAPTER_CHANNEL_CONTEXT *a1)
{
  _BYTE *v2; // r8
  unsigned int v3; // edx
  __int64 v4; // rbx
  char *v5; // rbx

  v2 = (char *)a1 + 384;
  v3 = 0;
  while ( *v2 != 0 )
  {
    ++v3;
    v2 += 32;
    if ( v3 >= 0x10 )
      return;
  }
  v4 = 32LL * v3;
  *((_BYTE *)a1 + v4 + 384) = 1;
  ExAcquireRundownProtection((PEX_RUNDOWN_REF)((char *)a1 + v4 + 376));
  v5 = (char *)a1 + v4;
  if ( VspSpreadWork == 0 || (unsigned __int8)IoTryQueueWorkItem(*((_QWORD *)v5 + 45), VspWorker, 3, v5 + 360) == 0 )
    IoQueueWorkItemToNode(*((_QWORD *)v5 + 45), VspWorker, 3, v5 + 360, *((_DWORD *)a1 + 11));
}

// ==================== 0x140004a90: VspCalculateChannelAffinity(_VADAPTER_CHANNEL_CONTEXT *) ====================
void __fastcall VspCalculateChannelAffinity(struct _VADAPTER_CHANNEL_CONTEXT *a1)
{
  unsigned int v1; // r8d
  char *v2; // r9
  __int64 v3; // rdx

  if ( *((_DWORD *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)a1 + 11)) != 0 )
  {
    v1 = *((_DWORD *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * *((unsigned int *)a1 + 11) + 1);
    if ( v1 < 4 )
      v1 = 4;
    v2 = (char *)WPP_MAIN_CB.Queue.ListEntry.Flink + 24 * *((unsigned int *)a1 + 11);
    if ( v1 > *(_DWORD *)v2 )
      v1 = *(_DWORD *)v2;
    if ( v1 != *((_DWORD *)a1 + 61) )
    {
      v3 = 1;
      *((_WORD *)a1 + 128) = *((_WORD *)v2 + 8);
      *((_QWORD *)a1 + 31) = 0;
      for ( *((_DWORD *)a1 + 61) = v1; v1 != 0; v3 *= 2 )
      {
        if ( v3 == 0 )
          break;
        if ( (v3 & *((_QWORD *)v2 + 1)) != 0 )
        {
          *((_QWORD *)a1 + 31) |= v3;
          --v1;
        }
      }
    }
  }
}

// ==================== 0x140004b2c: VspUpdateChannelStats(_VADAPTER_CHANNEL_CONTEXT *) ====================
void __fastcall VspUpdateChannelStats(struct _VADAPTER_CHANNEL_CONTEXT *a1)
{
  unsigned __int64 v1; // rdx

  *((_QWORD *)a1 + 37) = *((_QWORD *)a1 + 34) / (__int64)*((unsigned int *)a1 + 66);
  *((_QWORD *)a1 + 34) = 0;
  *((_DWORD *)a1 + 66) = 0;
  if ( (unsigned __int16)*((_QWORD *)a1 + 35) >= 0x40u )
  {
    v1 = _InterlockedExchange64((volatile __int64 *)a1 + 35, 0);
    *((_QWORD *)a1 + 38) = (v1 >> 16) / (unsigned __int16)v1;
  }
}

// ==================== 0x140004ce0: VspSchedulerProcessJobs(_VADAPTER_CHANNEL_CONTEXT *,_LIST_ENTRY *,uchar) ====================
void __fastcall VspSchedulerProcessJobs(KSPIN_LOCK *a1, _LIST_ENTRY *a2, unsigned __int8 a3)
{
  KSPIN_LOCK *v4; // r12
  char v7; // r14
  KIRQL v8; // al
  KIRQL v9; // r11
  _QWORD *v10; // rdi
  _LIST_ENTRY *v11; // rcx
  KIRQL v12; // al
  unsigned int v13; // r11d
  unsigned __int8 v14; // si
  _LIST_ENTRY v15; // [rsp+30h] [rbp-40h] BYREF
  _LIST_ENTRY v16; // [rsp+40h] [rbp-30h] BYREF
  _LIST_ENTRY v17; // [rsp+50h] [rbp-20h] BYREF
  _LIST_ENTRY v18; // [rsp+60h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+B0h] [rbp+40h] BYREF

  v15.Blink = &v15;
  v4 = a1 + 6;
  v15.Flink = &v15;
  v19 = 0;
  v18.Blink = &v18;
  v18.Flink = &v18;
  v7 = 0;
  v16.Blink = &v16;
  v16.Flink = &v16;
  v17.Blink = &v17;
  v17.Flink = &v17;
  v8 = KeAcquireSpinLockRaiseToDpc(a1 + 6);
  *((_BYTE *)a1 + 241) = 1;
  v9 = v8;
  if ( a3 == 0 && *((_BYTE *)a1 + 104) != 0 || a1[7] != 0 )
  {
    v10 = a1 + 8;
    v7 = 1;
    if ( a2 == nullptr )
      goto LABEL_9;
    v11 = (_LIST_ENTRY *)(a1 + 8);
  }
  else
  {
    v10 = a1 + 8;
    a1[7] = (KSPIN_LOCK)KeGetCurrentThread();
    DvAppendList(&v15, a1 + 8);
    if ( a2 == nullptr )
      goto LABEL_9;
    v11 = &v15;
  }
  DvAppendList(v11, a2);
LABEL_9:
  KeReleaseSpinLock(v4, v9);
  if ( v7 == 0 )
  {
    if ( v15.Flink != &v15 )
    {
      VspReplenishDeviceQuotas((struct _VADAPTER_CHANNEL_CONTEXT *)a1, a3);
      VspSchedulerEvaluateJobs((struct _VADAPTER_CHANNEL_CONTEXT *)a1, &v15, &v18, &v19, &v17, &v16);
      if ( v19 != 0 )
        VspKickJobsList((struct _VADAPTER_CHANNEL_CONTEXT *)a1, &v18, v19);
      if ( v17.Flink != &v17 )
        VspFailJobs(&v17);
    }
    v12 = KeAcquireSpinLockRaiseToDpc(v4);
    v13 = 20;
    v14 = v12;
    if ( (_QWORD *)*v10 != v10 )
      v13 = 0;
    if ( v16.Flink != &v16 )
    {
      DvAppendList(&v16, v10);
      DvAppendList(v10, &v16);
    }
    if ( a3 != 0 )
      *((_BYTE *)a1 + 104) = 0;
    a1[7] = 0;
    VspQueueSchedulerAndUnlock((struct _VADAPTER_CHANNEL_CONTEXT *)a1, v13, v14);
  }
}

// ==================== 0x140004ec0: VspAdapterHandleReportLuns(_VADAPTER_OBJECT *,_VMSCSI_REQUEST *,_LUN_LIST *) ====================
char __fastcall VspAdapterHandleReportLuns(struct _VADAPTER_OBJECT *a1, struct _VMSCSI_REQUEST *a2, _LUN_LIST *a3)
{
  char v4; // si
  __int64 v7; // rdi
  __int64 *v8; // rcx
  unsigned int v9; // r10d
  char v10; // r8
  char v12; // al
  unsigned int i; // edx
  int v14; // eax
  _QWORD v15[4]; // [rsp+40h] [rbp-58h] BYREF

  v4 = 1;
  StorVspTrace(
    (__int64)"VspAdapterHandleReportLuns",
    0x932u,
    4u,
    2u,
    "SCSI COMMAND: Report LUNS %x %x",
    *((unsigned __int8 *)a2 + 5),
    *((unsigned __int8 *)a2 + 6));
  v7 = 0;
  if ( *((_BYTE *)a2 + 10) != 0 )
  {
    if ( *((_DWORD *)a1 + 34) == 3 )
    {
      v14 = FcVirtualPortRescan(a1);
      if ( v14 < 0 )
        StorVspTrace((__int64)"VspAdapterHandleReportLuns", 0x94Du, 2u, 2u, "FcVirtualPortRescan failed 0x%08X", v14);
    }
    memset(a3, 0, *((unsigned int *)a2 + 3));
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((char *)a1 + 232, 0);
    v8 = *((__int64 **)a1 + 32);
    v9 = 0;
    memset(v15, 0, sizeof(v15));
    if ( v8 != (__int64 *)((char *)a1 + 256) )
    {
      v10 = *((_BYTE *)a2 + 5);
      do
      {
        if ( *((_BYTE *)v8 + 56) == v10
          && *((_BYTE *)v8 + 57) == *((_BYTE *)a2 + 6)
          && !_bittestandset((signed __int32 *)v15, *((unsigned __int8 *)v8 + 58)) )
        {
          ++v9;
        }
        v8 = (__int64 *)*v8;
      }
      while ( v8 != (__int64 *)((char *)a1 + 256) );
      if ( v9 != 0 )
      {
        if ( *((_DWORD *)a2 + 3) >= 8u )
          *(_DWORD *)a3->LunListLength = _byteswap_ulong(8 * v9);
        if ( *((unsigned int *)a2 + 3) < 8 * (unsigned __int64)v9 + 8 )
        {
          StorVspTrace((__int64)"VspAdapterHandleReportLuns", 0x987u, 4u, 2u, "overflow in report luns");
        }
        else
        {
          for ( i = 0; i < 0x100; ++i )
          {
            if ( _bittest((const signed __int32 *)v15, i) )
            {
              if ( (unsigned int)v7 >= v9 )
                __fastfail(0x1Cu);
              *(_QWORD *)&a3->Lun[v7][0] = (unsigned __int16)__ROR2__(i, 8);
              v7 = (unsigned int)(v7 + 1);
            }
          }
          *((_DWORD *)a2 + 3) = 8 * v9 + 8;
        }
      }
    }
    ExReleasePushLockExclusiveEx((char *)a1 + 232, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    *((_OWORD *)a2 + 1) = 0;
    *((_WORD *)a2 + 16) = 0;
    v4 = 6;
    v12 = *((_BYTE *)a2 + 18) & 0xF5;
    *((_BYTE *)a2 + 16) = -16;
    *((_BYTE *)a2 + 28) = 32;
    *((_BYTE *)a2 + 18) = v12 | 5;
  }
  return v4;
}

// ==================== 0x140005120: VstorCompleteScsiRequest ====================
void __fastcall VstorCompleteScsiRequest(struct _VSP_REQUEST_PRIVATE *a1)
{
  VspRequestComplete(a1);
}

// ==================== 0x140005140: VspRequestComplete(_VSP_REQUEST_PRIVATE *) ====================
void __fastcall VspRequestComplete(struct _VSP_REQUEST_PRIVATE *a1, int a2, LONGLONG a3)
{
  __int64 v3; // rdi
  __int64 v5; // r14
  int v6; // esi
  int v7; // r15d
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // ecx
  __m128i *v15; // rcx
  char v16; // r13
  int v17; // ecx
  __int64 v18; // rdi
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  int v23; // ecx
  __int64 v24; // rdi
  __int64 v25; // r14
  LARGE_INTEGER v26; // rax
  unsigned __int16 *v27; // r10
  __int64 v28; // r12
  __int64 v29; // rax
  unsigned int LockArray_high; // eax
  unsigned int v31; // edx
  __m128i v32; // xmm1
  __int64 *v33; // rax
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // rdx
  _BYTE *v37; // rax
  LARGE_INTEGER PerformanceCounter; // r8
  LARGE_INTEGER v39; // rcx
  __int64 v40; // rax
  void *v41; // rax
  int v42; // [rsp+20h] [rbp-79h]
  _QWORD v43[3]; // [rsp+60h] [rbp-39h] BYREF
  int v44; // [rsp+78h] [rbp-21h] BYREF
  __m128i v45; // [rsp+7Ch] [rbp-1Dh]
  int v46; // [rsp+8Ch] [rbp-Dh]
  int v47; // [rsp+90h] [rbp-9h]
  int v48; // [rsp+94h] [rbp-5h]
  WDFDEVICE__ *v49; // [rsp+98h] [rbp-1h]
  __int64 v50; // [rsp+A0h] [rbp+7h]
  void *v51; // [rsp+A8h] [rbp+Fh]
  __int64 v52; // [rsp+100h] [rbp+67h] BYREF
  __int64 v53; // [rsp+108h] [rbp+6Fh] BYREF
  unsigned __int16 *v54; // [rsp+110h] [rbp+77h]
  __int64 v55; // [rsp+118h] [rbp+7Fh]

  v3 = *((_QWORD *)a1 + 10);
  if ( v3 != 0 )
    *((LARGE_INTEGER *)a1 + 14) = KeQueryPerformanceCounter(nullptr);
  v5 = *((_QWORD *)a1 + 1);
  v6 = 0;
  v53 = 0;
  v7 = 1;
  if ( *(_WORD *)v5 >= 0x24u && *((_DWORD *)a1 + 12) == 0 )
  {
    v51 = off_14001D1D0;
    v49 = VspWdfDeviceObject;
    v43[1] = VspUpdateTelemetryDataWorker;
    v45 = 0;
    v46 = 0;
    v50 = 0;
    v44 = 56;
    v47 = 1;
    v48 = 1;
    v43[0] = 24;
    v43[2] = 1;
    if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, int *, __int64 *))(WdfFunctions_01015 + 3032))(
           WdfDriverGlobals,
           v43,
           &v44,
           &v53) >= 0 )
    {
      v37 = (_BYTE *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                       WdfDriverGlobals,
                       v53,
                       off_14001D1D0);
      *v37 = *(_BYTE *)(v5 + 16);
      v37[1] = *(_BYTE *)(v5 + 3);
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v53);
    }
  }
  if ( v3 == 0 )
    goto LABEL_19;
  v8 = *(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F;
  if ( v8 == 1 )
  {
    v9 = *((_DWORD *)a1 + 12);
    if ( v9 == 1 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 200));
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 224), *(unsigned int *)(*((_QWORD *)a1 + 1) + 12LL));
    }
    else
    {
      v23 = v9 - 2;
      if ( v23 != 0 )
      {
        if ( v23 == 1 )
          _InterlockedIncrement((volatile signed __int32 *)(v3 + 212));
        goto LABEL_10;
      }
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 204));
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 232), *(unsigned int *)(*((_QWORD *)a1 + 1) + 12LL));
    }
    v10 = *(_DWORD *)(v3 + 1412);
    a2 = 1 << v10;
    _InterlockedAdd64(
      (volatile signed __int64 *)(v3 + 240),
      (unsigned __int64)(unsigned int)((1 << v10) + *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL) - 1) >> v10);
LABEL_10:
    v11 = *((_DWORD *)a1 + 12);
    if ( v11 == 1 || v11 == 2 )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 248), *((_QWORD *)a1 + 14) - *((_QWORD *)a1 + 12));
      _InterlockedAdd64((volatile signed __int64 *)(v3 + 256), *((_QWORD *)a1 + 14) - *((_QWORD *)a1 + 13));
      _InterlockedIncrement((volatile signed __int32 *)(v3 + 208));
      VspUpdateDeviceQoSMetrics((struct _VDEVICE_OBJECT *)v3);
    }
    goto LABEL_12;
  }
  if ( v8 == 35 )
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 220));
  else
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 216));
LABEL_12:
  if ( *((_DWORD *)a1 + 14) != 1
    && (*(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F) != 1
    && VspQueueRetriableRequest((struct _VDEVICE_OBJECT *)v3, a1) != 0 )
  {
    return;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F) != 1 )
    VspDeviceWriteErrorLog((struct _VDEVICE_OBJECT *)v3, a2, a1);
  if ( *((_DWORD *)a1 + 12) != 0 && *(__int64 *)&WPP_MAIN_CB.ActiveThreadCount > 0 )
  {
    v12 = *((_QWORD *)a1 + 14) - *((_QWORD *)a1 + 12);
    if ( v12 >= *(__int64 *)&WPP_MAIN_CB.ActiveThreadCount && (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 4) != 0 )
      McTemplateK0zqqqq_EtwWriteTransfer(
        *(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F,
        (unsigned int)&STORVSP_SCSI_OP_TIMEOUT_WARNING,
        (_DWORD)a1 + 24,
        *(_QWORD *)(v3 + 144),
        *((_BYTE *)a1 + 60),
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL),
        *(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F,
        1000 * v12 / (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
  }
LABEL_19:
  if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 8) != 0 )
  {
    if ( v3 != 0 )
      PerformanceCounter = *(LARGE_INTEGER *)((char *)a1 + 112);
    else
      PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    v39 = PerformanceCounter;
    a3 = PerformanceCounter.QuadPart - *((_QWORD *)a1 + 13);
    if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 8) != 0 )
    {
      v40 = *((_QWORD *)a1 + 10);
      if ( v40 != 0 )
        v41 = *(void **)(v40 + 144);
      else
        v41 = &unk_140013928;
      McTemplateK0zqqqxxjq_EtwWriteTransfer(
        *((_DWORD *)a1 + 18) + 72,
        *((unsigned __int8 *)a1 + 60),
        (_DWORD)a1 + 24,
        (_DWORD)v41,
        *((_BYTE *)a1 + 60),
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL),
        *(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F,
        1000000 * (v39.QuadPart - *((_QWORD *)a1 + 12)) / (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink,
        1000000 * a3 / (LONGLONG)WPP_MAIN_CB.Queue.ListEntry.Blink,
        *((_QWORD *)a1 + 9) + 72LL,
        *(_BYTE *)(*((_QWORD *)a1 + 1) + 38LL));
    }
  }
  v13 = *((_QWORD *)a1 + 10);
  if ( v13 == 0 || *(_BYTE *)(v13 + 3264) == 0 )
    goto LABEL_26;
  v14 = *((_DWORD *)a1 + 12);
  v52 = 0;
  if ( v14 == 1 )
  {
    v7 = 0;
LABEL_24:
    v16 = IoPerfBucketizeBytesCounter(
            (unsigned int)*((_QWORD *)a1 + 10) + 3264,
            (unsigned __int16)v7,
            *((_QWORD *)a1 + 12),
            *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL),
            (__int64)&v52);
    goto LABEL_25;
  }
  LODWORD(v15) = v14 - 2;
  if ( (_DWORD)v15 == 0 )
    goto LABEL_24;
  if ( (_DWORD)v15 != 1 )
    goto LABEL_26;
  v16 = 0;
  v7 = 2;
  v24 = *((_QWORD *)a1 + 10) + 3264LL;
  v55 = *((_QWORD *)a1 + 12);
  if ( *(_BYTE *)v24 != 0 && *(_QWORD *)(v24 + 8) != 0 )
  {
    v25 = *(_QWORD *)(v24 + 8);
    v54 = *(unsigned __int16 **)(v25 + 272);
    v26 = KeQueryPerformanceCounter(nullptr);
    v27 = v54;
    v28 = v26.QuadPart - v55;
    v29 = *((_QWORD *)v54 + 4);
    if ( v29 > 0 && v28 > v29 )
    {
      if ( (unsigned __int8)IoPerfCheckForSleepSince() != 0 )
        goto LABEL_25;
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 96) + 8LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 88) + 8LL));
      _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v24 + 104) + 8LL));
      _InterlockedIncrement((volatile signed __int32 *)(v24 + 112));
      v16 = 1;
      v34 = IoPerfComputeLargeRatio(v28, 1000000000, qword_14001E220);
      v27 = v54;
      v52 = v34;
    }
    LODWORD(a3) = (unsigned __int16)qword_14001E4C0;
    LODWORD(v15) = 0;
    while ( (unsigned __int16)v15 < (unsigned __int16)qword_14001E4C0 )
    {
      if ( v28 < IoPerfLatencyLevels[(unsigned __int16)v15] )
      {
        LODWORD(a3) = (unsigned __int16)v15;
        break;
      }
      LOWORD(v15) = (_WORD)v15 + 1;
    }
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
    v31 = LockArray_high % *(_DWORD *)(v25 + 280);
    if ( *(_BYTE *)v24 != 0 && *(_QWORD *)(v25 + 256) != 0 )
    {
      v15 = (__m128i *)(*((_DWORD *)v27 + 2) * (LockArray_high % *(_DWORD *)(v25 + 280))
                      + (unsigned __int16)a3 * *v27
                      + *(_QWORD *)(v25 + 256));
      v32.m128i_i64[0] = 1;
      v32.m128i_i64[1] = v28;
      *v15 = _mm_add_epi64(v32, *v15);
      v33 = (__int64 *)(*(_QWORD *)(v25 + 264) + ((unsigned __int64)v31 << 6));
      if ( v28 > *v33 )
        *v33 = v28;
    }
    else
    {
      v16 = 0;
    }
  }
LABEL_25:
  if ( v16 != 0 )
  {
    v35 = *((_QWORD *)a1 + 10);
    if ( v7 == 2 )
    {
      v36 = v52 / 1000000;
    }
    else
    {
      LODWORD(v15) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 12LL);
      v36 = v52 / 1000000;
      if ( (_DWORD)v15 != 0 )
      {
        if ( (byte_14001D401 & 2) != 0 )
          McTemplateK0zxhzqx_EtwWriteTransfer(
            (_DWORD)v15,
            v36,
            a3,
            *(_QWORD *)(v35 + 144),
            v42,
            v7,
            (__int64)off_140013060[v7],
            (char)v15,
            v52 / 1000000);
        goto LABEL_26;
      }
    }
    if ( (byte_14001D401 & 2) != 0 )
      McTemplateK0zxhzx_EtwWriteTransfer(
        (_DWORD)v15,
        v36,
        a3,
        *(_QWORD *)(v35 + 144),
        v42,
        v7,
        (__int64)off_140013060[v7],
        v36);
  }
LABEL_26:
  v17 = *((_DWORD *)a1 + 14);
  if ( v17 == 2 )
  {
    v18 = *((_QWORD *)a1 + 10);
    if ( v18 != 0 && *(_BYTE *)(v18 + 1952) == 0 )
      v18 = 0;
    v19 = *((_QWORD *)a1 + 1);
    *(_DWORD *)(v19 - 12) = 1;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 1) + 2LL) & 0x3F) != 1 )
      v6 = -1073741823;
    *(_DWORD *)(v19 - 4) = v6;
    v20 = *((_QWORD *)a1 + 11);
    if ( v20 != 0 )
    {
      v21 = ((*((_QWORD *)a1 + 14) - *((_QWORD *)a1 + 13)) << 16) | 1LL;
      v22 = 10 * (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink / 1000;
      if ( v21 >> 16 > v22 )
        v21 = (v22 << 16) | (unsigned __int16)v21;
      _InterlockedAdd64((volatile signed __int64 *)(v20 + 280), v21);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 11) + 292LL));
    }
    VmbChannelPacketComplete(*((_QWORD *)a1 + 8), v19 - 12, *((unsigned int *)a1 + 30));
    if ( v18 != 0 )
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v18 + 1968));
  }
  else if ( v17 == 1 )
  {
    VspEmulatedRequestComplete(a1);
  }
  else
  {
    (*((void (__fastcall **)(struct _VSP_REQUEST_PRIVATE *))a1 + 8))(a1);
  }
}

// ==================== 0x140005950: IoPerfBucketizeBytesCounter ====================
__int64 __fastcall IoPerfBucketizeBytesCounter(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  __int64 result; // rax
  _QWORD v7[3]; // [rsp+30h] [rbp-18h] BYREF

  v7[0] = 0;
  result = IoPerfPrivBucketizeImpl(a1, a2, a3, a5, (__int64)v7);
  if ( v7[0] != 0 )
    *(_QWORD *)(v7[0] + 16LL) += a4;
  return result;
}

// ==================== 0x1400059a0: VspUpdateDeviceQoSMetrics(_VDEVICE_OBJECT *) ====================
void __fastcall VspUpdateDeviceQoSMetrics(struct _VDEVICE_OBJECT *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // rax
  __int64 v3; // r11
  unsigned __int64 v4; // r10
  __int64 v5; // r9
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  __int64 v8; // r11
  __int64 v9; // r8
  unsigned __int64 v10; // r9
  __int64 v11; // rax
  __int64 v12; // r11
  __int64 v13; // r8
  unsigned __int64 v14; // r9
  __int64 v15; // rax

  v1 = MEMORY[0xFFFFF78000000008] / 0x4C4B40uLL;
  if ( MEMORY[0xFFFFF78000000008] / 0x4C4B40uLL != *((_QWORD *)a1 + 193)
    && !_interlockedbittestandset((volatile signed __int32 *)a1 + 73, 2u) )
  {
    v2 = *((_QWORD *)a1 + 193);
    if ( v1 > v2 )
    {
      v3 = *((unsigned int *)a1 + 52);
      v4 = v1 - v2;
      v5 = v3 - *((_QWORD *)a1 + 194);
      v6 = ((v1 - v2) * *((_QWORD *)a1 + 195)) >> 4;
      if ( v1 - v2 <= 0x10 && (v6 != 0 || v5 != 0) )
        v7 = v5 + *((_QWORD *)a1 + 195) - v6;
      else
        v7 = *((unsigned int *)a1 + 52) - *((_QWORD *)a1 + 194);
      *((_QWORD *)a1 + 195) = v7;
      *((_QWORD *)a1 + 194) = v3;
      v8 = *((_QWORD *)a1 + 31);
      v9 = v8 - *((_QWORD *)a1 + 198);
      v10 = (v4 * *((_QWORD *)a1 + 199)) >> 4;
      if ( v4 <= 0x10 && (v10 != 0 || v9 != 0) )
        v11 = v9 + *((_QWORD *)a1 + 199) - v10;
      else
        v11 = *((_QWORD *)a1 + 31) - *((_QWORD *)a1 + 198);
      *((_QWORD *)a1 + 199) = v11;
      *((_QWORD *)a1 + 198) = v8;
      v12 = *((_QWORD *)a1 + 30);
      v13 = v12 - *((_QWORD *)a1 + 196);
      v14 = (v4 * *((_QWORD *)a1 + 197)) >> 4;
      if ( v4 <= 0x10 && (v14 != 0 || v13 != 0) )
        v15 = v13 + *((_QWORD *)a1 + 197) - v14;
      else
        v15 = *((_QWORD *)a1 + 30) - *((_QWORD *)a1 + 196);
      *((_QWORD *)a1 + 197) = v15;
      *((_QWORD *)a1 + 196) = v12;
      *((_QWORD *)a1 + 193) = v1;
    }
    _interlockedbittestandreset((volatile signed __int32 *)a1 + 73, 2u);
  }
}

// ==================== 0x140005af0: IoPerfPrivBucketizeImpl ====================
char __fastcall IoPerfPrivBucketizeImpl(__int64 a1, unsigned __int16 a2, __int64 a3, _QWORD *a4, __m128i **a5)
{
  char v5; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // rdi
  unsigned __int16 *v11; // r14
  LARGE_INTEGER PerformanceCounter; // rbx
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned __int16 v15; // r8
  unsigned __int16 i; // ax
  unsigned int LockArray_high; // eax
  unsigned int v18; // r10d
  __m128i *v19; // rdx
  __m128i v20; // xmm1
  __int64 *v21; // rcx
  char result; // al

  v5 = 0;
  if ( *(_BYTE *)a1 == 0 || *(_QWORD *)(a1 + 8) == 0 )
  {
    *a5 = nullptr;
    return 0;
  }
  v9 = a2;
  v10 = ((unsigned __int64)a2 << 7) + *(_QWORD *)(a1 + 8);
  v11 = *(unsigned __int16 **)(v10 + 16);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  v13 = *((_QWORD *)v11 + 4);
  v14 = PerformanceCounter.QuadPart - a3;
  if ( v13 > 0 && v14 > v13 )
  {
    if ( (unsigned __int8)IoPerfCheckForSleepSince(a3) != 0 )
    {
LABEL_17:
      *a5 = nullptr;
      return 0;
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 96) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 88) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 104) + 4 * v9));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 112));
    v5 = 1;
    *a4 = IoPerfComputeLargeRatio(v14, 1000000000, qword_14001E220);
  }
  v15 = qword_14001E4C0;
  for ( i = 0; i < (unsigned __int16)qword_14001E4C0; ++i )
  {
    if ( v14 < IoPerfLatencyLevels[i] )
    {
      v15 = i;
      break;
    }
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v18 = LockArray_high % *(_DWORD *)(v10 + 24);
  if ( *(_BYTE *)a1 == 0 || *(_QWORD *)v10 == 0 )
    goto LABEL_17;
  v19 = (__m128i *)(*((_DWORD *)v11 + 2) * (LockArray_high % *(_DWORD *)(v10 + 24)) + v15 * *v11 + *(_QWORD *)v10);
  v20.m128i_i64[0] = 1;
  v20.m128i_i64[1] = v14;
  *v19 = _mm_add_epi64(v20, *v19);
  v21 = (__int64 *)(*(_QWORD *)(v10 + 8) + ((unsigned __int64)v18 << 6));
  if ( v14 > *v21 )
    *v21 = v14;
  result = v5;
  *a5 = v19;
  return result;
}

// ==================== 0x140005ca8: IoPerfCheckForSleepSince ====================
char __fastcall IoPerfCheckForSleepSince(__int64 a1)
{
  BOOLEAN v1; // bl
  LARGE_INTEGER PerformanceCounter; // rbp
  ULONGLONG UnbiasedInterruptTime; // r14
  char v6; // di
  signed __int64 v7; // r8
  ULONGLONG v8; // kr00_8
  __int64 v9; // r9
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = 0;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a1 > 0 && a1 < (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink && WPP_MAIN_CB.DeviceQueue.Reserved != 0 )
    return 1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.AlignmentRequirement, &LockHandle);
  PerformanceCounter = KeQueryPerformanceCounter(nullptr);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v6 = 1;
  v7 = (signed __int64)(1000000
                      * (PerformanceCounter.QuadPart - (unsigned __int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink))
     / (signed __int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink;
  v8 = UnbiasedInterruptTime - *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type;
  v9 = v7 - (UnbiasedInterruptTime - *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type) / 0xA;
  if ( v7 <= (__int64)((UnbiasedInterruptTime - *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type) / 0xA) )
    v9 = v8 / 0xA - v7;
  if ( v9 <= (__int64)(v8 / 0xA) / 10 )
  {
    if ( a1 <= 0 || a1 >= (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink || WPP_MAIN_CB.DeviceQueue.Reserved == 0 )
      v6 = 0;
  }
  else
  {
    v1 = 1;
  }
  if ( (signed __int64)(PerformanceCounter.QuadPart - (unsigned __int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink) >= (__int64)WPP_MAIN_CB.DeviceQueue.Lock )
  {
    WPP_MAIN_CB.DeviceQueue.Reserved = (int)v1;
    WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink = (struct _LIST_ENTRY *)PerformanceCounter.QuadPart;
    *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = UnbiasedInterruptTime;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v6;
}

// ==================== 0x140006030: VspAdapterFindDeviceLocked(_VADAPTER_OBJECT *,uchar,uchar,uchar) ====================
union _RTL_BALANCED_NODE::$9BF36C84E3411792BEB9166F3629864E *__fastcall VspAdapterFindDeviceLocked(
        struct _VADAPTER_OBJECT *a1,
        char a2,
        char a3,
        unsigned __int8 a4)
{
  unsigned __int64 v4; // rcx
  __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  int v7; // esi
  int v8; // eax
  unsigned __int64 v9; // rax
  unsigned int v11; // [rsp+38h] [rbp+10h]

  v4 = (unsigned __int64)a1 + 240;
  v5 = 0;
  LOBYTE(v11) = a2;
  BYTE1(v11) = a3;
  v6 = *(_QWORD *)v4;
  v7 = *(_BYTE *)(v4 + 8) & 1;
  HIWORD(v11) = a4;
  if ( (*(_BYTE *)(v4 + 8) & 1) != 0 )
  {
    if ( v6 == 0 )
      return nullptr;
    v6 ^= v4;
  }
  while ( v6 != 0 )
  {
    v8 = VspAdapterCompareDevice((void *)v11, (_RTL_BALANCED_NODE *)v6);
    if ( v8 < 0 )
    {
      v9 = *(_QWORD *)v6;
      if ( v7 != 0 && v9 != 0 )
        goto LABEL_18;
    }
    else
    {
      if ( v8 <= 0 )
        break;
      v9 = *(_QWORD *)(v6 + 8);
      if ( v7 != 0 && v9 != 0 )
      {
LABEL_18:
        v6 ^= v9;
        continue;
      }
    }
    v6 = v9;
  }
  if ( v6 != 0 )
    return (union _RTL_BALANCED_NODE::$9BF36C84E3411792BEB9166F3629864E *)(v6 - 56);
  return (union _RTL_BALANCED_NODE::$9BF36C84E3411792BEB9166F3629864E *)v5;
}

// ==================== 0x140006100: VspPvtKmclProcessPacket(VMBCHANNEL__ *,VMBPACKETCOMPLETION__ *,void *,uint,uint) ====================
void __fastcall VspPvtKmclProcessPacket(
        struct VMBCHANNEL__ *a1,
        struct VMBPACKETCOMPLETION__ *a2,
        void *a3,
        unsigned int a4,
        char a5)
{
  __int64 ClientContext; // rbp
  unsigned int v9; // r12d
  size_t v10; // r8
  __int64 Pointer; // r13
  __int64 v12; // r15
  char v13; // al
  unsigned __int64 v14; // rbx
  int v15; // edi
  bool v16; // zf
  unsigned __int64 v17; // rsi
  int v18; // eax
  unsigned __int64 v19; // rax
  struct _EX_RUNDOWN_REF *v20; // rsi
  struct VMBPACKETCOMPLETION__ *v21; // rbx
  unsigned __int8 (__fastcall *v22)(ULONG_PTR); // rax
  int ExternalData; // eax
  int v24; // ecx
  int v25; // r8d
  int v26; // ebx
  __int64 v27; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  _QWORD *v29; // rdx
  _QWORD *v30; // rax
  int v31; // eax
  unsigned __int16 v32; // cx
  char *v33; // rax
  int v34; // eax
  unsigned __int16 v35; // ax
  unsigned int v36; // esi
  int v37; // eax
  int v38; // eax
  __int64 v39; // rcx
  int v40; // eax
  const _GUID *ActivityIdThread; // rax
  char v42; // [rsp+60h] [rbp-68h] BYREF
  char v43; // [rsp+61h] [rbp-67h] BYREF
  __int16 v44; // [rsp+62h] [rbp-66h] BYREF
  int v45; // [rsp+64h] [rbp-64h] BYREF
  __int64 v46; // [rsp+68h] [rbp-60h] BYREF
  __int64 v47; // [rsp+70h] [rbp-58h] BYREF
  __int64 v48; // [rsp+78h] [rbp-50h] BYREF
  _QWORD v49[9]; // [rsp+80h] [rbp-48h] BYREF
  void *v51; // [rsp+E8h] [rbp+20h] BYREF

  ClientContext = VmbChannelPacketGetClientContext(a2);
  memset((void *)ClientContext, 0, 0xE0u);
  v9 = 0;
  v46 = 0;
  if ( a4 < 0x30 )
    goto LABEL_38;
  v10 = 64;
  if ( a4 <= 0x40 )
    v10 = a4;
  *(_DWORD *)(ClientContext + 120) = v10;
  memmove((void *)(ClientContext + 124), a3, v10);
  Pointer = VmbChannelGetPointer(a1);
  v12 = *(_QWORD *)Pointer;
  *(_DWORD *)(ClientContext + 128) &= 1u;
  if ( *(_DWORD *)(ClientContext + 124) != 3 )
  {
    if ( a1 == *(struct VMBCHANNEL__ **)(v12 + 152) )
    {
      if ( KeGetCurrentIrql() != 0 )
        goto LABEL_45;
      if ( (a5 & 1) != 0 )
      {
LABEL_66:
        v26 = -1073741811;
        goto LABEL_51;
      }
      switch ( *(_DWORD *)(ClientContext + 124) )
      {
        case 4:
        case 5:
        case 6:
          v26 = 0;
          goto LABEL_51;
        case 7:
          StorVspTrace((__int64)"VspPvtKmclProcessPacket", 0x340u, 4u, 2u, "Begin init");
          v31 = VStorProtocolStateMachineRun((struct _VADAPTER_OBJECT *)v12, (enum _VSTOR_PROTOCOL_EVENT)1, nullptr);
          v26 = v31;
          if ( v31 >= 0 )
            goto LABEL_47;
          StorVspTrace(
            (__int64)"VspPvtKmclProcessPacket",
            0x34Au,
            2u,
            2u,
            "VSP: begin initialization from client failed (%08x).",
            v31);
          goto LABEL_44;
        case 8:
          v37 = VStorProtocolStateMachineRun((struct _VADAPTER_OBJECT *)v12, (enum _VSTOR_PROTOCOL_EVENT)4, nullptr);
          v26 = v37;
          if ( v37 < 0 )
          {
            StorVspTrace(
              (__int64)"VspPvtKmclProcessPacket",
              0x3B7u,
              2u,
              2u,
              "VSP: end initialization from client failed (%08x).",
              v37);
            goto LABEL_44;
          }
          v38 = VStorProtocolStateMachineRun((struct _VADAPTER_OBJECT *)v12, (enum _VSTOR_PROTOCOL_EVENT)5, nullptr);
          v26 = v38;
          if ( v38 < 0 )
            StorVspTrace(
              (__int64)"VspPvtKmclProcessPacket",
              0x3CFu,
              2u,
              2u,
              "VSP: end initialization ack from client failed (%08x).",
              v38);
          if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
          {
            v44 = *(_WORD *)(v12 + 906);
            v40 = *(unsigned __int16 *)(v12 + 904) + 1;
            v47 = v12;
            v45 = v40;
            LOBYTE(v51) = *(_BYTE *)(v12 + 91);
            v42 = *(_BYTE *)(v12 + 90);
            v43 = *(_BYTE *)(v12 + 89);
            v48 = v12 + 908;
            v49[0] = v12 + 1420;
            ActivityIdThread = (const _GUID *)IoGetActivityIdThread(v39);
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>>(
              (const struct _tlgProvider_t *)v49,
              &unk_1400187F9,
              ActivityIdThread,
              nullptr,
              (const struct _tlgWrapSz<unsigned short> *)v49,
              (const struct _tlgWrapSz<unsigned short> *)&v48,
              (const struct _tlgWrapperByVal<8> *)&v47,
              (const struct _tlgWrapperByVal<1> *)&v43,
              (const struct _tlgWrapperByVal<1> *)&v42,
              (const struct _tlgWrapperByVal<1> *)&v51,
              (const struct _tlgWrapperByVal<4> *)&v45,
              (const struct _tlgWrapperByVal<2> *)&v44);
          }
          goto LABEL_47;
        case 9:
          *(_WORD *)(v12 + 210) = *(_WORD *)(ClientContext + 136);
          v26 = VStorProtocolStateMachineRun(
                  (struct _VADAPTER_OBJECT *)v12,
                  (enum _VSTOR_PROTOCOL_EVENT)2,
                  (void *)(ClientContext + 124));
          if ( v26 != 0 )
            goto LABEL_47;
          v32 = *(_WORD *)(ClientContext + 136);
          if ( v32 < 0x602u )
          {
            *(_DWORD *)(v12 + 204) = 2;
          }
          else
          {
            v33 = "VSP: protocol version is negotiated to the most recent version.";
            if ( v32 != 2560 )
              v33 = "VSP: protocol version is negotiated to Threshold version.";
            StorVspTrace((__int64)"VspPvtKmclProcessPacket", 0x35Fu, v26 + 4, v26 + 2, v33);
            *(_DWORD *)(v12 + 204) = 3;
          }
          goto LABEL_51;
        case 0xA:
          if ( *(_WORD *)(v12 + 210) >= 0x600u )
            *(_DWORD *)(v12 + 214) = *(_DWORD *)(ClientContext + 136);
          v34 = VStorProtocolStateMachineRun(
                  (struct _VADAPTER_OBJECT *)v12,
                  (enum _VSTOR_PROTOCOL_EVENT)3,
                  (void *)(ClientContext + 124));
          v26 = v34;
          if ( v34 >= 0 )
            goto LABEL_47;
          StorVspTrace(
            (__int64)"VspPvtKmclProcessPacket",
            0x381u,
            2u,
            2u,
            "VSP: query properties from client failed (%08x).",
            v34);
          goto LABEL_44;
        case 0xC:
          v26 = -1073741822;
          if ( *(_DWORD *)(v12 + 136) == 3 )
          {
            v26 = 0;
            *(_BYTE *)(ClientContext + 136) = *(_BYTE *)(v12 + 296);
            *(_QWORD *)(ClientContext + 140) = *(_QWORD *)(v12 + 297);
            *(_QWORD *)(ClientContext + 148) = *(_QWORD *)(v12 + 305);
            *(_QWORD *)(ClientContext + 156) = *(_QWORD *)(v12 + 313);
            *(_QWORD *)(ClientContext + 164) = *(_QWORD *)(v12 + 321);
          }
          goto LABEL_51;
        case 0xD:
          if ( *(_BYTE *)(v12 + 203) == 0 || *(_WORD *)(v12 + 904) != 0 )
          {
            v26 = -1073741436;
            goto LABEL_51;
          }
          v35 = *(_WORD *)(ClientContext + 136);
          if ( v35 == 0 || v35 > *(_WORD *)(v12 + 906) )
            goto LABEL_66;
          v36 = 0;
          while ( v36 < *(unsigned __int16 *)(ClientContext + 136) )
          {
            v26 = VspOfferSubChannel((struct _VADAPTER_OBJECT *)v12, ++v36);
            if ( v26 < 0 )
              goto LABEL_44;
          }
          v26 = VspPvtSetInterruptPreferredProcessor(a1);
          if ( v26 >= 0 )
          {
            v26 = 0;
            goto LABEL_51;
          }
          break;
        default:
          goto LABEL_50;
      }
      goto LABEL_47;
    }
LABEL_38:
    VmbChannelPacketFail(a2);
    return;
  }
  if ( *(_BYTE *)(v12 + 200) == 0 )
  {
    StorVspTrace(
      (__int64)"VspPvtKmclProcessPacket",
      0x298u,
      2u,
      2u,
      "VSP: received an SRB in an incorrect state (%08x).",
      *(_DWORD *)(v12 + 196));
LABEL_50:
    v26 = -1073741808;
    goto LABEL_51;
  }
  if ( *(_DWORD *)(v12 + 136) == 2 )
    v13 = *(_BYTE *)(v12 + 89);
  else
    v13 = *(_BYTE *)(ClientContext + 141);
  LODWORD(v51) = 0;
  v14 = *(_QWORD *)(v12 + 240);
  v15 = *(_BYTE *)(v12 + 248) & 1;
  v16 = (*(_BYTE *)(v12 + 248) & 1) == 0;
  LOBYTE(v51) = v13;
  *(_WORD *)((char *)&v51 + 1) = *(_WORD *)(ClientContext + 142);
  v17 = (unsigned int)v51;
  if ( !v16 )
  {
    if ( v14 == 0 )
      goto LABEL_15;
    v14 ^= v12 + 240;
  }
  while ( v14 != 0 )
  {
    v18 = VspAdapterCompareDevice((void *)v17, (_RTL_BALANCED_NODE *)v14);
    if ( v18 < 0 )
    {
      v19 = *(_QWORD *)v14;
      if ( v15 != 0 && v19 != 0 )
        goto LABEL_57;
    }
    else
    {
      if ( v18 <= 0 )
        break;
      v19 = *(_QWORD *)(v14 + 8);
      if ( v15 != 0 && v19 != 0 )
      {
LABEL_57:
        v14 ^= v19;
        continue;
      }
    }
    v14 = v19;
  }
LABEL_15:
  v16 = v14 == 0;
  v20 = (struct _EX_RUNDOWN_REF *)(v14 - 56);
  v21 = a2;
  if ( v16 )
    v20 = nullptr;
  if ( v20 != nullptr && LOBYTE(v20[244].Count) != 0 )
  {
    VmbChannelPacketEnableDeferredPause(a2);
    *(_BYTE *)(ClientContext + 43) = 1;
  }
  if ( (a5 & 1) == 0 )
    goto LABEL_28;
  if ( v20 != nullptr )
  {
    v22 = *(unsigned __int8 (__fastcall **)(ULONG_PTR))(v20[14].Count + 288);
    if ( v22 != nullptr && v22(v20[15].Count) != 0 && *(_BYTE *)(ClientContext + 146) == 0 )
      v9 = 1;
  }
  ExternalData = VmbChannelPacketGetExternalData(a2, v9, &v46);
  v26 = ExternalData;
  if ( ExternalData == 0 )
  {
    v21 = a2;
LABEL_28:
    *(_QWORD *)(ClientContext + 64) = v21;
    *(_DWORD *)(ClientContext + 56) = 2;
    *(_QWORD *)(ClientContext + 88) = Pointer;
    v27 = v46;
    *(_QWORD *)(ClientContext + 72) = v12;
    *(_QWORD *)(ClientContext + 80) = v20;
    PerformanceCounter = KeQueryPerformanceCounter(nullptr);
    *(_QWORD *)(ClientContext + 8) = ClientContext + 136;
    *(LARGE_INTEGER *)(ClientContext + 96) = PerformanceCounter;
    *(_BYTE *)(ClientContext + 60) = *(_BYTE *)(ClientContext + 152);
    *(_QWORD *)(ClientContext + 16) = v27;
    *(_BYTE *)(ClientContext + 41) = 0;
    if ( v20 != nullptr && LOBYTE(v20[244].Count) != 0 )
      ExAcquireRundownProtection(v20 + 246);
    v29 = *(_QWORD **)(Pointer + 32);
    v30 = (_QWORD *)(ClientContext + 192);
    if ( *v29 != Pointer + 24 )
      __fastfail(3u);
    *v30 = Pointer + 24;
    *(_QWORD *)(ClientContext + 200) = v29;
    *v29 = v30;
    *(_QWORD *)(Pointer + 32) = v30;
    ++*(_DWORD *)(Pointer + 40);
    return;
  }
  if ( v20 != nullptr )
  {
    if ( ExternalData == 259 )
      return;
    if ( v9 != 0 )
    {
      if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 1) != 0 )
        McTemplateK0zq_EtwWriteTransfer(
          v24,
          (unsigned int)&STORVSP_MAP_IO_BUFFER_FOR_READ_ACCESS_ERROR,
          v25,
          v20[18].Count,
          ExternalData);
    }
    else if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 1) != 0 )
    {
      McTemplateK0zq_EtwWriteTransfer(
        v24,
        (unsigned int)&STORVSP_MAP_IO_BUFFER_FOR_WRITE_ACCESS_ERROR,
        v25,
        v20[18].Count,
        ExternalData);
    }
    goto LABEL_44;
  }
LABEL_47:
  if ( v26 == 259 )
    return;
LABEL_44:
  if ( v26 == -1073741608 )
  {
LABEL_45:
    VmbChannelPacketDeferToPassive(a2);
    return;
  }
LABEL_51:
  if ( *(_DWORD *)(ClientContext + 124) == 3 )
    *(_BYTE *)(ClientContext + 138) = 4;
  *(_DWORD *)(ClientContext + 124) = 1;
  *(_DWORD *)(ClientContext + 132) = v26;
  VmbChannelPacketComplete(a2, ClientContext + 124, *(unsigned int *)(ClientContext + 120));
}

// ==================== 0x140006910: VspAdapterCompareDevice(void *,_RTL_BALANCED_NODE *) ====================
__int64 __fastcall VspAdapterCompareDevice(void *a1, _RTL_BALANCED_NODE *a2)
{
  unsigned int v2; // eax

  v2 = (unsigned int)a2[1].Children[0];
  if ( (unsigned int)a1 < v2 )
    return 0xFFFFFFFFLL;
  else
    return (_DWORD)a1 != v2;
}

// ==================== 0x140006934: VspHandleAbsentLun0Inquiry(_VSP_REQUEST_PRIVATE *,_INQUIRYDATA *,_MDL *) ====================
unsigned __int8 __fastcall VspHandleAbsentLun0Inquiry(struct _VSP_REQUEST_PRIVATE *a1, _INQUIRYDATA *a2, _MDL *a3)
{
  __int128 *v3; // rbx
  unsigned __int8 v7; // bl
  struct _VDEVICE_OBJECT *DeviceForLun0Inquiry; // r14
  char *Pool2; // rdi
  __int64 v10; // rax
  __int64 v11; // r15
  PVOID *v12; // rsi
  __int64 v13; // rax
  __int128 v14; // xmm0
  _QWORD *v15; // rcx
  char v16; // al
  void *v17; // rcx
  int v19; // [rsp+50h] [rbp+8h]

  v3 = *((__int128 **)a1 + 1);
  v19 = *((_DWORD *)v3 + 3);
  if ( *((_BYTE *)v3 + 10) == 0 )
    return 6;
  DeviceForLun0Inquiry = VspFindDeviceForLun0Inquiry(
                           *((struct _VADAPTER_OBJECT **)a1 + 9),
                           (struct _VMSCSI_REQUEST *)v3);
  if ( DeviceForLun0Inquiry == nullptr )
    return 8;
  Pool2 = (char *)ExAllocatePool2(64, 40, 544494422);
  if ( Pool2 == nullptr )
    return 48;
  v10 = ExAllocatePool2(64, 52, 544494422);
  *((_QWORD *)Pool2 + 3) = v10;
  v11 = v10;
  if ( v10 != 0 )
  {
    v13 = ExAllocatePool2(64, *((unsigned int *)DeviceForLun0Inquiry + 32) + 224LL, 544494422);
    v12 = (PVOID *)(Pool2 + 32);
    *((_QWORD *)Pool2 + 4) = v13;
    if ( v13 != 0 )
    {
      v14 = *v3;
      *((_DWORD *)Pool2 + 2) = v19;
      *((_QWORD *)Pool2 + 2) = a1;
      *(_QWORD *)Pool2 = a2;
      *(_OWORD *)v11 = v14;
      *(_OWORD *)(v11 + 16) = v3[1];
      *(_OWORD *)(v11 + 32) = v3[2];
      *(_DWORD *)(v11 + 48) = *((_DWORD *)v3 + 12);
      *(_BYTE *)(*((_QWORD *)Pool2 + 3) + 7LL) = *((_BYTE *)DeviceForLun0Inquiry + 82);
      v15 = *v12;
      *v15 = (char *)*v12 + 224;
      v15[1] = *((_QWORD *)Pool2 + 3);
      v15[2] = a3;
      *((_BYTE *)v15 + 40) = 0;
      v16 = *((_BYTE *)a1 + 41);
      *((_DWORD *)v15 + 12) = 0;
      *((_BYTE *)v15 + 41) = v16;
      v15[8] = VspCompleteLun0Inquiry;
      *((_DWORD *)v15 + 14) = 3;
      v15[9] = *((_QWORD *)a1 + 9);
      v15[10] = DeviceForLun0Inquiry;
      v15[26] = Pool2;
      v7 = VspExecuteScsiRequest((struct _VSP_REQUEST_PRIVATE *)v15, DeviceForLun0Inquiry);
      if ( v7 == 0 )
        return v7;
    }
    else
    {
      v7 = 48;
    }
  }
  else
  {
    v7 = 48;
    v12 = (PVOID *)(Pool2 + 32);
  }
  v17 = *((void **)Pool2 + 3);
  if ( v17 != nullptr )
  {
    ExFreePoolWithTag(v17, 0x20745356u);
    *((_QWORD *)Pool2 + 3) = 0;
  }
  if ( *v12 != nullptr )
  {
    ExFreePoolWithTag(*v12, 0x20745356u);
    *v12 = nullptr;
  }
  ExFreePoolWithTag(Pool2, 0x20745356u);
  return v7;
}

// ==================== 0x140006b30: VspExecuteScsiRequest(_VSP_REQUEST_PRIVATE *,_VDEVICE_OBJECT *) ====================
unsigned __int8 __fastcall VspExecuteScsiRequest(struct _VSP_REQUEST_PRIVATE *a1, struct _VDEVICE_OBJECT *a2)
{
  char v2; // di

  v2 = *((_BYTE *)a2 + 1953);
  if ( v2 != 0 && ExAcquireRundownProtection((PEX_RUNDOWN_REF)a2 + 245) == 0 )
    return 32;
  (*(void (__fastcall **)(_QWORD, struct _VSP_REQUEST_PRIVATE *))(*((_QWORD *)a2 + 14) + 80LL))(
    *((_QWORD *)a2 + 15),
    a1);
  if ( v2 != 0 )
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)a2 + 245);
  return 0;
}

// ==================== 0x140006bc0: VspGetRequestType(_VSP_REQUEST_PRIVATE *) ====================
__int64 __fastcall VspGetRequestType(struct _VSP_REQUEST_PRIVATE *a1)
{
  __int64 result; // rax

  if ( *(unsigned __int8 *)(*((_QWORD *)a1 + 1) + 16LL) == 136 )
    return 1;
  switch ( *(_BYTE *)(*((_QWORD *)a1 + 1) + 16LL) )
  {
    case 8:
    case 0x28:
    case 0xA8:
      return 1;
    case 0xA:
    case 0x2A:
    case 0x42:
    case 0x8A:
    case 0xAA:
      result = 2;
      break;
    case 0x35:
    case 0x91:
      result = 3;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

// ==================== 0x140006c20: VspCompleteRequestToInitiator(_VSP_REQUEST_PRIVATE *) ====================
void __fastcall VspCompleteRequestToInitiator(_DWORD *P)
{
  int v2; // ecx
  int v3; // edx
  __int64 v4; // rbx
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx

  v2 = P[14];
  if ( v2 == 2 )
  {
    v3 = 0;
    v4 = *((_QWORD *)P + 10);
    if ( v4 != 0 && *(_BYTE *)(v4 + 1952) == 0 )
      v4 = 0;
    v5 = *((_QWORD *)P + 1);
    *(_DWORD *)(v5 - 12) = 1;
    if ( (*(_BYTE *)(*((_QWORD *)P + 1) + 2LL) & 0x3F) != 1 )
      v3 = -1073741823;
    *(_DWORD *)(v5 - 4) = v3;
    v6 = *((_QWORD *)P + 11);
    if ( v6 != 0 )
    {
      v7 = ((*((_QWORD *)P + 14) - *((_QWORD *)P + 13)) << 16) | 1LL;
      v8 = 10 * (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink / 1000;
      if ( v7 >> 16 > v8 )
        v7 = (unsigned __int16)v7 | (v8 << 16);
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 280), v7);
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)P + 11) + 292LL));
    }
    VmbChannelPacketComplete(*((_QWORD *)P + 8), v5 - 12, (unsigned int)P[30]);
    if ( v4 != 0 )
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)(v4 + 1968));
  }
  else if ( v2 == 1 )
  {
    VspEmulatedRequestComplete(P);
  }
  else
  {
    (*((void (__fastcall **)(_DWORD *))P + 8))(P);
  }
}

// ==================== 0x140006d40: McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const wchar_t *a12,
        const wchar_t *a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46,
        char a47,
        char a48,
        char a49,
        char a50,
        char a51,
        char a52,
        char a53,
        char a54,
        char a55,
        char a56,
        char a57,
        char a58,
        char a59,
        char a60,
        char a61,
        char a62,
        char a63,
        char a64)
{
  const wchar_t *v64; // r11
  int v65; // ebx
  const wchar_t *v66; // r8
  __int64 v67; // r10
  const wchar_t *v68; // rdx
  const wchar_t *v69; // rcx
  __int64 v70; // rax
  int v71; // eax
  __int64 v72; // rax
  int v73; // eax
  __int64 v74; // rax
  int v75; // eax
  __int64 v76; // rax
  int v77; // eax
  bool v78; // zf
  _BYTE v80[16]; // [rsp+30h] [rbp-D0h] BYREF
  const wchar_t *v81; // [rsp+40h] [rbp-C0h]
  int v82; // [rsp+48h] [rbp-B8h]
  int v83; // [rsp+4Ch] [rbp-B4h]
  const wchar_t *v84; // [rsp+50h] [rbp-B0h]
  int v85; // [rsp+58h] [rbp-A8h]
  int v86; // [rsp+5Ch] [rbp-A4h]
  const wchar_t *v87; // [rsp+60h] [rbp-A0h]
  int v88; // [rsp+68h] [rbp-98h]
  int v89; // [rsp+6Ch] [rbp-94h]
  char *v90; // [rsp+70h] [rbp-90h]
  __int64 v91; // [rsp+78h] [rbp-88h]
  char *v92; // [rsp+80h] [rbp-80h]
  __int64 v93; // [rsp+88h] [rbp-78h]
  char *v94; // [rsp+90h] [rbp-70h]
  __int64 v95; // [rsp+98h] [rbp-68h]
  char *v96; // [rsp+A0h] [rbp-60h]
  __int64 v97; // [rsp+A8h] [rbp-58h]
  char *v98; // [rsp+B0h] [rbp-50h]
  __int64 v99; // [rsp+B8h] [rbp-48h]
  const wchar_t *v100; // [rsp+C0h] [rbp-40h]
  int v101; // [rsp+C8h] [rbp-38h]
  int v102; // [rsp+CCh] [rbp-34h]
  const wchar_t *v103; // [rsp+D0h] [rbp-30h]
  int v104; // [rsp+D8h] [rbp-28h]
  int v105; // [rsp+DCh] [rbp-24h]
  char *v106; // [rsp+E0h] [rbp-20h]
  __int64 v107; // [rsp+E8h] [rbp-18h]
  char *v108; // [rsp+F0h] [rbp-10h]
  __int64 v109; // [rsp+F8h] [rbp-8h]
  char *v110; // [rsp+100h] [rbp+0h]
  __int64 v111; // [rsp+108h] [rbp+8h]
  char *v112; // [rsp+110h] [rbp+10h]
  __int64 v113; // [rsp+118h] [rbp+18h]
  char *v114; // [rsp+120h] [rbp+20h]
  __int64 v115; // [rsp+128h] [rbp+28h]
  char *v116; // [rsp+130h] [rbp+30h]
  __int64 v117; // [rsp+138h] [rbp+38h]
  char *v118; // [rsp+140h] [rbp+40h]
  __int64 v119; // [rsp+148h] [rbp+48h]
  char *v120; // [rsp+150h] [rbp+50h]
  __int64 v121; // [rsp+158h] [rbp+58h]
  char *v122; // [rsp+160h] [rbp+60h]
  __int64 v123; // [rsp+168h] [rbp+68h]
  char *v124; // [rsp+170h] [rbp+70h]
  __int64 v125; // [rsp+178h] [rbp+78h]
  char *v126; // [rsp+180h] [rbp+80h]
  __int64 v127; // [rsp+188h] [rbp+88h]
  char *v128; // [rsp+190h] [rbp+90h]
  __int64 v129; // [rsp+198h] [rbp+98h]
  char *v130; // [rsp+1A0h] [rbp+A0h]
  __int64 v131; // [rsp+1A8h] [rbp+A8h]
  char *v132; // [rsp+1B0h] [rbp+B0h]
  __int64 v133; // [rsp+1B8h] [rbp+B8h]
  char *v134; // [rsp+1C0h] [rbp+C0h]
  __int64 v135; // [rsp+1C8h] [rbp+C8h]
  char *v136; // [rsp+1D0h] [rbp+D0h]
  __int64 v137; // [rsp+1D8h] [rbp+D8h]
  char *v138; // [rsp+1E0h] [rbp+E0h]
  __int64 v139; // [rsp+1E8h] [rbp+E8h]
  char *v140; // [rsp+1F0h] [rbp+F0h]
  __int64 v141; // [rsp+1F8h] [rbp+F8h]
  char *v142; // [rsp+200h] [rbp+100h]
  __int64 v143; // [rsp+208h] [rbp+108h]
  char *v144; // [rsp+210h] [rbp+110h]
  __int64 v145; // [rsp+218h] [rbp+118h]
  char *v146; // [rsp+220h] [rbp+120h]
  __int64 v147; // [rsp+228h] [rbp+128h]
  char *v148; // [rsp+230h] [rbp+130h]
  __int64 v149; // [rsp+238h] [rbp+138h]
  char *v150; // [rsp+240h] [rbp+140h]
  __int64 v151; // [rsp+248h] [rbp+148h]
  char *v152; // [rsp+250h] [rbp+150h]
  __int64 v153; // [rsp+258h] [rbp+158h]
  char *v154; // [rsp+260h] [rbp+160h]
  __int64 v155; // [rsp+268h] [rbp+168h]
  char *v156; // [rsp+270h] [rbp+170h]
  __int64 v157; // [rsp+278h] [rbp+178h]
  char *v158; // [rsp+280h] [rbp+180h]
  __int64 v159; // [rsp+288h] [rbp+188h]
  char *v160; // [rsp+290h] [rbp+190h]
  __int64 v161; // [rsp+298h] [rbp+198h]
  char *v162; // [rsp+2A0h] [rbp+1A0h]
  __int64 v163; // [rsp+2A8h] [rbp+1A8h]
  char *v164; // [rsp+2B0h] [rbp+1B0h]
  __int64 v165; // [rsp+2B8h] [rbp+1B8h]
  char *v166; // [rsp+2C0h] [rbp+1C0h]
  __int64 v167; // [rsp+2C8h] [rbp+1C8h]
  char *v168; // [rsp+2D0h] [rbp+1D0h]
  __int64 v169; // [rsp+2D8h] [rbp+1D8h]
  char *v170; // [rsp+2E0h] [rbp+1E0h]
  __int64 v171; // [rsp+2E8h] [rbp+1E8h]
  char *v172; // [rsp+2F0h] [rbp+1F0h]
  __int64 v173; // [rsp+2F8h] [rbp+1F8h]
  char *v174; // [rsp+300h] [rbp+200h]
  __int64 v175; // [rsp+308h] [rbp+208h]
  char *v176; // [rsp+310h] [rbp+210h]
  __int64 v177; // [rsp+318h] [rbp+218h]
  char *v178; // [rsp+320h] [rbp+220h]
  __int64 v179; // [rsp+328h] [rbp+228h]
  char *v180; // [rsp+330h] [rbp+230h]
  __int64 v181; // [rsp+338h] [rbp+238h]
  char *v182; // [rsp+340h] [rbp+240h]
  __int64 v183; // [rsp+348h] [rbp+248h]
  char *v184; // [rsp+350h] [rbp+250h]
  __int64 v185; // [rsp+358h] [rbp+258h]
  char *v186; // [rsp+360h] [rbp+260h]
  __int64 v187; // [rsp+368h] [rbp+268h]
  char *v188; // [rsp+370h] [rbp+270h]
  __int64 v189; // [rsp+378h] [rbp+278h]
  char *v190; // [rsp+380h] [rbp+280h]
  __int64 v191; // [rsp+388h] [rbp+288h]
  char *v192; // [rsp+390h] [rbp+290h]
  __int64 v193; // [rsp+398h] [rbp+298h]
  char *v194; // [rsp+3A0h] [rbp+2A0h]
  __int64 v195; // [rsp+3A8h] [rbp+2A8h]
  char *v196; // [rsp+3B0h] [rbp+2B0h]
  __int64 v197; // [rsp+3B8h] [rbp+2B8h]
  char *v198; // [rsp+3C0h] [rbp+2C0h]
  __int64 v199; // [rsp+3C8h] [rbp+2C8h]
  char *v200; // [rsp+3D0h] [rbp+2D0h]
  __int64 v201; // [rsp+3D8h] [rbp+2D8h]
  char *v202; // [rsp+3E0h] [rbp+2E0h]
  __int64 v203; // [rsp+3E8h] [rbp+2E8h]
  char *v204; // [rsp+3F0h] [rbp+2F0h]
  __int64 v205; // [rsp+3F8h] [rbp+2F8h]
  char *v206; // [rsp+400h] [rbp+300h]
  __int64 v207; // [rsp+408h] [rbp+308h]

  v64 = a13;
  v65 = 10;
  v66 = a12;
  v67 = -1;
  v68 = a6;
  v69 = a5;
  if ( a4 != nullptr )
  {
    v70 = -1;
    do
      v78 = a4[++v70] == 0;
    while ( !v78 );
    v71 = 2 * v70 + 2;
  }
  else
  {
    v71 = 10;
  }
  v82 = v71;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v81 = a4;
  v83 = 0;
  if ( a5 != nullptr )
  {
    v72 = -1;
    do
      v78 = a5[++v72] == 0;
    while ( !v78 );
    v73 = 2 * v72 + 2;
  }
  else
  {
    v73 = 10;
  }
  v85 = v73;
  v86 = 0;
  if ( a5 == nullptr )
    v69 = L"NULL";
  v84 = v69;
  if ( a6 != nullptr )
  {
    v74 = -1;
    do
      v78 = a6[++v74] == 0;
    while ( !v78 );
    v75 = 2 * v74 + 2;
  }
  else
  {
    v75 = 10;
  }
  v88 = v75;
  v89 = 0;
  v90 = &a7;
  if ( a6 == nullptr )
    v68 = L"NULL";
  v87 = v68;
  v92 = &a8;
  v94 = &a9;
  v96 = &a10;
  v98 = &a11;
  v91 = 8;
  v93 = 4;
  v95 = 8;
  v97 = 8;
  v99 = 8;
  if ( a12 != nullptr )
  {
    v76 = -1;
    do
      v78 = a12[++v76] == 0;
    while ( !v78 );
    v77 = 2 * v76 + 2;
  }
  else
  {
    v77 = 10;
  }
  v101 = v77;
  v102 = 0;
  if ( a12 == nullptr )
    v66 = L"NULL";
  v100 = v66;
  v78 = a13 == nullptr;
  if ( a13 != nullptr )
  {
    do
      v78 = a13[++v67] == 0;
    while ( !v78 );
    v65 = 2 * v67 + 2;
    v78 = a13 == nullptr;
  }
  v104 = v65;
  v106 = &a14;
  if ( v78 )
    v64 = L"NULL";
  v103 = v64;
  v108 = &a15;
  v110 = &a16;
  v112 = &a17;
  v114 = &a18;
  v116 = &a19;
  v118 = &a20;
  v120 = &a21;
  v122 = &a22;
  v124 = &a23;
  v126 = &a24;
  v128 = &a25;
  v130 = &a26;
  v132 = &a27;
  v134 = &a28;
  v136 = &a29;
  v138 = &a30;
  v140 = &a31;
  v142 = &a32;
  v144 = &a33;
  v146 = &a34;
  v148 = &a35;
  v150 = &a36;
  v152 = &a37;
  v154 = &a38;
  v156 = &a39;
  v105 = 0;
  v107 = 8;
  v109 = 8;
  v111 = 8;
  v113 = 8;
  v115 = 8;
  v117 = 8;
  v119 = 8;
  v121 = 8;
  v123 = 8;
  v125 = 8;
  v127 = 8;
  v129 = 8;
  v131 = 8;
  v133 = 8;
  v135 = 8;
  v137 = 8;
  v139 = 8;
  v141 = 8;
  v143 = 8;
  v145 = 8;
  v147 = 8;
  v149 = 8;
  v151 = 8;
  v153 = 8;
  v155 = 8;
  v157 = 8;
  v158 = &a40;
  v159 = 8;
  v160 = &a41;
  v161 = 8;
  v162 = &a42;
  v163 = 8;
  v164 = &a43;
  v166 = &a44;
  v168 = &a45;
  v170 = &a46;
  v172 = &a47;
  v174 = &a48;
  v176 = &a49;
  v178 = &a50;
  v180 = &a51;
  v182 = &a52;
  v184 = &a53;
  v186 = &a54;
  v188 = &a55;
  v190 = &a56;
  v192 = &a57;
  v194 = &a58;
  v196 = &a59;
  v198 = &a60;
  v200 = &a61;
  v202 = &a62;
  v204 = &a63;
  v206 = &a64;
  v165 = 8;
  v167 = 8;
  v169 = 8;
  v171 = 8;
  v173 = 8;
  v175 = 8;
  v177 = 8;
  v179 = 8;
  v181 = 8;
  v183 = 8;
  v185 = 8;
  v187 = 8;
  v189 = 8;
  v191 = 8;
  v193 = 8;
  v195 = 8;
  v197 = 8;
  v199 = 8;
  v201 = 8;
  v203 = 8;
  v205 = 8;
  v207 = 8;
  return McGenEventWrite_EtwWriteTransfer(v69, &STORVSP_IO_TYPE_LATENCY_SUMMARY_BYTES, 0, 62, v80);
}

// ==================== 0x140007494: DvAppendList ====================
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

// ==================== 0x140007500: VspGetChannelContext(VMBCHANNEL__ *) ====================
struct _VADAPTER_CHANNEL_CONTEXT *__fastcall VspGetChannelContext(struct VMBCHANNEL__ *a1)
{
  return (struct _VADAPTER_CHANNEL_CONTEXT *)VmbChannelGetPointer(a1);
}

// ==================== 0x140007804: IoPerfComputeLargeRatio ====================
__int64 __fastcall IoPerfComputeLargeRatio(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 v4; // r11
  bool v6; // zf
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // r8

  v3 = 0;
  v4 = a2;
  if ( a3 == 0 )
    return 0;
  if ( a1 <= (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / a2 )
    return (v4 * a1 + a3 / 2) / a3;
  do
  {
    if ( v4 <= 0 )
      break;
    v6 = a3 == 0;
    if ( a3 <= 0 )
      goto LABEL_6;
    v7 = (__int64)((unsigned __int128)(v4 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    v4 = (v7 >> 63) + v7;
    v8 = (__int64)((unsigned __int128)(a3 * (__int128)0x6666666666666667LL) >> 64) >> 2;
    a3 = (v8 >> 63) + v8;
  }
  while ( a1 > (0x7FFFFFFFFFFFFFFFLL - a3 / 2) / v4 );
  v6 = a3 == 0;
LABEL_6:
  if ( !v6 )
    return (v4 * a1 + a3 / 2) / a3;
  return v3;
}

// ==================== 0x140007920: VspIoPerfTimerHandler(_KDPC *,void *,void *,void *) ====================
void __fastcall VspIoPerfTimerHandler(
        struct _KDPC *Dpc,
        PVOID DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  if ( byte_14001E262 == 0 && IoWorkItem != nullptr && _InterlockedCompareExchange(&dword_14001D7A8, 1, 0) == 0 )
  {
    if ( ExAcquireRundownProtection(&RunRef) != 0 )
      IoQueueWorkItem(IoWorkItem, VspIoPerfTimerWorkerRoutine, DelayedWorkQueue, nullptr);
    else
      dword_14001D7A8 = 0;
  }
}

// ==================== 0x14000799c: RtlStringCchPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
__int64 RtlStringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v4; // rsi
  unsigned int v5; // edi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v4 = a2 - 1;
    v5 = 0;
    v6 = _vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v4 )
    {
      v5 = 0x80000005;
    }
    else if ( v6 != v4 )
    {
      return v5;
    }
    a1[v4] = 0;
    return v5;
  }
  v5 = 0xC000000D;
  if ( a2 != 0 )
    *a1 = 0;
  return v5;
}

// ==================== 0x140007a84: VspVsmbStopImpersonatingSecurityContext(_VVSMB_CLIENT_IMPERSONATION_CONTEXT *) ====================
void __fastcall VspVsmbStopImpersonatingSecurityContext(struct _VVSMB_CLIENT_IMPERSONATION_CONTEXT *a1)
{
  if ( *((_BYTE *)a1 + 73) != 0 )
    PsRevertToSelf();
  if ( *((_BYTE *)a1 + 72) != 0 )
    SeDeleteClientSecurity(a1);
  memset(a1, 0, 0x50u);
}

// ==================== 0x140007ad4: VspFreeChannelContext(_VADAPTER_CHANNEL_CONTEXT *) ====================
void __fastcall VspFreeChannelContext(char *P)
{
  PIO_WORKITEM *v2; // rdi
  unsigned int i; // esi

  v2 = (PIO_WORKITEM *)(P + 360);
  for ( i = 0; i < 0x10; ++i )
  {
    if ( *v2 != nullptr )
    {
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)&P[32 * i + 376]);
      IoFreeWorkItem(*v2);
      *v2 = nullptr;
    }
    v2 += 4;
  }
  if ( *((_QWORD *)P + 10) != 0 )
  {
    if ( KeCancelTimer((PKTIMER)(P + 112)) != 0 )
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)P + 12);
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)P + 12);
    IoFreeWorkItem(*((PIO_WORKITEM *)P + 10));
    *((_QWORD *)P + 10) = 0;
  }
  if ( *((_QWORD *)P + 1) != 0 )
  {
    VmbChannelCleanup();
    *((_QWORD *)P + 1) = 0;
  }
  ExFreePoolWithTag(P, 0x20745356u);
}

// ==================== 0x140007d94: VspObjectAcquireRundown(_VSP_OBJECT_HEADER *,uchar) ====================
BOOLEAN __fastcall VspObjectAcquireRundown(struct _EX_RUNDOWN_REF *a1, char a2)
{
  if ( a2 == 0 || HIDWORD(a1->Ptr) == 1 )
    return ExAcquireRundownProtection(a1 + 1);
  else
    return 0;
}

// ==================== 0x140007dc4: VspDeviceCleanNameString(_UNICODE_STRING *) ====================
void __fastcall VspDeviceCleanNameString(_UNICODE_STRING *a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int64 v2; // r9
  wchar_t *Buffer; // r8

  v1 = 0;
  v2 = (unsigned __int64)a1->Length >> 1;
  Buffer = a1->Buffer;
  if ( v2 != 0 )
  {
    do
    {
      if ( Buffer[v1] == 35 )
        goto LABEL_13;
      if ( Buffer[v1] == 40 )
      {
        Buffer[v1] = 91;
      }
      else
      {
        if ( Buffer[v1] != 41 )
        {
          if ( Buffer[v1] != 42 )
          {
            if ( Buffer[v1] == 47 || Buffer[v1] == 92 )
              Buffer[v1] = 45;
            goto LABEL_8;
          }
LABEL_13:
          Buffer[v1] = 95;
          goto LABEL_8;
        }
        Buffer[v1] = 93;
      }
LABEL_8:
      ++v1;
    }
    while ( v1 < v2 );
  }
}

// ==================== 0x140007e2c: VspObjectReleaseRundown(_VSP_OBJECT_HEADER *) ====================
void __fastcall VspObjectReleaseRundown(struct _EX_RUNDOWN_REF *a1)
{
  ExReleaseRundownProtection(a1 + 1);
}

// ==================== 0x140007e50: VspDeviceControl(WDFDEVICE__ *,_IRP *) ====================
__int64 __fastcall VspDeviceControl(WDFDEVICE__ *a1, _IRP *a2)
{
  char *FsContext; // rbx
  struct _EX_RUNDOWN_REF *v4; // rsi
  int v5; // eax
  unsigned int v6; // ebx

  KeEnterCriticalRegion();
  FsContext = (char *)a2->Tail.Overlay.CurrentStackLocation->FileObject->FsContext;
  if ( FsContext == nullptr )
  {
    v6 = 0xC0000010;
    KeLeaveCriticalRegion();
LABEL_14:
    a2->IoStatus.Status = v6;
    IofCompleteRequest(a2, 0);
    return v6;
  }
  v4 = (struct _EX_RUNDOWN_REF *)(FsContext + 8);
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)FsContext + 1) != 0 )
  {
    if ( *(_DWORD *)FsContext == 2 )
    {
      v5 = VspAdapterIoControl((struct _VADAPTER_OBJECT *)FsContext, a2);
    }
    else if ( *(_DWORD *)FsContext == 3 )
    {
      v5 = VspVsmbDispatchIoControl((struct _VVSMB_SHARE_ROOT_OBJECT *)FsContext, a2);
    }
    else
    {
      v5 = VspDeviceIoControl((struct _VDEVICE_OBJECT *)FsContext, a2);
    }
    v6 = v5;
    if ( v5 != 259 )
      ExReleaseRundownProtection(v4);
  }
  else
  {
    v6 = 0xC0000184;
  }
  KeLeaveCriticalRegion();
  if ( v6 != 259 )
    goto LABEL_14;
  return v6;
}

// ==================== 0x140007f34: VspEmulatedRequestComplete(_VSP_REQUEST_PRIVATE *) ====================
void __fastcall VspEmulatedRequestComplete(_QWORD *P)
{
  struct _EX_RUNDOWN_REF *v1; // rsi
  __int64 v3; // rcx
  ULONG_PTR Count; // rax
  struct _EX_RUNDOWN_REF *v5; // rcx
  IRP *v6; // rbx

  v1 = (struct _EX_RUNDOWN_REF *)P[9];
  v3 = P[10];
  if ( v3 != 0 )
  {
    Count = v1[20].Count;
    if ( Count != 0 && *(_BYTE *)(Count + 880) != 0 && *(_BYTE *)(v3 + 1952) != 0 )
      v5 = (struct _EX_RUNDOWN_REF *)(v3 + 1968);
    else
      v5 = (struct _EX_RUNDOWN_REF *)(v3 + 8);
    ExReleaseRundownProtection(v5);
  }
  v6 = (IRP *)P[8];
  v6->IoStatus.Status = ConvertSrbStatusToNtStatus(*(_BYTE *)(P[1] + 2LL));
  v6->IoStatus.Information = *(unsigned int *)(P[1] + 12LL);
  ExFreePoolWithTag(P, 0x65745356u);
  ExReleaseRundownProtection(v1 + 1);
  IofCompleteRequest(v6, 1);
}

// ==================== 0x140007ff4: ConvertSrbStatusToNtStatus(uchar) ====================
__int64 __fastcall ConvertSrbStatusToNtStatus(char a1)
{
  unsigned int v1; // edx
  unsigned int v2; // edx
  unsigned int v3; // edx
  unsigned int v4; // edx
  unsigned int v5; // edx
  unsigned int v6; // edx
  unsigned int v7; // edx
  unsigned int v9; // edx
  unsigned int v10; // edx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx

  v1 = a1 & 0x3F;
  if ( v1 <= 0x11 )
  {
    if ( v1 != 17 )
    {
      v2 = v1 - 1;
      if ( v2 == 0 )
        return 0;
      v3 = v2 - 1;
      if ( v3 == 0 )
        return 3221225760LL;
      v4 = v3 - 3;
      if ( v4 == 0 )
        return 2147483665LL;
      v5 = v4 - 3;
      if ( v5 != 0 )
      {
        v6 = v5 - 1;
        if ( v6 == 0 )
          return 3221225653LL;
        v7 = v6 - 1;
        if ( v7 == 0 )
          return 3221225629LL;
        if ( v7 == 1 )
          return 3221225653LL;
        return 3221225861LL;
      }
    }
    return 3221225664LL;
  }
  v9 = v1 - 18;
  if ( v9 == 0 )
    return 2147483653LL;
  v10 = v9 - 3;
  if ( v10 != 0 )
  {
    v11 = v10 - 1;
    if ( v11 == 0 )
      return 3221225473LL;
    v12 = v11 - 10;
    if ( v12 == 0 )
      return 3221225664LL;
    v13 = v12 - 1;
    if ( v13 == 0 )
      return 3221225664LL;
    if ( v13 != 1 )
      return 3221225861LL;
  }
  return 3221225488LL;
}

// ==================== 0x140008090: VspIoPerfSendDeviceData(_VDEVICE_OBJECT *) ====================
void __fastcall VspIoPerfSendDeviceData(struct _VDEVICE_OBJECT *a1)
{
  if ( *((_BYTE *)a1 + 3264) != 0 && IoPerfSummaryContext != 0 )
  {
    IoPerfSummarizeEntityData();
    if ( byte_14001E3D8 != 0 )
      VspIoPerfWriteIoSummaryToEventLog(a1);
    if ( byte_14001E398 != 0 )
      VspIoPerfTelemetrySendDevicePerfData(a1);
  }
}

// ==================== 0x1400080e4: RtlStringCchCatW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall RtlStringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v5; // r10
  unsigned __int16 *v6; // rax
  unsigned int v7; // edx
  __int64 v8; // r8
  unsigned __int16 *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rax
  char *v12; // r11
  unsigned __int16 v13; // r8
  unsigned __int16 *v14; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v5 = a2;
    v6 = a1;
    do
    {
      if ( *v6 == 0 )
        break;
      ++v6;
      --v5;
    }
    while ( v5 != 0 );
    v7 = v5 == 0 ? 0xC000000D : 0;
    v8 = (a2 - v5) & -(__int64)(v5 != 0);
    if ( v5 != 0 )
    {
      v9 = &a1[v8];
      v10 = a2 - v8;
      if ( a2 != v8 )
      {
        v11 = 2147483646;
        v12 = (char *)(a3 - (char *)v9);
        do
        {
          if ( v11 == 0 )
            break;
          v13 = *(unsigned __int16 *)((char *)v9 + (_QWORD)v12);
          if ( v13 == 0 )
            break;
          *v9 = v13;
          --v11;
          ++v9;
          --v10;
        }
        while ( v10 != 0 );
      }
      v14 = v9 - 1;
      if ( v10 != 0 )
        v14 = v9;
      v7 = v10 == 0 ? 0x80000005 : 0;
      *v14 = 0;
    }
  }
  return v7;
}

// ==================== 0x1400081c0: VspDeviceAcquireNotificationCsqLock(_IO_CSQ *,uchar *) ====================
void __fastcall VspDeviceAcquireNotificationCsqLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Csq[-1].CsqPeekNextIrp);
}

// ==================== 0x1400081e8: RtlUShortAdd(ushort,ushort,ushort *) ====================
__int64 __fastcall RtlUShortAdd(unsigned __int16 a1, __int16 a2, unsigned __int16 *a3)
{
  bool v3; // cf
  unsigned __int16 v4; // dx

  v3 = (unsigned __int16)(a2 + a1) < a1;
  if ( (unsigned __int16)(a2 + a1) < a1 )
    v4 = 0xFFFFu;
  else
    v4 = a2 + a1;
  *a3 = v4;
  return v3 ? 0xC0000095 : 0;
}

// ==================== 0x140008210: VspDeviceReleaseNotificationCsqLock(_IO_CSQ *,uchar) ====================
void __fastcall VspDeviceReleaseNotificationCsqLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)&Csq[-1].CsqPeekNextIrp, Irql);
}

// ==================== 0x140008230: VspAllocateChannelContext(_VADAPTER_OBJECT *,ulong,_VADAPTER_CHANNEL_CONTEXT * *) ====================
__int64 __fastcall VspAllocateChannelContext(
        struct _VADAPTER_OBJECT *a1,
        int a2,
        struct _VADAPTER_CHANNEL_CONTEXT **a3)
{
  __int64 Pool2; // rax
  unsigned int v7; // ebx
  __int64 v8; // rdi
  unsigned int v9; // esi
  _QWORD *v10; // rax
  struct _DEVICE_OBJECT *DeviceRoutine; // rcx
  PIO_WORKITEM WorkItem; // rax
  __int64 v13; // rcx
  PIO_WORKITEM v14; // rax

  Pool2 = ExAllocatePool2(64, 888, 544494422);
  v7 = 0;
  v8 = Pool2;
  if ( Pool2 != 0 )
  {
    *(_DWORD *)(Pool2 + 16) = a2;
    v9 = 0;
    *(_QWORD *)Pool2 = a1;
    *(_QWORD *)(Pool2 + 320) = 0;
    v10 = (_QWORD *)(Pool2 + 328);
    v10[1] = v10;
    *v10 = v10;
    while ( 1 )
    {
      DeviceRoutine = (struct _DEVICE_OBJECT *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine;
      if ( v9 >= 0x10 )
        break;
      WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine);
      v13 = 32LL * v9;
      *(_QWORD *)(v13 + v8 + 360) = WorkItem;
      if ( WorkItem == nullptr )
        goto LABEL_8;
      *(_QWORD *)(v13 + v8 + 368) = v8;
      *(_BYTE *)(v13 + v8 + 384) = 0;
      ExInitializeRundownProtection((PEX_RUNDOWN_REF)(v8 + v13 + 376));
      ++v9;
    }
    *(_QWORD *)(v8 + 32) = v8 + 24;
    *(_QWORD *)(v8 + 24) = v8 + 24;
    v14 = IoAllocateWorkItem(DeviceRoutine);
    *(_QWORD *)(v8 + 80) = v14;
    if ( v14 == nullptr )
    {
LABEL_8:
      v7 = 0xC000009A;
      VspFreeChannelContext((char *)v8);
      return v7;
    }
    *(_QWORD *)(v8 + 88) = v8;
    *(_BYTE *)(v8 + 104) = 0;
    ExInitializeRundownProtection((PEX_RUNDOWN_REF)(v8 + 96));
    *(_QWORD *)(v8 + 48) = 0;
    *(_QWORD *)(v8 + 72) = v8 + 64;
    *(_QWORD *)(v8 + 64) = v8 + 64;
    KeInitializeTimerEx((PKTIMER)(v8 + 112), NotificationTimer);
    KeInitializeDpc((PRKDPC)(v8 + 176), VspSchedulerTimerDpc, (PVOID)v8);
    *(_QWORD *)(v8 + 872) = 0;
    *a3 = (struct _VADAPTER_CHANNEL_CONTEXT *)v8;
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v7;
}

// ==================== 0x1400083a4: VspLogBase2(ulong) ====================
__int64 __fastcall VspLogBase2(unsigned int a1)
{
  __int64 result; // rax

  for ( result = 0; ; result = (unsigned int)(result + 1) )
  {
    a1 >>= 1;
    if ( a1 == 0 )
      break;
  }
  return result;
}

// ==================== 0x1400083b8: VspObjectInitializeHeader(_VSP_OBJECT_HEADER *,_VSP_OBJECT_TYPE) ====================
void __fastcall VspObjectInitializeHeader(struct _EX_RUNDOWN_REF *a1, enum _VSP_OBJECT_TYPE a2)
{
  LODWORD(a1->Count) = a2;
  ExInitializeRundownProtection(a1 + 1);
  HIDWORD(a1->Ptr) = 0;
  LOBYTE(a1[2].Count) = 1;
}

// ==================== 0x1400083f0: VspDevicePeekNextNotificationIrp(_IO_CSQ *,_IRP *,void *) ====================
PIRP __fastcall VspDevicePeekNextNotificationIrp(_QWORD *Csq, PIRP Irp, PVOID PeekContext)
{
  return (PIRP)Csq[(_QWORD)PeekContext - 4];
}

// ==================== 0x140008400: VspVsmbFileIoctlVstorVsmbOpenFileValidate(_VSTOR_VSMB_OPEN_FILE_REQUEST const *,uint,uint) ====================
__int64 __fastcall VspVsmbFileIoctlVstorVsmbOpenFileValidate(
        const struct _VSTOR_VSMB_OPEN_FILE_REQUEST *a1,
        unsigned int a2,
        unsigned int a3)
{
  unsigned __int16 v5; // dx
  unsigned int v6; // ebx
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // r8d
  unsigned __int16 v10; // dx
  unsigned int v11; // r8d
  unsigned __int16 v12; // dx
  __int64 v13; // rax
  unsigned int v14; // r11d
  char *v15; // r9
  unsigned int v16; // r8d
  unsigned int v17; // r10d
  unsigned int v18; // esi
  __int64 v19; // rax
  unsigned int v20; // r10d
  unsigned int v21; // eax
  int v22; // r8d

  if ( a2 >= 0x44 )
  {
    v7 = *((unsigned __int16 *)a1 + 32) + 68;
    v6 = 0;
    if ( a2 < v7 )
    {
      v5 = 831;
      goto LABEL_3;
    }
    v8 = *((_DWORD *)a1 + 10);
    if ( v8 != 0 )
    {
      v9 = *((_DWORD *)a1 + 11);
      if ( v9 != 0 )
      {
        if ( v8 < v7 )
        {
          v10 = 837;
          goto LABEL_10;
        }
        v11 = v8 + v9;
        if ( v11 < v8 )
        {
          v12 = 841;
          goto LABEL_62;
        }
        if ( v11 > a2 )
        {
          v5 = 842;
          goto LABEL_3;
        }
LABEL_17:
        v13 = *((unsigned int *)a1 + 12);
        if ( (_DWORD)v13 != 0 )
        {
          v14 = *((_DWORD *)a1 + 13);
          if ( v14 != 0 )
          {
            if ( (unsigned int)v13 < v7 )
            {
              v10 = 854;
              goto LABEL_10;
            }
            if ( v14 + (unsigned int)v13 < (unsigned int)v13 )
            {
              v12 = 858;
            }
            else
            {
              if ( v14 + (unsigned int)v13 > a2 )
              {
                v5 = 859;
                goto LABEL_3;
              }
              v15 = (char *)a1 + v13;
              v16 = 0;
              while ( 1 )
              {
                v17 = v16 + 24;
                if ( v16 + 24 < v16 )
                  break;
                if ( v14 < v17 )
                {
                  v5 = 866;
                  goto LABEL_3;
                }
                v18 = v17 + *((_DWORD *)v15 + 5);
                if ( v18 < v17 )
                {
                  v12 = 870;
                  goto LABEL_62;
                }
                v6 = 0;
                if ( v14 < v18 )
                {
                  v5 = 871;
                  goto LABEL_3;
                }
                v19 = *((unsigned int *)v15 + 4);
                if ( (_DWORD)v19 == 0 )
                  goto LABEL_45;
                v20 = v19 + v16;
                if ( (unsigned int)v19 + v16 < v16 )
                {
                  v12 = 875;
                  goto LABEL_62;
                }
                v16 += v19;
                if ( v14 < v20 )
                {
                  v5 = 876;
                  goto LABEL_3;
                }
                if ( v18 > v20 )
                {
                  v10 = 877;
                  goto LABEL_10;
                }
                v15 += v19;
                if ( v15 == nullptr )
                  goto LABEL_45;
              }
              v12 = 865;
            }
LABEL_62:
            v6 = 0xC0000095;
            StorVspTrace(
              (__int64)"VspVsmbFileIoctlVstorVsmbOpenFileValidate",
              v12,
              2u,
              8u,
              "Cleanup with status 0x%08X",
              -1073741675);
            return v6;
          }
LABEL_60:
          v10 = 890;
          goto LABEL_10;
        }
        if ( *((_DWORD *)a1 + 13) != 0 )
          goto LABEL_60;
LABEL_45:
        v21 = *((_DWORD *)a1 + 14);
        if ( v21 != 0 )
        {
          v22 = *((_DWORD *)a1 + 15);
          if ( v22 != 0 )
          {
            if ( v21 < v7 )
            {
              v10 = 897;
              goto LABEL_10;
            }
            if ( v21 + v22 < v21 )
            {
              v12 = 901;
              goto LABEL_62;
            }
            v6 = 0;
            if ( v21 + v22 > a2 )
            {
              v5 = 902;
              goto LABEL_3;
            }
LABEL_55:
            if ( a3 < 0x70 )
            {
              v5 = 911;
              goto LABEL_3;
            }
            if ( *(_DWORD *)a1 == 1 )
              return v6;
            v10 = 912;
LABEL_10:
            v6 = 0xC000000D;
            StorVspTrace(
              (__int64)"VspVsmbFileIoctlVstorVsmbOpenFileValidate",
              v10,
              2u,
              8u,
              "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
            return v6;
          }
        }
        else if ( *((_DWORD *)a1 + 15) == 0 )
        {
          goto LABEL_55;
        }
        v10 = 907;
        goto LABEL_10;
      }
    }
    else if ( *((_DWORD *)a1 + 11) == 0 )
    {
      goto LABEL_17;
    }
    v10 = 847;
    goto LABEL_10;
  }
  v5 = 829;
LABEL_3:
  v6 = 0xC0000023;
  StorVspTrace(
    (__int64)"VspVsmbFileIoctlVstorVsmbOpenFileValidate",
    v5,
    2u,
    8u,
    "Cleanup [status = ((NTSTATUS)0xC0000023L)]");
  return v6;
}

// ==================== 0x140008680: RtlUnicodeStringPrintf(_UNICODE_STRING *,ushort const *,...) ====================
__int64 RtlUnicodeStringPrintf(_UNICODE_STRING *a1, const unsigned __int16 *a2, ...)
{
  unsigned __int16 Length; // cx
  unsigned __int16 MaximumLength; // ax
  unsigned int v5; // ebx
  size_t v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+60h] [rbp+18h] BYREF

  va_start(Args, a2);
  Length = a1->Length;
  if ( (Length & 1) != 0 )
    return (unsigned int)-1073741811;
  MaximumLength = a1->MaximumLength;
  if ( (MaximumLength & 1) != 0 )
    return (unsigned int)-1073741811;
  if ( Length > MaximumLength )
    return (unsigned int)-1073741811;
  if ( MaximumLength == 0xFFFF )
    return (unsigned int)-1073741811;
  v5 = 0;
  if ( a1->Buffer == nullptr && (Length != 0 || MaximumLength != 0) )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v6 = (unsigned __int64)a1->MaximumLength >> 1;
    v7 = _vsnwprintf(a1->Buffer, v6, a2, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      LOWORD(v7) = v6;
      v5 = 0x80000005;
    }
    a1->Length = 2 * v7;
  }
  return v5;
}

// ==================== 0x140008720: McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        char a7,
        char a8,
        char a9,
        char a10,
        char a11,
        const wchar_t *a12,
        const wchar_t *a13,
        char a14,
        char a15,
        char a16,
        char a17,
        char a18,
        char a19,
        char a20,
        char a21,
        char a22,
        char a23,
        char a24,
        char a25,
        char a26,
        char a27,
        char a28,
        char a29,
        char a30,
        char a31,
        char a32,
        char a33,
        char a34,
        char a35,
        char a36,
        char a37,
        char a38,
        char a39,
        char a40,
        char a41,
        char a42,
        char a43,
        char a44,
        char a45,
        char a46)
{
  const wchar_t *v46; // rbx
  __int64 v47; // rax
  const wchar_t *v48; // rdx
  const wchar_t *v49; // r8
  int v50; // r10d
  const wchar_t *v51; // rcx
  __int64 v52; // r11
  unsigned int v53; // r11d
  __int64 v54; // r9
  unsigned int v55; // r9d
  __int64 v56; // rcx
  unsigned int v57; // ecx
  __int64 v58; // rcx
  __int64 v59; // rcx
  bool v60; // zf
  _QWORD v62[19]; // [rsp+38h] [rbp-D0h] BYREF
  int v63; // [rsp+D0h] [rbp-38h]
  int v64; // [rsp+D4h] [rbp-34h]
  const wchar_t *v65; // [rsp+D8h] [rbp-30h]
  int v66; // [rsp+E0h] [rbp-28h]
  int v67; // [rsp+E4h] [rbp-24h]
  char *v68; // [rsp+E8h] [rbp-20h]
  __int64 v69; // [rsp+F0h] [rbp-18h]
  char *v70; // [rsp+F8h] [rbp-10h]
  __int64 v71; // [rsp+100h] [rbp-8h]
  char *v72; // [rsp+108h] [rbp+0h]
  __int64 v73; // [rsp+110h] [rbp+8h]
  char *v74; // [rsp+118h] [rbp+10h]
  __int64 v75; // [rsp+120h] [rbp+18h]
  char *v76; // [rsp+128h] [rbp+20h]
  __int64 v77; // [rsp+130h] [rbp+28h]
  char *v78; // [rsp+138h] [rbp+30h]
  __int64 v79; // [rsp+140h] [rbp+38h]
  char *v80; // [rsp+148h] [rbp+40h]
  __int64 v81; // [rsp+150h] [rbp+48h]
  char *v82; // [rsp+158h] [rbp+50h]
  __int64 v83; // [rsp+160h] [rbp+58h]
  char *v84; // [rsp+168h] [rbp+60h]
  __int64 v85; // [rsp+170h] [rbp+68h]
  char *v86; // [rsp+178h] [rbp+70h]
  __int64 v87; // [rsp+180h] [rbp+78h]
  char *v88; // [rsp+188h] [rbp+80h]
  __int64 v89; // [rsp+190h] [rbp+88h]
  char *v90; // [rsp+198h] [rbp+90h]
  __int64 v91; // [rsp+1A0h] [rbp+98h]
  char *v92; // [rsp+1A8h] [rbp+A0h]
  __int64 v93; // [rsp+1B0h] [rbp+A8h]
  char *v94; // [rsp+1B8h] [rbp+B0h]
  __int64 v95; // [rsp+1C0h] [rbp+B8h]
  char *v96; // [rsp+1C8h] [rbp+C0h]
  __int64 v97; // [rsp+1D0h] [rbp+C8h]
  char *v98; // [rsp+1D8h] [rbp+D0h]
  __int64 v99; // [rsp+1E0h] [rbp+D8h]
  char *v100; // [rsp+1E8h] [rbp+E0h]
  __int64 v101; // [rsp+1F0h] [rbp+E8h]
  char *v102; // [rsp+1F8h] [rbp+F0h]
  __int64 v103; // [rsp+200h] [rbp+F8h]
  char *v104; // [rsp+208h] [rbp+100h]
  __int64 v105; // [rsp+210h] [rbp+108h]
  char *v106; // [rsp+218h] [rbp+110h]
  __int64 v107; // [rsp+220h] [rbp+118h]
  char *v108; // [rsp+228h] [rbp+120h]
  __int64 v109; // [rsp+230h] [rbp+128h]
  char *v110; // [rsp+238h] [rbp+130h]
  __int64 v111; // [rsp+240h] [rbp+138h]
  char *v112; // [rsp+248h] [rbp+140h]
  __int64 v113; // [rsp+250h] [rbp+148h]
  char *v114; // [rsp+258h] [rbp+150h]
  __int64 v115; // [rsp+260h] [rbp+158h]
  char *v116; // [rsp+268h] [rbp+160h]
  __int64 v117; // [rsp+270h] [rbp+168h]
  char *v118; // [rsp+278h] [rbp+170h]
  __int64 v119; // [rsp+280h] [rbp+178h]
  char *v120; // [rsp+288h] [rbp+180h]
  __int64 v121; // [rsp+290h] [rbp+188h]
  char *v122; // [rsp+298h] [rbp+190h]
  __int64 v123; // [rsp+2A0h] [rbp+198h]
  char *v124; // [rsp+2A8h] [rbp+1A0h]
  __int64 v125; // [rsp+2B0h] [rbp+1A8h]
  char *v126; // [rsp+2B8h] [rbp+1B0h]
  __int64 v127; // [rsp+2C0h] [rbp+1B8h]
  char *v128; // [rsp+2C8h] [rbp+1C0h]
  __int64 v129; // [rsp+2D0h] [rbp+1C8h]
  char *v130; // [rsp+2D8h] [rbp+1D0h]
  __int64 v131; // [rsp+2E0h] [rbp+1D8h]
  char *v132; // [rsp+2E8h] [rbp+1E0h]
  __int64 v133; // [rsp+2F0h] [rbp+1E8h]

  v46 = a13;
  v47 = -1;
  v48 = a12;
  v49 = a6;
  v50 = 10;
  v51 = a5;
  if ( a4 != nullptr )
  {
    v52 = -1;
    do
      ++v52;
    while ( a4[v52] != 0 );
    v53 = 2 * v52 + 2;
  }
  else
  {
    v53 = 10;
  }
  v62[3] = v53;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v62[2] = a4;
  if ( a5 != nullptr )
  {
    v54 = -1;
    do
      ++v54;
    while ( a5[v54] != 0 );
    v55 = 2 * v54 + 2;
  }
  else
  {
    v55 = 10;
  }
  v62[5] = v55;
  if ( a5 == nullptr )
    v51 = L"NULL";
  v62[4] = v51;
  if ( a6 != nullptr )
  {
    v56 = -1;
    do
      ++v56;
    while ( a6[v56] != 0 );
    v57 = 2 * v56 + 2;
  }
  else
  {
    v57 = 10;
  }
  v62[7] = v57;
  v62[8] = &a7;
  if ( a6 == nullptr )
    v49 = L"NULL";
  v62[6] = v49;
  v62[10] = &a8;
  v62[12] = &a9;
  v62[14] = &a10;
  v62[16] = &a11;
  v62[9] = 8;
  v62[11] = 4;
  v62[13] = 8;
  v62[15] = 8;
  v62[17] = 8;
  if ( a12 != nullptr )
  {
    v58 = -1;
    do
      ++v58;
    while ( a12[v58] != 0 );
    v59 = (unsigned int)(2 * v58 + 2);
  }
  else
  {
    v59 = 10;
  }
  v63 = v59;
  v64 = 0;
  if ( a12 == nullptr )
    v48 = L"NULL";
  v62[18] = v48;
  v60 = a13 == nullptr;
  if ( a13 != nullptr )
  {
    do
      ++v47;
    while ( a13[v47] != 0 );
    v50 = 2 * v47 + 2;
    v60 = a13 == nullptr;
  }
  v66 = v50;
  v68 = &a14;
  if ( v60 )
    v46 = L"NULL";
  v65 = v46;
  v70 = &a15;
  v72 = &a16;
  v74 = &a17;
  v76 = &a18;
  v78 = &a19;
  v80 = &a20;
  v82 = &a21;
  v84 = &a22;
  v86 = &a23;
  v88 = &a24;
  v90 = &a25;
  v92 = &a26;
  v94 = &a27;
  v96 = &a28;
  v98 = &a29;
  v100 = &a30;
  v102 = &a31;
  v104 = &a32;
  v106 = &a33;
  v108 = &a34;
  v110 = &a35;
  v112 = &a36;
  v114 = &a37;
  v116 = &a38;
  v118 = &a39;
  v67 = 0;
  v69 = 8;
  v71 = 8;
  v73 = 8;
  v75 = 8;
  v77 = 8;
  v79 = 8;
  v81 = 8;
  v83 = 8;
  v85 = 8;
  v87 = 8;
  v89 = 8;
  v91 = 8;
  v93 = 8;
  v95 = 8;
  v97 = 8;
  v99 = 8;
  v101 = 8;
  v103 = 8;
  v105 = 8;
  v107 = 8;
  v109 = 8;
  v111 = 8;
  v113 = 8;
  v115 = 8;
  v117 = 8;
  v119 = 8;
  v120 = &a40;
  v121 = 8;
  v122 = &a41;
  v123 = 8;
  v124 = &a42;
  v125 = 8;
  v126 = &a43;
  v128 = &a44;
  v130 = &a45;
  v132 = &a46;
  v127 = 8;
  v129 = 8;
  v131 = 8;
  v133 = 8;
  return McGenEventWrite_EtwWriteTransfer(v59, &STORVSP_IO_TYPE_LATENCY_SUMMARY_BASIC, 0, 44, v62);
}

// ==================== 0x140008c1c: VspVsmbImpersonateRootSecurityContext(_VVSMB_SHARE_ROOT_OBJECT *,_VVSMB_CLIENT_IMPERSONATION_CONTEXT *) ====================
__int64 __fastcall VspVsmbImpersonateRootSecurityContext(
        struct _VVSMB_SHARE_ROOT_OBJECT *a1,
        struct _SECURITY_CLIENT_CONTEXT *a2)
{
  int v2; // eax
  unsigned int v3; // ebx

  v2 = VspVsmbImpersonateSecurityContext((PSECURITY_SUBJECT_CONTEXT)((char *)a1 + 48), (__int64 *)((char *)a1 + 84), a2);
  v3 = v2;
  if ( v2 < 0 )
    StorVspTrace((__int64)"VspVsmbImpersonateRootSecurityContext", 0x118u, 2u, 8u, "Return with status 0x%08X", v2);
  return v3;
}

// ==================== 0x140008c74: VspDeviceRequiresFsQoSSupport(_VSTOR_DEVICE_QOS_CONFIGURATION const *) ====================
unsigned __int8 __fastcall VspDeviceRequiresFsQoSSupport(const struct _VSTOR_DEVICE_QOS_CONFIGURATION *a1)
{
  unsigned __int8 result; // al
  __int64 v2; // rdx

  result = 0;
  if ( *((_QWORD *)a1 + 1) != 0 )
    return 1;
  v2 = *(_QWORD *)((char *)a1 + 28);
  if ( v2 == 0 )
    v2 = *(_QWORD *)((char *)a1 + 36);
  if ( v2 != 0 )
    return 1;
  return result;
}

// ==================== 0x140008ca4: VspDeviceWriteErrorLog(_VDEVICE_OBJECT *,long,_VSP_REQUEST_PRIVATE const *) ====================
void __fastcall VspDeviceWriteErrorLog(struct _VDEVICE_OBJECT *a1, int a2, const struct _VSP_REQUEST_PRIVATE *a3)
{
  char v5; // cl
  unsigned __int8 v6; // al
  unsigned __int8 v7; // r9
  __int64 v8; // rbx
  unsigned __int64 v9; // rax
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  __int64 v13; // rax
  const struct _tlgProvider_t *v14; // rcx
  const void *v15; // r8
  __int64 v16; // rax
  KIRQL v17; // r8
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // dx
  __int64 v20; // rax
  unsigned __int64 v21; // rdx
  int v22; // [rsp+50h] [rbp-30h] BYREF
  int v23; // [rsp+54h] [rbp-2Ch] BYREF
  int v24; // [rsp+58h] [rbp-28h] BYREF
  const char *v25; // [rsp+60h] [rbp-20h] BYREF
  char *v26; // [rsp+68h] [rbp-18h] BYREF
  __int64 v27; // [rsp+70h] [rbp-10h] BYREF
  const char *v28; // [rsp+C0h] [rbp+40h] BYREF
  int v29; // [rsp+C8h] [rbp+48h] BYREF
  char v30; // [rsp+D0h] [rbp+50h] BYREF
  char v31; // [rsp+D8h] [rbp+58h] BYREF

  v29 = a2;
  v5 = *(_BYTE *)(*((_QWORD *)a3 + 1) + 2LL) & 0x3F;
  if ( v5 == 6 )
  {
    v6 = *((_BYTE *)a3 + 60);
    v7 = v6;
    if ( v6 != 26 && v6 != 90 && v6 != 18 )
      goto LABEL_5;
LABEL_12:
    if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) != 0
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      StorVspTrace(
        (__int64)"VspDeviceWriteErrorLog",
        0x1B5Cu,
        5u,
        2u,
        "VspDeviceWriteErrorLog: AnsiDeviceName = %Z, Initiator = %u, SCSIOP = 0x%02X, SrbStatus = 0x%02X",
        (char *)a1 + 3232,
        *((_DWORD *)a3 + 14),
        v7,
        *(_BYTE *)(*((_QWORD *)a3 + 1) + 2LL) & 0x3F);
    }
    goto LABEL_31;
  }
  if ( v5 == 4 )
  {
    v7 = *((_BYTE *)a3 + 60);
    if ( v7 == 0 )
      goto LABEL_12;
  }
LABEL_5:
  v8 = MEMORY[0xFFFFF78000000014];
  v9 = MEMORY[0xFFFFF78000000014] - *((_QWORD *)a1 + 432);
  if ( v9 <= 0x1312D00 )
  {
    if ( v9 <= 0x989680 || *((_BYTE *)a1 + 3468) != 0 )
      goto LABEL_20;
  }
  else if ( *((_BYTE *)a1 + 3468) == 1 )
  {
    *((_BYTE *)a1 + 3468) = 0;
    if ( CallbackContext > 3u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) != 0 )
    {
      v25 = "log throttling ends";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&CallbackContext,
        &unk_140018A86,
        nullptr,
        nullptr,
        (const struct _tlgWrapSz<char> *)&v25);
    }
  }
  *((_DWORD *)a1 + 866) = 0;
  *((_QWORD *)a1 + 432) = v8;
LABEL_20:
  _InterlockedAdd((volatile signed __int32 *)a1 + 866, 1u);
  if ( *((int *)a1 + 866) < 20 )
  {
    if ( CallbackContext <= 2u )
      goto LABEL_31;
    if ( (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) != 0 )
    {
      v13 = *((_QWORD *)a3 + 1);
      v22 = -1073741823;
      LOBYTE(v10) = *(_BYTE *)(v13 + 2) & 0x3F;
      LOBYTE(v28) = *((_BYTE *)a3 + 60);
      v23 = *((_DWORD *)a3 + 14);
      v26 = (char *)a1 + 3232;
      LOBYTE(v29) = (_BYTE)v10;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
        v10,
        &unk_140018B13,
        v11,
        v12,
        (const struct _tlgWrapBuffer<_STRING> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapperByVal<1> *)&v28,
        (const struct _tlgWrapperByVal<1> *)&v29,
        (const struct _tlgWrapperByVal<4> *)&v22);
    }
  }
  else if ( *((_BYTE *)a1 + 3468) == 0 )
  {
    *((_BYTE *)a1 + 3468) = 1;
    if ( CallbackContext > 3u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) != 0 )
    {
      v28 = "log throttling starts";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&CallbackContext,
        &unk_1400189D7,
        nullptr,
        nullptr,
        (const struct _tlgWrapSz<char> *)&v28);
    }
  }
  if ( CallbackContext > 2u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) != 0 )
  {
    v16 = *((_QWORD *)a3 + 1);
    v29 = -1073741823;
    LOBYTE(v14) = *(_BYTE *)(v16 + 2) & 0x3F;
    v31 = *((_BYTE *)a3 + 60);
    v24 = *((_DWORD *)a3 + 14);
    v28 = (char *)a1 + 3232;
    v30 = (char)v14;
    v27 = 1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteAgg(_tlgProvider_t const *,void const *,void const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),void const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_STRING>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
      v14,
      &unk_140018E4A,
      v15,
      (const struct _tlgWrapperByVal<8> *)&v27,
      (const struct _tlgWrapBuffer<_STRING> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapperByVal<1> *)&v31,
      (const struct _tlgWrapperByVal<1> *)&v30,
      (const struct _tlgWrapperByVal<4> *)&v29);
  }
LABEL_31:
  v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 274);
  v18 = *((_WORD *)a1 + 1101);
  v19 = ((unsigned __int8)*((_WORD *)a1 + 1100) + 1) & 0xF;
  *((_WORD *)a1 + 1100) = v19;
  if ( v18 < 0x10u )
    *((_WORD *)a1 + 1101) = v18 + 1;
  *((_DWORD *)a1 + 16 * (unsigned __int64)v19 + 551) = -1073741823;
  *((_DWORD *)a1 + 16 * (unsigned __int64)*((unsigned __int16 *)a1 + 1100) + 552) = *((_DWORD *)a3 + 14);
  *((_BYTE *)a1 + 64 * (unsigned __int64)*((unsigned __int16 *)a1 + 1100) + 2212) = *((_BYTE *)a3 + 60);
  v20 = *((_QWORD *)a3 + 1);
  v21 = (unsigned __int64)*((unsigned __int16 *)a1 + 1100) << 6;
  *(_OWORD *)((char *)a1 + v21 + 2213) = *(_OWORD *)v20;
  *(_OWORD *)((char *)a1 + v21 + 2229) = *(_OWORD *)(v20 + 16);
  *(_OWORD *)((char *)a1 + v21 + 2245) = *(_OWORD *)(v20 + 32);
  *(_DWORD *)((char *)a1 + v21 + 2261) = *(_DWORD *)(v20 + 48);
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 274, v17);
}

// ==================== 0x1400090b8: VspObjectInitialized(_VSP_OBJECT_HEADER *) ====================
bool __fastcall VspObjectInitialized(struct _VSP_OBJECT_HEADER *a1)
{
  return *((_DWORD *)a1 + 1) == 1;
}

// ==================== 0x1400090ed: __C_specific_handler_0 ====================
// attributes: thunk
EXCEPTION_DISPOSITION __cdecl _C_specific_handler_0(
        struct _EXCEPTION_RECORD *ExceptionRecord,
        void *EstablisherFrame,
        struct _CONTEXT *ContextRecord,
        struct _DISPATCHER_CONTEXT *DispatcherContext)
{
  return __C_specific_handler(ExceptionRecord, EstablisherFrame, ContextRecord, DispatcherContext);
}

// ==================== 0x140009100: _purecall_0 ====================
// attributes: thunk
__int64 purecall_0()
{
  return _purecall();
}

// ==================== 0x140009114: RtlStringCchCopyW(ushort *,unsigned __int64,ushort const *) ====================
__int64 __fastcall RtlStringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r10
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 3221225485LL;
    if ( a2 != 0 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( v3 + a2 == 0 )
        break;
      v5 = *(_WORD *)&a1[v4];
      if ( v5 == 0 )
        break;
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 != 0 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 != 0 )
      v6 = (unsigned __int16 *)a1;
    *v6 = 0;
    return a2 == 0 ? 0x80000005 : 0;
  }
  return result;
}

// ==================== 0x140009188: VspAdapterActivateQoSIdleDeviceDetectionTimer(_VADAPTER_OBJECT *) ====================
void __fastcall VspAdapterActivateQoSIdleDeviceDetectionTimer(struct _VADAPTER_OBJECT *a1)
{
  if ( !_interlockedbittestandset((volatile signed __int32 *)a1 + 483, 1u) )
  {
    if ( VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1, 1) != 0 )
      KeSetCoalescableTimer(
        (PKTIMER)((char *)a1 + 1944),
        (LARGE_INTEGER)-80000000LL,
        0,
        0xFA0u,
        (PKDPC)((char *)a1 + 2008));
    else
      _interlockedbittestandreset((volatile signed __int32 *)a1 + 483, 1u);
  }
}

// ==================== 0x1400091f0: VspAdapterCancelQoSIdleDeviceDetectionTimer(_VADAPTER_OBJECT *) ====================
void __fastcall VspAdapterCancelQoSIdleDeviceDetectionTimer(struct _VADAPTER_OBJECT *a1)
{
  if ( KeCancelTimer((PKTIMER)((char *)a1 + 1944)) != 0 )
  {
    _interlockedbittestandreset((volatile signed __int32 *)a1 + 483, 1u);
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
  }
}

// ==================== 0x140009238: VspAdapterHandleInquiry(_VMSCSI_REQUEST *,_INQUIRYDATA *) ====================
char __fastcall VspAdapterHandleInquiry(struct _VMSCSI_REQUEST *a1, _INQUIRYDATA *a2)
{
  char v2; // r10
  char v3; // bl
  int v4; // r8d
  int v5; // eax
  int v7; // ecx
  size_t v8; // r15
  int v10; // esi
  unsigned int v11; // eax
  char v12; // al
  char v13; // al
  size_t Length; // r8
  size_t v15; // r8
  char Args[4]; // [rsp+30h] [rbp-21h]
  struct _STRING DestinationString; // [rsp+68h] [rbp+17h] BYREF
  struct _STRING v19; // [rsp+78h] [rbp+27h] BYREF
  struct _STRING v20; // [rsp+88h] [rbp+37h] BYREF

  v2 = *((_BYTE *)a1 + 17);
  v3 = 1;
  v4 = *((unsigned __int8 *)a1 + 18);
  v5 = *((unsigned __int8 *)a1 + 7);
  v7 = *((unsigned __int8 *)a1 + 6);
  v8 = 4;
  *(_DWORD *)Args = *((unsigned __int8 *)a1 + 5);
  DestinationString = 0;
  v20 = 0;
  v19 = 0;
  StorVspTrace(
    (__int64)"VspAdapterHandleInquiry",
    0x89Bu,
    4u,
    2u,
    "SCSI COMMAND: INQUIRY Addr: %x %x %x cmddt=%d evpd=%d page=%d.",
    *(_DWORD *)Args,
    v7,
    v5,
    (v2 & 2) != 0,
    v2 & 1,
    v4);
  v10 = 36;
  if ( (*((_BYTE *)a1 + 17) & 1) != 0
    || *((_BYTE *)a1 + 18) != 0
    || (v11 = *((unsigned __int8 *)a1 + 20), *((_DWORD *)a1 + 3) < v11)
    || (unsigned __int8)v11 < 5u
    || *((_BYTE *)a1 + 7) == 0 && (unsigned __int8)v11 < 0x24u )
  {
    *((_OWORD *)a1 + 1) = 0;
    *((_WORD *)a1 + 16) = 0;
    v3 = 6;
    v12 = *((_BYTE *)a1 + 18) & 0xF5;
    *((_BYTE *)a1 + 16) = -16;
    *((_BYTE *)a1 + 28) = 36;
    *((_BYTE *)a1 + 18) = v12 | 5;
  }
  else
  {
    memset(a2, 0, *((unsigned int *)a1 + 3));
    v13 = *((_BYTE *)a2 + 3) & 0xF2;
    *(_BYTE *)a2 = 127;
    a2->Versions = 5;
    *((_BYTE *)a2 + 3) = v13 | 2;
    a2->AdditionalLength = 31;
    if ( *((_BYTE *)a1 + 7) != 0 )
    {
      if ( *((_BYTE *)a1 + 20) <= 0x24u )
        v10 = *((unsigned __int8 *)a1 + 20);
    }
    else
    {
      RtlInitString(&DestinationString, "Msft    ");
      RtlInitString(&v20, "1.0 ");
      RtlInitString(&v19, "Virtual Disk    ");
      Length = 8;
      if ( DestinationString.Length < 8u )
        Length = DestinationString.Length;
      memmove(a2->VendorId, DestinationString.Buffer, Length);
      v15 = 16;
      if ( v19.Length < 0x10u )
        v15 = v19.Length;
      memmove(a2->ProductId, v19.Buffer, v15);
      if ( v20.Length < 4u )
        v8 = v20.Length;
      memmove(a2->ProductRevisionLevel, v20.Buffer, v8);
    }
    *((_DWORD *)a1 + 3) = v10;
  }
  return v3;
}

// ==================== 0x140009440: VspAdapterQoSIdleDeviceDetectionDpc(_KDPC *,void *,void *,void *) ====================
void __fastcall VspAdapterQoSIdleDeviceDetectionDpc(
        struct _KDPC *Dpc,
        PIO_WORKITEM *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  IoQueueWorkItem(DeferredContext[259], VspAdapterQoSIdleDeviceDetectionRoutine, DelayedWorkQueue, DeferredContext);
}

// ==================== 0x140009474: VspAdapterSetStorageSettingsInternal(_VADAPTER_OBJECT *,_ADAPTER_STORAGE_SETTINGS *,uchar) ====================
__int64 __fastcall VspAdapterSetStorageSettingsInternal(
        struct _VADAPTER_OBJECT *a1,
        struct _ADAPTER_STORAGE_SETTINGS *a2,
        char a3)
{
  int v3; // r10d
  unsigned int v4; // r9d
  int v8; // r10d
  int v9; // r10d
  int DeviceContext; // ecx
  ULONG v11; // eax
  ULONG SortKey; // edx
  unsigned int v13; // r8d
  int DeviceContext_high; // eax

  v3 = *((_DWORD *)a2 + 1);
  v4 = 0;
  if ( v3 != 0 )
  {
    v8 = v3 - 1;
    if ( v8 != 0 )
    {
      v9 = v8 - 1;
      if ( v9 != 0 )
      {
        if ( v9 != 1 )
          return (unsigned int)-1073741811;
        DeviceContext = 2;
      }
      else
      {
        DeviceContext = 4;
      }
    }
    else
    {
      DeviceContext = 8;
    }
  }
  else
  {
    DeviceContext = (int)WPP_MAIN_CB.Queue.Wcb.DeviceContext;
  }
  v11 = *(_DWORD *)a2;
  SortKey = WPP_MAIN_CB.Queue.Wcb.WaitQueueEntry.SortKey;
  v13 = VspMonitoredNotificationLatency;
  if ( v11 != 0 )
    SortKey = v11;
  DeviceContext_high = 16;
  if ( *((_BYTE *)a2 + 8) != 0 )
    v13 = 0;
  if ( a3 != 0 )
  {
    if ( *((_DWORD *)a1 + 579) != v13 || *((_DWORD *)a1 + 578) != SortKey )
      return (unsigned int)-1073741436;
  }
  else
  {
    if ( SortKey > 0x10 )
      return (unsigned int)-1073741811;
    *((_DWORD *)a1 + 578) = SortKey;
    *((_DWORD *)a1 + 579) = v13;
  }
  *((_DWORD *)a1 + 576) = DeviceContext;
  if ( *((_DWORD *)a2 + 1) == 0 )
    DeviceContext_high = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext);
  *((_DWORD *)a1 + 577) = DeviceContext_high;
  return v4;
}

// ==================== 0x14000954c: VspAdapterUnlinkDeviceNotificationPacket(_VADAPTER_OBJECT *,_VSTOR_RESERVED_PACKET *) ====================
void __fastcall VspAdapterUnlinkDeviceNotificationPacket(KSPIN_LOCK *a1, struct _VSTOR_RESERVED_PACKET *a2)
{
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // bp
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  _QWORD *v7; // rax

  if ( *((_QWORD *)a2 + 11) != 0 )
  {
    v3 = a1 + 23;
    v4 = KeAcquireSpinLockRaiseToDpc(a1 + 23);
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a2 + 9);
    v5 = (_QWORD *)((char *)a2 + 96);
    v6 = *((_QWORD *)a2 + 12);
    if ( (struct _VSTOR_RESERVED_PACKET *)v6 != (struct _VSTOR_RESERVED_PACKET *)((char *)a2 + 96) )
    {
      if ( *(_QWORD **)(v6 + 8) != v5 || (_QWORD *)*(v7 = *((_QWORD **)a2 + 13)) != v5 )
        __fastfail(3u);
      *v7 = v6;
      *(_QWORD *)(v6 + 8) = v7;
      *((_QWORD *)a2 + 13) = (char *)a2 + 96;
      *v5 = v5;
    }
    *((_QWORD *)a2 + 11) = 0;
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a2 + 9);
    KeReleaseSpinLock(v3, v4);
  }
}

// ==================== 0x140009608: VspCleanupReservedPacket(_VSTOR_RESERVED_PACKET *) ====================
void __fastcall VspCleanupReservedPacket(struct _VSTOR_RESERVED_PACKET *a1)
{
  void *v2; // rcx

  v2 = *((void **)a1 + 8);
  if ( v2 != nullptr )
  {
    ExFreePoolWithTag(v2, 0x72745356u);
    *((_QWORD *)a1 + 8) = 0;
  }
}

// ==================== 0x140009640: VspIncreaseChannelRequestContextSize(_VADAPTER_OBJECT *,uint) ====================
__int64 __fastcall VspIncreaseChannelRequestContextSize(struct _VADAPTER_OBJECT *a1, int a2)
{
  unsigned int v2; // ebp
  __int64 result; // rax
  __int64 i; // rbx

  v2 = a2 + 224;
  result = VmbChannelUpdateClientContextSize(*((_QWORD *)a1 + 19), (unsigned int)(a2 + 224));
  if ( (int)result >= 0 )
  {
    for ( i = 0; (unsigned int)i < *((unsigned __int16 *)a1 + 452); i = (unsigned int)(i + 1) )
    {
      result = VmbChannelUpdateClientContextSize(*(_QWORD *)(*((_QWORD *)a1 + i + 50) + 8LL), v2);
      if ( (int)result < 0 )
        return result;
    }
    *((_DWORD *)a1 + 69) = a2;
    return 0;
  }
  return result;
}

// ==================== 0x1400096cc: VspInitializeReservedPacket(_VADAPTER_OBJECT *,_VSTOR_RESERVED_PACKET *) ====================
__int64 __fastcall VspInitializeReservedPacket(struct _VADAPTER_OBJECT *a1, struct _VSTOR_RESERVED_PACKET *a2)
{
  unsigned int v4; // eax
  unsigned int v5; // ebx
  __int64 Pool2; // rdi
  unsigned int v7; // eax

  v4 = VmbChannelSizeofPacket(*((_QWORD *)a1 + 19));
  v5 = 0;
  Pool2 = ExAllocatePool2(64, v4, 1920226134);
  if ( Pool2 != 0 )
  {
    v7 = VmbChannelSizeofPacket(*((_QWORD *)a1 + 19));
    VmbPacketInitialize(*((_QWORD *)a1 + 19), Pool2, v7);
    VmbPacketSetPointer(Pool2, a2);
    VmbPacketSetCompletionRoutine(Pool2, VspReservedPacketCompletionRoutine);
    *((_QWORD *)a2 + 8) = Pool2;
    *((_QWORD *)a2 + 11) = a1;
    *((_QWORD *)a2 + 13) = (char *)a2 + 96;
    *((_QWORD *)a2 + 12) = (char *)a2 + 96;
    *((_QWORD *)a2 + 9) = 0;
  }
  else
  {
    StorVspTrace((__int64)"VspInitializeReservedPacket", 0x836u, 2u, 2u, "VSP: failed to allocate reserved packet.");
    return (unsigned int)-1073741670;
  }
  return v5;
}

// ==================== 0x1400097d0: VspPvtKmclChannelClosed(VMBCHANNEL__ *) ====================
void __fastcall VspPvtKmclChannelClosed(struct VMBCHANNEL__ *a1)
{
  VspPvtKmclChannelClosedInternal(a1, 1u);
}

// ==================== 0x1400097e8: VspPvtKmclChannelClosedInternal(VMBCHANNEL__ *,uchar) ====================
void __fastcall VspPvtKmclChannelClosedInternal(struct VMBCHANNEL__ *a1, char a2)
{
  __int64 v3; // rdi
  KIRQL CurrentIrql; // al
  unsigned int i; // esi
  _QWORD *j; // rbx
  int v7; // eax
  KSPIN_LOCK *v8; // rbp
  KIRQL v9; // al
  _QWORD **v10; // rsi
  KIRQL v11; // r14
  _QWORD *v12; // rdi
  _QWORD *v13; // rax

  v3 = *(_QWORD *)VmbChannelGetPointer(a1);
  CurrentIrql = KeGetCurrentIrql();
  StorVspTrace((__int64)"VspPvtKmclChannelClosedInternal", 0x164u, 4u, 2u, "CurrentIrql: %x", CurrentIrql);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3 + 232, 0);
  for ( i = 0; i < *(unsigned __int16 *)(v3 + 904); *(_QWORD *)(v3 + 8LL * i++ + 400) = 0 )
    VspFreeChannelContext(*(char **)(v3 + 8LL * i + 400));
  *(_WORD *)(v3 + 904) = 0;
  if ( a2 != 0 )
  {
    for ( j = *(_QWORD **)(v3 + 256); j != (_QWORD *)(v3 + 256); j = (_QWORD *)*j )
      VspDeviceDisableRetryList((struct _VDEVICE_OBJECT *)(j - 3));
  }
  ExReleasePushLockExclusiveEx(v3 + 232, 0);
  KeLeaveCriticalRegion();
  VStorProtocolStateMachineRun((struct _VADAPTER_OBJECT *)v3, (enum _VSTOR_PROTOCOL_EVENT)0, nullptr);
  v7 = *(_DWORD *)(v3 + 204);
  if ( v7 == 3 || v7 == 2 )
  {
    *(_DWORD *)(v3 + 204) = 4;
    goto LABEL_15;
  }
  if ( v7 != 0 )
  {
    if ( v7 == 1 )
      goto LABEL_13;
  }
  else if ( *(_WORD *)(v3 + 210) != 0 )
  {
    *(_DWORD *)(v3 + 204) = 1;
LABEL_13:
    StorVspTrace(
      (__int64)"VspPvtKmclChannelClosedInternal",
      0x1AEu,
      2u,
      2u,
      "Storage protocol version mismatch.  VSC: %d.%d, VSP: %d.%d.",
      HIBYTE(*(unsigned __int16 *)(v3 + 210)),
      (unsigned __int8)*(_WORD *)(v3 + 210),
      10,
      0);
    VStorProtocolLogMismatchedVersion(
      (unsigned __int16 *)(v3 + 908),
      (unsigned __int16 *)(v3 + 1420),
      *(_WORD *)(v3 + 210));
  }
LABEL_15:
  v8 = (KSPIN_LOCK *)(v3 + 184);
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 184));
  *(_DWORD *)(v3 + 192) = 3;
  v10 = (_QWORD **)(v3 + 168);
  v11 = v9;
  while ( 1 )
  {
    v12 = *v10;
    if ( *v10 == v10 )
      break;
    if ( (_QWORD **)v12[1] != v10 || (v13 = (_QWORD *)*v12, *(_QWORD **)(*v12 + 8LL) != v12) )
      __fastfail(3u);
    *v10 = v13;
    v13[1] = v10;
    KeAcquireSpinLockAtDpcLevel(v12 - 3);
    *((_DWORD *)v12 - 3) = 0;
    *((_BYTE *)v12 - 16) = 0;
    v12[1] = v12;
    *v12 = v12;
    KeReleaseSpinLockFromDpcLevel(v12 - 3);
  }
  KeReleaseSpinLock(v8, v11);
}

// ==================== 0x140009a60: VspPvtKmclChannelOpened(VMBCHANNEL__ *) ====================
__int64 __fastcall VspPvtKmclChannelOpened(struct VMBCHANNEL__ *a1)
{
  __int64 Pointer; // rbx
  __int64 v3; // rdi
  unsigned __int16 NodeNumber; // ax
  int v5; // edx
  __int64 v6; // r8
  __int64 v7; // rax
  KIRQL v8; // al

  Pointer = VmbChannelGetPointer(a1);
  v3 = *(_QWORD *)Pointer;
  NodeNumber = VmbChannelGetNodeNumber(a1);
  v5 = *(_DWORD *)(Pointer + 348);
  v6 = NodeNumber;
  if ( v5 != 0 )
  {
    v7 = *(unsigned int *)(Pointer + 44);
    if ( (_DWORD)v7 != (_DWORD)v6 )
    {
      _InterlockedAdd((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v7 + 1, -v5);
      _InterlockedAdd(
        (volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v6 + 1,
        *(_DWORD *)(Pointer + 348));
    }
  }
  *(_DWORD *)(Pointer + 44) = v6;
  StorVspTrace(
    (__int64)"VspPvtKmclChannelOpened",
    0x1FAu,
    4u,
    2u,
    "Primary channel opened: adapter = %p",
    (const void *)v3);
  if ( *(_DWORD *)(v3 + 196) != 0 )
    VspPvtKmclChannelClosedInternal(a1, 0);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 184));
  *(_DWORD *)(v3 + 192) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 184), v8);
  return 0;
}

// ==================== 0x140009b60: VspPvtKmclChannelStarted(VMBCHANNEL__ *) ====================
void __fastcall VspPvtKmclChannelStarted(struct VMBCHANNEL__ *a1)
{
  __int64 v1; // rbx
  _QWORD *i; // rdi
  KIRQL v3; // al
  _QWORD *v4; // rdx
  KIRQL v5; // r11
  _QWORD *v6; // rcx
  __int64 v7; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-18h] BYREF

  *(_OWORD *)v8 = 0;
  v1 = *(_QWORD *)VmbChannelGetPointer(a1);
  StorVspTrace(
    (__int64)"VspPvtKmclChannelStarted",
    0xDAu,
    4u,
    2u,
    "VSP resuming channel: adapter = %p",
    (const void *)v1);
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v1 + 232, 0);
  for ( i = *(_QWORD **)(v1 + 256); i != (_QWORD *)(v1 + 256); i = (_QWORD *)*i )
    VspDeviceEnableRetryList((struct _VDEVICE_OBJECT *)(i - 3));
  ExReleasePushLockSharedEx(v1 + 232, 0);
  KeLeaveCriticalRegion();
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
  v4 = (_QWORD *)(v1 + 168);
  *(_DWORD *)(v1 + 192) = 2;
  if ( (_QWORD *)*v4 == v4 )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v3);
  }
  else
  {
    v8[1] = v8;
    v8[0] = v8;
    DvAppendList(v8, (__int64)v4);
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v5);
    while ( 1 )
    {
      v6 = (_QWORD *)v8[0];
      if ( (_QWORD *)v8[0] == v8 )
        break;
      if ( *(_QWORD **)(v8[0] + 8LL) != v8 || (v7 = *(_QWORD *)v8[0], *(_QWORD *)(*(_QWORD *)v8[0] + 8LL) != v8[0]) )
        __fastfail(3u);
      v8[0] = *(_QWORD *)v8[0];
      *(_QWORD *)(v7 + 8) = v8;
      v6[1] = v6;
      *v6 = v6;
      VspSendReservedPacket((struct _VSTOR_RESERVED_PACKET *)(v6 - 12), 1u);
    }
  }
  if ( *(_BYTE *)(v1 + 201) != 0 && *(_BYTE *)(v1 + 208) != 0 )
  {
    VspSendReservedPacket((struct _VSTOR_RESERVED_PACKET *)(v1 + 2080), 0);
    *(_BYTE *)(v1 + 208) = 0;
  }
  if ( *(_BYTE *)(v1 + 202) != 0 && *(_BYTE *)(v1 + 209) != 0 )
  {
    *(_BYTE *)(v1 + 2204) = *(_BYTE *)(v1 + 296);
    *(_QWORD *)(v1 + 2208) = *(_QWORD *)(v1 + 297);
    *(_QWORD *)(v1 + 2216) = *(_QWORD *)(v1 + 305);
    *(_QWORD *)(v1 + 2224) = *(_QWORD *)(v1 + 313);
    *(_QWORD *)(v1 + 2232) = *(_QWORD *)(v1 + 321);
    VspSendReservedPacket((struct _VSTOR_RESERVED_PACKET *)(v1 + 2192), 0);
    *(_BYTE *)(v1 + 209) = 0;
  }
}

// ==================== 0x140009d90: VspPvtKmclChannelSuspend(VMBCHANNEL__ *) ====================
void __fastcall VspPvtKmclChannelSuspend(struct VMBCHANNEL__ *a1)
{
  __int64 v1; // rbx
  KIRQL v2; // al

  v1 = *(_QWORD *)VmbChannelGetPointer(a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 184));
  *(_DWORD *)(v1 + 192) = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 184), v2);
}

// ==================== 0x140009df0: VspReservedPacketCompletionRoutine(VMBPACKET__ *,long,void *,uint) ====================
void __fastcall VspReservedPacketCompletionRoutine(struct VMBPACKET__ *a1, __int64 a2, void *a3)
{
  int v3; // ebp
  bool v4; // bl
  __int64 Pointer; // rdi
  KIRQL v6; // al

  v3 = a2;
  v4 = false;
  Pointer = VmbPacketGetPointer(a1, a2, a3);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(Pointer + 72));
  if ( *(_BYTE *)(Pointer + 80) != 0 )
    v4 = v3 != -1073741130;
  *(_DWORD *)(Pointer + 84) = 0;
  *(_BYTE *)(Pointer + 80) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(Pointer + 72), v6);
  if ( v4 )
    VspSendReservedPacket((struct _VSTOR_RESERVED_PACKET *)Pointer, 0);
}

// ==================== 0x140009e84: VspSendReservedPacket(_VSTOR_RESERVED_PACKET *,uchar) ====================
void __fastcall VspSendReservedPacket(struct _VSTOR_RESERVED_PACKET *a1, char a2)
{
  __int64 v2; // rsi
  char v5; // bp
  int v6; // r12d
  int v7; // eax
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 **v10; // r8
  int *v11; // rax
  int v12; // edx
  int v13; // r14d
  int v14; // edi
  KIRQL NewIrql; // [rsp+90h] [rbp+8h]

  v2 = *((_QWORD *)a1 + 11);
  v5 = 0;
  v6 = 259;
  NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 184));
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 9);
  v7 = *(_DWORD *)(v2 + 192);
  if ( v7 == 2 )
  {
    v11 = (int *)((char *)a1 + 84);
    v12 = *((_DWORD *)a1 + 21);
    if ( v12 == 1 )
    {
      *((_BYTE *)a1 + 80) = 1;
    }
    else if ( v12 == 0 || a2 != 0 )
    {
      *v11 = 1;
      v5 = 1;
    }
  }
  else
  {
    if ( v7 == 1 && *((_DWORD *)a1 + 21) != 2 )
    {
      v8 = (__int64 *)((char *)a1 + 96);
      v9 = *((_QWORD *)a1 + 11) + 168LL;
      v10 = *(__int64 ***)(*((_QWORD *)a1 + 11) + 176LL);
      if ( *v10 != (__int64 *)v9 )
        __fastfail(3u);
      *v8 = v9;
      *((_QWORD *)a1 + 13) = v10;
      *v10 = v8;
      *(_QWORD *)(v9 + 8) = v8;
      *((_DWORD *)a1 + 21) = 2;
      *((_BYTE *)a1 + 80) = 0;
    }
    v11 = (int *)((char *)a1 + 84);
  }
  v13 = *v11;
  if ( a1 == (struct _VSTOR_RESERVED_PACKET *)(v2 + 2080) )
  {
    v14 = 0;
  }
  else
  {
    v14 = 2;
    if ( a1 == (struct _VSTOR_RESERVED_PACKET *)(v2 + 2192) )
      v14 = 1;
  }
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)a1 + 9);
  if ( v5 != 0 )
    v6 = VmbPacketSend(*((_QWORD *)a1 + 8), a1, *(unsigned __int16 *)(v2 + 44), 0, 0);
  StorVspTrace(
    (__int64)"VspSendReservedPacket",
    0x7CCu,
    4u,
    2u,
    "VSP send reserved packet: status = 0x%08X, adapter = %p, channel state %d, packet type = %d, packet state = %d, send packet = %c",
    v6,
    (const void *)v2,
    *(_DWORD *)(v2 + 192),
    v14,
    v13,
    v5 != 0 ? 89 : 78);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 184), NewIrql);
}

// ==================== 0x14000a044: McTemplateK0zq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zq_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, char a5)
{
  __int64 v5; // rax
  int v6; // eax
  _BYTE v8[16]; // [rsp+30h] [rbp-48h] BYREF
  const wchar_t *v9; // [rsp+40h] [rbp-38h]
  int v10; // [rsp+48h] [rbp-30h]
  int v11; // [rsp+4Ch] [rbp-2Ch]
  char *v12; // [rsp+50h] [rbp-28h]
  __int64 v13; // [rsp+58h] [rbp-20h]

  if ( a4 != nullptr )
  {
    v5 = -1;
    do
      ++v5;
    while ( a4[v5] != 0 );
    v6 = 2 * v5 + 2;
  }
  else
  {
    v6 = 10;
  }
  v10 = v6;
  v11 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = 4;
  v9 = a4;
  v12 = &a5;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, 0, 3, v8);
}

// ==================== 0x14000a0dc: StorVspSendClientMediaNotification(_VDEVICE_OBJECT *) ====================
void __fastcall StorVspSendClientMediaNotification(struct _VDEVICE_OBJECT *Args)
{
  struct _EX_RUNDOWN_REF *v1; // rdi

  v1 = (struct _EX_RUNDOWN_REF *)((char *)Args + 184);
  if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)Args + 23) != 0 )
  {
    if ( (*(_BYTE *)(*((_QWORD *)Args + 22) + 214LL) & 1) != 0 )
      VspSendReservedPacket((struct _VDEVICE_OBJECT *)((char *)Args + 1840), 0);
    ExReleaseRundownProtection(v1);
  }
  else
  {
    StorVspTrace(
      (__int64)"StorVspSendClientMediaNotification",
      0x152Eu,
      2u,
      2u,
      "Sent client media notification while device was dissociated from adapter! Configuration: Device = %p, AnsiDeviceName = %Z",
      Args,
      (char *)Args + 3232);
  }
}

// ==================== 0x14000a180: VspDeviceAcquireMetaOperationCsqLock(_IO_CSQ *,uchar *) ====================
void __fastcall VspDeviceAcquireMetaOperationCsqLock(PIO_CSQ Csq, PKIRQL Irql)
{
  *Irql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&Csq[-1].CsqReleaseLock);
}

// ==================== 0x14000a1a8: VspDeviceChangeRecoveryState(_VDEVICE_OBJECT *,ulong,ulong) ====================
void __fastcall VspDeviceChangeRecoveryState(struct _VDEVICE_OBJECT *a1, int a2, int a3)
{
  KSPIN_LOCK *v3; // rdi
  bool v7; // r15
  char v8; // r13
  char v9; // bp
  KIRQL v10; // al
  int v11; // edx
  int v12; // r8d
  int *v13; // r9
  int v14; // r12d
  int v15; // r14d
  int v16; // ecx
  struct _IO_WORKITEM *v17; // rcx
  struct _VDEVICE_OBJECT *v18; // rcx
  PIRP v19; // rax
  _LIST_ENTRY v20; // [rsp+40h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+90h] [rbp+18h]

  v3 = (KSPIN_LOCK *)((char *)a1 + 2080);
  v20 = 0;
  v7 = false;
  v8 = 0;
  v9 = 0;
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 260);
  NewIrql = v10;
  v13 = (int *)((char *)a1 + 2088);
  if ( a3 != -1 && *v13 != a3 )
  {
    KeReleaseSpinLock(v3, v10);
    return;
  }
  v14 = *v13;
  v15 = *((_DWORD *)a1 + 523);
  v16 = v15;
  *v13 = a2;
  if ( v14 != a2 && (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 2) != 0 )
  {
    McTemplateK0zqqq_EtwWriteTransfer(v15, v11, v12, *((_QWORD *)a1 + 18), v15, v14, a2);
    v16 = *((_DWORD *)a1 + 523);
  }
  if ( v15 != 0 )
  {
    if ( v15 == 1 )
    {
      if ( a2 == 0 )
      {
        *((_DWORD *)a1 + 523) = 0;
        v16 = 0;
LABEL_19:
        v8 = 1;
        goto LABEL_20;
      }
      if ( a2 == 5 )
      {
        *((_DWORD *)a1 + 523) = 2;
        v16 = 2;
        v9 = 1;
      }
    }
  }
  else
  {
    if ( a2 != 0 )
    {
      if ( a2 == 5 )
      {
        v9 = 1;
        *((_DWORD *)a1 + 523) = 2;
        v16 = 2;
      }
      else
      {
        *((_DWORD *)a1 + 523) = 1;
        v16 = 1;
      }
      goto LABEL_22;
    }
    if ( *((struct _VDEVICE_OBJECT **)a1 + 262) != (struct _VDEVICE_OBJECT *)((char *)a1 + 2096) )
      goto LABEL_19;
  }
LABEL_20:
  if ( v15 != v16 || v14 != a2 )
  {
LABEL_22:
    if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 2) != 0 )
      McTemplateK0zqq_EtwWriteTransfer(v16, v11, v12, *((_QWORD *)a1 + 18), v15, v16);
    v7 = *((_DWORD *)a1 + 523) != 3;
  }
  if ( v9 != 0 )
  {
    v20.Blink = &v20;
    v20.Flink = &v20;
    DvAppendList(&v20, (__int64)a1 + 2096);
  }
  else if ( v8 != 0 && *((_BYTE *)a1 + 2112) == 0 && VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1, 1) != 0 )
  {
    v17 = *((struct _IO_WORKITEM **)a1 + 248);
    *((_BYTE *)a1 + 2112) = 1;
    IoQueueWorkItem(v17, VspDeviceReplayFailedRequestsWorkItemRoutine, DelayedWorkQueue, a1);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 260, NewIrql);
  if ( v9 != 0 )
    VspDeviceCompleteRetryRequests(v18, &v20);
  if ( v7 )
  {
    _InterlockedExchange((volatile __int32 *)a1 + 495, 1);
    v19 = IoCsqRemoveNextIrp((PIO_CSQ)((char *)a1 + 1768), (PVOID)2);
    if ( v19 != nullptr )
    {
      _InterlockedExchange((volatile __int32 *)a1 + 495, 0);
      v19->IoStatus.Status = 0;
      v19->IoStatus.Information = 0;
      IofCompleteRequest(v19, 0);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
    }
  }
}

// ==================== 0x14000a424: VspDeviceCheckValidity(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceCheckValidity(KSPIN_LOCK *a1, _IRP *a2)
{
  int v3; // ebx
  struct _IRP *MasterIrp; // r14
  KSPIN_LOCK *v5; // rsi
  bool v6; // bp
  KIRQL v7; // al
  int v8; // ebx
  int v9; // eax
  KIRQL v10; // al
  int v11; // edx
  int v12; // edx
  int v13; // edx
  int v14; // edx

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 4 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( *(_QWORD *)(a1[14] + 72) != 0 )
    {
      v5 = a1 + 260;
      v6 = false;
      if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
      {
        v7 = KeAcquireSpinLockRaiseToDpc(a1 + 260);
        v8 = *((_DWORD *)a1 + 522);
        KeReleaseSpinLock(v5, v7);
        v6 = v8 == 1;
      }
      v9 = (*(__int64 (__fastcall **)(KSPIN_LOCK, _QWORD))(a1[14] + 72))(a1[15], *(unsigned int *)&MasterIrp->Type);
      v3 = v9;
      if ( v9 >= 0 )
      {
        v3 = 0;
        if ( (*(_DWORD *)&MasterIrp->Type & 1) != 0 )
        {
          if ( v6 )
            VspDeviceChangeRecoveryState((struct _VDEVICE_OBJECT *)a1, 0, 1);
          v10 = KeAcquireSpinLockRaiseToDpc(v5);
          v11 = *((_DWORD *)a1 + 522);
          if ( v11 != 0 )
          {
            v12 = v11 - 1;
            if ( v12 != 0 )
            {
              v13 = v12 - 1;
              if ( v13 != 0 )
              {
                v14 = v13 - 1;
                if ( v14 != 0 )
                {
                  if ( v14 == 1 )
                    v3 = -1073741643;
                  else
                    v3 = -1073741823;
                }
                else
                {
                  v3 = -1073741628;
                }
              }
              else
              {
                v3 = -1073741202;
              }
            }
            else
            {
              v3 = -1073741697;
            }
          }
          KeReleaseSpinLock(v5, v10);
          if ( v3 < 0 )
            StorVspTrace(
              (__int64)"VspDeviceCheckValidity",
              0x671u,
              2u,
              2u,
              "Log status 0x%08X: AnsiDeviceName = %Z",
              v3,
              a1 + 404);
        }
      }
      else
      {
        StorVspTrace((__int64)"VspDeviceCheckValidity", 0x663u, 2u, 2u, "Cleanup with status 0x%08X", v9);
      }
    }
    else
    {
      v3 = -1073741637;
      StorVspTrace((__int64)"VspDeviceCheckValidity", 0x64Du, 2u, 2u, "Cleanup [status = ((NTSTATUS)0xC00000BBL)]");
    }
  }
  else
  {
    v3 = -1073741811;
    StorVspTrace((__int64)"VspDeviceCheckValidity", 0x644u, 2u, 2u, "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
  }
  return (unsigned int)v3;
}

// ==================== 0x14000a610: VspDeviceCompleteCanceledMetaOperationIrp(_IO_CSQ *,_IRP *) ====================
void __fastcall VspDeviceCompleteCanceledMetaOperationIrp(PIO_CSQ Csq, PIRP Irp)
{
  struct _LIST_ENTRY *Flink; // rbx

  Flink = Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  (*((void (__fastcall **)(struct _LIST_ENTRY *))Csq[-25].CsqCompleteCanceledIrp + 30))(Flink[4].Flink);
  StorVspTrace((__int64)"VspDeviceCompleteCanceledMetaOperationIrp", 0x16E2u, 4u, 2u, "Canceled Meta Operation Irp.");
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Flink[1], 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() > 1u )
      IoQueueWorkItemEx(
        (PIO_WORKITEM)Flink[4].Blink,
        VspDeviceMetaOperationCompletionWorkItemRoutine,
        DelayedWorkQueue,
        Flink);
    else
      VspDeviceMetaOperationCompletionHelper(Flink);
  }
}

// ==================== 0x14000a6b0: VspDeviceCompleteCanceledNotificationIrp(_IO_CSQ *,_IRP *) ====================
void __fastcall VspDeviceCompleteCanceledNotificationIrp(PIO_CSQ Csq, PIRP Irp)
{
  StorVspTrace((__int64)"VspDeviceCompleteCanceledNotificationIrp", 0x150Bu, 4u, 2u, "Canceled Notification Irp.");
  Irp->IoStatus.Information = 0;
  Irp->IoStatus.Status = -1073741536;
  IofCompleteRequest(Irp, 0);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)&Csq[-28].CsqAcquireLock);
}

// ==================== 0x14000a72c: VspDeviceCompleteRetryRequests(_VDEVICE_OBJECT *,_LIST_ENTRY *) ====================
void __fastcall VspDeviceCompleteRetryRequests(struct _VDEVICE_OBJECT *a1, _LIST_ENTRY *a2)
{
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *v4; // rcx

  while ( 1 )
  {
    Flink = a2->Flink;
    if ( a2->Flink == a2 )
      break;
    if ( Flink->Blink != a2 || (v4 = Flink->Flink, Flink->Flink->Blink != Flink) )
      __fastfail(3u);
    a2->Flink = v4;
    v4->Blink = a2;
    Flink->Blink = Flink;
    Flink->Flink = Flink;
    BYTE2(Flink[-12].Blink->Flink) = 2;
    VspCompleteRequestToInitiator(&Flink[-12]);
  }
}

// ==================== 0x14000a784: VspDeviceDisableRetryList(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceDisableRetryList(KSPIN_LOCK *a1)
{
  KSPIN_LOCK *v2; // rbx
  KIRQL v3; // r11
  struct _VDEVICE_OBJECT *v4; // rcx
  _LIST_ENTRY v5; // [rsp+20h] [rbp-18h] BYREF

  v5.Blink = &v5;
  v2 = a1 + 260;
  v5.Flink = &v5;
  KeAcquireSpinLockRaiseToDpc(a1 + 260);
  *((_BYTE *)a1 + 2114) = 1;
  DvAppendList(&v5, (__int64)(a1 + 262));
  KeReleaseSpinLock(v2, v3);
  if ( v5.Flink != &v5 )
    VspDeviceCompleteRetryRequests(v4, &v5);
}

// ==================== 0x14000a810: VspDeviceEnableRetryList(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceEnableRetryList(KSPIN_LOCK *a1)
{
  KSPIN_LOCK *v1; // rdi
  KIRQL v3; // al

  v1 = a1 + 260;
  v3 = KeAcquireSpinLockRaiseToDpc(a1 + 260);
  *((_BYTE *)a1 + 2114) = 0;
  KeReleaseSpinLock(v1, v3);
}

// ==================== 0x14000a860: VspDeviceGetRecoveryStatus(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceGetRecoveryStatus(KSPIN_LOCK *a1, _IRP *a2)
{
  unsigned int v2; // esi
  KSPIN_LOCK *v5; // rdi
  KIRQL v6; // al
  int v7; // ebx

  v2 = 0;
  if ( *((_BYTE *)a1 + 1976) != 0 )
  {
    if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= 4 )
    {
      v5 = a1 + 260;
      v6 = KeAcquireSpinLockRaiseToDpc(a1 + 260);
      v7 = *((_DWORD *)a1 + 522);
      KeReleaseSpinLock(v5, v6);
      *(_DWORD *)a2->AssociatedIrp.MasterIrp = v7;
      a2->IoStatus.Information = 4;
    }
    else
    {
      return (unsigned int)-1073741306;
    }
  }
  else
  {
    return (unsigned int)-1073741808;
  }
  return v2;
}

// ==================== 0x14000a900: VspDeviceInsertMetaOperationIrp(_IO_CSQ *,_IRP *) ====================
void __fastcall VspDeviceInsertMetaOperationIrp(struct _IO_CSQ *Csq, PIRP Irp)
{
  struct _LIST_ENTRY *Flink; // rax
  struct _LIST_ENTRY *p_CsqCompleteCanceledIrp; // rcx
  struct _LIST_ENTRY *Blink; // rdx

  Flink = Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  p_CsqCompleteCanceledIrp = (struct _LIST_ENTRY *)&Csq[-1].CsqCompleteCanceledIrp;
  Blink = p_CsqCompleteCanceledIrp->Blink;
  if ( Blink->Flink != p_CsqCompleteCanceledIrp )
    __fastfail(3u);
  Flink->Flink = p_CsqCompleteCanceledIrp;
  Flink->Blink = Blink;
  Blink->Flink = Flink;
  p_CsqCompleteCanceledIrp->Blink = Flink;
}

// ==================== 0x14000a930: VspDeviceInsertNotificationIrp(_IO_CSQ *,_IRP *,void *) ====================
__int64 __fastcall VspDeviceInsertNotificationIrp(struct _IO_CSQ *Csq, PIRP Irp, PVOID InsertContext)
{
  if ( *((_QWORD *)Csq + (_QWORD)InsertContext - 4) != 0 )
    return 3221227288LL;
  *((_QWORD *)Csq + (_QWORD)InsertContext - 4) = Irp;
  return 0;
}

// ==================== 0x14000a950: VspDeviceKsdNotification(_VDEVICE_OBJECT *,_VSTOR_DEVICE_KSD_EVENT_NOTIFICATION *) ====================
__int64 __fastcall VspDeviceKsdNotification(
        struct _VDEVICE_OBJECT *a1,
        struct _VSTOR_DEVICE_KSD_EVENT_NOTIFICATION *a2)
{
  PIRP v4; // rax
  unsigned int v5; // ebx
  struct _IRP *MasterIrp; // r8

  v4 = IoCsqRemoveNextIrp((PIO_CSQ)((char *)a1 + 1768), (PVOID)3);
  v5 = 0;
  if ( v4 != nullptr )
  {
    MasterIrp = v4->AssociatedIrp.MasterIrp;
    *(_QWORD *)&MasterIrp->Type = *(_QWORD *)a2;
    LODWORD(MasterIrp->MdlAddress) = *((_DWORD *)a2 + 2);
    v4->IoStatus.Information = 12;
    v4->IoStatus.Status = 0;
    IofCompleteRequest(v4, 0);
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return v5;
}

// ==================== 0x14000a9f0: VspDeviceMetaOperationCompletionRoutine(void *) ====================
void __fastcall VspDeviceMetaOperationCompletionRoutine(PVOID P)
{
  if ( IoCsqRemoveIrp((PIO_CSQ)(*((_QWORD *)P + 6) + 1664LL), (PIO_CSQ_IRP_CONTEXT)P + 1) != nullptr )
    _InterlockedDecrement((volatile signed __int32 *)P + 4);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)P + 4, 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() > 1u )
      IoQueueWorkItemEx(*((PIO_WORKITEM *)P + 9), VspDeviceMetaOperationCompletionWorkItemRoutine, DelayedWorkQueue, P);
    else
      VspDeviceMetaOperationCompletionHelper(P);
  }
}

// ==================== 0x14000aa74: VspDeviceMetaOperationContextCleanup(_VSP_META_OPERATION_IRP_CONTEXT *) ====================
void __fastcall VspDeviceMetaOperationContextCleanup(_QWORD *P)
{
  struct _IO_WORKITEM *v2; // rcx

  v2 = (struct _IO_WORKITEM *)P[9];
  if ( v2 != nullptr )
    IoFreeWorkItem(v2);
  if ( P[8] != 0 )
    (*(void (**)(void))(*(_QWORD *)(P[6] + 112LL) + 256LL))();
  ExFreePoolWithTag(P, 0x64745356u);
}

// ==================== 0x14000aad0: VspDevicePeekNextMetaOperationIrp(_IO_CSQ *,_IRP *,void *) ====================
PIRP __fastcall VspDevicePeekNextMetaOperationIrp(char *Csq, PIRP Irp, PVOID PeekContext)
{
  PIRP **v3; // rcx
  ULONG_PTR Information; // r8
  PIRP *v5; // rax

  v3 = (PIRP **)(Csq - 16);
  Information = 0;
  v5 = *v3;
  if ( Irp != nullptr )
  {
LABEL_9:
    if ( v5 != (PIRP *)v3 )
    {
      while ( Information == 0 )
      {
        if ( Irp != v5[7] || *v5 == (PIRP)v3 )
        {
          v5 = (PIRP *)*v5;
          goto LABEL_9;
        }
        Information = (*v5)->IoStatus.Information;
        v5 = (PIRP *)*v5;
      }
    }
  }
  else if ( v5 != (PIRP *)v3 )
  {
    return v5[7];
  }
  return (PIRP)Information;
}

// ==================== 0x14000ab1c: VspDeviceQueryMetaOperationProgress(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceQueryMetaOperationProgress(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  int v4; // ebx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  volatile signed __int32 *v6; // rdi
  struct _IRP *MasterIrp; // r13
  KSPIN_LOCK *v8; // r14
  __int64 v9; // r15
  KIRQL v10; // r12
  volatile signed __int32 *v11; // rbx

  if ( *(_QWORD *)(*((_QWORD *)a1 + 14) + 248LL) != 0 )
  {
    CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
    v6 = nullptr;
    if ( CurrentStackLocation->Parameters.Create.Options < 8 )
      return (unsigned int)-1073741811;
    if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
      return (unsigned int)-1073741306;
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    v8 = (KSPIN_LOCK *)((char *)a1 + 1640);
    v9 = *(_QWORD *)&MasterIrp->Type;
    a2->IoStatus.Information = 0;
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 205);
    v11 = *((volatile signed __int32 **)a1 + 206);
    while ( v11 != (volatile signed __int32 *)((char *)a1 + 1648) )
    {
      v6 = v11;
      if ( *(_QWORD *)(*((_QWORD *)v11 + 7) + 72LL) == v9 )
      {
        if ( (unsigned int)Feature_841901371__private_IsEnabledDeviceUsageNoInline() != 0 )
          _InterlockedIncrement(v11 + 4);
        break;
      }
      v11 = *(volatile signed __int32 **)v11;
      v6 = nullptr;
    }
    KeReleaseSpinLock(v8, v10);
    if ( v6 == nullptr )
      return (unsigned int)-1073741811;
    v4 = (*(__int64 (__fastcall **)(__int64, struct _IRP *))(*((_QWORD *)a1 + 14) + 248LL))(
           *((_QWORD *)v6 + 8),
           MasterIrp);
    if ( (unsigned int)Feature_841901371__private_IsEnabledDeviceUsageNoInline() != 0
      && _InterlockedExchangeAdd(v6 + 4, 0xFFFFFFFF) == 1 )
    {
      VspDeviceMetaOperationCompletionHelper((PVOID)v6);
    }
    if ( v4 >= 0 )
      a2->IoStatus.Information = 16;
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)v4;
}

// ==================== 0x14000ac60: VspDeviceRecoverDiskCompletionRoutine(void *,long) ====================
void __fastcall VspDeviceRecoverDiskCompletionRoutine(struct _VDEVICE_OBJECT *a1, int Args)
{
  int v4; // esi
  LARGE_INTEGER v5; // rbx
  KIRQL v6; // bp

  v4 = 2;
  if ( Args < 0 )
    StorVspTrace(
      (__int64)"VspDeviceRecoverDiskCompletionRoutine",
      0x1AADu,
      2u,
      2u,
      "Log status 0x%08X: AnsiDeviceName = %Z",
      Args,
      (char *)a1 + 3232);
  switch ( Args )
  {
    case -2147483631:
      v5.QuadPart = -40000000;
      goto LABEL_16;
    case -1073741697:
      v4 = 1;
      goto LABEL_11;
    case -1073741536:
      v5.QuadPart = 0;
      goto LABEL_13;
    default:
      break;
  }
  if ( Args != -1073741267 )
  {
    v4 = Args != 0 ? 5 : 0;
LABEL_11:
    v5.QuadPart = 0;
    goto LABEL_12;
  }
  v5.QuadPart = -300000000;
LABEL_12:
  VspDeviceChangeRecoveryState(a1, v4, -1);
LABEL_13:
  if ( v5.QuadPart == 0 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
    return;
  }
LABEL_16:
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 260);
  if ( *((_DWORD *)a1 + 523) == 3 )
  {
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
  }
  else
  {
    *((_BYTE *)a1 + 2115) = 1;
    KeSetCoalescableTimer((PKTIMER)((char *)a1 + 2120), v5, 0, 0x3E8u, (PKDPC)((char *)a1 + 2000));
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 260, v6);
}

// ==================== 0x14000adc0: VspDeviceRecoveryCleanup(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceRecoveryCleanup(struct _VDEVICE_OBJECT *a1)
{
  KSPIN_LOCK *v2; // rdi
  KIRQL v3; // al
  int v4; // ecx
  KIRQL v5; // si
  struct _VDEVICE_OBJECT *v6; // rcx
  _LIST_ENTRY v7; // [rsp+20h] [rbp-18h] BYREF

  v7.Blink = &v7;
  v2 = (KSPIN_LOCK *)((char *)a1 + 2080);
  v7.Flink = &v7;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 260);
  v4 = *((_DWORD *)a1 + 523);
  v5 = v3;
  if ( v4 == 0 || (unsigned int)(v4 - 1) <= 1 )
  {
    DvAppendList(&v7, (__int64)a1 + 2096);
    *((_DWORD *)a1 + 523) = 3;
  }
  if ( *((_BYTE *)a1 + 2115) != 0 )
  {
    if ( KeCancelTimer((PKTIMER)((char *)a1 + 2120)) != 0 )
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
    *((_BYTE *)a1 + 2115) = 0;
  }
  KeReleaseSpinLock(v2, v5);
  if ( *((_BYTE *)a1 + 1976) != 0 )
    VspDeviceCancelDiskRecovery(a1);
  if ( v7.Flink != &v7 )
    VspDeviceCompleteRetryRequests(v6, &v7);
}

// ==================== 0x14000aec0: VspDeviceRecoveryTimerDpc(_KDPC *,void *,void *,void *) ====================
void __fastcall VspDeviceRecoveryTimerDpc(
        struct _KDPC *Dpc,
        char *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KSPIN_LOCK *v4; // rsi
  KIRQL v6; // al
  bool v7; // zf
  char v8; // di

  v4 = (KSPIN_LOCK *)(DeferredContext + 2080);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)DeferredContext + 260);
  v7 = *((_DWORD *)DeferredContext + 523) == 3;
  DeferredContext[2115] = 0;
  if ( v7 || DeferredContext[2113] != 0 )
  {
    v8 = 0;
  }
  else
  {
    v8 = 1;
    DeferredContext[2113] = 1;
  }
  KeReleaseSpinLock(v4, v6);
  if ( v8 != 0 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)DeferredContext + 249),
      VspAttemptRecoveryWorkItemRoutine,
      DelayedWorkQueue,
      DeferredContext);
  else
    ExReleaseRundownProtection((PEX_RUNDOWN_REF)DeferredContext + 1);
}

// ==================== 0x14000af80: VspDeviceReleaseMetaOperationCsqLock(_IO_CSQ *,uchar) ====================
void __fastcall VspDeviceReleaseMetaOperationCsqLock(PIO_CSQ Csq, KIRQL Irql)
{
  KeReleaseSpinLock((PKSPIN_LOCK)&Csq[-1].CsqReleaseLock, Irql);
}

// ==================== 0x14000afa0: VspDeviceRemoveMetaOperationIrp(_IO_CSQ *,_IRP *) ====================
void __fastcall VspDeviceRemoveMetaOperationIrp(PIO_CSQ Csq, PIRP Irp)
{
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v3; // rdx
  struct _LIST_ENTRY *Blink; // rax

  Flink = Irp->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink;
  v3 = Flink->Flink;
  if ( Flink->Flink->Blink != Flink || (Blink = Flink->Blink)->Flink != Flink )
    __fastfail(3u);
  Blink->Flink = v3;
  v3->Blink = Blink;
}

// ==================== 0x14000afd0: VspDeviceRemoveNotificationIrp(_IO_CSQ *,_IRP *) ====================
void __fastcall VspDeviceRemoveNotificationIrp(_QWORD *Csq, PIRP Irp)
{
  __int64 i; // rax

  for ( i = 0; (unsigned int)i < 4; i = (unsigned int)(i + 1) )
  {
    if ( (PIRP)Csq[i - 4] == Irp )
    {
      Csq[i - 4] = 0;
      return;
    }
  }
}

// ==================== 0x14000aff0: VspDeviceReplayFailedRequestsWorkItemRoutine(_DEVICE_OBJECT *,void *) ====================
void __fastcall VspDeviceReplayFailedRequestsWorkItemRoutine(
        PDEVICE_OBJECT DeviceObject,
        struct _EX_RUNDOWN_REF *Context)
{
  KSPIN_LOCK *p_Count; // rbx
  KIRQL v4; // r11
  _QWORD *v5; // rcx
  __int64 v6; // rax
  _QWORD v7[3]; // [rsp+20h] [rbp-18h] BYREF

  v7[1] = v7;
  p_Count = &Context[260].Count;
  v7[0] = v7;
  KeAcquireSpinLockRaiseToDpc(&Context[260].Count);
  LOBYTE(Context[264].Count) = 0;
  DvAppendList(v7, (__int64)&Context[262]);
  KeReleaseSpinLock(p_Count, v4);
  while ( 1 )
  {
    v5 = (_QWORD *)v7[0];
    if ( (_QWORD *)v7[0] == v7 )
      break;
    if ( *(_QWORD **)(v7[0] + 8LL) != v7 || (v6 = *(_QWORD *)v7[0], *(_QWORD *)(*(_QWORD *)v7[0] + 8LL) != v7[0]) )
      __fastfail(3u);
    v7[0] = *(_QWORD *)v7[0];
    *(_QWORD *)(v6 + 8) = v7;
    v5[1] = v5;
    *v5 = v5;
    VspStartJob((struct _VSP_REQUEST_PRIVATE *)(v5 - 24), nullptr);
  }
  ExReleaseRundownProtection(Context + 1);
}

// ==================== 0x14000b0c4: VspDeviceSetMaximumByteRate(_VDEVICE_OBJECT *,unsigned __int64) ====================
void __fastcall VspDeviceSetMaximumByteRate(struct _VDEVICE_OBJECT *a1, __int64 a2)
{
  unsigned __int64 v3; // rcx

  if ( *((_QWORD *)a1 + 183) != a2 )
  {
    if ( a2 != 0 )
    {
      *((_QWORD *)a1 + 188) = (a2 << 24) / 0x989680uLL;
      v3 = ((a2 * (unsigned __int64)*((unsigned int *)a1 + 384)) << 24) / 0x3E8;
      *((_QWORD *)a1 + 190) = v3;
      _InterlockedExchange64((volatile __int64 *)a1 + 189, v3);
      if ( *((_QWORD *)a1 + 183) == 0 && *((_QWORD *)a1 + 181) == 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 22) + 1936LL));
    }
    else
    {
      *((_QWORD *)a1 + 188) = 0;
      *((_QWORD *)a1 + 189) = 0;
      *((_QWORD *)a1 + 190) = 0;
      if ( *((_QWORD *)a1 + 183) != 0 && *((_QWORD *)a1 + 181) == 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a1 + 22) + 1936LL));
    }
    *((_QWORD *)a1 + 183) = a2;
  }
}

// ==================== 0x14000b198: VspDeviceSetMaximumIoRate(_VDEVICE_OBJECT *,unsigned __int64) ====================
void __fastcall VspDeviceSetMaximumIoRate(struct _VDEVICE_OBJECT *a1, __int64 a2)
{
  unsigned __int64 v3; // rcx

  if ( *((_QWORD *)a1 + 181) != a2 )
  {
    if ( a2 != 0 )
    {
      *((_QWORD *)a1 + 185) = (a2 << 24) / 0x989680uLL;
      v3 = ((a2 * (unsigned __int64)*((unsigned int *)a1 + 384)) << 24) / 0x3E8;
      *((_QWORD *)a1 + 187) = v3;
      _InterlockedExchange64((volatile __int64 *)a1 + 186, v3);
      if ( *((_QWORD *)a1 + 181) == 0 && *((_QWORD *)a1 + 183) == 0 )
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 22) + 1936LL));
    }
    else
    {
      *((_QWORD *)a1 + 185) = 0;
      *((_QWORD *)a1 + 186) = 0;
      *((_QWORD *)a1 + 187) = 0;
      if ( *((_QWORD *)a1 + 181) != 0 && *((_QWORD *)a1 + 183) == 0 )
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a1 + 22) + 1936LL));
    }
    *((_QWORD *)a1 + 181) = a2;
  }
}

// ==================== 0x14000b26c: VspDeviceUpdateAndNotifyQoSStatus(_VDEVICE_OBJECT *,_STORAGE_QOS_LOGICAL_FLOW_STATUS) ====================
void __fastcall VspDeviceUpdateAndNotifyQoSStatus(struct _VDEVICE_OBJECT *a1, enum _STORAGE_QOS_LOGICAL_FLOW_STATUS a2)
{
  PIRP v4; // rax
  int v5; // edx

  if ( *((_DWORD *)a1 + 354) == 1 )
  {
    if ( a2 != 1 )
      _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a1 + 22) + 1940LL));
  }
  else if ( a2 == 1 && _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a1 + 22) + 1940LL)) == 1 )
  {
    VspAdapterActivateQoSIdleDeviceDetectionTimer(*((struct _VADAPTER_OBJECT **)a1 + 22));
  }
  *((_DWORD *)a1 + 354) = a2;
  if ( *((_DWORD *)a1 + 355) != a2 )
  {
    v4 = IoCsqRemoveNextIrp((PIO_CSQ)((char *)a1 + 1768), (PVOID)1);
    if ( v4 != nullptr )
    {
      v5 = *((_DWORD *)a1 + 354);
      *((_DWORD *)a1 + 355) = v5;
      *(_DWORD *)v4->AssociatedIrp.MasterIrp = v5;
      v4->IoStatus.Status = 0;
      v4->IoStatus.Information = 4;
      IofCompleteRequest(v4, 0);
      ExReleaseRundownProtection((PEX_RUNDOWN_REF)a1 + 1);
    }
  }
}

// ==================== 0x14000b340: Feature_3183101241__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3183101241__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3183101241__private_featureState & 0x10) != 0 )
    return Feature_3183101241__private_featureState & 1;
  else
    return Feature_3183101241__private_IsEnabledFallback((unsigned int)Feature_3183101241__private_featureState, 3);
}

// ==================== 0x14000b378: Feature_3183101241__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3183101241__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &wil_details_featureDescriptors_a);
}

// ==================== 0x14000b394: Feature_841901371__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_841901371__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_841901371__private_featureState & 0x10) != 0 )
    return Feature_841901371__private_featureState & 1;
  else
    return Feature_841901371__private_IsEnabledFallback((unsigned int)Feature_841901371__private_featureState, 3);
}

// ==================== 0x14000b3cc: Feature_841901371__private_IsEnabledFallback ====================
__int64 __fastcall Feature_841901371__private_IsEnabledFallback(__int64 a1, __int64 a2)
{
  return wil_details_IsEnabledFallback(a1, a2, &Feature_841901371__private_descriptor);
}

// ==================== 0x14000b3e8: McTemplateK0zqq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6)
{
  __int64 v6; // rax
  int v7; // eax
  _BYTE v9[16]; // [rsp+30h] [rbp-50h] BYREF
  const wchar_t *v10; // [rsp+40h] [rbp-40h]
  int v11; // [rsp+48h] [rbp-38h]
  int v12; // [rsp+4Ch] [rbp-34h]
  char *v13; // [rsp+50h] [rbp-30h]
  __int64 v14; // [rsp+58h] [rbp-28h]
  char *v15; // [rsp+60h] [rbp-20h]
  __int64 v16; // [rsp+68h] [rbp-18h]

  if ( a4 != nullptr )
  {
    v6 = -1;
    do
      ++v6;
    while ( a4[v6] != 0 );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10;
  }
  v11 = v7;
  v12 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v13 = &a5;
  v10 = a4;
  v15 = &a6;
  v14 = 4;
  v16 = 4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", &STORVSP_DEVICE_RECOVERY_STATE_TRANSITION, 0, 4, v9);
}

// ==================== 0x14000b490: McTemplateK0zqqq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        char a7)
{
  __int64 v7; // rax
  int v8; // eax
  _BYTE v10[16]; // [rsp+30h] [rbp-21h] BYREF
  const wchar_t *v11; // [rsp+40h] [rbp-11h]
  int v12; // [rsp+48h] [rbp-9h]
  int v13; // [rsp+4Ch] [rbp-5h]
  char *v14; // [rsp+50h] [rbp-1h]
  __int64 v15; // [rsp+58h] [rbp+7h]
  char *v16; // [rsp+60h] [rbp+Fh]
  __int64 v17; // [rsp+68h] [rbp+17h]
  char *v18; // [rsp+70h] [rbp+1Fh]
  __int64 v19; // [rsp+78h] [rbp+27h]

  if ( a4 != nullptr )
  {
    v7 = -1;
    do
      ++v7;
    while ( a4[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10;
  }
  v12 = v8;
  v13 = 0;
  v15 = 4;
  v14 = &a5;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v17 = 4;
  v11 = a4;
  v16 = &a6;
  v19 = 4;
  v18 = &a7;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", &STORVSP_DEVICE_RECOVERY_NOTIFICATION, 0, 5, v10);
}

// ==================== 0x14000b554: wil_details_AreDependenciesEnabled ====================
_BOOL8 __fastcall wil_details_AreDependenciesEnabled(__int64 a1)
{
  unsigned int ***v1; // rdi
  BOOL v2; // ebx
  unsigned int **v3; // rcx
  int v4; // eax
  __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = *(unsigned int ****)(a1 + 32);
  v2 = true;
  if ( v1 != nullptr )
  {
    while ( 1 )
    {
      v3 = *v1;
      if ( *v1 == nullptr )
        break;
      if ( *((_BYTE *)v3 + 30) != 0 || *((_BYTE *)v3 + 29) != 0 )
      {
        if ( *((_BYTE *)v3 + 31) == 0 )
          return false;
        v2 = true;
        ++v1;
      }
      else
      {
        v6 = **v3;
        if ( (v6 & 2) != 0 )
          v4 = **v3;
        else
          LOBYTE(v4) = wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(*v3, v6, v3);
        v2 = (v4 & 1) != 0;
        ++v1;
        if ( (v4 & 1) == 0 )
          return v2;
      }
    }
  }
  return v2;
}

// ==================== 0x14000b5f4: wil_details_FeatureReporting_IncrementOpportunityInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementOpportunityInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // ebx
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // edx
  int v12; // r8d
  unsigned int v13; // edx
  unsigned int v14; // r8d
  int v15; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 5;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x400000) != 0) != v8 )
    {
      if ( ((v9 >> 15) & 0x7F) != 0 )
      {
        a4[1] = (v9 >> 15) & 0x7F;
        v11 = 5;
        if ( a2 != 1 )
          v11 = 1;
        v9 = result & 0xFFC07FFE | 1;
        a4[2] = v11;
      }
      v12 = 0;
      if ( a2 == 5 )
        v12 = 0x400000;
      v9 = v9 & 0xFFBFFFFF | v12;
    }
    v13 = (v9 >> 15) & 0x7F;
    v14 = v13 + 1;
    if ( v13 + 1 > 0x7F || v14 < v13 )
    {
      v14 = 1;
      a4[2] = a2;
      a4[1] = v13;
    }
    v15 = result;
    result = (unsigned int)_InterlockedCompareExchange(a1, (v9 ^ (v14 << 15)) & 0x3F8000 ^ v9, result);
  }
  while ( v15 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}

// ==================== 0x14000b6d8: wil_details_FeatureReporting_IncrementUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_IncrementUsageInCache(
        volatile signed __int32 *a1,
        int a2,
        __int64 a3,
        _DWORD *a4)
{
  __int64 result; // rax
  BOOL v8; // edi
  unsigned int v9; // ecx
  char v10; // r9
  int v11; // r8d
  unsigned int v12; // edx
  unsigned int v13; // r8d
  int v14; // ett

  LODWORD(result) = *a1;
  v8 = a2 == 4;
  do
  {
    a4[1] = 0;
    v9 = result | 1;
    v10 = result;
    if ( ((result & 0x4000) != 0) != v8 )
    {
      if ( ((v9 >> 5) & 0x1FF) != 0 )
      {
        a4[1] = (v9 >> 5) & 0x1FF;
        a4[2] = a2 == 0 ? 4 : 0;
        v9 = result & 0xFFFFC01E | 1;
      }
      v11 = 0;
      if ( a2 == 4 )
        v11 = 0x4000;
      v9 = v9 & 0xFFFFBFFF | v11;
    }
    v12 = (v9 >> 5) & 0x1FF;
    v13 = v12 + 1;
    if ( v12 + 1 > 0x1FF || v13 < v12 )
    {
      LOWORD(v13) = 1;
      a4[2] = a2;
      a4[1] = v12;
    }
    v14 = result;
    result = (unsigned int)_InterlockedCompareExchange(
                             a1,
                             ((unsigned __int16)v9 ^ (unsigned __int16)(32 * v13)) & 0x3FE0 ^ v9,
                             result);
  }
  while ( v14 != (_DWORD)result );
  a4[4] = 0;
  *a4 = (v10 & 1) == 0;
  return result;
}

// ==================== 0x14000b7c8: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        __int64 a3,
        int a4)
{
  int v6; // r10d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  signed __int32 v14; // eax
  int v15; // r9d
  char v16; // r10
  signed __int32 v17; // r8d
  signed __int32 v18; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( (_DWORD)a3 != 0 )
  {
    if ( (_DWORD)a3 == 1 )
    {
LABEL_33:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    }
    if ( (_DWORD)a3 == 2 || (_DWORD)a3 == 3 )
      goto LABEL_17;
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 == 5 )
        goto LABEL_33;
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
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
      v10 = 0;
      v11 = a3 - 2;
      if ( v11 != 0 )
      {
        v12 = v11 - 1;
        if ( v12 != 0 )
        {
          v13 = v12 - 3;
          if ( v13 != 0 )
          {
            if ( v13 == 1 )
              v10 = 16;
          }
          else
          {
            v10 = 4;
          }
        }
        else
        {
          v10 = 8;
        }
      }
      else
      {
        v10 = 2;
      }
      v14 = *a2;
      v15 = 1;
      do
      {
        v16 = v14;
        *(_DWORD *)(a1 + 16) = (v14 | v10) == v14;
        v17 = v14 | v10 | 1;
        if ( (v14 | v10) == v14 )
          v17 = v14 | v10;
        v18 = v14;
        v14 = _InterlockedCompareExchange(a2, v17, v14);
      }
      while ( v18 != v14 );
      if ( (v17 & 1) == 0 || (v16 & 1) != 0 )
        v15 = 0;
      *(_DWORD *)a1 = v15;
      return a1;
    }
  }
  wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
  return a1;
}

// ==================== 0x14000b94c: wil_details_FeatureReporting_ReportUsageToService ====================
__int64 (__fastcall *__fastcall wil_details_FeatureReporting_ReportUsageToService(
        __int64 a1,
        __int64 a2,
        __int64 a3))(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD)
{
  unsigned int v4; // edi
  unsigned int v5; // eax
  __int64 v6; // r9
  __int64 (__fastcall *result)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD); // rax
  char v8; // [rsp+30h] [rbp-28h]
  int v9; // [rsp+70h] [rbp+18h] BYREF

  v9 = a3;
  v4 = a2 & 1;
  v5 = wil_details_MapReportingKind((unsigned int)a3, a2 & 1, a3, a2);
  result = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))wil_details_FeatureReporting_ReportUsageToServiceDirect(
                                                                                                     a1,
                                                                                                     v6,
                                                                                                     v5);
  if ( (_DWORD)result != 0 )
  {
    result = g_wil_details_pfnFeatureLoggingHook;
    if ( g_wil_details_pfnFeatureLoggingHook != nullptr )
    {
      v8 = 0;
      return (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _QWORD))g_wil_details_pfnFeatureLoggingHook(*(unsigned int *)(a1 + 24), *(_QWORD *)(a1 + 16), 0, v4, &v9, 0, v8, 1);
    }
  }
  return result;
}

// ==================== 0x14000b9d0: wil_details_FeatureReporting_ReportUsageToServiceDirect ====================
__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, __int64 a2, __int64 a3)
{
  __int16 v3; // bx
  unsigned int v5; // ebp
  __int64 v6; // rax
  unsigned int v7; // edi
  int v9; // [rsp+30h] [rbp-68h] BYREF
  int v10; // [rsp+34h] [rbp-64h]
  _BYTE v11[24]; // [rsp+38h] [rbp-60h] BYREF
  __int128 v12; // [rsp+50h] [rbp-48h] BYREF
  __int64 v13; // [rsp+60h] [rbp-38h]

  v3 = a2;
  v5 = a3;
  v6 = wil_details_FeatureReporting_RecordUsageInCache(
         (__int64)v11,
         *(volatile signed __int32 **)(a1 + 8),
         a3,
         SHIDWORD(a2));
  v7 = 0;
  v12 = *(_OWORD *)v6;
  v13 = *(_QWORD *)(v6 + 16);
  if ( g_wil_details_recordFeatureUsage != nullptr )
    g_wil_details_recordFeatureUsage(*(unsigned int *)(a1 + 24), v5, 1, *(_QWORD *)(a1 + 8), &v12);
  if ( (v3 & 0x400) != 0 && v5 != 254 )
  {
    v9 = *(_DWORD *)(a1 + 24);
    v10 = (unsigned __int16)v5;
    if ( (v3 & 0x800) != 0 )
      HIWORD(v10) |= 1u;
    RtlNotifyFeatureUsage(&v9);
  }
  LOBYTE(v7) = (_DWORD)v13 == 0;
  return v7;
}

// ==================== 0x14000bac0: wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_FeatureStateCache_ReevaluateCachedFeatureEnabledState(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebp
  signed __int32 v5; // edi
  __int16 CurrentFeatureEnabledState; // bx
  signed __int32 v8; // eax
  char i; // cl
  unsigned int v10; // esi
  int v12; // [rsp+50h] [rbp+8h] BYREF
  __int64 v13; // [rsp+58h] [rbp+10h]

  v3 = 0;
  v12 = 0;
  v13 = a2;
  v5 = a2;
  if ( g_wil_details_ensureSubscribedToFeatureConfigurationChanges != nullptr )
    v3 = g_wil_details_ensureSubscribedToFeatureConfigurationChanges();
  CurrentFeatureEnabledState = wil_details_GetCurrentFeatureEnabledState(a3, &v12);
  if ( *(_BYTE *)(a3 + 28) == 0 )
    v12 = v3 != 0 ? v12 : 0;
  v8 = v5;
  for ( i = v5; ; i = v8 )
  {
    v10 = v8;
    LODWORD(v13) = v8;
    if ( v12 != 0 )
    {
      LODWORD(v13) = v8;
      if ( (i & 2) == 0 )
      {
        v10 = CurrentFeatureEnabledState & 0x9C1 | v8 & 0xFFFFF63E | 0x40002;
        LODWORD(v13) = v10;
      }
    }
    if ( (v5 & 4) == 0 )
    {
      v10 = v10 & 0xFFFFFBFF | CurrentFeatureEnabledState & 0x400 | 4;
      LODWORD(v13) = v10;
    }
    v8 = _InterlockedCompareExchange(a1, v10, v5);
    if ( v5 == v8 )
      break;
    v5 = v8;
  }
  if ( (v5 & 4) == 0 && g_wil_details_subscribeFeatureStateCacheToConfigurationChanges != nullptr )
    g_wil_details_subscribeFeatureStateCacheToConfigurationChanges(a1, *(unsigned __int8 *)(a3 + 28), v3);
  if ( v12 == 0 )
    LODWORD(v13) = v10 & 0xFFFFF63E | CurrentFeatureEnabledState & 0x9C1;
  return v13;
}

// ==================== 0x14000bbd4: wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath ====================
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

// ==================== 0x14000bc38: wil_details_GetCurrentFeatureEnabledState ====================
__int64 __fastcall wil_details_GetCurrentFeatureEnabledState(__int64 a1, _DWORD *a2)
{
  unsigned __int8 v2; // al
  __int64 v4; // rdx
  int v6; // esi
  int v7; // eax
  int v8; // eax
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  int v12; // r14d
  BOOL v13; // ecx
  __int128 v15; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16; // [rsp+30h] [rbp-28h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 28) - 2;
  v4 = *(unsigned int *)(a1 + 24);
  v6 = 1;
  *a2 = 1;
  v15 = 0;
  v16 = 0;
  v7 = wil_RtlStagingConfig_QueryFeatureState(&v15, v4, v2 <= 1u);
  HIDWORD(v17) = 0;
  v8 = (unsigned __int8)v15 & (unsigned __int8)-(v7 != 0) & 3;
  v9 = ((_DWORD)v16 != 0 ? 0x400 : 0) | (HIDWORD(v16) != 0 ? 0x800 : 0) | (v8 << 7);
  if ( v8 != 0 )
  {
    v11 = 0;
    if ( (_DWORD)v15 == 2 )
      v11 = 64;
    v10 = v11 | v9;
  }
  else
  {
    v10 = v9 | (*(_BYTE *)(a1 + 31) != 0 ? 0x40 : 0);
  }
  if ( (v10 & 0xC00) == 0xC00 )
  {
    v12 = 1;
  }
  else
  {
    v12 = 0;
    if ( (v10 & 0x40) == 0 )
    {
LABEL_17:
      v6 = 0;
      goto LABEL_18;
    }
  }
  v13 = *(_QWORD *)(a1 + 32) == 0 || wil_details_AreDependenciesEnabled(a1);
  if ( v12 != 0 && !v13 )
    v10 &= ~0x400u;
  if ( (v10 & 0x40) == 0 || !v13 )
    goto LABEL_17;
LABEL_18:
  LODWORD(v17) = v6 | v10 & 0xFFFFFFFE;
  return v17;
}

// ==================== 0x14000bd50: wil_details_IsEnabledFallback ====================
__int64 __fastcall wil_details_IsEnabledFallback(__int64 a1, unsigned int a2, volatile signed __int32 **a3)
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
    if ( a2 - 3 <= 1 )
      wil_details_FeatureStateCache_TryEnableDeviceUsageFastPath(v6, a2, (__int64)a3);
  }
  return v5 & 1;
}

// ==================== 0x14000bde4: wil_details_MapReportingKind ====================
__int64 __fastcall wil_details_MapReportingKind(int a1, int a2)
{
  unsigned __int8 v2; // cl

  if ( a1 != 0 )
  {
    switch ( a1 )
    {
      case 1:
        return a2 == 0 ? 4 : 0;
      case 2:
        return a2 != 0 ? 1 : 5;
      case 3:
        return a2 != 0 ? 2 : 6;
      case 4:
        return a2 != 0 ? 3 : 7;
      case 5:
        return a2 != 0 ? 8 : 10;
      case 6:
        return a2 != 0 ? 9 : 11;
      default:
        break;
    }
    v2 = a1 - 100;
    if ( v2 <= 0x31u )
      return v2 + (a2 != 0 ? 100 : 150);
  }
  return 255;
}

// ==================== 0x14000be90: VstorRegisterParser ====================
__int64 __fastcall VstorRegisterParser(struct _VSTOR_PARSER_REGISTRATION_TABLE *a1)
{
  return ParserSystemRegister(a1);
}

// ==================== 0x14000beb0: VstorSendKsdNotification ====================
__int64 __fastcall VstorSendKsdNotification(
        struct _VDEVICE_OBJECT *a1,
        struct _VSTOR_DEVICE_KSD_EVENT_NOTIFICATION *a2)
{
  return VspDeviceKsdNotification(a1, a2);
}

// ==================== 0x14000bed0: VstorSendMediaNotification ====================
void __fastcall VstorSendMediaNotification(struct _VDEVICE_OBJECT *a1)
{
  StorVspSendClientMediaNotification(a1);
}

// ==================== 0x14000bef0: VstorSendNotification ====================
__int64 __fastcall VstorSendNotification(__int64 a1, int a2)
{
  unsigned int v2; // ebx
  PIRP v4; // rax

  v2 = 0;
  if ( a2 != 0 )
  {
    if ( a2 == 1 )
    {
      v4 = IoCsqRemoveNextIrp((PIO_CSQ)(a1 + 1768), nullptr);
      if ( v4 != nullptr )
      {
        v4->IoStatus.Status = 0;
        IofCompleteRequest(v4, 0);
        ExReleaseRundownProtection((PEX_RUNDOWN_REF)(a1 + 8));
      }
      else
      {
        *(_BYTE *)(a1 + 1832) = 1;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    StorVspSendClientMediaNotification((struct _VDEVICE_OBJECT *)a1);
  }
  return v2;
}

// ==================== 0x14000bf80: VStorProtocolInitializedV2(_VADAPTER_OBJECT *,void *,_VSTOR_PROTOCOL_STATE *) ====================
__int64 __fastcall VStorProtocolInitializedV2(struct _VADAPTER_OBJECT *a1, void *a2, enum _VSTOR_PROTOCOL_STATE *a3)
{
  *((_WORD *)a1 + 100) = 1;
  *((_BYTE *)a1 + 202) = 0;
  *a3 = 12;
  return 0;
}

// ==================== 0x14000bfb0: VStorProtocolInitializedV4(_VADAPTER_OBJECT *,void *,_VSTOR_PROTOCOL_STATE *) ====================
__int64 __fastcall VStorProtocolInitializedV4(struct _VADAPTER_OBJECT *a1, void *a2, _VSTOR_PROTOCOL_STATE *a3)
{
  *((_WORD *)a1 + 100) = 257;
  *((_BYTE *)a1 + 202) = 1;
  *a3 = 12;
  return 0;
}

// ==================== 0x14000bfe0: VStorProtocolPropertiesQueried(_VADAPTER_OBJECT *,void *,_VSTOR_PROTOCOL_STATE *) ====================
__int64 __fastcall VStorProtocolPropertiesQueried(struct _VADAPTER_OBJECT *a1, char *a2, _VSTOR_PROTOCOL_STATE *a3)
{
  *(_OWORD *)(a2 + 12) = 0;
  *(_QWORD *)(a2 + 28) = 0;
  *((_DWORD *)a2 + 6) = *((_DWORD *)a1 + 10);
  if ( *((_BYTE *)a1 + 203) != 0 && *((_WORD *)a1 + 453) != 0 )
  {
    *((_DWORD *)a2 + 5) |= 1u;
    *((_WORD *)a2 + 8) = *((_WORD *)a1 + 453);
  }
  *a3 = 12;
  return 0;
}

// ==================== 0x14000c028: VStorProtocolSetVersionPacketSize ====================
__int64 __fastcall VStorProtocolSetVersionPacketSize(__int64 a1, __int16 a2)
{
  __int64 result; // rax

  if ( a2 == 512 || a2 == 1026 )
  {
    result = 0;
  }
  else
  {
    if ( a2 == 1281 || a2 == 1536 || (a2 == 1538 || a2 == 2560) && *(_DWORD *)(a1 + 140) >= 0x602u )
    {
      *(_DWORD *)(a1 + 44) = 3407936;
      return 0;
    }
    result = 3221225561LL;
  }
  *(_DWORD *)(a1 + 44) = 2359344;
  return result;
}

// ==================== 0x14000c08c: VStorProtocolStateMachineRestore(_VADAPTER_OBJECT *,_SAVED_STATE_INFO *) ====================
void __fastcall VStorProtocolStateMachineRestore(struct _VADAPTER_OBJECT *a1, struct _SAVED_STATE_INFO *a2)
{
  int v3; // eax
  __int16 v4; // dx
  bool v5; // zf

  *((_DWORD *)a1 + 49) = *((_DWORD *)a2 + 2);
  *((_BYTE *)a1 + 200) = *((_BYTE *)a2 + 12);
  *((_BYTE *)a1 + 201) = *((_BYTE *)a2 + 13);
  *((_BYTE *)a1 + 202) = *((_BYTE *)a2 + 14);
  *((_BYTE *)a1 + 203) = *((_BYTE *)a2 + 15);
  *((_DWORD *)a1 + 51) = *((_DWORD *)a2 + 4);
  if ( *(_DWORD *)a2 < 0x600u )
  {
    if ( *((_BYTE *)a2 + 15) != 0 )
    {
      v4 = 1281;
    }
    else if ( *((_BYTE *)a2 + 13) == 0 || (v5 = *((_BYTE *)a2 + 14) == 0, v4 = 1026, v5) )
    {
      v4 = 512;
    }
    *((_WORD *)a1 + 105) = v4;
  }
  else
  {
    v3 = *(_DWORD *)((char *)a1 + 214);
    v4 = *((_WORD *)a2 + 12);
    *((_WORD *)a1 + 105) = v4;
    *(_DWORD *)((char *)a1 + 214) = v3 ^ ((unsigned __int8)v3 ^ *((_BYTE *)a2 + 26)) & 1;
  }
  VStorProtocolSetVersionPacketSize((__int64)a1, v4);
}

// ==================== 0x14000c138: VStorProtocolStateMachineRun(_VADAPTER_OBJECT *,_VSTOR_PROTOCOL_EVENT,void *) ====================
__int64 __fastcall VStorProtocolStateMachineRun(struct _VADAPTER_OBJECT *a1, int a2, void *a3)
{
  __int64 v5; // r9
  unsigned int v6; // ecx
  int v7; // eax
  __int64 (__fastcall *v8)(struct _VADAPTER_OBJECT *, void *, int *); // rax
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 != nullptr )
  {
    v5 = *((int *)a1 + 49);
    v6 = 0;
    v7 = *((_DWORD *)&ProtocolStateTable + 8 * v5 + a2 + 2);
LABEL_3:
    v10 = v7;
    while ( v7 != 12 )
    {
      if ( v7 == 13 )
        return (unsigned int)-1073741436;
      if ( v7 >= 11 )
        return (unsigned int)-1073741595;
      *((_DWORD *)a1 + 49) = v7;
      v8 = (__int64 (__fastcall *)(struct _VADAPTER_OBJECT *, void *, int *))*(&ProtocolStateTable + 4 * v7);
      if ( v8 == nullptr )
      {
        v7 = 12;
        goto LABEL_3;
      }
      v6 = v8(a1, a3, &v10);
      v7 = v10;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v6;
}

// ==================== 0x14000c1e0: VStorProtocolStateMachineSave(_VADAPTER_OBJECT *,_SAVED_STATE_INFO_EXT *) ====================
void __fastcall VStorProtocolStateMachineSave(struct _VADAPTER_OBJECT *a1, struct _SAVED_STATE_INFO_EXT *a2)
{
  *((_DWORD *)a2 + 2) = *((_DWORD *)a1 + 49);
  *((_BYTE *)a2 + 12) = *((_BYTE *)a1 + 200);
  *((_BYTE *)a2 + 13) = *((_BYTE *)a1 + 201);
  *((_BYTE *)a2 + 14) = *((_BYTE *)a1 + 202);
  *((_BYTE *)a2 + 15) = *((_BYTE *)a1 + 203);
  *((_DWORD *)a2 + 4) = *((_DWORD *)a1 + 51);
  *((_WORD *)a2 + 12) = *((_WORD *)a1 + 105);
  *((_BYTE *)a2 + 26) = *((_BYTE *)a1 + 214) & 1;
}

// ==================== 0x14000c240: VStorProtocolUninitialized(_VADAPTER_OBJECT *,void *,_VSTOR_PROTOCOL_STATE *) ====================
__int64 __fastcall VStorProtocolUninitialized(struct _VADAPTER_OBJECT *a1, void *a2, _VSTOR_PROTOCOL_STATE *a3)
{
  *((_DWORD *)a1 + 50) = 0;
  *a3 = 12;
  return 0;
}

// ==================== 0x14000c260: VStorProtocolVersionRequested(_VADAPTER_OBJECT *,void *,_VSTOR_PROTOCOL_STATE *) ====================
__int64 __fastcall VStorProtocolVersionRequested(
        struct _VADAPTER_OBJECT *a1,
        unsigned __int16 *a2,
        _VSTOR_PROTOCOL_STATE *a3)
{
  unsigned __int16 *v3; // r10
  int v4; // edx
  _VSTOR_PROTOCOL_STATE *v5; // r11
  __int64 result; // rax

  v3 = a2;
  v4 = a2[6];
  v5 = a3;
  switch ( v4 )
  {
    case 512:
      v3[6] = 512;
      *a3 = 3;
LABEL_15:
      result = VStorProtocolSetVersionPacketSize((__int64)a1, v4);
      if ( (int)result >= 0 )
        return result;
      goto LABEL_16;
    case 1026:
      v3[6] = 1026;
LABEL_12:
      *a3 = 7;
      goto LABEL_15;
    case 1281:
      v3[6] = 1281;
LABEL_10:
      if ( *((_DWORD *)a1 + 34) != 2 )
        *((_BYTE *)a1 + 203) = 1;
      goto LABEL_12;
    default:
      break;
  }
  if ( v4 == 1536 || (v4 == 1538 || v4 == 2560) && *((_DWORD *)a1 + 35) >= 0x602u )
  {
    v3[6] = v4;
    goto LABEL_10;
  }
LABEL_16:
  v3[6] = 0xFFFFu;
  *((_DWORD *)a1 + 11) = 2359344;
  *v5 = 1;
  return 3221225561LL;
}

// ==================== 0x14000c31c: VspQueueSchedulerAndUnlock(_VADAPTER_CHANNEL_CONTEXT *,ulong,uchar) ====================
void __fastcall VspQueueSchedulerAndUnlock(struct _VADAPTER_CHANNEL_CONTEXT *a1, unsigned int a2, KIRQL a3)
{
  char v3; // si
  __int64 v4; // rdi

  v3 = 0;
  v4 = a2;
  if ( *((struct _VADAPTER_CHANNEL_CONTEXT **)a1 + 8) != (struct _VADAPTER_CHANNEL_CONTEXT *)((char *)a1 + 64) )
  {
    if ( a2 != 0 )
    {
      if ( *((_BYTE *)a1 + 240) != 0 )
        goto LABEL_13;
      v3 = 1;
      *((_BYTE *)a1 + 240) = 1;
    }
    else
    {
      if ( *((_BYTE *)a1 + 104) != 0 || *((_QWORD *)a1 + 7) != 0 )
        goto LABEL_13;
      v3 = 1;
      *((_BYTE *)a1 + 104) = 1;
    }
    ExAcquireRundownProtection((PEX_RUNDOWN_REF)a1 + 12);
    goto LABEL_13;
  }
  if ( *(_DWORD *)(*(_QWORD *)a1 + 1936LL) == 0 && *((_BYTE *)a1 + 104) == 0 && *((_BYTE *)a1 + 240) == 0 )
    *((_BYTE *)a1 + 241) = 0;
LABEL_13:
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 6, a3);
  if ( v3 != 0 )
  {
    if ( (_DWORD)v4 != 0 )
      KeSetTimerEx((PKTIMER)((char *)a1 + 112), (LARGE_INTEGER)(-10000 * v4), 0, (PKDPC)((char *)a1 + 176));
    else
      IoQueueWorkItemEx(*((PIO_WORKITEM *)a1 + 10), VspSchedulerWorkItemRoutine, NormalWorkQueue, (char *)a1 + 80);
  }
}

// ==================== 0x14000c424: VspReplenishDeviceQuotas(_VADAPTER_CHANNEL_CONTEXT *,uchar) ====================
void __fastcall VspReplenishDeviceQuotas(struct _VADAPTER_CHANNEL_CONTEXT *a1, char a2)
{
  __int64 v2; // rbx
  __int64 v5; // rbp
  __int64 *i; // rdx
  unsigned __int64 v7; // r9
  __int64 v8; // rsi
  __int64 v9; // r11
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r9

  v2 = *(_QWORD *)a1;
  if ( _interlockedbittestandset((volatile signed __int32 *)(*(_QWORD *)a1 + 1932LL), 0) )
    return;
  if ( a2 != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v2 + 232, 0);
  }
  v5 = MEMORY[0xFFFFF78000000008];
  for ( i = *(__int64 **)(v2 + 256); i != (__int64 *)(v2 + 256); i = (__int64 *)*i )
  {
    _interlockedbittestandreset64((volatile signed __int32 *)i + 376, *((unsigned int *)a1 + 4));
    v7 = v5 - i[181];
    if ( v5 == i[181] )
      continue;
    v8 = i[182];
    v9 = i[185];
    if ( v8 != 0 )
    {
      v10 = i[184] - i[183];
      if ( (__int64)v10 > 0 )
      {
        if ( v7 < (unsigned int)(10000 * *((_DWORD *)i + 378)) )
        {
          v11 = v8 * v7;
          if ( v8 * v7 >= v10 )
            v11 = i[184] - i[183];
          v10 = v11;
        }
        _InterlockedAdd64(i + 183, v10);
        _InterlockedAdd64(i + 30, v10 >> 24);
      }
      if ( v9 == 0 )
        goto LABEL_22;
    }
    else if ( v9 == 0 )
    {
      continue;
    }
    v12 = i[187] - i[186];
    if ( (__int64)v12 > 0 )
    {
      if ( v7 < (unsigned int)(10000 * *((_DWORD *)i + 378)) )
      {
        v13 = v9 * v7;
        if ( v13 >= v12 )
          v13 = i[187] - i[186];
        v12 = v13;
      }
      _InterlockedAdd64(i + 186, v12);
      _InterlockedAdd64(i + 31, v12 >> 24);
    }
LABEL_22:
    i[181] = v5;
  }
  if ( a2 != 0 )
  {
    ExReleasePushLockExclusiveEx(v2 + 232, 0);
    KeLeaveCriticalRegion();
  }
  _interlockedbittestandreset((volatile signed __int32 *)(v2 + 1932), 0);
}

// ==================== 0x14000c5c8: VspSchedulerEvaluateJobs(_VADAPTER_CHANNEL_CONTEXT *,_LIST_ENTRY *,_LIST_ENTRY *,ulong *,_LIST_ENTRY *,_LIST_ENTRY *) ====================
void __fastcall VspSchedulerEvaluateJobs(
        struct _VADAPTER_CHANNEL_CONTEXT *a1,
        _LIST_ENTRY *a2,
        _LIST_ENTRY *a3,
        unsigned int *a4,
        _LIST_ENTRY *a5,
        _LIST_ENTRY *a6)
{
  __int64 v8; // r12
  struct _LIST_ENTRY *Flink; // r8
  struct _LIST_ENTRY *v12; // rax
  struct _LIST_ENTRY *v13; // rbx
  struct _LIST_ENTRY *v14; // rdx
  struct _LIST_ENTRY *v15; // rcx
  int Blink_high; // eax
  struct _LIST_ENTRY *v17; // rcx
  struct _LIST_ENTRY *v18; // rax
  struct _LIST_ENTRY *Blink; // rax
  struct _LIST_ENTRY *v20; // rax
  struct _LIST_ENTRY *v21; // rax

  v8 = 1LL << *((_DWORD *)a1 + 4);
  *a4 = 0;
  while ( 1 )
  {
    Flink = a2->Flink;
    if ( a2->Flink == a2 )
      break;
    if ( Flink->Blink != a2 || (v12 = Flink->Flink, Flink->Flink->Blink != Flink) )
LABEL_38:
      __fastfail(3u);
    a2->Flink = v12;
    v12->Blink = a2;
    v13 = Flink[-7].Flink;
    if ( v13 != nullptr
      && (LOBYTE((v14 = Flink[-12].Blink)[1].Flink) == 8
       || LOBYTE(v14[1].Flink) == 10
       || LOBYTE(v14[1].Flink) == 40
       || LOBYTE(v14[1].Flink) == 42
       || LOBYTE(v14[1].Flink) == 136
       || LOBYTE(v14[1].Flink) == 138
       || LOBYTE(v14[1].Flink) == 168
       || LOBYTE(v14[1].Flink) == 170)
      && (v15 = Flink[-11].Flink) != nullptr
      && (Blink_high = HIDWORD(v14->Blink), LODWORD(v15[2].Blink) == Blink_high)
      && ((v17 = v13[92].Blink) != nullptr || v13[94].Flink != nullptr) )
    {
      if ( v13[11].Flink != nullptr )
      {
        if ( (v8 & (__int64)v13[95].Blink) != 0 )
        {
          Blink = a6->Blink;
          if ( Blink->Flink != a6 )
            goto LABEL_38;
          Flink->Flink = a6;
          Flink->Blink = Blink;
          Blink->Flink = Flink;
          a6->Blink = Flink;
        }
        else
        {
          if ( (v17 == nullptr || (__int64)v13[93].Flink > 0)
            && (v13[94].Flink == nullptr || (__int64)v13[94].Blink > 0) )
          {
            if ( v17 != nullptr )
              _InterlockedAdd64(
                (volatile signed __int64 *)&v13[93],
                -16777216LL
              * ((unsigned __int64)(unsigned int)((1 << HIDWORD(v13[88].Flink)) + Blink_high - 1) >> HIDWORD(v13[88].Flink)));
            if ( v13[94].Flink != nullptr )
              _InterlockedAdd64(
                (volatile signed __int64 *)&v13[94].Blink,
                -16777216LL * ((unsigned __int64)(unsigned int)(HIDWORD(Flink[-12].Blink->Blink) + 1023) >> 10));
            goto LABEL_36;
          }
          v20 = a6->Blink;
          if ( v20->Flink != a6 )
            goto LABEL_38;
          Flink->Flink = a6;
          Flink->Blink = v20;
          v20->Flink = Flink;
          a6->Blink = Flink;
          if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 0x10) != 0 )
            McTemplateK0z_EtwWriteTransfer(v17, v14, &Flink[-11].Blink, v13[9].Flink);
          _interlockedbittestandset64((volatile signed __int32 *)&v13[95].Blink, *((unsigned int *)a1 + 4));
        }
      }
      else
      {
        v18 = a5->Blink;
        if ( v18->Flink != a5 )
          goto LABEL_38;
        Flink->Flink = a5;
        Flink->Blink = v18;
        v18->Flink = Flink;
        a5->Blink = Flink;
      }
    }
    else
    {
LABEL_36:
      v21 = a3->Blink;
      if ( v21->Flink != a3 )
        goto LABEL_38;
      ++*a4;
      Flink->Flink = a3;
      Flink->Blink = v21;
      v21->Flink = Flink;
      a3->Blink = Flink;
    }
  }
}

// ==================== 0x14000c810: VspSchedulerTimerDpc(_KDPC *,void *,void *,void *) ====================
void __fastcall VspSchedulerTimerDpc(
        struct _KDPC *Dpc,
        struct _EX_RUNDOWN_REF *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  KeAcquireSpinLockAtDpcLevel(&DeferredContext[6].Count);
  LOBYTE(DeferredContext[30].Count) = 0;
  VspQueueSchedulerAndUnlock((struct _VADAPTER_CHANNEL_CONTEXT *)DeferredContext, 0, 2u);
  ExReleaseRundownProtection(DeferredContext + 12);
}

// ==================== 0x14000c860: VspSchedulerWorkItemRoutine(void *,void *,_IO_WORKITEM *) ====================
void __fastcall VspSchedulerWorkItemRoutine(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  VspSchedulerProcessJobs(*((KSPIN_LOCK **)Context + 1), nullptr, 1u);
  ExReleaseRundownProtection((PEX_RUNDOWN_REF)Context + 2);
}

// ==================== 0x14000c894: McTemplateK0z_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0z_EtwWriteTransfer(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  __int64 v4; // rax
  int v5; // eax
  _BYTE v7[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v8; // [rsp+40h] [rbp-28h]
  int v9; // [rsp+48h] [rbp-20h]
  int v10; // [rsp+4Ch] [rbp-1Ch]

  if ( a4 != nullptr )
  {
    v4 = -1;
    do
      ++v4;
    while ( a4[v4] != 0 );
    v5 = 2 * v4 + 2;
  }
  else
  {
    v5 = 10;
  }
  v9 = v5;
  v10 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v8 = a4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", &STORVSP_QOS_LIMIT_HIT, a3, 2, v7);
}

// ==================== 0x14000c91c: RtlStringCbPrintfExA(char *,unsigned __int64,char * *,unsigned __int64 *,ulong,char const *,...) ====================
__int64 RtlStringCbPrintfExA(
        char *Dest,
        size_t cbDest,
        char **a3,
        unsigned __int64 *a4,
        ULONG dwFlags,
        const char *a6,
        ...)
{
  int v7; // ebx
  const char *v9; // r8
  NTSTRSAFE_PSTR v10; // r13
  size_t v11; // r15
  unsigned __int64 v12; // rdi
  int v13; // eax
  NTSTRSAFE_PSTR ppszDestEnd; // [rsp+30h] [rbp-18h] BYREF
  size_t pcchRemaining[2]; // [rsp+38h] [rbp-10h] BYREF
  unsigned __int64 *v18; // [rsp+A8h] [rbp+60h]
  va_list Args; // [rsp+C0h] [rbp+78h] BYREF

  va_start(Args, a6);
  v18 = a4;
  v7 = 0;
  if ( (dwFlags & 0x100) != 0 )
  {
    if ( Dest == nullptr && cbDest != 0 || cbDest > 0x7FFFFFFF )
      v7 = -1073741811;
  }
  else if ( cbDest - 1 > 0x7FFFFFFE )
  {
    v7 = -1073741811;
  }
  if ( v7 < 0 )
  {
    if ( cbDest != 0 )
      *Dest = 0;
  }
  else
  {
    v9 = a6;
    v10 = Dest;
    ppszDestEnd = Dest;
    v11 = cbDest;
    pcchRemaining[0] = cbDest;
    if ( (dwFlags & 0x100) != 0 && a6 == nullptr )
      v9 = (const char *)&Format;
    v7 = 0;
    if ( (dwFlags & 0xFFFFE000) != 0 )
    {
      v7 = -1073741811;
      if ( cbDest != 0 )
        *Dest = 0;
    }
    else if ( cbDest != 0 )
    {
      pcchRemaining[0] = 0;
      v12 = cbDest - 1;
      v13 = _vsnprintf(Dest, cbDest - 1, v9, Args);
      if ( v13 < 0 || v13 > v12 )
      {
        Dest[v12] = 0;
        v7 = -2147483643;
      }
      else if ( v13 == v12 )
      {
        Dest[v12] = 0;
      }
      else
      {
        v12 = v13;
      }
      v11 = cbDest - v12;
      v10 = &Dest[v12];
      ppszDestEnd = &Dest[v12];
      pcchRemaining[0] = cbDest - v12;
      if ( v7 >= 0 )
      {
        if ( (dwFlags & 0x200) != 0 && v11 > 1 )
          memset(v10 + 1, (unsigned __int8)dwFlags, v11 - 1);
        goto LABEL_20;
      }
    }
    else
    {
      if ( *v9 == 0 )
        goto LABEL_21;
      v7 = Dest != nullptr ? -2147483643 : -1073741811;
    }
    if ( (dwFlags & 0x1C00) != 0 && cbDest != 0 )
    {
      RtlStringExHandleOtherFlagsA(Dest, cbDest, (size_t)v9, &ppszDestEnd, pcchRemaining, dwFlags);
      v10 = ppszDestEnd;
      v11 = pcchRemaining[0];
    }
    if ( (int)(v7 + 0x80000000) < 0 || v7 == -2147483643 )
    {
LABEL_20:
      a4 = v18;
LABEL_21:
      if ( a3 != nullptr )
        *a3 = v10;
      if ( a4 != nullptr )
        *a4 = v11;
    }
  }
  return (unsigned int)v7;
}

// ==================== 0x14000caec: RtlStringCbPrintfW(ushort *,unsigned __int64,ushort const *,...) ====================
__int64 RtlStringCbPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v3; // rdx
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = _vsnwprintf(a1, v3 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = 0x80000005;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    a1[v6] = 0;
    return v5;
  }
  v5 = 0xC000000D;
  if ( v3 != 0 )
    *a1 = 0;
  return v5;
}

// ==================== 0x14000cb68: RtlStringExHandleOtherFlagsA ====================
NTSTATUS __stdcall RtlStringExHandleOtherFlagsA(
        NTSTRSAFE_PSTR pszDest,
        size_t cbDest,
        size_t cchOriginalDestLength,
        NTSTRSAFE_PSTR *ppszDestEnd,
        size_t *pcchRemaining,
        ULONG dwFlags)
{
  char *v10; // rax

  if ( cbDest != 0 && (dwFlags & 0x1000) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = cbDest;
    *pszDest = 0;
  }
  if ( (dwFlags & 0x400) == 0 )
  {
LABEL_7:
    if ( cbDest == 0 )
      return 0;
    goto LABEL_8;
  }
  memset(pszDest, (unsigned __int8)dwFlags, cbDest);
  if ( (_BYTE)dwFlags == 0 )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = cbDest;
    goto LABEL_7;
  }
  if ( cbDest == 0 )
    return 0;
  *pcchRemaining = 1;
  v10 = &pszDest[cbDest - 1];
  *ppszDestEnd = v10;
  *v10 = 0;
LABEL_8:
  if ( (dwFlags & 0x800) != 0 )
  {
    *ppszDestEnd = pszDest;
    *pcchRemaining = cbDest;
    *pszDest = 0;
  }
  return 0;
}

// ==================== 0x14000cc24: VStorProtocolLogMismatchedVersion(ushort *,ushort *,ushort) ====================
void __fastcall VStorProtocolLogMismatchedVersion(unsigned __int16 *a1, unsigned __int16 *a2, unsigned __int16 a3)
{
  unsigned int v3; // esi
  int v5; // ebx
  int v6; // edx
  int v7; // ecx
  int v8; // r8d
  unsigned __int16 v9[40]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 v10[40]; // [rsp+90h] [rbp-78h] BYREF

  v3 = a3;
  v5 = (int)a1;
  if ( (int)RtlStringCbPrintfW(v10, 0x50u, L"%u.%u") >= 0
    && (int)RtlStringCbPrintfW(v9, 0x50u, L"%u.%u", v3 >> 8, (unsigned __int8)v3) >= 0
    && (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 1) != 0 )
  {
    McTemplateK0zzzz_EtwWriteTransfer(v7, v6, v8, v5, (__int64)a2, (__int64)v10, (__int64)v9);
  }
}

// ==================== 0x14000ccf0: VspAttemptRecoveryWorkItemRoutine(_DEVICE_OBJECT *,void *) ====================
void __fastcall VspAttemptRecoveryWorkItemRoutine(PDEVICE_OBJECT DeviceObject, struct _EX_RUNDOWN_REF *Context)
{
  KSPIN_LOCK *p_Count; // rdi
  KIRQL v4; // al
  int Ptr_high; // ebx

  p_Count = &Context[260].Count;
  v4 = KeAcquireSpinLockRaiseToDpc(&Context[260].Count);
  Ptr_high = HIDWORD(Context[261].Ptr);
  BYTE1(Context[264].Count) = 0;
  KeReleaseSpinLock(p_Count, v4);
  if ( Ptr_high != 3 )
    VspDeviceRecoverDisk((struct _VDEVICE_OBJECT *)Context);
  ExReleaseRundownProtection(Context + 1);
}

// ==================== 0x14000cd70: VspCompleteLun0Inquiry(_VSP_REQUEST_PRIVATE *) ====================
void __fastcall VspCompleteLun0Inquiry(struct _VSP_REQUEST_PRIVATE *a1)
{
  void *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // rcx
  void *v5; // rcx
  int v6; // edx
  LONGLONG v7; // r8

  v1 = *((void **)a1 + 26);
  v2 = *((_QWORD *)a1 + 1);
  v3 = *((_QWORD *)v1 + 2);
  v4 = *(_QWORD *)(v3 + 8);
  if ( *(_BYTE *)(v2 + 2) == 1 )
    **(_BYTE **)v1 = 127;
  *(_BYTE *)(v4 + 2) = *(_BYTE *)(v2 + 2);
  *(_DWORD *)(v4 + 12) = *(_DWORD *)(v2 + 12);
  ExFreePoolWithTag(*((PVOID *)v1 + 3), 0x20745356u);
  v5 = *((void **)v1 + 4);
  *((_QWORD *)v1 + 3) = 0;
  ExFreePoolWithTag(v5, 0x20745356u);
  *((_QWORD *)v1 + 4) = 0;
  ExFreePoolWithTag(v1, 0x20745356u);
  VspRequestComplete((struct _VSP_REQUEST_PRIVATE *)v3, v6, v7);
}

// ==================== 0x14000ce10: VspDriverUnload(WDFDRIVER__ *) ====================
void __fastcall VspDriverUnload(WDFDRIVER__ *a1)
{
  REGHANDLE v2; // rcx
  REGHANDLE v3; // rcx
  _DRIVER_OBJECT *v4; // rax

  dword_14001D218 = 0;
  v2 = qword_14001D238;
  qword_14001D238 = 0;
  EtwUnregister(v2);
  v3 = qword_14001D200;
  qword_14001D200 = 0;
  dword_14001D1E0 = 0;
  EtwUnregister(v3);
  v4 = (_DRIVER_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *))(WdfFunctions_01015 + 944))(
                           WdfDriverGlobals,
                           a1);
  VspDriverUnloadInternal(v4);
}

// ==================== 0x14000ce90: VspDriverUnloadInternal(_DRIVER_OBJECT *) ====================
void __fastcall VspDriverUnloadInternal(_DRIVER_OBJECT *a1)
{
  StorVspTrace((__int64)"VspDriverUnloadInternal", 0x2FFu, 4u, 1u, "Driver Unload.");
  if ( WPP_MAIN_CB.Queue.ListEntry.Flink != nullptr )
  {
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.ListEntry.Flink, 0x20745356u);
    WPP_MAIN_CB.Queue.ListEntry.Flink = nullptr;
  }
  VspIoPerfCleanup();
  ParserSystemUnloadAll();
  if ( VspRegistryPath.Buffer != nullptr )
  {
    ExFreePoolWithTag(VspRegistryPath.Buffer, 0x20745356u);
    VspRegistryPath.Buffer = nullptr;
  }
  if ( StorVspPcDeviceCounterSet != nullptr )
    PcwUnregister(StorVspPcDeviceCounterSet);
  VspCleanupTelemetryData();
  TlgUnregisterAggregateProvider();
  WppCleanupKm(a1);
  McGenEventUnregister_EtwUnregister();
  if ( VspAdapterCreationSecurity != nullptr )
  {
    ExFreePoolWithTag(VspAdapterCreationSecurity, 0x75747356u);
    VspAdapterCreationSecurity = nullptr;
  }
  if ( VspRestrictedDeviceSecurity != nullptr )
  {
    ExFreePoolWithTag(VspRestrictedDeviceSecurity, 0x75747356u);
    VspRestrictedDeviceSecurity = nullptr;
  }
  wil_UninitializeFeatureStaging();
}

// ==================== 0x14000cfa0: VspFailJobs(_LIST_ENTRY *) ====================
void __fastcall VspFailJobs(_LIST_ENTRY *a1)
{
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *v3; // rax
  struct _LIST_ENTRY *v4; // rcx

  while ( 1 )
  {
    Flink = a1->Flink;
    if ( a1->Flink == a1 )
      break;
    if ( Flink->Blink != a1 || (v3 = Flink->Flink, Flink->Flink->Blink != Flink) )
      __fastfail(3u);
    a1->Flink = v3;
    v4 = Flink - 12;
    v3->Blink = a1;
    BYTE3(v4->Blink->Flink) = 0;
    BYTE2(v4->Blink->Flink) = 32;
    VspCompleteRequestToInitiator(v4);
  }
}

// ==================== 0x14000cffc: VspFindDeviceForLun0Inquiry(_VADAPTER_OBJECT *,_VMSCSI_REQUEST *) ====================
struct _VDEVICE_OBJECT *__fastcall VspFindDeviceForLun0Inquiry(struct _VADAPTER_OBJECT *a1, struct _VMSCSI_REQUEST *a2)
{
  __int64 *v4; // rdi
  char *v5; // rbp
  __int64 **v6; // rbx
  __int64 *i; // r8

  v4 = nullptr;
  KeEnterCriticalRegion();
  v5 = (char *)a1 + 232;
  ExAcquirePushLockExclusiveEx((char *)a1 + 232, 0);
  v6 = (__int64 **)((char *)a1 + 256);
  for ( i = *v6; i != (__int64 *)v6; i = (__int64 *)*i )
  {
    if ( *((_BYTE *)i + 56) == *((_BYTE *)a2 + 5)
      && *((_BYTE *)i + 57) == *((_BYTE *)a2 + 6)
      && (v4 == nullptr || *((_BYTE *)v4 + 82) > *((_BYTE *)i + 58)) )
    {
      v4 = i - 3;
    }
  }
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
  return (struct _VDEVICE_OBJECT *)v4;
}

// ==================== 0x14000d0b4: VspObjectAcquireRundownFromFileObject(_FILE_OBJECT *,_VSP_OBJECT_TYPE,uchar) ====================
__int64 __fastcall VspObjectAcquireRundownFromFileObject(_FILE_OBJECT *a1, _VSP_OBJECT_TYPE a2)
{
  unsigned __int64 FsContext; // rbx

  FsContext = (unsigned __int64)a1->FsContext;
  if ( FsContext != 0 && *(_DWORD *)FsContext == 2 )
    return FsContext & -(__int64)(VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1->FsContext, 1) != 0);
  else
    return 0;
}

// ==================== 0x14000d0ec: VspObjectBeginInitialization(_VSP_OBJECT_HEADER *) ====================
bool __fastcall VspObjectBeginInitialization(struct _VSP_OBJECT_HEADER *a1)
{
  return _InterlockedCompareExchange((volatile signed __int32 *)a1 + 1, 2, 0) == 0;
}

// ==================== 0x14000d104: VspObjectEndInitialization(_VSP_OBJECT_HEADER *,uchar) ====================
void __fastcall VspObjectEndInitialization(struct _VSP_OBJECT_HEADER *a1, char a2)
{
  _InterlockedExchange((volatile __int32 *)a1 + 1, a2 != 0);
}

// ==================== 0x14000d120: VspQueryInformation(WDFDEVICE__ *,_IRP *) ====================
__int64 __fastcall VspQueryInformation(WDFDEVICE__ *a1, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int v4; // ebx
  PFILE_OBJECT FileObject; // rdx
  int Length; // r8d
  unsigned int v7; // ebx
  struct _IRP *MasterIrp; // rcx
  ULONG_PTR v9; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options == 9 )
  {
    FileObject = CurrentStackLocation->FileObject;
    Length = FileObject->FileName.Length;
    v7 = Length + 4;
    if ( CurrentStackLocation->Parameters.Read.Length >= Length + 4 )
    {
      MasterIrp = a2->AssociatedIrp.MasterIrp;
      *(_DWORD *)&MasterIrp->Type = Length;
      memmove(&MasterIrp->Size + 1, FileObject->FileName.Buffer, FileObject->FileName.Length);
      v9 = v7;
      v4 = 0;
      a2->IoStatus.Information = v9;
    }
    else
    {
      v4 = 0xC0000023;
    }
  }
  else
  {
    v4 = 0xC0000002;
  }
  a2->IoStatus.Status = v4;
  IofCompleteRequest(a2, 0);
  return v4;
}

// ==================== 0x14000d1a4: VspQueueRetriableRequest(_VDEVICE_OBJECT *,_VSP_REQUEST_PRIVATE *) ====================
char __fastcall VspQueueRetriableRequest(struct _VDEVICE_OBJECT *a1, struct _VSP_REQUEST_PRIVATE *a2)
{
  char v2; // bp
  KSPIN_LOCK *v5; // rsi
  KIRQL v6; // r14
  struct _VDEVICE_OBJECT *v7; // rax
  struct _VDEVICE_OBJECT **v8; // rdx
  bool v9; // zf
  struct _IO_WORKITEM *v10; // rcx

  v2 = 0;
  if ( *((_BYTE *)a1 + 1976) != 0
    && (*(_BYTE *)(*((_QWORD *)a2 + 1) + 2LL) & 0x3F) == 0x23
    && *(_QWORD *)(*((_QWORD *)a1 + 14) + 296LL) != 0 )
  {
    v5 = (KSPIN_LOCK *)((char *)a1 + 2080);
    v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 260);
    if ( (unsigned int)(*((_DWORD *)a1 + 523) - 2) <= 1 )
    {
      *(_BYTE *)(*((_QWORD *)a2 + 1) + 2LL) = 2;
    }
    else
    {
      if ( *((_BYTE *)a1 + 2114) == 0 )
      {
        v7 = (struct _VSP_REQUEST_PRIVATE *)((char *)a2 + 192);
        *((_QWORD *)a2 + 25) = (char *)a2 + 192;
        *((_QWORD *)a2 + 24) = (char *)a2 + 192;
        v8 = *((struct _VDEVICE_OBJECT ***)a1 + 263);
        if ( *v8 != (struct _VDEVICE_OBJECT *)((char *)a1 + 2096) )
          __fastfail(3u);
        *(_QWORD *)v7 = (char *)a1 + 2096;
        v2 = 1;
        *((_QWORD *)a2 + 25) = v8;
        *v8 = v7;
        *((_QWORD *)a1 + 263) = v7;
      }
      if ( *((_DWORD *)a1 + 523) == 0 )
      {
        if ( (Microsoft_Windows_Hyper_V_StorageVSPEnableBits & 2) != 0 )
          McTemplateK0zqqqq_EtwWriteTransfer(
            *(unsigned __int8 *)(*((_QWORD *)a2 + 1) + 2LL),
            (unsigned int)&STORVSP_DEVICE_RECOVERY_IO_FAILURE,
            0,
            *((_QWORD *)a1 + 18),
            *(_BYTE *)(*((_QWORD *)a2 + 1) + 2LL),
            0,
            1,
            *((_DWORD *)a1 + 522));
        v9 = *((_BYTE *)a1 + 2113) == 0;
        *((_DWORD *)a1 + 523) = 1;
        if ( v9 && VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1, 1) != 0 )
        {
          v10 = *((struct _IO_WORKITEM **)a1 + 249);
          *((_BYTE *)a1 + 2113) = 1;
          IoQueueWorkItem(v10, (PIO_WORKITEM_ROUTINE)VspAttemptRecoveryWorkItemRoutine, DelayedWorkQueue, a1);
        }
      }
    }
    KeReleaseSpinLock(v5, v6);
  }
  return v2;
}

// ==================== 0x14000d340: VspTelemetryTimer(WDFTIMER__ *) ====================
void __fastcall VspTelemetryTimer(WDFTIMER__ *a1)
{
  _QWORD v1[3]; // [rsp+30h] [rbp-50h] BYREF
  __int128 v2; // [rsp+48h] [rbp-38h] BYREF
  __int64 v3; // [rsp+58h] [rbp-28h]
  __int64 v4; // [rsp+60h] [rbp-20h]
  __int128 v5; // [rsp+68h] [rbp-18h]
  __int64 v6; // [rsp+78h] [rbp-8h]
  __int64 v7; // [rsp+98h] [rbp+18h] BYREF

  v7 = 0;
  v6 = 0;
  v1[0] = 24;
  v3 = 0;
  v4 = 0x100000001LL;
  v5 = (unsigned __int64)VspWdfDeviceObject;
  v1[2] = 1;
  v1[1] = VspReportTelemetryWorker;
  v2 = 0;
  LODWORD(v2) = 56;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, __int64 *))(WdfFunctions_01015 + 3032))(
         WdfDriverGlobals,
         v1,
         &v2,
         &v7) >= 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 3040))(WdfDriverGlobals, v7);
}

// ==================== 0x14000d3f8: Feature_3406529850__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_3406529850__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_3406529850__private_featureState & 0x10) != 0 )
    return Feature_3406529850__private_featureState & 1;
  else
    return Feature_3406529850__private_IsEnabledFallback((unsigned int)Feature_3406529850__private_featureState, 3);
}

// ==================== 0x14000d430: Feature_3406529850__private_IsEnabledFallback ====================
__int64 __fastcall Feature_3406529850__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_3406529850__private_descriptor);
}

// ==================== 0x14000d5d4: McTemplateK0zqqqq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zqqqq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        char a7,
        char a8)
{
  __int64 v8; // rax
  int v9; // eax
  _BYTE v11[16]; // [rsp+30h] [rbp-39h] BYREF
  const wchar_t *v12; // [rsp+40h] [rbp-29h]
  int v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+4Ch] [rbp-1Dh]
  char *v15; // [rsp+50h] [rbp-19h]
  __int64 v16; // [rsp+58h] [rbp-11h]
  char *v17; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+68h] [rbp-1h]
  char *v19; // [rsp+70h] [rbp+7h]
  __int64 v20; // [rsp+78h] [rbp+Fh]
  char *v21; // [rsp+80h] [rbp+17h]
  __int64 v22; // [rsp+88h] [rbp+1Fh]

  if ( a4 != nullptr )
  {
    v8 = -1;
    do
      ++v8;
    while ( a4[v8] != 0 );
    v9 = 2 * v8 + 2;
  }
  else
  {
    v9 = 10;
  }
  v13 = v9;
  v14 = 0;
  v16 = 4;
  v15 = &a5;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v12 = a4;
  v17 = &a6;
  v18 = 4;
  v19 = &a7;
  v21 = &a8;
  v20 = 4;
  v22 = 4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", a2, a3, 6, v11);
}

// ==================== 0x14000d6a0: McTemplateK0zqqqxxjq_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zqqqxxjq_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        char a5,
        char a6,
        char a7,
        char a8,
        char a9,
        __int64 a10,
        char a11)
{
  __int64 v11; // rax
  int v12; // eax
  _BYTE v14[16]; // [rsp+30h] [rbp-81h] BYREF
  const wchar_t *v15; // [rsp+40h] [rbp-71h]
  int v16; // [rsp+48h] [rbp-69h]
  int v17; // [rsp+4Ch] [rbp-65h]
  char *v18; // [rsp+50h] [rbp-61h]
  __int64 v19; // [rsp+58h] [rbp-59h]
  char *v20; // [rsp+60h] [rbp-51h]
  __int64 v21; // [rsp+68h] [rbp-49h]
  char *v22; // [rsp+70h] [rbp-41h]
  __int64 v23; // [rsp+78h] [rbp-39h]
  char *v24; // [rsp+80h] [rbp-31h]
  __int64 v25; // [rsp+88h] [rbp-29h]
  char *v26; // [rsp+90h] [rbp-21h]
  __int64 v27; // [rsp+98h] [rbp-19h]
  __int64 v28; // [rsp+A0h] [rbp-11h]
  __int64 v29; // [rsp+A8h] [rbp-9h]
  char *v30; // [rsp+B0h] [rbp-1h]
  __int64 v31; // [rsp+B8h] [rbp+7h]

  if ( a4 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( a4[v11] != 0 );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v16 = v12;
  v17 = 0;
  v19 = 4;
  v18 = &a5;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v21 = 4;
  v15 = a4;
  v20 = &a6;
  v23 = 4;
  v22 = &a7;
  v24 = &a8;
  v26 = &a9;
  v28 = a10;
  v30 = &a11;
  v25 = 8;
  v27 = 8;
  v29 = 16;
  v31 = 4;
  return McGenEventWrite_EtwWriteTransfer(L"NULL", &STORVSP_SCSI_OP_COMPLETED, a3, 9, v14);
}

// ==================== 0x14000d7a4: McTemplateK0zzzz_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zzzz_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        const wchar_t *a5,
        const wchar_t *a6,
        const wchar_t *a7)
{
  const wchar_t *v7; // r11
  __int64 v8; // rax
  const wchar_t *v9; // rdx
  const wchar_t *v10; // r10
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // ecx
  __int64 v14; // rcx
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rcx
  bool v18; // zf
  _BYTE v20[16]; // [rsp+30h] [rbp-21h] BYREF
  const wchar_t *v21; // [rsp+40h] [rbp-11h]
  int v22; // [rsp+48h] [rbp-9h]
  int v23; // [rsp+4Ch] [rbp-5h]
  const wchar_t *v24; // [rsp+50h] [rbp-1h]
  int v25; // [rsp+58h] [rbp+7h]
  int v26; // [rsp+5Ch] [rbp+Bh]
  const wchar_t *v27; // [rsp+60h] [rbp+Fh]
  int v28; // [rsp+68h] [rbp+17h]
  int v29; // [rsp+6Ch] [rbp+1Bh]
  const wchar_t *v30; // [rsp+70h] [rbp+1Fh]
  int v31; // [rsp+78h] [rbp+27h]
  int v32; // [rsp+7Ch] [rbp+2Bh]

  v7 = a7;
  v8 = -1;
  v9 = a6;
  v10 = a5;
  v11 = 10;
  if ( a4 != nullptr )
  {
    v12 = -1;
    do
      ++v12;
    while ( a4[v12] != 0 );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v22 = v13;
  v23 = 0;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v21 = a4;
  if ( a5 != nullptr )
  {
    v14 = -1;
    do
      ++v14;
    while ( a5[v14] != 0 );
    v15 = 2 * v14 + 2;
  }
  else
  {
    v15 = 10;
  }
  v25 = v15;
  v26 = 0;
  if ( a5 == nullptr )
    v10 = L"NULL";
  v24 = v10;
  if ( a6 != nullptr )
  {
    v16 = -1;
    do
      ++v16;
    while ( a6[v16] != 0 );
    v17 = (unsigned int)(2 * v16 + 2);
  }
  else
  {
    v17 = 10;
  }
  v28 = v17;
  v29 = 0;
  if ( a6 == nullptr )
    v9 = L"NULL";
  v27 = v9;
  v18 = a7 == nullptr;
  if ( a7 != nullptr )
  {
    do
      ++v8;
    while ( a7[v8] != 0 );
    v11 = 2 * v8 + 2;
    v18 = a7 == nullptr;
  }
  if ( v18 )
    v7 = L"NULL";
  v31 = v11;
  v30 = v7;
  v32 = 0;
  return McGenEventWrite_EtwWriteTransfer(v17, &STORVSP_VERSION_MISMATCH, 0, 5, v20);
}

// ==================== 0x14000d8f0: WppClassicProviderCallback ====================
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

// ==================== 0x14000d958: wil_details_FeatureDescriptors_SkipPadding ====================
_QWORD *__fastcall wil_details_FeatureDescriptors_SkipPadding(_QWORD *a1)
{
  while ( 1 )
  {
    if ( a1 >= wil_details_featureDescriptors_z )
      return nullptr;
    if ( *a1 != 0 )
      break;
    ++a1;
  }
  return a1;
}

// ==================== 0x14000d980: wil_details_RecordCachedUsage ====================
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

// ==================== 0x14000dad0: wil_details_RecordFeatureUsageReporting ====================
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

// ==================== 0x14000db54: McTemplateK0sqs_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0sqs_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        char a5,
        const char *a6)
{
  __int64 v6; // rax
  const char *v8; // rdx
  __int64 v9; // rcx
  int v10; // ecx
  int v11; // eax
  _BYTE v13[16]; // [rsp+30h] [rbp-58h] BYREF
  const char *v14; // [rsp+40h] [rbp-48h]
  int v15; // [rsp+48h] [rbp-40h]
  int v16; // [rsp+4Ch] [rbp-3Ch]
  char *v17; // [rsp+50h] [rbp-38h]
  __int64 v18; // [rsp+58h] [rbp-30h]
  const char *v19; // [rsp+60h] [rbp-28h]
  int v20; // [rsp+68h] [rbp-20h]
  int v21; // [rsp+6Ch] [rbp-1Ch]

  v6 = -1;
  v8 = a6;
  if ( a4 != nullptr )
  {
    v9 = -1;
    do
      ++v9;
    while ( a4[v9] != 0 );
    v10 = v9 + 1;
  }
  else
  {
    v10 = 5;
  }
  v15 = v10;
  v16 = 0;
  if ( a4 == nullptr )
    a4 = "NULL";
  v14 = a4;
  v18 = 4;
  v17 = &a5;
  if ( a6 != nullptr )
  {
    do
      ++v6;
    while ( a6[v6] != 0 );
    v11 = v6 + 1;
  }
  else
  {
    v11 = 5;
  }
  v20 = v11;
  v21 = 0;
  if ( a6 == nullptr )
    v8 = "NULL";
  v19 = v8;
  return McGenEventWrite_EtwWriteTransfer(&a5, a2, a3, 4, v13);
}

// ==================== 0x14000dc28: VspAuthCreateAdapterCreationSecurityDescriptor(void * *) ====================
__int64 __fastcall VspAuthCreateAdapterCreationSecurityDescriptor(void **a1)
{
  PSID v1; // rdi
  void *v2; // rsi
  NTSTATUS VmGroupSid; // ebx
  ULONG v4; // ebx
  ULONG v5; // ebx
  ULONG v6; // eax
  ULONG v7; // ebx
  ULONG v8; // eax
  unsigned __int16 v9; // dx
  char *Format; // rax
  ULONG v11; // eax
  void *Pool2; // rax
  __int128 SecurityDescriptor; // [rsp+30h] [rbp-30h] BYREF
  __int128 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  __int64 BufferLength; // [rsp+90h] [rbp+30h] BYREF
  PSID Sid; // [rsp+98h] [rbp+38h] BYREF
  PACL Dacl; // [rsp+A0h] [rbp+40h] BYREF
  PSID v20; // [rsp+A8h] [rbp+48h] BYREF

  HIDWORD(BufferLength) = HIDWORD(a1);
  Dacl = nullptr;
  Sid = nullptr;
  v1 = nullptr;
  LODWORD(BufferLength) = 0;
  v2 = nullptr;
  SecurityDescriptor = 0;
  v16 = 0;
  v15 = 0;
  v20 = nullptr;
  VmGroupSid = VspAuthGetVmGroupSid(&Sid);
  if ( VmGroupSid < 0 )
    goto LABEL_49;
  VmGroupSid = VspAuthGetVmWorkerProcessCapabilitySid(&v20);
  if ( VmGroupSid < 0 )
  {
    v1 = v20;
    goto LABEL_49;
  }
  v4 = RtlLengthSid(SeExports->SeLocalSystemSid);
  v5 = RtlLengthSid(SeExports->SeAliasAdminsSid) + v4;
  v6 = RtlLengthSid(Sid);
  v1 = v20;
  v7 = v6 + v5;
  v8 = RtlLengthSid(v20);
  VmGroupSid = VspAuthCreateBaseAcl(Sid, v1, v8 + v7 + 40, &Dacl);
  if ( VmGroupSid >= 0 )
  {
    VmGroupSid = RtlCreateSecurityDescriptor(&SecurityDescriptor, 1u);
    if ( VmGroupSid >= 0 )
    {
      VmGroupSid = RtlSetDaclSecurityDescriptor(&SecurityDescriptor, 1u, Dacl, 0);
      if ( VmGroupSid >= 0 )
      {
        VmGroupSid = RtlSetOwnerSecurityDescriptor(&SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
        if ( VmGroupSid >= 0 )
        {
          VmGroupSid = RtlSetGroupSecurityDescriptor(&SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
          if ( VmGroupSid >= 0 )
          {
            v11 = RtlLengthSecurityDescriptor(&SecurityDescriptor);
            LODWORD(BufferLength) = v11;
            if ( v11 >= 0x28 )
            {
              Pool2 = (void *)ExAllocatePool2(256, v11, 1970565974);
              v2 = Pool2;
              if ( Pool2 == nullptr )
              {
                VmGroupSid = -1073741670;
                goto LABEL_44;
              }
              VmGroupSid = RtlAbsoluteToSelfRelativeSD(&SecurityDescriptor, Pool2, (PULONG)&BufferLength);
              if ( VmGroupSid >= 0 )
              {
                VspAdapterCreationSecurity = v2;
                v2 = nullptr;
                VmGroupSid = 0;
                goto LABEL_44;
              }
              if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
                && ((HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
              {
                goto LABEL_44;
              }
              v9 = 727;
              Format = "Unable to create self relative security descriptor: %x";
            }
            else
            {
              VmGroupSid = -1073741595;
              if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
                && ((HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
              {
                goto LABEL_44;
              }
              v9 = 703;
              Format = "Invalid security descriptor length: %x";
            }
          }
          else
          {
            if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
              && ((HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
            {
              goto LABEL_44;
            }
            v9 = 684;
            Format = "Unable to set a primary group for a security descriptor: %x";
          }
        }
        else
        {
          if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
            && ((HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
          {
            goto LABEL_44;
          }
          v9 = 670;
          Format = "Unable to set an owner for a security descriptor: %x";
        }
      }
      else
      {
        if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
          && ((HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          goto LABEL_44;
        }
        v9 = 656;
        Format = "Unable to add ACL to security descriptor: %x";
      }
    }
    else
    {
      if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
        && ((HIDWORD(WPP_GLOBAL_Control->Timer) & 1) == 0 || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        goto LABEL_44;
      }
      v9 = 642;
      Format = "Unable to create security descriptor: %x";
    }
    StorVspTrace(
      (__int64)"VspAuthCreateAdapterCreationSecurityDescriptor",
      v9,
      5u,
      1u,
      Format,
      VmGroupSid,
      SecurityDescriptor,
      v15,
      v16);
  }
LABEL_44:
  if ( Dacl != nullptr )
    ExFreePoolWithTag(Dacl, 0x75747356u);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x75747356u);
LABEL_49:
  if ( Sid != nullptr )
    ExFreePoolWithTag(Sid, 0x75747356u);
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0x75747356u);
  return (unsigned int)VmGroupSid;
}

// ==================== 0x14000e05c: VspAuthCreateBaseAcl(void *,void *,ulong,_ACL * *) ====================
__int64 __fastcall VspAuthCreateBaseAcl(PSID Sid, PSID a2, ULONG AclLength, _ACL **a4)
{
  struct _ACL *Pool2; // rax
  struct _ACL *v9; // rdi
  NTSTATUS Acl; // ebx
  int v11; // edx
  unsigned int v12; // r9d
  char *Format; // rax
  unsigned __int16 v14; // dx
  int v15; // edx
  __int16 v16; // cx

  *a4 = nullptr;
  Pool2 = (struct _ACL *)ExAllocatePool2(256, AclLength, 1970565974);
  v9 = Pool2;
  if ( Pool2 != nullptr )
  {
    Acl = RtlCreateAcl(Pool2, AclLength, 2u);
    if ( Acl >= 0 )
    {
      Acl = RtlAddAccessAllowedAce(v9, 2u, 0x1F01FFu, SeExports->SeLocalSystemSid);
      if ( Acl >= 0 )
      {
        Acl = RtlAddAccessAllowedAce(v9, 2u, 0x1F01FFu, SeExports->SeAliasAdminsSid);
        if ( Acl >= 0 )
        {
          Acl = RtlAddAccessAllowedAce(v9, 2u, 0x1201FFu, Sid);
          if ( Acl >= 0 )
          {
            Acl = RtlAddAccessAllowedAce(v9, 2u, 0x1201FFu, a2);
            if ( Acl >= 0 )
            {
              *a4 = v9;
              return (unsigned int)Acl;
            }
            v15 = 1;
            if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
              && (((unsigned __int8)HIDWORD(WPP_GLOBAL_Control->Timer) & (unsigned __int8)v15) == 0
               || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
            {
              goto LABEL_35;
            }
            v16 = 315;
          }
          else
          {
            v15 = 1;
            if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
              && (((unsigned __int8)HIDWORD(WPP_GLOBAL_Control->Timer) & (unsigned __int8)v15) == 0
               || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
            {
              goto LABEL_35;
            }
            v16 = 301;
          }
        }
        else
        {
          v15 = 1;
          if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
            && (((unsigned __int8)HIDWORD(WPP_GLOBAL_Control->Timer) & (unsigned __int8)v15) == 0
             || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
          {
            goto LABEL_35;
          }
          v16 = 287;
        }
      }
      else
      {
        v15 = 1;
        if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
          && (((unsigned __int8)HIDWORD(WPP_GLOBAL_Control->Timer) & (unsigned __int8)v15) == 0
           || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
        {
          goto LABEL_35;
        }
        v16 = 273;
      }
      v12 = v15;
      Format = "Unable to add ACE: %x";
      v14 = v16;
    }
    else
    {
      v11 = 1;
      if ( (CallbackContext <= 5u || (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) == 0)
        && (((unsigned __int8)HIDWORD(WPP_GLOBAL_Control->Timer) & (unsigned __int8)v11) == 0
         || BYTE1(WPP_GLOBAL_Control->Timer) < 5u) )
      {
        goto LABEL_35;
      }
      v12 = v11;
      Format = "Unable to create ACL: %x";
      v14 = 256;
    }
    StorVspTrace((__int64)"VspAuthCreateBaseAcl", v14, 5u, v12, Format, Acl);
LABEL_35:
    ExFreePoolWithTag(v9, 0x75747356u);
    return (unsigned int)Acl;
  }
  return (unsigned int)-1073741670;
}

// ==================== 0x14000e32c: VspAuthCreateDeviceAcl(ulong,_ACL * *) ====================
__int64 __fastcall VspAuthCreateDeviceAcl(ACCESS_MASK AccessMask, _ACL **a2)
{
  _ACL *v2; // rbx
  PSID v4; // rsi
  NTSTATUS VmGroupSid; // edi
  ULONG v7; // ebx
  ULONG v8; // ebx
  ULONG v9; // ebx
  ULONG v10; // eax
  ULONG v11; // edi
  ULONG v12; // eax
  int v13; // eax
  unsigned int v14; // edx
  PSID Sid; // [rsp+68h] [rbp+10h] BYREF
  PACL Acl; // [rsp+70h] [rbp+18h] BYREF
  PSID v18; // [rsp+78h] [rbp+20h] BYREF

  v2 = nullptr;
  Sid = nullptr;
  *a2 = nullptr;
  v4 = nullptr;
  Acl = nullptr;
  v18 = nullptr;
  VmGroupSid = VspAuthGetVmGroupSid(&Sid);
  if ( VmGroupSid >= 0 )
  {
    VmGroupSid = VspAuthGetVmWorkerProcessCapabilitySid(&v18);
    if ( VmGroupSid < 0 )
    {
      v4 = v18;
    }
    else
    {
      v7 = RtlLengthSid(SeExports->SeLocalSystemSid);
      v8 = RtlLengthSid(SeExports->SeAliasAdminsSid) + v7;
      v9 = RtlLengthSid(SeExports->SeAuthenticatedUsersSid) + v8;
      v10 = RtlLengthSid(Sid);
      v4 = v18;
      v11 = v10 + 48;
      v12 = RtlLengthSid(v18);
      v13 = VspAuthCreateBaseAcl(Sid, v4, v12 + v11 + v9, &Acl);
      v2 = Acl;
      VmGroupSid = v13;
      if ( v13 >= 0 )
      {
        VmGroupSid = RtlAddAccessAllowedAce(Acl, 2u, AccessMask, SeExports->SeAuthenticatedUsersSid);
        if ( VmGroupSid >= 0 )
        {
          *a2 = v2;
          v2 = nullptr;
        }
        else
        {
          v14 = 1;
          if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
            || ((unsigned __int8)HIDWORD(WPP_GLOBAL_Control->Timer) & (unsigned __int8)v14) != 0
            && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
          {
            StorVspTrace((__int64)"VspAuthCreateDeviceAcl", 0x19Fu, 5u, v14, "Unable to add ACE: %x", VmGroupSid);
          }
        }
      }
    }
  }
  if ( Sid != nullptr )
    ExFreePoolWithTag(Sid, 0x75747356u);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0x75747356u);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x75747356u);
  return (unsigned int)VmGroupSid;
}

// ==================== 0x14000e528: VspAuthCreateRestrictedSecurityDescriptor(void * *) ====================
__int64 __fastcall VspAuthCreateRestrictedSecurityDescriptor(void **a1)
{
  void *v1; // rsi
  NTSTATUS v2; // edi
  unsigned __int16 v3; // dx
  char *Format; // rax
  ULONG v5; // eax
  void *Pool2; // rax
  __int128 SecurityDescriptor; // [rsp+30h] [rbp-30h] BYREF
  __int128 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+50h] [rbp-10h]
  __int64 BufferLength; // [rsp+80h] [rbp+20h] BYREF
  PACL Dacl; // [rsp+88h] [rbp+28h] BYREF

  HIDWORD(BufferLength) = HIDWORD(a1);
  Dacl = nullptr;
  LODWORD(BufferLength) = 0;
  SecurityDescriptor = 0;
  v10 = 0;
  v1 = nullptr;
  v9 = 0;
  v2 = VspAuthCreateDeviceAcl(0x120089u, &Dacl);
  if ( v2 >= 0 )
  {
    v2 = RtlCreateSecurityDescriptor(&SecurityDescriptor, 1u);
    if ( v2 >= 0 )
    {
      v2 = RtlSetDaclSecurityDescriptor(&SecurityDescriptor, 1u, Dacl, 0);
      if ( v2 >= 0 )
      {
        v2 = RtlSetOwnerSecurityDescriptor(&SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
        if ( v2 >= 0 )
        {
          v2 = RtlSetGroupSecurityDescriptor(&SecurityDescriptor, SeExports->SeLocalSystemSid, 0);
          if ( v2 >= 0 )
          {
            v5 = RtlLengthSecurityDescriptor(&SecurityDescriptor);
            LODWORD(BufferLength) = v5;
            if ( v5 >= 0x28 )
            {
              Pool2 = (void *)ExAllocatePool2(256, v5, 1970565974);
              v1 = Pool2;
              if ( Pool2 != nullptr )
              {
                v2 = RtlAbsoluteToSelfRelativeSD(&SecurityDescriptor, Pool2, (PULONG)&BufferLength);
                if ( v2 >= 0 )
                {
                  VspRestrictedDeviceSecurity = v1;
                  v1 = nullptr;
                  v2 = 0;
                }
                else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
                       || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
                {
                  v3 = 902;
                  Format = "Unable to create self relative security descriptor: %x";
                  goto LABEL_7;
                }
              }
              else
              {
                v2 = -1073741670;
              }
            }
            else
            {
              v2 = -1073741595;
              if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
                || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
              {
                v3 = 878;
                Format = "Invalid security descriptor length: %x";
                goto LABEL_7;
              }
            }
          }
          else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
                 || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
          {
            v3 = 859;
            Format = "Unable to set a primary group for a security descriptor: %x";
            goto LABEL_7;
          }
        }
        else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
               || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
        {
          v3 = 845;
          Format = "Unable to set an owner for a security descriptor: %x";
          goto LABEL_7;
        }
      }
      else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
             || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      {
        v3 = 831;
        Format = "Unable to add ACL to security descriptor: %x";
        goto LABEL_7;
      }
    }
    else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
           || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      v3 = 817;
      Format = "Unable to create security descriptor: %x";
      goto LABEL_7;
    }
  }
  else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
         || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    v3 = 802;
    Format = "Unable to create a restricted ACL: %x";
LABEL_7:
    StorVspTrace(
      (__int64)"VspAuthCreateRestrictedSecurityDescriptor",
      v3,
      5u,
      1u,
      Format,
      v2,
      SecurityDescriptor,
      v9,
      v10);
  }
  if ( Dacl != nullptr )
    ExFreePoolWithTag(Dacl, 0x75747356u);
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0x75747356u);
  return (unsigned int)v2;
}

// ==================== 0x14000e8c8: VspAuthGetVmGroupSid(void * *) ====================
__int64 __fastcall VspAuthGetVmGroupSid(void **a1)
{
  ULONG v2; // eax
  void *Pool2; // rax
  void *v4; // rdi
  NTSTATUS v5; // ebx
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-18h] BYREF

  *a1 = nullptr;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  v2 = RtlLengthRequiredSid(2u);
  Pool2 = (void *)ExAllocatePool2(256, v2, 1970565974);
  v4 = Pool2;
  if ( Pool2 != nullptr )
  {
    v5 = RtlInitializeSid(Pool2, &IdentifierAuthority, 2u);
    if ( v5 >= 0 )
    {
      *RtlSubAuthoritySid(v4, 0) = 83;
      *RtlSubAuthoritySid(v4, 1u) = 0;
      *a1 = v4;
    }
    else
    {
      if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
        || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      {
        StorVspTrace((__int64)"VspAuthGetVmGroupSid", 0x58u, 5u, 1u, "Unable to initialize SID: %x", v5);
      }
      ExFreePoolWithTag(v4, 0x75747356u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v5;
}

// ==================== 0x14000ea1c: VspAuthGetVmWorkerProcessCapabilitySid(void * *) ====================
__int64 __fastcall VspAuthGetVmWorkerProcessCapabilitySid(void **a1)
{
  ULONG v2; // eax
  void *Pool2; // rax
  void *v4; // rdi
  unsigned int v5; // ebx
  NTSTATUS v6; // eax
  struct _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+30h] [rbp-18h] BYREF

  *a1 = nullptr;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 3840;
  v2 = RtlLengthRequiredSid(0xAu);
  Pool2 = (void *)ExAllocatePool2(256, v2, 1970565974);
  v4 = Pool2;
  if ( Pool2 != nullptr )
  {
    v6 = RtlInitializeSid(Pool2, &IdentifierAuthority, 0xAu);
    v5 = v6;
    if ( v6 >= 0 )
    {
      *RtlSubAuthoritySid(v4, 0) = 3;
      *RtlSubAuthoritySid(v4, 1u) = 1024;
      *RtlSubAuthoritySid(v4, 2u) = 0x873BADC0;
      *RtlSubAuthoritySid(v4, 3u) = 0xDDCEA5ED;
      *RtlSubAuthoritySid(v4, 4u) = 241982045;
      *RtlSubAuthoritySid(v4, 5u) = 173645152;
      *RtlSubAuthoritySid(v4, 6u) = 1490879176;
      *RtlSubAuthoritySid(v4, 7u) = 104643441;
      *RtlSubAuthoritySid(v4, 8u) = 0xADCE083C;
      *RtlSubAuthoritySid(v4, 9u) = 1612460704;
      *a1 = v4;
    }
    else
    {
      StorVspTrace((__int64)"VspAuthGetVmWorkerProcessCapabilitySid", 0xA9u, 2u, 1u, "Unable to initialize SID: %x", v6);
      ExFreePoolWithTag(v4, 0x75747356u);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v5;
}

// ==================== 0x14000ec14: VspAuthUpdateDeviceSecurity(_DEVICE_OBJECT *) ====================
__int64 __fastcall VspAuthUpdateDeviceSecurity(_DEVICE_OBJECT *a1)
{
  NTSTATUS v1; // edi
  char *Format; // rax
  unsigned __int16 v3; // dx
  __int64 AccessMode; // [rsp+28h] [rbp-48h]
  _QWORD SecurityDescriptor[4]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v7; // [rsp+60h] [rbp-10h]
  PACL Dacl; // [rsp+98h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF

  Handle = nullptr;
  Dacl = nullptr;
  v7 = 0;
  memset(SecurityDescriptor, 0, sizeof(SecurityDescriptor));
  v1 = ObOpenObjectByPointer(a1, 0x200u, nullptr, 0x40000u, nullptr, 0, &Handle);
  if ( v1 < 0 )
  {
    if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
      || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      StorVspTrace(
        (__int64)"VspAuthUpdateDeviceSecurity",
        0x1E8u,
        5u,
        1u,
        "Unable to open device object handle: %x",
        v1);
    }
    goto LABEL_29;
  }
  v1 = VspAuthCreateDeviceAcl(0x12019Fu, &Dacl);
  if ( v1 >= 0 )
  {
    v1 = RtlCreateSecurityDescriptor(SecurityDescriptor, 1u);
    if ( v1 >= 0 )
    {
      v1 = RtlSetDaclSecurityDescriptor(SecurityDescriptor, 1u, Dacl, 0);
      if ( v1 >= 0 )
      {
        v1 = ZwSetSecurityObject(Handle, 4u, SecurityDescriptor);
        if ( v1 < 0
          && (CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
           || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u) )
        {
          v3 = 543;
          Format = "Unable to set object security: %x";
          goto LABEL_26;
        }
      }
      else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
             || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
      {
        v3 = 526;
        Format = "Unable to add ACL to security descriptor: %x";
        goto LABEL_26;
      }
    }
    else if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
           || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
    {
      Format = "Unable to create security descriptor: %x";
      v3 = 512;
LABEL_26:
      LODWORD(AccessMode) = v1;
      StorVspTrace((__int64)"VspAuthUpdateDeviceSecurity", v3, 5u, 1u, Format, AccessMode);
    }
  }
  if ( Dacl != nullptr )
    ExFreePoolWithTag(Dacl, 0x75747356u);
LABEL_29:
  if ( Handle != nullptr )
    ZwClose(Handle);
  return (unsigned int)v1;
}

// ==================== 0x14000ee84: VspInitializeIoPerf(void) ====================
void __fastcall VspInitializeIoPerf(__int64 a1, __int64 a2)
{
  _DWORD v2[4]; // [rsp+60h] [rbp+7h] BYREF
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+70h] [rbp+17h] BYREF
  __int64 v4; // [rsp+A0h] [rbp+47h]

  dword_14001D7A8 = 0;
  LODWORD(Info.CallbackContext) = 0;
  v2[0] = 0;
  v2[1] = 0;
  *(__int128 *)&Info.Version = _xmm;
  Info.CounterCount = 1;
  *(__int128 *)&Info.Counters = _xmm;
  v2[2] = 1;
  IoPerfInitialize(&Info, a2, v2);
  if ( byte_14001E262 == 0 )
  {
    *(&Info.Version + 1) = 0;
    *(&Info.CounterCount + 1) = 0;
    v4 = 0;
    Info.CallbackContext = nullptr;
    qword_14001E310 = (__int64)StorVspPcGetDeviceName;
    Info.Name = (PCUNICODE_STRING)L"jl";
    Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`StorVspPcInitRegistrationInformationBucketizedPerfCounterSet'::`2'::Descriptors;
    Info.Callback = (PPCW_CALLBACK)&IoPerfPcwBucketizedPerfCounterSetCallback;
    Info.Version = 512;
    Info.CounterCount = 51;
    dword_14001E318 = PcwRegister(&StorVspPcBucketizedPerfCounterSet, &Info);
    if ( dword_14001E318 >= 0 )
      byte_14001E31C = 1;
  }
}

// ==================== 0x14000ef7c: VspInitializeIoPerfCheckpoint(void) ====================
__int64 __fastcall VspInitializeIoPerfCheckpoint()
{
  IoWorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine);
  if ( IoWorkItem == nullptr )
    return 3221225626LL;
  KeInitializeTimerEx(&Timer, NotificationTimer);
  KeInitializeDpc((PRKDPC)&WPP_MAIN_CB.SecurityDescriptor, (PKDEFERRED_ROUTINE)VspIoPerfTimerHandler, nullptr);
  ExInitializeRundownProtection(&RunRef);
  KeSetCoalescableTimer(&Timer, (LARGE_INTEGER)-100000000LL, 0x2710u, 0x3E8u, (PKDPC)&WPP_MAIN_CB.SecurityDescriptor);
  return 0;
}

// ==================== 0x14000f02c: VspIoPerfCleanup(void) ====================
void __fastcall VspIoPerfCleanup()
{
  if ( IoWorkItem != nullptr )
  {
    KeCancelTimer(&Timer);
    ExWaitForRundownProtectionRelease(&RunRef);
    KeFlushQueuedDpcs();
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = nullptr;
  }
  if ( byte_14001E31C != 0 )
    PcwUnregister(StorVspPcBucketizedPerfCounterSet);
  IoPerfCleanup();
}

// ==================== 0x14000f0b4: McTemplateK0zxhzqx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zxhzqx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        char a6,
        const wchar_t *a7,
        char a8,
        char a9)
{
  const wchar_t *v9; // rdx
  __int64 v10; // rax
  int v11; // r8d
  __int64 v12; // rcx
  int v13; // ecx
  bool v14; // zf
  __int64 v16; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v17[16]; // [rsp+40h] [rbp-51h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp-41h]
  int v19; // [rsp+58h] [rbp-39h]
  int v20; // [rsp+5Ch] [rbp-35h]
  __int64 *v21; // [rsp+60h] [rbp-31h]
  __int64 v22; // [rsp+68h] [rbp-29h]
  char *v23; // [rsp+70h] [rbp-21h]
  __int64 v24; // [rsp+78h] [rbp-19h]
  const wchar_t *v25; // [rsp+80h] [rbp-11h]
  int v26; // [rsp+88h] [rbp-9h]
  int v27; // [rsp+8Ch] [rbp-5h]
  char *v28; // [rsp+90h] [rbp-1h]
  __int64 v29; // [rsp+98h] [rbp+7h]
  char *v30; // [rsp+A0h] [rbp+Fh]
  __int64 v31; // [rsp+A8h] [rbp+17h]

  v9 = a7;
  v10 = -1;
  v16 = 30000;
  v11 = 10;
  if ( a4 != nullptr )
  {
    v12 = -1;
    do
      ++v12;
    while ( a4[v12] != 0 );
    v13 = 2 * v12 + 2;
  }
  else
  {
    v13 = 10;
  }
  v19 = v13;
  v20 = 0;
  v21 = &v16;
  v22 = 8;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v23 = &a6;
  v18 = a4;
  v24 = 2;
  v14 = a7 == nullptr;
  if ( a7 != nullptr )
  {
    do
      ++v10;
    while ( a7[v10] != 0 );
    v11 = 2 * v10 + 2;
    v14 = a7 == nullptr;
  }
  if ( v14 )
    v9 = L"NULL";
  v26 = v11;
  v25 = v9;
  v28 = &a8;
  v27 = 0;
  v30 = &a9;
  v29 = 4;
  v31 = 8;
  return McGenEventWrite_EtwWriteTransfer(&a6, &STORVSP_HIGH_IO_LATENCY, 0, 7, v17);
}

// ==================== 0x14000f1c4: McTemplateK0zxhzx_EtwWriteTransfer ====================
__int64 __fastcall McTemplateK0zxhzx_EtwWriteTransfer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4,
        int a5,
        char a6,
        const wchar_t *a7,
        char a8)
{
  const wchar_t *v8; // rdx
  __int64 v9; // rax
  int v10; // r8d
  __int64 v11; // rcx
  int v12; // ecx
  bool v13; // zf
  __int64 v15; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v16[16]; // [rsp+40h] [rbp-39h] BYREF
  const wchar_t *v17; // [rsp+50h] [rbp-29h]
  int v18; // [rsp+58h] [rbp-21h]
  int v19; // [rsp+5Ch] [rbp-1Dh]
  __int64 *v20; // [rsp+60h] [rbp-19h]
  __int64 v21; // [rsp+68h] [rbp-11h]
  char *v22; // [rsp+70h] [rbp-9h]
  __int64 v23; // [rsp+78h] [rbp-1h]
  const wchar_t *v24; // [rsp+80h] [rbp+7h]
  int v25; // [rsp+88h] [rbp+Fh]
  int v26; // [rsp+8Ch] [rbp+13h]
  char *v27; // [rsp+90h] [rbp+17h]
  __int64 v28; // [rsp+98h] [rbp+1Fh]

  v8 = a7;
  v9 = -1;
  v15 = 30000;
  v10 = 10;
  if ( a4 != nullptr )
  {
    v11 = -1;
    do
      ++v11;
    while ( a4[v11] != 0 );
    v12 = 2 * v11 + 2;
  }
  else
  {
    v12 = 10;
  }
  v18 = v12;
  v19 = 0;
  v20 = &v15;
  v21 = 8;
  if ( a4 == nullptr )
    a4 = L"NULL";
  v22 = &a6;
  v17 = a4;
  v23 = 2;
  v13 = a7 == nullptr;
  if ( a7 != nullptr )
  {
    do
      ++v9;
    while ( a7[v9] != 0 );
    v10 = 2 * v9 + 2;
    v13 = a7 == nullptr;
  }
  if ( v13 )
    v8 = L"NULL";
  v25 = v10;
  v24 = v8;
  v27 = &a8;
  v26 = 0;
  v28 = 8;
  return McGenEventWrite_EtwWriteTransfer(&a6, &STORVSP_HIGH_IO_LATENCY_NO_BYTES, 0, 6, v16);
}

// ==================== 0x14000f3e0: VspVsmbFileCleanup(_VVSMB_SHARE_ROOT_OBJECT *) ====================
__int64 __fastcall VspVsmbFileCleanup(struct _EX_RUNDOWN_REF *Args)
{
  StorVspTrace((__int64)"VspVsmbFileCleanup", 0xBAAu, 4u, 8u, "VspVsmbFileCleanup enter ... SmbObject %p", Args);
  ExWaitForRundownProtectionRelease(Args + 1);
  return 0;
}

// ==================== 0x14000f434: VspVsmbFileCreate(WDFREQUEST__ *,_UNICODE_STRING const *,uchar,_FILE_OBJECT *) ====================
__int64 __fastcall VspVsmbFileCreate(WDFREQUEST__ *a1, _UNICODE_STRING *a2, __int64 a3, _FILE_OBJECT *a4)
{
  _FILE_OBJECT *v6; // r15
  __int64 Pool2; // rax
  volatile __int32 *v8; // rdi
  NTSTATUS Status; // ebx
  __int64 v10; // rax
  PWDF_DRIVER_GLOBALS v11; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  PIO_SECURITY_CONTEXT SecurityContext; // rbx
  ULONG v14; // r12d
  int v15; // r15d
  PIO_APC_ROUTINE UserApcRoutine; // rax
  unsigned __int16 v17; // dx
  __int64 *SecurityQos; // r15
  int v19; // eax
  unsigned __int16 v20; // dx
  char *v21; // rax
  char v22; // al
  unsigned __int16 v23; // dx
  char *v24; // rax
  NTSTATUS v25; // eax
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG ShareAccess[2]; // [rsp+30h] [rbp-D0h]
  ULONG ShareAccessa[2]; // [rsp+30h] [rbp-D0h]
  PUNICODE_STRING ShareAccessb; // [rsp+30h] [rbp-D0h]
  ULONG Disposition[2]; // [rsp+38h] [rbp-C8h]
  ULONG Dispositiona[2]; // [rsp+38h] [rbp-C8h]
  ULONG Dispositionb[2]; // [rsp+38h] [rbp-C8h]
  ULONG CreateOptions[2]; // [rsp+40h] [rbp-C0h]
  ULONG CreateOptionsa[2]; // [rsp+40h] [rbp-C0h]
  ULONG v37; // [rsp+88h] [rbp-78h]
  ULONG v38; // [rsp+8Ch] [rbp-74h]
  ACCESS_MASK DesiredAccess; // [rsp+90h] [rbp-70h]
  _IRP *v40; // [rsp+98h] [rbp-68h]
  UNICODE_STRING String2; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING v42; // [rsp+B0h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+C0h] [rbp-40h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v45; // [rsp+100h] [rbp+0h] BYREF
  int v46; // [rsp+108h] [rbp+8h]
  __int128 FsInformation; // [rsp+110h] [rbp+10h] BYREF
  _BYTE v48[80]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v49; // [rsp+170h] [rbp+70h] BYREF
  wchar_t v50[10]; // [rsp+178h] [rbp+78h] BYREF

  v45 = 0;
  v46 = 0;
  *(_QWORD *)&String2.Length = 1310738;
  String2.Buffer = v50;
  *(_QWORD *)&v42.Length = 524294;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v49 = 0x3F003F005CLL;
  v42.Buffer = (wchar_t *)&v49;
  v6 = a4;
  IoStatusBlock = 0;
  FsInformation = 0;
  wcscpy(v50, L"\\??\\pipe\\");
  memset(v48, 0, sizeof(v48));
  Pool2 = ExAllocatePool2(64, 128, 1937003350);
  v8 = (volatile __int32 *)Pool2;
  if ( Pool2 == 0 )
  {
    Status = -1073741801;
    StorVspTrace((__int64)"VspVsmbFileCreate", 0x1C5u, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC0000017L)]");
    goto LABEL_51;
  }
  StorVspTrace(
    (__int64)"VspVsmbFileCreate",
    0x1CCu,
    4u,
    8u,
    "VspVsmbFileCreate enter ... filename: %wZ fileObject %p smbObject %p",
    a2,
    v6,
    Pool2);
  *v8 = 3;
  ExInitializeRundownProtection((PEX_RUNDOWN_REF)v8 + 1);
  *((_DWORD *)v8 + 1) = 0;
  *((_BYTE *)v8 + 16) = 1;
  _InterlockedCompareExchange(v8 + 1, 2, 0);
  v10 = WdfFunctions_01015;
  *((_QWORD *)v8 + 12) = 0;
  v11 = WdfDriverGlobals;
  *((_QWORD *)v8 + 3) = v6;
  v40 = (_IRP *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(v10 + 2280))(v11, a1);
  CurrentStackLocation = v40->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation->Parameters.Create.SecurityContext;
  v14 = CurrentStackLocation->Parameters.Create.Options & 0xFFFFFF;
  v15 = BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList);
  DesiredAccess = SecurityContext->DesiredAccess;
  v38 = CurrentStackLocation->Parameters.Create.FileAttributes;
  v37 = CurrentStackLocation->Parameters.Create.ShareAccess;
  if ( v40 == (_IRP *)-88LL )
    UserApcRoutine = nullptr;
  else
    UserApcRoutine = v40->Overlay.AsynchronousParameters.UserApcRoutine;
  Disposition[0] = SecurityContext->DesiredAccess;
  StorVspTrace(
    (__int64)"VspVsmbFileCreate",
    0x1F7u,
    4u,
    8u,
    "VspVsmbFileCreate open downlevel ... filename: %wZ fileObject 0x%p accessmask 0x%x allocationSize 0x%I64x fileAttrib"
    "utes %d shareAccess 0x%x createDisposition %d createOptions 0x%x",
    a2,
    a4,
    *(_QWORD *)Disposition,
    UserApcRoutine,
    CurrentStackLocation->Parameters.Create.FileAttributes,
    CurrentStackLocation->Parameters.Create.ShareAccess,
    BYTE3(CurrentStackLocation->Parameters.QueryEa.EaList),
    CurrentStackLocation->Parameters.Create.Options & 0xFFFFFF);
  if ( (DesiredAccess & 0xFFEF0000) != 0 )
  {
    v17 = 512;
LABEL_8:
    Status = -1073741811;
    StorVspTrace((__int64)"VspVsmbFileCreate", v17, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
LABEL_9:
    v6 = a4;
    goto LABEL_51;
  }
  if ( v40->Overlay.AllocationSize.QuadPart != 0 )
  {
    v17 = 514;
    goto LABEL_8;
  }
  if ( (v38 & 0xFFFFFF7F) != 0 )
  {
    v17 = 517;
    goto LABEL_8;
  }
  if ( (v37 & 0xFFFFFFF8) != 0 )
  {
    v17 = 520;
    goto LABEL_8;
  }
  if ( v15 != 1 )
  {
    v17 = 522;
    goto LABEL_8;
  }
  if ( (v14 & 0xFFFDBFDE) != 0 )
  {
    v17 = 525;
    goto LABEL_8;
  }
  if ( (SecurityContext->DesiredAccess & 4) != 0 )
    *((_BYTE *)v8 + 40) = 1;
  if ( (SecurityContext->DesiredAccess & 1) != 0 )
  {
    *((_BYTE *)v8 + 42) = 1;
    v14 |= 0x4000u;
  }
  if ( (SecurityContext->DesiredAccess & 2) != 0 )
  {
    *((_BYTE *)v8 + 41) = 1;
  }
  else if ( !VspVsmbIsUserTrusted(v40) )
  {
    Status = -1073741790;
    v21 = "Cleanup with status 0x%08X: Only trusted users can access the vSMB share root";
    FileAttributes[0] = 0xC0000022;
    v20 = 545;
    goto LABEL_35;
  }
  CreateOptions[0] = *((_BYTE *)v8 + 41) != 0 ? 89 : 78;
  Dispositiona[0] = *((_BYTE *)v8 + 42) != 0 ? 89 : 78;
  ShareAccess[0] = *((_BYTE *)v8 + 40) != 0 ? 89 : 78;
  StorVspTrace(
    (__int64)"VspVsmbFileCreate",
    0x22Au,
    4u,
    8u,
    "VspVsmbFileCreate %wZ Special flags: ReadOnly? %c BackupIntent? %c RootIdentity? %c",
    a2,
    *(_QWORD *)ShareAccess,
    *(_QWORD *)Dispositiona,
    *(_QWORD *)CreateOptions);
  SecurityQos = (__int64 *)SecurityContext->SecurityQos;
  if ( SecurityContext->SecurityQos == nullptr )
  {
    v45 = 0x20000000CLL;
    SecurityQos = &v45;
    LOWORD(v46) = 257;
  }
  if ( *((_BYTE *)v8 + 41) != 0 && RtlEqualUnicodeString(a2, &String2, 1u) != 0 )
    *((_BYTE *)SecurityQos + 8) = 0;
  CreateOptionsa[0] = *((_BYTE *)SecurityQos + 9) != 0 ? 89 : 78;
  Dispositionb[0] = *((unsigned __int8 *)SecurityQos + 8);
  ShareAccessa[0] = *((_DWORD *)SecurityQos + 1);
  StorVspTrace(
    (__int64)"VspVsmbFileCreate",
    0x257u,
    4u,
    8u,
    "VspVsmbFileCreate %wZ Uses SecurityQoS: ImpersonationLevel %d ContextTrackingMode %d EffectiveOnly? %c",
    a2,
    *(_QWORD *)ShareAccessa,
    *(_QWORD *)Dispositionb,
    *(_QWORD *)CreateOptionsa);
  v19 = VspVsmbImpersonateSecurityContext(
          &SecurityContext->AccessState->SubjectSecurityContext,
          SecurityQos,
          (struct _SECURITY_CLIENT_CONTEXT *)v48);
  Status = v19;
  if ( v19 < 0 )
  {
    FileAttributes[0] = v19;
    v20 = 605;
    v21 = "Cleanup with status 0x%08X: VspVsmbFileCreate can't VspVsmbImpersonateSecurityContext";
LABEL_35:
    StorVspTrace((__int64)"VspVsmbFileCreate", v20, 2u, 8u, v21, *(_QWORD *)FileAttributes);
    goto LABEL_9;
  }
  SeCaptureSubjectContext((PSECURITY_SUBJECT_CONTEXT)(v8 + 12));
  *(_QWORD *)(v8 + 21) = *SecurityQos;
  *((_DWORD *)v8 + 23) = *((_DWORD *)SecurityQos + 2);
  *((_BYTE *)v8 + 80) = 1;
  v22 = ~(unsigned __int8)(v40->Flags >> 1);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = a2;
  ObjectAttributes.Attributes = v22 & 0x40 | 0x600;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  Status = IoCreateFileEx(
             (PHANDLE)v8 + 4,
             0x100020u,
             &ObjectAttributes,
             &IoStatusBlock,
             (PLARGE_INTEGER)&v40->Overlay,
             v38,
             v37,
             1u,
             v14,
             nullptr,
             0,
             CreateFileTypeNone,
             nullptr,
             1u,
             nullptr);
  if ( Status >= 0 )
    Status = IoStatusBlock.Status;
  if ( Status != -1073741788 )
  {
    if ( Status >= 0 )
    {
      v25 = ZwQueryVolumeInformationFile(
              *((HANDLE *)v8 + 4),
              &IoStatusBlock,
              &FsInformation,
              0x10u,
              FileFsAttributeInformation);
      Status = v25;
      if ( v25 < 0 && (v25 != -2147483643 || IoStatusBlock.Information < 0xC) )
      {
        FileAttributes[0] = v25;
        v20 = 701;
        v21 = "Cleanup with status 0x%08X: VspVsmbFileCreate can't query fs attribute information";
        goto LABEL_35;
      }
      *((_DWORD *)v8 + 30) = FsInformation;
      goto LABEL_50;
    }
LABEL_44:
    v23 = 680;
    ShareAccessb = ObjectAttributes.ObjectName;
    v24 = "Cleanup with status 0x%08X: IoCreateFileEx: %wZ";
    goto LABEL_42;
  }
  if ( RtlEqualUnicodeString(a2, &v42, 1u) == 0 )
    goto LABEL_44;
  Status = ZwOpenDirectoryObject((PHANDLE)v8 + 4, 2u, &ObjectAttributes);
  if ( Status < 0 )
  {
    v23 = 675;
    ShareAccessb = ObjectAttributes.ObjectName;
    v24 = "Cleanup with status 0x%08X: ZwOpenDirectoryObject: %wZ";
LABEL_42:
    FileAttributes[0] = Status;
    StorVspTrace((__int64)"VspVsmbFileCreate", v23, 2u, 8u, v24, *(_QWORD *)FileAttributes, ShareAccessb);
    goto LABEL_9;
  }
LABEL_50:
  v6 = a4;
  Status = 0;
  a4->FsContext = (PVOID)v8;
LABEL_51:
  VspVsmbStopImpersonatingSecurityContext((struct _VVSMB_CLIENT_IMPERSONATION_CONTEXT *)v48);
  if ( v8 != nullptr )
    _InterlockedExchange(v8 + 1, Status >= 0);
  if ( Status < 0 && v8 != nullptr )
  {
    VspVsmbFileDelete((struct _VVSMB_SHARE_ROOT_OBJECT *)v8);
    v8 = nullptr;
  }
  CreateOptions[0] = Status;
  StorVspTrace(
    (__int64)"VspVsmbFileCreate",
    0x2E0u,
    4u,
    8u,
    "VspVsmbFileCreate exit ... filename: %wZ fileObject %p smbObject %p status 0x%08X",
    a2,
    v6,
    v8,
    *(_QWORD *)CreateOptions);
  return (unsigned int)Status;
}

// ==================== 0x14000fab0: VspVsmbFileSaveReparseData(_REPARSE_DATA_BUFFER *,_VSTOR_VSMB_OPEN_FILE_RESPONSE *,uint,uint *) ====================
__int64 __fastcall VspVsmbFileSaveReparseData(
        _REPARSE_DATA_BUFFER *Args,
        struct _VSTOR_VSMB_OPEN_FILE_RESPONSE *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  unsigned int ReparseDataLength; // eax
  unsigned int v10; // ecx
  unsigned int v11; // esi
  unsigned __int16 v12; // dx

  v4 = 0;
  *a4 = 0;
  StorVspTrace(
    (__int64)"VspVsmbFileSaveReparseData",
    0x474u,
    4u,
    8u,
    "VspVsmbFileSaveReparseData enter ... ReparseData %p Response %p ResponseSizeBytes %d",
    Args,
    a2,
    a3);
  ReparseDataLength = Args->ReparseDataLength;
  v10 = ReparseDataLength + 8;
  if ( ReparseDataLength + 8 < ReparseDataLength )
  {
    v12 = 1145;
    goto LABEL_8;
  }
  v11 = ReparseDataLength + 120;
  if ( ReparseDataLength + 120 < 0x70 )
  {
    v12 = 1148;
LABEL_8:
    v4 = 0xC0000095;
    StorVspTrace((__int64)"VspVsmbFileSaveReparseData", v12, 2u, 8u, "Cleanup with status 0x%08X", -1073741675);
    goto LABEL_9;
  }
  *((_DWORD *)a2 + 7) = v10;
  if ( a3 >= v11 )
  {
    *((_DWORD *)a2 + 6) = 112;
    memmove((char *)a2 + 112, Args, v10);
    *a4 = v11;
  }
  else
  {
    *((_DWORD *)a2 + 6) = 0;
    *a4 = 112;
  }
LABEL_9:
  StorVspTrace(
    (__int64)"VspVsmbFileSaveReparseData",
    0x49Cu,
    4u,
    8u,
    "VspVsmbFileSaveReparseData exit ... ReparseData %p Response %p ResponseSizeBytes %d ResponseSizeBytesWritten %d status 0x%08X",
    Args,
    a2,
    a3,
    *a4,
    v4);
  return v4;
}

// ==================== 0x14000fbe4: VspVsmbIsUserTrusted(_IRP *) ====================
bool __fastcall VspVsmbIsUserTrusted(_IRP *a1)
{
  void *v1; // rbx
  bool v2; // si
  struct _KPROCESS *RequestorProcess; // rax
  PACCESS_TOKEN v4; // rax
  NTSTATUS v5; // eax
  PVOID TokenInformation; // [rsp+48h] [rbp+10h] BYREF

  v1 = nullptr;
  v2 = false;
  TokenInformation = nullptr;
  RequestorProcess = IoGetRequestorProcess(a1);
  if ( RequestorProcess != nullptr )
  {
    v4 = PsReferencePrimaryToken(RequestorProcess);
    v1 = v4;
    if ( v4 != nullptr )
    {
      if ( SeTokenIsAdmin(v4) != 0 )
      {
        v2 = true;
      }
      else
      {
        v5 = SeQueryInformationToken(v1, TokenUser, &TokenInformation);
        if ( v5 >= 0 )
        {
          if ( TokenInformation == nullptr )
          {
LABEL_15:
            PsDereferencePrimaryToken(v1);
            return v2;
          }
          if ( *(_QWORD *)TokenInformation != 0 )
            v2 = RtlEqualSid(*(PSID *)TokenInformation, SeExports->SeLocalSystemSid) != 0;
        }
        else
        {
          StorVspTrace(
            (__int64)"VspVsmbIsUserTrusted",
            0x171u,
            2u,
            8u,
            "VspVsmbIsUserTrusted: token query failed (status=0x%08X)",
            v5);
        }
      }
    }
    else
    {
      StorVspTrace((__int64)"VspVsmbIsUserTrusted", 0x15Fu, 2u, 8u, "VspVsmbIsUserTrusted: missing primary token");
    }
  }
  else
  {
    StorVspTrace((__int64)"VspVsmbIsUserTrusted", 0x156u, 2u, 8u, "VspVsmbIsUserTrusted: missing requestor process");
  }
  if ( TokenInformation != nullptr )
    ExFreePoolWithTag(TokenInformation, 0);
  if ( v1 != nullptr )
    goto LABEL_15;
  return v2;
}

// ==================== 0x14000fd90: _guard_check_icall_nop ====================
void guard_check_icall_nop()
{
  ;
}

// ==================== 0x14000fd9c: Feature_2604106040__private_IsEnabledDeviceUsageNoInline ====================
__int64 Feature_2604106040__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2604106040__private_featureState & 0x10) != 0 )
    return Feature_2604106040__private_featureState & 1;
  else
    return Feature_2604106040__private_IsEnabledFallback((unsigned int)Feature_2604106040__private_featureState, 3);
}

// ==================== 0x14000fdd4: Feature_2604106040__private_IsEnabledFallback ====================
__int64 __fastcall Feature_2604106040__private_IsEnabledFallback(__int64 a1, unsigned int a2)
{
  return wil_details_IsEnabledFallback(a1, a2, (volatile signed __int32 **)&Feature_2604106040__private_descriptor);
}

// ==================== 0x14000fdf0: FxStubDriverUnloadCommon(void) ====================
void __fastcall FxStubDriverUnloadCommon(struct _WDF_BIND_INFO *a1)
{
  FxStubUnbindClasses(a1);
  WdfVersionUnbind(&WPP_MAIN_CB.Dpc.DeferredContext, &WdfBindInfo, WdfDriverGlobals);
}

// ==================== 0x14000fe30: FxDriverEntry ====================
NTSTATUS __stdcall FxDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return FxDriverEntryWorker(DriverObject, RegistryPath);
}

// ==================== 0x14000fe64: FxDriverEntryWorker ====================
NTSTATUS __fastcall FxDriverEntryWorker(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS result; // eax
  struct _WDF_BIND_INFO *v5; // rcx
  struct _WDF_BIND_INFO *v6; // rcx
  int inited; // ebx
  NTSTATUS v8; // eax
  GUID *v9; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+38h] [rbp-20h]
  _QWORD v11[3]; // [rsp+3Ch] [rbp-1Ch] BYREF

  if ( DriverObject == nullptr )
    return DriverEntry(nullptr, RegistryPath);
  LODWORD(WPP_MAIN_CB.Dpc.DeferredContext) = 34078720;
  WPP_MAIN_CB.Dpc.SystemArgument1 = &unk_14001DFD0;
  RtlCopyUnicodeString((PUNICODE_STRING)&WPP_MAIN_CB.Dpc.DeferredContext, RegistryPath);
  result = WdfVersionBind(DriverObject, &WPP_MAIN_CB.Dpc.DeferredContext, &WdfBindInfo, &WdfDriverGlobals);
  if ( result >= 0 )
  {
    inited = FxStubBindClasses(v5);
    if ( inited < 0 || (inited = FxStubInitTypes()) < 0 )
    {
LABEL_10:
      FxStubDriverUnloadCommon(v6);
      return inited;
    }
    v8 = DriverEntry(DriverObject, RegistryPath);
    inited = v8;
    if ( v8 < 0 )
    {
      DbgPrintEx(
        0x4Du,
        0,
        "DriverEntry failed 0x%x for driver %wZ\n",
        (unsigned int)v8,
        &WPP_MAIN_CB.Dpc.DeferredContext);
      if ( off_14001D398 != &__KMDF_CLASS_BIND_START )
      {
        memset(v11, 0, 12);
        v9 = &GUID_WDF_LOADER_INTERFACE_DRIVER_ENTRY_FAILURE;
        v10 = 24;
        if ( (int)WdfLdrQueryInterface(&v9) >= 0 )
          (*(void (__fastcall **)(void *, PWDF_DRIVER_GLOBALS))((char *)v11 + 4))(&WdfBindInfo, WdfDriverGlobals);
      }
      goto LABEL_10;
    }
    if ( WdfDriverGlobals->DisplaceDriverUnload != 0 )
    {
      if ( DriverObject->DriverUnload != nullptr )
        qword_14001E1D8 = (__int64)DriverObject->DriverUnload;
      DriverObject->DriverUnload = (PDRIVER_UNLOAD)FxStubDriverUnload;
    }
    return 0;
  }
  return result;
}

// ==================== 0x14000fff0: FxStubDriverUnload ====================
void __fastcall FxStubDriverUnload(struct _WDF_BIND_INFO *a1)
{
  if ( qword_14001E1D8 != nullptr && qword_14001E1D8 != FxStubDriverUnload )
    qword_14001E1D8();
  FxStubDriverUnloadCommon(a1);
}

// ==================== 0x140010024: FxStubBindClasses(_WDF_BIND_INFO *) ====================
__int64 __fastcall FxStubBindClasses(struct _WDF_BIND_INFO *a1)
{
  unsigned int v1; // edi
  char *i; // rbx
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  __int64 (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax
  int v6; // eax

  v1 = 0;
  if ( &__KMDF_CLASS_BIND_START <= &__KMDF_CLASS_BIND_END )
  {
    for ( i = (char *)&__KMDF_CLASS_BIND_END; ; i = (char *)v4 + *v4 )
    {
      NextClassBindInfo = FxGetNextClassBindInfo(i, &__KMDF_CLASS_BIND_END);
      v4 = (unsigned int *)NextClassBindInfo;
      if ( NextClassBindInfo == 0 )
        break;
      if ( NextClassBindInfo >= (unsigned __int64)&__KMDF_CLASS_BIND_END )
        return v1;
      off_14001D398 = (_UNKNOWN *)NextClassBindInfo;
      v5 = *(__int64 (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 56);
      if ( v5 != nullptr )
      {
        v6 = v5(WdfVersionBindClass, &WdfBindInfo, WdfDriverGlobals, v4);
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
        v1 = WdfVersionBindClass(&WdfBindInfo, WdfDriverGlobals, v4);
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

// ==================== 0x140010184: FxStubUnbindClasses(_WDF_BIND_INFO *) ====================
void __fastcall FxStubUnbindClasses(struct _WDF_BIND_INFO *a1)
{
  char *v1; // rbx
  char *v2; // rdi
  unsigned __int64 NextClassBindInfo; // rax
  unsigned int *v4; // rbx
  void (__fastcall *v5)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *); // rax

  v1 = (char *)&__KMDF_CLASS_BIND_END;
  if ( off_14001D398 != &__KMDF_CLASS_BIND_START )
  {
    v2 = (char *)off_14001D398 + 80;
    while ( 1 )
    {
      NextClassBindInfo = FxGetNextClassBindInfo(v1, v2);
      v4 = (unsigned int *)NextClassBindInfo;
      if ( NextClassBindInfo == 0 )
        break;
      if ( NextClassBindInfo >= (unsigned __int64)v2 )
        return;
      v5 = *(void (__fastcall **)(__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD), void *, PWDF_DRIVER_GLOBALS, unsigned int *))(NextClassBindInfo + 64);
      if ( v5 != nullptr )
        v5(WdfVersionUnbindClass, &WdfBindInfo, WdfDriverGlobals, v4);
      else
        WdfVersionUnbindClass(&WdfBindInfo, WdfDriverGlobals, v4);
      v1 = (char *)v4 + *v4;
    }
    DbgPrintEx(0x4Du, 0, "FxGetNextClassBindInfo failed\n");
  }
}

// ==================== 0x140010240: FxGetNextClassBindInfo ====================
_QWORD *__fastcall FxGetNextClassBindInfo(_QWORD *a1, unsigned __int64 a2)
{
  _QWORD *v2; // r8
  _QWORD *v3; // rax
  __int64 v4; // r9

  v2 = a1;
  v3 = a1 + 1;
  v4 = 0;
  while ( (unsigned __int64)v3 <= a2 && *v2 == 0 )
    v3 = ++v2 + 1;
  if ( (unsigned __int64)v2 >= a2 )
    return (_QWORD *)a2;
  if ( (unsigned __int64)(v2 + 10) > a2 )
    return nullptr;
  if ( *(_DWORD *)v2 == 80 )
    return v2;
  return (_QWORD *)v4;
}

// ==================== 0x140010288: FxStubInitTypes(void) ====================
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

// ==================== 0x140010350: IoPerfEntityEnable ====================
void __fastcall IoPerfEntityEnable(_BYTE *a1)
{
  *a1 = 1;
}

// ==================== 0x14001035c: AggregateField ====================
void __fastcall AggregateField(volatile signed __int64 *a1, signed __int64 a2, int a3)
{
  signed __int64 v3; // rax
  volatile signed __int64 v4; // rtt

  if ( a3 == 113 )
  {
    _InterlockedAdd64(a1, a2);
  }
  else if ( (unsigned int)(a3 - 114) <= 1 )
  {
    do
    {
      v3 = *a1;
      if ( a3 == 114 )
      {
        if ( a2 >= v3 )
          return;
      }
      else if ( a2 <= v3 )
      {
        return;
      }
      v4 = *a1;
    }
    while ( v4 != _InterlockedCompareExchange64(a1, a2, v3) );
  }
}

// ==================== 0x14001039c: CBufferGetNextOffset ====================
__int64 __fastcall CBufferGetNextOffset(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 result; // rax

  if ( a1 == nullptr )
    return 0;
  if ( a2 == 0 )
    return 0;
  v2 = a1[1];
  if ( v2 < a2 )
    return 0;
  result = *a1;
  a1[1] = v2 - a2;
  *a1 = result + a2;
  return result;
}

// ==================== 0x1400103d0: CompareEventEntry ====================
int __fastcall CompareEventEntry(unsigned __int8 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v6; // edi
  int result; // eax
  unsigned int i; // ebx
  __int64 v9; // rcx

  v3 = *(_QWORD *)(a3 + 16);
  v6 = a1;
  result = memcmp((const void *)(a2 + 16), (const void *)(v3 + 16), 8u);
  if ( result == 0 )
  {
    for ( i = *(unsigned __int8 *)(a3 + 45) + 2; i < v6; ++i )
    {
      v9 = 16LL * i;
      result = *(_DWORD *)(v9 + a2 + 8) - *(_DWORD *)(v9 + v3 + 8);
      if ( result != 0 )
        return result;
      result = memcmp(*(const void **)(v9 + a2), *(const void **)(v9 + v3), *(unsigned int *)(v9 + a2 + 8));
      if ( result != 0 )
        return result;
    }
    return 0;
  }
  return result;
}

// ==================== 0x14001045c: ComputeEventEntryHash ====================
__int64 __fastcall ComputeEventEntryHash(char a1, unsigned __int8 a2, __int64 a3)
{
  unsigned __int8 v6; // bl
  __int64 v7; // r11
  __int64 v8; // rbx
  __int64 v9; // r11
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  RunningHash(&v11, a3 + 16, 8);
  v6 = a1 + 2;
  if ( v6 < a2 )
  {
    v7 = a3 + 16LL * v6;
    v8 = (unsigned __int8)(a2 - v6);
    do
    {
      RunningHash(&v11, *(_QWORD *)v7, *(unsigned int *)(v7 + 8));
      v7 = v9 + 16;
      --v8;
    }
    while ( v8 != 0 );
  }
  return 32769 * ((9 * v11) ^ ((unsigned int)(9 * v11) >> 11));
}

// ==================== 0x1400104ec: CreateNewEventEntry ====================
__int64 __fastcall CreateNewEventEntry(
        char a1,
        __int128 *a2,
        unsigned __int8 a3,
        __int64 a4,
        unsigned __int8 a5,
        int a6,
        __int64 *a7)
{
  unsigned __int8 v7; // di
  __int64 v8; // rsi
  __int64 v11; // r9
  __int64 v12; // r10
  unsigned __int8 v13; // r8
  unsigned int *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  SIZE_T v18; // r14
  PVOID PoolWithTag; // rax
  __int64 v20; // rbp
  __int64 NextOffset; // r12
  unsigned int v22; // edx
  void *v23; // rbx
  __int64 v24; // rdx
  __int64 v25; // rdi
  __int128 v26; // xmm0
  unsigned __int8 v27; // bp
  __int64 v28; // r12
  const void **v29; // r14
  __int64 v30; // rsi
  unsigned int v31; // edx
  void *v32; // rbx
  char *v33; // rdx
  int v34; // eax
  __int64 v35[7]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0;
  v8 = a3;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  *a7 = 0;
  if ( (_BYTE)v8 != 0 )
  {
    v14 = (unsigned int *)(a4 + 8);
    do
    {
      v15 = *v14;
      v14 += 4;
      if ( v13 >= 2u )
        v12 += v15;
      v16 = v15 + v11;
      if ( v13 >= 2u )
        v16 = v11;
      ++v13;
      v11 = v16;
    }
    while ( v13 < (unsigned __int8)v8 );
    if ( (unsigned __int64)(v12 + v16) > 0xFFFF )
      return 3221225621LL;
  }
  v18 = v12 + 16 * v8 + 46;
  if ( v18 == 0 )
    return 3221225495LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(a1 != 0 ? PagedPool : 512), v18, 0x47417254u);
  v20 = (__int64)PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 3221225495LL;
  memset(PoolWithTag, 0, v18);
  v35[0] = v20;
  v35[1] = v18;
  NextOffset = CBufferGetNextOffset(v35, 16 * v8);
  if ( a5 != -2 )
  {
    do
    {
      if ( v7 >= 2u )
      {
        v23 = (void *)CBufferGetNextOffset(v35, *(unsigned int *)(a4 + 16LL * v7 + 8));
        memmove(v23, *(const void **)(a4 + 16LL * v7), v22);
        *(_QWORD *)(NextOffset + 16LL * v7) = v23;
        *(_DWORD *)(NextOffset + 16LL * v7 + 12) = *(_DWORD *)(a4 + 16LL * v7 + 12);
        *(_DWORD *)(NextOffset + 16LL * v7 + 8) = *(_DWORD *)(a4 + 16LL * v7 + 8);
      }
      else
      {
        *(__m128i *)(NextOffset + 16LL * v7) = *(__m128i *)(a4 + 16LL * v7);
      }
      ++v7;
    }
    while ( v7 < (unsigned int)a5 + 2 );
  }
  v25 = CBufferGetNextOffset(v35, 0x2Eu);
  *(_QWORD *)(v25 + 16) = NextOffset;
  v26 = *a2;
  *(_BYTE *)(v25 + 45) = a5;
  v27 = a5 + 2;
  *(_BYTE *)(v25 + 44) = v8;
  *(_DWORD *)(v25 + 40) = a6;
  *(__int128 *)v25 = v26;
  if ( (unsigned __int8)(a5 + 2) < (unsigned __int8)v8 )
  {
    v28 = v24 - 54 - a4;
    v29 = (const void **)(a4 + 16LL * v27 + 8);
    v30 = (unsigned __int8)(v8 - v27);
    do
    {
      v32 = (void *)CBufferGetNextOffset(v35, *(unsigned int *)v29);
      memmove(v32, *(v29 - 1), v31);
      v33 = (char *)v29 + v28;
      *(_QWORD *)&v33[*(_QWORD *)(v25 + 16)] = v32;
      *(_DWORD *)&v33[*(_QWORD *)(v25 + 16) + 12] = *((_DWORD *)v29 + 1);
      v34 = *(_DWORD *)v29;
      v29 += 2;
      *(_DWORD *)&v33[*(_QWORD *)(v25 + 16) + 8] = v34;
      --v30;
    }
    while ( v30 != 0 );
  }
  *a7 = v25;
  return 0;
}

// ==================== 0x14001072c: DestroyEventEntry ====================
void __fastcall DestroyEventEntry(__int64 a1)
{
  if ( a1 != 0 )
    ExFreePoolWithTag(*(PVOID *)(a1 + 16), 0);
}

// ==================== 0x140010754: EnableFlushTimer ====================
__int64 __fastcall EnableFlushTimer(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 != 0 )
  {
    v3[0] = 0;
    v3[1] = -1;
    return ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD *))ExSetTimer)(a1, -10000LL * a2, 0, v3);
  }
  return result;
}

// ==================== 0x1400107b0: FinishHash ====================
__int64 __fastcall FinishHash(_DWORD *a1)
{
  __int64 result; // rax

  result = 32769 * ((9 * *a1) ^ ((unsigned int)(9 * *a1) >> 11));
  *a1 = result;
  return result;
}

// ==================== 0x1400107cc: FlushLookUpTableBucket ====================
__int64 __fastcall FlushLookUpTableBucket(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r14
  KIRQL v6; // bp
  const EVENT_DESCRIPTOR *v7; // rsi
  const EVENT_DESCRIPTOR **p_Keyword; // rcx
  unsigned int v9; // edi
  const EVENT_DESCRIPTOR *v10; // rdx
  const EVENT_DESCRIPTOR *v11; // r8
  const EVENT_DESCRIPTOR **v12; // rax
  const EVENT_DESCRIPTOR *i; // rdx
  const EVENT_DESCRIPTOR *v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  if ( *(_QWORD *)(a1 + 8LL * a2) == 0 )
    return 0;
  v5 = a1 + 272;
  v6 = 0;
  ExAcquirePushLockExclusiveEx(a1 + 272, 0);
  if ( *(_BYTE *)(a1 + 373) == 0 )
    v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280));
  v7 = *(const EVENT_DESCRIPTOR **)(a1 + 8 * v2);
  p_Keyword = &v14;
  *(_QWORD *)(a1 + 8 * v2) = 0;
  v9 = 0;
  v14 = v7;
  if ( v7 != nullptr )
  {
    v10 = v7;
    do
    {
      v11 = *(const EVENT_DESCRIPTOR **)&v10[2].Id;
      v10[2].Id = 0u;
      v10[2].Version = 0u;
      v10[2].Channel = 0u;
      v10[2].Level = 0u;
      v10[2].Opcode = 0u;
      v10[2].Task = 0u;
      p_Keyword = (const EVENT_DESCRIPTOR **)&(*p_Keyword)[1].Keyword;
      v12 = p_Keyword;
      for ( i = *p_Keyword; i != nullptr; i = *(const EVENT_DESCRIPTOR **)&i[2].Id )
        v12 = (const EVENT_DESCRIPTOR **)&i[2];
      *v12 = v11;
      ++v9;
      v10 = *p_Keyword;
    }
    while ( *p_Keyword != nullptr );
  }
  *(_DWORD *)(a1 + 256) -= v9;
  if ( *(_BYTE *)(a1 + 373) == 0 )
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 280), v6);
  ExReleasePushLockExclusiveEx(v5, 0);
  FlushEventEntryList(*(_QWORD *)(*(_QWORD *)(a1 + 344) + 32LL), v7);
  return v9;
}

// ==================== 0x1400108e0: InsertEventEntryInLookUpTable ====================
__int64 __fastcall InsertEventEntryInLookUpTable(__int64 a1, __int128 *a2, unsigned __int8 a3, __int64 a4, char a5)
{
  __int64 v5; // rbx
  char v6; // r15
  signed __int64 v7; // rdi
  unsigned int v8; // ebp
  int v9; // r12d
  KIRQL v10; // al
  KIRQL CurrentIrql; // al
  volatile signed __int64 *i; // rsi
  unsigned int NewEventEntry; // eax
  __int64 v14; // rsi
  int v15; // ecx
  int v16; // eax
  unsigned int v17; // eax
  unsigned __int8 v18; // r10
  char v19; // r10
  unsigned int v20; // r11d
  volatile LONG *v21; // rcx
  __int64 v23[11]; // [rsp+40h] [rbp-58h] BYREF
  KIRQL OldIrql; // [rsp+A0h] [rbp+8h]

  v5 = *(_QWORD *)(a1 + 48);
  v6 = 0;
  v23[0] = 0;
  v7 = 0;
  v8 = 0;
  v9 = ComputeEventEntryHash(a5, a3, a4);
  OldIrql = KeGetCurrentIrql();
  if ( OldIrql >= 2u )
  {
    if ( *(_BYTE *)(v5 + 373) != 0 )
    {
      CurrentIrql = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, CurrentIrql, 1u, 0);
    }
    ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v5 + 280));
    goto LABEL_10;
  }
  if ( (unsigned int)KeIsExecutingDpc() != 0 )
  {
    if ( *(_BYTE *)(v5 + 373) != 0 )
    {
      v10 = KeGetCurrentIrql();
      KeBugCheckEx(0xD1u, v5 + 280, v10, 1u, 0);
    }
    ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v5 + 280));
LABEL_10:
    v6 = 1;
    goto LABEL_11;
  }
  ExAcquirePushLockSharedEx(v5 + 272, 0);
LABEL_11:
  for ( i = (volatile signed __int64 *)(v5 + 8LL * (v9 & 0x1F));
        ;
        i = (volatile signed __int64 *)((((__int64)v16 >> 63) & 0xFFFFFFFFFFFFFFF8uLL) + v14 + 32) )
  {
    if ( *i != 0 )
      goto LABEL_18;
    if ( *(_DWORD *)(v5 + 256) >= 0x400u )
    {
      ++*(_DWORD *)(v5 + 316);
      v8 = 0xC0000023;
      goto LABEL_34;
    }
    if ( v7 == 0 )
    {
      NewEventEntry = CreateNewEventEntry(*(_BYTE *)(v5 + 373), a2, a3, a4, a5, v9, v23);
      v7 = v23[0];
      v8 = NewEventEntry;
      if ( v23[0] == 0 )
      {
        if ( NewEventEntry == -1073741801 )
          ++*(_DWORD *)(v5 + 320);
        else
          ++*(_DWORD *)(v5 + 324);
        goto LABEL_34;
      }
    }
    if ( _InterlockedCompareExchange64(i, v7, 0) == 0 )
      break;
    v7 = v23[0];
LABEL_18:
    v14 = *i;
    v15 = *(_DWORD *)(v14 + 40);
    if ( v9 == v15 )
      v16 = CompareEventEntry(a3, a4, v14);
    else
      v16 = v9 - v15;
    if ( v16 == 0 )
    {
      if ( v14 != 0 )
      {
        v18 = 2;
        if ( a5 != 0 )
        {
          do
          {
            AggregateField(
              *(volatile signed __int64 **)(*(_QWORD *)(v14 + 16) + 16LL * v18),
              **(_QWORD **)(a4 + 16LL * v18),
              *(unsigned __int8 *)(*(_QWORD *)(v14 + 16) + 16LL * v18 + 13));
            v18 = v19 + 1;
          }
          while ( v18 < v20 );
        }
      }
      goto LABEL_34;
    }
  }
  v23[0] = 0;
  if ( _InterlockedIncrement((volatile signed __int32 *)(v5 + 256)) == 1 )
    EnableFlushTimer(*(_QWORD *)(v5 + 360), *(_DWORD *)(v5 + 368));
  v17 = *(_DWORD *)(v5 + 256);
  v7 = v23[0];
  if ( *(_DWORD *)(v5 + 304) < v17 )
    *(_DWORD *)(v5 + 304) = v17;
LABEL_34:
  if ( v6 != 0 )
  {
    v21 = (volatile LONG *)(v5 + 280);
    if ( OldIrql >= 2u )
      ExReleaseSpinLockSharedFromDpcLevel(v21);
    else
      ExReleaseSpinLockShared(v21, OldIrql);
  }
  else
  {
    ExReleasePushLockSharedEx(v5 + 272, 0);
  }
  if ( v7 != 0 )
    DestroyEventEntry(v7);
  return v8;
}

// ==================== 0x140010be8: RunningHash ====================
__int64 __fastcall RunningHash(_DWORD *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned __int64 i; // r10
  int v4; // eax
  __int64 result; // rax

  for ( i = 0; i < a3; *a1 = result )
  {
    v4 = *(unsigned __int8 *)(i + a2);
    ++i;
    result = (1025 * (*a1 + v4)) ^ ((unsigned int)(1025 * (*a1 + v4)) >> 6);
  }
  return result;
}

// ==================== 0x140010e86: strcmp_0 ====================
// attributes: thunk
int __cdecl strcmp_0(const char *Str1, const char *Str2)
{
  return strcmp(Str1, Str2);
}

// ==================== 0x140010ea0: __cpu_features_init ====================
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

// ==================== 0x140011010: _guard_xfg_dispatch_icall_nop ====================
// attributes: thunk
__int64 __fastcall guard_xfg_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}

// ==================== 0x140011060: memcmp ====================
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

// ==================== 0x140011180: memmove ====================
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

// ==================== 0x140011480: memset ====================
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

// ==================== 0x1400115c0: __memset_repmovs ====================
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

// ==================== 0x140011640: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}

// ==================== 0x1400116c0: __memset_spec_ermsb ====================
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

// ==================== 0x140011800: __memset_spec_ermsb_repmovsb ====================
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

// ==================== 0x140011880: __memset_spec_plain ====================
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

// ==================== 0x140012020: memset$thunk$772440563353939046 ====================
// attributes: thunk
void *__cdecl memset$thunk$772440563353939046(void *a1, int Val, size_t Size)
{
  return memset(a1, Val, Size);
}

// ==================== 0x140024008: VspGetRegistryUINT32(_UNICODE_STRING const *,ushort const *,uint *) ====================
char __fastcall VspGetRegistryUINT32(_UNICODE_STRING *a1, wchar_t *a2, unsigned int *a3)
{
  char v3; // bl
  wchar_t *v6; // rax
  __int64 i; // rdx
  ULONG ResultLength; // [rsp+30h] [rbp-29h] BYREF
  void *KeyHandle; // [rsp+38h] [rbp-21h] BYREF
  struct _UNICODE_STRING ValueName; // [rsp+40h] [rbp-19h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-9h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+80h] [rbp+27h] BYREF
  int v14; // [rsp+84h] [rbp+2Bh]
  int v15; // [rsp+88h] [rbp+2Fh]
  unsigned int v16; // [rsp+8Ch] [rbp+33h]

  v3 = 1;
  KeyHandle = nullptr;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  ValueName = 0;
  if ( a2 != nullptr )
  {
    v6 = a2;
    for ( i = 0x7FFF; i != 0; --i )
    {
      if ( *v6 == 0 )
        break;
      ++v6;
    }
    if ( i == 0 )
      return 0;
    ValueName.Buffer = a2;
    ValueName.Length = 2 * (0x7FFF - i);
    ValueName.MaximumLength = ValueName.Length + 2;
  }
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = a1;
  *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
  if ( ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes) < 0 )
    return 0;
  if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
    && v14 == 4
    && v15 == 4 )
  {
    *a3 = v16;
  }
  else
  {
    v3 = 0;
  }
  ZwClose(KeyHandle);
  return v3;
}

// ==================== 0x140024170: VspDeviceGetAdapterFromHandle(void *,_FILE_OBJECT * *,_VADAPTER_OBJECT * *) ====================
__int64 __fastcall VspDeviceGetAdapterFromHandle(void *a1, _FILE_OBJECT **a2, struct _EX_RUNDOWN_REF **a3)
{
  NTSTATUS v5; // eax
  _VSP_OBJECT_TYPE v6; // edx
  _FILE_OBJECT *v7; // rcx
  int v8; // ebx
  DRIVER_CONTROL *DeviceObject; // rax
  struct _VADAPTER_OBJECT *v10; // rax
  _FILE_OBJECT *v12; // [rsp+48h] [rbp+10h] BYREF

  *a3 = nullptr;
  *a2 = nullptr;
  v12 = nullptr;
  v5 = ObReferenceObjectByHandle(a1, 1u, (POBJECT_TYPE)IoFileObjectType, 1, (PVOID *)&v12, nullptr);
  v7 = v12;
  v8 = v5;
  *a2 = v12;
  if ( v5 < 0 )
    goto LABEL_9;
  DeviceObject = (DRIVER_CONTROL *)v7->DeviceObject;
  if ( DeviceObject == nullptr || DeviceObject != WPP_MAIN_CB.Queue.Wcb.DeviceRoutine )
  {
    v8 = -1073741811;
LABEL_9:
    if ( *a3 != nullptr )
    {
      VspObjectReleaseRundown(*a3);
      *a3 = nullptr;
    }
    if ( *a2 != nullptr )
    {
      ObfDereferenceObject(*a2);
      *a2 = nullptr;
    }
    return (unsigned int)v8;
  }
  v10 = (struct _VADAPTER_OBJECT *)VspObjectAcquireRundownFromFileObject(v7, v6);
  *a3 = (struct _EX_RUNDOWN_REF *)v10;
  if ( v10 == nullptr )
    v8 = -1073741811;
  if ( v8 < 0 )
    goto LABEL_9;
  return (unsigned int)v8;
}

// ==================== 0x140024240: VspAdapterIoControl(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterIoControl(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  char v3; // si
  int v4; // r9d
  ULONG_PTR v7; // rdx
  unsigned int LowPart; // r8d
  __int64 result; // rax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  unsigned int v15; // r8d
  int v16; // r8d
  int v17; // r8d
  int v18; // r8d
  int v19; // r8d
  int v20; // r8d
  int v21; // r8d
  unsigned int v22; // r8d
  int v23; // r8d
  int v24; // r8d
  int v25; // r8d
  int v26; // r8d
  int v27; // r8d
  int v28; // r8d

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  v4 = 2392068;
  v7 = 4;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( LowPart != 2392068 )
  {
    if ( !VspObjectInitialized(a1) )
      return 3221225860LL;
    if ( LowPart > 0x24801C )
    {
      if ( LowPart != 2392096 )
      {
        v13 = LowPart - 2392096 - v7;
        if ( v13 != 0 )
        {
          v14 = v13 - v7;
          if ( v14 != 0 && v14 != 16 )
            goto LABEL_19;
        }
      }
    }
    else if ( LowPart != 2392092 && LowPart != v4 )
    {
      v10 = LowPart - v4 - v7;
      if ( v10 != 0 )
      {
        v11 = v10 - v7;
        if ( v11 != 0 )
        {
          v12 = v11 - 8;
          if ( v12 != 0 && v12 != (_DWORD)v7 )
          {
LABEL_21:
            v15 = LowPart - v4;
            if ( v15 == 0 )
            {
              result = VspAdapterStart(a1, a2);
              goto LABEL_62;
            }
            v16 = v15 - v7;
            if ( v16 == 0 )
            {
              result = VspAdapterPause(a1);
              goto LABEL_62;
            }
            v17 = v16 - v7;
            if ( v17 == 0 )
            {
              result = VspAdapterResume(a1);
              goto LABEL_62;
            }
            v18 = v17 - 8;
            if ( v18 == 0 )
            {
              result = VspAdapterBeginSave(a1, a2);
              goto LABEL_62;
            }
            v19 = v18 - v7;
            if ( v19 == 0 )
            {
              result = VspAdapterGetSaveStateData(a1, a2);
              goto LABEL_62;
            }
            v20 = v19 - v7;
            if ( v20 == 0 )
            {
              result = VspAdapterEndSave(a1, (_IRP *)v7);
              goto LABEL_62;
            }
            v21 = v20 - v7;
            if ( v21 == 0 )
            {
              result = VspAdapterBeginRestore(a1, a2);
              goto LABEL_62;
            }
            if ( v21 == (_DWORD)v7 )
            {
              result = VspAdapterRestoreSaveStateData(a1, a2);
              goto LABEL_62;
            }
            goto LABEL_48;
          }
        }
      }
    }
  }
  if ( _interlockedbittestandset((volatile signed __int32 *)a1 + 36, 0) )
    return 2147483665LL;
  v3 = 1;
LABEL_19:
  if ( LowPart <= 0x248028 )
  {
    if ( LowPart == 2392104 )
    {
      result = 0;
      if ( *((_DWORD *)a1 + 37) == (_DWORD)v7 )
        *((_DWORD *)a1 + 37) = 1;
      else
        result = 3221225860LL;
      goto LABEL_62;
    }
    goto LABEL_21;
  }
  v22 = LowPart - 2392108;
  if ( v22 == 0 )
  {
    if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= (unsigned int)v7 )
    {
      *(_DWORD *)a2->AssociatedIrp.MasterIrp = *((_DWORD *)a1 + 51);
      result = 0;
      a2->IoStatus.Information = v7;
    }
    else
    {
      result = 3221225507LL;
    }
    goto LABEL_62;
  }
  v23 = v22 - v7;
  if ( v23 != 0 )
  {
    v24 = v23 - v7;
    if ( v24 != 0 )
    {
      v25 = v24 - v7;
      if ( v25 != 0 )
      {
        v26 = v25 - 146;
        if ( v26 != 0 )
        {
          v27 = v26 - 2;
          if ( v27 != 0 )
          {
            v28 = v27 - v7;
            if ( v28 == 0 )
            {
              if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 0xC )
              {
                result = VspAdapterSetStorageSettingsInternal(
                           a1,
                           (struct _ADAPTER_STORAGE_SETTINGS *)a2->AssociatedIrp.MasterIrp,
                           1);
                if ( (int)result >= 0 )
                  a2->IoStatus.Information = 0;
              }
              else
              {
                result = 3221225485LL;
              }
              goto LABEL_62;
            }
            if ( v28 != (_DWORD)v7 )
            {
LABEL_48:
              result = 3221225488LL;
              goto LABEL_62;
            }
            result = VspAdapterGetStorageSettings(a1, a2);
          }
          else
          {
            result = VspAdapterTestProcessBatchedIo(a1);
          }
        }
        else
        {
          result = VspAdapterScsiTest(a1, a2);
        }
      }
      else
      {
        result = VspAdapterReset(a1);
      }
    }
    else
    {
      result = VspAdapterGetInternalStats(a1, a2);
    }
  }
  else
  {
    result = VspAdapterSetMaxQueueDepth(a1, a2);
  }
LABEL_62:
  if ( v3 != 0 )
    _interlockedbittestandreset((volatile signed __int32 *)a1 + 36, 0);
  return result;
}

// ==================== 0x140024490: IoPerfEntityDisable ====================
void __fastcall IoPerfEntityDisable(struct _IO_PERF_ENTITY_DATA *a1)
{
  ExEnterCriticalRegionAndAcquireResourceExclusive(&Resource);
  IoPerfPcwRemoveEntityFromCache(a1);
  *(_BYTE *)a1 = 0;
  ExReleaseResourceAndLeaveCriticalRegion(&Resource);
}

// ==================== 0x1400244d8: IoPerfPcwRemoveEntityFromCache(_IO_PERF_ENTITY_DATA *) ====================
void __fastcall IoPerfPcwRemoveEntityFromCache(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 160) != 0 && byte_14001E262 == 0 )
  {
    v1 = *((_DWORD *)a1 + 29) / (unsigned int)(unsigned __int16)dword_14001E218;
    if ( Src != nullptr && (unsigned int)v1 < dword_14001E300 )
      *((_QWORD *)Src + v1) = 0;
  }
}

// ==================== 0x140024520: ParserSystemFindParserContextLocked(_GUID const *) ====================
struct _LOADED_PARSER_CONTEXT *__fastcall ParserSystemFindParserContextLocked(const _GUID *a1)
{
  struct _LOADED_PARSER_CONTEXT *i; // rdx
  __int64 v2; // r8

  for ( i = ParserList; i != (struct _LOADED_PARSER_CONTEXT *)&ParserList; i = *(struct _LOADED_PARSER_CONTEXT **)i )
  {
    v2 = *((_QWORD *)i + 2) - *(_QWORD *)&a1->Data1;
    if ( v2 == 0 )
      v2 = *((_QWORD *)i + 3) - *(_QWORD *)a1->Data4;
    if ( v2 == 0 )
      return i;
  }
  return nullptr;
}

// ==================== 0x140024560: VspAdapterBeginRestore(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterBeginRestore(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 result; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  StorVspTrace((__int64)"VspAdapterBeginRestore", 0x6A9u, 4u, 2u, "Prepare for restore.");
  if ( *((_DWORD *)a1 + 37) != 1 )
    return 3221225860LL;
  *((_DWORD *)a1 + 37) = 4;
  result = VspBeginRestore(a1, a2->AssociatedIrp.MasterIrp, CurrentStackLocation->Parameters.Create.Options);
  if ( (int)result >= 0 )
    return 0;
  return result;
}

// ==================== 0x1400245ec: VspAdapterBeginSave(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterBeginSave(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  struct _IRP *MasterIrp; // rbp
  __int64 result; // rax

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  StorVspTrace((__int64)"VspAdapterBeginSave", 0x5F1u, 4u, 2u, "Beginning save.");
  if ( CurrentStackLocation->Parameters.Read.Length < 0x1C )
    return 3221225485LL;
  if ( *((_DWORD *)a1 + 37) != 1 )
    return 3221225860LL;
  *((_DWORD *)a1 + 37) = 3;
  result = VspBeginSave(a1, (struct _SAVED_STATE_INFO_EXT *)MasterIrp);
  if ( (int)result >= 0 )
  {
    a2->IoStatus.Information = 28;
    return 0;
  }
  return result;
}

// ==================== 0x140024694: VspAdapterCreate(_FILE_OBJECT *) ====================
__int64 __fastcall VspAdapterCreate(_FILE_OBJECT *a1)
{
  __int64 Pool2; // rbx
  int v3; // edi
  const struct _tlgProvider_t *v4; // rcx
  struct _DEVICE_OBJECT *DeviceRoutine; // rcx
  PIO_WORKITEM WorkItem; // rax
  const struct _tlgProvider_t *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  char v10; // [rsp+50h] [rbp-9h] BYREF
  char v11; // [rsp+51h] [rbp-8h] BYREF
  _BYTE v12[6]; // [rsp+52h] [rbp-7h] BYREF
  __int64 v13; // [rsp+58h] [rbp-1h] BYREF
  __int64 v14; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v16; // [rsp+70h] [rbp+17h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+1Fh] BYREF
  _GUID *v18; // [rsp+88h] [rbp+2Fh]

  v18 = nullptr;
  ActivityId = 0;
  Pool2 = ExAllocatePool2(64, 2328, 1635013462);
  if ( Pool2 != 0 )
  {
    EtwActivityIdControl(3u, &ActivityId);
    v18 = nullptr;
    if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v10 = *(_BYTE *)(Pool2 + 91);
      v11 = *(_BYTE *)(Pool2 + 90);
      v12[0] = *(_BYTE *)(Pool2 + 89);
      v14 = Pool2 + 908;
      v15 = Pool2 + 1420;
      v13 = Pool2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v4,
        &unk_14001845D,
        &ActivityId,
        nullptr,
        (const struct _tlgWrapSz<unsigned short> *)&v15,
        (const struct _tlgWrapSz<unsigned short> *)&v14,
        (const struct _tlgWrapperByVal<8> *)&v13,
        (const struct _tlgWrapperByVal<1> *)v12,
        (const struct _tlgWrapperByVal<1> *)&v11,
        (const struct _tlgWrapperByVal<1> *)&v10);
    }
    VspObjectInitializeHeader((struct _EX_RUNDOWN_REF *)Pool2, (enum _VSP_OBJECT_TYPE)2);
    *(_QWORD *)(Pool2 + 32) = Pool2 + 24;
    *(_QWORD *)(Pool2 + 24) = Pool2 + 24;
    *(_QWORD *)(Pool2 + 232) = 0;
    *(_DWORD *)(Pool2 + 40) = *((_DWORD *)&WPP_MAIN_CB.Queue.Wcb.1 + 5);
    *(_DWORD *)(Pool2 + 44) = 2359344;
    *(_QWORD *)(Pool2 + 224) = a1;
    *(_QWORD *)(Pool2 + 240) = 0;
    *(_QWORD *)(Pool2 + 248) = 0;
    *(_QWORD *)(Pool2 + 264) = Pool2 + 256;
    *(_QWORD *)(Pool2 + 256) = Pool2 + 256;
    *(_QWORD *)(Pool2 + 288) = 0;
    *(_DWORD *)(Pool2 + 280) = 1;
    KeInitializeEvent((PRKEVENT)(Pool2 + 360), SynchronizationEvent, 1u);
    *(_QWORD *)(Pool2 + 184) = 0;
    *(_QWORD *)(Pool2 + 176) = Pool2 + 168;
    *(_QWORD *)(Pool2 + 168) = Pool2 + 168;
    KeInitializeTimerEx((PKTIMER)(Pool2 + 1944), NotificationTimer);
    KeInitializeDpc((PRKDPC)(Pool2 + 2008), (PKDEFERRED_ROUTINE)VspAdapterQoSIdleDeviceDetectionDpc, (PVOID)Pool2);
    DeviceRoutine = (struct _DEVICE_OBJECT *)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine;
    *(_DWORD *)(Pool2 + 196) = 0;
    *(_DWORD *)(Pool2 + 204) = 0;
    WorkItem = IoAllocateWorkItem(DeviceRoutine);
    *(_QWORD *)(Pool2 + 2072) = WorkItem;
    if ( WorkItem != nullptr )
    {
      v3 = 0;
      *(_DWORD *)(Pool2 + 2304) = WPP_MAIN_CB.Queue.Wcb.DeviceContext;
      *(_DWORD *)(Pool2 + 2312) = WPP_MAIN_CB.Queue.Wcb.WaitQueueEntry.SortKey;
      *(_DWORD *)(Pool2 + 2316) = VspMonitoredNotificationLatency;
      *(_DWORD *)(Pool2 + 2308) = HIDWORD(WPP_MAIN_CB.Queue.Wcb.DeviceContext);
      *(_DWORD *)(Pool2 + 2320) = WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc;
      a1->FsContext = (PVOID)Pool2;
    }
    else
    {
      v3 = -1073741670;
      if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
      {
        LODWORD(v13) = -1073741670;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          v7,
          &unk_14001826E,
          &ActivityId,
          v18,
          (const struct _tlgWrapperByVal<4> *)&v13);
      }
    }
    if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v14 = Pool2 + 908;
      LODWORD(v13) = v3;
      v16 = Pool2 + 1420;
      v15 = Pool2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v8,
        &unk_140018570,
        &ActivityId,
        v18,
        (const struct _tlgWrapSz<unsigned short> *)&v16,
        (const struct _tlgWrapSz<unsigned short> *)&v14,
        (const struct _tlgWrapperByVal<8> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v13);
    }
    if ( v3 < 0 )
    {
      VspAdapterCleanup((struct _VADAPTER_OBJECT *)Pool2);
      VspAdapterDelete((PVOID)Pool2);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v3;
}

// ==================== 0x1400249dc: VspAdapterDelete(_VADAPTER_OBJECT *) ====================
void __fastcall VspAdapterDelete(char *P)
{
  const struct _tlgProvider_t *v2; // rcx
  char *v3; // rax
  char *v4; // rcx
  char **v5; // rdx
  struct _IO_WORKITEM *v6; // rcx
  const struct _tlgProvider_t *v7; // rcx
  char v8; // [rsp+50h] [rbp+7h] BYREF
  char v9; // [rsp+51h] [rbp+8h] BYREF
  char v10[6]; // [rsp+52h] [rbp+9h] BYREF
  char *v11; // [rsp+58h] [rbp+Fh] BYREF
  char *v12; // [rsp+60h] [rbp+17h] BYREF
  char *v13; // [rsp+68h] [rbp+1Fh] BYREF
  char *v14; // [rsp+70h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+2Fh] BYREF
  _GUID *v16; // [rsp+88h] [rbp+3Fh]

  v16 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v16 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v8 = P[91];
    v9 = P[90];
    v10[0] = P[89];
    v12 = P + 908;
    v13 = P + 1420;
    v11 = P;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_1400184B9,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<1> *)v10,
      (const struct _tlgWrapperByVal<1> *)&v9,
      (const struct _tlgWrapperByVal<1> *)&v8);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  v3 = P + 24;
  v4 = *((char **)P + 3);
  if ( v4 != P + 24 )
  {
    --HIDWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc);
    if ( *((char **)v4 + 1) != v3 || *(v5 = *((char ***)P + 4)) != v3 )
      __fastfail(3u);
    *v5 = v4;
    *((_QWORD *)v4 + 1) = v5;
    *((_QWORD *)P + 4) = P + 24;
    *(_QWORD *)v3 = v3;
  }
  ExReleasePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
  KeLeaveCriticalRegion();
  RtlFreeUnicodeString((PUNICODE_STRING)P + 24);
  VspCleanupReservedPacket((struct _VSTOR_RESERVED_PACKET *)(P + 2080));
  VspCleanupReservedPacket((struct _VSTOR_RESERVED_PACKET *)(P + 2192));
  v6 = *((struct _IO_WORKITEM **)P + 259);
  if ( v6 != nullptr )
    IoFreeWorkItem(v6);
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v11) = 0;
    v12 = P + 908;
    v13 = P;
    v14 = P + 1420;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v7,
      &unk_140018220,
      &ActivityId,
      v16,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v11);
  }
  ExFreePoolWithTag(P, 0x61745356u);
}

// ==================== 0x140024c2c: VspAdapterDissociateDevice(_VADAPTER_OBJECT *,_VDEVICE_OBJECT *) ====================
__int64 __fastcall VspAdapterDissociateDevice(struct _VADAPTER_OBJECT *a1, struct _VDEVICE_OBJECT *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  char v10; // [rsp+50h] [rbp+7h] BYREF
  char v11; // [rsp+51h] [rbp+8h] BYREF
  _BYTE v12[6]; // [rsp+52h] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v13; // [rsp+58h] [rbp+Fh] BYREF
  char *v14; // [rsp+60h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v15; // [rsp+68h] [rbp+1Fh] BYREF
  char *v16; // [rsp+70h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+2Fh] BYREF
  _GUID *v18; // [rsp+88h] [rbp+3Fh]

  v18 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v18 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v10 = *((_BYTE *)a1 + 91);
    v11 = *((_BYTE *)a1 + 90);
    v12[0] = *((_BYTE *)a1 + 89);
    v14 = (char *)a1 + 908;
    v15 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v13 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v4,
      &unk_140018111,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapperByVal<1> *)v12,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByVal<1> *)&v10);
  }
  if ( *((struct _VADAPTER_OBJECT **)a2 + 22) != a1 )
    return 3221225485LL;
  RtlRbRemoveNode((char *)a1 + 240, (char *)a2 + 56);
  v6 = (_QWORD *)((char *)a2 + 24);
  v7 = *((_QWORD *)a2 + 3);
  if ( *(struct _VDEVICE_OBJECT **)(v7 + 8) != (struct _VDEVICE_OBJECT *)((char *)a2 + 24)
    || (_QWORD *)*(v8 = *((_QWORD **)a2 + 4)) != v6 )
  {
    __fastfail(3u);
  }
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *((_QWORD *)a2 + 4) = (char *)a2 + 24;
  *v6 = v6;
  --*((_DWORD *)a1 + 68);
  *((_QWORD *)a2 + 22) = 0;
  *((_DWORD *)a2 + 20) = -1;
  VspAdapterUnlinkDeviceNotificationPacket((KSPIN_LOCK *)a1, (struct _VDEVICE_OBJECT *)((char *)a2 + 1840));
  if ( *((_QWORD *)a2 + 181) != 0 || *((_QWORD *)a2 + 183) != 0 )
    _InterlockedDecrement((volatile signed __int32 *)a1 + 484);
  if ( *((_DWORD *)a2 + 354) == 1 )
    _InterlockedDecrement((volatile signed __int32 *)a1 + 485);
  if ( *((_QWORD *)a1 + 19) != 0 )
    VspSetChannelQuota(a1, 0);
  if ( *((_DWORD *)a1 + 34) != 2 && *((_BYTE *)a1 + 201) != 0 )
    *((_BYTE *)a1 + 208) = 1;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v13) = 0;
    v14 = (char *)a1 + 908;
    v15 = a1;
    v16 = (char *)a1 + 1420;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v9,
      &unk_14001870B,
      &ActivityId,
      v18,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapperByVal<8> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
  return 0;
}

// ==================== 0x140024e8c: VspAdapterEndSave(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterEndSave(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  StorVspTrace((__int64)"VspAdapterEndSave", 0x674u, 4u, 2u, "Ending save.");
  if ( *((_DWORD *)a1 + 37) != 3 )
    return 3221225860LL;
  VspEndSave(a1);
  *((_DWORD *)a1 + 37) = 1;
  return 0;
}

// ==================== 0x140024ef0: VspAdapterGetInternalStats(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterGetInternalStats(struct _EX_RUNDOWN_REF *a1, _IRP *a2)
{
  struct _IRP *MasterIrp; // r14
  ULONG Length; // ebx
  unsigned int v6; // ebx
  unsigned int v7; // r12d
  unsigned int i; // ebp
  _QWORD v10[38]; // [rsp+20h] [rbp-168h] BYREF

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Length = a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length;
  memset(v10, 0, sizeof(v10));
  if ( Length >= 4 )
  {
    v6 = 0;
    MasterIrp->Type = 0;
    MasterIrp->Size = 0u;
    if ( a1[19].Count != 0 && VspObjectAcquireRundown(a1, 1) != 0 )
    {
      ExAcquirePushLockSharedEx(&a1[29], 0);
      VmbChannelGetStatistics(a1[19].Count, v10);
      v7 = 0;
      for ( i = v10[14]; v7 < LOWORD(a1[113].Count); ++v7 )
      {
        VmbChannelGetStatistics(*(_QWORD *)(a1[v7 + 50].Count + 8), v10);
        if ( v10[14] > (unsigned __int64)i )
          i = v10[14];
      }
      ExReleasePushLockSharedEx(&a1[29], 0);
      VspObjectReleaseRundown(a1);
      *(_DWORD *)&MasterIrp->Type = i;
    }
    a2->IoStatus.Information = 4;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v6;
}

// ==================== 0x140025054: VspAdapterGetSaveStateData(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterGetSaveStateData(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 result; // rax
  __int64 v6; // rcx
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+48h] [rbp+10h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v7 = 0;
  StorVspTrace((__int64)"VspAdapterGetSaveStateData", 0x63Au, 4u, 2u, "Saving state.");
  if ( *((_DWORD *)a1 + 37) != 3 )
    return 3221225860LL;
  v8 = 0;
  v6 = *((_QWORD *)a1 + 19);
  if ( v6 == 0 )
    return 3221225659LL;
  result = VmbChannelSaveContinue(
             v6,
             a2->AssociatedIrp.MasterIrp,
             CurrentStackLocation->Parameters.Read.Length,
             &v7,
             &v8);
  if ( (result & 0xC0000000) != 0xC0000000 )
    a2->IoStatus.Information = v7;
  return result;
}

// ==================== 0x140025114: VspAdapterGetStorageSettings(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterGetStorageSettings(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  unsigned int v2; // r8d
  int v5; // ecx
  struct _IRP *MasterIrp; // rdx

  v2 = 0;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= 0xC )
  {
    v5 = *((_DWORD *)a1 + 576);
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( v5 == 2 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) = 3;
    }
    else if ( v5 == 4 )
    {
      *(_DWORD *)(&MasterIrp->Size + 1) = 2;
    }
    else
    {
      *(_DWORD *)(&MasterIrp->Size + 1) = v5 == 8;
    }
    *(_DWORD *)&MasterIrp->Type = *((_DWORD *)a1 + 578);
    LOBYTE(MasterIrp->MdlAddress) = *((_DWORD *)a1 + 579) == 0;
    a2->IoStatus.Information = 12;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v2;
}

// ==================== 0x140025190: VspAdapterPause(_VADAPTER_OBJECT *) ====================
__int64 __fastcall VspAdapterPause(struct _VADAPTER_OBJECT *a1)
{
  const struct _tlgProvider_t *v2; // rcx
  unsigned int v3; // edi
  const struct _tlgProvider_t *v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  char v7; // [rsp+58h] [rbp+7h] BYREF
  char v8; // [rsp+59h] [rbp+8h] BYREF
  _BYTE v9[6]; // [rsp+5Ah] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v10; // [rsp+60h] [rbp+Fh] BYREF
  char *v11; // [rsp+68h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v12; // [rsp+70h] [rbp+1Fh] BYREF
  char *v13; // [rsp+78h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp+2Fh] BYREF
  _GUID *v15; // [rsp+90h] [rbp+3Fh]

  v15 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v15 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v7 = *((_BYTE *)a1 + 91);
    v8 = *((_BYTE *)a1 + 90);
    v9[0] = *((_BYTE *)a1 + 89);
    v11 = (char *)a1 + 908;
    v12 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v10 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_140018296,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapperByVal<1> *)v9,
      (const struct _tlgWrapperByVal<1> *)&v8,
      (const struct _tlgWrapperByVal<1> *)&v7);
  }
  StorVspTrace((__int64)"VspAdapterPause", 0x4D5u, 4u, 2u, "Pausing.");
  if ( *((_DWORD *)a1 + 37) == 2 )
  {
    VspPauseChannelProcessing(a1, &ActivityId);
    v3 = 0;
    *((_DWORD *)a1 + 37) = 1;
  }
  else
  {
    v3 = 0xC0000184;
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v10) = -1073741436;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v4,
        &unk_14001826E,
        &ActivityId,
        v15,
        (const struct _tlgWrapperByVal<4> *)&v10);
    }
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v11 = (char *)a1 + 908;
    LODWORD(v10) = v3;
    v13 = (char *)a1 + 1420;
    v12 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v5,
      &unk_14001860C,
      &ActivityId,
      v15,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
  return v3;
}

// ==================== 0x1400253b0: VspAdapterQoSIdleDeviceDetectionRoutine(_DEVICE_OBJECT *,void *) ====================
void __fastcall VspAdapterQoSIdleDeviceDetectionRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  char *i; // rsi

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(Context + 232, 0);
  for ( i = *((char **)Context + 32); i != Context + 256; i = *(char **)i )
  {
    ExAcquirePushLockExclusiveEx(i + 272, 0);
    if ( *((_DWORD *)i + 348) == 1 )
    {
      VspUpdateDeviceQoSMetrics((struct _VDEVICE_OBJECT *)(i - 24));
      if ( *((_QWORD *)i + 192) == 0 )
        VspDeviceUpdateAndNotifyQoSStatus((struct _VDEVICE_OBJECT *)(i - 24), (enum _STORAGE_QOS_LOGICAL_FLOW_STATUS)0);
    }
    ExReleasePushLockExclusiveEx(i + 272, 0);
  }
  ExReleasePushLockSharedEx(Context + 232, 0);
  KeLeaveCriticalRegion();
  _interlockedbittestandreset((volatile signed __int32 *)Context + 483, 1u);
  if ( *((_DWORD *)Context + 485) != 0 )
    VspAdapterActivateQoSIdleDeviceDetectionTimer((struct _VADAPTER_OBJECT *)Context);
  VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)Context);
}

// ==================== 0x1400254b0: VspAdapterReset(_VADAPTER_OBJECT *) ====================
__int64 __fastcall VspAdapterReset(struct _VADAPTER_OBJECT *a1)
{
  const struct _tlgProvider_t *v2; // rcx
  unsigned int v3; // edi
  const struct _tlgProvider_t *v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  char v7; // [rsp+58h] [rbp+7h] BYREF
  char v8; // [rsp+59h] [rbp+8h] BYREF
  _BYTE v9[6]; // [rsp+5Ah] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v10; // [rsp+60h] [rbp+Fh] BYREF
  char *v11; // [rsp+68h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v12; // [rsp+70h] [rbp+1Fh] BYREF
  char *v13; // [rsp+78h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp+2Fh] BYREF
  _GUID *v15; // [rsp+90h] [rbp+3Fh]

  v15 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v15 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v7 = *((_BYTE *)a1 + 91);
    v8 = *((_BYTE *)a1 + 90);
    v9[0] = *((_BYTE *)a1 + 89);
    v11 = (char *)a1 + 908;
    v12 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v10 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_1400186B0,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapperByVal<1> *)v9,
      (const struct _tlgWrapperByVal<1> *)&v8,
      (const struct _tlgWrapperByVal<1> *)&v7);
  }
  StorVspTrace((__int64)"VspAdapterReset", 0x54Eu, 4u, 2u, "Resetting.");
  if ( *((_DWORD *)a1 + 37) == 1 )
  {
    VspResetChannel(a1);
    v3 = 0;
  }
  else
  {
    v3 = 0xC0000184;
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v10) = -1073741436;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v4,
        &unk_14001826E,
        &ActivityId,
        v15,
        (const struct _tlgWrapperByVal<4> *)&v10);
    }
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v11 = (char *)a1 + 908;
    LODWORD(v10) = v3;
    v13 = (char *)a1 + 1420;
    v12 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v5,
      &unk_1400181D3,
      &ActivityId,
      v15,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
  return v3;
}

// ==================== 0x1400256bc: VspAdapterRestoreSaveStateData(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterRestoreSaveStateData(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  __int64 v6; // rcx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  StorVspTrace((__int64)"VspAdapterRestoreSaveStateData", 0x6E4u, 4u, 2u, "Restoring state.");
  if ( *((_DWORD *)a1 + 37) != 4 )
    return 3221225860LL;
  v6 = *((_QWORD *)a1 + 19);
  if ( v6 != 0 )
    return VmbChannelRestoreFromBuffer(v6, a2->AssociatedIrp.MasterIrp, CurrentStackLocation->Parameters.Create.Options);
  else
    return 3221225659LL;
}

// ==================== 0x140025750: VspAdapterResume(_VADAPTER_OBJECT *) ====================
__int64 __fastcall VspAdapterResume(struct _VADAPTER_OBJECT *a1)
{
  const struct _tlgProvider_t *v2; // rcx
  int v3; // eax
  unsigned int v4; // edi
  const struct _tlgProvider_t *v5; // rcx
  const struct _tlgProvider_t *v7; // rcx
  char v8; // [rsp+58h] [rbp+7h] BYREF
  char v9; // [rsp+59h] [rbp+8h] BYREF
  _BYTE v10[6]; // [rsp+5Ah] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v11; // [rsp+60h] [rbp+Fh] BYREF
  char *v12; // [rsp+68h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v13; // [rsp+70h] [rbp+1Fh] BYREF
  char *v14; // [rsp+78h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp+2Fh] BYREF
  _GUID *v16; // [rsp+90h] [rbp+3Fh]

  v16 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v16 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v8 = *((_BYTE *)a1 + 91);
    v9 = *((_BYTE *)a1 + 90);
    v10[0] = *((_BYTE *)a1 + 89);
    v12 = (char *)a1 + 908;
    v13 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v11 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_140018177,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<1> *)v10,
      (const struct _tlgWrapperByVal<1> *)&v9,
      (const struct _tlgWrapperByVal<1> *)&v8);
  }
  StorVspTrace((__int64)"VspAdapterResume", 0x50Du, 4u, 2u, "Resuming.");
  v3 = *((_DWORD *)a1 + 37);
  if ( v3 == 3 )
  {
    VspEndSave(a1);
LABEL_6:
    *((_DWORD *)a1 + 37) = 2;
    VspResumeChannelProcessing(a1);
    v4 = 0;
    goto LABEL_7;
  }
  if ( v3 == 1 )
    goto LABEL_6;
  v4 = 0xC0000184;
  if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v11) = -1073741436;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      &unk_14001826E,
      &ActivityId,
      v16,
      (const struct _tlgWrapperByVal<4> *)&v11);
  }
LABEL_7:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v12 = (char *)a1 + 908;
    LODWORD(v11) = v4;
    v14 = (char *)a1 + 1420;
    v13 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v5,
      &unk_1400185BE,
      &ActivityId,
      v16,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v11);
  }
  return v4;
}

// ==================== 0x140025988: VspAdapterScsiTest(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterScsiTest(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IRP *MasterIrp; // rbp
  _LARGE_INTEGER *Pool2; // rdi
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x34 )
    return 3221225485LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Pool2 = (_LARGE_INTEGER *)ExAllocatePool2(64, 224, 1702122326);
  if ( Pool2 == nullptr )
    return 3221225626LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Pool2[6].HighPart = 1;
  Pool2[7].LowPart = 1;
  Pool2[8].QuadPart = (LONGLONG)a2;
  CurrentStackLocation->Control |= 1u;
  KeEnterCriticalRegion();
  VspHandleSCSIRequest(a1, nullptr, Pool2, 1, (struct _VMSCSI_REQUEST *)MasterIrp, a2->MdlAddress, nullptr);
  KeLeaveCriticalRegion();
  return 259;
}

// ==================== 0x140025a64: VspAdapterSetMaxQueueDepth(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterSetMaxQueueDepth(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  unsigned int v5; // edx

  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 4 )
  {
    v4 = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((char *)a1 + 232, 0);
    v3 = 0;
    v5 = 0;
    if ( v4 <= *((_DWORD *)a1 + 68) << 8 )
      v5 = v4;
    VspSetChannelQuota(a1, v5);
    ExReleasePushLockExclusiveEx((char *)a1 + 232, 0);
    KeLeaveCriticalRegion();
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}

// ==================== 0x140025b14: VspAdapterStart(_VADAPTER_OBJECT *,_IRP *) ====================
__int64 __fastcall VspAdapterStart(struct _VADAPTER_OBJECT *a1, _IRP *a2)
{
  struct _IRP *MasterIrp; // rsi
  char v4; // r12
  __int64 v5; // rcx
  __int64 v6; // r8
  int v8; // edi
  const struct _tlgProvider_t *v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  int Blink_high; // eax
  PMDL MdlAddress; // rax
  int v13; // eax
  const struct _tlgProvider_t *v14; // rcx
  _QWORD *DeviceObject; // rdx
  ULONG **v16; // rax
  char v17; // [rsp+50h] [rbp-19h] BYREF
  char v18; // [rsp+51h] [rbp-18h] BYREF
  _BYTE v19[6]; // [rsp+52h] [rbp-17h] BYREF
  struct _VADAPTER_OBJECT *v20; // [rsp+58h] [rbp-11h] BYREF
  HANDLE Handle; // [rsp+60h] [rbp-9h] BYREF
  char *v22; // [rsp+68h] [rbp-1h] BYREF
  struct _VADAPTER_OBJECT *v23; // [rsp+70h] [rbp+7h] BYREF
  char *v24; // [rsp+78h] [rbp+Fh] BYREF
  GUID ActivityId; // [rsp+80h] [rbp+17h] BYREF
  _GUID *v26; // [rsp+90h] [rbp+27h]

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Handle = nullptr;
  ActivityId = 0;
  v26 = nullptr;
  v4 = 0;
  if ( !VspObjectBeginInitialization(a1) )
    return 3221225860LL;
  if ( *(_DWORD *)(v6 + 16) < 0x468u )
    goto LABEL_4;
  Blink_high = HIDWORD(MasterIrp->ThreadListEntry.Blink);
  if ( (Blink_high & 0xFFFFFFF0) != 0 )
    goto LABEL_4;
  if ( (Blink_high & 4) == 0 )
    goto LABEL_21;
  if ( *(_QWORD *)&MasterIrp->Type != 0 )
    goto LABEL_4;
  MdlAddress = MasterIrp->MdlAddress;
  if ( MdlAddress == nullptr )
    MdlAddress = *(PMDL *)&MasterIrp->Flags;
  if ( MdlAddress != nullptr )
  {
LABEL_4:
    v8 = -1073741811;
  }
  else
  {
LABEL_21:
    *(_OWORD *)(v5 + 48) = *(_OWORD *)&MasterIrp->Type;
    *(_OWORD *)(v5 + 64) = *(_OWORD *)&MasterIrp->Flags;
    *(LIST_ENTRY *)(v5 + 80) = MasterIrp->ThreadListEntry;
    *(_OWORD *)(v5 + 96) = *(_OWORD *)&MasterIrp->IoStatus.Status;
    *(_OWORD *)(v5 + 112) = *(_OWORD *)&MasterIrp->RequestorMode;
    *(_QWORD *)(v5 + 128) = MasterIrp->UserEvent;
    *(_DWORD *)(v5 + 140) = MasterIrp[5].UserIosb;
    v8 = VmbConvertVmbusHandleToKernelHandle(*(_QWORD *)(v5 + 48), &Handle);
    if ( v8 >= 0 )
    {
      *((_QWORD *)a1 + 6) = Handle;
      v13 = HIDWORD(MasterIrp->ThreadListEntry.Blink);
      if ( (v13 & 1) != 0 )
      {
        *((_DWORD *)a1 + 34) = 2;
      }
      else if ( (v13 & 2) != 0 )
      {
        *((_DWORD *)a1 + 34) = 3;
        *((_BYTE *)a1 + 296) = MasterIrp->IoStatus.Status;
        *(union _IO_STATUS_BLOCK::$77CEE0AF02806C16F943E6B3BF8ECA77 *)((char *)a1 + 297) = *(union _IO_STATUS_BLOCK::$77CEE0AF02806C16F943E6B3BF8ECA77 *)((char *)&MasterIrp->IoStatus.0 + 1);
        *(_QWORD *)((char *)a1 + 305) = *(ULONG_PTR *)((char *)&MasterIrp->IoStatus.Information + 1);
        *(_QWORD *)((char *)a1 + 313) = *(_QWORD *)&MasterIrp->PendingReturned;
        *(_QWORD *)((char *)a1 + 321) = *(PIO_STATUS_BLOCK *)((char *)&MasterIrp->UserIosb + 1);
        *((_QWORD *)a1 + 43) = MEMORY[0xFFFFF78000000014];
      }
      else
      {
        *((_DWORD *)a1 + 34) = 1;
      }
      v8 = RtlStringCchCopyW((char *)a1 + 908, 256, (char *)&MasterIrp->Overlay);
      if ( v8 < 0 )
        goto LABEL_5;
      v8 = RtlStringCchCopyW((char *)a1 + 1420, 256, (char *)&MasterIrp[2].Tail.CompletionKey + 64);
      if ( v8 < 0 )
        goto LABEL_5;
      EtwActivityIdControl(3u, &ActivityId);
      v26 = nullptr;
      if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
      {
        v17 = *((_BYTE *)a1 + 91);
        v18 = *((_BYTE *)a1 + 90);
        v19[0] = *((_BYTE *)a1 + 89);
        v20 = a1;
        v22 = (char *)a1 + 908;
        v23 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
          v14,
          &unk_140018515,
          &ActivityId,
          nullptr,
          (const struct _tlgWrapSz<unsigned short> *)&v23,
          (const struct _tlgWrapSz<unsigned short> *)&v22,
          (const struct _tlgWrapperByVal<8> *)&v20,
          (const struct _tlgWrapperByVal<1> *)v19,
          (const struct _tlgWrapperByVal<1> *)&v18,
          (const struct _tlgWrapperByVal<1> *)&v17);
      }
      v4 = 1;
      v8 = VspAdapterSetStorageSettingsInternal(
             a1,
             (struct _ADAPTER_STORAGE_SETTINGS *)((char *)&MasterIrp[5].UserIosb + 4),
             0);
      if ( v8 < 0 )
        goto LABEL_5;
      StorVspTrace(
        (__int64)"VspAdapterStart",
        0x327u,
        4u,
        2u,
        "assigning adapter %p address: %x %x ",
        a1,
        *((unsigned __int8 *)a1 + 89),
        *((unsigned __int8 *)a1 + 90));
      v8 = VspOpenChannel(a1, (struct _STORAGE_TRACELOGGING_ACTIVITY *)&ActivityId);
      if ( v8 < 0 )
        goto LABEL_5;
      if ( (*((_DWORD *)a1 + 23) & 4) != 0 )
        *(_BYTE *)(*((_QWORD *)a1 + 20) + 880LL) = 1;
      if ( *((_QWORD *)a1 + 19) != 0 )
      {
        v8 = VspInitializeReservedPacket(a1, (struct _VADAPTER_OBJECT *)((char *)a1 + 2080));
        if ( v8 < 0 )
          goto LABEL_5;
        *((_DWORD *)a1 + 520) = 11;
        v8 = VspInitializeReservedPacket(a1, (struct _VADAPTER_OBJECT *)((char *)a1 + 2192));
        if ( v8 < 0 )
          goto LABEL_5;
        *((_DWORD *)a1 + 548) = 12;
      }
      *((_DWORD *)a1 + 37) = 1;
      VspObjectEndInitialization(a1, 1);
      KeEnterCriticalRegion();
      ExAcquirePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
      DeviceObject = WPP_MAIN_CB.Queue.Wcb.DeviceObject;
      v16 = (ULONG **)((char *)a1 + 24);
      if ( *(struct _DEVICE_OBJECT **)WPP_MAIN_CB.Queue.Wcb.DeviceObject != (struct _DEVICE_OBJECT *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters )
        __fastfail(3u);
      ++HIDWORD(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc);
      *((_QWORD *)a1 + 4) = WPP_MAIN_CB.Queue.Wcb.DeviceObject;
      *v16 = &WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
      *DeviceObject = v16;
      WPP_MAIN_CB.Queue.Wcb.DeviceObject = (char *)a1 + 24;
      ExReleasePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
      KeLeaveCriticalRegion();
      v8 = 0;
      goto LABEL_11;
    }
    *((_QWORD *)a1 + 6) = 0;
  }
LABEL_5:
  if ( Handle != nullptr )
  {
    ZwClose(Handle);
    *((_QWORD *)a1 + 6) = 0;
  }
  VspObjectEndInitialization(a1, 0);
  if ( v4 == 0 )
    return (unsigned int)v8;
  if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v20) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v9,
      &unk_14001826E,
      &ActivityId,
      v26,
      (const struct _tlgWrapperByVal<4> *)&v20);
  }
LABEL_11:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v22 = (char *)a1 + 908;
    LODWORD(v20) = v8;
    v24 = (char *)a1 + 1420;
    v23 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v10,
      &unk_140018410,
      &ActivityId,
      v26,
      (const struct _tlgWrapSz<unsigned short> *)&v24,
      (const struct _tlgWrapSz<unsigned short> *)&v22,
      (const struct _tlgWrapperByVal<8> *)&v23,
      (const struct _tlgWrapperByVal<4> *)&v20);
  }
  return (unsigned int)v8;
}

// ==================== 0x140026008: VspAdapterTestProcessBatchedIo(_VADAPTER_OBJECT *) ====================
__int64 __fastcall VspAdapterTestProcessBatchedIo(struct _VADAPTER_OBJECT *a1)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)a1 + 20);
  if ( v1 == 0 || *(_BYTE *)(v1 + 880) == 0 )
    return 3221225485LL;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(*((_QWORD *)a1 + 20) + 872LL, 0);
  VspStartProcessingJobs(*((struct _VADAPTER_CHANNEL_CONTEXT **)a1 + 20));
  ExReleasePushLockExclusiveEx(*((_QWORD *)a1 + 20) + 872LL, 0);
  KeLeaveCriticalRegion();
  return 0;
}

// ==================== 0x140026098: VspOfferSubChannel(_VADAPTER_OBJECT *,ulong) ====================
__int64 __fastcall VspOfferSubChannel(struct _VADAPTER_OBJECT *a1, int a2)
{
  bool v3; // cf
  int ChannelContext; // ebx
  __int64 v5; // rdx
  int v6; // eax
  char *v7; // r14
  PVOID v9; // rdx
  __int64 v10; // rdx
  int inited; // eax
  int v12; // eax
  __m128i v13; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v14[6]; // [rsp+40h] [rbp-30h] BYREF
  __int64 v15; // [rsp+A0h] [rbp+30h] BYREF
  PVOID P; // [rsp+B0h] [rbp+40h] BYREF

  v15 = 0;
  P = nullptr;
  v3 = *((_WORD *)a1 + 452) < 0x3Fu;
  memset(v14, 0, sizeof(v14));
  if ( !v3 )
    return (unsigned int)-1073740024;
  ChannelContext = VspAllocateChannelContext(a1, a2, (struct _VADAPTER_CHANNEL_CONTEXT **)&P);
  if ( ChannelContext >= 0 )
  {
    LOBYTE(v5) = 1;
    v6 = VmbChannelAllocate(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine, v5, &v15);
    ChannelContext = v6;
    if ( v6 >= 0 )
    {
      v7 = (char *)P;
      v9 = P;
      *((_QWORD *)P + 1) = v15;
      VmbChannelSetPointer(v15, v9);
      VmbChannelInitSetMaximumPacketSize(v15, 64);
      VmbChannelInitSetMaximumExternalData(v15, *((unsigned int *)a1 + 10), 1);
      VmbChannelInitSetClientContextSize(v15, (unsigned int)(*((_DWORD *)a1 + 69) + 224));
      VmbServerChannelInitSetMonitoredNotifications(v15, *((unsigned __int16 *)a1 + 1158));
      if ( *((_QWORD *)a1 + 6) != 0 )
      {
        VmbServerChannelInitSetVmbusHandle(v15);
      }
      else
      {
        v13 = *(__m128i *)((char *)a1 + 56);
        VmbServerChannelInitSetVmId(v15, &v13);
      }
      if ( (*((_DWORD *)a1 + 23) & 8) != 0
        && (LOBYTE(v10) = 2, inited = VmbServerChannelInitSetTargetVtl(v15, v10), ChannelContext = inited, inited < 0) )
      {
        StorVspTrace(
          (__int64)"VspOfferSubChannel",
          0x6FFu,
          2u,
          2u,
          "Subchannel creation with high vtl failed: 0x%08X",
          inited);
      }
      else
      {
        VmbChannelInitSetProcessPacketCallbacks(v15, VspPvtKmclProcessPacket, VspPvtKmclProcessingComplete);
        v14[1] = VspPvtKmclSubChannelOpened;
        v14[0] = 0x3000000001LL;
        v14[2] = VspPvtKmclSubChannelClosed;
        memset(&v14[3], 0, 24);
        VmbChannelInitSetStateChangeCallbacks(v15, v14);
        VmbChannelInitSetPrimaryChannel(v15, *((_QWORD *)a1 + 19), (unsigned __int16)(*((_WORD *)a1 + 452) + 1));
        VmbChannelSetTransactionQuota(v15, 256);
        VmbServerChannelInitEnableDeferredPause(v15, 64);
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx((char *)a1 + 232, 0);
        *((_QWORD *)a1 + (unsigned __int16)(*((_WORD *)a1 + 452))++ + 50) = v7;
        ExReleasePushLockExclusiveEx((char *)a1 + 232, 0);
        KeLeaveCriticalRegion();
        v12 = VmbChannelEnable(v15);
        ChannelContext = v12;
        if ( v12 >= 0 )
        {
          StorVspTrace(
            (__int64)"VspOfferSubChannel",
            0x749u,
            4u,
            2u,
            "Subchannel created with subchannel index 0x%x",
            *((unsigned __int16 *)a1 + 452) + 1);
          v7 = nullptr;
          ChannelContext = 0;
        }
        else
        {
          StorVspTrace((__int64)"VspOfferSubChannel", 0x737u, 2u, 2u, "Enabling subchannel failed: 0x%08X", v12);
          KeEnterCriticalRegion();
          ExAcquirePushLockExclusiveEx((char *)a1 + 232, 0);
          *((_QWORD *)a1 + (unsigned __int16)--*((_WORD *)a1 + 452) + 50) = 0;
          ExReleasePushLockExclusiveEx((char *)a1 + 232, 0);
          KeLeaveCriticalRegion();
        }
      }
      goto LABEL_7;
    }
    StorVspTrace((__int64)"VspOfferSubChannel", 0x6D8u, 2u, 2u, "Subchannel creation failed: 0x%08X", v6);
  }
  v7 = (char *)P;
LABEL_7:
  if ( v7 != nullptr )
    VspFreeChannelContext(v7);
  return (unsigned int)ChannelContext;
}

// ==================== 0x140026a80: VspPvtKmclSubChannelOpened(VMBCHANNEL__ *) ====================
__int64 __fastcall VspPvtKmclSubChannelOpened(struct VMBCHANNEL__ *a1)
{
  unsigned int *ChannelContext; // rbx
  __int64 NodeNumber; // r8
  unsigned int v4; // edx
  __int64 v5; // rax

  ChannelContext = (unsigned int *)VspGetChannelContext(a1);
  NodeNumber = (unsigned __int16)VmbChannelGetNodeNumber(a1);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)ChannelContext + 2324LL));
  v4 = ChannelContext[87];
  if ( v4 != 0 )
  {
    v5 = ChannelContext[11];
    if ( (_DWORD)v5 != (_DWORD)NodeNumber )
    {
      _InterlockedAdd((volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * v5 + 1, -v4);
      _InterlockedAdd(
        (volatile signed __int32 *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + 6 * NodeNumber + 1,
        ChannelContext[87]);
    }
  }
  ChannelContext[11] = (unsigned __int16)VmbChannelGetNodeNumber(a1);
  return VspPvtSetInterruptPreferredProcessor(a1);
}

// ==================== 0x140026b1c: VspPvtSetInterruptPreferredProcessor(VMBCHANNEL__ *) ====================
__int64 __fastcall VspPvtSetInterruptPreferredProcessor(struct VMBCHANNEL__ *a1)
{
  USHORT NodeNumber; // ax
  unsigned __int64 v3; // rdx
  ULONG ProcessorIndexFromNumber; // eax
  int v5; // eax
  unsigned int v6; // ebx
  struct _PROCESSOR_NUMBER ProcNumber; // [rsp+30h] [rbp-30h] BYREF
  struct _GROUP_AFFINITY Affinity; // [rsp+38h] [rbp-28h] BYREF
  _DWORD v10[2]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h]

  ProcNumber = 0;
  v11 = 0;
  Affinity = 0;
  NodeNumber = VmbChannelGetNodeNumber(a1);
  KeQueryNodeActiveAffinity(NodeNumber, &Affinity, nullptr);
  if ( Affinity.Mask == 0 )
    return 0;
  _BitScanForward64(&v3, Affinity.Mask);
  ProcNumber.Number = v3;
  ProcNumber.Group = Affinity.Group;
  ProcNumber.Reserved = 0;
  ProcessorIndexFromNumber = KeGetProcessorIndexFromNumber(&ProcNumber);
  v10[0] = 2;
  v10[1] = ProcessorIndexFromNumber;
  v5 = VmbChannelSetInterruptPolicy(a1, v10);
  v6 = v5;
  if ( v5 < 0 )
    StorVspTrace(
      (__int64)"VspPvtSetInterruptPreferredProcessor",
      0x89u,
      2u,
      2u,
      "Failed to set the preferred processor for a subchannel: 0x%08X",
      v5);
  else
    return 0;
  return v6;
}

// ==================== 0x140026c0c: VspSetChannelQuota(_VADAPTER_OBJECT *,uint) ====================
void __fastcall VspSetChannelQuota(struct _VADAPTER_OBJECT *a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx

  v2 = 0;
  v3 = a2;
  if ( a2 == 0 )
  {
    v3 = *((_DWORD *)a1 + 68) << 8;
    if ( v3 == 0 )
      v3 = 256;
  }
  if ( VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1, 1) != 0 )
  {
    VmbChannelSetTransactionQuota(*((_QWORD *)a1 + 19), v3);
    if ( *((_WORD *)a1 + 452) != 0 )
    {
      do
      {
        VmbChannelSetTransactionQuota(*(_QWORD *)(*((_QWORD *)a1 + v2 + 50) + 8LL), v3);
        v2 = (unsigned int)(v2 + 1);
      }
      while ( (unsigned int)v2 < *((unsigned __int16 *)a1 + 452) );
    }
    VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)a1);
  }
}

// ==================== 0x140026ca8: VspDeviceBeginRestore(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceBeginRestore(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  StorVspTrace((__int64)"VspDeviceBeginRestore", 0x8C2u, 4u, 2u, "Prepare for restore.");
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x18 )
    return 3221225485LL;
  *((_DWORD *)a1 + 33) = *(_DWORD *)a2->AssociatedIrp.MasterIrp;
  return 0;
}

// ==================== 0x140026d14: VspDeviceBeginSave(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceBeginSave(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 result; // rax
  struct _IRP *MasterIrp; // rdx

  StorVspTrace((__int64)"VspDeviceBeginSave", 0x837u, 4u, 2u, "Beginning save.");
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 0x18 )
    return 3221225990LL;
  if ( *(_QWORD *)(*((_QWORD *)a1 + 14) + 96LL) != 0 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    *(_OWORD *)&MasterIrp->Type = 0;
    *(_QWORD *)&MasterIrp->Flags = 0;
    result = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)a1 + 14) + 96LL))(*((_QWORD *)a1 + 15));
    if ( (int)result < 0 )
      return result;
    a2->IoStatus.Information = 24;
  }
  return 0;
}

// ==================== 0x140026dac: VspDeviceCancelDiskRecovery(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceCancelDiskRecovery(struct _VDEVICE_OBJECT *a1)
{
  __int64 v2; // rax
  void (__fastcall *v3)(_QWORD); // rax

  StorVspTrace((__int64)"VspDeviceCancelDiskRecovery", 0x1A80u, 4u, 2u, "AnsiDeviceName = %Z", (char *)a1 + 3232);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)a1 + 2064, 0);
  v2 = *((_QWORD *)a1 + 14);
  *((_BYTE *)a1 + 2072) = 1;
  v3 = *(void (__fastcall **)(_QWORD))(v2 + 304);
  if ( v3 != nullptr )
    v3(*((_QWORD *)a1 + 15));
  ExReleasePushLockExclusiveEx((char *)a1 + 2064, 0);
  KeLeaveCriticalRegion();
}

// ==================== 0x140026e60: VspDeviceChangeTrackingGetParameters(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceChangeTrackingGetParameters(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 (__fastcall *v3)(_QWORD, struct _IRP *); // r8
  __int64 result; // rax

  v3 = *(__int64 (__fastcall **)(_QWORD, struct _IRP *))(*((_QWORD *)a1 + 14) + 160LL);
  if ( v3 == nullptr )
    return 3221225659LL;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 0x10 )
    return 3221225990LL;
  result = v3(*((_QWORD *)a1 + 15), a2->AssociatedIrp.MasterIrp);
  if ( (int)result >= 0 )
    a2->IoStatus.Information = 16;
  return result;
}

// ==================== 0x140026ec0: VspDeviceChangeTrackingStart(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceChangeTrackingStart(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 (__fastcall *v2)(_QWORD); // r10
  ULONG Options; // r8d
  struct _IRP *MasterIrp; // rdx
  unsigned int v6; // eax

  v2 = *(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)a1 + 14) + 168LL);
  if ( v2 == nullptr )
    return 3221225659LL;
  Options = a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options;
  if ( Options < 0x28 )
    return 3221225990LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( MasterIrp->Type != 40 || MasterIrp->Size != 0u )
    return 3221225485LL;
  v6 = *(_DWORD *)(&MasterIrp->Size + 1);
  if ( v6 + 40 < v6 )
    return 3221225621LL;
  if ( v6 + 40 > Options )
    return 3221225990LL;
  return v2(*((_QWORD *)a1 + 15));
}

// ==================== 0x140026f34: VspDeviceChangeTrackingStop(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceChangeTrackingStop(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 (__fastcall *v3)(_QWORD, struct _IRP *, struct _IRP *); // r9
  __int64 result; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax

  v3 = *(__int64 (__fastcall **)(_QWORD, struct _IRP *, struct _IRP *))(*((_QWORD *)a1 + 14) + 176LL);
  if ( v3 == nullptr )
    return 3221225659LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 4 || CurrentStackLocation->Parameters.Read.Length < 4 )
    return 3221225990LL;
  result = v3(*((_QWORD *)a1 + 15), a2->AssociatedIrp.MasterIrp, a2->AssociatedIrp.MasterIrp);
  if ( (int)result >= 0 )
    a2->IoStatus.Information = 4;
  return result;
}

// ==================== 0x140026f9c: VspDeviceChangeTrackingSwitchLogs(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceChangeTrackingSwitchLogs(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 (__fastcall *v4)(_QWORD, struct _IRP *, struct _IRP *); // r10
  __int64 result; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int Options; // ecx
  struct _IRP *MasterIrp; // rdx
  unsigned int v9; // eax

  v4 = *(__int64 (__fastcall **)(_QWORD, struct _IRP *, struct _IRP *))(*((_QWORD *)a1 + 14) + 184LL);
  if ( v4 == nullptr )
    return 3221225659LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options >= 0x30 && CurrentStackLocation->Parameters.Read.Length >= 4 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp->Type != 48 || MasterIrp->Size != 0u )
      return 3221225485LL;
    v9 = *(_DWORD *)(&MasterIrp->Size + 1);
    if ( v9 + 48 < v9 )
      return 3221225621LL;
    if ( v9 + 48 <= Options )
    {
      result = v4(*((_QWORD *)a1 + 15), MasterIrp, MasterIrp);
      if ( (int)result >= 0 )
        a2->IoStatus.Information = 4;
      return result;
    }
  }
  return 3221225990LL;
}

// ==================== 0x14002702c: VspDeviceCleanup(_VDEVICE_OBJECT *,_GUID const *) ====================
void __fastcall VspDeviceCleanup(struct _VDEVICE_OBJECT *a1, _GUID *a2)
{
  __int64 v4; // rdi
  const struct _tlgProvider_t *v5; // rcx
  struct _PCW_INSTANCE *v6; // rcx
  const struct _tlgProvider_t *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  __int64 v9; // rdi
  void *v10; // rcx
  void *v11; // rcx
  struct _IO_WORKITEM *v12; // rcx
  struct _IO_WORKITEM *v13; // rcx
  char v14; // [rsp+60h] [rbp-39h] BYREF
  char v15; // [rsp+61h] [rbp-38h] BYREF
  char v16; // [rsp+62h] [rbp-37h] BYREF
  _BYTE v17[5]; // [rsp+63h] [rbp-36h] BYREF
  char *v18; // [rsp+68h] [rbp-31h] BYREF
  const struct _tlgProvider_t *v19; // [rsp+70h] [rbp-29h] BYREF
  struct _VDEVICE_OBJECT *v20; // [rsp+78h] [rbp-21h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp-19h] BYREF
  _GUID *v22; // [rsp+90h] [rbp-9h]
  GUID v23; // [rsp+98h] [rbp-1h] BYREF
  _GUID *p_ActivityId; // [rsp+A8h] [rbp+Fh]
  GUID v25; // [rsp+B0h] [rbp+17h] BYREF
  _GUID *v26; // [rsp+C0h] [rbp+27h]

  v22 = nullptr;
  v4 = 0;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v22 = a2;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v17[0] = *((_BYTE *)a1 + 1953);
    v19 = a1;
    v18 = (char *)a1 + 96;
    v14 = *((_BYTE *)a1 + 82);
    v15 = *((_BYTE *)a1 + 81);
    v16 = *((_BYTE *)a1 + 80);
    v20 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      v5,
      &unk_140018EBD,
      &ActivityId,
      a2,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v20,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<1> *)&v16,
      (const struct _tlgWrapperByVal<1> *)&v15,
      (const struct _tlgWrapperByVal<1> *)&v14,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapperByVal<1> *)v17);
  }
  if ( *((_QWORD *)a1 + 15) != 0 && *((_BYTE *)a1 + 1953) != 0 )
  {
    ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 245);
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)a1 + 14) + 48LL))(*((_QWORD *)a1 + 15));
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 23);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 1);
  if ( VspObjectInitialized(a1) )
  {
    v6 = *((struct _PCW_INSTANCE **)a1 + 35);
    if ( v6 != nullptr )
      PcwCloseInstance(v6);
    v4 = *((_QWORD *)a1 + 22);
    if ( v4 != 0 )
    {
      VspAdapterPauseChannelAndAcquireMountLock(*((struct _VADAPTER_OBJECT **)a1 + 22), &ActivityId);
      VspAdapterDissociateDevice((struct _VADAPTER_OBJECT *)v4, a1);
      VspAdapterReleaseMountLockAndResumeChannel((struct _VADAPTER_OBJECT *)v4);
    }
  }
  if ( *((_QWORD *)a1 + 15) != 0 )
  {
    v25 = 0;
    v26 = nullptr;
    if ( *((_BYTE *)a1 + 1952) != 0 )
    {
      p_ActivityId = nullptr;
      v23 = 0;
      EtwActivityIdControl(3u, &v23);
      p_ActivityId = &ActivityId;
      if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
      {
        v19 = a1;
        v20 = (struct _VDEVICE_OBJECT *)((char *)a1 + 96);
        v16 = *((_BYTE *)a1 + 82);
        v15 = *((_BYTE *)a1 + 81);
        v14 = *((_BYTE *)a1 + 80);
        v18 = (char *)a1 + 136;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
          v7,
          &unk_140018BC4,
          &v23,
          &ActivityId,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v18,
          (const struct _tlgWrapperByVal<8> *)&v19,
          (const struct _tlgWrapperByVal<1> *)&v14,
          (const struct _tlgWrapperByVal<1> *)&v15,
          (const struct _tlgWrapperByVal<1> *)&v16,
          (const struct _tlgWrapperByRef<16> *)&v20);
      }
      ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 246);
      if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
      {
        LODWORD(v18) = 0;
        v20 = a1;
        v19 = (const struct _tlgProvider_t *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
          v19,
          &unk_140018C33,
          &v23,
          p_ActivityId,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v19,
          (const struct _tlgWrapperByVal<8> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v18);
      }
    }
    EtwActivityIdControl(3u, &v25);
    v26 = &ActivityId;
    if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v19 = a1;
      v20 = (struct _VDEVICE_OBJECT *)((char *)a1 + 96);
      v16 = *((_BYTE *)a1 + 82);
      v15 = *((_BYTE *)a1 + 81);
      v14 = *((_BYTE *)a1 + 80);
      v18 = (char *)a1 + 136;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
        v8,
        &unk_140018C8A,
        &v25,
        &ActivityId,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v18,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<1> *)&v14,
        (const struct _tlgWrapperByVal<1> *)&v15,
        (const struct _tlgWrapperByVal<1> *)&v16,
        (const struct _tlgWrapperByRef<16> *)&v20);
    }
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)a1 + 14) + 40LL))(*((_QWORD *)a1 + 15));
    *((_QWORD *)a1 + 15) = 0;
    if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v18) = 0;
      v20 = a1;
      v19 = (const struct _tlgProvider_t *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v19,
        &unk_140018D35,
        &v25,
        v26,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v19,
        (const struct _tlgWrapperByVal<8> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v18);
    }
  }
  if ( v4 != 0 )
    ObfDereferenceObject(*(PVOID *)(v4 + 224));
  v9 = *((_QWORD *)a1 + 14);
  if ( v9 != 0 )
  {
    KeAcquireGuardedMutex(&ParserListLock);
    ParserSystemDereferenceParserContextLocked((struct _LOADED_PARSER_CONTEXT *)(v9 - 88));
    KeReleaseGuardedMutex(&ParserListLock);
    *((_QWORD *)a1 + 14) = 0;
  }
  v10 = *((void **)a1 + 179);
  if ( v10 != nullptr )
  {
    ExFreePoolWithTag(v10, 0x64745356u);
    *((_QWORD *)a1 + 179) = 0;
  }
  v11 = *((void **)a1 + 180);
  if ( v11 != nullptr )
  {
    ExFreePoolWithTag(v11, 0x64745356u);
    *((_QWORD *)a1 + 180) = 0;
  }
  v12 = *((struct _IO_WORKITEM **)a1 + 248);
  if ( v12 != nullptr )
  {
    IoFreeWorkItem(v12);
    *((_QWORD *)a1 + 248) = 0;
  }
  v13 = *((struct _IO_WORKITEM **)a1 + 249);
  if ( v13 != nullptr )
  {
    IoFreeWorkItem(v13);
    *((_QWORD *)a1 + 249) = 0;
  }
  IoPerfFreeEntityData((struct _VDEVICE_OBJECT *)((char *)a1 + 3264));
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v20 = a1;
    LODWORD(v18) = 0;
    v19 = (const struct _tlgProvider_t *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (struct _VDEVICE_OBJECT *)((char *)a1 + 136),
      &unk_140018F6B,
      &ActivityId,
      v22,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v20,
      (const struct _tlgWrapperByVal<4> *)&v18);
  }
}

// ==================== 0x1400275cc: VspDeviceCreate(_FILE_OBJECT *,_GUID const *,_UNICODE_STRING const *,ulong,CreateStorageDeviceFlags,_GUID const *,uchar) ====================
__int64 __fastcall VspDeviceCreate(
        _FILE_OBJECT *a1,
        const _GUID *a2,
        const _UNICODE_STRING *a3,
        int a4,
        enum CreateStorageDeviceFlags a5,
        const _GUID *a6,
        unsigned __int8 a7)
{
  struct _EX_RUNDOWN_REF *Pool2; // rax
  struct _EX_RUNDOWN_REF *v12; // rdi
  int Table; // ebx
  __int128 v14; // xmm0
  const struct _tlgProvider_t *v15; // rcx
  const struct _tlgProvider_t *v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  int v18; // ecx
  int v19; // edx
  int v20; // ecx
  int v21; // edx
  int v22; // ecx
  int v23; // edx
  int v24; // r8d
  unsigned int v25; // ebx
  const struct _tlgProvider_t *v26; // rcx
  const _GUID *v27; // r9
  __m128i *v28; // rax
  int v29; // eax
  const struct _tlgProvider_t *v30; // rcx
  const struct _tlgProvider_t *v31; // rcx
  int v33; // eax
  __int64 v34; // rax
  __int64 v35; // rax
  PIO_WORKITEM WorkItem; // rax
  PIO_WORKITEM v37; // rax
  PIO_CSQ_RELEASE_LOCK CsqReleaseLock; // [rsp+28h] [rbp-B9h]
  char Count; // [rsp+60h] [rbp-81h] BYREF
  char v40; // [rsp+61h] [rbp-80h] BYREF
  _BYTE v41[6]; // [rsp+62h] [rbp-7Fh] BYREF
  struct _EX_RUNDOWN_REF *v42; // [rsp+68h] [rbp-79h] BYREF
  struct _EX_RUNDOWN_REF *v43; // [rsp+70h] [rbp-71h] BYREF
  __m128i *v44; // [rsp+78h] [rbp-69h] BYREF
  struct _EX_RUNDOWN_REF *v45; // [rsp+80h] [rbp-61h] BYREF
  _FILE_OBJECT *v46; // [rsp+88h] [rbp-59h] BYREF
  ULONG_PTR v47; // [rsp+90h] [rbp-51h] BYREF
  GUID ActivityId; // [rsp+98h] [rbp-49h] BYREF
  _GUID *v49; // [rsp+A8h] [rbp-39h]
  GUID v50; // [rsp+B0h] [rbp-31h] BYREF
  _GUID *v51; // [rsp+C0h] [rbp-21h]
  __m128i v52; // [rsp+C8h] [rbp-19h] BYREF
  __int128 v53; // [rsp+D8h] [rbp-9h] BYREF

  v47 = 0;
  v46 = a1;
  v49 = nullptr;
  v51 = nullptr;
  ActivityId = 0;
  v50 = 0;
  Pool2 = (struct _EX_RUNDOWN_REF *)ExAllocatePool2(64, 3520, 1685345110);
  v12 = Pool2;
  if ( Pool2 == nullptr )
    return (unsigned int)-1073741670;
  VspObjectInitializeHeader(Pool2, (enum _VSP_OBJECT_TYPE)1);
  v14 = (__int128)*a2;
  v12[4].Count = (ULONG_PTR)&v12[3];
  v12[3].Count = (ULONG_PTR)&v12[3];
  *(__int128 *)&v12[12].Count = v14;
  v12[11].Count = (ULONG_PTR)a1;
  ExInitializeRundownProtection(v12 + 245);
  ExInitializeRundownProtection(v12 + 246);
  ExInitializeRundownProtection(v12 + 23);
  ExWaitForRundownProtectionRelease(v12 + 23);
  LOBYTE(v12[2].Count) = a7;
  LOWORD(v12[275].Count) = 15;
  LODWORD(v12[24].Count) = 0;
  v12[274].Count = 0;
  v12[216].Count = 0;
  IoCsqInitializeEx(
    (PIO_CSQ)&v12[221],
    (PIO_CSQ_INSERT_IRP_EX)VspDeviceInsertNotificationIrp,
    (PIO_CSQ_REMOVE_IRP)VspDeviceRemoveNotificationIrp,
    (PIO_CSQ_PEEK_NEXT_IRP)VspDevicePeekNextNotificationIrp,
    (PIO_CSQ_ACQUIRE_LOCK)VspDeviceAcquireNotificationCsqLock,
    (PIO_CSQ_RELEASE_LOCK)VspDeviceReleaseNotificationCsqLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)VspDeviceCompleteCanceledNotificationIrp);
  v12[205].Count = 0;
  v12[207].Count = (ULONG_PTR)&v12[206];
  v12[206].Count = (ULONG_PTR)&v12[206];
  IoCsqInitialize(
    (PIO_CSQ)&v12[208],
    (PIO_CSQ_INSERT_IRP)VspDeviceInsertMetaOperationIrp,
    (PIO_CSQ_REMOVE_IRP)VspDeviceRemoveMetaOperationIrp,
    (PIO_CSQ_PEEK_NEXT_IRP)VspDevicePeekNextMetaOperationIrp,
    (PIO_CSQ_ACQUIRE_LOCK)VspDeviceAcquireMetaOperationCsqLock,
    (PIO_CSQ_RELEASE_LOCK)VspDeviceReleaseMetaOperationCsqLock,
    (PIO_CSQ_COMPLETE_CANCELED_IRP)VspDeviceCompleteCanceledMetaOperationIrp);
  v12[260].Count = 0;
  v12[258].Count = 0;
  v12[261].Count = 0;
  v12[263].Count = (ULONG_PTR)&v12[262];
  v12[262].Count = (ULONG_PTR)&v12[262];
  KeInitializeTimerEx((PKTIMER)&v12[265], NotificationTimer);
  KeInitializeDpc((PRKDPC)&v12[250], (PKDEFERRED_ROUTINE)VspDeviceRecoveryTimerDpc, v12);
  IoPerfInitializeEntityData((struct _IO_PERF_ENTITY_DATA *)&v12[408]);
  Table = VspDeviceDuplicateUnicodeString(a3, (PUNICODE_STRING)&v12[17]);
  if ( Table < 0 )
    goto LABEL_66;
  EtwActivityIdControl(3u, &ActivityId);
  v49 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    Count = BYTE2(v12[10].Ptr);
    v40 = BYTE1(v12[10].Count);
    v41[0] = v12[10].Count;
    v42 = v12 + 12;
    v43 = v12;
    v44 = (__m128i *)&v12[17];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
      v15,
      &unk_1400191C9,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v44,
      (const struct _tlgWrapperByVal<8> *)&v43,
      (const struct _tlgWrapperByVal<1> *)v41,
      (const struct _tlgWrapperByVal<1> *)&v40,
      (const struct _tlgWrapperByVal<1> *)&Count,
      (const struct _tlgWrapperByRef<16> *)&v42);
  }
  Table = ParserSystemRetrieveTable(
            a3,
            (struct _STORAGE_TRACELOGGING_ACTIVITY *)&ActivityId,
            (_GUID *)&v12[12],
            (struct _VSTOR_PARSER_REGISTRATION_TABLE **)&v12[14]);
  if ( Table < 0 && dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v42) = Table;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v16,
      &unk_14001826E,
      &ActivityId,
      v49,
      (const struct _tlgWrapperByVal<4> *)&v42);
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v42) = Table;
    v44 = (__m128i *)v12;
    v43 = v12 + 17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v17,
      &unk_14001917A,
      &ActivityId,
      v49,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v43,
      (const struct _tlgWrapperByVal<8> *)&v44,
      (const struct _tlgWrapperByVal<4> *)&v42);
  }
  if ( Table < 0 || (Table = VspDeviceSetAnsiDeviceName((struct _VDEVICE_OBJECT *)v12)) < 0 )
  {
LABEL_66:
    VspDeviceCleanup((struct _VDEVICE_OBJECT *)v12, &v50);
    VspDeviceDelete(v12);
    return (unsigned int)Table;
  }
  if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 2) != 0
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 2) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    StorVspTrace(
      (__int64)"VspDeviceCreate",
      0x275u,
      5u,
      2u,
      "VspDeviceCreate: Device = %p, DeviceName = %wZ, AnsiDeviceName = %Z",
      v12,
      &v12[17],
      &v12[404]);
  }
  v18 = 0;
  if ( (a4 & 4) != 0 )
  {
    if ( (a4 & 0xFFFFFFFB) != 0 )
    {
LABEL_23:
      Table = -1073741811;
      goto LABEL_66;
    }
    v19 = 8;
    BYTE6(v12[10].Ptr) = 1;
    goto LABEL_33;
  }
  if ( (a4 & 1) == 0 )
    goto LABEL_23;
  if ( (a4 & 2) == 0 )
  {
    v18 = 1;
    BYTE5(v12[10].Ptr) = 1;
  }
  v19 = v18 | 2;
  if ( (a4 & 0x80) == 0 )
    v19 = v18;
  if ( (a4 & 0x100) == 0 )
  {
    v19 |= 4u;
    BYTE4(v12[10].Ptr) = 1;
  }
  if ( (v19 & 1) == 0 )
  {
LABEL_33:
    if ( (a5 & 2) != 0 )
    {
      v19 |= 0x20u;
    }
    else if ( (a5 & 1) != 0 )
    {
      v19 |= 0x10u;
    }
    else if ( (a5 & 4) != 0 )
    {
      v19 |= 0x40u;
    }
  }
  v20 = v19 | 0x80;
  if ( (a5 & 8) == 0 )
    v20 = v19;
  v21 = v20 | 0x100;
  if ( (a5 & 0x10) == 0 )
    v21 = v20;
  v22 = v21 | 0x200;
  if ( (a5 & 0x20) == 0 )
    v22 = v21;
  v23 = v22 | 0x400;
  if ( (a5 & 0x40) == 0 )
    v23 = v22;
  v24 = v23 | 0x800;
  if ( (a5 & 0x80) == 0 )
    v24 = v23;
  v25 = v24 | 0x1000;
  if ( (a5 & 0x100) == 0 )
    v25 = v24;
  EtwActivityIdControl(3u, &v50);
  v51 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    if ( a6 != nullptr )
    {
      v28 = &v52;
      v52 = (__m128i)*a6;
    }
    else
    {
      v28 = (__m128i *)&v53;
      v53 = 0;
    }
    v44 = v28;
    v41[0] = BYTE2(v12[10].Ptr);
    v40 = BYTE1(v12[10].Count);
    Count = v12[10].Count;
    v43 = v12 + 12;
    v42 = v12;
    v45 = v12 + 17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v26,
      &unk_140018FAE,
      &v50,
      v27,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v45,
      (const struct _tlgWrapperByVal<8> *)&v42,
      (const struct _tlgWrapperByVal<1> *)&Count,
      (const struct _tlgWrapperByVal<1> *)&v40,
      (const struct _tlgWrapperByVal<1> *)v41,
      (const struct _tlgWrapperByRef<16> *)&v43,
      (const struct _tlgWrapperByRef<16> *)&v44);
  }
  v29 = (*(__int64 (__fastcall **)(const _UNICODE_STRING *, _QWORD, const _GUID *, struct _EX_RUNDOWN_REF *, ULONG_PTR *))(v12[14].Count + 32))(
          a3,
          v25,
          a6,
          v12,
          &v47);
  Table = v29;
  if ( v29 >= 0 )
  {
    v12[15].Count = v47;
    Table = VspDeviceDuplicateUnicodeString(a3, (PUNICODE_STRING)&v12[19]);
    if ( Table >= 0 )
    {
      VspDeviceCleanNameString((_UNICODE_STRING *)&v12[19]);
      v12[40].Count = 0;
      v12[41].Count = 0;
      LODWORD(v12[176].Count) = 0x2000;
      LODWORD(v12[43].Count) = 100;
      v33 = VspLogBase2(0x2000u);
      v12[178].Count = -1;
      HIDWORD(v12[176].Ptr) = v33;
      LODWORD(v12[192].Count) = VspQoSBurstSizeMilliseconds;
      v34 = ExAllocatePool2(64, 1152, 1685345110);
      v12[179].Count = v34;
      if ( v34 != 0 )
      {
        v35 = ExAllocatePool2(64, 96, 1685345110);
        v12[180].Count = v35;
        if ( v35 != 0 )
        {
          WorkItem = IoAllocateWorkItem((PDEVICE_OBJECT)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine);
          v12[248].Count = (ULONG_PTR)WorkItem;
          if ( WorkItem != nullptr )
          {
            v37 = IoAllocateWorkItem((PDEVICE_OBJECT)WPP_MAIN_CB.Queue.Wcb.DeviceRoutine);
            v12[249].Count = (ULONG_PTR)v37;
            if ( v37 != nullptr )
            {
              Table = 0;
              v46->FsContext = v12;
              goto LABEL_62;
            }
          }
        }
      }
      Table = -1073741670;
    }
  }
  else
  {
    LODWORD(CsqReleaseLock) = v29;
    StorVspTrace(
      (__int64)"VspDeviceCreate",
      0x2E5u,
      2u,
      2u,
      "Parser init failed %x, Device = %p, Filename = %wZ",
      CsqReleaseLock,
      v12,
      a3);
  }
  if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v42) = Table;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v30,
      &unk_14001826E,
      &v50,
      v51,
      (const struct _tlgWrapperByVal<4> *)&v42);
  }
LABEL_62:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v42) = Table;
    v46 = (_FILE_OBJECT *)v12;
    v45 = v12 + 17;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v31,
      &unk_140018995,
      &v50,
      v51,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v45,
      (const struct _tlgWrapperByVal<8> *)&v46,
      (const struct _tlgWrapperByVal<4> *)&v42);
  }
  if ( Table < 0 )
    goto LABEL_66;
  return (unsigned int)Table;
}

// ==================== 0x140027df0: VspDeviceDelete(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceDelete(char *P)
{
  void *v2; // rcx

  VspDeviceFreeUnicodeString((_UNICODE_STRING *)(P + 136));
  VspDeviceFreeUnicodeString((_UNICODE_STRING *)(P + 152));
  v2 = *((void **)P + 405);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0x64745356u);
  *((_OWORD *)P + 202) = 0;
  VspCleanupReservedPacket((struct _VSTOR_RESERVED_PACKET *)(P + 1840));
  ExFreePoolWithTag(P, 0x64745356u);
}

// ==================== 0x140027e68: VspDeviceDissociateAdapter(_VDEVICE_OBJECT *) ====================
__int64 __fastcall VspDeviceDissociateAdapter(struct _VDEVICE_OBJECT *a1)
{
  __int32 v2; // esi
  const struct _tlgProvider_t *v3; // rcx
  struct _VADAPTER_OBJECT *v5; // r14
  int v6; // edi
  const struct _tlgProvider_t *v7; // rcx
  char v8; // [rsp+58h] [rbp+7h] BYREF
  char v9; // [rsp+59h] [rbp+8h] BYREF
  _BYTE v10[6]; // [rsp+5Ah] [rbp+9h] BYREF
  char *v11; // [rsp+60h] [rbp+Fh] BYREF
  struct _VDEVICE_OBJECT *v12; // [rsp+68h] [rbp+17h] BYREF
  struct _VDEVICE_OBJECT *v13; // [rsp+70h] [rbp+1Fh] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+27h] BYREF
  _GUID *v15; // [rsp+88h] [rbp+37h]

  v15 = nullptr;
  ActivityId = 0;
  v2 = 3;
  EtwActivityIdControl(3u, &ActivityId);
  v15 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v12 = a1;
    v11 = (char *)a1 + 96;
    v8 = *((_BYTE *)a1 + 82);
    v9 = *((_BYTE *)a1 + 81);
    v10[0] = *((_BYTE *)a1 + 80);
    v13 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
      v3,
      &unk_140018D81,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v13,
      (const struct _tlgWrapperByVal<8> *)&v12,
      (const struct _tlgWrapperByVal<1> *)v10,
      (const struct _tlgWrapperByVal<1> *)&v9,
      (const struct _tlgWrapperByVal<1> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v11);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 48, 1, 3) != 3 )
    return 3221225860LL;
  VspAdapterPauseChannelAndAcquireMountLock(*((struct _VADAPTER_OBJECT **)a1 + 22), &ActivityId);
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 23);
  v5 = *((struct _VADAPTER_OBJECT **)a1 + 22);
  v6 = VspAdapterDissociateDevice(v5, a1);
  if ( v6 >= 0 )
  {
    VspCleanupReservedPacket((struct _VDEVICE_OBJECT *)((char *)a1 + 1840));
    v2 = 0;
  }
  _InterlockedExchange((volatile __int32 *)a1 + 48, v2);
  VspAdapterReleaseMountLockAndResumeChannel(v5);
  if ( v6 < 0 && dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v11) = v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v7,
      &unk_14001826E,
      &ActivityId,
      v15,
      (const struct _tlgWrapperByVal<4> *)&v11);
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v13 = a1;
    LODWORD(v11) = v6;
    v12 = (struct _VDEVICE_OBJECT *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (struct _VDEVICE_OBJECT *)((char *)a1 + 136),
      &unk_140018AC6,
      &ActivityId,
      v15,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v12,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v11);
  }
  return (unsigned int)v6;
}

// ==================== 0x1400280a4: VspDeviceDuplicateUnicodeString(_UNICODE_STRING const *,_UNICODE_STRING *) ====================
__int64 __fastcall VspDeviceDuplicateUnicodeString(PCUNICODE_STRING SourceString, PUNICODE_STRING DestinationString)
{
  unsigned __int16 v5; // bp
  unsigned __int64 v6; // rdi
  wchar_t *Pool2; // rax
  unsigned __int16 v8; // [rsp+40h] [rbp+8h] BYREF

  v8 = 0;
  if ( (int)RtlUShortAdd(SourceString->Length, 2, &v8) < 0 )
    return 3221225734LL;
  v5 = v8;
  v6 = v8;
  Pool2 = (wchar_t *)ExAllocatePool2(64, v8, 1685345110);
  DestinationString->Buffer = Pool2;
  if ( Pool2 == nullptr )
    return 3221225626LL;
  DestinationString->Length = 0;
  DestinationString->MaximumLength = v5;
  RtlCopyUnicodeString(DestinationString, SourceString);
  DestinationString->Buffer[(v6 >> 1) - 1] = 0;
  return 0;
}

// ==================== 0x140028154: VspDeviceEnableResiliency(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceEnableResiliency(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 (__fastcall *v3)(_QWORD, _IRP *); // rax
  unsigned int v4; // ebx
  int v5; // eax

  v3 = *(__int64 (__fastcall **)(_QWORD, _IRP *))(*((_QWORD *)a1 + 14) + 192LL);
  if ( v3 != nullptr )
  {
    if ( *((_BYTE *)a1 + 1976) != 0 )
    {
      return 0;
    }
    else
    {
      v5 = v3(*((_QWORD *)a1 + 15), a2);
      v4 = v5;
      if ( v5 >= 0 )
        *((_BYTE *)a1 + 1976) = 1;
      else
        StorVspTrace((__int64)"VspDeviceEnableResiliency", 0x1155u, 2u, 2u, "Cleanup with status 0x%08X", v5);
    }
  }
  else
  {
    v4 = 0xC00000BB;
    StorVspTrace((__int64)"VspDeviceEnableResiliency", 0x114Cu, 2u, 2u, "Cleanup [status = ((NTSTATUS)0xC00000BBL)]");
  }
  return v4;
}

// ==================== 0x140028204: VspDeviceFreeUnicodeString(_UNICODE_STRING *) ====================
void __fastcall VspDeviceFreeUnicodeString(_UNICODE_STRING *a1)
{
  wchar_t *Buffer; // rcx

  Buffer = a1->Buffer;
  if ( Buffer != nullptr )
    ExFreePoolWithTag(Buffer, 0x64745356u);
  *a1 = 0;
}

// ==================== 0x14002823c: VspDeviceGetInformation(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceGetInformation(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 v3; // rdx
  __int64 result; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _IRP *MasterIrp; // rcx
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+50h] [rbp-18h]
  ULONG Length; // [rsp+70h] [rbp+8h]

  v3 = *((_QWORD *)a1 + 14);
  v8 = 0;
  v9 = 0;
  if ( *(_QWORD *)(v3 + 88) == 0 )
    return 3221225659LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
    return 3221225485LL;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v8 = *(__m128i *)&MasterIrp->Type;
  v9 = *(_OWORD *)&MasterIrp->Flags;
  Length = CurrentStackLocation->Parameters.Read.Length;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __m128i *))(v3 + 88))(
             *((_QWORD *)a1 + 15),
             (unsigned int)_mm_cvtsi128_si32(v8),
             &v8);
  if ( (int)result >= 0 )
  {
    a2->IoStatus.Information = Length;
    return 0;
  }
  return result;
}

// ==================== 0x1400282e0: VspDeviceGetQoSInformation(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceGetQoSInformation(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  struct _IRP *MasterIrp; // rdi
  unsigned int v5; // r8d
  __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rax

  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length >= 0x30 )
  {
    *(_OWORD *)&MasterIrp->Type = 0;
    *(_OWORD *)&MasterIrp->Flags = 0;
    MasterIrp->ThreadListEntry = 0;
    VspUpdateDeviceQoSMetrics(a1);
    *(_DWORD *)&MasterIrp->Type = *(_DWORD *)(v6 + 1416);
    v5 = 0;
    *(_DWORD *)(&MasterIrp->Size + 1) = 20000;
    v7 = 1000LL * *((_QWORD *)a1 + 197) / 0x1F40uLL;
    MasterIrp->MdlAddress = (PMDL)v7;
    if ( v7 != 0 && (v8 = *((_QWORD *)a1 + 195)) != 0 )
      v9 = 1000000 * (*((_QWORD *)a1 + 199) / v8) / (unsigned __int64)WPP_MAIN_CB.Queue.ListEntry.Blink;
    else
      v9 = 0;
    *(_QWORD *)&MasterIrp->Flags = v9;
    MasterIrp->AssociatedIrp.MasterIrp = *((struct _IRP **)a1 + 28);
    MasterIrp->ThreadListEntry.Flink = *((struct _LIST_ENTRY **)a1 + 29);
    MasterIrp->ThreadListEntry.Blink = *((struct _LIST_ENTRY **)a1 + 30);
    a2->IoStatus.Information = 48;
  }
  else
  {
    return (unsigned int)-1073741306;
  }
  return v5;
}

// ==================== 0x1400283d8: VspDeviceGetSaveStateData(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceGetSaveStateData(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // ecx
  __int64 (__fastcall *v7)(_QWORD, struct _IRP *, _QWORD, unsigned int *); // rax
  int v8; // edi
  const struct _tlgProvider_t *v9; // rcx
  char v11; // [rsp+50h] [rbp+7h] BYREF
  char v12; // [rsp+51h] [rbp+8h] BYREF
  _BYTE v13[2]; // [rsp+52h] [rbp+9h] BYREF
  unsigned int v14; // [rsp+54h] [rbp+Bh] BYREF
  char *v15; // [rsp+58h] [rbp+Fh] BYREF
  struct _VDEVICE_OBJECT *v16; // [rsp+60h] [rbp+17h] BYREF
  struct _VDEVICE_OBJECT *v17; // [rsp+68h] [rbp+1Fh] BYREF
  GUID ActivityId; // [rsp+70h] [rbp+27h] BYREF
  _GUID *v19; // [rsp+80h] [rbp+37h]

  v19 = nullptr;
  ActivityId = 0;
  StorVspTrace((__int64)"VspDeviceGetSaveStateData", 0x880u, 4u, 2u, "Saving state.");
  EtwActivityIdControl(3u, &ActivityId);
  v19 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v16 = a1;
    v15 = (char *)a1 + 96;
    v11 = *((_BYTE *)a1 + 82);
    v12 = *((_BYTE *)a1 + 81);
    v13[0] = *((_BYTE *)a1 + 80);
    v17 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140018DE6,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<1> *)v13,
      (const struct _tlgWrapperByVal<1> *)&v12,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByRef<16> *)&v15);
  }
  v5 = *((_QWORD *)a1 + 14);
  v6 = 0;
  v14 = 0;
  v7 = *(__int64 (__fastcall **)(_QWORD, struct _IRP *, _QWORD, unsigned int *))(v5 + 104);
  if ( v7 == nullptr )
    goto LABEL_10;
  v8 = v7(
         *((_QWORD *)a1 + 15),
         a2->AssociatedIrp.MasterIrp,
         a2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length,
         &v14);
  if ( v8 >= 0 )
  {
    v6 = v14;
LABEL_10:
    v8 = 0;
    a2->IoStatus.Information = v6;
    goto LABEL_11;
  }
  if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v15) = v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v9,
      &unk_14001826E,
      &ActivityId,
      v19,
      (const struct _tlgWrapperByVal<4> *)&v15);
  }
LABEL_11:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v17 = a1;
    LODWORD(v15) = v8;
    v16 = (struct _VDEVICE_OBJECT *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (struct _VDEVICE_OBJECT *)((char *)a1 + 136),
      &unk_14001888D,
      &ActivityId,
      v19,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v16,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v15);
  }
  return (unsigned int)v8;
}

// ==================== 0x1400285fc: VspDeviceMetaOperationCompletionHelper(_VSP_META_OPERATION_IRP_CONTEXT *) ====================
void __fastcall VspDeviceMetaOperationCompletionHelper(char *P)
{
  struct _EX_RUNDOWN_REF *v1; // rdi
  __int64 v3; // rcx

  v1 = *((struct _EX_RUNDOWN_REF **)P + 6);
  v3 = *((_QWORD *)P + 7);
  *(__m128i *)(v3 + 48) = *(__m128i *)(P + 88);
  IofCompleteRequest((PIRP)v3, 0);
  VspDeviceMetaOperationContextCleanup(P);
  VspObjectReleaseRundown(v1);
}

// ==================== 0x140028650: VspDeviceMetaOperationCompletionWorkItemRoutine(void *,void *,_IO_WORKITEM *) ====================
void __fastcall VspDeviceMetaOperationCompletionWorkItemRoutine(PVOID IoObject, char *Context, PIO_WORKITEM IoWorkItem)
{
  VspDeviceMetaOperationCompletionHelper(Context);
}

// ==================== 0x140028668: VspDeviceNotifyMediaEvent(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceNotifyMediaEvent(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  unsigned int v2; // ebx
  NTSTATUS inserted; // eax

  v2 = 0;
  if ( *((_BYTE *)a1 + 1832) != 0 )
  {
    *((_BYTE *)a1 + 1832) = 0;
    a2->IoStatus.Status = 0;
  }
  else
  {
    inserted = IoCsqInsertIrpEx((PIO_CSQ)((char *)a1 + 1768), a2, nullptr, nullptr);
    if ( inserted >= 0 )
      return 259;
    return (unsigned int)inserted;
  }
  return v2;
}

// ==================== 0x1400286b8: VspDeviceQueryBehavior(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceQueryBehavior(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF

  StorVspTrace((__int64)"VspDeviceQueryBehavior", 0x689u, 4u, 2u, "Query device behavior.");
  v4 = *((_QWORD *)a1 + 14);
  if ( *(_QWORD *)(v4 + 128) == 0 )
    return 3221225659LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 4 )
    return 3221225485LL;
  v7 = 0;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _IRP *, _QWORD, unsigned int *))(v4 + 128))(
             *((_QWORD *)a1 + 15),
             *(_DWORD *)a2->AssociatedIrp.MasterIrp,
             a2->AssociatedIrp.MasterIrp,
             CurrentStackLocation->Parameters.Read.Length,
             &v7);
  if ( (int)result >= 0 )
  {
    a2->IoStatus.Information = v7;
    return 0;
  }
  return result;
}

// ==================== 0x140028768: VspDeviceQueryChanges(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceQueryChanges(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  __int64 (__fastcall *v2)(_QWORD, struct _IRP *); // r10
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax

  v2 = *(__int64 (__fastcall **)(_QWORD, struct _IRP *))(*((_QWORD *)a1 + 14) + 272LL);
  if ( v2 == nullptr )
    return 3221225659LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x38 || CurrentStackLocation->Parameters.Read.Length < 0x10 )
    return 3221225485LL;
  else
    return v2(*((_QWORD *)a1 + 15), a2->AssociatedIrp.MasterIrp);
}

// ==================== 0x1400287cc: VspDeviceRecoverDisk(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceRecoverDisk(struct _VDEVICE_OBJECT *a1)
{
  int v2; // eax
  int v3; // edi
  char Args[4]; // [rsp+28h] [rbp-20h]

  VspDeviceChangeRecoveryState(a1, 3, 0);
  if ( (unsigned int)Feature_3183101241__private_IsEnabledDeviceUsageNoInline() != 0 )
  {
    if ( VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1, 1) == 0 )
      return;
  }
  else
  {
    VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)a1, 1);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)a1 + 2064, 0);
  if ( *((_BYTE *)a1 + 2072) != 0 )
  {
    v3 = -1073741536;
  }
  else
  {
    v2 = (*(__int64 (__fastcall **)(_QWORD, void (__fastcall *)(struct _VDEVICE_OBJECT *, int), struct _VDEVICE_OBJECT *))(*((_QWORD *)a1 + 14) + 296LL))(
           *((_QWORD *)a1 + 15),
           VspDeviceRecoverDiskCompletionRoutine,
           a1);
    v3 = v2;
    if ( v2 < 0 )
    {
      *(_DWORD *)Args = v2;
      StorVspTrace(
        (__int64)"VspDeviceRecoverDisk",
        0x1A58u,
        2u,
        2u,
        "Log status 0x%08X: AnsiDeviceName = %Z",
        *(_DWORD *)Args,
        (char *)a1 + 3232);
    }
  }
  ExReleasePushLockExclusiveEx((char *)a1 + 2064, 0);
  KeLeaveCriticalRegion();
  if ( v3 != 259 )
    VspDeviceRecoverDiskCompletionRoutine(a1, v3);
}

// ==================== 0x1400288e0: VspDeviceRegisterRecoveryStatusNotification(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceRegisterRecoveryStatusNotification(struct _VDEVICE_OBJECT *a1, PIRP Irp)
{
  NTSTATUS inserted; // ebx
  struct _IO_CSQ *v5; // rbp

  if ( *(_QWORD *)(*((_QWORD *)a1 + 14) + 192LL) != 0 )
  {
    if ( *((_BYTE *)a1 + 1976) != 0 )
    {
      v5 = (struct _IO_CSQ *)((char *)a1 + 1768);
      inserted = IoCsqInsertIrpEx((PIO_CSQ)((char *)a1 + 1768), Irp, nullptr, (PVOID)2);
      if ( inserted >= 0 )
      {
        inserted = 259;
        if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 495, 0, 1) == 1
          && IoCsqRemoveNextIrp(v5, (PVOID)2) != nullptr )
        {
          Irp->IoStatus.Status = 0;
          Irp->IoStatus.Information = 0;
          IofCompleteRequest(Irp, 0);
          VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)a1);
        }
      }
    }
    else
    {
      return (unsigned int)-1073741808;
    }
  }
  else
  {
    return (unsigned int)-1073741637;
  }
  return (unsigned int)inserted;
}

// ==================== 0x1400289c4: VspDeviceRestoreSaveStateData(_VDEVICE_OBJECT *,ulong,_IRP *) ====================
__int64 __fastcall VspDeviceRestoreSaveStateData(struct _VDEVICE_OBJECT *a1, int a2, _IRP *a3)
{
  const struct _tlgProvider_t *v6; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r9
  __int64 (__fastcall *v8)(__int64, __int64, struct _IRP *, __int64, char **, int); // rax
  __int64 Options; // r9
  struct _IRP *MasterIrp; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // edi
  const struct _tlgProvider_t *v15; // rcx
  __int64 (__fastcall *v17)(_QWORD, _QWORD, struct _IRP *, _QWORD); // rax
  const struct _tlgProvider_t *v18; // rcx
  char v19; // [rsp+50h] [rbp+7h] BYREF
  char v20; // [rsp+51h] [rbp+8h] BYREF
  _BYTE v21[6]; // [rsp+52h] [rbp+9h] BYREF
  char *v22; // [rsp+58h] [rbp+Fh] BYREF
  struct _VDEVICE_OBJECT *v23; // [rsp+60h] [rbp+17h] BYREF
  struct _VDEVICE_OBJECT *v24; // [rsp+68h] [rbp+1Fh] BYREF
  GUID ActivityId; // [rsp+70h] [rbp+27h] BYREF
  _GUID *v26; // [rsp+80h] [rbp+37h]

  v26 = nullptr;
  ActivityId = 0;
  StorVspTrace((__int64)"VspDeviceRestoreSaveStateData", 0x8E3u, 4u, 2u, "Restoring state.");
  EtwActivityIdControl(3u, &ActivityId);
  v26 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v23 = a1;
    v22 = (char *)a1 + 96;
    v19 = *((_BYTE *)a1 + 82);
    v20 = *((_BYTE *)a1 + 81);
    v21[0] = *((_BYTE *)a1 + 80);
    v24 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
      v6,
      &unk_140019112,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v24,
      (const struct _tlgWrapperByVal<8> *)&v23,
      (const struct _tlgWrapperByVal<1> *)v21,
      (const struct _tlgWrapperByVal<1> *)&v20,
      (const struct _tlgWrapperByVal<1> *)&v19,
      (const struct _tlgWrapperByRef<16> *)&v22);
  }
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  if ( a2 == 2392572
    && (v8 = *(__int64 (__fastcall **)(__int64, __int64, struct _IRP *, __int64, char **, int))(*((_QWORD *)a1 + 14)
                                                                                              + 312LL)) != nullptr )
  {
    Options = CurrentStackLocation->Parameters.Create.Options;
    MasterIrp = a3->AssociatedIrp.MasterIrp;
    v11 = *((unsigned int *)a1 + 33);
    v12 = *((_QWORD *)a1 + 15);
    LODWORD(v22) = 1;
    v13 = v8(v12, v11, MasterIrp, Options, &v22, 4);
  }
  else
  {
    v17 = *(__int64 (__fastcall **)(_QWORD, _QWORD, struct _IRP *, _QWORD))(*((_QWORD *)a1 + 14) + 112LL);
    if ( v17 == nullptr )
      goto LABEL_8;
    v13 = v17(
            *((_QWORD *)a1 + 15),
            *((unsigned int *)a1 + 33),
            a3->AssociatedIrp.MasterIrp,
            CurrentStackLocation->Parameters.Create.Options);
  }
  v14 = v13;
  if ( v13 >= 0 )
  {
LABEL_8:
    v14 = 0;
    goto LABEL_9;
  }
  if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v22) = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v18,
      &unk_14001826E,
      &ActivityId,
      v26,
      (const struct _tlgWrapperByVal<4> *)&v22);
  }
LABEL_9:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v23 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    LODWORD(v22) = v14;
    v24 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v15,
      &unk_140018945,
      &ActivityId,
      v26,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v23,
      (const struct _tlgWrapperByVal<8> *)&v24,
      (const struct _tlgWrapperByVal<4> *)&v22);
  }
  return v14;
}

// ==================== 0x140028c3c: VspDeviceSetAnsiDeviceName(_VDEVICE_OBJECT *) ====================
NTSTATUS __fastcall VspDeviceSetAnsiDeviceName(struct _VDEVICE_OBJECT *a1)
{
  const UNICODE_STRING *v1; // rsi
  ULONG v3; // eax
  __int16 v4; // di
  __int64 Pool2; // rax

  v1 = (const UNICODE_STRING *)((char *)a1 + 136);
  v3 = RtlxUnicodeStringToAnsiSize((PCUNICODE_STRING)((char *)a1 + 136));
  v4 = v3;
  if ( v3 > 0xFFFF )
    return -1073741562;
  Pool2 = ExAllocatePool2(64, v3, 1685345110);
  *((_QWORD *)a1 + 405) = Pool2;
  if ( Pool2 == 0 )
    return -1073741670;
  *((_WORD *)a1 + 1617) = v4;
  *((_WORD *)a1 + 1616) = 0;
  return RtlUnicodeStringToAnsiString((PANSI_STRING)a1 + 202, v1, 0);
}

// ==================== 0x140028ce0: VspDeviceSetBehavior(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceSetBehavior(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  unsigned int v4; // ebx
  const struct _tlgProvider_t *v5; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rsi
  struct _IRP *MasterIrp; // rbx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r9
  int v11; // eax
  char v12; // [rsp+60h] [rbp+7h] BYREF
  char v13; // [rsp+61h] [rbp+8h] BYREF
  _BYTE v14[2]; // [rsp+62h] [rbp+9h] BYREF
  int v15; // [rsp+64h] [rbp+Bh] BYREF
  struct _VDEVICE_OBJECT *v16; // [rsp+68h] [rbp+Fh] BYREF
  struct _VDEVICE_OBJECT *v17; // [rsp+70h] [rbp+17h] BYREF
  char *v18; // [rsp+78h] [rbp+1Fh] BYREF
  GUID ActivityId; // [rsp+80h] [rbp+27h] BYREF
  _GUID *v20; // [rsp+90h] [rbp+37h]

  v20 = nullptr;
  ActivityId = 0;
  StorVspTrace((__int64)"VspDeviceSetBehavior", 0x6C0u, 4u, 2u, "Set device behavior.");
  if ( *(_QWORD *)(*((_QWORD *)a1 + 14) + 120LL) == 0 )
  {
    v4 = 0xC00000BB;
    goto LABEL_3;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options < 4 )
  {
    v4 = 0xC000000D;
    goto LABEL_3;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  EtwActivityIdControl(3u, &ActivityId);
  v20 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v15 = *(_DWORD *)&MasterIrp->Type;
    v16 = a1;
    v18 = (char *)a1 + 96;
    v12 = *((_BYTE *)a1 + 82);
    v13 = *((_BYTE *)a1 + 81);
    v14[0] = *((_BYTE *)a1 + 80);
    v17 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v9,
      &unk_140018A19,
      &ActivityId,
      v10,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<1> *)v14,
      (const struct _tlgWrapperByVal<1> *)&v13,
      (const struct _tlgWrapperByVal<1> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v15);
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, USHORT *, _QWORD))(*((_QWORD *)a1 + 14) + 120LL))(
          *((_QWORD *)a1 + 15),
          *(unsigned int *)&MasterIrp->Type,
          &MasterIrp->Size + 1,
          CurrentStackLocation->Parameters.Create.Options - 4);
  v4 = v11;
  if ( v11 >= 0 )
  {
    v4 = 0;
    goto LABEL_6;
  }
  if ( v11 != -1073741808 )
  {
LABEL_3:
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v15 = v4;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v5,
        &unk_14001826E,
        &ActivityId,
        v20,
        (const struct _tlgWrapperByVal<4> *)&v15);
    }
LABEL_6:
    if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v15 = v4;
LABEL_9:
      v17 = a1;
      v16 = (struct _VDEVICE_OBJECT *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        (struct _VDEVICE_OBJECT *)((char *)a1 + 136),
        &unk_140018CEE,
        &ActivityId,
        v20,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v16,
        (const struct _tlgWrapperByVal<8> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v15);
      return v4;
    }
    return v4;
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v15 = -1073741808;
    goto LABEL_9;
  }
  return v4;
}

// ==================== 0x140028f6c: VspDeviceStartMetaOperation(_VDEVICE_OBJECT *,ulong,_IRP *) ====================
__int64 __fastcall VspDeviceStartMetaOperation(struct _VDEVICE_OBJECT *a1, int a2, _IRP *a3)
{
  _QWORD *v3; // rax
  ULONG v4; // r9d
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r15
  unsigned int v8; // r8d
  int v11; // ebx
  int v15; // ebx
  unsigned int v16; // esi
  ULONG Options; // ecx
  struct _IRP *MasterIrp; // rcx
  int Pointer_high; // eax
  unsigned int Information; // edx
  __int64 Pool2; // rax
  __int64 v22; // rdi
  struct _IRP *v23; // rdx
  struct _DEVICE_OBJECT *RelatedDeviceObject; // rax
  PIO_WORKITEM WorkItem; // rax
  int v26; // eax

  v3 = *((_QWORD **)a1 + 14);
  v4 = 0;
  CurrentStackLocation = a3->Tail.Overlay.CurrentStackLocation;
  if ( v3[28] == 0 || v3[29] == 0 || v3[30] == 0 || v3[32] == 0 )
    return (unsigned int)-1073741637;
  v8 = 8;
  if ( a2 != 2392536 )
  {
    if ( a2 != 2392548 )
    {
      v11 = 4;
      if ( a2 != 2392552 )
      {
        if ( a2 != 2392556 )
        {
          if ( a2 != 2392560 )
          {
            if ( a2 != 2392568 )
              return (unsigned int)-1073741808;
            v16 = 40;
            v11 = 5;
          }
          else
          {
            v16 = 8;
          }
        }
        else
        {
          v16 = 48;
          v11 = 3;
        }
      }
      else
      {
        v16 = 0;
        v11 = 2;
      }
    }
    else
    {
      v16 = 16;
      v11 = 1;
    }
  }
  else
  {
    v16 = 100;
    v11 = 0;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( Options < v16 )
    return (unsigned int)-1073741811;
  if ( v11 == 0 || (unsigned int)(v11 - 3) <= 1 )
  {
    v4 = Options - v16;
    v16 = CurrentStackLocation->Parameters.Create.Options;
  }
  MasterIrp = a3->AssociatedIrp.MasterIrp;
  switch ( v11 )
  {
    case 0:
      if ( MasterIrp->Type != 3 )
        goto LABEL_33;
      Pointer_high = HIDWORD(MasterIrp->IoStatus.Pointer);
      v8 = 100;
      Information = MasterIrp->IoStatus.Information;
      break;
    case 3:
      Pointer_high = (int)MasterIrp->ThreadListEntry.Blink;
      v8 = 48;
      Information = HIDWORD(MasterIrp->ThreadListEntry.Blink);
      break;
    case 4:
      Pointer_high = *(_DWORD *)&MasterIrp->Type;
      Information = *(_DWORD *)(&MasterIrp->Size + 1);
      break;
    default:
      goto LABEL_33;
  }
  if ( Pointer_high != v8 || v16 < Information || v16 - Information < v8 )
    return (unsigned int)-1073741811;
LABEL_33:
  Pool2 = ExAllocatePool2(64, v4 + 224LL, 1685345110);
  v22 = Pool2;
  if ( Pool2 == 0 )
    return (unsigned int)-1073741670;
  v23 = a3->AssociatedIrp.MasterIrp;
  *(_QWORD *)(Pool2 + 112) = v23;
  *(_DWORD *)(Pool2 + 80) = v11;
  *(_DWORD *)(Pool2 + 104) = CurrentStackLocation->Parameters.Read.Length;
  memmove((void *)(Pool2 + 120), v23, v16);
  RelatedDeviceObject = IoGetRelatedDeviceObject(*((PFILE_OBJECT *)a1 + 11));
  WorkItem = IoAllocateWorkItem(RelatedDeviceObject);
  *(_QWORD *)(v22 + 72) = WorkItem;
  if ( WorkItem == nullptr )
  {
    v15 = -1073741670;
LABEL_44:
    VspDeviceMetaOperationContextCleanup((_QWORD *)v22);
    return (unsigned int)v15;
  }
  v15 = (*(__int64 (__fastcall **)(_QWORD, __int64, void (__fastcall *)(PVOID), __int64, __int64))(*((_QWORD *)a1 + 14)
                                                                                                 + 224LL))(
          *((_QWORD *)a1 + 15),
          v22 + 80,
          VspDeviceMetaOperationCompletionRoutine,
          v22,
          v22 + 64);
  if ( v15 < 0 )
    goto LABEL_44;
  a3->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = (struct _LIST_ENTRY *)v22;
  *(_DWORD *)(v22 + 16) = 2;
  *(_QWORD *)(v22 + 56) = a3;
  *(_QWORD *)(v22 + 48) = a1;
  IoCsqInsertIrp((PIO_CSQ)a1 + 26, a3, (PIO_CSQ_IRP_CONTEXT)(v22 + 24));
  v26 = (*(__int64 (__fastcall **)(_QWORD))(*((_QWORD *)a1 + 14) + 232LL))(*(_QWORD *)(v22 + 64));
  v15 = v26;
  if ( v26 != 259 )
  {
    if ( v26 == 0 )
      a3->IoStatus.Information = *(_QWORD *)(v22 + 96);
    if ( IoCsqRemoveIrp((PIO_CSQ)(*(_QWORD *)(v22 + 48) + 1664LL), (PIO_CSQ_IRP_CONTEXT)(v22 + 24)) != nullptr )
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 16));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v22 + 16), 0xFFFFFFFF) == 1 )
      goto LABEL_44;
  }
  return (unsigned int)v15;
}

// ==================== 0x140029224: wil_RtlStagingConfig_QueryFeatureState ====================
__int64 __fastcall wil_RtlStagingConfig_QueryFeatureState(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v4; // ebx
  int v5; // eax
  unsigned __int16 v6; // cx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h] BYREF
  int v10; // [rsp+30h] [rbp-18h]

  v4 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v5 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *))RtlQueryFeatureConfiguration)(a2, a3 == 0, &v8, &v9);
  if ( v5 == 0 )
  {
    v6 = WORD2(v9);
    *(_DWORD *)a1 = (HIDWORD(v9) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v6) & 0x3F;
    *(_DWORD *)(a1 + 12) = v10;
    *(_DWORD *)(a1 + 8) = v6 >> 14;
    *(_DWORD *)(a1 + 20) = (v6 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v6 & 0x80) != 0;
    return 1;
  }
  if ( v5 == 279 )
  {
    *(_DWORD *)(a1 + 16) = (v9 & 0x8000000000LL) != 0;
    return 1;
  }
  return v4;
}

// ==================== 0x1400292f0: FcGetNpivInstance(_VADAPTER_OBJECT *) ====================
__int64 __fastcall FcGetNpivInstance(struct _VADAPTER_OBJECT *a1)
{
  unsigned int *v1; // rsi
  __int64 v3; // rax
  __int64 v4; // rcx
  NTSTATUS v5; // eax
  NTSTATUS v6; // ebx
  unsigned int *Pool2; // rax
  unsigned int *v8; // rbx
  char *v9; // r13
  __int64 i; // r12
  __int64 v11; // rax
  __int64 v12; // rdx
  char *v13; // rax
  unsigned int v14; // edx
  unsigned int j; // r13d
  __int64 v16; // rax
  unsigned int v18; // ebx
  WCHAR *v19; // rax
  const WCHAR *v20; // r12
  unsigned int Args; // [rsp+28h] [rbp-58h]
  ULONG InOutBufferSize; // [rsp+30h] [rbp-50h] BYREF
  PVOID DataBlockObject; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-40h]
  _DWORD Size[3]; // [rsp+44h] [rbp-3Ch]
  __int64 v26; // [rsp+50h] [rbp-30h]
  char *v27; // [rsp+58h] [rbp-28h]
  void *Src; // [rsp+60h] [rbp-20h]
  __int64 Source2; // [rsp+68h] [rbp-18h] BYREF
  __int64 v30; // [rsp+70h] [rbp-10h] BYREF

  DataBlockObject = nullptr;
  v1 = nullptr;
  InOutBufferSize = 0;
  if ( *((_BYTE *)a1 + 296) != 0 )
  {
    v3 = *(_QWORD *)((char *)a1 + 305);
    v4 = *(_QWORD *)((char *)a1 + 297);
  }
  else
  {
    v3 = *(_QWORD *)((char *)a1 + 321);
    v4 = *(_QWORD *)((char *)a1 + 313);
  }
  Source2 = v4;
  v30 = v3;
  v5 = IoWMIOpenBlock(&MSFC_FibrePortNPIVAttributes_GUID, 1u, &DataBlockObject);
  v6 = v5;
  if ( v5 < 0 )
  {
    StorVspTrace((__int64)"FcGetNpivInstance", 0xBBu, 2u, 4u, "Failed to open MSFC_FibrePortNPIVAttributes 0x%08X", v5);
    goto LABEL_26;
  }
  if ( IoWMIQueryAllData(DataBlockObject, &InOutBufferSize, nullptr) != -1073741789 )
  {
    v6 = -1073741823;
    goto LABEL_26;
  }
  Pool2 = (unsigned int *)ExAllocatePool2(64, InOutBufferSize, 1635013462);
  v1 = Pool2;
  if ( Pool2 == nullptr )
    goto LABEL_9;
  v6 = IoWMIQueryAllData(DataBlockObject, &InOutBufferSize, Pool2);
  if ( v6 >= 0 )
  {
    v8 = v1;
LABEL_12:
    Args = v8[13];
    v9 = (char *)v8 + v8[14];
    v27 = v9;
    StorVspTrace((__int64)"FcGetNpivInstance", 0xE3u, 4u, 4u, "numberOfNPIVInstance: %d", Args);
    for ( i = 0; ; i = (unsigned int)(i + 1) )
    {
      if ( (unsigned int)i >= v8[13] )
      {
        v16 = v8[3];
        if ( (_DWORD)v16 == 0 || (v8 = (unsigned int *)((char *)v8 + v16)) == nullptr )
        {
          v6 = -1073741275;
          goto LABEL_26;
        }
        goto LABEL_12;
      }
      v11 = *(unsigned int *)&v9[4 * i];
      v12 = v11 + 2;
      Size[0] = *(unsigned __int16 *)((char *)v8 + v11);
      v13 = (char *)v8 + v8[2 * i + 15];
      Src = (char *)v8 + v12;
      v14 = v8[2 * i + 16];
      *(_QWORD *)&Size[1] = v13;
      if ( v14 >= 0xC4 )
        break;
      StorVspTrace(
        (__int64)"FcGetNpivInstance",
        0xF2u,
        2u,
        4u,
        "DataSize (%d) < sizeof(MSFC_FibrePortNPIVAttributes)",
        v14);
LABEL_22:
      ;
    }
    v24 = *((_DWORD *)v13 + 4);
    StorVspTrace((__int64)"FcGetNpivInstance", 0xFEu, 4u, 4u, "numberOfVPorts: %d", v24);
    for ( j = 0; ; ++j )
    {
      if ( j >= v24 )
      {
        v9 = v27;
        goto LABEL_22;
      }
      v26 = 176LL * j;
      if ( RtlCompareMemory((const void *)(*(_QWORD *)&Size[1] + 172LL + v26), &Source2, 8u) == 8
        && RtlCompareMemory((const void *)(*(_QWORD *)&Size[1] + 180LL + v26), &v30, 8u) == 8 )
      {
        break;
      }
    }
    v18 = Size[0];
    v19 = (WCHAR *)ExAllocatePool2(64, (unsigned int)(Size[0] + 2), 1635013462);
    v20 = v19;
    if ( v19 == nullptr )
    {
LABEL_9:
      v6 = -1073741670;
      goto LABEL_26;
    }
    memmove(v19, Src, v18);
    RtlFreeUnicodeString((PUNICODE_STRING)a1 + 24);
    RtlInitUnicodeString((PUNICODE_STRING)a1 + 24, v20);
    StorVspTrace((__int64)"FcGetNpivInstance", 0x112u, 4u, 4u, "NPIV instance found: %wZ", (char *)a1 + 384);
    v6 = 0;
  }
LABEL_26:
  if ( DataBlockObject != nullptr )
    ObfDereferenceObject(DataBlockObject);
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0x61745356u);
  return (unsigned int)v6;
}

// ==================== 0x140029674: FcRescanVirtualPortWmi(_VADAPTER_OBJECT *) ====================
__int64 __fastcall FcRescanVirtualPortWmi(struct _VADAPTER_OBJECT *a1)
{
  NTSTATUS v2; // eax
  NTSTATUS v3; // ebx
  __int64 v4; // rax
  NTSTATUS InOutBuffera; // [rsp+28h] [rbp-40h]
  PUCHAR InOutBuffer; // [rsp+28h] [rbp-40h]
  ULONG OutBufferSize; // [rsp+30h] [rbp-38h] BYREF
  PVOID DataBlockObject; // [rsp+38h] [rbp-30h] BYREF
  UCHAR v10[8]; // [rsp+48h] [rbp-20h] BYREF

  DataBlockObject = nullptr;
  OutBufferSize = 0;
  v2 = IoWMIOpenBlock(&MSFC_FibrePortNPIVMethodsEx_GUID, 0x10u, &DataBlockObject);
  v3 = v2;
  if ( v2 < 0 )
  {
    InOutBuffera = v2;
    StorVspTrace(
      (__int64)"FcRescanVirtualPortWmi",
      0x4Eu,
      2u,
      2u,
      "Failed to open WMI for MSFC_FibrePortNPIVMethodsEx 0x%08X",
      InOutBuffera);
    goto LABEL_10;
  }
  if ( *((_BYTE *)a1 + 296) != 0 )
    v4 = *(_QWORD *)((char *)a1 + 297);
  else
    v4 = *(_QWORD *)((char *)a1 + 313);
  *(_QWORD *)v10 = v4;
  OutBufferSize = 8;
  v3 = IoWMIExecuteMethod(DataBlockObject, (PUNICODE_STRING)a1 + 24, 6u, 8u, &OutBufferSize, v10);
  if ( v3 >= 0 )
  {
    if ( *(int *)v10 >= 0 )
      goto LABEL_10;
    v3 = *(_DWORD *)v10;
  }
  LODWORD(InOutBuffer) = v3;
  StorVspTrace(
    (__int64)"FcRescanVirtualPortWmi",
    0x6Eu,
    2u,
    2u,
    "IoWMIExecuteMethod[RescanVirtualPort] failed: 0x%08X",
    InOutBuffer);
LABEL_10:
  if ( DataBlockObject != nullptr )
    ObfDereferenceObject(DataBlockObject);
  return (unsigned int)v3;
}

// ==================== 0x14002979c: FcVirtualPortRescan(_VADAPTER_OBJECT *) ====================
__int64 __fastcall FcVirtualPortRescan(struct _VADAPTER_OBJECT *a1)
{
  unsigned int v1; // esi
  struct _KEVENT *v3; // rbp
  __int64 v4; // rbx
  int NpivInstance; // eax

  v1 = 0;
  if ( *((_DWORD *)a1 + 34) == 3 )
  {
    v3 = (struct _KEVENT *)((char *)a1 + 360);
    KeWaitForSingleObject((char *)a1 + 360, Executive, 0, 0, nullptr);
    if ( *((_QWORD *)a1 + 49) != 0 || *((_DWORD *)a1 + 88) < 5u )
    {
      v4 = MEMORY[0xFFFFF78000000014];
      if ( MEMORY[0xFFFFF78000000014] - *((_QWORD *)a1 + 43) >= 0x23C34600u
        && MEMORY[0xFFFFF78000000014] - *((_QWORD *)a1 + 42) >= 10000000 * (unsigned __int64)FcRescanInterval )
      {
        if ( *((_QWORD *)a1 + 49) != 0
          || (++*((_DWORD *)a1 + 88), NpivInstance = FcGetNpivInstance(a1), v1 = NpivInstance, NpivInstance >= 0) )
        {
          *((_QWORD *)a1 + 42) = v4;
          KeSetEvent(v3, 0, 0);
          return (unsigned int)FcRescanVirtualPortWmi(a1);
        }
        StorVspTrace((__int64)"FcVirtualPortRescan", 0x19Eu, 2u, 2u, "FcGetNpivInstance Failed: 0x%08X", NpivInstance);
      }
    }
    KeSetEvent(v3, 0, 0);
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v1;
}

// ==================== 0x1400298e8: ParserSystemDereferenceParserContextLocked(_LOADED_PARSER_CONTEXT *) ====================
void __fastcall ParserSystemDereferenceParserContextLocked(struct _LOADED_PARSER_CONTEXT *a1)
{
  __int64 v2; // rdx
  _QWORD *v3; // rax

  if ( (*((_QWORD *)a1 + 6))-- == 1 )
  {
    v2 = *(_QWORD *)a1;
    if ( *(struct _LOADED_PARSER_CONTEXT **)(*(_QWORD *)a1 + 8LL) != a1
      || (struct _LOADED_PARSER_CONTEXT *)*(v3 = *((_QWORD **)a1 + 1)) != a1 )
    {
      __fastfail(3u);
    }
    *v3 = v2;
    *(_QWORD *)(v2 + 8) = v3;
    ParserSystemFreeContext(a1);
  }
}

// ==================== 0x140029924: ParserSystemFreeContext(_LOADED_PARSER_CONTEXT *) ====================
void __fastcall ParserSystemFreeContext(struct _UNICODE_STRING *P)
{
  RtlFreeUnicodeString(P + 2);
  ExFreePoolWithTag(P, 0x70745356u);
}

// ==================== 0x140029960: ParserSystemGetOverrideParserId(_GUID *) ====================
bool __fastcall ParserSystemGetOverrideParserId(_GUID *a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  bool v3; // bl
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  void *KeyHandle; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-C8h] BYREF
  UNICODE_STRING GuidString; // [rsp+48h] [rbp-B8h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v13[14]; // [rsp+90h] [rbp-70h] BYREF
  _OWORD v14[9]; // [rsp+100h] [rbp+0h] BYREF

  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  v1 = *(_OWORD *)L"y\\Machine\\System\\CurrentControlSet\\Control\\StorVSP\\Parsers";
  KeyHandle = nullptr;
  ObjectAttributes.RootDirectory = nullptr;
  v14[0] = *(_OWORD *)L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorVSP\\Parsers";
  v10[0] = 8781956;
  v2 = *(_OWORD *)L"e\\System\\CurrentControlSet\\Control\\StorVSP\\Parsers";
  v3 = false;
  ObjectAttributes.Length = 48;
  v14[1] = v1;
  ObjectAttributes.Attributes = 576;
  v4 = *(_OWORD *)L"\\CurrentControlSet\\Control\\StorVSP\\Parsers";
  v14[2] = v2;
  v5 = *(_OWORD *)L"ControlSet\\Control\\StorVSP\\Parsers";
  v14[3] = v4;
  v6 = *(_OWORD *)L"et\\Control\\StorVSP\\Parsers";
  v14[4] = v5;
  v7 = *(_OWORD *)L"ol\\StorVSP\\Parsers";
  v14[5] = v6;
  v14[6] = v7;
  wcscpy((wchar_t *)&v14[7], L"SP\\Parsers");
  v10[1] = v14;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v10;
  GuidString = 0;
  if ( ZwOpenKey(&KeyHandle, 1u, &ObjectAttributes) >= 0 )
  {
    memset(v13, 0, sizeof(v13));
    v13[2] = L"OverrideParser";
    LODWORD(v13[1]) = 288;
    v13[3] = &GuidString;
    LODWORD(v13[4]) = 0x1000000;
    if ( (int)RtlQueryRegistryValuesEx(0x40000000, KeyHandle, v13, 0, 0) >= 0 )
      v3 = RtlGUIDFromString(&GuidString, (GUID *)&WPP_MAIN_CB.Dpc.DpcListEntry) >= 0;
  }
  RtlFreeUnicodeString(&GuidString);
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return v3;
}

// ==================== 0x140029b2c: ParserSystemInitialize(void) ====================
void __fastcall ParserSystemInitialize()
{
  _GUID *v0; // rcx

  qword_14001D4E8 = (__int64)&ParserList;
  ParserList = (struct _LOADED_PARSER_CONTEXT *)&ParserList;
  KeInitializeGuardedMutex(&ParserListLock);
  VspOverrideParserLock.Owner = nullptr;
  VspOverrideParserLock.Contention = 0;
  VspOverrideParserLock.Count = 1;
  KeInitializeEvent(&VspOverrideParserLock.Event, SynchronizationEvent, 0);
  LOBYTE(WPP_MAIN_CB.Dpc.DeferredRoutine) = ParserSystemGetOverrideParserId(v0);
}

// ==================== 0x140029ba0: ParserSystemRegister(_VSTOR_PARSER_REGISTRATION_TABLE *) ====================
__int64 __fastcall ParserSystemRegister(struct _VSTOR_PARSER_REGISTRATION_TABLE *Src)
{
  unsigned int v2; // ecx
  int v3; // edx
  unsigned int v4; // ebp
  BOOL v5; // ecx
  BOOL v6; // ecx
  _DWORD *v7; // r15
  struct _LOADED_PARSER_CONTEXT *ParserContextLocked; // rax
  struct _LOADED_PARSER_CONTEXT *v9; // rdi
  char *v10; // rcx
  void *v11; // rcx
  __int64 Args; // [rsp+28h] [rbp-70h]
  __int64 v14; // [rsp+30h] [rbp-68h]
  __int64 v15; // [rsp+38h] [rbp-60h]
  __int64 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+48h] [rbp-50h]
  __int64 v18; // [rsp+50h] [rbp-48h]
  __int64 v19; // [rsp+58h] [rbp-40h]
  __int64 v20; // [rsp+60h] [rbp-38h]
  __int64 v21; // [rsp+68h] [rbp-30h]
  __int64 v22; // [rsp+70h] [rbp-28h]
  __int64 v23; // [rsp+78h] [rbp-20h]

  v2 = *(_DWORD *)Src;
  if ( v2 < 8 )
    return (unsigned int)-1073741811;
  v3 = *((_DWORD *)Src + 1);
  if ( (unsigned int)(v3 - 2) > 4 )
    return (unsigned int)-1073741811;
  if ( v2 < dword_140014C08[v3] )
    return (unsigned int)-1073741811;
  v4 = 0;
  if ( *((_QWORD *)Src + 4) == 0
    || *((_QWORD *)Src + 5) == 0
    || *((_QWORD *)Src + 7) == 0
    || *((_QWORD *)Src + 8) == 0
    || *((_QWORD *)Src + 10) == 0 )
  {
    return (unsigned int)-1073741811;
  }
  if ( *((_QWORD *)Src + 26) != 0 || *((_QWORD *)Src + 25) != 0 )
    StorVspTrace(
      (__int64)"ParserSystemRegister",
      0x4A1u,
      2u,
      2u,
      "Parser with ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}registered deprecated methods.",
      *((_DWORD *)Src + 2),
      *((unsigned __int16 *)Src + 6),
      *((unsigned __int16 *)Src + 7),
      *((unsigned __int8 *)Src + 16),
      *((unsigned __int8 *)Src + 17),
      *((unsigned __int8 *)Src + 18),
      *((unsigned __int8 *)Src + 19),
      *((unsigned __int8 *)Src + 20),
      *((unsigned __int8 *)Src + 21),
      *((unsigned __int8 *)Src + 22),
      *((unsigned __int8 *)Src + 23));
  v5 = *((_QWORD *)Src + 12) != 0;
  if ( v5 != (*((_QWORD *)Src + 13) != 0) )
    return (unsigned int)-1073741811;
  if ( v5 != (*((_QWORD *)Src + 14) != 0) )
    return (unsigned int)-1073741811;
  if ( *((_DWORD *)Src + 1) >= 5u )
  {
    v6 = *((_QWORD *)Src + 24) != 0;
    if ( v6 != (*((_QWORD *)Src + 37) != 0) || v6 != (*((_QWORD *)Src + 38) != 0) )
      return (unsigned int)-1073741811;
  }
  KeAcquireGuardedMutex(&ParserListLock);
  v7 = (_DWORD *)((char *)Src + 8);
  ParserContextLocked = ParserSystemFindParserContextLocked((const _GUID *)((char *)Src + 8));
  v9 = ParserContextLocked;
  if ( ParserContextLocked == nullptr || *((_DWORD *)ParserContextLocked + 20) != 1 )
  {
    LODWORD(v23) = *((unsigned __int8 *)Src + 23);
    LODWORD(v22) = *((unsigned __int8 *)Src + 22);
    LODWORD(v21) = *((unsigned __int8 *)Src + 21);
    LODWORD(v20) = *((unsigned __int8 *)Src + 20);
    LODWORD(v19) = *((unsigned __int8 *)Src + 19);
    LODWORD(v18) = *((unsigned __int8 *)Src + 18);
    LODWORD(v17) = *((unsigned __int8 *)Src + 17);
    LODWORD(v16) = *((unsigned __int8 *)Src + 16);
    LODWORD(v15) = *((unsigned __int16 *)Src + 7);
    LODWORD(v14) = *((unsigned __int16 *)Src + 6);
    LODWORD(Args) = *v7;
    StorVspTrace(
      (__int64)"ParserSystemRegister",
      0x4C1u,
      2u,
      2u,
      "A parser with ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}attempted to register itself from outside its DriverEntry().",
      Args,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23);
    goto LABEL_26;
  }
  v10 = (char *)WPP_MAIN_CB.Dpc.DpcListEntry.Next - *(_QWORD *)v7;
  if ( WPP_MAIN_CB.Dpc.DpcListEntry.Next == *(struct _SINGLE_LIST_ENTRY **)v7 )
    v10 = (char *)(WPP_MAIN_CB.Dpc.ProcessorHistory - *((_QWORD *)Src + 2));
  if ( v10 == nullptr && *((_QWORD *)Src + 27) == 0 )
  {
    LODWORD(v23) = *((unsigned __int8 *)Src + 23);
    LODWORD(v22) = *((unsigned __int8 *)Src + 22);
    LODWORD(v21) = *((unsigned __int8 *)Src + 21);
    LODWORD(v20) = *((unsigned __int8 *)Src + 20);
    LODWORD(v19) = *((unsigned __int8 *)Src + 19);
    LODWORD(v18) = *((unsigned __int8 *)Src + 18);
    LODWORD(v17) = *((unsigned __int8 *)Src + 17);
    LODWORD(v16) = *((unsigned __int8 *)Src + 16);
    LODWORD(v15) = *((unsigned __int16 *)Src + 7);
    LODWORD(v14) = *((unsigned __int16 *)Src + 6);
    LODWORD(Args) = *v7;
    StorVspTrace(
      (__int64)"ParserSystemRegister",
      0x4D1u,
      2u,
      2u,
      "The Parser with ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}is registered as the Override Parser but do"
      "es not have VspCheckForParserOverride method defined",
      Args,
      v14,
      v15,
      v16,
      v17,
      v18,
      v19,
      v20,
      v21,
      v22,
      v23);
LABEL_26:
    KeReleaseGuardedMutex(&ParserListLock);
    return (unsigned int)-1073741811;
  }
  memset((char *)ParserContextLocked + 88, 0, 0x140u);
  memmove((char *)v9 + 88, Src, *(unsigned int *)Src);
  v11 = *((void **)v9 + 14);
  *((_DWORD *)v9 + 20) = 3;
  ObfReferenceObject(v11);
  KeReleaseGuardedMutex(&ParserListLock);
  return v4;
}

// ==================== 0x140029f24: ParserSystemUnloadAll(void) ====================
void __fastcall ParserSystemUnloadAll()
{
  struct _LOADED_PARSER_CONTEXT *v0; // r14
  struct _LOADED_PARSER_CONTEXT *v1; // r12
  NTSTATUS v2; // eax

  KeAcquireGuardedMutex(&ParserListLock);
  if ( *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong != 0 )
  {
    ParserSystemDereferenceParserContextLocked(*(struct _LOADED_PARSER_CONTEXT **)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong);
    *(_QWORD *)&WPP_MAIN_CB.Dpc.TargetInfoAsUlong = 0;
  }
  v0 = ParserList;
  while ( v0 != (struct _LOADED_PARSER_CONTEXT *)&ParserList )
  {
    v1 = v0;
    if ( *((_DWORD *)v0 + 20) == 4 && *((_QWORD *)v0 + 6) == 1 )
    {
      KeResetEvent((PRKEVENT)((char *)v0 + 56));
      *((_DWORD *)v0 + 20) = 5;
      KeReleaseGuardedMutex(&ParserListLock);
      ObfDereferenceObject(*((PVOID *)v0 + 14));
      v2 = ZwUnloadDriver((PUNICODE_STRING)v0 + 2);
      if ( v2 < 0 )
        StorVspTrace(
          (__int64)"ParserSystemUnloadAll",
          0x396u,
          2u,
          2u,
          "Failed to unload driver for parser ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}: 0x%08X",
          *((_DWORD *)v0 + 4),
          *((unsigned __int16 *)v0 + 10),
          *((unsigned __int16 *)v0 + 11),
          *((unsigned __int8 *)v0 + 24),
          *((unsigned __int8 *)v0 + 25),
          *((unsigned __int8 *)v0 + 26),
          *((unsigned __int8 *)v0 + 27),
          *((unsigned __int8 *)v0 + 28),
          *((unsigned __int8 *)v0 + 29),
          *((unsigned __int8 *)v0 + 30),
          *((unsigned __int8 *)v0 + 31),
          v2);
      KeAcquireGuardedMutex(&ParserListLock);
      *((_DWORD *)v0 + 20) = 0;
      KeSetEvent((PRKEVENT)((char *)v0 + 56), 0, 0);
      v0 = *(struct _LOADED_PARSER_CONTEXT **)v0;
      ParserSystemDereferenceParserContextLocked(v1);
    }
    else
    {
      v0 = *(struct _LOADED_PARSER_CONTEXT **)v0;
    }
  }
  KeReleaseGuardedMutex(&ParserListLock);
}

// ==================== 0x14002a110: VspBeginRestore(_VADAPTER_OBJECT *,void *,uint) ====================
__int64 __fastcall VspBeginRestore(struct _VADAPTER_OBJECT *a1, unsigned __int16 *a2, unsigned int a3)
{
  const struct _tlgProvider_t *v6; // rcx
  int v7; // edi
  const struct _tlgProvider_t *v8; // rcx
  const char *v9; // rax
  const void *v10; // rdx
  unsigned int v11; // esi
  int v12; // eax
  const struct _tlgProvider_t *v13; // rcx
  int v14; // eax
  const struct _tlgProvider_t *v15; // rcx
  char v17; // [rsp+50h] [rbp-29h] BYREF
  char v18; // [rsp+51h] [rbp-28h] BYREF
  _BYTE v19[6]; // [rsp+52h] [rbp-27h] BYREF
  struct _VADAPTER_OBJECT *v20; // [rsp+58h] [rbp-21h] BYREF
  const char *v21; // [rsp+60h] [rbp-19h] BYREF
  char *v22; // [rsp+68h] [rbp-11h] BYREF
  char *v23; // [rsp+70h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp-1h] BYREF
  _GUID *v25; // [rsp+88h] [rbp+Fh]

  v25 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v25 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v17 = *((_BYTE *)a1 + 91);
    v18 = *((_BYTE *)a1 + 90);
    v19[0] = *((_BYTE *)a1 + 89);
    v22 = (char *)a1 + 908;
    v21 = (char *)a1 + 1420;
    v20 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v6,
      &unk_1400194CD,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v21,
      (const struct _tlgWrapSz<unsigned short> *)&v22,
      (const struct _tlgWrapperByVal<8> *)&v20,
      (const struct _tlgWrapperByVal<1> *)v19,
      (const struct _tlgWrapperByVal<1> *)&v18,
      (const struct _tlgWrapperByVal<1> *)&v17);
  }
  if ( *((_QWORD *)a1 + 19) == 0 )
  {
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v21 = "Adapter KMCL channel is NULL! Restore is not supported.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&dword_14001D218,
        &unk_14001946F,
        &ActivityId,
        v25,
        (const struct _tlgWrapSz<char> *)&v21);
    }
    v7 = -1073741637;
LABEL_23:
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v20) = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v13,
        &unk_14001826E,
        &ActivityId,
        v25,
        (const struct _tlgWrapperByVal<4> *)&v20);
    }
    goto LABEL_33;
  }
  v7 = VspValidateAdapterSavedStateInfo(a2, a3, (struct _STORAGE_TRACELOGGING_ACTIVITY *)&ActivityId);
  if ( v7 < 0 )
  {
    if ( dword_14001D218 <= 2u )
      goto LABEL_33;
    if ( (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v9 = "Save state info could not be validated!";
      v10 = &unk_14001952F;
LABEL_22:
      v21 = v9;
      LODWORD(v20) = v7;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v8,
        v10,
        &ActivityId,
        v25,
        (const struct _tlgWrapSz<char> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20);
    }
    goto LABEL_23;
  }
  VStorProtocolStateMachineRestore(a1, (struct _SAVED_STATE_INFO *)a2);
  if ( *((_WORD *)a1 + 452) == 0 )
  {
    v11 = 0;
    while ( v11 < a2[10] )
    {
      v12 = VspOfferSubChannel(a1, ++v11);
      v7 = 0;
      if ( v12 != -1073741436 )
        v7 = v12;
      if ( v7 < 0 )
      {
        if ( dword_14001D218 <= 2u )
          goto LABEL_33;
        if ( (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
        {
          v9 = "Could not restore subchannel info!";
          v10 = &unk_1400192C8;
          goto LABEL_22;
        }
        goto LABEL_23;
      }
    }
  }
  v14 = *((_DWORD *)a1 + 34);
  if ( v14 != 2 )
  {
    if ( *((_BYTE *)a1 + 201) != 0 )
      *((_BYTE *)a1 + 208) = 1;
    if ( v14 == 3 && *((_BYTE *)a1 + 202) != 0 )
      *((_BYTE *)a1 + 209) = 1;
  }
  v7 = 0;
LABEL_33:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v22 = (char *)a1 + 908;
    LODWORD(v20) = v7;
    v23 = (char *)a1 + 1420;
    v21 = (const char *)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v15,
      &unk_1400196BC,
      &ActivityId,
      v25,
      (const struct _tlgWrapSz<unsigned short> *)&v23,
      (const struct _tlgWrapSz<unsigned short> *)&v22,
      (const struct _tlgWrapperByVal<8> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v20);
  }
  return (unsigned int)v7;
}

// ==================== 0x14002a444: VspBeginSave(_VADAPTER_OBJECT *,_SAVED_STATE_INFO_EXT *) ====================
__int64 __fastcall VspBeginSave(struct _VADAPTER_OBJECT *a1, struct _SAVED_STATE_INFO_EXT *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  int v5; // ebx
  const struct _tlgProvider_t *v6; // rcx
  const struct _tlgProvider_t *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  char v10; // [rsp+50h] [rbp-19h] BYREF
  char v11; // [rsp+51h] [rbp-18h] BYREF
  _BYTE v12[6]; // [rsp+52h] [rbp-17h] BYREF
  struct _VADAPTER_OBJECT *v13; // [rsp+58h] [rbp-11h] BYREF
  const char *v14; // [rsp+60h] [rbp-9h] BYREF
  char *v15; // [rsp+68h] [rbp-1h] BYREF
  char *v16; // [rsp+70h] [rbp+7h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+Fh] BYREF
  _GUID *v18; // [rsp+88h] [rbp+1Fh]

  v18 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v18 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v10 = *((_BYTE *)a1 + 91);
    v11 = *((_BYTE *)a1 + 90);
    v12[0] = *((_BYTE *)a1 + 89);
    v15 = (char *)a1 + 908;
    v14 = (char *)a1 + 1420;
    v13 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v4,
      &unk_140019710,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapperByVal<8> *)&v13,
      (const struct _tlgWrapperByVal<1> *)v12,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByVal<1> *)&v10);
  }
  if ( *((_QWORD *)a1 + 19) == 0 )
  {
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v14 = "Adapter KMCL channel is NULL! Save is not supported.";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&dword_14001D218,
        &unk_140019394,
        &ActivityId,
        v18,
        (const struct _tlgWrapSz<char> *)&v14);
    }
    v5 = -1073741637;
LABEL_13:
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v13) = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v7,
        &unk_14001826E,
        &ActivityId,
        v18,
        (const struct _tlgWrapperByVal<4> *)&v13);
    }
    goto LABEL_17;
  }
  v5 = VmbChannelSaveBegin();
  if ( v5 >= 0 )
  {
    *(_OWORD *)a2 = 0;
    *((_QWORD *)a2 + 2) = 0;
    *((_DWORD *)a2 + 6) = 0;
    *(_DWORD *)a2 = *((_DWORD *)a1 + 35);
    VStorProtocolStateMachineSave(a1, a2);
    v5 = 0;
    *((_WORD *)a2 + 10) = *((_WORD *)a1 + 452);
    goto LABEL_17;
  }
  if ( dword_14001D218 > 2u )
  {
    if ( (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v14 = "Could not save channel state!";
      LODWORD(v13) = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>>(
        v6,
        &unk_140019586,
        &ActivityId,
        v18,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v13);
    }
    goto LABEL_13;
  }
LABEL_17:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v15 = (char *)a1 + 908;
    LODWORD(v13) = v5;
    v16 = (char *)a1 + 1420;
    v14 = (const char *)a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v8,
      &unk_14001976F,
      &ActivityId,
      v18,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapperByVal<8> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
  return (unsigned int)v5;
}

// ==================== 0x14002a6f4: VspEndSave(_VADAPTER_OBJECT *) ====================
void __fastcall VspEndSave(struct _VADAPTER_OBJECT *a1)
{
  if ( *((_QWORD *)a1 + 19) != 0 )
    VmbChannelSaveEnd();
}

// ==================== 0x14002a91c: VspCheckAndRemovePrefix(_UNICODE_STRING const *,_UNICODE_STRING const *,_UNICODE_STRING *) ====================
unsigned __int8 __fastcall VspCheckAndRemovePrefix(
        PCUNICODE_STRING String2,
        PCUNICODE_STRING String1,
        _UNICODE_STRING *a3)
{
  unsigned __int16 Length; // r9

  if ( RtlPrefixUnicodeString(String1, String2, 1u) == 0 )
    return 0;
  Length = String1->Length;
  a3->Buffer = (wchar_t *)((char *)String2->Buffer + String1->Length);
  a3->Length = String2->Length - Length;
  a3->MaximumLength = String2->MaximumLength - Length;
  return 1;
}

// ==================== 0x14002a990: VspCleanupTelemetryData(void) ====================
void __fastcall VspCleanupTelemetryData()
{
  unsigned int v0; // ebp
  _QWORD **v1; // rbx
  _QWORD *v2; // rsi
  _QWORD *v3; // rdi
  _QWORD *v4; // rcx
  _QWORD *v5; // rax

  ExAcquirePushLockExclusiveEx(&VspTelemetryTableLock, 0);
  v0 = 0;
  v1 = (_QWORD **)&VspTelemetryTable;
  do
  {
    v2 = *v1;
    if ( *v1 != nullptr )
    {
      v3 = v2 + 1;
      while ( (_QWORD *)*v3 != v3 )
      {
        v4 = (_QWORD *)v2[2];
        if ( (_QWORD *)*v4 != v3 || (_QWORD *)*(v5 = (_QWORD *)v4[1]) != v4 )
          __fastfail(3u);
        v2[2] = v5;
        *v5 = v3;
        ExFreePoolWithTag(v4, 0);
      }
      ExFreePoolWithTag(v2, 0);
      *v1 = nullptr;
    }
    ++v0;
    ++v1;
  }
  while ( v0 < 0x100 );
  ExReleasePushLockExclusiveEx(&VspTelemetryTableLock, 0);
}

// ==================== 0x14002aa60: VspDeviceAdd(WDFDRIVER__ *,WDFDEVICE_INIT *) ====================
__int64 __fastcall VspDeviceAdd(WDFDRIVER__ *a1, struct WDFDEVICE_INIT *a2)
{
  struct WDFDEVICE_INIT *v2; // r10
  const void *v3; // rax
  int updated; // ebx
  char *Format; // rax
  unsigned __int16 v6; // dx
  int v7; // eax
  unsigned __int16 v8; // dx
  char *v9; // r10
  __int64 v10; // r9
  __int64 v11; // r9
  int v12; // eax
  int v13; // eax
  int v14; // eax
  _DEVICE_OBJECT *v15; // rax
  __int64 v16; // rbx
  struct _LIST_ENTRY *Flink; // rcx
  unsigned int v18; // edi
  __int64 v19; // rsi
  char Args[8]; // [rsp+28h] [rbp-91h]
  char Argsa[8]; // [rsp+28h] [rbp-91h]
  __int64 v23; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v24[2]; // [rsp+48h] [rbp-71h] BYREF
  _QWORD v25[2]; // [rsp+58h] [rbp-61h] BYREF
  _QWORD v26[2]; // [rsp+68h] [rbp-51h] BYREF
  __int128 v27; // [rsp+78h] [rbp-41h] BYREF
  __int128 v28; // [rsp+88h] [rbp-31h]
  __int64 v29; // [rsp+98h] [rbp-21h]
  __int128 v30; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v31; // [rsp+B0h] [rbp-9h]
  __int128 v32; // [rsp+C0h] [rbp+7h]
  __int64 v33; // [rsp+D0h] [rbp+17h]
  struct WDFDEVICE_INIT *v34; // [rsp+128h] [rbp+6Fh] BYREF
  USHORT Count; // [rsp+130h] [rbp+77h] BYREF
  WDFDEVICE__ *v36; // [rsp+138h] [rbp+7Fh] BYREF

  v34 = a2;
  v25[0] = 2097182;
  v33 = 0;
  v29 = 0;
  v26[0] = 2359330;
  v25[1] = L"\\Device\\STORVSP";
  v36 = nullptr;
  v26[1] = L"\\GLOBAL??\\STORVSP";
  v24[1] = L"FcVportRescanInterval";
  v2 = a2;
  v23 = 0;
  v30 = 0;
  v24[0] = 2883626;
  v31 = 0;
  Count = 0;
  v32 = 0;
  v27 = 0;
  v28 = 0;
  if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
    || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    v3 = (const void *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *))(WdfFunctions_01015 + 992))(
                         WdfDriverGlobals,
                         v2);
    StorVspTrace((__int64)"VspDeviceAdd", 0x35Au, 5u, 1u, "DeviceAdd routine PDO: %p", v3);
    v2 = v34;
  }
  if ( InitSafeBootMode != 0 )
  {
    updated = -1073741823;
    Format = "Host in safe mode %x";
    *(_DWORD *)Args = -1073741823;
    v6 = 870;
LABEL_8:
    StorVspTrace((__int64)"VspDeviceAdd", v6, 2u, 1u, Format, *(_QWORD *)Args);
    goto LABEL_37;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, __int64, __int64, _QWORD, __int64 *))(WdfFunctions_01015 + 1000))(
         WdfDriverGlobals,
         v2,
         1,
         0x20000,
         0,
         &v23);
  if ( v7 < 0 )
  {
    v8 = 887;
    v9 = "WdfFdoInitOpenRegistryKey failed 0x%08X";
LABEL_13:
    *(_DWORD *)Argsa = v7;
    StorVspTrace((__int64)"VspDeviceAdd", v8, 2u, 1u, v9, *(_QWORD *)Argsa);
    FcRescanInterval = 5;
    goto LABEL_14;
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD *, unsigned int *))(WdfFunctions_01015 + 1920))(
         WdfDriverGlobals,
         v23,
         v24,
         &FcRescanInterval);
  if ( v7 < 0 )
  {
    v8 = 895;
    v9 = "WdfRegistryQueryULong failed 0x%08X";
    goto LABEL_13;
  }
LABEL_14:
  LODWORD(v30) = 56;
  *((_QWORD *)&v31 + 1) = 0x100000001LL;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, __int64))(WdfFunctions_01015 + 488))(
    WdfDriverGlobals,
    v34,
    3);
  LOBYTE(v10) = 14;
  updated = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, __int64 (__fastcall *)(WDFDEVICE__ *, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
              WdfDriverGlobals,
              v34,
              VspDeviceControl,
              v10,
              0,
              0);
  if ( updated >= 0 )
  {
    LOBYTE(v11) = 5;
    updated = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, __int64 (__fastcall *)(WDFDEVICE__ *, _IRP *), __int64, _QWORD, _DWORD))(WdfFunctions_01015 + 584))(
                WdfDriverGlobals,
                v34,
                VspQueryInformation,
                v11,
                0,
                0);
    if ( updated >= 0 )
    {
      *((_QWORD *)&v27 + 1) = VspFileCreate;
      LODWORD(v27) = 40;
      *(_QWORD *)&v28 = VspFileClose;
      *((_QWORD *)&v28 + 1) = VspFileCleanup;
      v29 = 0x400000002LL;
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, __int128 *, _QWORD))(WdfFunctions_01015 + 568))(
        WdfDriverGlobals,
        v34,
        &v27,
        0);
      v12 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, _QWORD *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v34,
              v25);
      updated = v12;
      if ( v12 < 0 )
      {
        *(_DWORD *)Args = v12;
        v6 = 953;
        Format = "Assign name failed %x";
        goto LABEL_8;
      }
      v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT *, const UNICODE_STRING *))(WdfFunctions_01015 + 544))(
              WdfDriverGlobals,
              v34,
              &SDDL_DEVOBJ_SYS_ALL_ADM_ALL);
      updated = v13;
      if ( v13 < 0 )
      {
        *(_DWORD *)Args = v13;
        v6 = 972;
        Format = "Assign security failed %x";
        goto LABEL_8;
      }
      v14 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, struct WDFDEVICE_INIT **, __int128 *, WDFDEVICE__ **))(WdfFunctions_01015 + 600))(
              WdfDriverGlobals,
              &v34,
              &v30,
              &v36);
      updated = v14;
      if ( v14 < 0 )
      {
        *(_DWORD *)Args = v14;
        v6 = 988;
        Format = "WdfDeviceCreate failed with status code 0x%x";
        goto LABEL_8;
      }
      v15 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *))(WdfFunctions_01015 + 248))(
                                WdfDriverGlobals,
                                v36);
      updated = VspAuthUpdateDeviceSecurity(v15);
      if ( updated >= 0 )
      {
        updated = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, _QWORD *))(WdfFunctions_01015 + 640))(
                    WdfDriverGlobals,
                    v36,
                    v26);
        if ( updated >= 0 )
        {
          updated = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDEVICE__ *, GUID *, _QWORD))(WdfFunctions_01015
                                                                                                  + 616))(
                      WdfDriverGlobals,
                      v36,
                      &GUID_STORVSP,
                      0);
          if ( updated >= 0 )
          {
            if ( CallbackContext > 5u && (unsigned __int8)tlgKeywordOn(&CallbackContext, 1) != 0
              || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
            {
              StorVspTrace(
                (__int64)"VspDeviceAdd",
                0x401u,
                5u,
                1u,
                "DeviceAdd routine FDO: %p finished: %x",
                WPP_MAIN_CB.Queue.Wcb.DeviceRoutine,
                updated);
            }
            VspWdfDeviceObject = v36;
            WPP_MAIN_CB.Queue.Wcb.DeviceRoutine = (PDRIVER_CONTROL)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 248))(WdfDriverGlobals);
            VspInitializeTelemetry();
            updated = VspInitializeIoPerfCheckpoint();
            if ( updated >= 0 )
            {
              v16 = (unsigned int)KeQueryHighestNodeNumber() + 1;
              WPP_MAIN_CB.Queue.ListEntry.Flink = (struct _LIST_ENTRY *)ExAllocatePool2(64, 24 * v16, 544494422);
              Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
              if ( WPP_MAIN_CB.Queue.ListEntry.Flink != nullptr )
              {
                v18 = 0;
                if ( (_DWORD)v16 != 0 )
                {
                  v19 = 0;
                  do
                  {
                    KeQueryNodeActiveAffinity(v18, (PGROUP_AFFINITY)((char *)&Flink->Blink + v19), &Count);
                    Flink = WPP_MAIN_CB.Queue.ListEntry.Flink;
                    ++v18;
                    *(_DWORD *)((char *)&WPP_MAIN_CB.Queue.ListEntry.Flink->Flink + v19) = Count;
                    v19 += 24;
                  }
                  while ( v18 < (unsigned int)v16 );
                }
                updated = 0;
              }
              else
              {
                updated = -1073741670;
              }
            }
          }
        }
      }
    }
  }
LABEL_37:
  if ( v23 != 0 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1848))(WdfDriverGlobals);
  if ( updated < 0 )
  {
    if ( WPP_MAIN_CB.Queue.ListEntry.Flink != nullptr )
    {
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.ListEntry.Flink, 0x20745356u);
      WPP_MAIN_CB.Queue.ListEntry.Flink = nullptr;
    }
    VspIoPerfCleanup();
  }
  return (unsigned int)updated;
}

// ==================== 0x14002b030: VspFileCreate(WDFDEVICE__ *,WDFREQUEST__ *,WDFFILEOBJECT__ *) ====================
void __fastcall VspFileCreate(WDFDEVICE__ *a1, WDFREQUEST__ *a2, WDFFILEOBJECT__ *a3)
{
  unsigned __int8 v5; // r15
  _FILE_OBJECT *v6; // rsi
  const UNICODE_STRING *p_FileName; // r14
  _UNICODE_STRING *v8; // rcx
  KPROCESSOR_MODE AccessMode; // bl
  struct _GENERIC_MAPPING *GenericMapping; // rax
  int v11; // eax
  unsigned __int8 v12; // r8
  KPROCESSOR_MODE v13; // bl
  struct _GENERIC_MAPPING *FileObjectGenericMapping; // rax
  __int64 v15; // rbx
  int AccessStatus; // [rsp+50h] [rbp-59h] BYREF
  DWORD GrantedAccess; // [rsp+54h] [rbp-55h] BYREF
  _UNICODE_STRING v18; // [rsp+58h] [rbp-51h] BYREF
  UNICODE_STRING String1; // [rsp+68h] [rbp-41h] BYREF
  UNICODE_STRING v20; // [rsp+78h] [rbp-31h] BYREF
  UNICODE_STRING v21; // [rsp+88h] [rbp-21h] BYREF
  __int128 v22; // [rsp+98h] [rbp-11h] BYREF
  __int128 v23; // [rsp+A8h] [rbp-1h]
  __int64 v24; // [rsp+B8h] [rbp+Fh]
  _GUID v25; // [rsp+C0h] [rbp+17h] BYREF

  AccessStatus = 0;
  GrantedAccess = 0;
  String1.Buffer = L"\\ADAPTER";
  *(_QWORD *)&String1.Length = 1179664;
  v21.Buffer = L"\\GUID\\";
  *(_QWORD *)&v21.Length = 917516;
  v20.Buffer = L"\\VSMB";
  v5 = 1;
  v18 = 0;
  *(_QWORD *)&v20.Length = 786442;
  v25 = 0;
  KeEnterCriticalRegion();
  v24 = 0;
  v22 = 0;
  LOWORD(v22) = 40;
  v23 = 0;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *, __int128 *))(WdfFunctions_01015 + 2128))(
    WdfDriverGlobals,
    a2,
    &v22);
  v6 = (_FILE_OBJECT *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *))(WdfFunctions_01015 + 1120))(
                         WdfDriverGlobals,
                         a3);
  p_FileName = &v6->FileName;
  VspGetSettingsFromRegistry(v8);
  if ( RtlPrefixUnicodeString(&String1, &v6->FileName, 1u) != 0 )
  {
    if ( (v23 & 0xFF000000) == 0x2000000 )
    {
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a2);
      AccessMode = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2240))(
                     WdfDriverGlobals,
                     a2);
      GenericMapping = IoGetFileObjectGenericMapping();
      if ( SeAccessCheck(
             VspAdapterCreationSecurity,
             (PSECURITY_SUBJECT_CONTEXT)(*(_QWORD *)(*((_QWORD *)&v22 + 1) + 8LL) + 32LL),
             0,
             *(_DWORD *)(*((_QWORD *)&v22 + 1) + 16LL),
             0,
             nullptr,
             GenericMapping,
             AccessMode,
             &GrantedAccess,
             &AccessStatus) == 0
        || AccessStatus < 0 )
      {
        goto LABEL_22;
      }
      v11 = VspAdapterCreate(v6);
      goto LABEL_20;
    }
LABEL_13:
    AccessStatus = -1073741822;
    goto LABEL_22;
  }
  if ( VspCheckAndRemovePrefix(p_FileName, &v20, &v18) != 0 )
  {
    v11 = VspVsmbDelayCreate(a2, &v18, v12, v6);
LABEL_20:
    AccessStatus = v11;
    goto LABEL_22;
  }
  v13 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2240))(
          WdfDriverGlobals,
          a2);
  FileObjectGenericMapping = IoGetFileObjectGenericMapping();
  if ( SeAccessCheck(
         VspRestrictedDeviceSecurity,
         (PSECURITY_SUBJECT_CONTEXT)(*(_QWORD *)(*((_QWORD *)&v22 + 1) + 8LL) + 32LL),
         0,
         *(_DWORD *)(*((_QWORD *)&v22 + 1) + 16LL),
         0,
         nullptr,
         FileObjectGenericMapping,
         v13,
         &GrantedAccess,
         &AccessStatus) == 0
    || AccessStatus < 0 )
  {
    v5 = 0;
  }
  if ( VspCheckAndRemovePrefix(p_FileName, &v21, &v18) != 0 )
  {
    if ( (v23 & 0xFF000000) != 0x2000000 )
      goto LABEL_13;
    if ( VspParseAndRemoveGuidComponent(&v18, &v25, &v18) != 0 && (_DWORD)v24 != 0 )
    {
      v15 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2280))(
                          WdfDriverGlobals,
                          a2)
                      + 24);
      if ( *(_DWORD *)v15 == 0 && strcmp_0((const char *)(v15 + 8), "StorVsp-v2") == 0 && *(_WORD *)(v15 + 6) == 25 )
      {
        v11 = VspDeviceCreate(
                v6,
                &v25,
                &v18,
                *(_DWORD *)(*((_QWORD *)&v22 + 1) + 16LL),
                (enum CreateStorageDeviceFlags)*(_DWORD *)(v15 + 40),
                (const _GUID *)((v15 + 20) & -(__int64)(*(_BYTE *)(v15 + 36) != 0)),
                v5);
        goto LABEL_20;
      }
    }
  }
  AccessStatus = -1073741811;
LABEL_22:
  KeLeaveCriticalRegion();
  if ( AccessStatus != 259 )
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, a2);
}

// ==================== 0x14002b3e4: VspInitializeTelemetry(void) ====================
void __fastcall VspInitializeTelemetry()
{
  _QWORD v0[2]; // [rsp+30h] [rbp-9h] BYREF
  __int128 v1; // [rsp+40h] [rbp+7h]
  __int64 v2; // [rsp+50h] [rbp+17h]
  __int128 v3; // [rsp+58h] [rbp+1Fh] BYREF
  __int64 v4; // [rsp+68h] [rbp+2Fh]
  __int64 v5; // [rsp+70h] [rbp+37h]
  __int128 v6; // [rsp+78h] [rbp+3Fh]
  __int64 v7; // [rsp+88h] [rbp+4Fh]

  v7 = 0;
  v1 = 0;
  DWORD2(v1) = -1;
  LODWORD(v1) = 3600000;
  BYTE4(v1) = 1;
  v4 = 0;
  v5 = 0x100000001LL;
  v6 = (unsigned __int64)VspWdfDeviceObject;
  v2 = 0;
  v0[1] = VspTelemetryTimer;
  v3 = 0;
  LODWORD(v3) = 56;
  v0[0] = 40;
  if ( (*(int (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD *, __int128 *, PVOID *))(WdfFunctions_01015 + 2544))(
         WdfDriverGlobals,
         v0,
         &v3,
         &WPP_MAIN_CB.Dpc.SystemArgument2) < 0 )
    WPP_MAIN_CB.Dpc.SystemArgument2 = nullptr;
  else
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, PVOID, __int64))(WdfFunctions_01015 + 2552))(
      WdfDriverGlobals,
      WPP_MAIN_CB.Dpc.SystemArgument2,
      -100000);
}

// ==================== 0x14002b4c0: VspParseAndRemoveGuidComponent(_UNICODE_STRING const *,_GUID *,_UNICODE_STRING *) ====================
unsigned __int8 __fastcall VspParseAndRemoveGuidComponent(const _UNICODE_STRING *a1, _GUID *a2, _UNICODE_STRING *a3)
{
  unsigned __int16 Length; // ax
  unsigned __int16 v6; // ax
  UNICODE_STRING v8; // [rsp+20h] [rbp-18h] BYREF

  Length = a1->Length;
  *(_DWORD *)(&v8.MaximumLength + 1) = 0;
  if ( (Length & 0xFFFEu) < 0x4E )
    return 0;
  if ( a1->Buffer[38] != 92 )
    return 0;
  v8.Buffer = a1->Buffer;
  v8.Length = 0x4Cu;
  v8.MaximumLength = 0x4Cu;
  if ( RtlGUIDFromString(&v8, a2) < 0 )
    return 0;
  a3->Buffer = a1->Buffer + 39;
  v6 = a1->Length - 78;
  a3->Length = v6;
  a3->MaximumLength = v6;
  return 1;
}

// ==================== 0x14002b550: VspResetChannel(_VADAPTER_OBJECT *) ====================
void __fastcall VspResetChannel(struct _VADAPTER_OBJECT *a1)
{
  const struct _tlgProvider_t *v2; // rcx
  _QWORD **v3; // rsi
  _QWORD *i; // rdi
  _QWORD *j; // rdi
  const struct _tlgProvider_t *v6; // rcx
  char v7; // [rsp+50h] [rbp-9h] BYREF
  char v8; // [rsp+51h] [rbp-8h] BYREF
  _BYTE v9[6]; // [rsp+52h] [rbp-7h] BYREF
  struct _VADAPTER_OBJECT *v10; // [rsp+58h] [rbp-1h] BYREF
  char *v11; // [rsp+60h] [rbp+7h] BYREF
  struct _VADAPTER_OBJECT *v12; // [rsp+68h] [rbp+Fh] BYREF
  char *v13; // [rsp+70h] [rbp+17h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+1Fh] BYREF
  _GUID *v15; // [rsp+88h] [rbp+2Fh]

  v15 = nullptr;
  ActivityId = 0;
  StorVspTrace((__int64)"VspResetChannel", 0x1037u, 4u, 2u, "Reset");
  EtwActivityIdControl(3u, &ActivityId);
  v15 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v7 = *((_BYTE *)a1 + 91);
    v8 = *((_BYTE *)a1 + 90);
    v9[0] = *((_BYTE *)a1 + 89);
    v11 = (char *)a1 + 908;
    v12 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v10 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_1400198E0,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapperByVal<1> *)v9,
      (const struct _tlgWrapperByVal<1> *)&v8,
      (const struct _tlgWrapperByVal<1> *)&v7);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((char *)a1 + 232, 0);
  v3 = (_QWORD **)((char *)a1 + 256);
  for ( i = *((_QWORD **)a1 + 32); i != v3; i = (_QWORD *)*i )
    VspDeviceDisableRetryList(i - 3);
  if ( *((_QWORD *)a1 + 19) != 0 )
  {
    ExReleasePushLockSharedEx((char *)a1 + 232, 0);
    KeLeaveCriticalRegion();
    VmbChannelPurge(*((_QWORD *)a1 + 19));
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((char *)a1 + 232, 0);
  }
  for ( j = *v3; j != v3; j = (_QWORD *)*j )
    VspDeviceEnableRetryList(j - 3);
  ExReleasePushLockSharedEx((char *)a1 + 232, 0);
  KeLeaveCriticalRegion();
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v10) = 0;
    v11 = (char *)a1 + 908;
    v12 = a1;
    v13 = (char *)a1 + 1420;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v6,
      &unk_1400199AE,
      &ActivityId,
      v15,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
}

// ==================== 0x14002b878: WppCleanupKm ====================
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

// ==================== 0x14002b928: WppInitKm ====================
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

// ==================== 0x14002ba04: WppLoadTracingSupport ====================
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

// ==================== 0x14002bb50: WppTraceCallback ====================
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

// ==================== 0x14002bdd8: wil_UninitializeFeatureStaging ====================
__int64 wil_UninitializeFeatureStaging()
{
  __int64 result; // rax

  if ( g_wil_details_featureChangeNotification != 0 )
  {
    result = RtlUnregisterFeatureConfigurationChangeNotification();
    g_wil_details_featureChangeNotification = 0;
  }
  if ( g_wil_details_featureUsageProvider != 0 )
  {
    result = RtlUnregisterFeatureUsageProvider();
    g_wil_details_featureUsageProvider = 0;
  }
  g_wil_details_isFeatureStagingInitialized = 0;
  return result;
}

// ==================== 0x14002be30: wil_details_BuildFeatureStateCacheFromQueryResults ====================
__int64 __fastcall wil_details_BuildFeatureStateCacheFromQueryResults(int a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  int v4; // edx

  if ( a1 == -2147483614 || a1 == -1073741275 )
  {
    result = 0;
    *a3 = 0;
    goto LABEL_8;
  }
  result = 0;
  *a3 = 0;
  if ( a1 == 0 )
  {
    result = *(_DWORD *)(a2 + 4) & 0xB0;
    v4 = (8 * (result | (4 * (*(_DWORD *)(a2 + 4) & 0x40)))) | 0x40206;
    goto LABEL_9;
  }
  if ( a1 != 279 )
  {
LABEL_8:
    v4 = 262662;
    goto LABEL_9;
  }
  result = 8 * (*(_DWORD *)(a2 + 4) & 0x80u);
  v4 = result | 0x40206;
LABEL_9:
  *(_DWORD *)a3 = v4;
  return result;
}

// ==================== 0x14002be98: wil_details_EvaluateFeatureDependencies ====================
_QWORD *wil_details_EvaluateFeatureDependencies()
{
  int **v0; // rdx
  int v1; // r9d
  int v2; // r10d
  int v3; // r8d
  int v4; // ecx
  int **i; // rcx
  _QWORD *result; // rax
  _QWORD *v7; // rbx

  v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  if ( v0 != nullptr )
  {
    v1 = 0;
    v2 = 384;
    do
    {
      v3 = **v0;
      if ( (v3 & 0x200) != 0 )
      {
        v4 = 0;
        if ( (v3 & v2) != 0 )
          LOBYTE(v4) = (v2 & v3) == 256;
        else
          LOBYTE(v4) = *((_BYTE *)v0 + 31) != 0;
        _InterlockedXor(*v0, v1 & 0xFFFFFFBF | (v4 << 6) ^ **v0 & 0x40);
      }
      v0 = (int **)wil_details_FeatureDescriptors_SkipPadding(v0 + 7);
    }
    while ( v0 != nullptr );
  }
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v7 + 7) )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(i);
    v7 = result;
    if ( result == nullptr )
      break;
    wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(*result, result);
  }
  return result;
}

// ==================== 0x14002bf50: wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState ====================
__int64 __fastcall wil_details_EvaluateFeatureDependencies_GetCachedFeatureEnabledState(unsigned int *a1, __int64 a2)
{
  if ( (*a1 & 0x200) != 0 )
    return wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState(a1, *a1, a2);
  else
    return *a1;
}

// ==================== 0x14002bf88: wil_details_EvaluateFeatureDependencies_ReevaluateCachedFeatureEnabledState ====================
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

// ==================== 0x14002c0a0: wil_details_OnFeatureUsageProviderFlushNotification ====================
void __fastcall wil_details_OnFeatureUsageProviderFlushNotification(int a1)
{
  int **i; // rcx
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  if ( a1 == 1 && _InterlockedExchange(&g_wil_details_featureUsageCached, 0) != 0 )
  {
    for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v3 + 7) )
    {
      v2 = wil_details_FeatureDescriptors_SkipPadding(i);
      v3 = v2;
      if ( v2 == nullptr )
        break;
      if ( (*(_DWORD *)v2[1] & 1) != 0 )
        wil_details_RecordCachedUsage(*((_DWORD *)v2 + 6), (unsigned __int32 *)v2[1]);
    }
  }
}

// ==================== 0x14002c0f4: wil_details_RecordFeatureUsageCallback ====================
__int64 __fastcall wil_details_RecordFeatureUsageCallback(__int64 a1, __int64 a2)
{
  return RtlRecordFeatureUsage(a1, a2);
}

// ==================== 0x14002c110: wil_details_ReevaluateOnFeatureConfigurationChange ====================
_QWORD *wil_details_ReevaluateOnFeatureConfigurationChange()
{
  wil_details_UpdateFeatureConfiguredStates();
  return wil_details_EvaluateFeatureDependencies();
}

// ==================== 0x14002c12c: wil_details_RegisterFeatureUsageProvider ====================
__int64 wil_details_RegisterFeatureUsageProvider()
{
  __int64 result; // rax
  _QWORD v1[3]; // [rsp+20h] [rbp-48h] BYREF
  int v2; // [rsp+38h] [rbp-30h]
  int v3; // [rsp+3Ch] [rbp-2Ch]
  int v4; // [rsp+40h] [rbp-28h]
  int v5; // [rsp+44h] [rbp-24h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]

  v3 = 0;
  g_wil_details_recordFeatureUsage = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))wil_details_RecordFeatureUsageReporting;
  v1[2] = 0;
  v6 = 0;
  v1[0] = wil_details_FeatureDescriptors_SkipPadding(&wil_details_featureDescriptors_a);
  v2 = 1;
  v1[1] = wil_details_featureDescriptors_z;
  v4 = 56;
  v5 = 8;
  v7 = 24;
  result = RtlRegisterFeatureUsageProvider(
             wil_details_OnFeatureUsageProviderFlushNotification,
             v1,
             &g_wil_details_featureUsageProvider);
  if ( (_DWORD)result != 0 )
    g_wil_details_featureUsageProvider = 0;
  return result;
}

// ==================== 0x14002c1e0: wil_details_UpdateFeatureConfiguredStates ====================
volatile signed __int32 **wil_details_UpdateFeatureConfiguredStates()
{
  int **i; // rcx
  __int64 v1; // rcx
  int v2; // eax
  volatile signed __int32 **result; // rax
  volatile signed __int32 **v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v4 + 7) )
  {
    result = (volatile signed __int32 **)wil_details_FeatureDescriptors_SkipPadding(i);
    v4 = result;
    if ( result == nullptr )
      break;
    if ( *((_BYTE *)result + 29) == 0 && *((_BYTE *)result + 30) == 0 && *((_BYTE *)result + 28) == 0 )
    {
      v1 = *((unsigned int *)result + 6);
      v6 = 0;
      v7 = 0;
      v8 = 0;
      v2 = ((__int64 (__fastcall *)(__int64, __int64, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             v1,
             1,
             &v6,
             &v7,
             v5);
      v5 = 0;
      wil_details_BuildFeatureStateCacheFromQueryResults(v2, (__int64)&v7, &v5);
      _InterlockedXor(*v4, ((unsigned __int16)v5 ^ (unsigned __int16)**v4) & 0xF80);
    }
  }
  return result;
}

// ==================== 0x14002c2a0: StorVspPcGetDeviceName(_IO_PERF_ENTITY_DATA *,_UNICODE_STRING *,uchar *) ====================
__int64 __fastcall StorVspPcGetDeviceName(struct _IO_PERF_ENTITY_DATA *a1, _UNICODE_STRING *a2, unsigned __int8 *a3)
{
  __int64 result; // rax

  result = 0;
  *a2 = *(_UNICODE_STRING *)(*((_QWORD *)a1 + 21) + 136LL);
  *a3 = 0;
  if ( a2->Length == 0 || a2->Buffer == nullptr )
    return 3221225473LL;
  return result;
}

// ==================== 0x14002c2d0: VspIoPerfWriteIoSummaryToEventLog(_VDEVICE_OBJECT *) ====================
void __fastcall VspIoPerfWriteIoSummaryToEventLog(const wchar_t **a1)
{
  unsigned __int16 i; // si
  __int64 v3; // rdi
  __int64 v4; // rbx
  int v5; // ecx
  __int64 *v6; // rcx
  _QWORD *v7; // rdx
  _QWORD *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // [rsp+158h] [rbp-990h]
  __int64 v11; // [rsp+158h] [rbp-990h]
  __int64 v12; // [rsp+160h] [rbp-988h]
  __int64 v13; // [rsp+160h] [rbp-988h]
  __int64 v14; // [rsp+168h] [rbp-980h]
  __int64 v15; // [rsp+170h] [rbp-978h]
  __int64 v16; // [rsp+178h] [rbp-970h]
  __int64 v17; // [rsp+180h] [rbp-968h]
  __int64 v18; // [rsp+188h] [rbp-960h]
  __int64 v19; // [rsp+190h] [rbp-958h]
  __int64 v20; // [rsp+198h] [rbp-950h]
  __int64 v21; // [rsp+1A0h] [rbp-948h]
  __int64 v22; // [rsp+1A8h] [rbp-940h]
  __int64 v23; // [rsp+1B0h] [rbp-938h]
  __int64 v24; // [rsp+1B8h] [rbp-930h]
  __int64 v25; // [rsp+1C0h] [rbp-928h]
  __int64 v26; // [rsp+1C8h] [rbp-920h]
  __int64 v27; // [rsp+1D0h] [rbp-918h]
  __int64 v28; // [rsp+1D8h] [rbp-910h]
  __int64 v29; // [rsp+1E0h] [rbp-908h]
  __int64 v30; // [rsp+1E8h] [rbp-900h]
  __int64 v31; // [rsp+1F0h] [rbp-8F8h]
  wchar_t v32[56]; // [rsp+200h] [rbp-8E8h] BYREF
  _BYTE v33[112]; // [rsp+270h] [rbp-878h] BYREF
  unsigned __int16 v34[1000]; // [rsp+2E0h] [rbp-808h] BYREF

  IoPerfPrintTimeInterval(qword_14001E3C8, 2, v32);
  IoPerfPrintLatencyLevels(v34);
  for ( i = 0; i < (unsigned __int16)dword_14001E218; ++i )
  {
    v3 = qword_14001E3A8 + 448LL * i;
    v4 = IoPerfGlobalContext + 48LL * i;
    if ( *(_QWORD *)(v3 + 40) > *(_QWORD *)(v4 + 16) )
    {
      IoPerfPrintTimeInterval(*(_QWORD *)(v4 + 24), 2, v33);
      v5 = *(_DWORD *)(v4 + 40);
      if ( v5 != 0 )
      {
        if ( v5 == 1 && (byte_14001D401 & 1) != 0 )
        {
          v6 = *(__int64 **)(v3 + 8);
          v7 = *(_QWORD **)(v3 + 16);
          v31 = v6[15];
          v30 = v6[14];
          v29 = v6[13];
          v28 = v6[12];
          v27 = v6[11];
          v26 = v6[10];
          v25 = v6[9];
          v24 = v6[8];
          v23 = v6[7];
          v22 = v6[6];
          v21 = v6[5];
          v20 = v6[4];
          v19 = v6[3];
          v18 = v6[2];
          v17 = v6[1];
          v16 = *v6;
          v15 = *(_QWORD *)(v3 + 424);
          v14 = *(_QWORD *)(v3 + 416);
          v12 = v7[15];
          v10 = v7[14];
          McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
            (__int64)&MICROSOFT_STORAGEVSP_Context,
            (__int64)&STORVSP_IO_TYPE_LATENCY_SUMMARY_BYTES,
            0,
            a1[18],
            off_140013060[i],
            v32,
            *(_QWORD *)(v4 + 24),
            *(_DWORD *)(v3 + 440),
            *(_QWORD *)(v3 + 40),
            *(_QWORD *)(v3 + 408),
            *(_QWORD *)(v3 + 56),
            (const wchar_t *)(v3 + 64),
            v34,
            **(_QWORD **)v3,
            *(_QWORD *)(*(_QWORD *)v3 + 8LL),
            *(_QWORD *)(*(_QWORD *)v3 + 16LL),
            *(_QWORD *)(*(_QWORD *)v3 + 24LL),
            *(_QWORD *)(*(_QWORD *)v3 + 32LL),
            *(_QWORD *)(*(_QWORD *)v3 + 40LL),
            *(_QWORD *)(*(_QWORD *)v3 + 48LL),
            *(_QWORD *)(*(_QWORD *)v3 + 56LL),
            *(_QWORD *)(*(_QWORD *)v3 + 64LL),
            *(_QWORD *)(*(_QWORD *)v3 + 72LL),
            *(_QWORD *)(*(_QWORD *)v3 + 80LL),
            *(_QWORD *)(*(_QWORD *)v3 + 88LL),
            *(_QWORD *)(*(_QWORD *)v3 + 96LL),
            *(_QWORD *)(*(_QWORD *)v3 + 104LL),
            *(_QWORD *)(*(_QWORD *)v3 + 112LL),
            *(_QWORD *)(*(_QWORD *)v3 + 120LL),
            *v7,
            v7[1],
            v7[2],
            v7[3],
            v7[4],
            v7[5],
            v7[6],
            v7[7],
            v7[8],
            v7[9],
            v7[10],
            v7[11],
            v7[12],
            v7[13],
            v10,
            v12,
            v14,
            v15,
            v16,
            v17,
            v18,
            v19,
            v20,
            v21,
            v22,
            v23,
            v24,
            v25,
            v26,
            v27,
            v28,
            v29,
            v30,
            v31,
            qword_14001E350);
        }
      }
      else if ( (byte_14001D401 & 1) != 0 )
      {
        v8 = *(_QWORD **)(v3 + 16);
        v9 = v3 + 64;
        v13 = v8[15];
        v11 = v8[14];
        McTemplateK0zzzxqxxxzzxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxxx_EtwWriteTransfer(
          (__int64)v8,
          *(_QWORD *)v3,
          v9,
          a1[18],
          off_140013060[i],
          v32,
          *(_QWORD *)(v4 + 24),
          *(_DWORD *)(v3 + 440),
          *(_QWORD *)(v3 + 40),
          *(_QWORD *)(v3 + 408),
          *(_QWORD *)(v3 + 56),
          (const wchar_t *)(v3 + 64),
          v34,
          **(_QWORD **)v3,
          *(_QWORD *)(*(_QWORD *)v3 + 8LL),
          *(_QWORD *)(*(_QWORD *)v3 + 16LL),
          *(_QWORD *)(*(_QWORD *)v3 + 24LL),
          *(_QWORD *)(*(_QWORD *)v3 + 32LL),
          *(_QWORD *)(*(_QWORD *)v3 + 40LL),
          *(_QWORD *)(*(_QWORD *)v3 + 48LL),
          *(_QWORD *)(*(_QWORD *)v3 + 56LL),
          *(_QWORD *)(*(_QWORD *)v3 + 64LL),
          *(_QWORD *)(*(_QWORD *)v3 + 72LL),
          *(_QWORD *)(*(_QWORD *)v3 + 80LL),
          *(_QWORD *)(*(_QWORD *)v3 + 88LL),
          *(_QWORD *)(*(_QWORD *)v3 + 96LL),
          *(_QWORD *)(*(_QWORD *)v3 + 104LL),
          *(_QWORD *)(*(_QWORD *)v3 + 112LL),
          *(_QWORD *)(*(_QWORD *)v3 + 120LL),
          *v8,
          v8[1],
          v8[2],
          v8[3],
          v8[4],
          v8[5],
          v8[6],
          v8[7],
          v8[8],
          v8[9],
          v8[10],
          v8[11],
          v8[12],
          v8[13],
          v11,
          v13,
          qword_14001E350);
      }
    }
  }
}

// ==================== 0x14002c8d8: <lambda_c80036cad109b3b65aa306236f6808c8>::<lambda_c80036cad109b3b65aa306236f6808c8> ====================
__int64 __fastcall <lambda_c80036cad109b3b65aa306236f6808c8>::<lambda_c80036cad109b3b65aa306236f6808c8>(
        __int64 a1,
        _BYTE *a2,
        _QWORD *a3,
        _QWORD *a4,
        _BYTE *a5,
        _QWORD *a6,
        _QWORD *a7,
        _DWORD *a8)
{
  *(_BYTE *)a1 = *a2;
  *(_QWORD *)(a1 + 8) = *a3;
  *(_QWORD *)(a1 + 16) = *a4;
  *(_BYTE *)(a1 + 24) = *a5;
  *(_QWORD *)(a1 + 32) = *a6;
  *(_QWORD *)(a1 + 40) = *a7;
  *(_DWORD *)(a1 + 48) = *a8;
  return a1;
}

// ==================== 0x14002c928: <lambda_c80036cad109b3b65aa306236f6808c8>::operator() ====================
NTSTATUS __fastcall <lambda_c80036cad109b3b65aa306236f6808c8>::operator()(__int64 a1, struct _ECP_LIST *a2)
{
  NTSTATUS Parameter; // ebx
  NTSTATUS result; // eax
  __int64 v6; // rdx
  PVOID v7; // rcx
  _OWORD *v8; // rax
  __int64 v9; // rcx
  ULONG v10; // edx
  PVOID EcpContext; // [rsp+50h] [rbp+20h] BYREF
  PVOID v12; // [rsp+60h] [rbp+30h] BYREF

  Parameter = 0;
  if ( *(_BYTE *)a1 != 0 )
  {
    EcpContext = nullptr;
    result = FsRtlAllocateExtraCreateParameter(&GUID_ECP_ATOMIC_CREATE, 0x58u, 0, nullptr, 0x73745356u, &EcpContext);
    if ( result < 0 )
      return result;
    memset(EcpContext, 0, 0x58u);
    v6 = *(_QWORD *)(a1 + 8);
    *(_WORD *)EcpContext = 88;
    if ( *(_DWORD *)(v6 + 56) != 0 && *(_DWORD *)(v6 + 60) != 0 )
    {
      *((_WORD *)EcpContext + 1) |= 2u;
      *((_QWORD *)EcpContext + 1) = v6 + *(unsigned int *)(v6 + 56);
      *((_WORD *)EcpContext + 3) = *(_WORD *)(v6 + 60);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 16) + 108LL) & 4) != 0 )
    {
      *((_WORD *)EcpContext + 1) |= 0x40u;
      *((_DWORD *)EcpContext + 14) = 0x2000;
    }
    if ( (*(_DWORD *)(v6 + 16) & 4) != 0 )
    {
      *((_WORD *)EcpContext + 1) |= 0x80u;
      *((_DWORD *)EcpContext + 15) = 1;
      *((_DWORD *)EcpContext + 19) = 1;
      *((_DWORD *)EcpContext + 20) = 1;
    }
    Parameter = FsRtlInsertExtraCreateParameter(a2, EcpContext);
    if ( Parameter < 0 )
    {
LABEL_11:
      v7 = EcpContext;
LABEL_19:
      FsRtlFreeExtraCreateParameter(v7);
      return Parameter;
    }
  }
  if ( *(_BYTE *)(a1 + 24) != 0 )
  {
    EcpContext = nullptr;
    result = FsRtlAllocateExtraCreateParameter(&GUID_ECP_SRV_OPEN, 0x20u, 0, nullptr, 0x73745356u, &EcpContext);
    if ( result < 0 )
      return result;
    v8 = EcpContext;
    v9 = *(_QWORD *)(a1 + 32);
    *(_OWORD *)EcpContext = 0;
    v8[1] = 0;
    *((_WORD *)EcpContext + 10) = 2;
    *((_DWORD *)EcpContext + 6) = 5;
    *(_QWORD *)EcpContext = v9;
    Parameter = FsRtlInsertExtraCreateParameter(a2, EcpContext);
    if ( Parameter < 0 )
      goto LABEL_11;
    if ( *(_QWORD *)(a1 + 40) != 0 )
    {
      v10 = *(_DWORD *)(a1 + 48);
      v12 = nullptr;
      result = FsRtlAllocateExtraCreateParameter(&GUID_ECP_CLOUDFILES_ATTRIBUTION, v10, 0, nullptr, 0x73745356u, &v12);
      if ( result < 0 )
        return result;
      memmove(v12, *(const void **)(a1 + 40), *(unsigned int *)(a1 + 48));
      Parameter = FsRtlInsertExtraCreateParameter(a2, v12);
      if ( Parameter < 0 )
      {
        v7 = v12;
        goto LABEL_19;
      }
    }
  }
  return Parameter;
}

// ==================== 0x14002cb70: VspVsmbCreateFileWorker(void *,void *,_IO_WORKITEM *) ====================
void __fastcall VspVsmbCreateFileWorker(PVOID IoObject, char *Context, __int64 IoWorkItem)
{
  __int64 v3; // rbx
  struct _IO_WORKITEM *v5; // rsi
  unsigned int v6; // eax

  v3 = *(_QWORD *)Context;
  v5 = (struct _IO_WORKITEM *)IoWorkItem;
  LOBYTE(IoWorkItem) = Context[32];
  v6 = VspVsmbFileCreate(
         *(WDFREQUEST__ **)Context,
         (_UNICODE_STRING *)(Context + 8),
         IoWorkItem,
         *((_FILE_OBJECT **)Context + 3));
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(WdfDriverGlobals, v3, v6);
  ExFreePoolWithTag(Context, 0x73745356u);
  IoFreeWorkItem(v5);
}

// ==================== 0x14002cbfc: VspVsmbDelayCreate(WDFREQUEST__ *,_UNICODE_STRING const *,uchar,_FILE_OBJECT *) ====================
__int64 __fastcall VspVsmbDelayCreate(WDFREQUEST__ *a1, const _UNICODE_STRING *a2, __int64 a3, _FILE_OBJECT *a4)
{
  struct _IO_WORKITEM *WorkItem; // rdi
  unsigned int v8; // ebx
  _QWORD *Pool2; // rbx
  __int64 v10; // rax

  WorkItem = IoAllocateWorkItem(a4->DeviceObject);
  if ( WorkItem != nullptr )
  {
    Pool2 = (_QWORD *)ExAllocatePool2(256, 64, 1937003350);
    if ( Pool2 != nullptr )
    {
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFREQUEST__ *))(WdfFunctions_01015 + 2280))(
              WdfDriverGlobals,
              a1);
      *Pool2 = a1;
      Pool2[3] = a4;
      *((_BYTE *)Pool2 + 32) = 0;
      *(_BYTE *)(*(_QWORD *)(v10 + 184) + 3LL) |= 1u;
      Pool2[2] = a2->Buffer;
      *((_WORD *)Pool2 + 4) = a2->Length;
      *((_WORD *)Pool2 + 5) = a2->MaximumLength;
      IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)VspVsmbCreateFileWorker, DelayedWorkQueue, Pool2);
      return 259;
    }
    else
    {
      v8 = 0xC000009A;
      StorVspTrace((__int64)"VspVsmbDelayCreate", 0xD42u, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC000009AL)]");
      IoFreeWorkItem(WorkItem);
    }
  }
  else
  {
    v8 = 0xC000009A;
    StorVspTrace((__int64)"VspVsmbDelayCreate", 0xD3Fu, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC000009AL)]");
  }
  return v8;
}

// ==================== 0x14002cd5c: VspVsmbDispatchIoControl(_VVSMB_SHARE_ROOT_OBJECT *,_IRP *) ====================
__int64 __fastcall VspVsmbDispatchIoControl(struct _VVSMB_SHARE_ROOT_OBJECT *Args, PIRP Irp)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int LowPart; // r14d
  struct _EPROCESS *RequestorProcess; // rbp
  unsigned int v7; // edi
  KPROCESSOR_MODE RequestorMode; // r15
  struct _VVSMB_SHARE_ROOT_OBJECT *v9; // rcx
  _IO_STATUS_BLOCK *v10; // r8
  void *v11; // r9
  unsigned int v12; // r10d
  unsigned int v13; // r11d
  int v14; // eax

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  RequestorProcess = IoGetRequestorProcess(Irp);
  if ( RequestorProcess != nullptr )
  {
    StorVspTrace(
      (__int64)"VspVsmbDispatchIoControl",
      0xCE4u,
      4u,
      8u,
      "VspVsmbDispatchIoControl enter ... SmbObject %p Irp %p controlCode 0x%x",
      Args,
      Irp,
      LowPart);
    RequestorMode = Irp->RequestorMode;
    if ( VspVsmbShouldDelayFileIoControl(Args, LowPart) != 0 )
      v14 = VspVsmbDelayIoControl(
              v9,
              CurrentStackLocation->DeviceObject,
              LowPart,
              RequestorMode,
              v11,
              v13,
              v11,
              v12,
              RequestorProcess,
              v10);
    else
      v14 = VspVsmbDispatchIoControlForProcess(v9, LowPart, RequestorMode, v11, v13, v11, v12, RequestorProcess, v10);
    v7 = v14;
  }
  else
  {
    v7 = 0xC0000010;
    StorVspTrace((__int64)"VspVsmbDispatchIoControl", 0xCDDu, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC0000010L)]");
  }
  StorVspTrace(
    (__int64)"VspVsmbDispatchIoControl",
    0xD0Fu,
    4u,
    8u,
    "VspVsmbDispatchIoControl exit ... SmbObject %p Irp %p status 0x%08X",
    Args,
    Irp,
    v7);
  return v7;
}

// ==================== 0x14002cec8: VspVsmbFileQueryReparseData(void *,ulong *,_REPARSE_DATA_BUFFER * *) ====================
__int64 __fastcall VspVsmbFileQueryReparseData(void *Args, unsigned int *a2, _REPARSE_DATA_BUFFER **a3)
{
  NTSTATUS Status; // ebx
  _REPARSE_DATA_BUFFER *v4; // rdi
  ULONG OutputBufferLength; // esi
  NTSTATUS v8; // eax
  int v9; // eax
  NTSTATUS v10; // eax
  _REPARSE_DATA_BUFFER *OutputBuffer; // rax
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-9h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp+7h] BYREF
  void *EventHandle; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 FileInformation; // [rsp+D8h] [rbp+7Fh] BYREF

  Status = 0;
  EventHandle = nullptr;
  v4 = nullptr;
  OutputBufferLength = 128;
  IoStatusBlock = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  if ( a2 != nullptr )
  {
    v9 = *a2;
  }
  else
  {
    FileInformation = 0;
    v8 = ZwQueryInformationFile(Args, &IoStatusBlock, &FileInformation, 8u, FileAttributeTagInformation);
    Status = v8;
    if ( v8 < 0 )
    {
      StorVspTrace(
        (__int64)"VspVsmbFileQueryReparseData",
        0x3F3u,
        2u,
        8u,
        "Cleanup with status 0x%08X: VspVsmbFileQueryReparseData can't query reparse tag info for Handle %p",
        v8,
        Args);
      goto LABEL_18;
    }
    v9 = HIDWORD(FileInformation);
  }
  if ( v9 != 0 )
  {
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.ObjectName = nullptr;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    v10 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
    Status = v10;
    if ( v10 >= 0 )
    {
      while ( v4 == nullptr )
      {
        OutputBuffer = (_REPARSE_DATA_BUFFER *)ExAllocatePool2(256, OutputBufferLength, 1937003350);
        v4 = OutputBuffer;
        if ( OutputBuffer == nullptr )
        {
          Status = -1073741670;
          StorVspTrace(
            (__int64)"VspVsmbFileQueryReparseData",
            0x409u,
            2u,
            8u,
            "Cleanup [status = ((NTSTATUS)0xC000009AL)]");
          goto LABEL_18;
        }
        if ( ZwFsControlFile(
               Args,
               EventHandle,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x900A8u,
               nullptr,
               0,
               OutputBuffer,
               OutputBufferLength) == 259 )
          ZwWaitForSingleObject(EventHandle, 0, nullptr);
        Status = IoStatusBlock.Status;
        if ( IoStatusBlock.Status == -2147483643 )
        {
          OutputBufferLength = v4->ReparseDataLength + 8;
          if ( OutputBufferLength < 8 )
          {
            Status = -1073741675;
            StorVspTrace(
              (__int64)"VspVsmbFileQueryReparseData",
              0x422u,
              2u,
              8u,
              "Cleanup with status 0x%08X",
              -1073741675);
LABEL_17:
            ExFreePoolWithTag(v4, 0x73745356u);
            goto LABEL_18;
          }
          Status = 0;
          ExFreePoolWithTag(v4, 0x73745356u);
          v4 = nullptr;
          ZwClearEvent(EventHandle);
        }
      }
      if ( Status < 0 )
        goto LABEL_17;
      *a3 = v4;
    }
    else
    {
      StorVspTrace(
        (__int64)"VspVsmbFileQueryReparseData",
        0x404u,
        2u,
        8u,
        "Cleanup with status 0x%08X: VspVsmbFileQueryReparseData can't create completion event.",
        v10);
    }
  }
LABEL_18:
  if ( EventHandle != nullptr )
    ZwClose(EventHandle);
  StorVspTrace(
    (__int64)"VspVsmbFileQueryReparseData",
    0x443u,
    4u,
    8u,
    "VspVsmbFileQueryReparseData exit ... Handle %p status 0x%08X",
    Args,
    Status);
  return (unsigned int)Status;
}

// ==================== 0x14002d1b8: VspVsmbHandleOplockBreakRequest(_VVSMB_SHARE_ROOT_OBJECT *,_VSTOR_VSMB_BREAK_OPLOCK_REQUEST *,ulong) ====================
__int64 __fastcall VspVsmbHandleOplockBreakRequest(
        struct _VVSMB_SHARE_ROOT_OBJECT *Args,
        struct _VSTOR_VSMB_BREAK_OPLOCK_REQUEST *a2,
        unsigned int a3)
{
  unsigned int v6; // ebx
  char *Format; // rax
  unsigned __int16 v8; // dx
  unsigned int v9; // eax
  int v10; // eax
  char Argsa[8]; // [rsp+28h] [rbp-110h]
  char Argsb[8]; // [rsp+28h] [rbp-110h]
  __int64 v14; // [rsp+38h] [rbp-100h]
  __int128 v15; // [rsp+90h] [rbp-A8h] BYREF
  __int128 v16; // [rsp+A0h] [rbp-98h] BYREF
  _BYTE v17[112]; // [rsp+B0h] [rbp-88h] BYREF
  __int64 v18; // [rsp+120h] [rbp-18h]

  v16 = 0;
  StorVspTrace(
    (__int64)"VspVsmbHandleOplockBreakRequest",
    0x89Du,
    4u,
    8u,
    "VspVsmbHandleOplockBreakRequest enter ... SmbObject %p",
    Args);
  v15 = 0;
  if ( a3 < 8 )
  {
    v6 = 0xC0000023;
    Format = "Cleanup [status = ((NTSTATUS)0xC0000023L)]";
    v8 = 2211;
LABEL_14:
    StorVspTrace((__int64)"VspVsmbHandleOplockBreakRequest", v8, 2u, 8u, Format);
    goto LABEL_15;
  }
  v9 = *((_DWORD *)a2 + 1);
  if ( v9 > 0xFFFF || (v9 & 1) != 0 || *(_DWORD *)a2 != 1 )
  {
    v6 = 0xC000000D;
    Format = "Cleanup [status = ((NTSTATUS)0xC000000DL)]";
    v8 = 2216;
    goto LABEL_14;
  }
  if ( v9 + 8 < v9 )
  {
    v6 = 0xC0000095;
    *(_DWORD *)Argsa = -1073741675;
    StorVspTrace(
      (__int64)"VspVsmbHandleOplockBreakRequest",
      0x8ADu,
      2u,
      8u,
      "Cleanup with status 0x%08X",
      *(_QWORD *)Argsa);
  }
  else if ( v9 + 8 <= a3 )
  {
    LOWORD(v15) = *((_WORD *)a2 + 2);
    WORD1(v15) = v15;
    v18 = 0;
    *((_QWORD *)&v15 + 1) = (char *)a2 + 8;
    v10 = VspVsmbCommonRelativeCreate(
            Args,
            0,
            0x80u,
            7u,
            1u,
            0,
            0,
            0,
            2048,
            (wistd::function<long (_ECP_LIST *)> *)v17,
            0,
            0,
            nullptr,
            (__int64)&v16);
    v6 = v10;
    if ( v10 < 0 )
    {
      *(_DWORD *)Argsb = v10;
      StorVspTrace(
        (__int64)"VspVsmbHandleOplockBreakRequest",
        0x8E9u,
        2u,
        8u,
        "Cleanup with status 0x%08X: VspVsmbHandleOplockBreakRequest can't open relative handle to break the oplock",
        *(_QWORD *)Argsb);
    }
  }
  else
  {
    v6 = 0xC000000D;
    StorVspTrace(
      (__int64)"VspVsmbHandleOplockBreakRequest",
      0x8AFu,
      2u,
      8u,
      "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
  }
LABEL_15:
  LODWORD(v14) = v6;
  StorVspTrace(
    (__int64)"VspVsmbHandleOplockBreakRequest",
    0x8F2u,
    4u,
    8u,
    "VspVsmbHandleOplockBreakRequest exit ... SmbObject %p FileName %wZ status 0x%08X",
    Args,
    &v15,
    v14);
  return v6;
}

// ==================== 0x14002d3ec: VspVsmbHandleSetInfoRequest(_VVSMB_SHARE_ROOT_OBJECT *,char,_VSTOR_VSMB_SET_INFO_REQUEST const *,ulong,_EPROCESS *,_IO_STATUS_BLOCK *) ====================
__int64 __fastcall VspVsmbHandleSetInfoRequest(
        struct _VVSMB_SHARE_ROOT_OBJECT *a1,
        char a2,
        const struct _VSTOR_VSMB_SET_INFO_REQUEST *a3,
        unsigned int a4,
        struct _EPROCESS *a5,
        _IO_STATUS_BLOCK *a6)
{
  unsigned int v6; // ebx
  char *v11; // rax
  unsigned __int16 v12; // dx
  unsigned __int16 v13; // dx
  int v14; // ecx
  __int64 v15; // rdx
  NTSTATUS v16; // eax
  unsigned __int16 v17; // dx
  HANDLE v18; // rax
  PVOID Object; // [rsp+40h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+80h] [rbp+8h] BYREF

  v6 = 0;
  Handle = nullptr;
  Object = nullptr;
  StorVspTrace(
    (__int64)"VspVsmbHandleSetInfoRequest",
    0x92Bu,
    4u,
    8u,
    "VspVsmbHandleSetInfoRequest enter ... SmbObject %p",
    a1);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)a1 + 96, 0);
  if ( *((_BYTE *)a1 + 104) == 0 )
  {
    if ( a4 < 0x10 )
    {
      v6 = 0xC0000023;
      v11 = "Cleanup [status = ((NTSTATUS)0xC0000023L)]";
      v12 = 2353;
      goto LABEL_3;
    }
    if ( *(_DWORD *)a3 != 2 )
    {
      v13 = 2354;
LABEL_9:
      v6 = 0xC000000D;
      StorVspTrace((__int64)"VspVsmbHandleSetInfoRequest", v13, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
      goto LABEL_25;
    }
    v14 = *((_DWORD *)a3 + 1) & 1;
    if ( (*((_DWORD *)a3 + 1) & 0xFFFFFFE0) != 0 )
    {
      v13 = 2372;
      goto LABEL_9;
    }
    if ( (_BYTE)v14 != 0 && *((_QWORD *)a3 + 1) == 0 )
    {
      v13 = 2373;
      goto LABEL_9;
    }
    if ( (*((_DWORD *)a3 + 1) & 2) != 0 && (_BYTE)v14 == 0 )
    {
      v13 = 2374;
      goto LABEL_9;
    }
    v15 = *((_QWORD *)a3 + 1);
    if ( v15 != 0 )
    {
      v16 = ObDuplicateObject(a5, v15, PsInitialSystemProcess, &Handle, 0x2000000, 576, 2, a2);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 2391;
LABEL_21:
        StorVspTrace((__int64)"VspVsmbHandleSetInfoRequest", v17, 2u, 8u, "Cleanup with status 0x%08X", v16);
        goto LABEL_25;
      }
      v16 = ObReferenceObjectByHandleWithTag(Handle, 0x2000000u, PsPartitionType, 0, 0x50745356u, &Object, nullptr);
      v6 = v16;
      if ( v16 < 0 )
      {
        v17 = 2406;
        goto LABEL_21;
      }
    }
    *((_DWORD *)a1 + 27) = *((_DWORD *)a3 + 1);
    v18 = Handle;
    Handle = nullptr;
    *((_QWORD *)a1 + 14) = v18;
    *((_BYTE *)a1 + 104) = 1;
    goto LABEL_25;
  }
  v6 = 0xC0000184;
  v11 = "Cleanup [status = ((NTSTATUS)0xC0000184L)]";
  v12 = 2352;
LABEL_3:
  StorVspTrace((__int64)"VspVsmbHandleSetInfoRequest", v12, 2u, 8u, v11);
LABEL_25:
  a6->Information = 0;
  ExReleasePushLockExclusiveEx((char *)a1 + 96, 0);
  KeLeaveCriticalRegion();
  if ( Handle != nullptr )
  {
    ZwClose(Handle);
    Handle = nullptr;
  }
  if ( Object != nullptr )
    ObfDereferenceObjectWithTag(Object, 0x50745356u);
  return v6;
}

// ==================== 0x14002d674: VspVsmbHandleSetInformationFileRequest(_VVSMB_SHARE_ROOT_OBJECT *,char,_VSTOR_VSMB_SET_INFORMATION_FILE_REQUEST const *,ulong,_EPROCESS *,_IO_STATUS_BLOCK *) ====================
__int64 __fastcall VspVsmbHandleSetInformationFileRequest(
        struct _VVSMB_SHARE_ROOT_OBJECT *a1,
        char a2,
        const struct _VSTOR_VSMB_SET_INFORMATION_FILE_REQUEST *a3,
        unsigned int a4,
        struct _EPROCESS *a5,
        _IO_STATUS_BLOCK *a6)
{
  unsigned __int16 v9; // dx
  unsigned int v10; // ebx
  unsigned __int16 v11; // dx
  unsigned int v12; // eax
  FILE_INFORMATION_CLASS v13; // r14d
  int v14; // eax
  unsigned __int16 v15; // dx
  unsigned int v16; // edx
  char *v17; // r13
  unsigned int v18; // eax
  _QWORD *v19; // rsi
  char v20; // r12
  unsigned __int16 v21; // ax
  __int16 v22; // cx
  char v23; // al
  NTSTATUS v24; // eax
  unsigned __int16 v25; // dx
  int v26; // eax
  int v27; // eax
  NTSTATUS v28; // eax
  void *v29; // rax
  NTSTATUS v30; // eax
  ULONG FileAttributes[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesa[2]; // [rsp+28h] [rbp-D8h]
  ULONG FileAttributesb[2]; // [rsp+28h] [rbp-D8h]
  ULONG Disposition; // [rsp+38h] [rbp-C8h]
  char v36; // [rsp+80h] [rbp-80h]
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  void *FileHandle; // [rsp+90h] [rbp-70h] BYREF
  _WORD v40[2]; // [rsp+98h] [rbp-68h] BYREF
  int v41; // [rsp+9Ch] [rbp-64h]
  UNICODE_STRING Path; // [rsp+B0h] [rbp-50h] BYREF
  PVOID Object; // [rsp+C0h] [rbp-40h] BYREF
  struct _UNICODE_STRING FirstName; // [rsp+C8h] [rbp-38h] BYREF
  struct _UNICODE_STRING RemainingName; // [rsp+E0h] [rbp-20h] BYREF
  struct _EPROCESS *v47; // [rsp+F0h] [rbp-10h]
  _IO_STATUS_BLOCK *v48; // [rsp+F8h] [rbp-8h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+100h] [rbp+0h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+110h] [rbp+10h] BYREF
  struct _IO_STATUS_BLOCK v51; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v52[80]; // [rsp+150h] [rbp+50h] BYREF

  v47 = a5;
  v48 = a6;
  Handle = nullptr;
  Object = nullptr;
  v51 = 0;
  memset(v52, 0, sizeof(v52));
  FileHandle = (void *)-1LL;
  if ( *((_BYTE *)a1 + 40) != 0 )
  {
    v9 = 2690;
LABEL_3:
    v10 = 0xC0000022;
    StorVspTrace(
      (__int64)"VspVsmbHandleSetInformationFileRequest",
      v9,
      2u,
      8u,
      "Cleanup [status = ((NTSTATUS)0xC0000022L)]");
    goto LABEL_72;
  }
  if ( a4 < 0x20 )
  {
    v10 = 0xC0000023;
    StorVspTrace(
      (__int64)"VspVsmbHandleSetInformationFileRequest",
      0xA85u,
      2u,
      8u,
      "Cleanup [status = ((NTSTATUS)0xC0000023L)]");
    goto LABEL_72;
  }
  if ( *(_DWORD *)a3 != 1 )
  {
    v11 = 2696;
LABEL_9:
    v10 = 0xC000000D;
    StorVspTrace(
      (__int64)"VspVsmbHandleSetInformationFileRequest",
      v11,
      2u,
      8u,
      "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
    goto LABEL_72;
  }
  v12 = *((_DWORD *)a3 + 5);
  if ( v12 + 24 < v12 )
  {
    v10 = 0xC0000095;
    StorVspTrace(
      (__int64)"VspVsmbHandleSetInformationFileRequest",
      0xA8Cu,
      2u,
      8u,
      "Cleanup with status 0x%08X",
      -1073741675);
    goto LABEL_72;
  }
  if ( a4 < v12 + 24 )
  {
    v11 = 2703;
    goto LABEL_9;
  }
  if ( *((_QWORD *)a3 + 1) == 0 )
  {
    v11 = 2706;
    goto LABEL_9;
  }
  v13 = *((_DWORD *)a3 + 4);
  if ( *((_BYTE *)a1 + 41) != 0 )
  {
    v14 = VspVsmbImpersonateRootSecurityContext(a1, (struct _SECURITY_CLIENT_CONTEXT *)v52);
    v10 = v14;
    if ( v14 < 0 )
    {
      StorVspTrace((__int64)"VspVsmbHandleSetInformationFileRequest", 0xA9Bu, 2u, 8u, "Cleanup with status 0x%08X", v14);
      goto LABEL_72;
    }
  }
  v36 = 0;
  if ( *((_DWORD *)a3 + 4) != 10 )
  {
    if ( *((_DWORD *)a3 + 4) == 11 )
      goto LABEL_23;
    if ( *((_DWORD *)a3 + 4) != 65 )
    {
      v15 = 2856;
LABEL_25:
      v10 = 0xC000000D;
      StorVspTrace(
        (__int64)"VspVsmbHandleSetInformationFileRequest",
        v15,
        2u,
        8u,
        "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
      goto LABEL_72;
    }
  }
  v36 = 1;
LABEL_23:
  v16 = *((_DWORD *)a3 + 5);
  v17 = (char *)a3 + 24;
  if ( v16 < 0x18 )
  {
    v15 = 2733;
    goto LABEL_25;
  }
  v18 = *((_DWORD *)a3 + 10);
  v19 = (_QWORD *)((char *)a3 + 32);
  if ( v18 == 0 || (v20 = 1, *((_WORD *)a3 + 22) != 58) )
    v20 = 0;
  if ( v18 + 20 < v18 )
  {
    v10 = 0xC0000095;
    v25 = 2744;
    FileAttributes[0] = 0xC0000095;
    goto LABEL_69;
  }
  if ( v18 + 20 > v16 )
  {
    v15 = 2745;
    goto LABEL_25;
  }
  if ( v20 == 0 )
  {
    v21 = *((_WORD *)a3 + 20);
    v41 = 0;
    *(_DWORD *)(&Path.MaximumLength + 1) = 0;
    Path.Buffer = (wchar_t *)((char *)a3 + 44);
    Path.Length = v21;
    Path.MaximumLength = v21;
    FirstName = 0;
    v40[0] = v21;
    RemainingName = 0;
    FsRtlDissectName(&Path, &FirstName, &RemainingName);
    if ( RemainingName.Length != 0 )
    {
      do
      {
        Path = RemainingName;
        FsRtlDissectName(&Path, &FirstName, &RemainingName);
      }
      while ( RemainingName.Length != 0 );
      v22 = -2 - FirstName.Length + v40[0];
    }
    else
    {
      v22 = v40[0] - FirstName.Length;
    }
    ObjectAttributes.RootDirectory = *((HANDLE *)a1 + 4);
    v23 = *((_BYTE *)a1 + 41);
    v40[0] = v22;
    v40[1] = v22;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)v40;
    *(_QWORD *)&ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = v23 != 0 ? 1600 : 576;
    memset(&ObjectAttributes.Attributes + 1, 0, 20);
    IoStatusBlock = 0;
    v24 = IoCreateFileEx(
            &FileHandle,
            0xC0000000,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            0x80u,
            3u,
            1u,
            1u,
            nullptr,
            0,
            CreateFileTypeNone,
            nullptr,
            8u,
            nullptr);
    v10 = v24;
    if ( v24 == -2147483603 )
    {
      if ( IoStatusBlock.Information != 0 )
        ExFreePoolWithTag((PVOID)IoStatusBlock.Information, 0);
      v9 = 2831;
      goto LABEL_3;
    }
    if ( v24 < 0 )
    {
      v25 = 2833;
      FileAttributes[0] = v24;
LABEL_69:
      StorVspTrace(
        (__int64)"VspVsmbHandleSetInformationFileRequest",
        v25,
        2u,
        8u,
        "Cleanup with status 0x%08X",
        *(_QWORD *)FileAttributes);
      goto LABEL_72;
    }
    memmove((char *)a3 + 44, FirstName.Buffer, FirstName.Length);
    v17 = (char *)a3 + 24;
    *((_DWORD *)a3 + 10) = FirstName.Length;
  }
  if ( *((_BYTE *)a1 + 41) == 0 )
  {
    v26 = *((_DWORD *)a3 + 4);
    if ( v26 == 10 )
    {
      v13 = FileMaximumInformation;
    }
    else if ( v26 == 65 )
    {
      v13 = 66;
    }
  }
  if ( a3 != (const struct _VSTOR_VSMB_SET_INFORMATION_FILE_REQUEST *)-32LL && *v19 != 0 )
  {
    v15 = 2866;
    goto LABEL_25;
  }
  LOBYTE(Disposition) = a2;
  v27 = ObDuplicateObject(v47, *((_QWORD *)a3 + 1), PsInitialSystemProcess, &Handle, 0x2000000, 576, 10, Disposition);
  v10 = v27;
  if ( v27 >= 0 )
  {
    v28 = ObReferenceObjectByHandleWithTag(
            Handle,
            0x2000000u,
            (POBJECT_TYPE)IoFileObjectType,
            0,
            0x46745356u,
            &Object,
            nullptr);
    v10 = v28;
    if ( v28 >= 0 )
    {
      if ( v36 == 0 || *((_BYTE *)Object + 76) != 0 )
      {
        if ( a3 != (const struct _VSTOR_VSMB_SET_INFORMATION_FILE_REQUEST *)-32LL && v20 == 0 )
        {
          v29 = FileHandle;
          if ( FileHandle == (void *)-1LL )
            v29 = *((void **)a1 + 4);
          *v19 = v29;
        }
        v30 = ZwSetInformationFile(Handle, &v51, v17, *((_DWORD *)a3 + 5), v13);
        v10 = v30;
        if ( v30 < 0 )
          StorVspTrace((__int64)"VspVsmbHandleSetInformationFileRequest", 0xB73u, 2u, 8u, "Log status 0x%08X", v30);
        v48->Information = 0;
      }
      else
      {
        v10 = 0xC0000022;
        StorVspTrace(
          (__int64)"VspVsmbHandleSetInformationFileRequest",
          0xB56u,
          2u,
          8u,
          "Cleanup [status = ((NTSTATUS)0xC0000022L)]");
      }
    }
    else
    {
      FileAttributesb[0] = v28;
      StorVspTrace(
        (__int64)"VspVsmbHandleSetInformationFileRequest",
        0xB50u,
        2u,
        8u,
        "Cleanup with status 0x%08X: FileHandle did not point to a FILE_OBJECT",
        *(_QWORD *)FileAttributesb);
    }
  }
  else
  {
    FileAttributesa[0] = v27;
    StorVspTrace(
      (__int64)"VspVsmbHandleSetInformationFileRequest",
      0xB41u,
      2u,
      8u,
      "Cleanup with status 0x%08X: Invalid FileHandle",
      *(_QWORD *)FileAttributesa);
  }
LABEL_72:
  VspVsmbStopImpersonatingSecurityContext((struct _VVSMB_CLIENT_IMPERSONATION_CONTEXT *)v52);
  if ( FileHandle != (void *)-1LL )
  {
    ZwClose(FileHandle);
    FileHandle = nullptr;
  }
  if ( Handle != nullptr )
  {
    ZwClose(Handle);
    Handle = nullptr;
  }
  if ( Object != nullptr )
    ObfDereferenceObjectWithTag(Object, 0x46745356u);
  return v10;
}

// ==================== 0x14002dc50: VspVsmbIoControlWorker(void *,void *,_IO_WORKITEM *) ====================
void __fastcall VspVsmbIoControlWorker(PVOID IoObject, PVOID Context, PIO_WORKITEM IoWorkItem)
{
  **((_DWORD **)Context + 3) = VspVsmbDispatchIoControlForProcess(
                                 *((struct _VVSMB_SHARE_ROOT_OBJECT **)Context + 1),
                                 *((_DWORD *)Context + 12),
                                 *((_BYTE *)Context + 52),
                                 *((void **)Context + 4),
                                 *((_DWORD *)Context + 14),
                                 *((void **)Context + 5),
                                 *((_DWORD *)Context + 15),
                                 *((struct _EPROCESS **)Context + 2),
                                 *((_IO_STATUS_BLOCK **)Context + 3));
  KeSetEvent(*(PRKEVENT *)Context, 0, 0);
}

// ==================== 0x14002dcc0: IoPerfAddEntityToEntityList(_IO_PERF_ENTITY_DATA *) ====================
void __fastcall IoPerfAddEntityToEntityList(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx

  ExEnterCriticalRegionAndAcquireResourceExclusive(&Resource);
  v2 = (_QWORD *)qword_14001E2E0;
  v3 = (_QWORD *)((char *)a1 + 120);
  if ( *(__int64 **)qword_14001E2E0 != &qword_14001E2D8 )
    __fastfail(3u);
  *v3 = &qword_14001E2D8;
  v3[1] = v2;
  *v2 = v3;
  qword_14001E2E0 = (__int64)v3;
  if ( dword_14001E230 <= dword_14001E22C )
    dword_14001E230 = dword_14001E22C;
  ExReleaseResourceAndLeaveCriticalRegion(&Resource);
}

// ==================== 0x14002dd48: IoPerfCleanupLatencyInfo(void) ====================
void __fastcall IoPerfCleanupLatencyInfo()
{
  WORD1(qword_14001E4C0) = 0;
  memset(&unk_14001E4C8, 0, 0x80u);
  memset(IoPerfLatencyLevels, 0, sizeof(IoPerfLatencyLevels));
}

// ==================== 0x14002dd8c: IoPerfCleanup ====================
void IoPerfCleanup()
{
  void *v0; // rcx
  void *v1; // rcx
  void *v2; // rcx

  byte_14001E262 = 1;
  WORD1(qword_14001E4C0) = 0;
  memset(&unk_14001E4C8, 0, 0x80u);
  memset(IoPerfLatencyLevels, 0, sizeof(IoPerfLatencyLevels));
  if ( byte_14001E2D0 != 0 )
    ExDeleteResourceLite(&Resource);
  v0 = (void *)_InterlockedExchange64(&IoPerfGlobalContext, 0);
  if ( v0 != nullptr )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_14001E208, 0);
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0);
  v2 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  dword_14001E300 = 0;
}

// ==================== 0x14002de50: IoPerfFreeEntityData ====================
void __fastcall IoPerfFreeEntityData(struct _IO_PERF_ENTITY_DATA *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  _QWORD *v4; // rcx
  unsigned __int16 i; // di
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx
  void *v9; // rcx

  _InterlockedAdd64(&qword_14001E250, 1u);
  IoPerfEntityDisable(a1);
  ExEnterCriticalRegionAndAcquireResourceExclusive(&Resource);
  v2 = (_QWORD *)((char *)a1 + 120);
  v3 = *((_QWORD *)a1 + 15);
  if ( v3 != 0 )
  {
    if ( *(_QWORD **)(v3 + 8) != v2 || (_QWORD *)*(v4 = *((_QWORD **)a1 + 16)) != v2 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    *v2 = 0;
    *((_QWORD *)a1 + 16) = 0;
    IoPerfPcwFreeEntityInstances(a1);
  }
  ExReleaseResourceAndLeaveCriticalRegion(&Resource);
  if ( *((_QWORD *)a1 + 1) != 0 )
  {
    _InterlockedDecrement(&dword_14001E22C);
    for ( i = 0; i < (unsigned __int16)dword_14001E218; ++i )
      IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)(*((_QWORD *)a1 + 1) + ((unsigned __int64)i << 7)));
    _InterlockedAdd64(&qword_14001E240, 1u);
  }
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0);
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  v7 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0);
  if ( v7 != nullptr )
    ExFreePoolWithTag(v7, 0);
  v8 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0);
  if ( v8 != nullptr )
    ExFreePoolWithTag(v8, 0);
  v9 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 13, 0);
  if ( v9 != nullptr )
    ExFreePoolWithTag(v9, 0);
}

// ==================== 0x14002dfac: IoPerfRegistryUpdateConfig ====================
__int64 IoPerfRegistryUpdateConfig()
{
  __int64 v0; // rdx
  __int64 result; // rax
  unsigned __int16 v2; // r9
  unsigned int i; // r8d
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // r8

  v0 = (unsigned int)dword_14001E1F4;
  result = (unsigned int)(dword_14001E1F4 - 1);
  if ( (unsigned int)result <= 0x1D4BE )
  {
    v2 = 0;
    if ( qword_14001E208 != 0 )
    {
      for ( i = 0; i < HIWORD(dword_14001E218); result = HIWORD(dword_14001E218) )
      {
        v4 = i++;
        *(_QWORD *)(qword_14001E208 + 24 * v4 + 8) = v0;
      }
    }
    if ( IoPerfGlobalContext != 0 && (_WORD)dword_14001E218 != 0 )
    {
      do
      {
        v5 = v2++;
        v6 = 6 * v5;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 24) = v0;
        result = IoPerfGlobalContext;
        *(_QWORD *)(IoPerfGlobalContext + 8 * v6 + 32) = qword_14001E220 * v0 / 1000;
      }
      while ( v2 < (unsigned __int16)dword_14001E218 );
    }
  }
  return result;
}

// ==================== 0x14002e078: IoPerfPcwAddEntityToCache(_IO_PERF_ENTITY_DATA *) ====================
void __fastcall IoPerfPcwAddEntityToCache(struct _IO_PERF_ENTITY_DATA *a1)
{
  unsigned int v2; // eax
  __int64 v3; // rbx
  unsigned int v4; // edi
  PVOID PoolWithTag; // rax
  void *v6; // rbp
  void *v7; // rcx

  v2 = *((_DWORD *)a1 + 29) / (unsigned int)(unsigned __int16)dword_14001E218;
  v3 = v2;
  if ( v2 >= dword_14001E300 )
  {
    v4 = (v2 + 16) & 0xFFFFFFF0;
    PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, 8LL * v4, Tag);
    v6 = PoolWithTag;
    if ( PoolWithTag != nullptr )
    {
      if ( Src != nullptr )
      {
        memmove(PoolWithTag, Src, 8LL * (unsigned int)dword_14001E300);
        v7 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0);
        if ( v7 != nullptr )
          ExFreePoolWithTag(v7, 0);
      }
      Src = v6;
      dword_14001E300 = v4;
    }
  }
  if ( Src != nullptr && (unsigned int)v3 < dword_14001E300 )
    *((_QWORD *)Src + v3) = a1;
}

// ==================== 0x14002e154: IoPerfPcwBuildInstancesForEntity(_IO_PERF_ENTITY_DATA *) ====================
signed int __fastcall IoPerfPcwBuildInstancesForEntity(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // r13
  signed int result; // eax
  UNICODE_STRING *v4; // rsi
  PVOID v5; // rax
  __int64 i; // rdi
  struct _UNICODE_STRING *PoolWithTag; // rax
  struct _UNICODE_STRING *v8; // rdi
  int v9; // ecx
  struct _UNICODE_STRING **v10; // rax
  unsigned __int16 j; // r14
  __int64 v12; // r12
  __int64 v13; // rdi
  __int64 v14; // rcx
  _WORD *v15; // rax
  unsigned __int16 v16; // r15
  PVOID v17; // rax
  UNICODE_STRING String1; // [rsp+30h] [rbp-10h] BYREF
  char v19; // [rsp+78h] [rbp+38h] BYREF

  v1 = (unsigned __int16)dword_14001E218;
  String1 = 0;
  v19 = 0;
  result = ((__int64 (__fastcall *)(struct _IO_PERF_ENTITY_DATA *, UNICODE_STRING *, char *))qword_14001E310)(
             a1,
             &String1,
             &v19);
  if ( result >= 0 && String1.Length != 0 && String1.Buffer != nullptr )
  {
    v4 = (UNICODE_STRING *)((char *)a1 + 144);
    if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)a1 + 9, 1u) != 0 )
    {
      if ( v19 != 0 )
        RtlFreeUnicodeString(&String1);
      if ( *((_BYTE *)a1 + 160) != 0 )
        return 0;
    }
    else
    {
      *((_BYTE *)a1 + 160) = 0;
      RtlFreeUnicodeString((PUNICODE_STRING)a1 + 9);
      if ( v19 != 0 )
      {
        *v4 = String1;
      }
      else
      {
        result = RtlDuplicateUnicodeString(1u, &String1, (PUNICODE_STRING)a1 + 9);
        if ( result < 0 )
          return result;
      }
    }
    if ( *((_QWORD *)a1 + 17) != 0
      || (v5 = ExAllocatePoolWithTag((POOL_TYPE)1025, 456 * v1, Tag), *((_QWORD *)a1 + 17) = v5, v5 != nullptr) )
    {
      for ( i = qword_14001E2E8; (__int64 *)i != &qword_14001E2E8; i = *(_QWORD *)i )
      {
        if ( RtlEqualUnicodeString((PCUNICODE_STRING)a1 + 9, (PCUNICODE_STRING)(i + 16), 1u) != 0 )
        {
          *((_DWORD *)a1 + 29) = *(_DWORD *)(i + 32);
          goto LABEL_24;
        }
      }
      PoolWithTag = (struct _UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x28u, Tag);
      v8 = PoolWithTag;
      if ( PoolWithTag == nullptr )
        return -1073741670;
      v9 = dword_14001E304;
      *((_DWORD *)a1 + 29) = dword_14001E304;
      *(_DWORD *)&PoolWithTag[2].Length = v9;
      result = RtlDuplicateUnicodeString(0, (PCUNICODE_STRING)a1 + 9, PoolWithTag + 1);
      if ( result >= 0 )
      {
        v10 = (struct _UNICODE_STRING **)qword_14001E2F0;
        if ( *(__int64 **)qword_14001E2F0 != &qword_14001E2E8 )
          __fastfail(3u);
        *(_QWORD *)&v8->Length = &qword_14001E2E8;
        v8->Buffer = (wchar_t *)v10;
        *v10 = v8;
        qword_14001E2F0 = (__int64)v8;
LABEL_24:
        for ( j = 0; j < (unsigned __int16)v1; ++j )
        {
          v12 = *(_QWORD *)(qword_14001E210 + 8LL * j);
          v13 = *((_QWORD *)a1 + 17) + 456LL * j;
          if ( v12 == 0 )
            return -1073741811;
          v14 = 0x7FFFFFFF;
          v15 = *(_WORD **)(qword_14001E210 + 8LL * j);
          do
          {
            if ( *v15 == 0 )
              break;
            ++v15;
            --v14;
          }
          while ( v14 != 0 );
          result = v14 == 0 ? 0xC000000D : 0;
          if ( v14 == 0 )
            return result;
          v16 = v4->Length + (v14 != 0 ? 2 * (-1 - v14) + 8 : 8);
          if ( *(_QWORD *)(v13 + 16) == 0 )
            goto LABEL_35;
          if ( v16 > *(_WORD *)(v13 + 10) )
            RtlFreeUnicodeString((PUNICODE_STRING)(v13 + 8));
          if ( *(_QWORD *)(v13 + 16) == 0 )
          {
LABEL_35:
            v17 = ExAllocatePoolWithTag((POOL_TYPE)1025, v16, Tag);
            if ( v17 == nullptr )
              return -1073741670;
            *(_OWORD *)(v13 + 8) = 0;
            *(_WORD *)(v13 + 10) = v16;
            *(_QWORD *)(v13 + 16) = v17;
          }
          result = RtlUnicodeStringPrintf((_UNICODE_STRING *)(v13 + 8), L"%wZ%s%s", (char *)a1 + 144, L" | ", v12);
          if ( result < 0 )
            return result;
          *(_DWORD *)v13 = *((_DWORD *)a1 + 29) + j;
          *(_DWORD *)(v13 + 32) = 416;
          *(_QWORD *)(v13 + 24) = v13 + 40;
        }
        if ( (int)v1 + *((_DWORD *)a1 + 29) > (unsigned int)dword_14001E304 )
          dword_14001E304 = v1 + *((_DWORD *)a1 + 29);
        *((_BYTE *)a1 + 160) = 1;
        IoPerfPcwAddEntityToCache(a1);
        return 0;
      }
    }
    else
    {
      return -1073741670;
    }
  }
  else if ( *((_BYTE *)a1 + 160) != 0 )
  {
    return 0;
  }
  return result;
}

// ==================== 0x14002e4c4: IoPerfPcwCollectAllInstances(_PCW_MASK_INFORMATION *) ====================
NTSTATUS __fastcall IoPerfPcwCollectAllInstances(_PCW_MASK_INFORMATION *a1)
{
  unsigned __int16 v1; // r14
  __int64 *v2; // rsi
  signed int v4; // edx
  __int64 *v5; // rdi
  unsigned __int16 i; // bp
  __int64 v7; // rbx
  NTSTATUS result; // eax

  v1 = dword_14001E218;
  v2 = (__int64 *)qword_14001E2D8;
  v4 = 0;
  while ( v2 != &qword_14001E2D8 )
  {
    v5 = v2 - 15;
    if ( *((_BYTE *)v2 - 120) != 0
      && (*((_BYTE *)v5 + 160) != 0
       || (v4 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(v2 - 15))) >= 0
       && *((_BYTE *)v5 + 160) != 0) )
    {
      for ( i = 0; i < v1; ++i )
      {
        v7 = v5[17] + 456LL * i;
        IoPerfPcwGetIoTypeCounters(
          (struct _IO_PERF_ENTITY_DATA *)(v2 - 15),
          i,
          (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v7 + 40));
        result = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v7 + 8), *(_DWORD *)v7, 1u, (PPCW_DATA)(v7 + 24));
        v4 = result;
        if ( result < 0 )
          return result;
      }
    }
    v2 = (__int64 *)*v2;
  }
  return v4;
}

// ==================== 0x14002e5c0: IoPerfPcwCollectData(_PCW_MASK_INFORMATION *) ====================
__int64 __fastcall IoPerfPcwCollectData(_PCW_MASK_INFORMATION *a1)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx

  ExAcquireResourceExclusiveLite(&Resource, 1u);
  if ( a1->InstanceId == -1 )
    v2 = IoPerfPcwCollectAllInstances(a1);
  else
    v2 = IoPerfPcwCollectOneInstance(a1);
  v3 = v2;
  ExReleaseResourceLite(&Resource);
  return v3;
}

// ==================== 0x14002e618: IoPerfPcwCollectOneInstance(_PCW_MASK_INFORMATION *) ====================
NTSTATUS __fastcall IoPerfPcwCollectOneInstance(_PCW_MASK_INFORMATION *a1)
{
  ULONG InstanceId; // esi
  signed int v2; // r15d
  unsigned int v3; // eax
  signed int v4; // ebx
  __int64 *v6; // rdi
  __int64 *i; // r14
  unsigned __int16 v8; // si
  __int64 v9; // rbx
  NTSTATUS result; // eax

  InstanceId = a1->InstanceId;
  v2 = (unsigned __int16)dword_14001E218;
  v3 = InstanceId / (unsigned __int16)dword_14001E218;
  v4 = 0;
  if ( v3 >= dword_14001E300 || Src == nullptr || (_mm_lfence(), (v6 = *((__int64 **)Src + v3)) == nullptr) )
  {
    for ( i = (__int64 *)qword_14001E2D8; i != &qword_14001E2D8; i = (__int64 *)*i )
    {
      v6 = i - 15;
      if ( *((_BYTE *)i - 120) != 0
        && (*((_BYTE *)v6 + 160) != 0
         || (v4 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 15))) >= 0
         && *((_BYTE *)v6 + 160) != 0)
        && (int)(InstanceId - *((_DWORD *)v6 + 29)) >= 0
        && (int)(InstanceId - *((_DWORD *)v6 + 29)) < v2 )
      {
        IoPerfPcwAddEntityToCache((struct _IO_PERF_ENTITY_DATA *)(i - 15));
        goto LABEL_14;
      }
    }
    return v4;
  }
LABEL_14:
  v8 = InstanceId - *((_WORD *)v6 + 58);
  if ( v8 >= (unsigned __int16)v2 )
    return v4;
  v9 = v6[17] + 456LL * v8;
  IoPerfPcwGetIoTypeCounters((struct _IO_PERF_ENTITY_DATA *)v6, v8, (struct _IO_PERF_PCW_BUCKETIZED_DATA *)(v9 + 40));
  result = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v9 + 8), *(_DWORD *)v9, 1u, (PPCW_DATA)(v9 + 24));
  v4 = result;
  if ( result >= 0 )
    return v4;
  return result;
}

// ==================== 0x14002e74c: IoPerfPcwEnumerateInstances(_PCW_MASK_INFORMATION *) ====================
__int64 __fastcall IoPerfPcwEnumerateInstances(_PCW_MASK_INFORMATION *a1)
{
  signed int v2; // ebx
  __int64 i; // rsi
  unsigned __int16 j; // di
  __int64 v5; // r8
  signed int v7; // [rsp+34h] [rbp-24h]

  v2 = 0;
  v7 = 0;
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  for ( i = qword_14001E2D8; (__int64 *)i != &qword_14001E2D8; i = *(_QWORD *)i )
  {
    if ( *(_BYTE *)(i - 120) != 0 )
    {
      v2 = IoPerfPcwBuildInstancesForEntity((struct _IO_PERF_ENTITY_DATA *)(i - 120));
      v7 = v2;
      if ( v2 >= 0 && *(_BYTE *)(i + 40) != 0 )
      {
        for ( j = 0; j < (unsigned __int16)dword_14001E218; ++j )
        {
          v5 = *(_QWORD *)(i + 16) + 456LL * j;
          v2 = PcwAddInstance(a1->Buffer, (PCUNICODE_STRING)(v5 + 8), *(_DWORD *)v5, 1u, (PPCW_DATA)(v5 + 24));
          v7 = v2;
          if ( v2 < 0 )
            goto LABEL_12;
        }
      }
    }
    else
    {
      v2 = v7;
    }
  }
LABEL_12:
  ExReleaseResourceLite(&Resource);
  return (unsigned int)v2;
}

// ==================== 0x14002e86c: IoPerfPcwFreeEntityInstances(_IO_PERF_ENTITY_DATA *) ====================
void __fastcall IoPerfPcwFreeEntityInstances(struct _IO_PERF_ENTITY_DATA *a1)
{
  unsigned __int16 i; // di
  void *v3; // rcx

  if ( *((_QWORD *)a1 + 17) != 0 )
  {
    IoPerfPcwRemoveEntityFromCache(a1);
    *((_BYTE *)a1 + 160) = 0;
    for ( i = 0; i < (unsigned __int16)dword_14001E218; ++i )
      RtlFreeUnicodeString((PUNICODE_STRING)(*((_QWORD *)a1 + 17) + 8LL + 456LL * i));
    v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 17, 0);
    if ( v3 != nullptr )
      ExFreePoolWithTag(v3, 0);
  }
}

// ==================== 0x14002e908: IoPerfPcwGetIoTypeCounters(_IO_PERF_ENTITY_DATA *,ushort,_IO_PERF_PCW_BUCKETIZED_DATA *) ====================
void __fastcall IoPerfPcwGetIoTypeCounters(
        struct _IO_PERF_ENTITY_DATA *a1,
        unsigned __int16 a2,
        struct _IO_PERF_PCW_BUCKETIZED_DATA *a3)
{
  __int64 v3; // r9
  struct _IO_PERF_PCW_BUCKETIZED_DATA *v4; // r14
  unsigned __int64 v5; // rax
  __int64 v6; // r13
  unsigned __int16 *v7; // rbp
  int v8; // esi
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v10; // rbx
  __int64 *v11; // rdi
  int v12; // r11d
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rdx
  unsigned int v16; // r10d
  unsigned int v17; // r9d
  _QWORD *v18; // r8
  unsigned int v19; // eax
  __int64 v20; // rax
  __int64 v21; // r11
  __int64 v22; // r9
  unsigned int v23; // esi
  __int64 v24; // r8
  _QWORD *v25; // r10
  unsigned int v26; // eax
  __int64 v27; // rax
  unsigned int v28; // r9d
  _QWORD *v29; // r8
  unsigned int v30; // eax
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // r11
  unsigned int v34; // r10d
  __int64 v35; // r8
  _QWORD *v36; // r9
  unsigned int v37; // eax
  __int64 v38; // rax
  __int64 i; // rsi
  __int64 v40; // rax
  __int64 v41; // [rsp+60h] [rbp+8h]
  int v42; // [rsp+68h] [rbp+10h]

  v3 = *((_QWORD *)a1 + 1);
  v4 = a3;
  v5 = (unsigned __int64)a2 << 7;
  v6 = *(_QWORD *)(v5 + v3);
  v7 = *(unsigned __int16 **)(v5 + v3 + 16);
  v8 = *((_DWORD *)v7 + 10);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  v10 = 0;
  if ( *(_QWORD *)v4 != 0 && *(_QWORD *)v4 + 6000000LL > UnbiasedInterruptTime )
    return;
  *(_QWORD *)v4 = UnbiasedInterruptTime;
  v11 = (__int64 *)((char *)v4 + 160);
  v12 = *v7;
  v13 = 0;
  v14 = 0;
  v15 = v7[1];
  v16 = dword_14001E21C;
  v42 = v12;
  v41 = qword_14001E220;
  if ( v8 != 0 )
  {
    if ( (unsigned int)(v8 - 1) > 1 )
      goto LABEL_25;
    v17 = 0;
    if ( v7[1] != 0 )
    {
      v18 = (_QWORD *)((char *)v4 + 160);
      do
      {
        v19 = v17++;
        v20 = v12 * v19;
        *(v18 - 16) = *(_QWORD *)(v20 + v6);
        *v18++ = *(_QWORD *)((unsigned int)v20 + v6 + 8);
        v18[15] = *(_QWORD *)((unsigned int)v20 + v6 + 16);
      }
      while ( v17 < (unsigned int)v15 );
    }
    if ( v16 <= 1 )
      goto LABEL_25;
    v21 = v16 - 1;
    v22 = 1;
    do
    {
      v23 = 0;
      v24 = v6 + v22 * *((unsigned int *)v7 + 2);
      if ( (_DWORD)v15 != 0 )
      {
        v25 = (_QWORD *)((char *)v4 + 160);
        do
        {
          v26 = v23++;
          v27 = v42 * v26;
          *(v25 - 16) += *(_QWORD *)(v27 + v24);
          *v25++ += *(_QWORD *)((unsigned int)v27 + v24 + 8);
          v25[15] += *(_QWORD *)((unsigned int)v27 + v24 + 16);
        }
        while ( v23 < (unsigned int)v15 );
      }
      ++v22;
      --v21;
    }
    while ( v21 != 0 );
  }
  else
  {
    v28 = 0;
    if ( v7[1] != 0 )
    {
      v29 = (_QWORD *)((char *)v4 + 160);
      do
      {
        v30 = v28++;
        v31 = v12 * v30;
        *(v29 - 16) = *(_QWORD *)(v31 + v6);
        *v29++ = *(_QWORD *)((unsigned int)v31 + v6 + 8);
      }
      while ( v28 < (unsigned int)v15 );
    }
    if ( v16 <= 1 )
      goto LABEL_25;
    v32 = v16 - 1;
    v33 = 1;
    do
    {
      v34 = 0;
      v35 = v6 + v33 * *((unsigned int *)v7 + 2);
      if ( (_DWORD)v15 != 0 )
      {
        v36 = (_QWORD *)((char *)v4 + 160);
        do
        {
          v37 = v34++;
          v38 = v42 * v37;
          *(v36 - 16) += *(_QWORD *)(v38 + v35);
          *v36++ += *(_QWORD *)((unsigned int)v38 + v35 + 8);
        }
        while ( v34 < (unsigned int)v15 );
      }
      ++v33;
      --v32;
    }
    while ( v32 != 0 );
  }
  v4 = a3;
LABEL_25:
  if ( (_DWORD)v15 != 0 )
  {
    for ( i = v15; i != 0; --i )
    {
      v40 = IoPerfComputeLargeRatio(*v11, 1000000000, v41);
      *v11 = v40;
      v13 += v40;
      v10 += *(v11 - 16);
      v14 += v11[16];
      ++v11;
    }
    v4 = a3;
  }
  *((_QWORD *)v4 + 1) = v10;
  *((_QWORD *)v4 + 2) = v13;
  *((_QWORD *)v4 + 3) = v14;
}

// ==================== 0x14002eb38: IoPerfPcwRemoveCounter(void) ====================
void __fastcall IoPerfPcwRemoveCounter()
{
  __int64 *i; // rbx
  void *v1; // rcx

  if ( _InterlockedExchangeAdd(&dword_14001E308, 0xFFFFFFFF) == 1 )
  {
    ExAcquireResourceExclusiveLite(&Resource, 1u);
    for ( i = (__int64 *)qword_14001E2D8; i != &qword_14001E2D8; i = (__int64 *)*i )
      IoPerfPcwFreeEntityInstances((struct _IO_PERF_ENTITY_DATA *)(i - 15));
    dword_14001E300 = 0;
    v1 = (void *)_InterlockedExchange64((volatile __int64 *)&Src, 0);
    if ( v1 != nullptr )
      ExFreePoolWithTag(v1, 0);
    ExReleaseResourceLite(&Resource);
  }
}

// ==================== 0x14002ebd0: CancelTimerCallbacksAndDeleteTimer ====================
__int64 __fastcall CancelTimerCallbacksAndDeleteTimer(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 result; // rax
  __int128 v8; // [rsp+30h] [rbp-28h] BYREF
  __int64 v9; // [rsp+40h] [rbp-18h]

  if ( *(_QWORD *)(a1 + 360) != 0 )
  {
    v4 = *(_QWORD *)(a1 + 264);
    v5 = 2;
    LOWORD(v5) = *(_WORD *)(v4 + 56);
    *(_WORD *)(v4 + 56) = 2;
    if ( (_WORD)v5 == 1 )
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 264) + 32LL), Executive, 0, 0, nullptr);
    v6 = *(_QWORD *)(a1 + 360);
    LOBYTE(a3) = 1;
    LOBYTE(v5) = 1;
    v8 = 0;
    v9 = 0;
    result = ExDeleteTimer(v6, v5, a3, &v8);
    *(_QWORD *)(a1 + 360) = 0;
  }
  return result;
}

// ==================== 0x14002ec60: ComputeFlushPeriod ====================
__int64 __fastcall ComputeFlushPeriod(unsigned __int64 a1)
{
  __int64 v1; // rax
  unsigned int v3; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v4; // [rsp+28h] [rbp-30h] BYREF
  __m128i v5; // [rsp+30h] [rbp-28h] BYREF

  v1 = *(_QWORD *)(a1 + 344);
  v3 = 0;
  v4 = a1 >> 4;
  v5 = *(__m128i *)(*(_QWORD *)(v1 + 8) - 16LL);
  RunningHash(&v3, (__int64)&v5, 0x10u);
  RunningHash(&v3, (__int64)&v4, 8u);
  FinishHash(&v3);
  return v3 % 0xEA60 + 60000;
}

// ==================== 0x14002ee5c: DestroyAggregateSession ====================
void __fastcall DestroyAggregateSession(_QWORD *P, __int64 a2, __int64 a3)
{
  void *v4; // rcx

  if ( P != nullptr )
  {
    CancelTimerCallbacksAndDeleteTimer((__int64)P, a2, a3);
    v4 = (void *)P[33];
    if ( v4 != nullptr )
      ExFreePoolWithTag(v4, 0);
    ExFreePoolWithTag(P, 0);
  }
}

// ==================== 0x14002eea8: FlushEventEntryList ====================
void __fastcall FlushEventEntryList(REGHANDLE RegHandle, PCEVENT_DESCRIPTOR EventDescriptor)
{
  PCEVENT_DESCRIPTOR v2; // rdi
  int v4; // edx
  __int64 v5; // rcx
  const EVENT_DESCRIPTOR *Keyword; // rbx

  if ( EventDescriptor != nullptr )
  {
    v2 = EventDescriptor;
    do
    {
      v4 = 2;
      if ( (unsigned int)BYTE5(v2[2].Keyword) + 2 > 2 )
      {
        v5 = 32;
        do
        {
          v5 += 16;
          ++v4;
          *(_BYTE *)(*(_QWORD *)&v2[1].Id + v5 - 3) = 0;
        }
        while ( v4 < BYTE5(v2[2].Keyword) + 2 );
      }
      EtwWriteTransfer(RegHandle, v2, nullptr, nullptr, BYTE4(v2[2].Keyword), *(PEVENT_DATA_DESCRIPTOR *)&v2[1].Id);
      Keyword = (const EVENT_DESCRIPTOR *)v2[1].Keyword;
      DestroyEventEntry((__int64)v2);
      v2 = Keyword;
    }
    while ( Keyword != nullptr );
  }
}

// ==================== 0x14002ef48: LookUpTableFlushPartial ====================
void __fastcall LookUpTableFlushPartial(__int64 a1)
{
  unsigned int v1; // esi
  unsigned int v3; // ebp
  unsigned int v4; // ebx

  v1 = 0;
  if ( *(_DWORD *)(a1 + 256) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 260);
    v4 = v3;
    do
    {
      if ( *(_QWORD *)(a1 + 8LL * v4) != 0 )
        v1 += FlushLookUpTableBucket(a1, v4);
      v4 = ((_BYTE)v4 + 1) & 0x1F;
    }
    while ( v4 != v3 && v1 < 0x10 );
    *(_DWORD *)(a1 + 260) = v4;
    UpdateInternalStatsOnFlush(a1, v1);
  }
}

// ==================== 0x14002f04c: UpdateInternalStatsOnFlush ====================
void __fastcall UpdateInternalStatsOnFlush(__int64 a1, unsigned int a2)
{
  __int64 *v2; // r8
  __int64 v3; // rax

  if ( a2 != 0 )
  {
    v2 = (__int64 *)(a1 + 296);
    if ( *(_DWORD *)(a1 + 312) > a2 || (v3 = *v2, *v2 == 0) )
    {
      v3 = *v2;
      *(_DWORD *)(a1 + 312) = a2;
    }
    if ( *(_DWORD *)(a1 + 308) < a2 )
      *(_DWORD *)(a1 + 308) = a2;
    *v2 = v3 + 1;
    *(_QWORD *)(a1 + 288) += a2;
  }
}

// ==================== 0x14002f1b4: TlgUnregisterAggregateProvider ====================
void TlgUnregisterAggregateProvider()
{
  _QWORD *v0; // rdi
  __int64 *i; // rcx
  __int64 v2; // rax
  REGHANDLE v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  REGHANDLE v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  REGHANDLE v9; // rcx

  if ( (void (__fastcall *)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))qword_14001D278 == TlgAggregateInternalRegisteredProviderEtwCallback )
  {
    v0 = nullptr;
    ExAcquirePushLockExclusiveEx(&unk_14001E588, 0);
    for ( i = &qword_14001E590; ; i = (__int64 *)(v2 + 352) )
    {
      v2 = *i;
      if ( *i == 0 )
        break;
      if ( *(_UNKNOWN **)(v2 + 344) == &CallbackContext )
      {
        v0 = (_QWORD *)*i;
        *i = *(_QWORD *)(v2 + 352);
        LookUpTableFlushComplete(v0);
        if ( qword_14001E590 == 0 )
        {
          v3 = qword_14001D2D8;
          qword_14001D2D8 = 0;
          dword_14001D2B8 = 0;
          EtwUnregister(v3);
        }
        break;
      }
    }
    ExReleasePushLockExclusiveEx(&unk_14001E588, 0);
    if ( v0 != nullptr )
      CancelTimerCallbacksAndDeleteTimer((__int64)v0, v4, v5);
    v6 = RegHandle;
    RegHandle = 0;
    CallbackContext = 0;
    EtwUnregister(v6);
    qword_14001D278 = 0;
    DestroyAggregateSession(v0, v7, v8);
  }
  else
  {
    v9 = RegHandle;
    RegHandle = 0;
    CallbackContext = 0;
    EtwUnregister(v9);
  }
}

// ==================== 0x14002f2d4: IoPerfSummarizeEntityData ====================
void __fastcall IoPerfSummarizeEntityData(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  unsigned __int16 i; // bp
  unsigned __int64 v5; // rsi
  __int64 v6; // r14

  IoPerfSnapshotEntityCounters((struct _IO_PERF_ENTITY_DATA *)a1);
  qword_14001E380 = qword_14001E358 - *(_QWORD *)(a1 + 64);
  qword_14001E390 = qword_14001E358;
  v2 = (qword_14001E380 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_14001E388 = (v2 + ((qword_14001E380 / 0xAuLL - v2) >> 1)) >> 9;
  qword_14001E3C0 = qword_14001E358 - *(_QWORD *)(a1 + 72);
  qword_14001E3D0 = qword_14001E358;
  v3 = (qword_14001E3C0 / 0xAuLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  qword_14001E3C8 = (v3 + ((qword_14001E3C0 / 0xAuLL - v3) >> 1)) >> 9;
  qword_14001E400 = qword_14001E358 - *(_QWORD *)(a1 + 80);
  qword_14001E410 = qword_14001E358;
  qword_14001E408 = qword_14001E400 / 0xAuLL / 0x3E8;
  if ( byte_14001E398 != 0 )
    *(_QWORD *)(a1 + 64) = qword_14001E358;
  if ( byte_14001E3D8 != 0 )
    *(_QWORD *)(a1 + 72) = qword_14001E358;
  if ( byte_14001E418 != 0 )
    *(_QWORD *)(a1 + 80) = qword_14001E358;
  for ( i = 0; i < (unsigned __int16)dword_14001E218; ++i )
  {
    if ( byte_14001E398 != 0 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(qword_14001E368 + 448LL * i),
        *(const void **)(qword_14001E348 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 7) + 32),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + ((unsigned __int64)i << 7) + 16));
    v5 = (unsigned __int64)i << 7;
    v6 = 448LL * i;
    if ( byte_14001E3D8 != 0 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v6 + qword_14001E3A8),
        *(const void **)(qword_14001E348 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + v5 + 48),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + v5 + 16));
    if ( byte_14001E418 != 0 )
      IoPerfSummarizeIoTypeData(
        (struct _IO_PERF_IO_TYPE_SUMMARY *)(v6 + qword_14001E3E8),
        *(const void **)(qword_14001E348 + 8LL * i),
        *(void **)(*(_QWORD *)(a1 + 8) + v5 + 64),
        *(const struct _IO_PERF_BUCKETS_INFO **)(*(_QWORD *)(a1 + 8) + v5 + 16));
  }
}

// ==================== 0x14002f500: IoPerfSnapshotEntityCounters(_IO_PERF_ENTITY_DATA *) ====================
void __fastcall IoPerfSnapshotEntityCounters(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // r14
  __int16 v2; // ax
  unsigned __int16 i; // bx
  __int64 v5; // rdi
  unsigned __int16 v6; // di
  __int64 v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  unsigned __int16 v10; // bp
  unsigned int v11; // edi
  __int64 v12; // r11
  unsigned __int16 *v13; // rsi
  int v14; // r10d
  unsigned int v15; // r8d
  int j; // ebx
  unsigned int v17; // eax
  __int64 k; // r9
  __int64 v19; // rcx

  v1 = *((_QWORD *)a1 + 1);
  v2 = dword_14001E218;
  for ( i = 0; i < (unsigned __int16)dword_14001E218; ++i )
  {
    if ( byte_14001E398 != 0 )
      memset((void *)(qword_14001E368 + 32 + 448LL * i), 0, 0x1A0u);
    v5 = 448LL * i;
    if ( byte_14001E3D8 != 0 )
      memset((void *)(v5 + qword_14001E3A8 + 32), 0, 0x1A0u);
    if ( byte_14001E418 != 0 )
      memset((void *)(v5 + qword_14001E3E8 + 32), 0, 0x1A0u);
    v2 = dword_14001E218;
  }
  v6 = 0;
  if ( v2 != 0 )
  {
    do
    {
      v7 = v1 + ((unsigned __int64)v6 << 7);
      memmove(
        *(void **)(qword_14001E348 + 8LL * v6),
        *(const void **)v7,
        *(unsigned int *)(*(_QWORD *)(v7 + 16) + 12LL));
      IoPerfGetAndResetMaxLatency((struct _IO_PERF_COUNTERS_DATA *)v7);
      v8 = 448LL * v6;
      v9 = 4LL * v6;
      if ( byte_14001E398 != 0 )
      {
        *(_DWORD *)(v8 + qword_14001E368 + 440) = _InterlockedExchange(
                                                    (volatile __int32 *)(v9 + *((_QWORD *)a1 + 11)),
                                                    0);
        *(_QWORD *)(v8 + qword_14001E368 + 168) = _InterlockedExchange64((volatile __int64 *)(v7 + 40), 0);
      }
      if ( byte_14001E3D8 != 0 )
      {
        *(_DWORD *)(v8 + qword_14001E3A8 + 440) = _InterlockedExchange(
                                                    (volatile __int32 *)(v9 + *((_QWORD *)a1 + 12)),
                                                    0);
        *(_QWORD *)(v8 + qword_14001E3A8 + 168) = _InterlockedExchange64((volatile __int64 *)(v7 + 56), 0);
      }
      if ( byte_14001E418 != 0 )
      {
        *(_DWORD *)(v8 + qword_14001E3E8 + 440) = _InterlockedExchange(
                                                    (volatile __int32 *)(v9 + *((_QWORD *)a1 + 13)),
                                                    0);
        *(_QWORD *)(v8 + qword_14001E3E8 + 168) = _InterlockedExchange64((volatile __int64 *)(v7 + 72), 0);
      }
      ++v6;
    }
    while ( v6 < (unsigned __int16)dword_14001E218 );
  }
  qword_14001E350 = KeQueryPerformanceCounter(nullptr).QuadPart;
  v10 = 0;
  for ( qword_14001E358 = KeQueryUnbiasedInterruptTime(); v10 < (unsigned __int16)dword_14001E218; ++v10 )
  {
    v11 = 1;
    v12 = *(_QWORD *)(qword_14001E348 + 8LL * v10);
    v13 = *(unsigned __int16 **)(((unsigned __int64)v10 << 7) + v1 + 16);
    v14 = *((_DWORD *)v13 + 10);
    v15 = v13[1];
    for ( j = *v13; v11 < dword_14001E21C; ++v11 )
    {
      v17 = 0;
      for ( k = v12 + v11 * (unsigned __int64)*((unsigned int *)v13 + 2); v17 < v15; ++v17 )
      {
        v19 = j * v17;
        if ( v14 == 1 )
        {
          *(_QWORD *)(v19 + v12) += *(_QWORD *)(v19 + k);
          *(_QWORD *)(v19 + v12 + 8) += *(_QWORD *)(v19 + k + 8);
          *(_QWORD *)(v19 + v12 + 16) += *(_QWORD *)(v19 + k + 16);
        }
        else if ( v14 != 0 )
        {
          if ( v14 == 2 )
          {
            *(_QWORD *)(v19 + v12) += *(_QWORD *)(v19 + k);
            *(_QWORD *)(v19 + v12 + 8) += *(_QWORD *)(v19 + k + 8);
            *(_QWORD *)(v19 + v12 + 16) += *(_QWORD *)(v19 + k + 16);
            *(_QWORD *)(v19 + v12 + 24) += *(_QWORD *)(v19 + k + 24);
          }
        }
        else
        {
          *(_QWORD *)(v19 + v12) += *(_QWORD *)(v19 + k);
          *(_QWORD *)(v19 + v12 + 8) += *(_QWORD *)(v19 + k + 8);
        }
      }
    }
  }
}

// ==================== 0x14002f830: IoPerfGetAndResetMaxLatency(_IO_PERF_COUNTERS_DATA *) ====================
__int64 __fastcall IoPerfGetAndResetMaxLatency(struct _IO_PERF_COUNTERS_DATA *a1)
{
  unsigned int v1; // eax
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 i; // r9
  __int64 v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  bool v12; // zf
  bool v13; // sf
  bool v14; // of
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rcx

  v1 = *((_DWORD *)a1 + 6);
  v3 = 0;
  if ( v1 != 0 )
  {
    v4 = 0;
    for ( i = v1; i != 0; --i )
    {
      v6 = *((_QWORD *)a1 + 1);
      v7 = *(_QWORD *)(v4 + v6);
      if ( v7 <= v3 )
        v7 = v3;
      *(_QWORD *)(v4 + v6) = 0;
      v4 += 64;
      v3 = v7;
    }
  }
  v8 = IoPerfComputeLargeRatio(v3, 1000000000, qword_14001E220);
  v9 = v8;
  v10 = v8;
  if ( *((_QWORD *)a1 + 5) > v8 )
    v10 = *((_QWORD *)a1 + 5);
  v11 = *((_QWORD *)a1 + 7);
  v14 = __OFSUB__(v11, v8);
  v12 = v11 == v8;
  v13 = v11 - v8 < 0;
  *((_QWORD *)a1 + 5) = v10;
  v15 = v8;
  v16 = *((_QWORD *)a1 + 9);
  if ( !(v13 ^ v14 | v12) )
    v15 = v11;
  v17 = v9;
  *((_QWORD *)a1 + 7) = v15;
  if ( v16 > v9 )
    v17 = v16;
  *((_QWORD *)a1 + 9) = v17;
  return v9;
}

// ==================== 0x14002f8c4: VspVsmbDispatchIoControlForProcess(_VVSMB_SHARE_ROOT_OBJECT *,ulong,char,void *,ulong,void *,ulong,_EPROCESS *,_IO_STATUS_BLOCK *) ====================
int __fastcall VspVsmbDispatchIoControlForProcess(
        struct _VVSMB_SHARE_ROOT_OBJECT *a1,
        int a2,
        char a3,
        const struct _VSTOR_VSMB_OPEN_FILE_REQUEST *a4,
        unsigned int a5,
        struct _VSTOR_VSMB_OPEN_FILE_RESPONSE *SecurityDescriptor,
        unsigned int a7,
        struct _EPROCESS *a8,
        _IO_STATUS_BLOCK *a9)
{
  switch ( a2 )
  {
    case 2360096:
      return VspVsmbHandleRelativeCreateFileRequest(a1, a4, a5, SecurityDescriptor, a7, a8, a9);
    case 2360100:
      return VspVsmbHandleOplockBreakRequest(a1, a4, a5);
    case 2360104:
      return VspVsmbHandleSetInfoRequest(a1, a3, a4, a5, a8, a9);
    case 2360108:
      return VspVsmbHandleQuerySecurityInfoRequest(a1, a3, a4, a5, SecurityDescriptor, a7, a8, a9);
    case 2360112:
      return VspVsmbHandleSetInformationFileRequest(a1, a3, a4, a5, a8, a9);
    default:
      return -1073741808;
  }
}

// ==================== 0x14002f9f0: VspVsmbHandleRelativeCreateFileRequest(_VVSMB_SHARE_ROOT_OBJECT *,_VSTOR_VSMB_OPEN_FILE_REQUEST const *,ulong,_VSTOR_VSMB_OPEN_FILE_RESPONSE *,ulong,_EPROCESS *,_IO_STATUS_BLOCK *) ====================
__int64 __fastcall VspVsmbHandleRelativeCreateFileRequest(
        struct _VVSMB_SHARE_ROOT_OBJECT *a1,
        const struct _VSTOR_VSMB_OPEN_FILE_REQUEST *a2,
        unsigned int a3,
        struct _VSTOR_VSMB_OPEN_FILE_RESPONSE *a4,
        unsigned int Size,
        struct _EPROCESS *a6,
        _IO_STATUS_BLOCK *a7)
{
  __int64 v7; // r12
  const struct _VSTOR_VSMB_OPEN_FILE_REQUEST *v9; // rdi
  struct _VVSMB_SHARE_ROOT_OBJECT *v10; // r15
  char v12; // r14
  int v13; // eax
  int v14; // ebx
  __int64 v15; // rax
  bool v16; // bl
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  int v21; // edx
  ULONG v22; // eax
  ULONG v23; // r14d
  char v24; // r12
  wistd::function<long (_ECP_LIST *)> *v25; // rax
  int v26; // ecx
  ULONG v27; // r8d
  ULONG v28; // r9d
  __int64 v29; // rdi
  int v30; // eax
  _REPARSE_DATA_BUFFER *v31; // rcx
  __int128 v32; // xmm1
  __int64 v33; // rax
  HANDLE v34; // rbx
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int64 CurrentProcess; // rax
  ULONG_PTR v38; // rax
  const GUID *ActivityIdThread; // rax
  char *v41; // r12
  __int64 v42; // rax
  __int64 v43; // rax
  __int64 v44; // rax
  NTSTATUS v45; // eax
  NTSTATUS v46; // eax
  int v47; // eax
  const struct _tlgProvider_t *v48; // rcx
  PEVENT_DATA_DESCRIPTOR UserData; // [rsp+28h] [rbp-E8h]
  int v50; // [rsp+38h] [rbp-D8h]
  bool v51; // [rsp+91h] [rbp-7Fh] BYREF
  char v52[2]; // [rsp+92h] [rbp-7Eh] BYREF
  ULONG v53; // [rsp+94h] [rbp-7Ch]
  int v54; // [rsp+98h] [rbp-78h]
  unsigned int v55; // [rsp+9Ch] [rbp-74h]
  __int64 v56; // [rsp+A0h] [rbp-70h]
  HANDLE FileHandle; // [rsp+A8h] [rbp-68h] BYREF
  int v58; // [rsp+B0h] [rbp-60h] BYREF
  unsigned int v59; // [rsp+B4h] [rbp-5Ch] BYREF
  struct _EPROCESS *v60; // [rsp+B8h] [rbp-58h] BYREF
  __int128 v61; // [rsp+C0h] [rbp-50h]
  const struct _VSTOR_VSMB_OPEN_FILE_REQUEST *v62; // [rsp+D0h] [rbp-40h] BYREF
  PVOID P; // [rsp+D8h] [rbp-38h] BYREF
  struct _VVSMB_SHARE_ROOT_OBJECT *v64; // [rsp+E0h] [rbp-30h] BYREF
  char *v65; // [rsp+E8h] [rbp-28h] BYREF
  struct _VVSMB_SHARE_ROOT_OBJECT *v66; // [rsp+F0h] [rbp-20h] BYREF
  __int64 v67; // [rsp+F8h] [rbp-18h]
  __int128 v68; // [rsp+100h] [rbp-10h] BYREF
  struct _VVSMB_SHARE_ROOT_OBJECT *v69; // [rsp+110h] [rbp+0h] BYREF
  EVENT_DESCRIPTOR v70; // [rsp+118h] [rbp+8h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+128h] [rbp+18h] BYREF
  struct _IO_STATUS_BLOCK v72; // [rsp+138h] [rbp+28h] BYREF
  __int64 v73[2]; // [rsp+148h] [rbp+38h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+158h] [rbp+48h] BYREF
  char v75[120]; // [rsp+168h] [rbp+58h] BYREF
  GUID ActivityId; // [rsp+1E0h] [rbp+D0h] BYREF
  LPCGUID RelatedActivityId; // [rsp+1F0h] [rbp+E0h]
  __int128 v78; // [rsp+1F8h] [rbp+E8h] BYREF
  __int128 v79; // [rsp+208h] [rbp+F8h]
  __int64 v80; // [rsp+218h] [rbp+108h]
  __int128 FileInformation; // [rsp+220h] [rbp+110h] BYREF
  __int64 v82; // [rsp+230h] [rbp+120h]
  _QWORD v83[10]; // [rsp+240h] [rbp+130h] BYREF
  _BYTE v84[112]; // [rsp+290h] [rbp+180h] BYREF
  __int64 v85; // [rsp+300h] [rbp+1F0h]
  struct _EVENT_DATA_DESCRIPTOR v86; // [rsp+310h] [rbp+200h] BYREF
  void *v87; // [rsp+320h] [rbp+210h]
  int v88; // [rsp+328h] [rbp+218h]
  int v89; // [rsp+32Ch] [rbp+21Ch]
  struct _VVSMB_SHARE_ROOT_OBJECT **v90; // [rsp+330h] [rbp+220h]
  __int64 v91; // [rsp+338h] [rbp+228h]
  struct _EPROCESS **v92; // [rsp+340h] [rbp+230h]
  __int64 v93; // [rsp+348h] [rbp+238h]
  struct _EVENT_DATA_DESCRIPTOR v94; // [rsp+350h] [rbp+240h] BYREF
  void *v95; // [rsp+360h] [rbp+250h]
  int v96; // [rsp+368h] [rbp+258h]
  int v97; // [rsp+36Ch] [rbp+25Ch]
  struct _VVSMB_SHARE_ROOT_OBJECT **v98; // [rsp+370h] [rbp+260h]
  __int64 v99; // [rsp+378h] [rbp+268h]
  _DWORD *v100; // [rsp+380h] [rbp+270h]
  __int64 v101; // [rsp+388h] [rbp+278h]
  __int64 v102; // [rsp+390h] [rbp+280h]
  _DWORD v103[2]; // [rsp+398h] [rbp+288h] BYREF

  v7 = 0;
  v66 = a1;
  v9 = a2;
  v62 = a2;
  v10 = a1;
  v60 = a6;
  P = nullptr;
  FileHandle = nullptr;
  v59 = 112;
  v67 = 0;
  v61 = 0;
  v68 = 0;
  *(_OWORD *)v73 = 0;
  memset(v83, 0, 0x48u);
  v85 = 0;
  RelatedActivityId = nullptr;
  v56 = 0;
  ActivityId = 0;
  v12 = 0;
  v13 = VspVsmbFileIoctlVstorVsmbOpenFileValidate(v9, a3, Size);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v15 = *((unsigned int *)v9 + 12);
    v16 = (*((_DWORD *)v10 + 27) & 0x10) != 0;
    v65 = nullptr;
    v51 = v16;
    v58 = 0;
    if ( (_DWORD)v15 != 0 && *((_DWORD *)v9 + 13) != 0 )
    {
      v41 = (char *)v9 + v15;
      while ( 1 )
      {
        v42 = *(_QWORD *)v41 - 0x4FC183782932FF52LL;
        if ( *(_QWORD *)v41 == 0x4FC183782932FF52LL )
          v42 = *((_QWORD *)v41 + 1) - 0x927608FDC6BDB8ELL;
        if ( v42 != 0 || !v16 )
          break;
        v65 = v41 + 24;
        v58 = *((_DWORD *)v41 + 5);
        v43 = *((unsigned int *)v41 + 4);
        if ( (_DWORD)v43 != 0 )
        {
          v41 += v43;
          if ( v41 != nullptr )
            continue;
        }
        goto LABEL_3;
      }
      v14 = -1073741811;
      StorVspTrace(
        (__int64)"VspVsmbHandleRelativeCreateFileRequest",
        0x715u,
        2u,
        8u,
        "Cleanup with status 0x%08X: VspVsmbHandleRelativeCreateFileRequest: SmbObject %p invalid ECP {0x%08X-%04x-%04x-%"
        "02x%02x-%02x%02x%02x%02x%02x%02x}",
        -1073741811,
        v10,
        *(_DWORD *)v41,
        *((unsigned __int16 *)v41 + 2),
        *((unsigned __int16 *)v41 + 3),
        (unsigned __int8)v41[8],
        (unsigned __int8)v41[9],
        (unsigned __int8)v41[10],
        (unsigned __int8)v41[11],
        (unsigned __int8)v41[12],
        (unsigned __int8)v41[13],
        (unsigned __int8)v41[14],
        (unsigned __int8)v41[15]);
      v12 = 0;
      goto LABEL_22;
    }
LABEL_3:
    *((_QWORD *)&v61 + 1) = (char *)v9 + 68;
    LOWORD(v61) = *((_WORD *)v9 + 32);
    WORD1(v61) = *((_WORD *)v9 + 32);
    EtwActivityIdControl(3u, &ActivityId);
    RelatedActivityId = (LPCGUID)IoGetActivityIdThread(v17);
    if ( dword_14001D218 > 4u
      && (qword_14001D228 & 0x100) != 0
      && (_GUID *)((unsigned __int16)qword_14001D230 & 0x100) == qword_14001D230 )
    {
      v69 = v10;
      ActivityIdThread = (const GUID *)IoGetActivityIdThread(v18);
      v102 = *((_QWORD *)&v61 + 1);
      v100 = v103;
      v103[0] = (unsigned __int16)v61;
      v98 = &v69;
      v70.Level = 4u;
      v70.Opcode = 1u;
      v70.Task = 0u;
      v94.Ptr = (ULONGLONG)off_14001D220;
      v101 = 2;
      v103[1] = 0;
      v99 = 8;
      v70.Id = 0u;
      v70.Version = 0u;
      v70.Channel = 0xBu;
      v70.Keyword = 256;
      v94.Size = *(unsigned __int16 *)off_14001D220;
      v95 = &unk_140019FA6;
      v94.Reserved = 2;
      v96 = 60;
      v97 = 1;
      v53 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_14001D238, &v70, &ActivityId, ActivityIdThread, 5u, &v94);
      v16 = v51;
      v10 = v66;
      v9 = v62;
    }
    v19 = IoSetActivityIdThread(&ActivityId);
    v20 = *((unsigned int *)v9 + 10);
    v56 = v19;
    v53 = 0;
    if ( (_DWORD)v20 != 0 && *((_DWORD *)v9 + 11) != 0 )
    {
      v53 = *((_DWORD *)v9 + 11);
      v67 = (__int64)v9 + v20;
    }
    v21 = *((_DWORD *)v9 + 5);
    v22 = *((_DWORD *)v9 + 6);
    v23 = v22 | 0x2000;
    v55 = v21;
    v54 = v21;
    if ( (*((_DWORD *)v10 + 27) & 4) == 0 )
      v23 = v22;
    if ( (*((_DWORD *)v9 + 14) != 0 && *((_DWORD *)v9 + 15) != 0
       || (*((_DWORD *)v10 + 27) & 4) != 0 && (_WORD)v61 != 0
       || (*((_DWORD *)v9 + 4) & 4) != 0)
      && *((_DWORD *)v9 + 8) == 2 )
    {
      v52[0] = 1;
    }
    else
    {
      v52[0] = 0;
      if ( !v16 )
      {
LABEL_11:
        v24 = 0;
        if ( (*((_DWORD *)v10 + 27) & 4) != 0 && (_WORD)v61 != 0 && (v21 & 0x40000116) != 0 )
        {
          v24 = 1;
          v54 = v21 | 0x180;
        }
        v25 = wistd::function<long (_ECP_LIST *)>::function<long (_ECP_LIST *)>(
                (wistd::function<long (_ECP_LIST *)> *)v75,
                (const wistd::function<long (_ECP_LIST *)> *)v84);
        v26 = *((_DWORD *)v9 + 9);
        v27 = *((_DWORD *)v9 + 8);
        v28 = *((_DWORD *)v9 + 7);
        if ( (*((_DWORD *)v9 + 4) & 1) != 0 )
          v29 = (__int64)v9 + 8;
        else
          v29 = 0;
        v30 = VspVsmbCommonRelativeCreate(
                v10,
                v29,
                v23,
                v28,
                v27,
                v26,
                v67,
                v53,
                0,
                v25,
                (__int64)&FileHandle,
                (__int64)&P,
                v83,
                (__int64)v73);
        v14 = v30;
        v62 = nullptr;
        if ( v24 != 0 && v30 >= 0 )
        {
          v80 = 0;
          v72 = 0;
          v78 = 0;
          v79 = 0;
          v45 = ZwQueryInformationFile(FileHandle, &v72, &v78, 0x28u, FileBasicInformation);
          v14 = v45;
          if ( v45 < 0 )
          {
            LODWORD(UserData) = v45;
            StorVspTrace(
              (__int64)"VspVsmbHandleRelativeCreateFileRequest",
              0x802u,
              2u,
              8u,
              "Cleanup with status 0x%08X: VspVsmbHandleRelativeCreateFileRequest: SmbObject %p failed to query attributes",
              UserData,
              v10);
            goto LABEL_21;
          }
          v78 = 0;
          v80 = (unsigned int)v80 | 0x2000LL;
          v79 = 0;
          v46 = ZwSetInformationFile(FileHandle, &v72, &v78, 0x28u, FileBasicInformation);
          v14 = v46;
          if ( v46 < 0 )
          {
            LODWORD(UserData) = v46;
            StorVspTrace(
              (__int64)"VspVsmbHandleRelativeCreateFileRequest",
              0x80Cu,
              2u,
              8u,
              "Cleanup with status 0x%08X: VspVsmbHandleRelativeCreateFileRequest: SmbObject %p failed to set attributes",
              UserData,
              v10);
            goto LABEL_21;
          }
        }
        memset(a4, 0, Size);
        v31 = (_REPARSE_DATA_BUFFER *)P;
        *(_DWORD *)a4 = 2;
        if ( v31 != nullptr && v14 == -2147483603 )
        {
          v47 = VspVsmbFileSaveReparseData(v31, a4, Size, &v59);
          if ( v47 < 0 )
          {
            v14 = v47;
            LODWORD(UserData) = v47;
            StorVspTrace(
              (__int64)"VspVsmbHandleRelativeCreateFileRequest",
              0x81Fu,
              2u,
              8u,
              "Cleanup with status 0x%08X: VspVsmbHandleRelativeCreateFileRequest: SmbObject %p failed query save reparse data",
              UserData,
              v10);
            goto LABEL_21;
          }
        }
        else if ( v14 >= 0 )
        {
          v82 = 0;
          IoStatusBlock = 0;
          FileInformation = 0;
          if ( ZwQueryInformationFile(
                 FileHandle,
                 &IoStatusBlock,
                 &FileInformation,
                 0x18u,
                 FileMaximumInformation|FileBothDirectoryInformation) >= 0 )
            *((_QWORD *)a4 + 4) = FileInformation;
          v32 = *(_OWORD *)&v83[2];
          v33 = v73[1];
          v34 = FileHandle;
          *(_OWORD *)((char *)a4 + 40) = *(_OWORD *)v83;
          *((_QWORD *)a4 + 2) = v33;
          v35 = *(_OWORD *)&v83[4];
          *(_OWORD *)((char *)a4 + 56) = v32;
          v36 = *(_OWORD *)&v83[6];
          *(_OWORD *)((char *)a4 + 72) = v35;
          *(_QWORD *)&v35 = v83[8];
          *(_OWORD *)((char *)a4 + 88) = v36;
          *((_QWORD *)a4 + 13) = v35;
          CurrentProcess = PsGetCurrentProcess();
          LOBYTE(v50) = 0;
          v14 = ObDuplicateObject(CurrentProcess, v34, v60, (char *)a4 + 8, v55, 0, 0, v50);
        }
        v38 = v59;
        *((_DWORD *)a4 + 1) = v14;
        v14 = 0;
        a7->Information = v38;
        a7->Status = 0;
LABEL_21:
        v12 = 1;
LABEL_22:
        v7 = v56;
        goto LABEL_23;
      }
    }
    LODWORD(v68) = 1179666;
    v64 = (struct _VVSMB_SHARE_ROOT_OBJECT *)&v68;
    *((_QWORD *)&v68 + 1) = L"VSMBShare";
    v44 = <lambda_c80036cad109b3b65aa306236f6808c8>::<lambda_c80036cad109b3b65aa306236f6808c8>(
            (__int64)&v86,
            v52,
            &v62,
            &v66,
            &v51,
            &v64,
            &v65,
            &v58);
    wistd::function<long __cdecl(_ECP_LIST *)>::operator=<<lambda_c80036cad109b3b65aa306236f6808c8>,void>(v84, v44);
    v21 = v54;
    goto LABEL_11;
  }
  StorVspTrace(
    (__int64)"VspVsmbHandleRelativeCreateFileRequest",
    0x706u,
    2u,
    8u,
    "Cleanup with status 0x%08X: VspVsmbHandleRelativeCreateFileRequest: SmbObject %p failed validation",
    v13,
    v10);
LABEL_23:
  if ( FileHandle != nullptr )
    ZwClose(FileHandle);
  if ( P != nullptr )
    ExFreePoolWithTag(P, 0x73745356u);
  if ( v12 != 0 )
  {
    if ( v14 < 0 && dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v60) = v14;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v48,
        &unk_14001826E,
        &ActivityId,
        RelatedActivityId,
        (const struct _tlgWrapperByVal<4> *)&v60);
    }
    if ( dword_14001D218 > 4u
      && (qword_14001D228 & 0x100) != 0
      && (_GUID *)((unsigned __int16)qword_14001D230 & 0x100) == qword_14001D230 )
    {
      LODWORD(v60) = v14;
      v92 = &v60;
      v64 = v10;
      v90 = &v64;
      EventDescriptor.Level = 4u;
      EventDescriptor.Opcode = 2u;
      EventDescriptor.Task = 0u;
      v86.Ptr = (ULONGLONG)off_14001D220;
      v93 = 4;
      v91 = 8;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 256;
      v86.Size = *(unsigned __int16 *)off_14001D220;
      v87 = &unk_140019EFC;
      v86.Reserved = 2;
      v88 = 45;
      v89 = 1;
      v55 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_14001D238, &EventDescriptor, &ActivityId, RelatedActivityId, 4u, &v86);
    }
    IoClearActivityIdThread(v7);
  }
  wistd::function<long (_ECP_LIST *)>::~function<long (_ECP_LIST *)>((wistd::function<long (_ECP_LIST *)> *)v84);
  return (unsigned int)v14;
}

// ==================== 0x140031224: VspVsmbHandleQuerySecurityInfoRequest(_VVSMB_SHARE_ROOT_OBJECT *,char,_VSTOR_VSMB_QUERY_SECURITY_INFO_REQUEST const *,ulong,_VSTOR_VSMB_QUERY_SECURITY_INFO_RESPONSE *,ulong,_EPROCESS *,_IO_STATUS_BLOCK *) ====================
__int64 __fastcall VspVsmbHandleQuerySecurityInfoRequest(
        struct _VVSMB_SHARE_ROOT_OBJECT *a1,
        char a2,
        const struct _VSTOR_VSMB_QUERY_SECURITY_INFO_REQUEST *a3,
        unsigned int a4,
        ULONG *SecurityDescriptor,
        unsigned int Size,
        struct _EPROCESS *a7,
        _IO_STATUS_BLOCK *a8)
{
  __int64 v11; // rdx
  SECURITY_INFORMATION v12; // r13d
  int v13; // eax
  unsigned int v14; // ebx
  NTSTATUS v15; // eax
  NTSTATUS v16; // eax
  unsigned __int16 v18; // dx
  unsigned __int16 v19; // dx
  int v20; // eax
  PVOID *Object; // [rsp+28h] [rbp-91h]
  PVOID *Objecta; // [rsp+28h] [rbp-91h]
  char v23; // [rsp+38h] [rbp-81h]
  ULONG LengthNeeded; // [rsp+44h] [rbp-75h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp-71h] BYREF
  PVOID v27; // [rsp+50h] [rbp-69h] BYREF
  struct _EPROCESS *v28; // [rsp+58h] [rbp-61h]
  _BYTE v29[80]; // [rsp+60h] [rbp-59h] BYREF

  v28 = a7;
  LengthNeeded = 0;
  Handle = nullptr;
  v27 = nullptr;
  memset(v29, 0, sizeof(v29));
  if ( a4 < 0x10 )
  {
    v18 = 2513;
LABEL_18:
    v14 = 0xC0000023;
    StorVspTrace(
      (__int64)"VspVsmbHandleQuerySecurityInfoRequest",
      v18,
      2u,
      8u,
      "Cleanup [status = ((NTSTATUS)0xC0000023L)]");
    goto LABEL_12;
  }
  if ( *(_DWORD *)a3 != 1 )
  {
    v19 = 2515;
LABEL_24:
    v14 = 0xC000000D;
    StorVspTrace(
      (__int64)"VspVsmbHandleQuerySecurityInfoRequest",
      v19,
      2u,
      8u,
      "Cleanup [status = ((NTSTATUS)0xC000000DL)]");
    goto LABEL_12;
  }
  if ( Size < 4 )
  {
    v18 = 2517;
    goto LABEL_18;
  }
  v11 = *((_QWORD *)a3 + 1);
  if ( v11 == 0 )
  {
    v19 = 2518;
    goto LABEL_24;
  }
  v12 = *((_DWORD *)a3 + 1);
  v23 = a2;
  v13 = ObDuplicateObject(v28, v11, PsInitialSystemProcess, &Handle, 0x2000000, 576, 2, v23);
  v14 = v13;
  if ( v13 < 0 )
  {
    LODWORD(Object) = v13;
    StorVspTrace(
      (__int64)"VspVsmbHandleQuerySecurityInfoRequest",
      0x9F2u,
      2u,
      8u,
      "Cleanup with status 0x%08X: Invalid FileHandle",
      Object);
  }
  else
  {
    v15 = ObReferenceObjectByHandleWithTag(
            Handle,
            0x2000000u,
            (POBJECT_TYPE)IoFileObjectType,
            0,
            0x46745356u,
            &v27,
            nullptr);
    v14 = v15;
    if ( v15 < 0 )
    {
      LODWORD(Objecta) = v15;
      StorVspTrace(
        (__int64)"VspVsmbHandleQuerySecurityInfoRequest",
        0xA01u,
        2u,
        8u,
        "Cleanup with status 0x%08X: FileHandle did not point to a FILE_OBJECT",
        Objecta);
    }
    else
    {
      memset(SecurityDescriptor, 0, Size);
      if ( *((_BYTE *)a1 + 41) != 0
        && (v20 = VspVsmbImpersonateRootSecurityContext(a1, (struct _SECURITY_CLIENT_CONTEXT *)v29), v14 = v20, v20 < 0) )
      {
        LODWORD(Objecta) = v20;
        StorVspTrace(
          (__int64)"VspVsmbHandleQuerySecurityInfoRequest",
          0xA14u,
          2u,
          8u,
          "Cleanup with status 0x%08X",
          Objecta);
      }
      else
      {
        v16 = ZwQuerySecurityObject(Handle, v12, SecurityDescriptor, Size, &LengthNeeded);
        v14 = v16;
        if ( v16 == -1073741789 )
        {
          v14 = 0x80000005;
          *SecurityDescriptor = LengthNeeded;
          a8->Information = 4;
        }
        else if ( v16 < 0 )
        {
          LODWORD(Objecta) = v16;
          StorVspTrace(
            (__int64)"VspVsmbHandleQuerySecurityInfoRequest",
            0xA1Eu,
            2u,
            8u,
            "Cleanup with status 0x%08X: Can't query object security.",
            Objecta);
        }
        else
        {
          a8->Information = LengthNeeded;
        }
      }
    }
  }
LABEL_12:
  VspVsmbStopImpersonatingSecurityContext((struct _VVSMB_CLIENT_IMPERSONATION_CONTEXT *)v29);
  if ( Handle != nullptr )
  {
    ZwClose(Handle);
    Handle = nullptr;
  }
  if ( v27 != nullptr )
    ObfDereferenceObjectWithTag(v27, 0x46745356u);
  return v14;
}

// ==================== 0x1400314e0: IoPerfPrintLatencyLevels ====================
__int64 __fastcall IoPerfPrintLatencyLevels(unsigned __int16 *a1)
{
  unsigned __int16 i; // bx
  __int64 result; // rax
  unsigned __int16 v4[56]; // [rsp+20h] [rbp-88h] BYREF

  memset(v4, 0, 104);
  *a1 = 0;
  for ( i = 0; i < WORD1(qword_14001E4C0); ++i )
  {
    result = IoPerfPrintTimeInterval(qword_14001E4C8[i], 0, v4);
    if ( (int)result < 0 )
      return result;
    result = RtlStringCchCatW(a1, 1000, (char *)v4);
    if ( (int)result < 0 )
      return result;
    if ( i < WORD1(qword_14001E4C0) - 1 )
    {
      result = RtlStringCchCatW(a1, 1000, (char *)L", ");
      if ( (int)result < 0 )
        return result;
    }
  }
  return 0;
}

// ==================== 0x1400315c8: IoPerfSummarizeIoTypeData(_IO_PERF_IO_TYPE_SUMMARY *,void const *,void *,_IO_PERF_BUCKETS_INFO const *) ====================
void __fastcall IoPerfSummarizeIoTypeData(
        struct _IO_PERF_IO_TYPE_SUMMARY *a1,
        char *a2,
        char *a3,
        const struct _IO_PERF_BUCKETS_INFO *a4)
{
  unsigned int v4; // r12d
  __int64 v5; // rsi
  int v7; // ecx
  const struct _IO_PERF_BUCKETS_INFO *v8; // r13
  void *v9; // r15
  unsigned int v10; // ebp
  __int64 v11; // rax
  __int64 v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  unsigned __int16 i; // cx
  __int64 v20; // r10
  __int64 LatencyNsBucket; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rbx
  __int64 v25; // r10
  __int64 v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rdx
  int v30; // [rsp+20h] [rbp-58h]
  int v31; // [rsp+80h] [rbp+8h]

  v4 = *((unsigned __int16 *)a4 + 1);
  v5 = 0;
  v7 = *(unsigned __int16 *)a4;
  v8 = a4;
  v31 = *((_DWORD *)a4 + 10);
  v9 = a3;
  v30 = v7;
  v10 = 0;
  if ( *((_WORD *)a4 + 1) != 0 )
  {
    do
    {
      v11 = v7 * v10;
      v12 = v11;
      v13 = *(_QWORD *)&a2[v11] - *(_QWORD *)&a3[v11];
      v14 = IoPerfComputeLargeRatio(*(_QWORD *)&a2[v11 + 8] - *(_QWORD *)&a3[v11 + 8], 1000000000, qword_14001E220);
      *(_QWORD *)(*(_QWORD *)a1 + 8LL * *((unsigned __int16 *)a1 + 18)) = v13;
      v15 = *((unsigned __int16 *)a1 + 16);
      v16 = *((_QWORD *)a1 + 2);
      *((_QWORD *)a1 + 5) += v13;
      ++*((_WORD *)a1 + 18);
      *(_QWORD *)(v16 + 8 * v15) = v14;
      *((_QWORD *)a1 + 6) += v14;
      ++*((_WORD *)a1 + 16);
      if ( v31 == 1 )
      {
        v17 = *(_QWORD *)&a2[v12 + 16] - *(_QWORD *)&a3[v12 + 16];
        *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL * *((unsigned __int16 *)a1 + 17)) = v17;
        *((_QWORD *)a1 + 52) += v17;
        ++*((_WORD *)a1 + 17);
      }
      else if ( v31 == 2 )
      {
        v28 = *(_QWORD *)&a2[v12 + 16] - *(_QWORD *)&a3[v12 + 16];
        *(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL * *((unsigned __int16 *)a1 + 17)) = v28;
        *((_QWORD *)a1 + 52) += v28;
        ++*((_WORD *)a1 + 17);
        v29 = *(_QWORD *)&a2[v12 + 24] - *(_QWORD *)&a3[v12 + 24];
        *(_QWORD *)(*((_QWORD *)a1 + 3) + 8LL * *((unsigned __int16 *)a1 + 19)) = v29;
        *((_QWORD *)a1 + 54) += v29;
        ++*((_WORD *)a1 + 19);
      }
      v7 = v30;
      ++v10;
    }
    while ( v10 < v4 );
    v8 = a4;
    v5 = 0;
    v9 = a3;
  }
  v18 = 0;
  for ( i = 0; i < WORD1(qword_14001E4C0); ++i )
  {
    v18 += *(_QWORD *)(*(_QWORD *)a1 + 8LL * i);
    if ( v18 >= *((_QWORD *)a1 + 5) / 2LL )
    {
      *((_QWORD *)a1 + 37) = qword_14001E4C8[i];
      break;
    }
  }
  v20 = *((_QWORD *)a1 + 5);
  if ( v20 > 0 )
    v5 = *((_QWORD *)a1 + 6) / v20;
  *((_QWORD *)a1 + 7) = v5;
  LatencyNsBucket = IoPerfGetLatencyNsBucket(v5);
  v22 = *((_QWORD *)a1 + 21);
  *((_QWORD *)a1 + 36) = LatencyNsBucket;
  v23 = IoPerfGetLatencyNsBucket(v22);
  v24 = *((_QWORD *)a1 + 6);
  *((_QWORD *)a1 + 35) = v23;
  v26 = IoPerfComputeLargeRatio(v25, 1000000000, v24);
  v27 = *((_QWORD *)a1 + 52);
  *((_QWORD *)a1 + 51) = v26;
  *((_QWORD *)a1 + 53) = IoPerfComputeLargeRatio(v27, 1000000000, v24);
  IoPerfPrintTimeInterval(v5, 0, (char *)a1 + 64);
  IoPerfPrintTimeInterval(*((_QWORD *)a1 + 37), 0, (char *)a1 + 304);
  IoPerfPrintTimeInterval(*((_QWORD *)a1 + 21), 0, (char *)a1 + 176);
  memmove(v9, a2, *((unsigned int *)v8 + 2));
}

// ==================== 0x140031858: IoPerfPrintTimeInterval ====================
__int64 __fastcall IoPerfPrintTimeInterval(__int64 a1, unsigned int a2, char *a3)
{
  __int64 v4; // r8
  __int64 v6; // rdx
  __int64 result; // rax
  __int64 *v8; // r9
  __int64 v9; // rcx
  unsigned __int16 v10[56]; // [rsp+30h] [rbp-98h] BYREF

  v4 = a2;
  v6 = a1;
  if ( a1 == 0x7FFFFFFFFFFFFFFFLL )
  {
    memset(v10, 0, 104);
    result = IoPerfPrintTimeInterval(qword_14001E4C0[LOWORD(qword_14001E4C0[0])], 0, v10);
    if ( (int)result >= 0 )
    {
      result = RtlStringCchCopyW(a3, 52, (char *)L"> ");
      if ( (int)result >= 0 )
        return RtlStringCchCatW((unsigned __int16 *)a3, 52, (char *)v10);
    }
  }
  else
  {
    if ( (unsigned int)v4 < 3 )
    {
      v8 = (__int64 *)((char *)&unk_1400179A8 + 8 * v4);
      do
      {
        v9 = *v8;
        if ( v6 < *v8 )
          break;
        v4 = (unsigned int)(v4 + 1);
        ++v8;
        v6 /= v9;
      }
      while ( (unsigned int)v4 < 3 );
    }
    if ( (int)RtlStringCchPrintfW((unsigned __int16 *)a3, 52, L"%lld %s", v6, (&off_140013098)[v4]) < 0 )
      return RtlStringCchPrintfW((unsigned __int16 *)a3, 52, L"%lld", a1);
    else
      return 0;
  }
  return result;
}

// ==================== 0x1400319c0: IoPerfGetLatencyNsBucket(__int64) ====================
__int64 __fastcall IoPerfGetLatencyNsBucket(__int64 a1)
{
  unsigned __int16 i; // dx
  __int64 result; // rax

  for ( i = 0; i < LOWORD(qword_14001E4C0[0]); ++i )
  {
    result = IoPerfLatencyLevels[i + 17];
    if ( a1 < result )
      return result;
  }
  return IoPerfLatencyLevels[LOWORD(qword_14001E4C0[0]) + 17];
}

// ==================== 0x140031a00: VspIoPerfTimerWorkerRoutine(_DEVICE_OBJECT *,void *) ====================
void __fastcall VspIoPerfTimerWorkerRoutine(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  struct _DEVICE_OBJECT *i; // rbx
  PVOID *j; // rdi

  if ( (unsigned __int8)IoPerfPrepareToSendData(DeviceObject, Context) != 0 )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
    for ( i = *(struct _DEVICE_OBJECT **)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
          i != (struct _DEVICE_OBJECT *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
          i = *(struct _DEVICE_OBJECT **)&i->Type )
    {
      ExAcquirePushLockExclusiveEx(&i->Dpc.DpcListEntry, 0);
      for ( j = (PVOID *)i->Dpc.DeferredContext; j != &i->Dpc.DeferredContext; j = (PVOID *)*j )
        VspIoPerfSendDeviceData((struct _VDEVICE_OBJECT *)(j - 3));
      ExReleasePushLockExclusiveEx(&i->Dpc.DpcListEntry, 0);
    }
    ExReleasePushLockExclusiveEx(&WPP_MAIN_CB.Queue.Wcb.CurrentIrp, 0);
    KeLeaveCriticalRegion();
    IoPerfCleanupPeriodicData();
  }
  dword_14001D7A8 = 0;
  ExReleaseRundownProtection(&RunRef);
}

// ==================== 0x140031b0c: IoPerfPrepareToSendData ====================
char IoPerfPrepareToSendData()
{
  ULONG v0; // esi
  unsigned int v1; // ebx
  ULONGLONG UnbiasedInterruptTime; // rdi
  char v3; // dl
  char v4; // cl
  char v5; // al
  PVOID PoolWithTag; // rax
  _POOL_TYPE v8; // edx
  __int64 v9; // r9
  __int64 v10; // rdx

  v0 = Tag;
  v1 = 0;
  if ( byte_14001E262 != 0 )
    return 0;
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( byte_14001E399 != 0 && UnbiasedInterruptTime - qword_14001E378 >= qword_14001E370 )
  {
    v3 = 1;
    byte_14001E398 = 1;
  }
  else
  {
    v3 = 0;
    byte_14001E398 = 0;
  }
  if ( UnbiasedInterruptTime - qword_14001E3B8 >= qword_14001E3B0 && byte_14001E3D9 != 0 )
  {
    v4 = 1;
    byte_14001E3D8 = 1;
  }
  else
  {
    v4 = 0;
    byte_14001E3D8 = 0;
  }
  if ( byte_14001E419 != 0 && UnbiasedInterruptTime - qword_14001E3F8 >= qword_14001E3F0 )
  {
    v5 = 1;
    byte_14001E418 = 1;
  }
  else
  {
    v5 = 0;
    byte_14001E418 = 0;
  }
  if ( v3 == 0 && v4 == 0 && v5 == 0 )
    return 0;
  IoPerfSummaryContext = (__int64)ExAllocatePoolWithTag(PagedPoolCacheAligned, (unsigned int)NumberOfBytes, v0);
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned, 8LL * (unsigned __int16)dword_14001E218, v0);
  qword_14001E348 = (__int64)PoolWithTag;
  if ( IoPerfSummaryContext == 0
    || PoolWithTag == nullptr
    || byte_14001E398 != 0 && IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_14001E360, v8) == 0
    || byte_14001E3D8 != 0 && IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_14001E3A0, v8) == 0
    || byte_14001E418 != 0 && IoPerfInitializeSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_14001E3E0, v8) == 0 )
  {
    IoPerfCleanupPeriodicData();
    return 0;
  }
  if ( byte_14001E398 != 0 )
    qword_14001E378 = UnbiasedInterruptTime;
  if ( byte_14001E3D8 != 0 )
    qword_14001E3B8 = UnbiasedInterruptTime;
  if ( byte_14001E418 != 0 )
    qword_14001E3F8 = UnbiasedInterruptTime;
  v9 = IoPerfSummaryContext;
  if ( (_WORD)dword_14001E218 != 0 )
  {
    do
    {
      v10 = v1++;
      *(_QWORD *)(qword_14001E348 + 8 * v10) = v9;
      v9 += *(unsigned int *)(IoPerfGlobalContext + 48 * v10 + 12);
    }
    while ( v1 < (unsigned __int16)dword_14001E218 );
  }
  return 1;
}

// ==================== 0x140031d10: IoPerfCleanupPeriodicData ====================
void IoPerfCleanupPeriodicData()
{
  void *v0; // rcx
  void *v1; // rcx

  v0 = (void *)_InterlockedExchange64(&IoPerfSummaryContext, 0);
  if ( v0 != nullptr )
    ExFreePoolWithTag(v0, 0);
  v1 = (void *)_InterlockedExchange64(&qword_14001E348, 0);
  if ( v1 != nullptr )
    ExFreePoolWithTag(v1, 0);
  IoPerfCleanupSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_14001E360, (unsigned __int16)dword_14001E218);
  IoPerfCleanupSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_14001E3A0, (unsigned __int16)dword_14001E218);
  IoPerfCleanupSummaryData((struct _IO_PERF_SUMMARY_DATA *)&unk_14001E3E0, (unsigned __int16)dword_14001E218);
}

// ==================== 0x140031d94: IoPerfCleanupSummaryData(_IO_PERF_SUMMARY_DATA *,ulong) ====================
void __fastcall IoPerfCleanupSummaryData(struct _IO_PERF_SUMMARY_DATA *a1, unsigned int a2)
{
  void *v3; // rcx
  void *v4; // rcx
  __int64 v5; // rcx
  __int64 i; // r8
  __int64 v7; // rax

  if ( *((_QWORD *)a1 + 1) != 0 && a2 != 0 )
  {
    v5 = 0;
    for ( i = a2; i != 0; --i )
    {
      v7 = *((_QWORD *)a1 + 1);
      *(_QWORD *)(v5 + v7) = 0;
      *(_QWORD *)(v5 + v7 + 16) = 0;
      *(_QWORD *)(v5 + v7 + 8) = 0;
      *(_QWORD *)(v5 + v7 + 24) = 0;
      v5 += 448;
    }
  }
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  *((_BYTE *)a1 + 56) = 0;
}

// ==================== 0x140031e20: VspUpdateTelemetryDataWorker(WDFWORKITEM__ *) ====================
void __fastcall VspUpdateTelemetryDataWorker(WDFWORKITEM__ *a1)
{
  unsigned __int8 *v2; // rax
  unsigned __int8 v3; // bp
  __int64 v4; // rbx
  __int64 v5; // r14
  __int64 v6; // rbx
  __int64 **v7; // rbx
  __int64 *i; // rax
  _QWORD *v9; // rbx
  __int64 v10; // rcx
  __int64 Pool2; // rax
  __int64 *v12; // rcx

  v2 = (unsigned __int8 *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFWORKITEM__ *, void *))(WdfFunctions_01015
                                                                                                  + 1616))(
                            WdfDriverGlobals,
                            a1,
                            off_14001D1D0);
  v3 = v2[1];
  v4 = *v2;
  ExAcquirePushLockExclusiveEx(&VspTelemetryTableLock, 0);
  v5 = (unsigned int)v4;
  v6 = VspTelemetryTable[v4];
  if ( v6 != 0 )
  {
    v7 = (__int64 **)(v6 + 8);
    for ( i = *v7; i != (__int64 *)v7; i = (__int64 *)*i )
    {
      if ( *((_BYTE *)i + 16) == v3 )
      {
        ++*((_DWORD *)i + 5);
        goto LABEL_7;
      }
    }
    Pool2 = ExAllocatePool2(64, 24, 544494422);
    if ( Pool2 != 0 )
    {
      v12 = v7[1];
      *(_BYTE *)(Pool2 + 16) = v3;
      *(_DWORD *)(Pool2 + 20) = 1;
      if ( (__int64 **)*v12 != v7 )
        __fastfail(3u);
      *(_QWORD *)Pool2 = v7;
      *(_QWORD *)(Pool2 + 8) = v12;
      *v12 = Pool2;
      v7[1] = (__int64 *)Pool2;
    }
  }
  else
  {
    v9 = (_QWORD *)ExAllocatePool2(64, 24, 544494422);
    if ( v9 != nullptr )
    {
      v10 = ExAllocatePool2(64, 24, 544494422);
      if ( v10 != 0 )
      {
        *(_BYTE *)(v10 + 16) = v3;
        *(_DWORD *)(v10 + 20) = 1;
        v9[1] = v10;
        v9[2] = v10;
        VspTelemetryTable[v5] = v9;
        *(_QWORD *)v10 = v9 + 1;
        *(_QWORD *)(v10 + 8) = v9 + 1;
      }
      else
      {
        ExFreePoolWithTag(v9, 0);
      }
    }
  }
LABEL_7:
  ExReleasePushLockExclusiveEx(&VspTelemetryTableLock, 0);
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFWORKITEM__ *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, a1);
}

// ==================== 0x140031fd8: VspAdapterPauseChannelAndAcquireMountLock(_VADAPTER_OBJECT *,_GUID const *) ====================
void __fastcall VspAdapterPauseChannelAndAcquireMountLock(struct _VADAPTER_OBJECT *a1, const _GUID *a2)
{
  VspPauseChannelProcessing(a1, a2);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)a1 + 232, 0);
}

// ==================== 0x140032014: VspDeviceMountAndAssociateAdapter(_VDEVICE_OBJECT *,_IRP *,ulong) ====================
__int64 __fastcall VspDeviceMountAndAssociateAdapter(struct _VDEVICE_OBJECT *a1, _IRP *a2, int a3)
{
  struct _VDEVICE_OBJECT *v6; // rdi
  const struct _tlgProvider_t *v7; // rcx
  unsigned int v8; // r9d
  int v9; // ebx
  const struct _tlgProvider_t *v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  struct _VADAPTER_OBJECT *v13; // r14
  struct _IRP *MasterIrp; // r15
  int AdapterFromHandle; // eax
  const struct _tlgProvider_t *v16; // rcx
  char v18; // [rsp+50h] [rbp-29h] BYREF
  char v19; // [rsp+51h] [rbp-28h] BYREF
  _BYTE v20[6]; // [rsp+52h] [rbp-27h] BYREF
  char *v21; // [rsp+58h] [rbp-21h] BYREF
  struct _VDEVICE_OBJECT *v22; // [rsp+60h] [rbp-19h] BYREF
  struct _VDEVICE_OBJECT *v23; // [rsp+68h] [rbp-11h] BYREF
  struct _VSP_OBJECT_HEADER *v24; // [rsp+70h] [rbp-9h] BYREF
  PVOID Object; // [rsp+78h] [rbp-1h] BYREF
  GUID ActivityId; // [rsp+80h] [rbp+7h] BYREF
  _GUID *v27; // [rsp+90h] [rbp+17h]

  v27 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v6 = nullptr;
  v27 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v22 = a1;
    v21 = (char *)a1 + 96;
    v18 = *((_BYTE *)a1 + 82);
    v19 = *((_BYTE *)a1 + 81);
    v20[0] = *((_BYTE *)a1 + 80);
    v23 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
      v7,
      &unk_1400188D9,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v23,
      (const struct _tlgWrapperByVal<8> *)&v22,
      (const struct _tlgWrapperByVal<1> *)v20,
      (const struct _tlgWrapperByVal<1> *)&v19,
      (const struct _tlgWrapperByVal<1> *)&v18,
      (const struct _tlgWrapperByRef<16> *)&v21);
  }
  if ( _InterlockedCompareExchange((volatile signed __int32 *)a1 + 48, 2, 0) != 0 )
  {
    v8 = dword_14001D218;
    v9 = -1073741436;
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v21) = -1073741436;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v10,
        &unk_14001826E,
        &ActivityId,
        v27,
        (const struct _tlgWrapperByVal<4> *)&v21);
      v8 = dword_14001D218;
    }
    if ( v8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      v11 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
      v23 = a1;
      LODWORD(v21) = -1073741436;
      v22 = (struct _VDEVICE_OBJECT *)(((unsigned __int64)a1 + 136) & -(__int64)(a1 != nullptr));
LABEL_46:
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v11,
        &unk_140018B70,
        &ActivityId,
        v27,
        (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v22,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v21);
      return (unsigned int)v9;
    }
    return (unsigned int)v9;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v13 = nullptr;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  v24 = nullptr;
  Object = nullptr;
  if ( CurrentStackLocation->Parameters.Create.Options < 0x20
    || LOBYTE(MasterIrp->MdlAddress) >= 8u
    || BYTE1(MasterIrp->MdlAddress) >= 0x80u
    || BYTE2(MasterIrp->MdlAddress) == 0xFF )
  {
    v9 = -1073741811;
LABEL_31:
    if ( *((_QWORD *)a1 + 238) != 0 )
      VspCleanupReservedPacket((struct _VDEVICE_OBJECT *)((char *)a1 + 1840));
    goto LABEL_33;
  }
  AdapterFromHandle = VspDeviceGetAdapterFromHandle(
                        *(void **)&MasterIrp->Type,
                        (_FILE_OBJECT **)&Object,
                        (struct _EX_RUNDOWN_REF **)&v24);
  v13 = v24;
  v9 = AdapterFromHandle;
  if ( AdapterFromHandle < 0 )
    goto LABEL_28;
  if ( *((_QWORD *)a1 + 22) != 0 )
  {
    v9 = -1073741436;
    goto LABEL_31;
  }
  if ( *((_QWORD *)v24 + 19) != 0 )
  {
    v9 = VspInitializeReservedPacket(v24, (struct _VDEVICE_OBJECT *)((char *)a1 + 1840));
    if ( v9 < 0 )
      goto LABEL_28;
    memset((char *)a1 + 1840, 0, 0x40u);
    *((_DWORD *)a1 + 460) = 14;
    *((_BYTE *)a1 + 1854) = MasterIrp->MdlAddress;
    *((_BYTE *)a1 + 1853) = BYTE1(MasterIrp->MdlAddress);
    *((_BYTE *)a1 + 1852) = BYTE2(MasterIrp->MdlAddress);
    *((_BYTE *)a1 + 1855) = 1;
  }
  if ( a3 == 2392472 )
  {
    v9 = VspDeviceParserMount(a1, v13, (struct _DEVICE_MOUNT *)MasterIrp);
    if ( v9 < 0 )
    {
LABEL_28:
      if ( v9 >= 0 )
        goto LABEL_33;
      goto LABEL_31;
    }
  }
  VspPauseChannelProcessing(v13, &ActivityId);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)v13 + 232, 0);
  v9 = VspAdapterAssociateDevice(v13, (struct _DEVICE_MOUNT *const)MasterIrp, a1, &ActivityId);
  if ( v9 >= 0 )
    ExReInitializeRundownProtection((PEX_RUNDOWN_REF)a1 + 23);
  VspAdapterReleaseMountLockAndResumeChannel(v13);
  if ( v9 < 0 )
  {
    if ( a3 == 2392472 )
      (*(void (__fastcall **)(_QWORD))(*((_QWORD *)a1 + 14) + 64LL))(*((_QWORD *)a1 + 15));
    goto LABEL_31;
  }
LABEL_33:
  if ( v13 != nullptr )
    VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)v13);
  if ( Object != nullptr )
    ObfDereferenceObject(Object);
  _InterlockedExchange((volatile __int32 *)a1 + 48, ((v9 >> 31) & 0xFFFFFFFD) + 3);
  if ( v9 < 0 && dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v21) = v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      v16,
      &unk_14001826E,
      &ActivityId,
      v27,
      (const struct _tlgWrapperByVal<4> *)&v21);
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v21) = v9;
    v23 = a1;
    if ( a1 != nullptr )
      v6 = (struct _VDEVICE_OBJECT *)((char *)a1 + 136);
    v22 = v6;
    goto LABEL_46;
  }
  return (unsigned int)v9;
}

// ==================== 0x14003243c: VspDeviceParserMount(_VDEVICE_OBJECT *,_VADAPTER_OBJECT *,_DEVICE_MOUNT *) ====================
__int64 __fastcall VspDeviceParserMount(__m128i *a1, struct _VADAPTER_OBJECT *a2, struct _DEVICE_MOUNT *a3)
{
  const struct _tlgProvider_t *v6; // rcx
  int v7; // edx
  int v8; // esi
  __int64 v9; // rcx
  int v10; // esi
  unsigned int v11; // esi
  int v12; // eax
  unsigned int v13; // edi
  unsigned __int16 v14; // dx
  char *v15; // rax
  const struct _tlgProvider_t *v16; // rcx
  __int32 v17; // eax
  __int8 v18; // cl
  __int8 v19; // al
  int DeviceCounterSet; // eax
  const struct _tlgProvider_t *v21; // rcx
  const struct _tlgProvider_t *v22; // rcx
  struct _tlgWrapperByVal<1> *v24; // [rsp+28h] [rbp-61h]
  __int8 v25; // [rsp+60h] [rbp-29h] BYREF
  __int16 v26; // [rsp+61h] [rbp-28h] BYREF
  char v27; // [rsp+63h] [rbp-26h] BYREF
  char v28; // [rsp+64h] [rbp-25h] BYREF
  char v29; // [rsp+65h] [rbp-24h] BYREF
  _BYTE v30[2]; // [rsp+66h] [rbp-23h] BYREF
  __int64 v31; // [rsp+68h] [rbp-21h] BYREF
  __m128i *v32; // [rsp+70h] [rbp-19h] BYREF
  __m128i *v33; // [rsp+78h] [rbp-11h] BYREF
  __m128i *v34; // [rsp+80h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+88h] [rbp-1h] BYREF
  _GUID *v36; // [rsp+98h] [rbp+Fh]

  v36 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v36 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v34 = a1;
    v32 = a1 + 6;
    v25 = a1[5].m128i_i8[2];
    LOBYTE(v26) = a1[5].m128i_i8[1];
    HIBYTE(v26) = a1[5].m128i_i8[0];
    v33 = (__m128i *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>>(
      v6,
      &unk_14001900E,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v33,
      (const struct _tlgWrapperByVal<8> *)&v34,
      (const struct _tlgWrapperByVal<1> *)((char *)&v26 + 1),
      (const struct _tlgWrapperByVal<1> *)&v26,
      (const struct _tlgWrapperByVal<1> *)&v25,
      (const struct _tlgWrapperByRef<16> *)&v32);
  }
  v7 = *((_DWORD *)a3 + 7);
  v8 = (*((_BYTE *)a3 + 11) != 0) | 2;
  if ( *((_DWORD *)a2 + 34) != 2 )
    v8 = *((_BYTE *)a3 + 11) != 0;
  v9 = a1[7].m128i_i64[0];
  v10 = (4 * (v7 & 1)) | (4 * (v7 & 0xE)) | v8;
  if ( *(_QWORD *)(v9 + 144) != 0 && *(_QWORD *)(v9 + 136) != 0 )
    v10 |= 4 * (v7 & 0x20);
  v31 = 0;
  v11 = (4 * (v7 & 0x10)) | v10;
  v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *, __int64 *))(v9 + 56))(
          a1[7].m128i_i64[1],
          v11,
          (char *)a3 + 12,
          &v31);
  v13 = v12;
  if ( v12 < 0 )
  {
    LODWORD(v24) = v12;
    v14 = 1495;
    v15 = "Parser rejected mount operation with 0x%08X";
LABEL_20:
    StorVspTrace((__int64)"VspDeviceParserMount", v14, 2u, 2u, v15, v24);
    if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
    {
      LODWORD(v32) = v13;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        v21,
        &unk_14001826E,
        &ActivityId,
        v36,
        (const struct _tlgWrapperByVal<4> *)&v32);
    }
    goto LABEL_23;
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v26 = HIWORD(v31);
    v25 = BYTE5(v31);
    v27 = BYTE4(v31);
    v28 = *((_BYTE *)a3 + 10);
    v29 = *((_BYTE *)a3 + 9);
    v30[0] = *((_BYTE *)a3 + 8);
    v33 = (__m128i *)((char *)a1 + 136);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v16,
      &unk_14001906D,
      &ActivityId,
      v36,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v33,
      (const struct _tlgWrapperByVal<1> *)v30,
      (const struct _tlgWrapperByVal<1> *)&v29,
      (const struct _tlgWrapperByVal<1> *)&v28,
      (const struct _tlgWrapperByVal<1> *)&v27,
      (const struct _tlgWrapperByVal<1> *)&v25,
      (const struct _tlgWrapperByVal<1> *)&v26,
      (const struct _tlgWrapperByVal<1> *)((char *)&v26 + 1));
  }
  v17 = v31;
  if ( (unsigned int)(-1 - v31) < 0xE0 )
  {
    LODWORD(v24) = v31;
    v13 = 0xC000000D;
    v15 = "Parser returned a RequestContextSize that's too big to fit in with a VSP_REQUEST_PRIVATE (size returned %d)";
    v14 = 1524;
    goto LABEL_20;
  }
  if ( (v11 & 0x80u) != 0 )
  {
    a1[18].m128i_i8[0] = 1;
    a1[19] = *(__m128i *)((char *)a3 + 12);
  }
  v18 = BYTE4(v31);
  a1[8].m128i_i32[0] = v17;
  a1[122].m128i_i16[0] = *(_WORD *)((char *)&v31 + 5);
  v19 = HIBYTE(v31);
  a1[10].m128i_i8[8] = v18;
  a1[136].m128i_i8[8] = v19;
  DeviceCounterSet = StorVspPcCreateDeviceCounterSet(
                       &a1[17].m128i_u64[1],
                       &a1[9].m128i_u64[1],
                       a2,
                       &a1[12].m128i_u64[1],
                       a1);
  v13 = DeviceCounterSet;
  if ( DeviceCounterSet < 0 )
  {
    LODWORD(v24) = DeviceCounterSet;
    v14 = 1561;
    v15 = "Creation of device performance counters failed with 0x%08X";
    goto LABEL_20;
  }
LABEL_23:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v34 = (__m128i *)((char *)a1 + 136);
    LODWORD(v32) = v13;
    v33 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v22,
      &unk_140018F24,
      &ActivityId,
      v36,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v34,
      (const struct _tlgWrapperByVal<8> *)&v33,
      (const struct _tlgWrapperByVal<4> *)&v32);
  }
  return v13;
}

// ==================== 0x1400327f4: VspAdapterAssociateDevice(_VADAPTER_OBJECT *,_DEVICE_MOUNT * const,_VDEVICE_OBJECT *,_GUID const *) ====================
__int64 __fastcall VspAdapterAssociateDevice(
        struct _VADAPTER_OBJECT *a1,
        struct _DEVICE_MOUNT *const a2,
        struct _VDEVICE_OBJECT *a3,
        _GUID *a4)
{
  const struct _tlgProvider_t *v8; // rcx
  int v9; // edi
  __int64 v10; // r8
  unsigned int v11; // edx
  const struct _tlgProvider_t *v12; // rcx
  void *v13; // r12
  int v14; // r15d
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  struct _VADAPTER_OBJECT **v17; // r8
  struct _VADAPTER_OBJECT *v18; // rax
  void *v19; // rcx
  const struct _tlgProvider_t *v20; // rcx
  char v22; // [rsp+60h] [rbp-29h] BYREF
  char v23; // [rsp+61h] [rbp-28h] BYREF
  char v24[6]; // [rsp+62h] [rbp-27h] BYREF
  char *v25; // [rsp+68h] [rbp-21h] BYREF
  struct _VADAPTER_OBJECT *v26; // [rsp+70h] [rbp-19h] BYREF
  char *v27; // [rsp+78h] [rbp-11h] BYREF
  struct _VADAPTER_OBJECT *v28; // [rsp+80h] [rbp-9h] BYREF
  GUID ActivityId; // [rsp+88h] [rbp-1h] BYREF
  _GUID *v30; // [rsp+98h] [rbp+Fh]

  v30 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v30 = a4;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v26 = a1;
    v25 = (char *)a3 + 136;
    v22 = *((_BYTE *)a1 + 91);
    v23 = *((_BYTE *)a1 + 90);
    v24[0] = *((_BYTE *)a1 + 89);
    v27 = (char *)a1 + 908;
    v28 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapBuffer<_UNICODE_STRING>>(
      v8,
      &unk_14001839D,
      &ActivityId,
      a4,
      (const struct _tlgWrapSz<unsigned short> *)&v28,
      (const struct _tlgWrapSz<unsigned short> *)&v27,
      (const struct _tlgWrapperByVal<8> *)&v26,
      (const struct _tlgWrapperByVal<1> *)v24,
      (const struct _tlgWrapperByVal<1> *)&v23,
      (const struct _tlgWrapperByVal<1> *)&v22,
      (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v25);
  }
  if ( *((_QWORD *)a3 + 22) != 0 )
  {
    StorVspTrace((__int64)"VspAdapterAssociateDevice", 0x3B6u, 2u, 2u, "Device is already associated with an adapter!");
    v9 = -1073741436;
    goto LABEL_11;
  }
  if ( VspAdapterFindDeviceLocked(a1, *((_BYTE *)a2 + 8), *((_BYTE *)a2 + 9), *((_BYTE *)a2 + 10)) != nullptr )
  {
    v9 = -1073741757;
    goto LABEL_11;
  }
  if ( *((_QWORD *)a1 + 19) != 0 )
  {
    v11 = *((_DWORD *)a3 + 32);
    if ( v11 > *((_DWORD *)a1 + 69) )
    {
      v9 = VspIncreaseChannelRequestContextSize(a1, v11);
      if ( v9 < 0 )
      {
LABEL_11:
        if ( dword_14001D218 > 2u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
        {
          LODWORD(v25) = v9;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            v12,
            &unk_14001826E,
            &ActivityId,
            v30,
            (const struct _tlgWrapperByVal<4> *)&v25);
        }
        goto LABEL_38;
      }
    }
  }
  *((_DWORD *)a3 + 20) = 0;
  *((_BYTE *)a3 + 80) = *((_BYTE *)a2 + 8);
  *((_BYTE *)a3 + 81) = *((_BYTE *)a2 + 9);
  *((_BYTE *)a3 + 82) = *((_BYTE *)a2 + 10);
  v13 = (void *)*((unsigned int *)a3 + 20);
  v14 = *((_BYTE *)a1 + 248) & 1;
  v15 = *((_QWORD *)a1 + 30);
  if ( (*((_BYTE *)a1 + 248) & 1) == 0 )
  {
LABEL_17:
    LOBYTE(v10) = 0;
    if ( v15 == 0 )
      goto LABEL_30;
    while ( 1 )
    {
      if ( (int)VspAdapterCompareDevice(v13, (_RTL_BALANCED_NODE *)v15) < 0 )
      {
        v16 = *(_QWORD *)v15;
        if ( v14 != 0 )
        {
          if ( v16 == 0 )
            goto LABEL_29;
          v16 ^= v15;
        }
        if ( v16 == 0 )
          goto LABEL_29;
      }
      else
      {
        v16 = *(_QWORD *)(v15 + 8);
        if ( v14 != 0 )
        {
          if ( v16 == 0 )
            goto LABEL_23;
          v16 ^= v15;
        }
        if ( v16 == 0 )
        {
LABEL_23:
          LOBYTE(v10) = 1;
          goto LABEL_30;
        }
      }
      v15 = v16;
    }
  }
  if ( v15 != 0 )
  {
    v15 ^= (unsigned __int64)a1 + 240;
    goto LABEL_17;
  }
LABEL_29:
  LOBYTE(v10) = 0;
LABEL_30:
  RtlRbInsertNodeEx((char *)a1 + 240, v15, v10, (char *)a3 + 56);
  v17 = *((struct _VADAPTER_OBJECT ***)a1 + 33);
  v18 = (struct _VDEVICE_OBJECT *)((char *)a3 + 24);
  if ( *v17 != (struct _VADAPTER_OBJECT *)((char *)a1 + 256) )
    __fastfail(3u);
  *(_QWORD *)v18 = (char *)a1 + 256;
  *((_QWORD *)a3 + 4) = v17;
  *v17 = v18;
  *((_QWORD *)a1 + 33) = v18;
  v19 = *((void **)a1 + 28);
  ++*((_DWORD *)a1 + 68);
  ObfReferenceObject(v19);
  *((_QWORD *)a3 + 22) = a1;
  if ( *((_DWORD *)a1 + 34) != 2 && *((_BYTE *)a1 + 201) != 0 )
    *((_BYTE *)a1 + 208) = 1;
  if ( *((_QWORD *)a1 + 19) != 0 )
    VspSetChannelQuota(a1, 0);
  v9 = 0;
LABEL_38:
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v27 = (char *)a1 + 908;
    LODWORD(v25) = v9;
    v26 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v28 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v20,
      &unk_140018659,
      &ActivityId,
      v30,
      (const struct _tlgWrapSz<unsigned short> *)&v26,
      (const struct _tlgWrapSz<unsigned short> *)&v27,
      (const struct _tlgWrapperByVal<8> *)&v28,
      (const struct _tlgWrapperByVal<4> *)&v25);
  }
  return (unsigned int)v9;
}

// ==================== 0x140032b7c: VspAdapterReleaseMountLockAndResumeChannel(_VADAPTER_OBJECT *) ====================
void __fastcall VspAdapterReleaseMountLockAndResumeChannel(struct _VADAPTER_OBJECT *a1)
{
  ExReleasePushLockExclusiveEx((char *)a1 + 232, 0);
  KeLeaveCriticalRegion();
  VspResumeChannelProcessing(a1);
}

// ==================== 0x140032bbc: VspResumeChannelProcessing(_VADAPTER_OBJECT *) ====================
void __fastcall VspResumeChannelProcessing(struct _VADAPTER_OBJECT *a1)
{
  const struct _tlgProvider_t *v2; // rcx
  bool v3; // zf
  const struct _tlgProvider_t *v4; // rcx
  char v5; // [rsp+50h] [rbp+7h] BYREF
  char v6; // [rsp+51h] [rbp+8h] BYREF
  _BYTE v7[6]; // [rsp+52h] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v8; // [rsp+58h] [rbp+Fh] BYREF
  char *v9; // [rsp+60h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v10; // [rsp+68h] [rbp+1Fh] BYREF
  char *v11; // [rsp+70h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+2Fh] BYREF
  _GUID *v13; // [rsp+88h] [rbp+3Fh]

  v13 = nullptr;
  ActivityId = 0;
  StorVspTrace((__int64)"VspResumeChannelProcessing", 0xFF8u, 4u, 2u, "Resume");
  EtwActivityIdControl(3u, &ActivityId);
  v13 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v5 = *((_BYTE *)a1 + 91);
    v6 = *((_BYTE *)a1 + 90);
    v7[0] = *((_BYTE *)a1 + 89);
    v9 = (char *)a1 + 908;
    v10 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_140019A02,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)&v9,
      (const struct _tlgWrapperByVal<8> *)&v8,
      (const struct _tlgWrapperByVal<1> *)v7,
      (const struct _tlgWrapperByVal<1> *)&v6,
      (const struct _tlgWrapperByVal<1> *)&v5);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)a1 + 288, 0);
  v3 = (*((_DWORD *)a1 + 70))-- == 1;
  if ( v3 && *((_QWORD *)a1 + 19) != 0 )
    VmbChannelStart();
  ExReleasePushLockExclusiveEx((char *)a1 + 288, 0);
  KeLeaveCriticalRegion();
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v8) = 0;
    v9 = (char *)a1 + 908;
    v10 = a1;
    v11 = (char *)a1 + 1420;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v4,
      &unk_140019823,
      &ActivityId,
      v13,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v9,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8);
  }
}

// ==================== 0x140032dc8: VspPauseChannelProcessing(_VADAPTER_OBJECT *,_GUID const *) ====================
void __fastcall VspPauseChannelProcessing(struct _VADAPTER_OBJECT *a1, _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  char v6; // [rsp+50h] [rbp+7h] BYREF
  char v7; // [rsp+51h] [rbp+8h] BYREF
  _BYTE v8[6]; // [rsp+52h] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v9; // [rsp+58h] [rbp+Fh] BYREF
  char *v10; // [rsp+60h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v11; // [rsp+68h] [rbp+1Fh] BYREF
  char *v12; // [rsp+70h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+2Fh] BYREF
  _GUID *v14; // [rsp+88h] [rbp+3Fh]

  v14 = nullptr;
  ActivityId = 0;
  StorVspTrace((__int64)"VspPauseChannelProcessing", 0xFC5u, 4u, 2u, "Pause");
  EtwActivityIdControl(3u, &ActivityId);
  v14 = a2;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v6 = *((_BYTE *)a1 + 91);
    v7 = *((_BYTE *)a1 + 90);
    v8[0] = *((_BYTE *)a1 + 89);
    v10 = (char *)a1 + 908;
    v11 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v9 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v4,
      &unk_140019942,
      &ActivityId,
      a2,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<8> *)&v9,
      (const struct _tlgWrapperByVal<1> *)v8,
      (const struct _tlgWrapperByVal<1> *)&v7,
      (const struct _tlgWrapperByVal<1> *)&v6);
  }
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx((char *)a1 + 288, 0);
  if ( ++*((_DWORD *)a1 + 70) == 1 && *((_QWORD *)a1 + 19) != 0 )
    VmbChannelPause();
  ExReleasePushLockExclusiveEx((char *)a1 + 288, 0);
  KeLeaveCriticalRegion();
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v9) = 0;
    v10 = (char *)a1 + 908;
    v11 = a1;
    v12 = (char *)a1 + 1420;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v5,
      &unk_140019882,
      &ActivityId,
      v14,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v9);
  }
}

// ==================== 0x140032fdc: StorVspPcCreateDeviceCounterSet ====================
NTSTATUS __fastcall StorVspPcCreateDeviceCounterSet(
        PPCW_INSTANCE *a1,
        const UNICODE_STRING *a2,
        const void *a3,
        __int64 a4,
        __int64 a5)
{
  struct _PCW_DATA v6; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+40h] [rbp-38h]
  int v8; // [rsp+48h] [rbp-30h]
  __int64 v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]

  v6.Data = a3;
  v6.Size = 2328;
  v7 = a4;
  v8 = 80;
  v9 = a5;
  v10 = 3520;
  return PcwCreateInstance(a1, StorVspPcDeviceCounterSet, a2, 3u, &v6);
}

// ==================== 0x14003305c: VspVsmbShouldDelayFileIoControl(_VVSMB_SHARE_ROOT_OBJECT *,ulong) ====================
unsigned __int8 __fastcall VspVsmbShouldDelayFileIoControl(struct _VVSMB_SHARE_ROOT_OBJECT *a1, int a2)
{
  switch ( a2 )
  {
    case 2360096:
    case 2360100:
    case 2360108:
    case 2360112:
      return *((_BYTE *)a1 + 41);
    case 2360104:
      return 0;
    default:
      return 1;
  }
}

// ==================== 0x14003308c: VspDeviceIoControl(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceIoControl(struct _VDEVICE_OBJECT *a1, _IRP *a2)
{
  _IRP *v2; // r10
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  unsigned int LowPart; // edx
  _BYTE *FsContext; // r8
  NTSTATUS inserted; // r8d
  int v8; // r11d
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned int v11; // edx
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int v14; // edx
  unsigned int v15; // edx
  unsigned int v16; // edx
  unsigned int v17; // edx
  unsigned int v18; // edx
  struct _VDEVICE_OBJECT *v20; // rcx
  _IRP *v21; // r10
  int v23; // eax
  __int64 v24; // r9
  unsigned int (__fastcall *v25)(_QWORD, struct _IRP *, _QWORD, __int64); // r8
  unsigned int v26; // edx
  unsigned int v27; // edx
  unsigned int v28; // edx
  unsigned int v29; // edx
  unsigned int v30; // edx
  unsigned int v31; // edx
  _IRP *v32; // rdx

  v2 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  FsContext = CurrentStackLocation->FileObject->FsContext;
  if ( *((_BYTE *)a1 + 86) != 0 )
    return (unsigned int)-1073741808;
  v8 = 2359712;
  if ( LowPart != 2392472 )
  {
    if ( LowPart - 2392536 > 0x20 || (v9 = 0x101111111LL, !_bittest64(&v9, (unsigned __int8)(LowPart + 40))) )
    {
      if ( LowPart != 2376180 && LowPart != 2359712 )
      {
        if ( LowPart - 2392624 > 0x30 || (v10 = 0x1010000011111LL, !_bittest64(&v10, (unsigned __int8)(LowPart - 48))) )
        {
          if ( !VspObjectInitialized(a1) )
            return (unsigned int)-1073741436;
        }
      }
    }
  }
  if ( FsContext[16] == 0 )
  {
    if ( LowPart == 2392472 || LowPart == 2392478 )
      goto LABEL_24;
    if ( LowPart != 2392524 )
    {
      if ( LowPart != 2392548 )
      {
        if ( LowPart != v8 && LowPart != 2376180 )
        {
          if ( ((LowPart - 2392540) & 0xFFFFFFF3) != 0 )
            return (unsigned int)-1073741790;
          goto LABEL_68;
        }
        goto LABEL_24;
      }
LABEL_68:
      if ( LowPart == 2392536 )
        return (unsigned int)VspDeviceStartMetaOperation(a1, LowPart, v2);
      switch ( LowPart )
      {
        case 0x2481DCu:
          v25 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)a1 + 14) + 264LL);
          if ( v25 == nullptr )
            return (unsigned int)-1073741637;
          if ( v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x18 )
            return (unsigned int)-1073741811;
          return v25(*((_QWORD *)a1 + 15), v2->AssociatedIrp.MasterIrp, v25, 2392496);
        case 0x2481E0u:
          return (unsigned int)VspDeviceQueryMetaOperationProgress(a1, v2);
        case 0x2481E4u:
        case 0x2481E8u:
        case 0x2481ECu:
        case 0x2481F0u:
        case 0x2481F8u:
          return (unsigned int)VspDeviceStartMetaOperation(a1, LowPart, v2);
        case 0x2481FCu:
          return (unsigned int)VspDeviceRestoreSaveStateData(a1, LowPart, v2);
        default:
          return (unsigned int)-1073741808;
      }
    }
    goto LABEL_46;
  }
  if ( LowPart > 0x2481D4 )
  {
    if ( LowPart <= 0x248230 )
    {
      if ( LowPart != 2392624 )
        goto LABEL_68;
      v25 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*((_QWORD *)a1 + 14) + 152LL);
      if ( v25 == nullptr )
        return (unsigned int)-1073741637;
      if ( v2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options >= 8 )
        return v25(*((_QWORD *)a1 + 15), v2->AssociatedIrp.MasterIrp, v25, 2392496);
      return (unsigned int)-1073741306;
    }
    v26 = LowPart - 2392628;
    if ( v26 == 0 )
      return (unsigned int)VspDeviceChangeTrackingGetParameters(a1, v2);
    v27 = v26 - 4;
    if ( v27 == 0 )
      return (unsigned int)VspDeviceChangeTrackingStart(a1, v2);
    v28 = v27 - 4;
    if ( v28 == 0 )
      return (unsigned int)VspDeviceChangeTrackingStop(a1, v2);
    v29 = v28 - 4;
    if ( v29 == 0 )
      return (unsigned int)VspDeviceChangeTrackingSwitchLogs(a1, v2);
    v30 = v29 - 24;
    if ( v30 == 0 )
      return (unsigned int)VspDeviceRegisterRecoveryStatusNotification(a1, v2);
    v31 = v30 - 4;
    if ( v31 == 0 )
      return (unsigned int)VspDeviceGetRecoveryStatus((KSPIN_LOCK *)a1, v2);
    v32 = (_IRP *)(v31 - 4);
    if ( (_DWORD)v32 == 0 )
      return (unsigned int)VspDeviceEnableResiliency(a1, v32);
    if ( (_DWORD)v32 != 32 )
      return (unsigned int)-1073741808;
    if ( v2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 0xC )
      return (unsigned int)-1073741306;
    v24 = 3;
LABEL_57:
    inserted = IoCsqInsertIrpEx((PIO_CSQ)((char *)a1 + 1768), v2, nullptr, (PVOID)v24);
    if ( inserted >= 0 )
      return 259;
    return (unsigned int)inserted;
  }
  if ( LowPart == 2392532 )
    return (unsigned int)VspDeviceNotifyMediaEvent(a1, v2);
  if ( LowPart > 0x2481B0 )
  {
LABEL_46:
    if ( LowPart != 2392500 )
    {
      if ( LowPart == 2392504 )
        return (unsigned int)VspDeviceBeginRestore(a1, v2);
      if ( LowPart == 2392508 )
        return (unsigned int)VspDeviceRestoreSaveStateData(a1, LowPart, v2);
      if ( LowPart != 2392512 )
      {
        switch ( LowPart )
        {
          case 0x2481C4u:
            return (unsigned int)VspDeviceSetBehavior(a1, v2);
          case 0x2481C8u:
            return (unsigned int)VspDeviceQueryBehavior(a1, v2);
          case 0x2481CCu:
            return (unsigned int)VspDeviceCheckValidity((KSPIN_LOCK *)a1, v2);
          case 0x2481D0u:
            if ( v2->Tail.Overlay.CurrentStackLocation->Parameters.Read.Length < 4 )
              return (unsigned int)-1073741306;
            v24 = 1;
            goto LABEL_57;
          default:
            return (unsigned int)-1073741808;
        }
      }
    }
    return 0;
  }
LABEL_24:
  if ( LowPart == 2392496 )
    return (unsigned int)VspDeviceGetSaveStateData(a1, v2);
  v11 = LowPart - v8;
  if ( v11 == 0 )
    return (unsigned int)VspDeviceGetInformation(a1, v2);
  v12 = v11 - 16468;
  if ( v12 == 0 )
    return (unsigned int)VspDeviceQueryChanges(a1, v2);
  v13 = v12 - 16284;
  if ( v13 == 0 )
    return (unsigned int)VspDeviceMountAndAssociateAdapter(a1, v2, 2392464);
  v14 = v13 - 4;
  if ( v14 == 0 )
    return (unsigned int)VspDeviceDissociateAdapter(a1);
  v15 = v14 - 4;
  if ( v15 != 0 )
  {
    v16 = v15 - 6;
    if ( v16 != 0 )
    {
      v17 = v16 - 6;
      if ( v17 != 0 )
      {
        v18 = v17 - 4;
        if ( v18 != 0 )
        {
          if ( v18 != 4 )
            return (unsigned int)-1073741808;
          return (unsigned int)VspDeviceBeginSave(a1, v2);
        }
        else
        {
          return (unsigned int)VspDeviceGetQoSInformation(a1, v2);
        }
      }
      else
      {
        return (unsigned int)VspDeviceSetQoSConfiguration(a1, v2);
      }
    }
    else
    {
      return (unsigned int)VspDeviceSendPacket(a1, v2);
    }
  }
  if ( !VspObjectBeginInitialization(a1) )
    return 3221225860LL;
  v23 = VspDeviceMountAndAssociateAdapter(v20, v21, 2392472);
  VspObjectEndInitialization(a1, v23 >= 0);
  return (unsigned int)inserted;
}

// ==================== 0x140033540: VspDeviceSetQoSConfiguration(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceSetQoSConfiguration(struct _VDEVICE_OBJECT *Args, _IRP *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  char *v3; // rbp
  struct _IRP *MasterIrp; // rbx
  unsigned int v7; // edi
  unsigned __int64 v8; // rcx
  PMDL v9; // rax
  unsigned __int64 MdlAddress; // rax
  __int64 v11; // rax
  char *v12; // rcx
  char *v13; // rcx
  __int64 Pool2; // rax
  _WORD *v15; // r14
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int16 v19; // di
  unsigned __int16 v20; // di
  int v21; // ebp
  __int64 v22; // r13
  __int16 v23; // di
  unsigned __int16 v24; // di
  const struct _VSTOR_DEVICE_QOS_CONFIGURATION *v25; // r11
  __int64 v26; // rdx
  PMDL v27; // rax
  __int64 v28; // rcx
  const struct _VSTOR_DEVICE_QOS_CONFIGURATION *v29; // rax
  __int128 v30; // xmm1
  enum _STORAGE_QOS_LOGICAL_FLOW_STATUS v31; // edx
  __int64 v32; // rax
  unsigned __int16 v34; // [rsp+80h] [rbp+8h] BYREF
  _IRP *v35; // [rsp+88h] [rbp+10h]

  v35 = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = (char *)Args + 3232;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  StorVspTrace(
    (__int64)"VspDeviceSetQoSConfiguration",
    0xD99u,
    4u,
    2u,
    "Set QoS Configuration: Device = %p, AnsiDeviceName = %Z",
    Args,
    (char *)Args + 3232);
  if ( *((_BYTE *)Args + 288) == 0 )
    return (unsigned int)-1073741637;
  if ( CurrentStackLocation->Parameters.Create.Options >= 0x440 )
  {
    v8 = *(_QWORD *)&MasterIrp->Type;
    if ( (*(_QWORD *)&MasterIrp->Type == 0 || (v9 = MasterIrp->MdlAddress) == nullptr || v8 >= (unsigned __int64)v9)
      && (unsigned int)(MasterIrp->AssociatedIrp.IrpCount - 1) <= 0x270F
      && v8 <= 0x3B9ACA00 )
    {
      MdlAddress = (unsigned __int64)MasterIrp->MdlAddress;
      if ( MdlAddress <= 0x3B9ACA00 && *(_QWORD *)&MasterIrp->Flags <= 0x3B9ACA00u )
      {
        if ( MdlAddress == 0 )
          goto LABEL_15;
        v11 = *(__int64 *)((char *)&MasterIrp->AssociatedIrp.SystemBuffer + 4);
        if ( v11 == 0 )
          v11 = *(__int64 *)((char *)&MasterIrp->ThreadListEntry.Flink + 4);
        if ( v11 == 0 )
        {
LABEL_15:
          KeEnterCriticalRegion();
          if ( ExAcquireRundownProtection((PEX_RUNDOWN_REF)Args + 23) == 0 )
          {
            StorVspTrace(
              (__int64)"VspDeviceSetQoSConfiguration",
              0xDD6u,
              2u,
              2u,
              "Cannot perform operation: device has been dissociated from adapter! Configuration: Device = %p, AnsiDeviceName = %Z",
              Args,
              v3);
            return (unsigned int)-1073741436;
          }
          ExAcquirePushLockExclusiveEx((char *)Args + 296, 0);
          v12 = *(char **)((char *)&MasterIrp->AssociatedIrp.SystemBuffer + 4) - *(_QWORD *)((char *)Args + 348);
          if ( v12 == nullptr )
            v12 = *(char **)((char *)&MasterIrp->ThreadListEntry.Flink + 4) - *(_QWORD *)((char *)Args + 356);
          if ( v12 == nullptr )
          {
            v13 = *(char **)((char *)&MasterIrp->ThreadListEntry.Blink + 4) - *(_QWORD *)((char *)Args + 364);
            if ( v13 == nullptr )
              v13 = *(char **)((char *)&MasterIrp->IoStatus.Pointer + 4) - *(_QWORD *)((char *)Args + 372);
            if ( v13 == nullptr
              && MasterIrp->MdlAddress == *((PMDL *)Args + 41)
              && *(_QWORD *)&MasterIrp->Type == *((_QWORD *)Args + 40)
              && *(_QWORD *)&MasterIrp->Flags == *((_QWORD *)Args + 42) )
            {
              a2->IoStatus.Information = 0;
              v7 = 0;
              goto LABEL_71;
            }
          }
          Pool2 = ExAllocatePool2(64, 1152, 1685345110);
          v15 = (_WORD *)Pool2;
          if ( Pool2 == 0 )
          {
            v7 = 0xC000009A;
            goto LABEL_71;
          }
          v16 = *((_OWORD *)Args + 19);
          *(_DWORD *)(Pool2 + 4) = 2;
          v17 = *(_OWORD *)((char *)&MasterIrp->AssociatedIrp.SystemBuffer + 4);
          *(_WORD *)Pool2 = 257;
          *(_QWORD *)(Pool2 + 56) = *(_QWORD *)&MasterIrp->Type;
          *(_QWORD *)(Pool2 + 64) = MasterIrp->MdlAddress;
          *(_QWORD *)(Pool2 + 112) = *(_QWORD *)&MasterIrp->Flags;
          v34 = 128;
          *(_WORD *)(Pool2 + 72) = 128;
          *(__int128 *)(Pool2 + 8) = v16;
          v18 = *(_OWORD *)((char *)&MasterIrp->ThreadListEntry.Blink + 4);
          *(__int128 *)(Pool2 + 24) = v17;
          *(__int128 *)(Pool2 + 40) = v18;
          if ( MasterIrp == (struct _IRP *)-60LL )
            v19 = 0;
          else
            v19 = wcsnlen((const wchar_t *)&MasterIrp->IoStatus.Information + 2, 0x100u);
          v20 = 2 * v19;
          if ( v20 > 0x400u )
            v20 = 0;
          else
            memmove(v15 + 64, (char *)&MasterIrp->IoStatus.Information + 4, v20);
          v15[37] = v20;
          if ( (int)RtlUShortAdd(0x80u, v20, &v34) >= 0 )
          {
            v22 = v34;
            v15[38] = v34;
            v23 = MasterIrp == (struct _IRP *)-572LL
                ? 0
                : wcsnlen((const wchar_t *)&MasterIrp[2].Tail.CompletionKey + 18, 0x100u);
            v24 = 2 * v23;
            if ( (unsigned int)v22 > 0x480 || 1152 - (int)v22 < (unsigned int)v24 )
              v24 = 0;
            else
              memmove((char *)v15 + v22, (char *)&MasterIrp[2].Tail.CompletionKey + 36, v24);
            v15[39] = v24;
            if ( (int)RtlUShortAdd(v22, v24, &v34) >= 0 )
            {
              v21 = (*(__int64 (__fastcall **)(_QWORD, _WORD *, _QWORD))(*((_QWORD *)Args + 14) + 136LL))(
                      *((_QWORD *)Args + 15),
                      v15,
                      v34);
              StorVspTrace(
                (__int64)"VspDeviceSetQoSConfiguration",
                0xE29u,
                4u,
                2u,
                "SetQoSPolicyDisk completed: Device = %p, AnsiDeviceName = %Z, Status = 0x%08X",
                Args,
                (char *)Args + 3232,
                v21);
              if ( v21 < 0 && v21 != -1073741637 && v21 != -1073741808 )
              {
                if ( VspDeviceRequiresFsQoSSupport((const struct _VSTOR_DEVICE_QOS_CONFIGURATION *)MasterIrp) != 0
                  || VspDeviceRequiresFsQoSSupport((struct _VDEVICE_OBJECT *)((char *)Args + 320)) != 0 )
                {
                  goto LABEL_70;
                }
                v21 = 0;
              }
              v25 = (struct _VDEVICE_OBJECT *)((char *)Args + 320);
              if ( *(_QWORD *)&MasterIrp->Type != *((_QWORD *)Args + 40) )
                VspDeviceSetMaximumIoRate(Args, *(_QWORD *)&MasterIrp->Type);
              v26 = *(_QWORD *)&MasterIrp->Flags;
              if ( v26 != *((_QWORD *)Args + 42) )
                VspDeviceSetMaximumByteRate(Args, v26);
              v27 = MasterIrp->MdlAddress;
              if ( v27 != *((PMDL *)Args + 41) )
                *((_QWORD *)Args + 182) = v27;
              v28 = 8;
              v29 = v25;
              do
              {
                *(_OWORD *)v29 = *(_OWORD *)&MasterIrp->Type;
                *((_OWORD *)v29 + 1) = *(_OWORD *)&MasterIrp->Flags;
                *((_OWORD *)v29 + 2) = MasterIrp->ThreadListEntry;
                *((_OWORD *)v29 + 3) = *(_OWORD *)&MasterIrp->IoStatus.Status;
                *((_OWORD *)v29 + 4) = *(_OWORD *)&MasterIrp->RequestorMode;
                *((_OWORD *)v29 + 5) = *(_OWORD *)&MasterIrp->UserEvent;
                *((_OWORD *)v29 + 6) = *(union _IRP::$6B96A96ED958C92F2CB4B83EAB343043 *)((char *)&MasterIrp->Overlay + 8);
                v29 = (const struct _VSTOR_DEVICE_QOS_CONFIGURATION *)((char *)v29 + 128);
                v30 = *(_OWORD *)&MasterIrp->UserBuffer;
                MasterIrp = (struct _IRP *)((char *)MasterIrp + 128);
                *((_OWORD *)v29 - 1) = v30;
                --v28;
              }
              while ( v28 != 0 );
              *(_OWORD *)v29 = *(_OWORD *)&MasterIrp->Type;
              *((_OWORD *)v29 + 1) = *(_OWORD *)&MasterIrp->Flags;
              *((_OWORD *)v29 + 2) = MasterIrp->ThreadListEntry;
              *((_OWORD *)v29 + 3) = *(_OWORD *)&MasterIrp->IoStatus.Status;
              if ( VspDeviceRequiresFsQoSSupport(v25) != 0 )
              {
                if ( v21 >= 0 )
                  goto LABEL_64;
                v31 = 3;
              }
              else
              {
                v31 = 0;
              }
              VspDeviceUpdateAndNotifyQoSStatus(Args, v31);
              if ( v21 < 0 )
              {
LABEL_69:
                v21 = 0;
                v35->IoStatus.Information = 0;
                goto LABEL_70;
              }
LABEL_64:
              if ( VspDeviceRequiresFsQoSSupport((struct _VDEVICE_OBJECT *)((char *)Args + 320)) != 0 )
                goto LABEL_68;
              v32 = *(_QWORD *)((char *)Args + 364);
              if ( v32 == 0 )
                v32 = *(_QWORD *)((char *)Args + 372);
              if ( v32 != 0 )
LABEL_68:
                *((_QWORD *)Args + 178) = MEMORY[0xFFFFF78000000008];
              goto LABEL_69;
            }
          }
          v21 = -1073741811;
LABEL_70:
          v7 = v21;
          ExFreePoolWithTag(v15, 0x64745356u);
LABEL_71:
          ExReleasePushLockExclusiveEx((char *)Args + 296, 0);
          ExReleaseRundownProtection((PEX_RUNDOWN_REF)Args + 23);
          KeLeaveCriticalRegion();
          return v7;
        }
      }
    }
  }
  return (unsigned int)-1073741811;
}

// ==================== 0x140033b5c: VspIoPerfTelemetrySendDevicePerfData(_VDEVICE_OBJECT *) ====================
void __fastcall VspIoPerfTelemetrySendDevicePerfData(
        struct _VDEVICE_OBJECT *a1,
        __int64 a2,
        __int64 a3,
        const _GUID *a4)
{
  unsigned __int16 v4; // bx
  const _GUID *v6; // r8
  __int64 v7; // rdx
  const struct _tlgProvider_t *v8; // rcx
  __int64 v9; // [rsp+70h] [rbp-19h] BYREF
  char *v10; // [rsp+78h] [rbp-11h] BYREF
  __int64 v11; // [rsp+80h] [rbp-9h] BYREF
  __int64 v12; // [rsp+88h] [rbp-1h] BYREF
  __int16 v13; // [rsp+90h] [rbp+7h]
  __int64 v14; // [rsp+98h] [rbp+Fh] BYREF
  __int16 v15; // [rsp+A0h] [rbp+17h]
  __int64 v16; // [rsp+A8h] [rbp+1Fh] BYREF
  __int16 v17; // [rsp+B0h] [rbp+27h]
  _QWORD *v18; // [rsp+B8h] [rbp+2Fh] BYREF
  __int16 v19; // [rsp+C0h] [rbp+37h]
  unsigned __int16 v20; // [rsp+F8h] [rbp+6Fh] BYREF
  int v21; // [rsp+100h] [rbp+77h] BYREF
  __int64 v22; // [rsp+108h] [rbp+7Fh] BYREF

  v4 = 0;
  if ( (_WORD)dword_14001E218 != 0 )
  {
    v6 = qword_14001D230;
    do
    {
      v7 = qword_14001E368 + 448LL * v4;
      v8 = *(const struct _tlgProvider_t **)(IoPerfGlobalContext + 48LL * v4 + 16);
      if ( *(_QWORD *)(v7 + 40) > (__int64)v8
        && dword_14001D218 > 4u
        && (qword_14001D228 & 0x200000000010LL) != 0
        && (const _GUID *)((unsigned __int64)v6 & 0x200000000010LL) == v6 )
      {
        v12 = *(_QWORD *)(v7 + 8);
        v13 = *(_WORD *)(v7 + 34);
        v14 = *(_QWORD *)(v7 + 16);
        v15 = *(_WORD *)(v7 + 32);
        v16 = *(_QWORD *)v7;
        v17 = *(_WORD *)(v7 + 36);
        v18 = qword_14001E4C8;
        v19 = WORD1(qword_14001E4C0[0]);
        v21 = *(_DWORD *)(v7 + 440);
        v22 = qword_14001E388;
        v9 = qword_14001E350;
        v10 = (char *)a1 + 136;
        v20 = v4;
        v11 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<2>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperArray<8>,_tlgWrapperArray<8>,_tlgWrapperArray<8>,_tlgWrapperArray<8>>(
          v8,
          &unk_140019E18,
          v6,
          a4,
          (const struct _tlgWrapperByVal<8> *)&v11,
          (const struct _tlgWrapBuffer<_UNICODE_STRING> *)&v10,
          (const struct _tlgWrapperByVal<2> *)&v20,
          (const struct _tlgWrapperByVal<8> *)&v9,
          (const struct _tlgWrapperByVal<8> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapperArray<8> *)&v18,
          (const struct _tlgWrapperArray<8> *)&v16,
          (const struct _tlgWrapperArray<8> *)&v14,
          (const struct _tlgWrapperArray<8> *)&v12);
        v6 = qword_14001D230;
      }
      ++v4;
    }
    while ( v4 < (unsigned __int16)dword_14001E218 );
  }
}

// ==================== 0x140033cec: VspDeviceSendPacket(_VDEVICE_OBJECT *,_IRP *) ====================
__int64 __fastcall VspDeviceSendPacket(struct _EX_RUNDOWN_REF *a1, _IRP *a2)
{
  ULONG_PTR Count; // rbx
  unsigned int v5; // edi
  struct _IRP *MasterIrp; // r14
  __int64 Pool2; // rbp
  struct _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v9; // rcx

  Count = a1[22].Count;
  if ( VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)Count, 1) == 0 )
    return (unsigned int)-1073741436;
  if ( a2->Tail.Overlay.CurrentStackLocation->Parameters.Create.Options < 0x34 )
  {
    v5 = 0xC000000D;
    goto LABEL_7;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  Pool2 = ExAllocatePool2(64, LODWORD(a1[16].Count) + 224LL, 1702122326);
  if ( Pool2 == 0 )
  {
    v5 = 0xC000009A;
LABEL_7:
    if ( Count != 0 )
      VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)Count);
    return v5;
  }
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)(Pool2 + 56) = 1;
  *(_QWORD *)(Pool2 + 64) = a2;
  CurrentStackLocation->Control |= 1u;
  if ( *(_QWORD *)(Count + 152) == 0 && (*(_BYTE *)(&MasterIrp->Size + 1) & 1) != 0 && LOBYTE(a1[244].Count) != 0 )
    *(_BYTE *)(Pool2 + 43) = 1;
  KeEnterCriticalRegion();
  v9 = *(_QWORD *)(Count + 160);
  if ( v9 != 0 && *(_BYTE *)(v9 + 880) != 0 )
  {
    ExAcquirePushLockExclusiveEx(v9 + 872, 0);
    VspHandleSCSIRequest(
      (struct _VADAPTER_OBJECT *)Count,
      a1,
      (_LARGE_INTEGER *)Pool2,
      1,
      (struct _VMSCSI_REQUEST *)MasterIrp,
      a2->MdlAddress,
      *(struct _VADAPTER_CHANNEL_CONTEXT **)(Count + 160));
    ExReleasePushLockExclusiveEx(*(_QWORD *)(Count + 160) + 872LL, 0);
    if ( LOBYTE(a1[244].Count) != 0 )
      VspObjectReleaseRundown(a1);
  }
  else
  {
    VspHandleSCSIRequest(
      (struct _VADAPTER_OBJECT *)Count,
      a1,
      (_LARGE_INTEGER *)Pool2,
      1,
      (struct _VMSCSI_REQUEST *)MasterIrp,
      a2->MdlAddress,
      nullptr);
  }
  KeLeaveCriticalRegion();
  return 259;
}

// ==================== 0x140033ea8: IoPerfInitializeCountersData(_IO_PERF_ENTITY_DATA *,ushort,_POOL_TYPE) ====================
unsigned __int8 __fastcall IoPerfInitializeCountersData(
        struct _IO_PERF_ENTITY_DATA *a1,
        unsigned __int16 a2,
        _POOL_TYPE a3)
{
  unsigned __int64 v3; // rbx
  __int64 v4; // rdi
  unsigned int v5; // eax

  v3 = ((unsigned __int64)a2 << 7) + *((_QWORD *)a1 + 1);
  v4 = IoPerfGlobalContext + 48LL * a2;
  v5 = *(_DWORD *)(v4 + 12);
  if ( v5 != 0 && *(_DWORD *)(v4 + 8) != 0 )
  {
    *(_QWORD *)v3 = ExAllocatePoolWithTag((POOL_TYPE)1540, v5, Tag);
    *(_QWORD *)(v3 + 8) = ExAllocatePoolWithTag(
                            (POOL_TYPE)1540,
                            (unsigned __int64)(unsigned int)dword_14001E21C << 6,
                            Tag);
    *(_QWORD *)(v3 + 32) = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, *(unsigned int *)(v4 + 8), Tag);
    *(_QWORD *)(v3 + 48) = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, *(unsigned int *)(v4 + 8), Tag);
    *(_QWORD *)(v3 + 64) = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, *(unsigned int *)(v4 + 8), Tag);
    if ( *(_QWORD *)v3 != 0
      && *(_QWORD *)(v3 + 8) != 0
      && *(_QWORD *)(v3 + 32) != 0
      && *(_QWORD *)(v3 + 48) != 0
      && *(_QWORD *)(v3 + 64) != 0 )
    {
      *(_QWORD *)(v3 + 16) = v4;
      *(_DWORD *)(v3 + 24) = dword_14001E21C;
      return 1;
    }
    IoPerfFreeCountersData((struct _IO_PERF_COUNTERS_DATA *)v3);
  }
  return 0;
}

// ==================== 0x140033fdc: IoPerfFreeCountersData(_IO_PERF_COUNTERS_DATA *) ====================
void __fastcall IoPerfFreeCountersData(struct _IO_PERF_COUNTERS_DATA *a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx

  v2 = (void *)_InterlockedExchange64((volatile __int64 *)a1, 0);
  if ( v2 != nullptr )
    ExFreePoolWithTag(v2, 0);
  v3 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0);
  if ( v3 != nullptr )
    ExFreePoolWithTag(v3, 0);
  v4 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 4, 0);
  if ( v4 != nullptr )
    ExFreePoolWithTag(v4, 0);
  v5 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 6, 0);
  if ( v5 != nullptr )
    ExFreePoolWithTag(v5, 0);
  v6 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 8, 0);
  if ( v6 != nullptr )
    ExFreePoolWithTag(v6, 0);
  *((_QWORD *)a1 + 2) = 0;
}

// ==================== 0x140034074: VspAdapterCleanup(_VADAPTER_OBJECT *) ====================
void __fastcall VspAdapterCleanup(struct _VADAPTER_OBJECT *a1)
{
  const struct _tlgProvider_t *v2; // rcx
  struct _VADAPTER_OBJECT *v3; // rcx
  void *v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  char v6; // [rsp+50h] [rbp+7h] BYREF
  char v7; // [rsp+51h] [rbp+8h] BYREF
  _BYTE v8[6]; // [rsp+52h] [rbp+9h] BYREF
  struct _VADAPTER_OBJECT *v9; // [rsp+58h] [rbp+Fh] BYREF
  char *v10; // [rsp+60h] [rbp+17h] BYREF
  struct _VADAPTER_OBJECT *v11; // [rsp+68h] [rbp+1Fh] BYREF
  char *v12; // [rsp+70h] [rbp+27h] BYREF
  GUID ActivityId; // [rsp+78h] [rbp+2Fh] BYREF
  _GUID *v14; // [rsp+88h] [rbp+3Fh]

  v14 = nullptr;
  ActivityId = 0;
  EtwActivityIdControl(3u, &ActivityId);
  v14 = nullptr;
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    v6 = *((_BYTE *)a1 + 91);
    v7 = *((_BYTE *)a1 + 90);
    v8[0] = *((_BYTE *)a1 + 89);
    v10 = (char *)a1 + 908;
    v11 = (struct _VADAPTER_OBJECT *)((char *)a1 + 1420);
    v9 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v2,
      &unk_140018340,
      &ActivityId,
      nullptr,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<8> *)&v9,
      (const struct _tlgWrapperByVal<1> *)v8,
      (const struct _tlgWrapperByVal<1> *)&v7,
      (const struct _tlgWrapperByVal<1> *)&v6);
  }
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)a1 + 1);
  if ( VspObjectInitialized(a1) )
  {
    VspPauseChannelProcessing(v3, &ActivityId);
    if ( *((_QWORD *)a1 + 19) != 0 )
      VmbChannelDisable();
    VspFreeChannelContext(*((char **)a1 + 20));
    v4 = *((void **)a1 + 6);
    *((_QWORD *)a1 + 20) = 0;
    *((_QWORD *)a1 + 19) = 0;
    *((_DWORD *)a1 + 48) = 0;
    if ( v4 != nullptr )
    {
      ZwClose(v4);
      *((_QWORD *)a1 + 6) = 0;
    }
  }
  if ( dword_14001D218 > 4u && (unsigned __int8)tlgKeywordOn(&dword_14001D218, 256) != 0 )
  {
    LODWORD(v9) = 0;
    v10 = (char *)a1 + 908;
    v11 = a1;
    v12 = (char *)a1 + 1420;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v5,
      &unk_1400182F1,
      &ActivityId,
      v14,
      (const struct _tlgWrapSz<unsigned short> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<8> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v9);
  }
}

// ==================== 0x140034270: VspReportTelemetryWorker(WDFWORKITEM__ *) ====================
void __fastcall VspReportTelemetryWorker(WDFWORKITEM__ *a1)
{
  size_t v1; // r13
  WDFWORKITEM__ *v2; // r14
  char *v3; // rbx
  char *v4; // r12
  unsigned int v5; // ebp
  _QWORD **v6; // rsi
  _QWORD *v7; // r15
  _QWORD *v8; // rdi
  _QWORD *v9; // r14
  _QWORD *v10; // rax
  char *Pool2; // [rsp+98h] [rbp+10h] BYREF
  unsigned __int64 v13; // [rsp+A0h] [rbp+18h] BYREF

  v1 = 20000;
  v2 = a1;
  v13 = 20000;
  Pool2 = (char *)ExAllocatePool2(64, 20000, 544494422);
  v3 = Pool2;
  v4 = Pool2;
  if ( Pool2 != nullptr )
  {
    ExAcquirePushLockExclusiveEx(&VspTelemetryTableLock, 0);
    v5 = 0;
    v6 = (_QWORD **)VspTelemetryTable;
    do
    {
      v7 = *v6;
      if ( *v6 != nullptr )
      {
        v8 = v7 + 1;
        while ( (_QWORD *)*v8 != v8 )
        {
          v9 = (_QWORD *)v7[2];
          if ( (_QWORD *)*v9 != v8 || (_QWORD *)*(v10 = (_QWORD *)v9[1]) != v9 )
            __fastfail(3u);
          v7[2] = v10;
          *v10 = v8;
          RtlStringCbPrintfExA(
            v4,
            v1,
            &Pool2,
            &v13,
            0x800u,
            "%02x%02x%x;",
            v5,
            *((unsigned __int8 *)v9 + 16),
            *((_DWORD *)v9 + 5));
          ExFreePoolWithTag(v9, 0);
          v4 = Pool2;
          v1 = v13;
        }
        ExFreePoolWithTag(v7, 0);
        *v6 = nullptr;
      }
      ++v5;
      ++v6;
    }
    while ( v5 < 0x100 );
    ExReleasePushLockExclusiveEx(&VspTelemetryTableLock, 0);
    if ( v3 != v4 && dword_14001D1E0 > 5u && (unsigned __int8)tlgKeywordOn(&dword_14001D1E0, 0x400000000000LL) != 0 )
    {
      Pool2 = v3;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (const struct _tlgProvider_t *)&dword_14001D1E0,
        &unk_140019A6F,
        nullptr,
        nullptr,
        (const struct _tlgWrapSz<char> *)&Pool2);
    }
    ExFreePoolWithTag(v3, 0);
    v2 = a1;
  }
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFWORKITEM__ *))(WdfFunctions_01015 + 1664))(WdfDriverGlobals, v2);
}

// ==================== 0x14003447c: IoPerfInitializeEntityData ====================
void __fastcall IoPerfInitializeEntityData(struct _IO_PERF_ENTITY_DATA *a1, __int64 a2)
{
  unsigned int v4; // ebx
  _POOL_TYPE v5; // r8d
  unsigned __int16 i; // bx
  ULONGLONG UnbiasedInterruptTime; // rax
  struct _IO_PERF_ENTITY_DATA *v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  void *v11; // rcx
  void *v12; // rcx

  _InterlockedAdd64(&qword_14001E248, 1u);
  if ( byte_14001E262 == 0 && dword_14001E21C != 0 )
  {
    if ( _InterlockedIncrement(&dword_14001E22C) <= dword_14001E234 || dword_14001E234 <= 0 )
    {
      v4 = (unsigned __int16)dword_14001E218;
      *((_QWORD *)a1 + 1) = ExAllocatePoolWithTag((POOL_TYPE)1540, (unsigned __int16)dword_14001E218 << 7, Tag);
      v4 *= 4;
      *((_QWORD *)a1 + 11) = ExAllocatePoolWithTag((POOL_TYPE)1540, v4, Tag);
      *((_QWORD *)a1 + 12) = ExAllocatePoolWithTag((POOL_TYPE)1540, v4, Tag);
      *((_QWORD *)a1 + 13) = ExAllocatePoolWithTag((POOL_TYPE)1540, v4, Tag);
      if ( *((_QWORD *)a1 + 1) != 0
        && *((_QWORD *)a1 + 11) != 0
        && *((_QWORD *)a1 + 12) != 0
        && *((_QWORD *)a1 + 13) != 0 )
      {
        for ( i = 0; i < (unsigned __int16)dword_14001E218; ++i )
        {
          if ( IoPerfInitializeCountersData(a1, i, v5) == 0 )
          {
            IoPerfFreeEntityData(a1);
            return;
          }
        }
        UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
        *((_QWORD *)a1 + 21) = a2;
        *((_QWORD *)a1 + 9) = UnbiasedInterruptTime;
        *((_QWORD *)a1 + 8) = UnbiasedInterruptTime;
        IoPerfEntityEnable(a1);
        _InterlockedAdd64(&qword_14001E238, 1u);
        IoPerfAddEntityToEntityList(v8);
      }
      else
      {
        _InterlockedDecrement(&dword_14001E22C);
        v9 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 1, 0);
        if ( v9 != nullptr )
          ExFreePoolWithTag(v9, 0);
        v10 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 11, 0);
        if ( v10 != nullptr )
          ExFreePoolWithTag(v10, 0);
        v11 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 12, 0);
        if ( v11 != nullptr )
          ExFreePoolWithTag(v11, 0);
        v12 = (void *)_InterlockedExchange64((volatile __int64 *)a1 + 13, 0);
        if ( v12 != nullptr )
          ExFreePoolWithTag(v12, 0);
        IoPerfEntityDisable(a1);
      }
    }
    else
    {
      _InterlockedDecrement(&dword_14001E22C);
    }
  }
}

// ==================== 0x140034690: VspDeviceTeardownNotificationCsq(_VDEVICE_OBJECT *) ====================
void __fastcall VspDeviceTeardownNotificationCsq(struct _VDEVICE_OBJECT *a1)
{
  char *v1; // rbx
  __int64 i; // rdi
  PIRP v4; // rax

  v1 = nullptr;
  for ( i = 4; i != 0; --i )
  {
    v4 = IoCsqRemoveNextIrp((PIO_CSQ)((char *)a1 + 1768), v1);
    if ( v4 != nullptr )
    {
      v4->IoStatus.Information = 0;
      v4->IoStatus.Status = -1073741536;
      IofCompleteRequest(v4, 0);
      VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)a1);
    }
    ++v1;
  }
}

// ==================== 0x140034c04: ParserSystemLoadAndReferenceParserById(_GUID const *,_LOADED_PARSER_CONTEXT * *) ====================
__int64 __fastcall ParserSystemLoadAndReferenceParserById(const _GUID *a1, struct _LOADED_PARSER_CONTEXT **a2)
{
  struct _LOADED_PARSER_CONTEXT *ParserContextLocked; // rbx
  NTSTATUS ParserContext; // ebp
  struct _LOADED_PARSER_CONTEXT **v6; // rax
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v10; // ecx
  int v11; // edx
  int v12; // r9d
  int v13; // r10d
  int v14; // r11d
  int v15; // esi
  int v16; // r12d
  int Data3; // r13d
  int Data2; // edi
  PVOID P; // [rsp+D0h] [rbp+18h] BYREF

  P = nullptr;
  KeAcquireGuardedMutex(&ParserListLock);
  ParserContextLocked = ParserSystemFindParserContextLocked(a1);
  if ( ParserContextLocked == nullptr )
  {
    KeReleaseGuardedMutex(&ParserListLock);
    ParserContext = ParserSystemAllocateParserContext(a1, (struct _LOADED_PARSER_CONTEXT **)&P);
    KeAcquireGuardedMutex(&ParserListLock);
    if ( ParserContext < 0 )
    {
      StorVspTrace(
        (__int64)"ParserSystemLoadAndReferenceParserById",
        0x250u,
        2u,
        2u,
        "Failed to allocate context for parser ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}: 0x%08X",
        a1->Data1,
        a1->Data2,
        a1->Data3,
        a1->Data4[0],
        a1->Data4[1],
        a1->Data4[2],
        a1->Data4[3],
        a1->Data4[4],
        a1->Data4[5],
        a1->Data4[6],
        a1->Data4[7],
        ParserContext);
      goto LABEL_22;
    }
    ParserContextLocked = ParserSystemFindParserContextLocked(a1);
    if ( ParserContextLocked != nullptr )
    {
      ParserSystemFreeContext((struct _UNICODE_STRING *)P);
    }
    else
    {
      v6 = (struct _LOADED_PARSER_CONTEXT **)qword_14001D4E8;
      if ( *(struct _LOADED_PARSER_CONTEXT ***)qword_14001D4E8 != &ParserList )
        __fastfail(3u);
      ParserContextLocked = (struct _LOADED_PARSER_CONTEXT *)P;
      *(_QWORD *)P = &ParserList;
      *((_QWORD *)ParserContextLocked + 1) = v6;
      *v6 = ParserContextLocked;
      qword_14001D4E8 = (__int64)ParserContextLocked;
    }
  }
  ++*((_QWORD *)ParserContextLocked + 6);
  v7 = *((_DWORD *)ParserContextLocked + 20);
  if ( v7 != 4 )
  {
    v8 = *((_DWORD *)ParserContextLocked + 20);
    do
    {
      v7 = v8;
      if ( v8 == 0 )
        break;
      KeReleaseGuardedMutex(&ParserListLock);
      KeWaitForSingleObject((char *)ParserContextLocked + 56, Executive, 0, 0, nullptr);
      KeAcquireGuardedMutex(&ParserListLock);
      v7 = *((_DWORD *)ParserContextLocked + 20);
      v8 = v7;
    }
    while ( v7 != 4 );
  }
  if ( v7 != 0 )
  {
LABEL_21:
    *a2 = ParserContextLocked;
    ParserContext = 0;
    goto LABEL_22;
  }
  *((_DWORD *)ParserContextLocked + 20) = 1;
  KeResetEvent((PRKEVENT)((char *)ParserContextLocked + 56));
  KeReleaseGuardedMutex(&ParserListLock);
  ParserContext = ZwLoadDriver((PUNICODE_STRING)ParserContextLocked + 2);
  KeAcquireGuardedMutex(&ParserListLock);
  if ( *((_DWORD *)ParserContextLocked + 20) == 3 )
  {
    ++*((_QWORD *)ParserContextLocked + 6);
    *((_DWORD *)ParserContextLocked + 20) = 4;
    KeSetEvent((PRKEVENT)((char *)ParserContextLocked + 56), 0, 0);
    goto LABEL_21;
  }
  *((_DWORD *)ParserContextLocked + 20) = 2;
  v9 = a1->Data4[7];
  v10 = a1->Data4[6];
  v11 = a1->Data4[5];
  v12 = a1->Data4[4];
  v13 = a1->Data4[3];
  v14 = a1->Data4[2];
  v15 = a1->Data4[1];
  v16 = a1->Data4[0];
  Data3 = a1->Data3;
  LODWORD(P) = a1->Data1;
  Data2 = a1->Data2;
  if ( ParserContext < 0 )
  {
    StorVspTrace(
      (__int64)"ParserSystemLoadAndReferenceParserById",
      0x2B9u,
      2u,
      2u,
      "Failed to load driver for parser ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}: 0x%08X",
      (_DWORD)P,
      Data2,
      Data3,
      v16,
      v15,
      v14,
      v13,
      v12,
      v11,
      v10,
      v9,
      ParserContext);
  }
  else
  {
    StorVspTrace(
      (__int64)"ParserSystemLoadAndReferenceParserById",
      0x2ACu,
      2u,
      2u,
      "Parser with parser ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}failed to register itself during load.",
      (_DWORD)P,
      Data2,
      Data3,
      v16,
      v15,
      v14,
      v13,
      v12,
      v11,
      v10,
      v9);
    KeReleaseGuardedMutex(&ParserListLock);
    ZwUnloadDriver((PUNICODE_STRING)ParserContextLocked + 2);
    KeAcquireGuardedMutex(&ParserListLock);
    ParserContext = -1073741595;
  }
  *((_DWORD *)ParserContextLocked + 20) = 0;
  KeSetEvent((PRKEVENT)((char *)ParserContextLocked + 56), 0, 0);
  if ( ParserContextLocked != nullptr )
    ParserSystemDereferenceParserContextLocked(ParserContextLocked);
LABEL_22:
  KeReleaseGuardedMutex(&ParserListLock);
  return (unsigned int)ParserContext;
}

// ==================== 0x140035004: ParserSystemAllocateParserContext(_GUID const *,_LOADED_PARSER_CONTEXT * *) ====================
__int64 __fastcall ParserSystemAllocateParserContext(const _GUID *a1, struct _LOADED_PARSER_CONTEXT **a2)
{
  __int64 Pool2; // rax
  __int64 v5; // r14
  int RegistryPathByParserId; // ebp

  Pool2 = ExAllocatePool2(64, 408, 1886671702);
  v5 = Pool2;
  if ( Pool2 != 0 )
  {
    KeInitializeEvent((PRKEVENT)(Pool2 + 56), NotificationEvent, 1u);
    *(__m128i *)(v5 + 16) = *(__m128i *)a1;
    RegistryPathByParserId = ParserSystemGetRegistryPathByParserId(a1, (_UNICODE_STRING *)(v5 + 32));
    if ( RegistryPathByParserId >= 0 )
    {
      *a2 = (struct _LOADED_PARSER_CONTEXT *)v5;
      return 0;
    }
    else
    {
      StorVspTrace(
        (__int64)"ParserSystemAllocateParserContext",
        0x205u,
        2u,
        2u,
        "Failed to find registry path for parser ID {0x%08X-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}: 0x%08X",
        a1->Data1,
        a1->Data2,
        a1->Data3,
        a1->Data4[0],
        a1->Data4[1],
        a1->Data4[2],
        a1->Data4[3],
        a1->Data4[4],
        a1->Data4[5],
        a1->Data4[6],
        a1->Data4[7],
        RegistryPathByParserId);
      ParserSystemFreeContext((struct _UNICODE_STRING *)v5);
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)RegistryPathByParserId;
}

// ==================== 0x140035160: ParserSystemGetRegistryPathByParserId(_GUID const *,_UNICODE_STRING *) ====================
__int64 __fastcall ParserSystemGetRegistryPathByParserId(const _GUID *a1, _UNICODE_STRING *a2)
{
  __int64 Data2; // r9
  __int64 Data1; // r8
  int RegistryValues; // ebx
  unsigned __int16 v6; // bx
  wchar_t *Pool2; // rax
  int Data3; // [rsp+20h] [rbp-E0h]
  int v10; // [rsp+28h] [rbp-D8h]
  int v11; // [rsp+30h] [rbp-D0h]
  int v12; // [rsp+38h] [rbp-C8h]
  int v13; // [rsp+40h] [rbp-C0h]
  int v14; // [rsp+48h] [rbp-B8h]
  int v15; // [rsp+50h] [rbp-B0h]
  int v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+60h] [rbp-A0h]
  void *KeyHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _UNICODE_STRING v19; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING v20; // [rsp+88h] [rbp-78h] BYREF
  struct _UNICODE_STRING UnicodeString; // [rsp+98h] [rbp-68h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _QWORD v23[14]; // [rsp+E0h] [rbp-20h] BYREF
  char v24; // [rsp+150h] [rbp+50h] BYREF

  *(_QWORD *)&v20.Length = 17170432;
  v20.Buffer = (wchar_t *)&v24;
  Data2 = a1->Data2;
  Data1 = a1->Data1;
  v17 = a1->Data4[7];
  v16 = a1->Data4[6];
  v15 = a1->Data4[5];
  v14 = a1->Data4[4];
  v13 = a1->Data4[3];
  v12 = a1->Data4[2];
  v11 = a1->Data4[1];
  v10 = a1->Data4[0];
  Data3 = a1->Data3;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeyHandle = nullptr;
  v19 = 0;
  UnicodeString = 0;
  RegistryValues = RtlUnicodeStringPrintf(
                     &v20,
                     L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorVSP\\Parsers\\{%08lx-%04x-%04x-%02x%02"
                      "x-%02x%02x%02x%02x%02x%02x}",
                     Data1,
                     Data2,
                     Data3,
                     v10,
                     v11,
                     v12,
                     v13,
                     v14,
                     v15,
                     v16,
                     v17);
  if ( RegistryValues >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = &v20;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 576;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    RegistryValues = ZwOpenKey(&KeyHandle, 1u, &ObjectAttributes);
    if ( RegistryValues >= 0 )
    {
      memset(v23, 0, sizeof(v23));
      v23[2] = L"ServiceName";
      LODWORD(v23[1]) = 288;
      v23[3] = &UnicodeString;
      LODWORD(v23[4]) = 0x1000000;
      RegistryValues = RtlQueryRegistryValuesEx(0x40000000, KeyHandle, v23, 0, 0);
      if ( RegistryValues >= 0 )
      {
        v6 = UnicodeString.Length + 104;
        Pool2 = (wchar_t *)ExAllocatePool2(64, (unsigned __int16)(UnicodeString.Length + 104), 1886671702);
        if ( Pool2 != nullptr )
        {
          v19.MaximumLength = v6;
          v19.Buffer = Pool2;
          RegistryValues = RtlUnicodeStringPrintf(
                             &v19,
                             L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\%wZ",
                             &UnicodeString);
          if ( RegistryValues >= 0 )
          {
            RegistryValues = 0;
            *a2 = v19;
            v19 = 0;
          }
        }
        else
        {
          RegistryValues = -1073741670;
        }
      }
    }
  }
  RtlFreeUnicodeString(&UnicodeString);
  RtlFreeUnicodeString(&v19);
  if ( KeyHandle != nullptr )
    ZwClose(KeyHandle);
  return (unsigned int)RegistryValues;
}

// ==================== 0x1400353b0: VspFileClose(WDFFILEOBJECT__ *) ====================
void __fastcall VspFileClose(WDFFILEOBJECT__ *a1)
{
  __int64 v1; // rbx
  char *v2; // rcx

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *))(WdfFunctions_01015 + 1120))(
         WdfDriverGlobals,
         a1);
  KeEnterCriticalRegion();
  v2 = *(char **)(v1 + 24);
  if ( v2 != nullptr )
  {
    *(_QWORD *)(v1 + 24) = 0;
    if ( *(_DWORD *)v2 == 1 )
    {
      VspDeviceDelete(v2);
    }
    else if ( *(_DWORD *)v2 == 3 )
    {
      VspVsmbFileDelete((struct _VVSMB_SHARE_ROOT_OBJECT *)v2);
    }
    else
    {
      VspAdapterDelete(v2);
    }
  }
  KeLeaveCriticalRegion();
}

// ==================== 0x1400354ac: LookUpTableFlushComplete ====================
_UNKNOWN **__fastcall LookUpTableFlushComplete(__int64 a1)
{
  _UNKNOWN **result; // rax
  unsigned int v2; // edx
  unsigned int v3; // edi
  __int64 v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  __int64 v8; // rax
  const struct _tlgProvider_t *v9; // rcx
  __m128i v10; // xmm0
  char v11; // [rsp+128h] [rbp-80h] BYREF
  char v12; // [rsp+129h] [rbp-7Fh] BYREF
  char v13; // [rsp+12Ah] [rbp-7Eh] BYREF
  char v14; // [rsp+12Bh] [rbp-7Dh] BYREF
  char v15; // [rsp+12Ch] [rbp-7Ch] BYREF
  char v16; // [rsp+12Dh] [rbp-7Bh] BYREF
  char v17; // [rsp+12Eh] [rbp-7Ah] BYREF
  char v18; // [rsp+12Fh] [rbp-79h] BYREF
  char v19; // [rsp+130h] [rbp-78h] BYREF
  _BYTE v20[3]; // [rsp+131h] [rbp-77h] BYREF
  int v21; // [rsp+134h] [rbp-74h] BYREF
  int v22; // [rsp+138h] [rbp-70h] BYREF
  int v23; // [rsp+13Ch] [rbp-6Ch] BYREF
  __int64 v24; // [rsp+140h] [rbp-68h] BYREF
  __int64 v25; // [rsp+148h] [rbp-60h] BYREF
  __int64 v26; // [rsp+150h] [rbp-58h] BYREF
  __int64 v27; // [rsp+158h] [rbp-50h] BYREF
  __int64 v28; // [rsp+160h] [rbp-48h] BYREF
  const _GUID *v29; // [rsp+168h] [rbp-40h] BYREF
  __int64 v30; // [rsp+170h] [rbp-38h] BYREF
  __int64 v31; // [rsp+178h] [rbp-30h] BYREF
  __m128i *v32; // [rsp+180h] [rbp-28h] BYREF
  __int64 v33; // [rsp+188h] [rbp-20h] BYREF
  const wchar_t *v34; // [rsp+190h] [rbp-18h] BYREF
  __int16 v35; // [rsp+198h] [rbp-10h]
  const wchar_t *v36; // [rsp+1A0h] [rbp-8h] BYREF
  __int16 v37; // [rsp+1A8h] [rbp+0h]
  const wchar_t *v38; // [rsp+1B0h] [rbp+8h] BYREF
  __int16 v39; // [rsp+1B8h] [rbp+10h]
  const wchar_t *v40; // [rsp+1C0h] [rbp+18h] BYREF
  __int16 v41; // [rsp+1C8h] [rbp+20h]
  const wchar_t *v42; // [rsp+1D0h] [rbp+28h] BYREF
  __int16 v43; // [rsp+1D8h] [rbp+30h]
  const wchar_t *v44; // [rsp+1E0h] [rbp+38h] BYREF
  __int16 v45; // [rsp+1E8h] [rbp+40h]
  const wchar_t *v46; // [rsp+1F0h] [rbp+48h] BYREF
  __int16 v47; // [rsp+1F8h] [rbp+50h]
  const wchar_t *v48; // [rsp+200h] [rbp+58h] BYREF
  __int16 v49; // [rsp+208h] [rbp+60h]
  const wchar_t *v50; // [rsp+210h] [rbp+68h] BYREF
  __int16 v51; // [rsp+218h] [rbp+70h]
  __int64 v52; // [rsp+240h] [rbp+98h]
  __m128i v53; // [rsp+248h] [rbp+A0h] BYREF
  _UNKNOWN *retaddr; // [rsp+270h] [rbp+C8h] BYREF

  result = &retaddr;
  v2 = *(_DWORD *)(a1 + 256);
  v3 = 0;
  if ( v2 != 0 )
  {
    UpdateInternalStatsOnFlush(a1, v2);
    if ( *(_QWORD *)(v5 + 288) != 0 )
    {
      if ( (unsigned int)dword_14001D2B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_14001D2B8, 0x200000000000LL) != 0 )
      {
        v11 = 4;
        v37 = 42;
        v34 = L"SummaryCount";
        v35 = 24;
        v24 = *(unsigned int *)(a1 + 324);
        v36 = L"NumLargeEventFailures";
        v25 = *(unsigned int *)(a1 + 320);
        v38 = L"NumAllocationFailures";
        v26 = *(unsigned int *)(a1 + 316);
        v40 = L"NumBucketLimitReached";
        v27 = *(unsigned int *)(a1 + 312);
        v42 = L"MinEntriesFlushed";
        v28 = *(unsigned int *)(a1 + 308);
        v44 = L"MaxEntriesFlushed";
        v46 = L"TotalEntriesFlushed";
        v47 = 38;
        v30 = *(unsigned int *)(a1 + 304);
        v48 = L"MaxEntriesStored";
        v31 = *(_QWORD *)(a1 + 296);
        v50 = L"NumFlushes";
        v51 = 20;
        v8 = *(_QWORD *)(a1 + 344);
        v39 = 42;
        v41 = 42;
        v21 = 1;
        v12 = 4;
        v13 = 4;
        v14 = 4;
        v15 = 4;
        v16 = 4;
        v17 = 4;
        v29 = v7;
        v18 = 4;
        v19 = 4;
        v43 = 34;
        v45 = 34;
        v9 = *(const struct _tlgProvider_t **)(v8 + 8);
        v32 = &v53;
        v10 = *((__m128i *)v9 - 1);
        v22 = -1;
        v49 = 32;
        v53 = v10;
        v20[0] = 0;
        v23 = 300;
        v33 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
          v9,
          &unk_140019FE3,
          v6,
          v7,
          (const struct _tlgWrapperByVal<8> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapperByVal<1> *)v20,
          (const struct _tlgWrapperByRef<16> *)&v32,
          (const struct _tlgWrapperBinary *)&v50,
          (const struct _tlgWrapperByVal<8> *)&v31,
          (const struct _tlgWrapperByVal<1> *)&v19,
          (const struct _tlgWrapperBinary *)&v48,
          (const struct _tlgWrapperByVal<8> *)&v30,
          (const struct _tlgWrapperByVal<1> *)&v18,
          (const struct _tlgWrapperBinary *)&v46,
          (const struct _tlgWrapperByVal<8> *)&v29,
          (const struct _tlgWrapperByVal<1> *)&v17,
          (const struct _tlgWrapperBinary *)&v44,
          (const struct _tlgWrapperByVal<8> *)&v28,
          (const struct _tlgWrapperByVal<1> *)&v16,
          (const struct _tlgWrapperBinary *)&v42,
          (const struct _tlgWrapperByVal<8> *)&v27,
          (const struct _tlgWrapperByVal<1> *)&v15,
          (const struct _tlgWrapperBinary *)&v40,
          (const struct _tlgWrapperByVal<8> *)&v26,
          (const struct _tlgWrapperByVal<1> *)&v14,
          (const struct _tlgWrapperBinary *)&v38,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<1> *)&v13,
          (const struct _tlgWrapperBinary *)&v36,
          (const struct _tlgWrapperByVal<8> *)&v24,
          (const struct _tlgWrapperByVal<1> *)&v12,
          (const struct _tlgWrapperBinary *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapperByVal<1> *)&v11);
      }
      *(_OWORD *)(a1 + 288) = 0;
      v52 = 0;
      *(_OWORD *)(a1 + 304) = 0;
      *(_QWORD *)(a1 + 320) = v52;
    }
    do
      result = (_UNKNOWN **)FlushLookUpTableBucket(a1, v3++);
    while ( v3 < 0x20 );
  }
  return result;
}

// ==================== 0x1400358c0: VspPvtKmclSubChannelClosed(VMBCHANNEL__ *) ====================
void __fastcall VspPvtKmclSubChannelClosed(struct VMBCHANNEL__ *a1)
{
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)VspGetChannelContext(a1) + 2324LL));
}

// ==================== 0x1400358e0: IoPerfPcwBucketizedPerfCounterSetCallback ====================
__int64 __fastcall IoPerfPcwBucketizedPerfCounterSetCallback(int a1, _PCW_MASK_INFORMATION *a2)
{
  unsigned int v4; // edi
  unsigned int v7; // eax

  v4 = 0;
  KeEnterCriticalRegion();
  switch ( a1 )
  {
    case 0:
      _InterlockedIncrement(&dword_14001E308);
      break;
    case 1:
      IoPerfPcwRemoveCounter();
      break;
    case 2:
      v7 = IoPerfPcwEnumerateInstances(a2);
      goto LABEL_6;
    case 3:
      v7 = IoPerfPcwCollectData(a2);
LABEL_6:
      v4 = v7;
      break;
    default:
      break;
  }
  KeLeaveCriticalRegion();
  return v4;
}

// ==================== 0x140035960: VspFileCleanup(WDFFILEOBJECT__ *) ====================
void __fastcall VspFileCleanup(WDFFILEOBJECT__ *a1)
{
  __int64 v1; // rbx
  struct _VDEVICE_OBJECT *v2; // rsi
  __int64 v3; // rbx
  IRP *v4; // rax

  v1 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFFILEOBJECT__ *))(WdfFunctions_01015 + 1120))(
         WdfDriverGlobals,
         a1);
  v2 = nullptr;
  KeEnterCriticalRegion();
  v3 = *(_QWORD *)(v1 + 24);
  if ( v3 != 0 )
  {
    if ( *(_DWORD *)v3 == 1 )
    {
      v2 = (struct _VDEVICE_OBJECT *)v3;
      VspDeviceTeardownNotificationCsq((struct _VDEVICE_OBJECT *)v3);
      while ( 1 )
      {
        v4 = IoCsqRemoveNextIrp((PIO_CSQ)(v3 + 1664), nullptr);
        if ( v4 == nullptr )
          break;
        VspDeviceCompleteCanceledMetaOperationIrp((PIO_CSQ)(v3 + 1664), v4);
      }
      VspDeviceRecoveryCleanup((struct _VDEVICE_OBJECT *)v3);
    }
    else if ( *(_DWORD *)v3 != 3 )
    {
      VspAdapterCancelQoSIdleDeviceDetectionTimer((struct _VADAPTER_OBJECT *)v3);
    }
    if ( *(_DWORD *)v3 == 1 )
    {
      VspDeviceCleanup(v2, nullptr);
    }
    else if ( *(_DWORD *)v3 == 3 )
    {
      VspVsmbFileCleanup((struct _EX_RUNDOWN_REF *)v3);
    }
    else
    {
      VspAdapterCleanup((struct _VADAPTER_OBJECT *)v3);
    }
  }
  KeLeaveCriticalRegion();
}

// ==================== 0x140035a44: IoPerfInitializeSummaryData(_IO_PERF_SUMMARY_DATA *,_POOL_TYPE) ====================
unsigned __int8 __fastcall IoPerfInitializeSummaryData(struct _IO_PERF_SUMMARY_DATA *a1, _POOL_TYPE a2)
{
  ULONG v3; // esi
  __int64 v4; // rbx
  PVOID PoolWithTag; // rax
  PVOID v6; // rax
  unsigned int i; // r10d
  unsigned int v8; // r8d
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 *v11; // r9
  bool v12; // cf
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rcx

  v3 = Tag;
  v4 = 8LL * (unsigned __int16)word_14001E424;
  PoolWithTag = ExAllocatePoolWithTag(PagedPoolCacheAligned|0x400, 448LL * (unsigned __int16)dword_14001E218, Tag);
  *((_QWORD *)a1 + 1) = PoolWithTag;
  if ( PoolWithTag == nullptr )
    return 0;
  v6 = ExAllocatePoolWithTag(
         PagedPoolCacheAligned|0x400,
         (unsigned __int16)word_14001E424
       * (unsigned __int16)dword_14001E218
       * (unsigned __int64)(unsigned __int16)word_14001E426,
         v3);
  *(_QWORD *)a1 = v6;
  if ( v6 == nullptr )
    return 0;
  for ( i = 0; i < (unsigned __int16)dword_14001E218; v11[3] = v14 )
  {
    v8 = (unsigned __int16)word_14001E426;
    v9 = *(_QWORD *)a1 + i * (unsigned __int16)word_14001E426 * (unsigned __int64)(unsigned __int16)word_14001E424;
    v10 = v9 + v4;
    v11 = (unsigned __int64 *)(*((_QWORD *)a1 + 1) + 448LL * i);
    v12 = (unsigned __int16)word_14001E426 < 0x18u;
    *v11 = v9;
    v13 = v9 + v4 + v4;
    if ( v12 )
      v13 = 0;
    v11[2] = v10;
    v11[1] = v13;
    v14 = v4 + v13;
    if ( v8 < 0x20 )
      v14 = 0;
    ++i;
  }
  return 1;
}

// ==================== 0x140035b68: VspVsmbDelayIoControl(_VVSMB_SHARE_ROOT_OBJECT *,_DEVICE_OBJECT *,ulong,char,void *,ulong,void *,ulong,_EPROCESS *,_IO_STATUS_BLOCK *) ====================
__int64 __fastcall VspVsmbDelayIoControl(
        struct _KEVENT *a1,
        _DEVICE_OBJECT *a2,
        int a3,
        char a4,
        struct _KEVENT *a5,
        unsigned int a6,
        struct _KEVENT *a7,
        unsigned int a8,
        struct _EPROCESS *a9,
        _IO_STATUS_BLOCK *a10)
{
  struct _IO_WORKITEM *WorkItem; // rsi
  unsigned int Status; // ebx
  struct _KEVENT **Pool2; // rdi
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  memset(&Event, 0, sizeof(Event));
  WorkItem = IoAllocateWorkItem(a2);
  if ( WorkItem != nullptr )
  {
    Pool2 = (struct _KEVENT **)ExAllocatePool2(256, 64, 1937003350);
    if ( Pool2 != nullptr )
    {
      KeInitializeEvent(&Event, SynchronizationEvent, 0);
      Pool2[1] = a1;
      *Pool2 = &Event;
      Pool2[2] = (struct _KEVENT *)a9;
      Pool2[4] = a5;
      Pool2[5] = a7;
      *((_DWORD *)Pool2 + 14) = a6;
      *((_DWORD *)Pool2 + 15) = a8;
      Pool2[3] = (struct _KEVENT *)a10;
      *((_DWORD *)Pool2 + 12) = a3;
      *((_BYTE *)Pool2 + 52) = a4;
      IoQueueWorkItemEx(WorkItem, (PIO_WORKITEM_ROUTINE_EX)VspVsmbIoControlWorker, DelayedWorkQueue, Pool2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, nullptr);
      Status = a10->Status;
      ExFreePoolWithTag(Pool2, 0x73745356u);
    }
    else
    {
      Status = 0xC000009A;
      StorVspTrace((__int64)"VspVsmbDelayIoControl", 0xC87u, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC000009AL)]");
    }
    IoFreeWorkItem(WorkItem);
  }
  else
  {
    Status = 0xC000009A;
    StorVspTrace((__int64)"VspVsmbDelayIoControl", 0xC84u, 2u, 8u, "Cleanup [status = ((NTSTATUS)0xC000009AL)]");
  }
  return Status;
}

// ==================== 0x140035d30: VspFastIoDeviceControl(_FILE_OBJECT *,uchar,void *,ulong,void *,ulong,ulong,_IO_STATUS_BLOCK *,_DEVICE_OBJECT *) ====================
__int64 __fastcall VspFastIoDeviceControl(
        _FILE_OBJECT *a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int a7,
        _IO_STATUS_BLOCK *a8,
        _DEVICE_OBJECT *a9)
{
  size_t v9; // r14
  unsigned __int8 v12; // si
  struct _KEVENT *v13; // rbx
  _DWORD *v14; // rax
  __int64 v15; // rdx
  struct _KEVENT *Pool2; // rax
  struct _KEVENT *FsContext; // rdi
  struct _EPROCESS *CurrentProcess; // rax
  NTSTATUS v19; // eax
  struct _EPROCESS *v20; // rax
  size_t Information; // r8

  v9 = a4;
  v12 = 0;
  v13 = nullptr;
  if ( a4 != 0 && a1 != nullptr && (v14 = a1->FsContext) != nullptr && *v14 == 3 )
  {
    ExGetPreviousMode();
    v15 = (unsigned int)v9;
    if ( (unsigned int)v9 <= a6 )
      v15 = a6;
    Pool2 = (struct _KEVENT *)ExAllocatePool2(64, v15, 544494422);
    v13 = Pool2;
    if ( Pool2 != nullptr )
    {
      memmove(Pool2, a3, v9);
      KeEnterCriticalRegion();
      FsContext = (struct _KEVENT *)a1->FsContext;
      if ( FsContext != nullptr && VspObjectAcquireRundown((struct _EX_RUNDOWN_REF *)FsContext, 0) != 0 )
      {
        if ( FsContext->Header.LockNV == 3 )
        {
          a8->Information = 0;
          if ( VspVsmbShouldDelayFileIoControl((struct _VVSMB_SHARE_ROOT_OBJECT *)FsContext, a7) != 0 )
          {
            CurrentProcess = (struct _EPROCESS *)PsGetCurrentProcess();
            v19 = VspVsmbDelayIoControl(FsContext, a9, a7, 1, v13, v9, v13, a6, CurrentProcess, a8);
          }
          else
          {
            v20 = (struct _EPROCESS *)PsGetCurrentProcess();
            v19 = VspVsmbDispatchIoControlForProcess(
                    (struct _VVSMB_SHARE_ROOT_OBJECT *)FsContext,
                    a7,
                    1,
                    (const struct _VSTOR_VSMB_OPEN_FILE_REQUEST *)v13,
                    v9,
                    (struct _VSTOR_VSMB_OPEN_FILE_RESPONSE *)v13,
                    a6,
                    v20,
                    a8);
          }
          a8->Status = v19;
          Information = a8->Information;
          if ( Information != 0 )
            memmove(a5, v13, Information);
          v12 = 1;
        }
        VspObjectReleaseRundown((struct _EX_RUNDOWN_REF *)FsContext);
      }
      KeLeaveCriticalRegion();
    }
  }
  else if ( CallbackContext > 5u && (byte_14001D260 & 1) != 0 && (qword_14001D268 & 1) == qword_14001D268
         || (HIDWORD(WPP_GLOBAL_Control->Timer) & 1) != 0 && BYTE1(WPP_GLOBAL_Control->Timer) >= 5u )
  {
    StorVspTrace(
      (__int64)"VspFastIoDeviceControl",
      0x4D3u,
      5u,
      1u,
      "VspFastIoDeviceControl failed with InputBufferLength %u FileObject %p",
      a4,
      a1);
  }
  if ( v13 != nullptr )
    ExFreePoolWithTag(v13, 0);
  return v12;
}

// ==================== 0x140036030: VspGetSettingsFromRegistry(_UNICODE_STRING *) ====================
void __fastcall VspGetSettingsFromRegistry(_UNICODE_STRING *a1)
{
  __int32 v1; // ebx
  unsigned int v2; // eax
  unsigned int v3; // eax
  bool v4; // zf
  unsigned int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // ebx
  unsigned int v10; // edx
  unsigned int v11; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-24h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+2Ch] [rbp-1Ch] BYREF
  unsigned int v15[6]; // [rsp+30h] [rbp-18h] BYREF
  _UNICODE_STRING *Count; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+40h] BYREF
  unsigned int v18; // [rsp+90h] [rbp+48h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+50h] BYREF

  Count = a1;
  v1 = 0;
  LOWORD(Count) = 0;
  if ( KeQueryHighestNodeNumber() != 0 )
  {
    KeQueryNodeActiveAffinity(0, nullptr, (PUSHORT)&Count);
    v2 = (unsigned __int16)Count;
  }
  else
  {
    v2 = 3;
  }
  v17 = v2;
  VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"WorkerCount", &v17);
  v3 = v17;
  if ( v17 <= 0x10 )
  {
    if ( v17 < 3 )
      v3 = 3;
  }
  else
  {
    v3 = 16;
  }
  v17 = v3;
  _InterlockedExchange((_DWORD *)&WPP_MAIN_CB.Queue.Wcb.DeviceContext + 1, v3);
  v18 = 0;
  v4 = VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"WorkerIoCountPerWorker", &v18) == 0;
  v5 = v18;
  if ( !v4 )
  {
    if ( v18 == 0 )
      v5 = 1;
    v18 = v5;
  }
  _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Queue.Wcb.DeviceContext, v5);
  v11 = 0;
  VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"MonitoredNotificationLatencyIn100ns", &v11);
  v6 = v11;
  if ( v11 > 0x2710 )
    v6 = 10000;
  v11 = v6;
  _InterlockedExchange((volatile __int32 *)&VspMonitoredNotificationLatency, v6);
  v19 = 4;
  VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"VirtualProcessorsPerChannel", &v19);
  v7 = v19;
  if ( v19 == 0 )
    v7 = 4;
  if ( v7 != 0 )
  {
    if ( v7 > 0x10 )
      v7 = 16;
  }
  else
  {
    v7 = 1;
  }
  v19 = v7;
  _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Queue.Wcb.WaitQueueEntry.SortKey, v7);
  v12 = 0;
  VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"SpreadWork", &v12);
  _InterlockedExchange((volatile __int32 *)&VspSpreadWork, v12 != 0);
  if ( v12 != 0 )
  {
    v8 = 0;
    v13 = 0;
  }
  else
  {
    v13 = 1;
    VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"AffinitizeThreads", &v13);
    v8 = v13;
  }
  LOBYTE(v1) = v8 != 0;
  _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, v1);
  v14 = 10;
  VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"NominalIoTimeout", &v14);
  v9 = 100;
  *(_QWORD *)&WPP_MAIN_CB.ActiveThreadCount = (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink * v14;
  v15[0] = 100;
  VspGetRegistryUINT32(&VspRegistryPath, (wchar_t *)L"QoSBurstSizePercent", v15);
  v10 = 1000 * v15[0] / 0x64;
  if ( v10 >= 0x64 )
  {
    v9 = 1000 * v15[0] / 0x64;
    if ( v10 > 0x3E8 )
      v9 = 1000;
  }
  _InterlockedExchange((volatile __int32 *)&VspQoSBurstSizeMilliseconds, v9);
}

// ==================== 0x14003803c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // eax
  NTSTATUS AdapterCreationSecurityDescriptor; // ebx
  void **v6; // rcx
  void **v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  _UNICODE_STRING v12; // [rsp+40h] [rbp-C0h] BYREF
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v14; // [rsp+80h] [rbp-80h]
  _QWORD v15[3]; // [rsp+88h] [rbp-78h] BYREF
  int v16; // [rsp+A0h] [rbp-60h]
  int v17; // [rsp+A4h] [rbp-5Ch]
  _QWORD v18[16]; // [rsp+B0h] [rbp-50h] BYREF

  wcscpy((wchar_t *)v18, L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\StorVSP\\");
  v12.Buffer = (wchar_t *)v18;
  memset(&Info, 0, sizeof(Info));
  *(_QWORD *)&v12.Length = 7864438;
  v14 = 0;
  wil_InitializeFeatureStaging();
  WPP_MAIN_CB.Timer = (PIO_TIMER)1;
  WPP_MAIN_CB.Type = 0;
  WPP_MAIN_CB.Size = 0u;
  WPP_MAIN_CB.ReferenceCount = 0;
  WPP_MAIN_CB.DriverObject = (struct _DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_StorVspDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = nullptr;
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WPP_MAIN_CB.DeviceExtension = nullptr;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = nullptr;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  TlgRegisterAggregateProviderEx();
  ParserSystemInitialize();
  WPP_MAIN_CB.Queue.Wcb.CurrentIrp = nullptr;
  WPP_MAIN_CB.Queue.Wcb.DeviceObject = &WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
  *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters = &WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters;
  VspTelemetryTableLock = 0;
  memset(&VspFastIoDispatch, 0, sizeof(VspFastIoDispatch));
  VspFastIoDispatch.SizeOfFastIoDispatch = 224;
  qword_14001D560 = (__int64)VspFastIoDeviceControl;
  DriverObject->FastIoDispatch = &VspFastIoDispatch;
  v15[1] = VspDeviceAdd;
  v15[0] = 32;
  v15[2] = VspDriverUnload;
  v16 = 0;
  v17 = 1467241302;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD, _QWORD *, _QWORD))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         0,
         v15,
         0);
  AdapterCreationSecurityDescriptor = v4;
  if ( v4 < 0 )
  {
    StorVspTrace((__int64)"DriverEntry", 0x127u, 2u, 1u, "WdfDriverCreate failed with status code: %x", v4);
LABEL_16:
    VspDriverUnloadInternal(DriverObject);
    return AdapterCreationSecurityDescriptor;
  }
  AdapterCreationSecurityDescriptor = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64, __int64, _QWORD, int, WDFLOOKASIDE__ **))(WdfFunctions_01015 + 1584))(
                                        WdfDriverGlobals,
                                        0,
                                        512,
                                        512,
                                        0,
                                        1467241302,
                                        &StorVspTraceBuffers);
  if ( AdapterCreationSecurityDescriptor < 0 )
    goto LABEL_16;
  VspRegistryPath.Buffer = (wchar_t *)ExAllocatePool2(256, RegistryPath->Length, 544494422);
  if ( VspRegistryPath.Buffer == nullptr )
  {
    AdapterCreationSecurityDescriptor = -1073741670;
    goto LABEL_16;
  }
  VspRegistryPath.MaximumLength = RegistryPath->Length;
  RtlCopyUnicodeString(&VspRegistryPath, RegistryPath);
  *((_DWORD *)&WPP_MAIN_CB.Queue.Wcb.1 + 5) = 0x800000;
  VspGetRegistryUINT32(&v12, (wchar_t *)L"MaximumAdapterTransferSize", (unsigned int *)&WPP_MAIN_CB.Queue.Wcb.1 + 5);
  if ( (unsigned int)(*((_DWORD *)&WPP_MAIN_CB.Queue.Wcb.1 + 5) - 1) > 0x7FFFFF )
    *((_DWORD *)&WPP_MAIN_CB.Queue.Wcb.1 + 5) = 0x800000;
  AdapterCreationSecurityDescriptor = VspAuthCreateAdapterCreationSecurityDescriptor(v6);
  if ( AdapterCreationSecurityDescriptor < 0 )
    goto LABEL_16;
  AdapterCreationSecurityDescriptor = VspAuthCreateRestrictedSecurityDescriptor(v7);
  if ( AdapterCreationSecurityDescriptor < 0 )
    goto LABEL_16;
  *(_QWORD *)&Info.Version = 256;
  Info.Name = (PCUNICODE_STRING)L"<>";
  *(_QWORD *)&Info.CounterCount = 22;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`StorVspPcInitRegistrationInformationDeviceCounterSet'::`2'::Descriptors;
  v14 = 0;
  Info.Callback = nullptr;
  Info.CallbackContext = nullptr;
  AdapterCreationSecurityDescriptor = PcwRegister(&StorVspPcDeviceCounterSet, &Info);
  if ( AdapterCreationSecurityDescriptor < 0 )
    goto LABEL_16;
  if ( StorVspPcDeviceCounterSet == nullptr )
  {
    AdapterCreationSecurityDescriptor = -1073741823;
    goto LABEL_16;
  }
  KeQueryPerformanceCounter((PLARGE_INTEGER)&WPP_MAIN_CB.Queue.ListEntry.Blink);
  VspPcTimeToFileTimeConversionFactor = 0x9896800000LL / (unsigned __int64)WPP_MAIN_CB.Queue.ListEntry.Blink;
  McGenEventRegister_EtwRegister(v8, 0x9896800000LL % (unsigned __int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_14001D1E0);
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation(&dword_14001D218);
  if ( InitSafeBootMode == 0 )
    VspInitializeIoPerf(v10, v9);
  return 0;
}

// ==================== 0x140038424: wil_InitializeFeatureStaging ====================
__int64 wil_InitializeFeatureStaging()
{
  int v0; // ebx
  int **i; // rcx
  _BYTE *v2; // rax
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  if ( g_wil_details_isFeatureStagingInitialized != 0 )
    return 0;
  g_wil_details_isFeatureStagingInitialized = 1;
  v4 = RtlQueryFeatureConfigurationChangeStamp();
  wil_details_PopulateInitialConfiguredFeatureStates();
  wil_details_EvaluateFeatureDependencies();
  for ( i = &wil_details_featureDescriptors_a; ; i = (int **)(v2 + 56) )
  {
    v2 = wil_details_FeatureDescriptors_SkipPadding(i);
    if ( v2 == nullptr )
      break;
    if ( v2[29] == 0 && v2[30] == 0 && v2[28] == 0 )
    {
      if ( (unsigned int)RtlRegisterFeatureConfigurationChangeNotification(
                           wil_details_ReevaluateOnFeatureConfigurationChange,
                           0,
                           &v4,
                           &g_wil_details_featureChangeNotification) != 0 )
        g_wil_details_featureChangeNotification = 0;
      else
        v0 = 1;
      break;
    }
  }
  result = wil_details_RegisterFeatureUsageProvider();
  if ( (_DWORD)result == 0 )
    return 0;
  if ( v0 != 0 )
    return 0;
  return result;
}

// ==================== 0x1400384e8: wil_details_PopulateInitialConfiguredFeatureStates ====================
_QWORD *wil_details_PopulateInitialConfiguredFeatureStates()
{
  int **v0; // rcx
  int v1; // eax
  __int64 v2; // rdx
  _QWORD *result; // rax
  _QWORD *v4; // rbx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  __int64 v6; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]

  v0 = &wil_details_featureDescriptors_a;
  while ( 1 )
  {
    result = wil_details_FeatureDescriptors_SkipPadding(v0);
    v4 = result;
    if ( result == nullptr )
      break;
    v6 = 0;
    v5 = 0;
    v7 = 0;
    v8 = 0;
    if ( *((_BYTE *)result + 29) != 0 || *((_BYTE *)result + 30) != 0 )
    {
      v1 = -1073741275;
    }
    else
    {
      v1 = ((__int64 (__fastcall *)(_QWORD, bool, __int64 *, __int64 *, __int64))RtlQueryFeatureConfiguration)(
             *((unsigned int *)result + 6),
             (unsigned __int8)(*((_BYTE *)result + 28) - 2) > 1u,
             &v6,
             &v7,
             v5);
      if ( v1 == -2147483614 )
      {
        v5 = 262662;
        v2 = 262662;
        do
        {
          *(_QWORD *)*v4 = v2;
          result = wil_details_FeatureDescriptors_SkipPadding(v4 + 7);
          v4 = result;
        }
        while ( result != nullptr );
        return result;
      }
    }
    wil_details_BuildFeatureStateCacheFromQueryResults(v1, (__int64)&v7, &v5);
    v0 = (int **)(v4 + 7);
    *(_QWORD *)*v4 = v5;
  }
  return result;
}

// ==================== 0x1400385d0: IoPerfInitializeBucketsInfo(int const *,ushort) ====================
struct _IO_PERF_BUCKETS_INFO *__fastcall IoPerfInitializeBucketsInfo(const int *a1, unsigned __int16 a2)
{
  __int64 v2; // r11
  __int64 v3; // rbx
  __int64 v4; // r9
  int v5; // ecx
  int v6; // ecx
  unsigned __int16 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // ecx

  v2 = qword_14001E208;
  v3 = a1[a2];
  v4 = IoPerfGlobalContext + 48LL * a2;
  *(_OWORD *)v4 = 0;
  *(_OWORD *)(v4 + 16) = 0;
  *(_OWORD *)(v4 + 32) = 0;
  *(_WORD *)(v4 + 4) = a2;
  v5 = *(_DWORD *)(v2 + 24 * v3 + 16);
  if ( v5 != 0 )
  {
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      v7 = 24;
      goto LABEL_7;
    }
    if ( v6 == 1 )
    {
      v7 = 32;
      goto LABEL_7;
    }
  }
  v7 = 16;
LABEL_7:
  *(_WORD *)v4 = v7;
  *(_DWORD *)(v4 + 40) = *(_DWORD *)(v2 + 24 * v3 + 16);
  *(_DWORD *)(v4 + 44) = v3;
  *(_QWORD *)(v4 + 16) = *(_QWORD *)(v2 + 24 * v3);
  v8 = *(_QWORD *)(v2 + 24 * v3 + 8);
  if ( v8 <= 0 )
    v8 = 0;
  *(_QWORD *)(v4 + 24) = v8;
  *(_QWORD *)(v4 + 32) = qword_14001E220 * v8 / 1000;
  *(_WORD *)(v4 + 2) = WORD1(qword_14001E4C0[0]);
  v9 = (v7 * WORD1(qword_14001E4C0[0]) + 63) & 0xFFFFFFC0;
  *(_DWORD *)(v4 + 8) = v9;
  *(_DWORD *)(v4 + 12) = dword_14001E21C * v9;
  if ( (unsigned __int16)word_14001E426 <= v7 )
    word_14001E426 = v7;
  if ( (unsigned __int16)word_14001E424 <= *(_WORD *)(v4 + 2) )
    word_14001E424 = *(_WORD *)(v4 + 2);
  return (struct _IO_PERF_BUCKETS_INFO *)v4;
}

// ==================== 0x1400386ec: IoPerfInitializeLatencyInfo(__int64 const *,ushort) ====================
void __fastcall IoPerfInitializeLatencyInfo(const __int64 *a1)
{
  __int64 v1; // rdi
  __int64 v2; // rsi
  __int64 QuadPart; // rbx
  __int64 v4; // rcx
  __int64 v5; // rax
  union _LARGE_INTEGER v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  LODWORD(qword_14001E4C0[0]) = 1048591;
  v6.QuadPart = 0;
  v2 = 16;
  KeQueryPerformanceCounter(&v6);
  QuadPart = v6.QuadPart;
  qword_14001E220 = v6.QuadPart;
  do
  {
    v4 = *(_QWORD *)((char *)&unk_140016250 + v1 * 8);
    qword_14001E4C8[v1] = v4;
    if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
      v5 = 0x7FFFFFFFFFFFFFFFLL;
    else
      v5 = IoPerfComputeLargeRatio(v4, QuadPart, 1000000000);
    IoPerfLatencyLevels[v1++] = v5;
    --v2;
  }
  while ( v2 != 0 );
}

// ==================== 0x140038798: IoPerfInitializeSleepDetection(void) ====================
void __fastcall IoPerfInitializeSleepDetection()
{
  union _LARGE_INTEGER PerformanceFrequency; // [rsp+30h] [rbp+8h] BYREF

  PerformanceFrequency.QuadPart = 0;
  *(_OWORD *)&WPP_MAIN_CB.AlignmentRequirement = 0;
  WPP_MAIN_CB.DeviceQueue.DeviceListHead = 0;
  *(_OWORD *)&WPP_MAIN_CB.DeviceQueue.Lock = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.AlignmentRequirement);
  KeQueryPerformanceCounter(&PerformanceFrequency);
  WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink = (struct _LIST_ENTRY *)PerformanceFrequency.QuadPart;
  WPP_MAIN_CB.DeviceQueue.Lock = 30 * PerformanceFrequency.QuadPart;
  WPP_MAIN_CB.DeviceQueue.DeviceListHead.Flink = (struct _LIST_ENTRY *)KeQueryPerformanceCounter(nullptr).QuadPart;
  *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type = KeQueryUnbiasedInterruptTime();
}

// ==================== 0x14003882c: IoPerfValidateConfig(_IO_PERF_IO_TYPE_CONFIG const *,ushort,__int64 const *,ushort,int const *,ushort) ====================
unsigned __int8 __fastcall IoPerfValidateConfig(
        const struct _IO_PERF_IO_TYPE_CONFIG *a1,
        __int64 a2,
        const __int64 *a3,
        __int64 a4,
        const int *a5)
{
  unsigned int v5; // r8d
  unsigned __int16 v7; // dx
  __int64 v8; // r10
  unsigned int i; // ecx

  v5 = 1;
  v7 = 0;
  while ( v5 < 0x10 )
  {
    v8 = qword_140016250[v5];
    if ( v8 <= 0 || qword_140016250[v5 - 1] >= v8 )
      return 0;
    ++v5;
  }
  for ( i = 0; i < 2; ++i )
  {
    if ( *((_DWORD *)a1 + 6 * i + 4) > 2u || *((__int64 *)a1 + 3 * i) < 0 || *((__int64 *)a1 + 3 * i + 1) < 0 )
      return 0;
  }
  while ( v7 < 3u )
  {
    if ( a5[v7] > 1u )
      return 0;
    ++v7;
  }
  return 1;
}

// ==================== 0x1400388bc: IoPerfInitialize ====================
void __fastcall IoPerfInitialize(__int64 a1, __int64 a2, const int *a3, __int64 a4)
{
  unsigned int v6; // ebx
  const __int64 *v7; // rcx
  __int64 v8; // rax
  ULONG ActiveProcessorCount; // eax
  unsigned __int16 v10; // di
  struct _IO_PERF_BUCKETS_INFO *v11; // rax
  void *v12; // rcx
  void *v13; // rcx

  qword_14001E258 = MEMORY[0xFFFFF780000002E8];
  byte_14001E261 = MEMORY[0xFFFFF780000003C6] != 0;
  v6 = 0;
  if ( IoPerfValidateConfig((const struct _IO_PERF_IO_TYPE_CONFIG *)a1, a2, (const __int64 *)a3, a4, a3) == 0
    || byte_14001E260 != 0
    || IoPerfRegistryConfig != 0
    || MEMORY[0xFFFFF780000002E8] < 0x1C0000u
    || MEMORY[0xFFFFF780000003C6] == 0 )
  {
    byte_14001E262 = 1;
  }
  else
  {
    IoPerfGlobalContext = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1540, 0x90u, 0x4F497453u);
    qword_14001E208 = (__int64)ExAllocatePoolWithTag((POOL_TYPE)1025, 0x30u, 0x4F497453u);
    IoPerfInitializeLatencyInfo(v7);
    if ( IoPerfGlobalContext != 0 && (v8 = qword_14001E208, qword_14001E208 != 0) )
    {
      *(_OWORD *)qword_14001E208 = *(_OWORD *)a1;
      *(_OWORD *)(v8 + 16) = *(_OWORD *)(a1 + 16);
      *(_OWORD *)(v8 + 32) = *(_OWORD *)(a1 + 32);
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      dword_14001E218 = 131075;
      dword_14001E21C = ActiveProcessorCount;
      dword_14001E234 = 0;
      qword_14001E210 = (__int64)off_140013060;
      Tag = 1330213971;
      ExInitializeResourceLite(&Resource);
      byte_14001E2D0 = 1;
      qword_14001E2E0 = (__int64)&qword_14001E2D8;
      v10 = 0;
      qword_14001E2D8 = (__int64)&qword_14001E2D8;
      qword_14001E2F0 = (__int64)&qword_14001E2E8;
      qword_14001E2E8 = (__int64)&qword_14001E2E8;
      do
      {
        v11 = IoPerfInitializeBucketsInfo(a3, v10++);
        v6 += *((_DWORD *)v11 + 3);
      }
      while ( v10 < 3u );
      if ( (unsigned int)NumberOfBytes <= v6 )
        LODWORD(NumberOfBytes) = v6;
      qword_14001E370 = 3000000000LL;
      qword_14001E3B0 = 36000000000LL;
      qword_14001E3F0 = 3000000000LL;
      qword_14001E3B8 = KeQueryUnbiasedInterruptTime();
      qword_14001E3F8 = qword_14001E3B8;
      qword_14001E378 = qword_14001E3B8;
      byte_14001E3D9 = 1;
      byte_14001E399 = 1;
      IoPerfInitializeSleepDetection();
      IoPerfRegistryUpdateConfig();
    }
    else
    {
      byte_14001E262 = 1;
      IoPerfCleanupLatencyInfo();
      v12 = (void *)_InterlockedExchange64(&IoPerfGlobalContext, 0);
      if ( v12 != nullptr )
        ExFreePoolWithTag(v12, 0);
      v13 = (void *)_InterlockedExchange64(&qword_14001E208, 0);
      if ( v13 != nullptr )
        ExFreePoolWithTag(v13, 0);
    }
  }
}

