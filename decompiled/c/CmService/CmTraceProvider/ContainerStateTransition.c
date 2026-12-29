// Binary: CmService.dll
// Group:  CmTraceProvider/ContainerStateTransition.c
// Functions: 15

// ==================== 0x1800f4f84: CmTraceProvider::ContainerStateTransition::CpuHardCapComputeSystemJob<bool,int>(bool &&,int &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::CpuHardCapComputeSystemJob<bool,int>(
        CmTraceProvider::ContainerStateTransition *this,
        bool *a2,
        int *a3)
{
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v8 = *((_QWORD *)this + 34);
    v10 = *(_BYTE *)a3;
    v11 = *a2;
    v9[0] = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v6,
      &unk_180202886,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByVal<1> *)&v10,
      (const struct _tlgWrapperByVal<8> *)v9);
  }
}

// ==================== 0x1800f5028: CmTraceProvider::ContainerStateTransition::CpuRankBiasComputeSystemJob<uchar &>(uchar &) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::CpuRankBiasComputeSystemJob<unsigned char &>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned __int8 *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  bool v6; // zf
  bool v7; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v8[9]; // [rsp+38h] [rbp-60h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v5 = *((_QWORD *)this + 34);
    v8[7] = v8;
    v6 = *a2 == 0;
    v8[5] = &v7;
    v7 = !v6;
    v8[0] = 0x1000000;
    v8[8] = 8;
    v8[6] = 1;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1802022B7, v5 + 8);
  }
}

// ==================== 0x1800f5108: CmTraceProvider::ContainerStateTransition::CpuSoftCapComputeSystemJob<bool,int>(bool &&,int &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::CpuSoftCapComputeSystemJob<bool,int>(
        CmTraceProvider::ContainerStateTransition *this,
        bool *a2,
        int *a3)
{
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v8 = *((_QWORD *)this + 34);
    v10 = *(_BYTE *)a3;
    v11 = *a2;
    v9[0] = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v6,
      &unk_18020234C,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByVal<1> *)&v10,
      (const struct _tlgWrapperByVal<8> *)v9);
  }
}

// ==================== 0x1800f51ac: CmTraceProvider::ContainerStateTransition::CpuWeightComputeSystemJob<bool,int>(bool &&,int &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::CpuWeightComputeSystemJob<bool,int>(
        CmTraceProvider::ContainerStateTransition *this,
        bool *a2,
        int *a3)
{
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v8 = *((_QWORD *)this + 34);
    v10 = *(_BYTE *)a3;
    v11 = *a2;
    v9[0] = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v6,
      &unk_180202458,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByVal<1> *)&v10,
      (const struct _tlgWrapperByVal<8> *)v9);
  }
}

// ==================== 0x1800f5250: CmTraceProvider::ContainerStateTransition::CreateComputeSystem<ulong,ulong>(ulong &&,ulong &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::CreateComputeSystem<unsigned long,unsigned long>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+38h] [rbp-19h] BYREF
  int v9; // [rsp+3Ch] [rbp-15h] BYREF
  _QWORD v10[11]; // [rsp+40h] [rbp-11h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *((_QWORD *)this + 34);
    v8 = *a3;
    v9 = *a2;
    v10[9] = v10;
    v10[7] = &v8;
    v10[5] = &v9;
    v10[0] = 0x1000000;
    v10[10] = 8;
    v10[8] = 4;
    v10[6] = 4;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_18020273E, v7 + 8);
  }
}

// ==================== 0x1800f534c: CmTraceProvider::ContainerStateTransition::FreezeComputeSystemJob<bool &>(bool &) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::FreezeComputeSystemJob<bool &>(
        CmTraceProvider::ContainerStateTransition *this,
        bool *a2)
{
  __int64 v4; // rcx
  char v5; // al
  __int64 v6; // r8
  char v7; // [rsp+30h] [rbp-68h] BYREF
  _QWORD v8[6]; // [rsp+38h] [rbp-60h] BYREF
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _QWORD *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v13 = 0;
    v10 = 0;
    v7 = v5;
    v11 = v8;
    v8[5] = &v7;
    v8[0] = 0x1000000;
    v12 = 8;
    v9 = 1;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1802025C4, v6 + 8);
  }
}

// ==================== 0x1800f5434: CmTraceProvider::ContainerStateTransition::IoPriorityLimitComputeSystemJob<uchar &,ulong>(uchar &,ulong &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::IoPriorityLimitComputeSystemJob<unsigned char &,unsigned long>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned __int8 *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // r8
  bool v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  _QWORD v11[11]; // [rsp+40h] [rbp-11h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *a2 == 0;
    v8 = *((_QWORD *)this + 34);
    v10 = *a3;
    v9 = !v7;
    v11[0] = 0x1000000;
    v11[9] = v11;
    v11[10] = 8;
    v11[7] = &v10;
    v11[8] = 4;
    v11[5] = &v9;
    v11[6] = 1;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_180202572, v8 + 8);
  }
}

