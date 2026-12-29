// Binary: dxgkrnl.sys
// Group:  DXG_VMBUS_CHANNEL_BASE.c
// Functions: 9

// ==================== 0x1400281c8: DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(uchar *,DXGKVMB_COMMAND_BASE *,uint,_MDL *) ====================
__int64 __fastcall DXG_VMBUS_CHANNEL_BASE::VmBusSendAsyncMessage(
        DXG_VMBUS_CHANNEL_BASE *this,
        unsigned __int8 *a2,
        struct DXGKVMB_COMMAND_BASE *a3,
        unsigned int a4)
{
  int v8; // r8d
  signed __int64 v9; // rcx
  bool v10; // zf
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rdi
  DXGGLOBAL *Global; // rax
  __int64 v15; // rcx
  __int64 v16; // r8
  char v18; // al
  void *v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h]
  char v24; // [rsp+60h] [rbp-10h]
  __int64 v25; // [rsp+90h] [rbp+20h] BYREF

  if ( *((_BYTE *)this + 68) == 0 )
    return 3221226166LL;
  v22 = 0xFFFFFFFF;
  v23 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2218;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 2218);
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v22, 2218);
  if ( a4 - 24 <= 0x1FFE7 )
  {
    v9 = _InterlockedIncrement64(&qword_14016CDF0);
    v10 = bTracingEnabled == 0;
    *(_QWORD *)a3 = v9;
    if ( v10 )
    {
LABEL_8:
      v11 = *((_QWORD *)this + 1);
      v25 = 0;
      v12 = ((__int64 (__fastcall *)(__int64, unsigned __int8 *, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, __int64 *))qword_14016C550)(
              v11,
              a2,
              a4,
              0,
              0,
              0,
              0,
              &v25);
      v13 = v12;
      if ( v12 < 0 )
      {
        WdLogSingleEntry1(2, v12);
        WdLogGlobalForLineNumber = 15790;
        DxgkLogInternalTriageEvent(
          0,
          0x40000,
          -1,
          (unsigned int)L"VmbChannelSendSynchronousRequest failed: %I64n",
          v13,
          0,
          0,
          0,
          0);
      }
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::CheckDebugBreak(Global);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
      if ( v24 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        McTemplateK0q_EtwWriteTransfer(v15, &EventProfilerExit, v16, v22);
      return (unsigned int)v13;
    }
    v18 = *((_BYTE *)a3 + 12);
    if ( v18 == 1 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_8;
      v19 = &EventVmBusSendCommandGlobalAsync;
    }
    else if ( v18 == 2 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_8;
      v19 = &EventVmBusSendCommandHostToVmAsync;
    }
    else
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
        goto LABEL_8;
      v19 = &EventVmBusSendCommandAsync;
    }
    McTemplateK0pxq_EtwWriteTransfer(
      (unsigned int)&DxgkControlGuid_Context,
      (_DWORD)v19,
      v8,
      *((_QWORD *)this + 1),
      v9,
      *((_DWORD *)a3 + 4));
    goto LABEL_8;
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
  return 3221225473LL;
}

// ==================== 0x14008175c: DXG_VMBUS_CHANNEL_BASE::DisableChannel(void) ====================
void __fastcall DXG_VMBUS_CHANNEL_BASE::DisableChannel(DXG_VMBUS_CHANNEL_BASE *this)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v2,
    (DXG_VMBUS_CHANNEL_BASE *)((char *)this + 16),
    *((_QWORD *)this + 3) != (_QWORD)KeGetCurrentThread());
  *((_BYTE *)this + 68) = 0;
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v2);
}

