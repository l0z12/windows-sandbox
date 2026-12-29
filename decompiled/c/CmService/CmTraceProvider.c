// Binary: CmService.dll
// Group:  CmTraceProvider.c
// Functions: 43

// ==================== 0x18000bd8c: CmTraceProvider::Instance(void) ====================
static CmTraceProvider *__fastcall CmTraceProvider::Instance()
{
  WINBOOL v1; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = nullptr;
  v1 = 0;
  if ( InitOnceBeginInitialize(&`CmTraceProvider::Instance'::`2'::wrapper, 0, &v1, &v2) && v1 != 0 )
  {
    qword_1802235B0 = 0;
    dword_1802235BC = 0;
    v2 = &qword_1802235A8;
    qword_1802235A8 = &CmTraceProvider::`vftable';
    byte_1802235B8 = 0;
    qword_1802235C0 = (struct _tlgProvider_t *)&`CmTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_4c34c77a72682905c1788ad5900e8490>::<lambda_invoker_cdecl>);
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)&qword_1802235A8,
      qword_1802235C0,
      (void (*)(const _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, _EVENT_FILTER_DESCRIPTOR *, void *))CmTraceProvider::Callback);
    InitOnceComplete(&`CmTraceProvider::Instance'::`2'::wrapper, 0, &qword_1802235A8);
  }
  return (CmTraceProvider *)v2;
}

// ==================== 0x18003b310: CmTraceProvider::SetGlobalDebugFlags<ulong,ulong>(ulong &&,ulong &&) ====================
static void __fastcall CmTraceProvider::SetGlobalDebugFlags<unsigned long,unsigned long>(
        unsigned int *a1,
        unsigned int *a2)
{
  _DWORD *v4; // rcx
  int v5; // eax
  int v6; // [rsp+30h] [rbp-68h] BYREF
  int v7; // [rsp+34h] [rbp-64h] BYREF
  int *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  int *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v4 > 5u )
  {
    v5 = *a2;
    v13 = 0;
    v10 = 0;
    v6 = v5;
    v7 = *a1;
    v11 = &v6;
    v8 = &v7;
    v12 = 4;
    v9 = 4;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1801F7453, 0);
  }
}

// ==================== 0x18003fe20: CmTraceProvider::Callback(_GUID const *,ulong,uchar,unsigned __int64,unsigned __int64,_EVENT_FILTER_DESCRIPTOR *,void *) ====================
static void __fastcall CmTraceProvider::Callback(
        const _GUID *a1,
        int a2,
        __int64 a3,
        enum Container::Manager::Core::Details::ContainerIterationFlags a4)
{
  if ( a2 == 2 )
    Container::Manager::Core::Details::IterateContainers(
      (Container::Manager::Core::Details *)LogRundownEventsCallback,
      nullptr,
      (void *)3,
      a4);
}

// ==================== 0x18004b870: CmTraceProvider::CorruptResource<_GUID &,Container::Manager::Core::Details::ResourceType &>(_GUID &,Container::Manager::Core::Details::ResourceType &) ====================
static void __fastcall CmTraceProvider::CorruptResource<_GUID &,enum Container::Manager::Core::Details::ResourceType &>(
        __m128i *a1,
        ResourceType *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __m128i *v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+58h] [rbp-20h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *a1;
    v8 = *a2;
    v10 = &v11;
    v9 = 0x1000000;
    v11 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1801F857B,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x18004cb98: CmTraceProvider::ResourceExclusiveAccessGranted<_GUID &,ulong,ushort const *>(_GUID &,ulong &&,ushort const * &&) ====================
static void __fastcall CmTraceProvider::ResourceExclusiveAccessGranted<_GUID &,unsigned long,unsigned short const *>(
        _GUID *a1,
        unsigned int *a2,
        const unsigned __int16 **a3)
{
  _DWORD *v6; // rcx
  __int16 *v7; // r8
  __int64 v8; // rax
  int v9; // eax
  int v10; // [rsp+38h] [rbp-19h] BYREF
  _GUID *v11; // [rsp+68h] [rbp+17h]
  __int64 v12; // [rsp+70h] [rbp+1Fh]
  int *v13; // [rsp+78h] [rbp+27h]
  __int64 v14; // [rsp+80h] [rbp+2Fh]
  __int16 *v15; // [rsp+88h] [rbp+37h]
  int v16; // [rsp+90h] [rbp+3Fh]
  int v17; // [rsp+94h] [rbp+43h]

  v6 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v6 > 5u )
  {
    v7 = (__int16 *)*a3;
    v10 = *a2;
    if ( v7 != nullptr )
    {
      v8 = -1;
      do
        ++v8;
      while ( v7[v8] != 0 );
      v9 = 2 * v8 + 2;
    }
    else
    {
      v7 = &word_1801D23D8;
      v9 = 2;
    }
    v16 = v9;
    v15 = v7;
    v13 = &v10;
    v17 = 0;
    v14 = 4;
    v11 = a1;
    v12 = 16;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_1801F8AD9, 0);
  }
}

// ==================== 0x18004cc80: CmTraceProvider::ResourceExclusiveAccessQueued<_GUID &,ulong,ushort const *,ushort const *>(_GUID &,ulong &&,ushort const * &&,ushort const * &&) ====================
static void __fastcall CmTraceProvider::ResourceExclusiveAccessQueued<_GUID &,unsigned long,unsigned short const *,unsigned short const *>(
        _GUID *a1,
        unsigned int *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4)
{
  _DWORD *v8; // r10
  __int16 *v9; // r9
  int v10; // edx
  __int16 *v11; // r8
  __int64 v12; // rax
  __int64 v13; // rcx
  int v14; // ecx
  int v15; // [rsp+38h] [rbp-29h] BYREF
  _GUID *v16; // [rsp+68h] [rbp+7h]
  __int64 v17; // [rsp+70h] [rbp+Fh]
  int *v18; // [rsp+78h] [rbp+17h]
  __int64 v19; // [rsp+80h] [rbp+1Fh]
  __int16 *v20; // [rsp+88h] [rbp+27h]
  int v21; // [rsp+90h] [rbp+2Fh]
  int v22; // [rsp+94h] [rbp+33h]
  __int16 *v23; // [rsp+98h] [rbp+37h]
  int v24; // [rsp+A0h] [rbp+3Fh]
  int v25; // [rsp+A4h] [rbp+43h]

  v8 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v8 > 5u )
  {
    v9 = (__int16 *)*a4;
    v10 = 2;
    v11 = (__int16 *)*a3;
    v15 = *a2;
    v12 = -1;
    if ( v9 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( v9[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v9 = &word_1801D23D8;
      v14 = 2;
    }
    v23 = v9;
    v24 = v14;
    v25 = 0;
    if ( v11 != nullptr )
    {
      do
        ++v12;
      while ( v11[v12] != 0 );
      v10 = 2 * v12 + 2;
    }
    else
    {
      v11 = &word_1801D23D8;
    }
    v20 = v11;
    v18 = &v15;
    v21 = v10;
    v22 = 0;
    v19 = 4;
    v16 = a1;
    v17 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801F7B4E, 0);
  }
}