// ==================== 0x1800f5534: CmTraceProvider::ContainerStateTransition::IoSoftCapComputeSystemJob<bool,int>(bool &&,int &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::IoSoftCapComputeSystemJob<bool,int>(
        CmTraceProvider::ContainerStateTransition *this,
        bool *a2,
        int *a3)
{
  __int64 v6; // rcx
  const _GUID *v7; // r9
  __int64 v8; // r8
  __int64 v9[3]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+60h] [rbp+8h] BYREF
  char v11; // [rsp+78h] [rbp+20h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v8 = *((_QWORD *)this + 34);
    v10 = *(_BYTE *)a3;
    v11 = *a2;
    v9[0] = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v6,
      &unk_1802024A2,
      (const _GUID *)(v8 + 8),
      v7,
      (const struct _tlgWrapperByVal<1> *)&v11,
      (const struct _tlgWrapperByVal<1> *)&v10,
      (const struct _tlgWrapperByVal<8> *)v9);
  }
}

// ==================== 0x1800f55d8: CmTraceProvider::ContainerStateTransition::PagePriorityLimitComputeSystemJob<uchar &,uchar &>(uchar &,uchar &) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::PagePriorityLimitComputeSystemJob<unsigned char &,unsigned char &>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned __int8 *a2,
        unsigned __int8 *a3)
{
  __int64 v6; // rcx
  bool v7; // zf
  __int64 v8; // r8
  bool v9; // [rsp+38h] [rbp-19h] BYREF
  int v10; // [rsp+3Ch] [rbp-15h] BYREF
  _QWORD v11[11]; // [rsp+40h] [rbp-11h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *a2 == 0;
    v8 = *((_QWORD *)this + 34);
    v10 = *a3;
    v9 = !v7;
    v11[0] = 0x1000000;
    v11[9] = v11;
    v11[10] = 8;
    v11[7] = &v10;
    v11[8] = 4;
    v11[5] = &v9;
    v11[6] = 1;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_180202263, v8 + 8);
  }
}

// ==================== 0x1800f56d8: CmTraceProvider::ContainerStateTransition::ParkComputeSystemCores<bool,uchar &,ulong &>(bool &&,uchar &,ulong &) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::ParkComputeSystemCores<bool,unsigned char &,unsigned long &>(
        CmTraceProvider::ContainerStateTransition *this,
        bool *a2,
        char *a3,
        unsigned int *a4)
{
  __int64 v8; // rcx
  __int64 v9; // r8
  char v10; // [rsp+30h] [rbp-39h] BYREF
  char v11; // [rsp+31h] [rbp-38h] BYREF
  int v12; // [rsp+34h] [rbp-35h] BYREF
  _QWORD v13[13]; // [rsp+38h] [rbp-31h] BYREF

  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v9 = *((_QWORD *)this + 34);
    v12 = *a4;
    v10 = *a3;
    v11 = *a2;
    v13[11] = v13;
    v13[9] = &v12;
    v13[7] = &v10;
    v13[5] = &v11;
    v13[0] = 0x1000000;
    v13[12] = 8;
    v13[10] = 4;
    v13[8] = 1;
    v13[6] = 1;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_18020239B, v9 + 8);
  }
}

// ==================== 0x1800f57f0: CmTraceProvider::ContainerStateTransition::PauseComputeSystem<ulong>(ulong &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::PauseComputeSystem<unsigned long>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r9
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v6 = *((_QWORD *)this + 34);
    v7 = *a2;
    v8 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180202535,
      (const _GUID *)(v6 + 8),
      v5,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v8);
  }
}

// ==================== 0x1800f5878: CmTraceProvider::ContainerStateTransition::ResumeComputeSystem<ulong>(ulong &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::ResumeComputeSystem<unsigned long>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r9
  __int64 v6; // r8
  int v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v6 = *((_QWORD *)this + 34);
    v7 = *a2;
    v8 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180201F5C,
      (const _GUID *)(v6 + 8),
      v5,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v8);
  }
}

// ==================== 0x1800f5900: CmTraceProvider::ContainerStateTransition::StartComputeSystem<ulong,ulong>(ulong &&,ulong &&) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::StartComputeSystem<unsigned long,unsigned long>(
        CmTraceProvider::ContainerStateTransition *this,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  int v8; // [rsp+38h] [rbp-19h] BYREF
  int v9; // [rsp+3Ch] [rbp-15h] BYREF
  _QWORD v10[11]; // [rsp+40h] [rbp-11h] BYREF

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *((_QWORD *)this + 34);
    v8 = *a3;
    v9 = *a2;
    v10[9] = v10;
    v10[7] = &v8;
    v10[5] = &v9;
    v10[0] = 0x1000000;
    v10[10] = 8;
    v10[8] = 4;
    v10[6] = 4;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_1802022FB, v7 + 8);
  }
}