// ==================== 0x140196fc0: DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(uchar *,DXGKVMB_COMMAND_BASE *,uint,_MDL *) ====================
__int64 __fastcall DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessageStatusReturn(
        DXG_VMBUS_CHANNEL_BASE *this,
        unsigned __int8 *a2,
        struct DXGKVMB_COMMAND_BASE *a3,
        unsigned int a4)
{
  __int64 result; // rax
  _MDL *v5; // [rsp+30h] [rbp-38h]
  unsigned int v6; // [rsp+40h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+48h] [rbp-20h] BYREF

  v6 = 8;
  result = DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(this, a2, a3, a4, &v7, &v6, v5);
  if ( (int)result >= 0 )
  {
    result = 3221225473LL;
    if ( v6 >= 4 )
      return v7;
  }
  return result;
}

// ==================== 0x14019a4b8: DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE(DXGKVMB_COMMANDCHANNELTYPE) ====================
DXG_VMBUS_CHANNEL_BASE *__fastcall DXG_VMBUS_CHANNEL_BASE::DXG_VMBUS_CHANNEL_BASE(
        DXG_VMBUS_CHANNEL_BASE *this,
        enum DXGKVMB_COMMANDCHANNELTYPE a2)
{
  *(_QWORD *)this = 0;
  *((_DWORD *)this + 10) = -1;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 1;
  *((_QWORD *)this + 7) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 17) = 16842752;
  return this;
}

// ==================== 0x14023f28c: DXG_VMBUS_CHANNEL_BASE::PauseChannel(bool) ====================
void __fastcall DXG_VMBUS_CHANNEL_BASE::PauseChannel(DXG_VMBUS_CHANNEL_BASE *this, char a2)
{
  _BYTE v4[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v4,
    (DXG_VMBUS_CHANNEL_BASE *)((char *)this + 16),
    *((_QWORD *)this + 3) != (_QWORD)KeGetCurrentThread());
  if ( *(_QWORD *)this != 0 )
  {
    *((_BYTE *)this + 70) = 1;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
    if ( a2 != 0 )
    {
      ((void (__fastcall *)(_QWORD))qword_14016C548)(*(_QWORD *)this);
      *((_BYTE *)this + 71) = 1;
    }
  }
  else
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v4);
  }
}

// ==================== 0x14023f304: DXG_VMBUS_CHANNEL_BASE::ResumeChannel(void) ====================
void __fastcall DXG_VMBUS_CHANNEL_BASE::ResumeChannel(DXG_VMBUS_CHANNEL_BASE *this)
{
  _BYTE v2[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKEXCLUSIVE::DXGAUTOPUSHLOCKEXCLUSIVE(
    (DXGAUTOPUSHLOCKEXCLUSIVE *)v2,
    (DXG_VMBUS_CHANNEL_BASE *)((char *)this + 16),
    *((_QWORD *)this + 3) != (_QWORD)KeGetCurrentThread());
  if ( *(_QWORD *)this != 0 && *((_BYTE *)this + 70) != 0 )
  {
    if ( *((_BYTE *)this + 71) != 0 )
    {
      ((void (*)(void))qword_14016C580)();
      *((_BYTE *)this + 71) = 0;
    }
    *((_BYTE *)this + 70) = 0;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v2);
}

// ==================== 0x14023f370: DXG_VMBUS_CHANNEL_BASE::SendVmBusMessage(void *,uint,void *,uint *) ====================
__int64 __fastcall DXG_VMBUS_CHANNEL_BASE::SendVmBusMessage(
        DXG_VMBUS_CHANNEL_BASE *this,
        void *a2,
        unsigned int a3,
        void *a4,
        unsigned int *a5)
{
  unsigned int v9; // ebx
  DXGGLOBAL *Global; // rax
  _BYTE v12[32]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v12,
    (DXG_VMBUS_CHANNEL_BASE *)((char *)this + 16));
  if ( *((_BYTE *)this + 68) != 0 )
  {
    if ( a3 <= 0x20000 && *a5 <= 0x20000 )
    {
      v9 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD, _QWORD, int, void *, unsigned int *, _QWORD))qword_14016C550)(
             *((_QWORD *)this + 1),
             a2,
             a3,
             0,
             1,
             a4,
             a5,
             0);
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::CheckDebugBreak(Global);
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
      return v9;
    }
    WdLogSingleEntry0(3);
    WdLogGlobalForLineNumber = 16313;
  }
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v12);
  return 3221225485LL;
}