// ==================== 0x18004cdb0: CmTraceProvider::ResourceInformation<_GUID const &,Container::Manager::Core::Details::ResourceType const &,ushort const *,bool>(_GUID const &,Container::Manager::Core::Details::ResourceType const &,ushort const * &&,bool &&) ====================
static void __fastcall CmTraceProvider::ResourceInformation<_GUID const &,enum Container::Manager::Core::Details::ResourceType const &,unsigned short const *,bool>(
        __m128i *a1,
        const ResourceType *a2,
        const unsigned __int16 **a3,
        bool *a4)
{
  __int64 v8; // r10
  __m128i v9; // xmm0
  __int16 *v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  BOOL v13; // [rsp+38h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  __int64 v15; // [rsp+40h] [rbp-41h] BYREF
  __m128i v16; // [rsp+48h] [rbp-39h] BYREF
  __m128i *v17; // [rsp+78h] [rbp-9h]
  __int64 v18; // [rsp+80h] [rbp-1h]
  int *v19; // [rsp+88h] [rbp+7h]
  __int64 v20; // [rsp+90h] [rbp+Fh]
  __int16 *v21; // [rsp+98h] [rbp+17h]
  int v22; // [rsp+A0h] [rbp+1Fh]
  int v23; // [rsp+A4h] [rbp+23h]
  BOOL *v24; // [rsp+A8h] [rbp+27h]
  __int64 v25; // [rsp+B0h] [rbp+2Fh]
  __int64 *v26; // [rsp+B8h] [rbp+37h]
  __int64 v27; // [rsp+C0h] [rbp+3Fh]

  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v9 = *a1;
    v10 = (__int16 *)*a3;
    v13 = *a4;
    v14 = *a2;
    v26 = &v15;
    v24 = &v13;
    v15 = 0x1000000;
    v27 = 8;
    v25 = 4;
    v16 = v9;
    if ( v10 != nullptr )
    {
      v11 = -1;
      do
        ++v11;
      while ( v10[v11] != 0 );
      v12 = 2 * v11 + 2;
    }
    else
    {
      v10 = &word_1801D23D8;
      v12 = 2;
    }
    v22 = v12;
    v21 = v10;
    v19 = &v14;
    v23 = 0;
    v17 = &v16;
    v20 = 4;
    v18 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801F8478, 0);
  }
}

// ==================== 0x180064c6c: CmTraceProvider::ActivityDelayingCs<_GUID const &,_CMS_CLIENT_ID,_CMS_ACTIVITY_ID,ulong>(_GUID const &,_CMS_CLIENT_ID &&,_CMS_ACTIVITY_ID &&,ulong &&) ====================
static void __fastcall CmTraceProvider::ActivityDelayingCs<_GUID const &,enum _CMS_CLIENT_ID,enum _CMS_ACTIVITY_ID,unsigned long>(
        __m128i *a1,
        _CMS_CLIENT_ID *a2,
        _CMS_ACTIVITY_ID *a3,
        unsigned int *a4)
{
  __int64 v8; // rcx
  __m128i v9; // xmm0
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  int v12; // [rsp+40h] [rbp-51h] BYREF
  __int64 v13; // [rsp+48h] [rbp-49h] BYREF
  __m128i v14; // [rsp+50h] [rbp-41h] BYREF
  __m128i *v15; // [rsp+88h] [rbp-9h]
  __int64 v16; // [rsp+90h] [rbp-1h]
  int *v17; // [rsp+98h] [rbp+7h]
  __int64 v18; // [rsp+A0h] [rbp+Fh]
  int *v19; // [rsp+A8h] [rbp+17h]
  __int64 v20; // [rsp+B0h] [rbp+1Fh]
  int *v21; // [rsp+B8h] [rbp+27h]
  __int64 v22; // [rsp+C0h] [rbp+2Fh]
  __int64 *v23; // [rsp+C8h] [rbp+37h]
  __int64 v24; // [rsp+D0h] [rbp+3Fh]

  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v9 = *a1;
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v23 = &v13;
    v21 = &v10;
    v19 = &v11;
    v17 = &v12;
    v15 = &v14;
    v13 = 0x1000000;
    v14 = v9;
    v24 = 8;
    v22 = 4;
    v20 = 4;
    v18 = 4;
    v16 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801F9221, 0);
  }
}