// ==================== 0x1800f9204: CmTraceProvider::ContainerStateTransition::StartActivity(_GUID const &) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::StartActivity(
        CmTraceProvider::ContainerStateTransition *this,
        const _GUID *a2)
{
  __int64 v4; // rdi
  DWORD CurrentThreadId; // eax
  __int64 v6; // r8
  const _GUID *v7; // r9
  DWORD v8; // [rsp+60h] [rbp+8h] BYREF
  const _GUID *v9; // [rsp+70h] [rbp+18h] BYREF
  __int64 v10; // [rsp+78h] [rbp+20h] BYREF

  wil::ActivityBase<CmTraceProvider,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v9 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v6 = *((_QWORD *)this + 34);
    v8 = CurrentThreadId;
    v10 = 0x1000000;
    if ( *(_BYTE *)(v6 + 4) == 0
      || (v7 = (const _GUID *)(v6 + 24), *(_DWORD *)(v6 + 24) == 0)
      && *(_DWORD *)(v6 + 28) == 0
      && *(_DWORD *)(v6 + 32) == 0
      && *(_DWORD *)(v6 + 36) == 0 )
    {
      v7 = nullptr;
    }
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1802023FB,
      (const _GUID *)(v6 + 8),
      v7,
      (const struct _tlgWrapperByVal<8> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByRef<16> *)&v9);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((CmTraceProvider::ContainerStateTransition *)((char *)this + 288));
}

// ==================== 0x1800f94c0: CmTraceProvider::ContainerStateTransition::StopActivity(void) ====================
void __fastcall CmTraceProvider::ContainerStateTransition::StopActivity(
        CmTraceProvider::ContainerStateTransition *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  __int64 v6; // r9
  __int64 v7; // rdi
  __int64 v8; // rdx
  int v9; // [rsp+A0h] [rbp-80h] BYREF
  int v10; // [rsp+A4h] [rbp-7Ch] BYREF
  __int64 v11; // [rsp+A8h] [rbp-78h] BYREF
  __int64 v12; // [rsp+B0h] [rbp-70h] BYREF
  __int64 v13; // [rsp+B8h] [rbp-68h] BYREF
  __int64 v14; // [rsp+C0h] [rbp-60h] BYREF
  __int64 v15; // [rsp+C8h] [rbp-58h] BYREF
  __int64 v16; // [rsp+D0h] [rbp-50h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-48h] BYREF
  __int64 v18; // [rsp+E0h] [rbp-40h] BYREF
  __int64 v19; // [rsp+E8h] [rbp-38h] BYREF
  __int64 v20[6]; // [rsp+F0h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+10h] BYREF
  int v22; // [rsp+138h] [rbp+18h] BYREF
  __int64 v23; // [rsp+140h] [rbp+20h] BYREF
  int v24; // [rsp+148h] [rbp+28h] BYREF

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v7 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      v8 = *((_QWORD *)this + 34);
      v22 = *(_DWORD *)(v8 + 72);
      v23 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)v7,
        &unk_1802028D5,
        (const _GUID *)(v8 + 8),
        nullptr,
        (const struct _tlgWrapperByVal<8> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    wil::ActivityBase<CmTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, &SRWLock);
    **(_DWORD **)v2 = 2;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
    if ( *(_DWORD *)v6 > 5u
      && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
    {
      v11 = *((_QWORD *)v5 + 15);
      v12 = *((_QWORD *)v5 + 14);
      LODWORD(SRWLock) = v5[26];
      v13 = *((_QWORD *)v5 + 12);
      v14 = *((_QWORD *)v5 + 11);
      v22 = v5[20];
      v15 = *((_QWORD *)v5 + 9);
      LODWORD(v23) = v5[8];
      v16 = *((_QWORD *)v5 + 3);
      v24 = *v5;
      v17 = *((_QWORD *)v5 + 16);
      v9 = v5[16];
      v18 = *((_QWORD *)v5 + 7);
      v10 = v5[2];
      v19 = 0x1000000;
      v20[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        (const struct _tlgProvider_t *)v6,
        &unk_180201F9A,
        (const _GUID *)(*(_QWORD *)v2 + 8LL),
        (const _GUID *)v6,
        (const struct _tlgWrapperByVal<8> *)v20,
        (const struct _tlgWrapperByVal<8> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapSz<char> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<unsigned short> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v23,
        (const struct _tlgWrapSz<char> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v22,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapSz<unsigned short> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        (const struct _tlgWrapSz<char> *)&v12,
        (const struct _tlgWrapSz<unsigned short> *)&v11);
    }
  }
  if ( *((_DWORD *)this + 78) != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((CmTraceProvider::ContainerStateTransition *)((char *)this + 288));
}

