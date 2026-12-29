// Binary: gpupvdev.dll
// Group:  GpupTraceProvider/GpupIoctlSync.c
// Functions: 3

// ==================== 0x18001487c: GpupTraceProvider::GpupIoctlSync::~GpupIoctlSync(void) ====================
void __fastcall GpupTraceProvider::GpupIoctlSync::~GpupIoctlSync(GpupTraceProvider::GpupIoctlSync *this)
{
  *(_QWORD *)this = &GpupTraceProvider::GpupIoctlSync::`vftable';
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(this);
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>(this);
}

// ==================== 0x180021808: GpupTraceProvider::GpupIoctlSync::StartActivity(_GUID const &,ulong) ====================
void __fastcall GpupTraceProvider::GpupIoctlSync::StartActivity(
        GpupTraceProvider::GpupIoctlSync *this,
        const _GUID *a2,
        unsigned int a3)
{
  _DWORD *v6; // r15
  const wchar_t *v7; // rbx
  __int64 *v8; // rdi
  __int64 v9; // rax
  int v10; // r9d
  int v11; // r8d
  int v12; // edx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // ecx
  unsigned int v16; // [rsp+38h] [rbp-79h] BYREF
  DWORD CurrentThreadId; // [rsp+3Ch] [rbp-75h] BYREF
  __int64 v18; // [rsp+40h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+48h] [rbp-69h] BYREF
  __int64 *v20; // [rsp+68h] [rbp-49h]
  __int64 v21; // [rsp+70h] [rbp-41h]
  DWORD *p_CurrentThreadId; // [rsp+78h] [rbp-39h]
  __int64 v23; // [rsp+80h] [rbp-31h]
  GUID *v24; // [rsp+88h] [rbp-29h]
  __int64 v25; // [rsp+90h] [rbp-21h]
  __int64 *v26; // [rsp+98h] [rbp-19h]
  int v27; // [rsp+A0h] [rbp-11h]
  int v28; // [rsp+A4h] [rbp-Dh]
  const _GUID *v29; // [rsp+A8h] [rbp-9h]
  __int64 v30; // [rsp+B0h] [rbp-1h]
  int *v31; // [rsp+B8h] [rbp+7h]
  __int64 v32; // [rsp+C0h] [rbp+Fh]
  const wchar_t *v33; // [rsp+C8h] [rbp+17h]
  int v34; // [rsp+D0h] [rbp+1Fh]
  int v35; // [rsp+D4h] [rbp+23h]

  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = *((_DWORD **)GpupTraceProvider::Instance() + 1);
  if ( *v6 <= 4u )
    goto LABEL_63;
  switch ( a3 )
  {
    case 0x226444u:
      v7 = L"IOCTL_GPUP_GET_VALID_PARTITION_COUNTS";
      goto LABEL_45;
    case 0x226448u:
      v7 = L"IOCTL_GPUP_GET_PARTITIONED_GPU_DETAILS";
      goto LABEL_45;
    case 0x22644Cu:
      v7 = L"IOCTL_GPUP_SET_PARTITION_COUNT";
      goto LABEL_45;
    case 0x226454u:
      v7 = L"IOCTL_GPUP_SET_PARTITION_DETAILS";
      goto LABEL_45;
    case 0x226458u:
      v7 = L"IOCTL_GPUP_GET_PARTITION_DETAILS";
LABEL_45:
      v16 = a3;
      v8 = &GpupTraceProvider::g_VirtualMachineName;
      if ( (unsigned __int64)qword_18006CC60 > 7 )
        v8 = (__int64 *)GpupTraceProvider::g_VirtualMachineName;
      CurrentThreadId = GetCurrentThreadId();
      v9 = *((_QWORD *)this + 34);
      v18 = 0;
      if ( *(_BYTE *)(v9 + 4) == 0
        || (v10 = v9 + 24, *(_DWORD *)(v9 + 24) == 0)
        && *(_DWORD *)(v9 + 28) == 0
        && *(_DWORD *)(v9 + 32) == 0
        && *(_DWORD *)(v9 + 36) == 0 )
      {
        v10 = 0;
      }
      v11 = v9 + 8;
      v12 = 2;
      v13 = -1;
      if ( v7 != nullptr )
      {
        v14 = -1;
        do
          ++v14;
        while ( v7[v14] != 0 );
        v15 = 2 * v14 + 2;
      }
      else
      {
        v7 = &pwszBaseUri;
        v15 = 2;
      }
      v34 = v15;
      v31 = (int *)&v16;
      v33 = v7;
      v35 = 0;
      v32 = 4;
      v29 = a2;
      v30 = 16;
      if ( v8 != nullptr )
      {
        do
          ++v13;
        while ( *((_WORD *)v8 + v13) != 0 );
        v12 = 2 * v13 + 2;
      }
      else
      {
        v8 = (__int64 *)&pwszBaseUri;
      }
      v27 = v12;
      v24 = &GpupTraceProvider::g_VirtualMachineId;
      v26 = v8;
      p_CurrentThreadId = &CurrentThreadId;
      v28 = 0;
      v20 = &v18;
      v25 = 16;
      v23 = 4;
      v21 = 8;
      tlgWriteTransfer_EventWriteTransfer((int)v6, (int)&dword_1800593E8, v11, v10, 9u, &v19);
LABEL_63:
      if ( *((_DWORD *)this + 78) == 0 )
        wil::details::ThreadFailureCallbackHolder::StartWatching((GpupTraceProvider::GpupIoctlSync *)((char *)this + 288));
      break;
    case 0x22645Cu:
      v7 = L"IOCTL_GPUP_SET_PARTITION_VMBUS";
      goto LABEL_45;
    case 0x226464u:
      v7 = L"IOCTL_GPUP_PREPARE_MIGRATION";
      goto LABEL_45;
    case 0x226468u:
      v7 = L"IOCTL_GPUP_GET_IMMUTABLE_DEVICE_STATE";
      goto LABEL_45;
    case 0x22646Cu:
      v7 = L"IOCTL_GPUP_RESTORE_IMMUTABLE_DEVICE_STATE";
      goto LABEL_45;
    case 0x226470u:
      v7 = L"IOCTL_GPUP_GET_DIRTY_BITPLANE";
      goto LABEL_45;
    case 0x226474u:
      v7 = L"IOCTL_GPUP_FILL_BUFFER_WITH_DIRTY";
      goto LABEL_45;
    case 0x226478u:
      v7 = L"IOCTL_GPUP_WAIT_FOR_BUFFER_FILLED";
      goto LABEL_45;
    case 0x22647Cu:
      v7 = L"IOCTL_GPUP_SEND_DIRTY_TO_VRAM";
      goto LABEL_45;
    case 0x226480u:
      v7 = L"IOCTL_GPUP_WAIT_FOR_DIRTY_SEND_COMPLETE";
      goto LABEL_45;
    case 0x226484u:
      v7 = L"IOCTL_GPUP_GET_MUTABLE_DEVICE_STATE";
      goto LABEL_45;
    case 0x226488u:
      v7 = L"IOCTL_GPUP_RESTORE_MUTABLE_DEVICE_STATE";
      goto LABEL_45;
    case 0x22648Cu:
      v7 = L"IOCTL_GPUP_END_MIGRATION";
      goto LABEL_45;
    case 0x226490u:
      v7 = L"IOCTL_GPUP_WRITE_VIRTUALIZED_INTERRUPT";
      goto LABEL_45;
    case 0x226494u:
      v7 = L"IOCTL_GPUP_GET_MIGRATION_TRANSFER_SIZE";
      goto LABEL_45;
    case 0x226498u:
      v7 = L"IOCTL_GPUP_GET_PARTITION_CAPABILITIES";
      goto LABEL_45;
    default:
      v7 = L"Unrecognized";
      goto LABEL_45;
  }
}

// ==================== 0x1800245d0: GpupTraceProvider::GpupIoctlSync::StopActivity(void) ====================
void __fastcall GpupTraceProvider::GpupIoctlSync::StopActivity(GpupTraceProvider::GpupIoctlSync *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r9
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // eax
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  __int64 v30; // [rsp+108h] [rbp-38h] BYREF
  __int64 v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  __int64 v33; // [rsp+120h] [rbp-20h] BYREF
  __int64 v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
      if ( *(_DWORD *)v8 > 4u )
      {
        v26 = *((_QWORD *)v5 + 6);
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((_QWORD *)v5 + 14);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((_QWORD *)v5 + 11);
        v22 = v5[20];
        v31 = *((_QWORD *)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((_QWORD *)v5 + 16);
        v18 = v5[16];
        v34 = *((_QWORD *)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_1800594C8,
          (const _GUID *)(v10 + 2),
          v9,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          (const struct _tlgWrapSz<char> *)&v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapSz<char> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          (const struct _tlgWrapSz<char> *)&v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<char> *)&v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          (const struct _tlgWrapSz<char> *)&v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          (const struct _tlgWrapSz<char> *)&v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = *((const struct _tlgProvider_t **)GpupTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v13 > 4u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_18005947A,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<GpupTraceProvider,0,0,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}