// ==================== 0x180064da0: CmTraceProvider::ActivityForciblyRevoked<_GUID const &,_CMS_CLIENT_ID &,_CMS_ACTIVITY_ID &,ulong &>(_GUID const &,_CMS_CLIENT_ID &,_CMS_ACTIVITY_ID &,ulong &) ====================
static void __fastcall CmTraceProvider::ActivityForciblyRevoked<_GUID const &,enum _CMS_CLIENT_ID &,enum _CMS_ACTIVITY_ID &,unsigned long &>(
        __m128i *a1,
        _CMS_CLIENT_ID *a2,
        _CMS_ACTIVITY_ID *a3,
        unsigned int *a4)
{
  __int64 v8; // rcx
  __m128i v9; // xmm0
  int v10; // [rsp+38h] [rbp-59h] BYREF
  int v11; // [rsp+3Ch] [rbp-55h] BYREF
  int v12; // [rsp+40h] [rbp-51h] BYREF
  __int64 v13; // [rsp+48h] [rbp-49h] BYREF
  __m128i v14; // [rsp+50h] [rbp-41h] BYREF
  __m128i *v15; // [rsp+88h] [rbp-9h]
  __int64 v16; // [rsp+90h] [rbp-1h]
  int *v17; // [rsp+98h] [rbp+7h]
  __int64 v18; // [rsp+A0h] [rbp+Fh]
  int *v19; // [rsp+A8h] [rbp+17h]
  __int64 v20; // [rsp+B0h] [rbp+1Fh]
  int *v21; // [rsp+B8h] [rbp+27h]
  __int64 v22; // [rsp+C0h] [rbp+2Fh]
  __int64 *v23; // [rsp+C8h] [rbp+37h]
  __int64 v24; // [rsp+D0h] [rbp+3Fh]

  v8 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v9 = *a1;
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v23 = &v13;
    v21 = &v10;
    v19 = &v11;
    v17 = &v12;
    v15 = &v14;
    v13 = 0x1000000;
    v14 = v9;
    v24 = 8;
    v22 = 4;
    v20 = 4;
    v18 = 4;
    v16 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_1801F90D7, 0);
  }
}

// ==================== 0x180064ed4: CmTraceProvider::StopRequestSent<_GUID const &,_CMS_CLIENT_ID,_CMS_ACTIVITY_ID,ulong,_CMS_ACTIVITY_STOP_REQUESTED_REASON &>(_GUID const &,_CMS_CLIENT_ID &&,_CMS_ACTIVITY_ID &&,ulong &&,_CMS_ACTIVITY_STOP_REQUESTED_REASON &) ====================
static void __fastcall CmTraceProvider::StopRequestSent<_GUID const &,enum _CMS_CLIENT_ID,enum _CMS_ACTIVITY_ID,unsigned long,enum _CMS_ACTIVITY_STOP_REQUESTED_REASON &>(
        __m128i *a1,
        _CMS_CLIENT_ID *a2,
        _CMS_ACTIVITY_ID *a3,
        unsigned int *a4,
        enum _CMS_ACTIVITY_STOP_REQUESTED_REASON *a5)
{
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __m128i v12; // xmm0
  int v13; // r10d
  int v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+5Ch] [rbp-24h] BYREF
  __m128i *v18; // [rsp+60h] [rbp-20h] BYREF
  __m128i v19; // [rsp+68h] [rbp-18h] BYREF

  v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v12 = *a1;
    v13 = *a5;
    v15 = *a4;
    v16 = *a3;
    v17 = *a2;
    v18 = &v19;
    v14 = v13;
    v19 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1801F8D5E,
      v10,
      v11,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14);
  }
}

// ==================== 0x180064fb0: CmTraceProvider::TraceRundown_Activity<_GUID const &,_CMS_CLIENT_ID,_CMS_ACTIVITY_ID,ulong,ulong>(_GUID const &,_CMS_CLIENT_ID &&,_CMS_ACTIVITY_ID &&,ulong &&,ulong &&) ====================
static void __fastcall CmTraceProvider::TraceRundown_Activity<_GUID const &,enum _CMS_CLIENT_ID,enum _CMS_ACTIVITY_ID,unsigned long,unsigned long>(
        __m128i *a1,
        _CMS_CLIENT_ID *a2,
        _CMS_ACTIVITY_ID *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __m128i v12; // xmm0
  int v13; // r10d
  int v14; // [rsp+50h] [rbp-30h] BYREF
  int v15; // [rsp+54h] [rbp-2Ch] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+5Ch] [rbp-24h] BYREF
  __m128i *v18; // [rsp+60h] [rbp-20h] BYREF
  __m128i v19; // [rsp+68h] [rbp-18h] BYREF

  v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v12 = *a1;
    v13 = *a5;
    v15 = *a4;
    v16 = *a3;
    v17 = *a2;
    v18 = &v19;
    v14 = v13;
    v19 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1801F913D,
      v10,
      v11,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14);
  }
}

// ==================== 0x1800746bc: CmTraceProvider::HeartbeatMonitor_ContainerUnresponsive<_GUID const &,bool>(_GUID const &,bool &&) ====================
static void __fastcall CmTraceProvider::HeartbeatMonitor_ContainerUnresponsive<_GUID const &,bool>(
        __m128i *a1,
        bool *a2)
{
  __int64 v4; // rcx
  __m128i v5; // xmm0
  char v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  __m128i v8; // [rsp+40h] [rbp-19h] BYREF
  __m128i *v9; // [rsp+70h] [rbp+17h]
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  char *v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  __int64 *v13; // [rsp+90h] [rbp+37h]
  __int64 v14; // [rsp+98h] [rbp+3Fh]

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v5 = *a1;
    v6 = *a2;
    v7 = 0x1000000;
    v13 = &v7;
    v14 = 8;
    v11 = &v6;
    v9 = &v8;
    v8 = v5;
    v12 = 1;
    v10 = 16;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1801F9652, 0);
  }
}

// ==================== 0x180075650: CmTraceProvider::VsmbSavedStateInvalid<long &>(long &) ====================
static void __fastcall CmTraceProvider::VsmbSavedStateInvalid<long &>(int *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r9
  int v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v4 = *a1;
    v5 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_1801F9871,
      nullptr,
      v3,
      (const struct _tlgWrapperByVal<4> *)&v4,
      (const struct _tlgWrapperByVal<8> *)&v5);
  }
}

// ==================== 0x180078d20: CmTraceProvider::MemoryCompressionDisabled<long &>(long &) ====================
static void __fastcall CmTraceProvider::MemoryCompressionDisabled<long &>(int *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r9
  int v4; // [rsp+48h] [rbp+10h] BYREF
  __int64 v5; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v4 = *a1;
    v5 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_1801FA14C,
      nullptr,
      v3,
      (const struct _tlgWrapperByVal<4> *)&v4,
      (const struct _tlgWrapperByVal<8> *)&v5);
  }
}

// ==================== 0x180078d94: CmTraceProvider::MemoryManager_ContainerHasNoCompressionStore<_GUID const &>(_GUID const &) ====================
static void __fastcall CmTraceProvider::MemoryManager_ContainerHasNoCompressionStore<_GUID const &>(__m128i *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __m128i v5; // xmm0
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __m128i *v7; // [rsp+38h] [rbp-30h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v5 = *a1;
    v6 = 0x1000000;
    v7 = &v8;
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_1801FA755,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v6);
  }
}