// ==================== 0x14023f450: DXG_VMBUS_CHANNEL_BASE::SendVmBusMessageAsync(void *,uint) ====================
__int64 __fastcall DXG_VMBUS_CHANNEL_BASE::SendVmBusMessageAsync(
        DXG_VMBUS_CHANNEL_BASE *this,
        void *a2,
        unsigned int a3)
{
  unsigned int v7; // ebx
  DXGGLOBAL *Global; // rax
  _BYTE v9[32]; // [rsp+50h] [rbp-28h] BYREF

  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v9,
    (DXG_VMBUS_CHANNEL_BASE *)((char *)this + 16));
  if ( *((_BYTE *)this + 68) != 0 )
  {
    if ( a3 <= 0x20000 )
    {
      v7 = ((__int64 (__fastcall *)(_QWORD, void *, _QWORD, _QWORD, _DWORD, _QWORD, _QWORD, _QWORD))qword_14016C550)(
             *(_QWORD *)this,
             a2,
             a3,
             0,
             0,
             0,
             0,
             0);
      Global = DXGGLOBAL::GetGlobal();
      DXGGLOBAL::CheckDebugBreak(Global);
    }
    else
    {
      WdLogSingleEntry0(3);
      WdLogGlobalForLineNumber = 16341;
      v7 = 0xC000000D;
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return v7;
  }
  else
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v9);
    return 3221225485LL;
  }
}

