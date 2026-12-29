// Binary: VmComputeAgent.exe
// Group:  ComputeService/Telemetry.c
// Functions: 4

// ==================== 0x1400d8dd0: ComputeService::Telemetry::LogContainerCriticalProcessExitEvent(ushort const *,long,ushort const *,_GUID) ====================
void __fastcall ComputeService::Telemetry::LogContainerCriticalProcessExitEvent(
        ComputeService::Telemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  int v6; // r14d
  __int64 v8; // r10
  __int64 v9; // rax
  int v10; // ecx
  __int64 v11; // rdx
  int v12; // edx
  int v13; // [rsp+38h] [rbp-29h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+48h] [rbp-19h] BYREF
  ComputeService::Telemetry *v15; // [rsp+68h] [rbp+7h]
  int v16; // [rsp+70h] [rbp+Fh]
  int v17; // [rsp+74h] [rbp+13h]
  int *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  const unsigned __int16 *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  const unsigned __int16 *v23; // [rsp+98h] [rbp+37h]
  __int64 v24; // [rsp+A0h] [rbp+3Fh]

  v6 = (int)a2;
  v8 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v13 = v6;
    v9 = -1;
    v23 = a4;
    v24 = 16;
    v10 = 2;
    if ( a3 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( a3[v11] != 0 );
      v12 = 2 * v11 + 2;
    }
    else
    {
      a3 = &word_1401277FC;
      v12 = 2;
    }
    v21 = v12;
    v18 = &v13;
    v20 = a3;
    v22 = 0;
    v19 = 4;
    if ( this != nullptr )
    {
      do
        ++v9;
      while ( *((_WORD *)this + v9) != 0 );
      v10 = 2 * v9 + 2;
    }
    else
    {
      this = (ComputeService::Telemetry *)&word_1401277FC;
    }
    v16 = v10;
    v15 = this;
    v17 = 0;
    tlgWriteTransfer_EventWriteTransfer(v8, (int)&dword_14014EA4C, 0, 0, 6u, &v14);
  }
}

// ==================== 0x1400d8f18: ComputeService::Telemetry::LogContainerGuid(ushort const *,_GUID) ====================
void __fastcall ComputeService::Telemetry::LogContainerGuid(
        ComputeService::Telemetry *this,
        const unsigned __int16 *a2,
        _GUID *a3)
{
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-58h] BYREF
  ComputeService::Telemetry *v9; // [rsp+50h] [rbp-38h]
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]
  const unsigned __int16 *v12; // [rsp+60h] [rbp-28h]
  __int64 v13; // [rsp+68h] [rbp-20h]

  v5 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v5 > 5u
    && (*(_QWORD *)(v5 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v5 + 24) & 0x400000000000LL) == *(_QWORD *)(v5 + 24) )
  {
    v12 = a2;
    v13 = 16;
    if ( this != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( *((_WORD *)this + v6) != 0 );
      v7 = 2 * v6 + 2;
    }
    else
    {
      this = (ComputeService::Telemetry *)&word_1401277FC;
      v7 = 2;
    }
    v10 = v7;
    v11 = 0;
    v9 = this;
    tlgWriteTransfer_EventWriteTransfer(v5, (int)&dword_14014E83D, 0, 0, 4u, &v8);
  }
}