// ==================== 0x180078e30: CmTraceProvider::MemoryManager_ContainerTooLargeForOutSwap<_GUID const &,unsigned __int64 &>(_GUID const &,unsigned __int64 &) ====================
static void __fastcall CmTraceProvider::MemoryManager_ContainerTooLargeForOutSwap<_GUID const &,unsigned __int64 &>(
        __m128i *a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rcx
  __m128i v5; // xmm0
  __int64 v6; // [rsp+30h] [rbp-29h] BYREF
  __int64 v7; // [rsp+38h] [rbp-21h] BYREF
  __m128i v8; // [rsp+40h] [rbp-19h] BYREF
  __m128i *v9; // [rsp+70h] [rbp+17h]
  __int64 v10; // [rsp+78h] [rbp+1Fh]
  __int64 *v11; // [rsp+80h] [rbp+27h]
  __int64 v12; // [rsp+88h] [rbp+2Fh]
  __int64 *v13; // [rsp+90h] [rbp+37h]
  __int64 v14; // [rsp+98h] [rbp+3Fh]

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v5 = *a1;
    v7 = *a2;
    v6 = 0x1000000;
    v13 = &v6;
    v14 = 8;
    v11 = &v7;
    v9 = &v8;
    v8 = v5;
    v12 = 8;
    v10 = 16;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1801F9C66, 0);
  }
}

// ==================== 0x1800806ec: CmTraceProvider::CorruptStorage<_GUID &,long &>(_GUID &,long &) ====================
static void __fastcall CmTraceProvider::CorruptStorage<_GUID &,long &>(__m128i *a1, int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __m128i *v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+58h] [rbp-20h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *a1;
    v8 = *a2;
    v10 = &v11;
    v9 = 0x1000000;
    v11 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1801FB023,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x18009cc4c: CmTraceProvider::ContainerBlockingCsEntry<_GUID const &,_CMS_CONTAINER_STATE,_CMS_CONTAINER_DEBUG_FLAGS &,bool,bool>(_GUID const &,_CMS_CONTAINER_STATE &&,_CMS_CONTAINER_DEBUG_FLAGS &,bool &&,bool &&) ====================
static void __fastcall CmTraceProvider::ContainerBlockingCsEntry<_GUID const &,enum _CMS_CONTAINER_STATE,enum _CMS_CONTAINER_DEBUG_FLAGS &,bool,bool>(
        __m128i *a1,
        _CMS_CONTAINER_STATE *a2,
        enum _CMS_CONTAINER_DEBUG_FLAGS *a3,
        bool *a4,
        bool *a5)
{
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __m128i v12; // xmm0
  BOOL v13; // r10d
  BOOL v14; // [rsp+50h] [rbp-30h] BYREF
  BOOL v15; // [rsp+54h] [rbp-2Ch] BYREF
  int v16; // [rsp+58h] [rbp-28h] BYREF
  int v17; // [rsp+5Ch] [rbp-24h] BYREF
  __m128i *v18; // [rsp+60h] [rbp-20h] BYREF
  __m128i v19; // [rsp+68h] [rbp-18h] BYREF

  v9 = *((const struct _tlgProvider_t **)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v12 = *a1;
    v13 = *a5;
    v15 = *a4;
    v16 = *a3;
    v17 = *a2;
    v18 = &v19;
    v14 = v13;
    v19 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      &unk_1801FB7C6,
      v10,
      v11,
      (const struct _tlgWrapperByRef<16> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14);
  }
}

// ==================== 0x18009cd28: CmTraceProvider::ContainerIgnoresCs<_GUID &>(_GUID &) ====================
static void __fastcall CmTraceProvider::ContainerIgnoresCs<_GUID &>(__m128i *a1)
{
  _DWORD *v2; // rcx
  __m128i v3; // xmm0
  __m128i v4; // [rsp+30h] [rbp-58h] BYREF
  __m128i *v5; // [rsp+60h] [rbp-28h]
  int v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+6Ch] [rbp-1Ch]

  v2 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v2 > 5u )
  {
    v3 = *a1;
    v7 = 0;
    v5 = &v4;
    v6 = 16;
    v4 = v3;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1801FF4DD, 0);
  }
}

// ==================== 0x18009cdb4: CmTraceProvider::ContainerSleepStudyBlockerStateChange<_GUID &,bool &>(_GUID &,bool &) ====================
static void __fastcall CmTraceProvider::ContainerSleepStudyBlockerStateChange<_GUID &,bool &>(__m128i *a1, bool *a2)
{
  _DWORD *v4; // rcx
  BOOL v5; // eax
  __m128i v6; // xmm0
  BOOL v7; // [rsp+30h] [rbp-78h] BYREF
  __m128i v8; // [rsp+38h] [rbp-70h] BYREF
  __m128i *v9; // [rsp+70h] [rbp-38h]
  int v10; // [rsp+78h] [rbp-30h]
  int v11; // [rsp+7Ch] [rbp-2Ch]
  BOOL *v12; // [rsp+80h] [rbp-28h]
  int v13; // [rsp+88h] [rbp-20h]
  int v14; // [rsp+8Ch] [rbp-1Ch]

  v4 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v4 > 5u )
  {
    v5 = *a2;
    v6 = *a1;
    v14 = 0;
    v11 = 0;
    v7 = v5;
    v12 = &v7;
    v9 = &v8;
    v13 = 4;
    v8 = v6;
    v10 = 16;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_1801FE8A2, 0);
  }
}