// ==================== 0x140250dec: DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(uchar *,DXGKVMB_COMMAND_BASE *,uint,void *,uint *,_MDL *) ====================
__int64 __fastcall DXG_VMBUS_CHANNEL_BASE::VmBusSendSyncMessage(
        DXG_VMBUS_CHANNEL_BASE *this,
        unsigned __int8 *a2,
        struct DXGKVMB_COMMAND_BASE *a3,
        unsigned int a4,
        char *a5,
        unsigned int *a6)
{
  char v6; // r13
  char *v8; // r14
  int v11; // r8d
  unsigned int v12; // ebx
  __int64 v13; // rdi
  __int64 v14; // rcx
  __int64 v15; // r8
  unsigned int v17; // eax
  signed __int64 v18; // rcx
  bool v19; // zf
  void *v20; // rdx
  DXGGLOBAL *Global; // rax
  int v22; // ecx
  int v23; // r8d
  void *v24; // rdx
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned int v29; // [rsp+50h] [rbp-61h] BYREF
  unsigned int v30; // [rsp+54h] [rbp-5Dh]
  unsigned int v31; // [rsp+58h] [rbp-59h] BYREF
  __int64 v32; // [rsp+60h] [rbp-51h]
  char v33; // [rsp+68h] [rbp-49h]
  unsigned __int8 *v34; // [rsp+70h] [rbp-41h]
  void *v35; // [rsp+78h] [rbp-39h]
  _BYTE v36[24]; // [rsp+80h] [rbp-31h] BYREF
  char v37; // [rsp+98h] [rbp-19h] BYREF

  v31 = 0xFFFFFFFF;
  v6 = 0;
  v8 = a5;
  v30 = a4;
  v34 = a2;
  v35 = a5;
  v32 = 0;
  if ( (qword_14016A4D0 & 2) != 0 )
  {
    v33 = 1;
    v31 = 2136;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(this, &EventProfilerEnter, a3, 2136);
  }
  else
  {
    v33 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry(&v31, 2136);
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED(
    (DXGAUTOPUSHLOCKSHARED *)v36,
    (DXG_VMBUS_CHANNEL_BASE *)((char *)this + 16));
  if ( a4 < 0x18 )
  {
    WdLogSingleEntry0(1);
    WdLogGlobalForLineNumber = 15596;
    DxgkLogInternalTriageEvent(
      0,
      262146,
      -1,
      (unsigned int)L"CommandSize >= sizeof(DXGKVMB_COMMAND_VGPU_TO_HOST)",
      15596,
      0,
      0,
      0,
      0);
  }
  if ( a6 != nullptr )
    v12 = *a6;
  else
    v12 = 0;
  LODWORD(v13) = -1073741823;
  v29 = v12;
  if ( *((_QWORD *)this + 1) == 0 )
  {
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v36);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
    if ( v33 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      McTemplateK0q_EtwWriteTransfer(v14, &EventProfilerExit, v15, v31);
    return 3221226166LL;
  }
  if ( v30 - 24 <= 0x1FFE7 && v12 < 0x20000 )
  {
    if ( (v12 & 7) != 0 )
    {
      v17 = (v12 + 7) & 0xFFFFFFF8;
      v29 = v17;
      if ( v17 < v12 )
      {
        LODWORD(v13) = -1073741811;
        goto LABEL_45;
      }
      v8 = (char *)operator new[](v17, 0x4B677844u, (enum DXGK_POOL_FLAGS)64);
      if ( v8 == nullptr )
      {
        LODWORD(v13) = -1073741801;
        goto LABEL_45;
      }
      v6 = 1;
    }
    else if ( v12 == 0 )
    {
      v8 = &v37;
      v29 = 8;
    }
    v18 = _InterlockedIncrement64(&qword_14016CDF0);
    v19 = bTracingEnabled == 0;
    *(_QWORD *)a3 = v18;
    if ( !v19 )
    {
      if ( *((_BYTE *)a3 + 12) == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
          goto LABEL_32;
        v20 = &EventVmBusSendCommandGlobalBegin;
      }
      else
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
          goto LABEL_32;
        v20 = &EventVmBusSendCommandBegin;
      }
      McTemplateK0pxq_EtwWriteTransfer(
        (unsigned int)&DxgkControlGuid_Context,
        (_DWORD)v20,
        v11,
        *((_QWORD *)this + 1),
        v18,
        *((_DWORD *)a3 + 4));
    }
LABEL_32:
    v13 = (int)((__int64 (__fastcall *)(_QWORD, unsigned __int8 *, _QWORD, _QWORD, int, char *, unsigned int *, _QWORD))qword_14016C550)(
                 *((_QWORD *)this + 1),
                 v34,
                 v30,
                 0,
                 1,
                 v8,
                 &v29,
                 0);
    Global = DXGGLOBAL::GetGlobal();
    DXGGLOBAL::CheckDebugBreak(Global);
    if ( bTracingEnabled != 0 )
    {
      if ( *((_BYTE *)a3 + 12) == 1 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
          goto LABEL_39;
        v24 = &EventVmBusSendCommandGlobalEnd;
      }
      else
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x4000000) == 0 )
          goto LABEL_39;
        v24 = &EventVmBusSendCommandEnd;
      }
      McTemplateK0pxqt_EtwWriteTransfer(
        v22,
        (_DWORD)v24,
        v23,
        *((_QWORD *)this + 1),
        *(_QWORD *)a3,
        *((_DWORD *)a3 + 4),
        v13);
    }
LABEL_39:
    if ( (int)v13 >= 0 )
    {
      if ( v6 != 0 )
      {
        v25 = v29;
        if ( v12 < v29 )
          v25 = v12;
        memmove(v35, v8, v25);
      }
    }
    else
    {
      WdLogSingleEntry1(2, v13);
      WdLogGlobalForLineNumber = 15693;
      DxgkLogInternalTriageEvent(
        0,
        0x40000,
        -1,
        (unsigned int)L"VmbChannelSendSynchronousRequest failed: 0x%I64x",
        v13,
        0,
        0,
        0,
        0);
    }
  }
LABEL_45:
  if ( a6 != nullptr )
  {
    v26 = 0;
    if ( (int)v13 >= 0 )
      v26 = v29;
    *a6 = v26;
  }
  if ( v6 != 0 )
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v8);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v36);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v31);
  if ( v33 != 0 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v31);
  return (unsigned int)v13;
}