// ==================== 0x1400d8ff8: ComputeService::Telemetry::LogContainerStartedEvent(ushort const *,ushort const *,ComputeService::Management::ComputeSystemType,long,unsigned __int64) ====================
void __fastcall ComputeService::Telemetry::LogContainerStartedEvent(
        ComputeService::Telemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ComputeService::Management::ComputeSystemType a4,
        __int64 a5)
{
  __int64 v8; // r10
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // ecx
  enum ComputeService::Management::ComputeSystemType v13; // [rsp+38h] [rbp-41h] BYREF
  __int64 v14; // [rsp+40h] [rbp-39h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+48h] [rbp-31h] BYREF
  ComputeService::Telemetry *v16; // [rsp+68h] [rbp-11h]
  int v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+74h] [rbp-5h]
  const unsigned __int16 *v19; // [rsp+78h] [rbp-1h]
  int v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+84h] [rbp+Bh]
  const wchar_t *v22; // [rsp+88h] [rbp+Fh]
  __int64 v23; // [rsp+90h] [rbp+17h]
  enum ComputeService::Management::ComputeSystemType *v24; // [rsp+98h] [rbp+1Fh]
  __int64 v25; // [rsp+A0h] [rbp+27h]
  __int64 *v26; // [rsp+A8h] [rbp+2Fh]
  __int64 v27; // [rsp+B0h] [rbp+37h]

  v8 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v14 = a5;
    v26 = &v14;
    v24 = &v13;
    v22 = L"SiloContainer";
    v9 = 2;
    v10 = -1;
    v13 = a4;
    v27 = 8;
    v25 = 4;
    v23 = 28;
    if ( a2 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( a2[v11] != 0 );
      v12 = 2 * v11 + 2;
    }
    else
    {
      a2 = &word_1401277FC;
      v12 = 2;
    }
    v19 = a2;
    v20 = v12;
    v21 = 0;
    if ( this != nullptr )
    {
      do
        ++v10;
      while ( *((_WORD *)this + v10) != 0 );
      v9 = 2 * v10 + 2;
    }
    else
    {
      this = (ComputeService::Telemetry *)&word_1401277FC;
    }
    v17 = v9;
    v16 = this;
    v18 = 0;
    tlgWriteTransfer_EventWriteTransfer(v8, (int)&dword_14014E934, 0, 0, 7u, &v15);
  }
}

// ==================== 0x1400d9154: ComputeService::Telemetry::LogContainerStoppedEvent(ushort const *,ComputeService::Management::ComputeSystemType,Compute::System::NotificationType,unsigned __int64,unsigned __int64,uint) ====================
void __fastcall ComputeService::Telemetry::LogContainerStoppedEvent(
        ComputeService::Telemetry *this,
        const unsigned __int16 *a2,
        ComputeService::Management::ComputeSystemType a3,
        __int64 a4,
        unsigned __int64 a5,
        unsigned __int64 a6)
{
  int v8; // esi
  char v10; // bl
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // [rsp+38h] [rbp-79h] BYREF
  int v14; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-71h] BYREF
  __int64 v16; // [rsp+48h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+58h] [rbp-59h] BYREF
  ComputeService::Telemetry *v18; // [rsp+78h] [rbp-39h]
  int v19; // [rsp+80h] [rbp-31h]
  int v20; // [rsp+84h] [rbp-2Dh]
  const wchar_t *v21; // [rsp+88h] [rbp-29h]
  __int64 v22; // [rsp+90h] [rbp-21h]
  char *v23; // [rsp+98h] [rbp-19h]
  __int64 v24; // [rsp+A0h] [rbp-11h]
  __int64 *v25; // [rsp+A8h] [rbp-9h]
  __int64 v26; // [rsp+B0h] [rbp-1h]
  unsigned __int64 *v27; // [rsp+B8h] [rbp+7h]
  __int64 v28; // [rsp+C0h] [rbp+Fh]
  int *v29; // [rsp+C8h] [rbp+17h]
  __int64 v30; // [rsp+D0h] [rbp+1Fh]

  v8 = 2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
      v10 = 2;
    else
      v10 = 1;
  }
  else
  {
    v10 = 0;
  }
  v11 = *((_QWORD *)ComputeService::Diagnostics::TraceProvider::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    v14 = a6;
    v15 = a5;
    v29 = &v14;
    v27 = &v15;
    v25 = &v16;
    v23 = &v13;
    v21 = L"SiloContainer";
    v16 = a4;
    v13 = v10;
    v30 = 4;
    v28 = 8;
    v26 = 8;
    v24 = 1;
    v22 = 28;
    if ( this != nullptr )
    {
      v12 = -1;
      do
        ++v12;
      while ( *((_WORD *)this + v12) != 0 );
      v8 = 2 * v12 + 2;
    }
    else
    {
      this = (ComputeService::Telemetry *)&word_1401277FC;
    }
    v18 = this;
    v19 = v8;
    v20 = 0;
    tlgWriteTransfer_EventWriteTransfer(v11, (int)&dword_14014E71A, 0, 0, 8u, &v17);
  }
}