// ==================== 0x18009ce78: CmTraceProvider::ContainerStateChanged<_GUID &,unsigned __int64 &,ulong,ulong,unsigned __int64 &,ulong,ulong>(_GUID &,unsigned __int64 &,ulong &&,ulong &&,unsigned __int64 &,ulong &&,ulong &&) ====================
static void __fastcall CmTraceProvider::ContainerStateChanged<_GUID &,unsigned __int64 &,unsigned long,unsigned long,unsigned __int64 &,unsigned long,unsigned long>(
        _GUID *a1,
        unsigned __int64 *a2,
        unsigned int *a3,
        unsigned int *a4,
        unsigned __int64 *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  __int64 v11; // r10
  __int128 v12; // xmm0
  __int64 v13; // rcx
  int v14; // [rsp+38h] [rbp-D0h] BYREF
  int v15; // [rsp+3Ch] [rbp-CCh] BYREF
  int v16; // [rsp+40h] [rbp-C8h] BYREF
  int v17; // [rsp+44h] [rbp-C4h] BYREF
  __int64 v18; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h] BYREF
  _QWORD v20[24]; // [rsp+58h] [rbp-B0h] BYREF

  v11 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    v12 = (__int128)*a1;
    v18 = 0x1000000;
    v20[23] = 8;
    v14 = *a7;
    *(__int128 *)&v20[1] = v12;
    v20[21] = 4;
    v15 = *a6;
    v20[19] = 4;
    v20[17] = 8;
    v13 = *a5;
    v16 = *a4;
    v17 = *a3;
    v20[0] = *a2;
    v20[22] = &v18;
    v20[20] = &v14;
    v20[18] = &v15;
    v20[16] = &v19;
    v20[14] = &v16;
    v20[12] = &v17;
    v20[10] = v20;
    v20[8] = &v20[1];
    v19 = v13;
    v20[15] = 4;
    v20[13] = 4;
    v20[11] = 8;
    v20[9] = 16;
    tlgWriteTransfer_EventWriteTransfer(v11, &unk_1801FDA60, 0);
  }
}

// ==================== 0x18009d010: CmTraceProvider::ContainerSupportProcessUnexpectedExit<_GUID &,ulong,ulong &>(_GUID &,ulong &&,ulong &) ====================
static void __fastcall CmTraceProvider::ContainerSupportProcessUnexpectedExit<_GUID &,unsigned long,unsigned long &>(
        __m128i *a1,
        unsigned int *a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  __m128i v7; // xmm0
  int v8; // [rsp+38h] [rbp-39h] BYREF
  int v9; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v10; // [rsp+40h] [rbp-31h] BYREF
  __m128i v11; // [rsp+48h] [rbp-29h] BYREF
  __m128i *v12; // [rsp+78h] [rbp+7h]
  __int64 v13; // [rsp+80h] [rbp+Fh]
  int *v14; // [rsp+88h] [rbp+17h]
  __int64 v15; // [rsp+90h] [rbp+1Fh]
  int *v16; // [rsp+98h] [rbp+27h]
  __int64 v17; // [rsp+A0h] [rbp+2Fh]
  __int64 *v18; // [rsp+A8h] [rbp+37h]
  __int64 v19; // [rsp+B0h] [rbp+3Fh]

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *a1;
    v8 = *a3;
    v9 = *a2;
    v18 = &v10;
    v16 = &v8;
    v14 = &v9;
    v12 = &v11;
    v10 = 0x1000000;
    v11 = v7;
    v19 = 8;
    v17 = 4;
    v15 = 4;
    v13 = 16;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_1801FDF18, 0);
  }
}

// ==================== 0x18009d120: CmTraceProvider::IgnoreContainerForCurrentCsSession<_GUID const &>(_GUID const &) ====================
static void __fastcall CmTraceProvider::IgnoreContainerForCurrentCsSession<_GUID const &>(__m128i *a1)
{
  _DWORD *v2; // rcx
  __m128i v3; // xmm0
  __m128i v4; // [rsp+30h] [rbp-58h] BYREF
  __m128i *v5; // [rsp+60h] [rbp-28h]
  int v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+6Ch] [rbp-1Ch]

  v2 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v2 > 5u )
  {
    v3 = *a1;
    v7 = 0;
    v5 = &v4;
    v6 = 16;
    v4 = v3;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1801FDA21, 0);
  }
}

// ==================== 0x18009d1ac: CmTraceProvider::SetContainerManualStateFlags<_GUID const &,_CMS_CONTAINER_MANUAL_STATE_FLAGS &,ulong>(_GUID const &,_CMS_CONTAINER_MANUAL_STATE_FLAGS &,ulong &&) ====================
static void __fastcall CmTraceProvider::SetContainerManualStateFlags<_GUID const &,enum _CMS_CONTAINER_MANUAL_STATE_FLAGS &,unsigned long>(
        __m128i *a1,
        enum _CMS_CONTAINER_MANUAL_STATE_FLAGS *a2,
        unsigned int *a3)
{
  _DWORD *v6; // rcx
  __m128i v7; // xmm0
  int v8; // [rsp+38h] [rbp-29h] BYREF
  int v9; // [rsp+3Ch] [rbp-25h] BYREF
  __m128i v10; // [rsp+40h] [rbp-21h] BYREF
  __m128i *v11; // [rsp+78h] [rbp+17h]
  __int64 v12; // [rsp+80h] [rbp+1Fh]
  int *v13; // [rsp+88h] [rbp+27h]
  __int64 v14; // [rsp+90h] [rbp+2Fh]
  int *v15; // [rsp+98h] [rbp+37h]
  __int64 v16; // [rsp+A0h] [rbp+3Fh]

  v6 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v6 > 5u )
  {
    v7 = *a1;
    v8 = *a3;
    v9 = *a2;
    v15 = &v8;
    v13 = &v9;
    v11 = &v10;
    v10 = v7;
    v16 = 4;
    v14 = 4;
    v12 = 16;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_1801FEE15, 0);
  }
}

// ==================== 0x18009d280: CmTraceProvider::TraceRundown_Container<_GUID const &,ushort const *,Container::Manager::Hcs::ComputeSystemType const &,ulong,ulong>(_GUID const &,ushort const * &&,Container::Manager::Hcs::ComputeSystemType const &,ulong &&,ulong &&) ====================
static void __fastcall CmTraceProvider::TraceRundown_Container<_GUID const &,unsigned short const *,enum Container::Manager::Hcs::ComputeSystemType const &,unsigned long,unsigned long>(
        __m128i *a1,
        const unsigned __int16 **a2,
        const enum Container::Manager::Hcs::ComputeSystemType *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  _DWORD *v9; // r11
  __m128i v10; // xmm0
  __int16 *v11; // rcx
  int v12; // r10d
  __int64 v13; // rax
  int v14; // eax
  int v15; // [rsp+38h] [rbp-51h] BYREF
  int v16; // [rsp+3Ch] [rbp-4Dh] BYREF
  int v17; // [rsp+40h] [rbp-49h] BYREF
  __m128i v18; // [rsp+48h] [rbp-41h] BYREF
  __m128i *v19; // [rsp+78h] [rbp-11h]
  __int64 v20; // [rsp+80h] [rbp-9h]
  __int16 *v21; // [rsp+88h] [rbp-1h]
  int v22; // [rsp+90h] [rbp+7h]
  int v23; // [rsp+94h] [rbp+Bh]
  int *v24; // [rsp+98h] [rbp+Fh]
  __int64 v25; // [rsp+A0h] [rbp+17h]
  int *v26; // [rsp+A8h] [rbp+1Fh]
  __int64 v27; // [rsp+B0h] [rbp+27h]
  int *v28; // [rsp+B8h] [rbp+2Fh]
  __int64 v29; // [rsp+C0h] [rbp+37h]

  v9 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v9 > 5u )
  {
    v10 = *a1;
    v11 = (__int16 *)*a2;
    v29 = 4;
    v12 = *a5;
    v16 = *a4;
    v17 = *a3;
    v28 = &v15;
    v26 = &v16;
    v24 = &v17;
    v15 = v12;
    v27 = 4;
    v25 = 4;
    v18 = v10;
    if ( v11 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( v11[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      v11 = &word_1801D23D8;
      v14 = 2;
    }
    v22 = v14;
    v21 = v11;
    v19 = &v18;
    v23 = 0;
    v20 = 16;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_1801FE2D3, 0);
  }
}

// ==================== 0x1800a4e08: CmTraceProvider::EdgeIsMissing(void) ====================
static void __fastcall CmTraceProvider::EdgeIsMissing()
{
  __int64 v0; // rcx
  _QWORD v1[6]; // [rsp+30h] [rbp-48h] BYREF
  int v2; // [rsp+60h] [rbp-18h]
  int v3; // [rsp+64h] [rbp-14h]

  v0 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u
    && (*(_QWORD *)(v0 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v0 + 24) & 0x400000000000LL) == *(_QWORD *)(v0 + 24) )
  {
    v3 = 0;
    v1[5] = v1;
    v1[0] = 0x1000000;
    v2 = 8;
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_1801FDB05, 0);
  }
}

// ==================== 0x1800c18c0: CmTraceProvider::CorruptLayer<_GUID &,long &>(_GUID &,long &) ====================
static void __fastcall CmTraceProvider::CorruptLayer<_GUID &,long &>(__m128i *a1, int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __m128i *v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+58h] [rbp-20h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *a1;
    v8 = *a2;
    v10 = &v11;
    v9 = 0x1000000;
    v11 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1801FFDC6,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x1800ce124: CmTraceProvider::DeploymentProfileZygoteQuotaExceeded<_GUID &>(_GUID &) ====================
static void __fastcall CmTraceProvider::DeploymentProfileZygoteQuotaExceeded<_GUID &>(__m128i *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __m128i v5; // xmm0
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __m128i *v7; // [rsp+38h] [rbp-30h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v5 = *a1;
    v6 = 0x1000000;
    v7 = &v8;
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_1801FFE03,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v6);
  }
}

// ==================== 0x1800d43f8: CmTraceProvider::ExcessiveCsEntryTime(void) ====================
static void __fastcall CmTraceProvider::ExcessiveCsEntryTime()
{
  __int64 v0; // rcx
  _QWORD v1[6]; // [rsp+30h] [rbp-48h] BYREF
  int v2; // [rsp+60h] [rbp-18h]
  int v3; // [rsp+64h] [rbp-14h]

  v0 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u
    && (*(_QWORD *)(v0 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v0 + 24) & 0x400000000000LL) == *(_QWORD *)(v0 + 24) )
  {
    v3 = 0;
    v1[5] = v1;
    v1[0] = 0x1000000;
    v2 = 8;
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_1801FFE52, 0);
  }
}

// ==================== 0x1800d5a18: CmTraceProvider::ComputeSystemCrashDumpCollectionCompleted<_GUID,long &>(_GUID &&,long &) ====================
static void __fastcall CmTraceProvider::ComputeSystemCrashDumpCollectionCompleted<_GUID,long &>(__m128i *a1, int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __m128i *v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+58h] [rbp-20h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *a1;
    v8 = *a2;
    v10 = &v11;
    v9 = 0x1000000;
    v11 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180200663,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x1800d5ad0: CmTraceProvider::ComputeSystemCrashDumpCollectionTimeout<_GUID &>(_GUID &) ====================
static void __fastcall CmTraceProvider::ComputeSystemCrashDumpCollectionTimeout<_GUID &>(__m128i *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __m128i v5; // xmm0
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __m128i *v7; // [rsp+38h] [rbp-30h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v5 = *a1;
    v6 = 0x1000000;
    v7 = &v8;
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_18020060B,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v6);
  }
}

// ==================== 0x1800d5b6c: CmTraceProvider::ComputeSystemCrashDumpUpload<_GUID,long &,bool &>(_GUID &&,long &,bool &) ====================
static void __fastcall CmTraceProvider::ComputeSystemCrashDumpUpload<_GUID,long &,bool &>(
        __m128i *a1,
        int *a2,
        bool *a3)
{
  __int64 v6; // rcx
  __m128i v7; // xmm0
  BOOL v8; // [rsp+38h] [rbp-39h] BYREF
  int v9; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v10; // [rsp+40h] [rbp-31h] BYREF
  __m128i v11; // [rsp+48h] [rbp-29h] BYREF
  __m128i *v12; // [rsp+78h] [rbp+7h]
  __int64 v13; // [rsp+80h] [rbp+Fh]
  int *v14; // [rsp+88h] [rbp+17h]
  __int64 v15; // [rsp+90h] [rbp+1Fh]
  BOOL *v16; // [rsp+98h] [rbp+27h]
  __int64 v17; // [rsp+A0h] [rbp+2Fh]
  __int64 *v18; // [rsp+A8h] [rbp+37h]
  __int64 v19; // [rsp+B0h] [rbp+3Fh]

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *a1;
    v8 = *a3;
    v9 = *a2;
    v18 = &v10;
    v16 = &v8;
    v14 = &v9;
    v12 = &v11;
    v10 = 0x1000000;
    v11 = v7;
    v19 = 8;
    v17 = 4;
    v15 = 4;
    v13 = 16;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_18020070A, 0);
  }
}

// ==================== 0x1800d5c7c: CmTraceProvider::ComputeSystemCrashDumpUploadDisabled<_GUID>(_GUID &&) ====================
static void __fastcall CmTraceProvider::ComputeSystemCrashDumpUploadDisabled<_GUID>(__m128i *a1)
{
  _DWORD *v2; // rcx
  __m128i v3; // xmm0
  __m128i v4; // [rsp+30h] [rbp-58h] BYREF
  __m128i *v5; // [rsp+60h] [rbp-28h]
  int v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+6Ch] [rbp-1Ch]

  v2 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v2 > 5u )
  {
    v3 = *a1;
    v7 = 0;
    v5 = &v4;
    v6 = 16;
    v4 = v3;
    tlgWriteTransfer_EventWriteTransfer(v2, &unk_1802006C5, 0);
  }
}

// ==================== 0x1800df888: CmTraceProvider::CorruptSnapshot<_GUID &,long &>(_GUID &,long &) ====================
static void __fastcall CmTraceProvider::CorruptSnapshot<_GUID &,long &>(__m128i *a1, int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __m128i *v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+58h] [rbp-20h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *a1;
    v8 = *a2;
    v10 = &v11;
    v9 = 0x1000000;
    v11 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180200985,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x1800e59fc: CmTraceProvider::EdgeWebViewIsMissing(void) ====================
static void __fastcall CmTraceProvider::EdgeWebViewIsMissing()
{
  __int64 v0; // rcx
  _QWORD v1[6]; // [rsp+30h] [rbp-48h] BYREF
  int v2; // [rsp+60h] [rbp-18h]
  int v3; // [rsp+64h] [rbp-14h]

  v0 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u
    && (*(_QWORD *)(v0 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v0 + 24) & 0x400000000000LL) == *(_QWORD *)(v0 + 24) )
  {
    v3 = 0;
    v1[5] = v1;
    v1[0] = 0x1000000;
    v2 = 8;
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_180201585, 0);
  }
}

// ==================== 0x1800e9480: CmTraceProvider::ZygoteExit<long &,Container::Manager::Core::Details::ResourceType,_GUID const &>(long &,Container::Manager::Core::Details::ResourceType &&,_GUID const &) ====================
static void __fastcall CmTraceProvider::ZygoteExit<long &,enum Container::Manager::Core::Details::ResourceType,_GUID const &>(
        int *a1,
        ResourceType *a2,
        __m128i *a3)
{
  __int64 v6; // rcx
  __m128i v7; // xmm0
  int v8; // [rsp+38h] [rbp-39h] BYREF
  int v9; // [rsp+3Ch] [rbp-35h] BYREF
  __int64 v10; // [rsp+40h] [rbp-31h] BYREF
  __m128i v11; // [rsp+48h] [rbp-29h] BYREF
  int *v12; // [rsp+78h] [rbp+7h]
  __int64 v13; // [rsp+80h] [rbp+Fh]
  int *v14; // [rsp+88h] [rbp+17h]
  __int64 v15; // [rsp+90h] [rbp+1Fh]
  __m128i *v16; // [rsp+98h] [rbp+27h]
  __int64 v17; // [rsp+A0h] [rbp+2Fh]
  __int64 *v18; // [rsp+A8h] [rbp+37h]
  __int64 v19; // [rsp+B0h] [rbp+3Fh]

  v6 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v6 > 5u
    && (*(_QWORD *)(v6 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v6 + 24) & 0x400000000000LL) == *(_QWORD *)(v6 + 24) )
  {
    v7 = *a3;
    v8 = *a2;
    v9 = *a1;
    v18 = &v10;
    v16 = &v11;
    v14 = &v8;
    v12 = &v9;
    v10 = 0x1000000;
    v11 = v7;
    v19 = 8;
    v17 = 16;
    v15 = 4;
    v13 = 4;
    tlgWriteTransfer_EventWriteTransfer(v6, &unk_180201BE1, 0);
  }
}

// ==================== 0x1800ec3c0: CmTraceProvider::CorruptBaseImage<_GUID &,long &>(_GUID &,long &) ====================
static void __fastcall CmTraceProvider::CorruptBaseImage<_GUID &,long &>(__m128i *a1, int *a2)
{
  __int64 v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  int v8; // [rsp+40h] [rbp-38h] BYREF
  __int64 v9; // [rsp+48h] [rbp-30h] BYREF
  __m128i *v10; // [rsp+50h] [rbp-28h] BYREF
  __m128i v11; // [rsp+58h] [rbp-20h] BYREF

  v4 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v7 = *a1;
    v8 = *a2;
    v10 = &v11;
    v9 = 0x1000000;
    v11 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180201C29,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<8> *)&v9);
  }
}

// ==================== 0x1800eee88: CmTraceProvider::InvalidBindingStore(void) ====================
static void __fastcall CmTraceProvider::InvalidBindingStore()
{
  __int64 v0; // rcx
  _QWORD v1[6]; // [rsp+30h] [rbp-48h] BYREF
  int v2; // [rsp+60h] [rbp-18h]
  int v3; // [rsp+64h] [rbp-14h]

  v0 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v0 > 5u
    && (*(_QWORD *)(v0 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v0 + 24) & 0x400000000000LL) == *(_QWORD *)(v0 + 24) )
  {
    v3 = 0;
    v1[5] = v1;
    v1[0] = 0x1000000;
    v2 = 8;
    tlgWriteTransfer_EventWriteTransfer(v0, &unk_180201C6E, 0);
  }
}

// ==================== 0x1800f4ee8: CmTraceProvider::ComputeSystemCrashed<_GUID &>(_GUID &) ====================
static void __fastcall CmTraceProvider::ComputeSystemCrashed<_GUID &>(__m128i *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __m128i v5; // xmm0
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __m128i *v7; // [rsp+38h] [rbp-30h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v5 = *a1;
    v6 = 0x1000000;
    v7 = &v8;
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_1802024F0,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v6);
  }
}

// ==================== 0x18018958c: CmTraceProvider::HnsNotification<ulong &,ushort const * &>(ulong &,ushort const * &) ====================
static void __fastcall CmTraceProvider::HnsNotification<unsigned long &,unsigned short const * &>(
        unsigned int *a1,
        unsigned __int16 **a2)
{
  _DWORD *v4; // rcx
  unsigned __int16 *v5; // rdx
  __int64 v6; // rax
  int v7; // eax
  int v8; // [rsp+30h] [rbp-68h] BYREF
  int *v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+68h] [rbp-30h]
  unsigned __int16 *v11; // [rsp+70h] [rbp-28h]
  int v12; // [rsp+78h] [rbp-20h]
  int v13; // [rsp+7Ch] [rbp-1Ch]

  v4 = *((_DWORD **)CmTraceProvider::Instance() + 1);
  if ( *v4 > 5u )
  {
    v5 = *a2;
    v8 = *a1;
    if ( v5 != nullptr )
    {
      v6 = -1;
      do
        ++v6;
      while ( v5[v6] != 0 );
      v7 = 2 * v6 + 2;
    }
    else
    {
      v5 = word_1801D23D8;
      v7 = 2;
    }
    v12 = v7;
    v11 = v5;
    v9 = &v8;
    v10 = 4;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_18020292E, 0);
  }
}

// ==================== 0x18019269c: CmTraceProvider::HotPatchUpdate<long,ulong &,_GUID const &,ulong const &,ulong const &,ushort * const &>(long &&,ulong &,_GUID const &,ulong const &,ulong const &,ushort * const &) ====================
static void __fastcall CmTraceProvider::HotPatchUpdate<long,unsigned long &,_GUID const &,unsigned long const &,unsigned long const &,unsigned short * const &>(
        int *a1,
        unsigned int *a2,
        __m128i *a3,
        const unsigned int *a4,
        const unsigned int *a5,
        unsigned __int16 *const *a6)
{
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __int64 v12; // r10
  __m128i v13; // xmm0
  int v14; // ecx
  int v15; // [rsp+68h] [rbp+7h] BYREF
  int v16; // [rsp+6Ch] [rbp+Bh] BYREF
  int v17; // [rsp+70h] [rbp+Fh] BYREF
  int v18; // [rsp+74h] [rbp+13h] BYREF
  __int64 v19; // [rsp+78h] [rbp+17h] BYREF
  __int64 v20; // [rsp+80h] [rbp+1Fh] BYREF
  __m128i *v21; // [rsp+88h] [rbp+27h] BYREF
  __m128i v22; // [rsp+90h] [rbp+2Fh] BYREF

  v12 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v12 > 5u
    && (*(_QWORD *)(v12 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v12 + 24) & 0x400000000000LL) == *(_QWORD *)(v12 + 24) )
  {
    v13 = *a3;
    v19 = 0x1000000;
    v20 = (__int64)*a6;
    v22 = v13;
    v14 = *a5;
    v16 = *a4;
    v21 = &v22;
    v17 = *a2;
    v18 = *a1;
    v15 = v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v12,
      &unk_180202971,
      v10,
      v11,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByRef<16> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapSz<unsigned short> *)&v20,
      (const struct _tlgWrapperByVal<8> *)&v19);
  }
}

// ==================== 0x1801927c8: CmTraceProvider::HotPatchUpdate<long,ulong &,_GUID const &,int,int,ushort const (&)[1]>(long &&,ulong &,_GUID const &,int &&,int &&,ushort const (&)[1]) ====================
static void __fastcall CmTraceProvider::HotPatchUpdate<long,unsigned long &,_GUID const &,int,int,unsigned short const (&)[1]>(
        int *a1,
        unsigned int *a2,
        __m128i *a3,
        int *a4,
        int *a5)
{
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  __int64 v11; // r10
  __m128i v12; // xmm0
  int v13; // ecx
  int v14; // [rsp+68h] [rbp+7h] BYREF
  int v15; // [rsp+6Ch] [rbp+Bh] BYREF
  int v16; // [rsp+70h] [rbp+Fh] BYREF
  int v17; // [rsp+74h] [rbp+13h] BYREF
  __int64 v18; // [rsp+78h] [rbp+17h] BYREF
  unsigned __int16 *v19; // [rsp+80h] [rbp+1Fh] BYREF
  __m128i *v20; // [rsp+88h] [rbp+27h] BYREF
  __m128i v21; // [rsp+90h] [rbp+2Fh] BYREF

  v11 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v11 > 5u
    && (*(_QWORD *)(v11 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v11 + 24) & 0x400000000000LL) == *(_QWORD *)(v11 + 24) )
  {
    v12 = *a3;
    v18 = 0x1000000;
    v19 = word_1801D23D8;
    v21 = v12;
    v13 = *a5;
    v15 = *a4;
    v20 = &v21;
    v16 = *a2;
    v17 = *a1;
    v14 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v11,
      &unk_180202971,
      v9,
      v10,
      (const struct _tlgWrapperByVal<4> *)&v17,
      (const struct _tlgWrapperByVal<4> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v20,
      (const struct _tlgWrapperByVal<4> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapSz<unsigned short> *)&v19,
      (const struct _tlgWrapperByVal<8> *)&v18);
  }
}

// ==================== 0x1801928f4: CmTraceProvider::HotPatchUpdateFailureInformationInvalid<_GUID const &>(_GUID const &) ====================
static void __fastcall CmTraceProvider::HotPatchUpdateFailureInformationInvalid<_GUID const &>(__m128i *a1)
{
  __int64 v2; // rcx
  const _GUID *v3; // r8
  const _GUID *v4; // r9
  __m128i v5; // xmm0
  __int64 v6; // [rsp+30h] [rbp-38h] BYREF
  __m128i *v7; // [rsp+38h] [rbp-30h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF

  v2 = *((_QWORD *)CmTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v2 > 5u
    && (*(_QWORD *)(v2 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v2 + 24) & 0x400000000000LL) == *(_QWORD *)(v2 + 24) )
  {
    v5 = *a1;
    v6 = 0x1000000;
    v7 = &v8;
    v8 = v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v2,
      &unk_1802029FB,
      v3,
      v4,
      (const struct _tlgWrapperByRef<16> *)&v7,
      (const struct _tlgWrapperByVal<8> *)&v6);
  }
}

