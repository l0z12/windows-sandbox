// Binary: WindowsSandboxClient.exe
// Group:  DisposableVmProvider.c
// Functions: 31

// ==================== 0x140007960: `DisposableVmProvider::Instance(void)'::`2'::<lambda_1>::<lambda_invoker_cdecl>(void) ====================
void __fastcall `DisposableVmProvider::Instance'::`2'::<lambda_1>::<lambda_invoker_cdecl>()
{
  WINBOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = 0;
  if ( InitOnceBeginInitialize(&`DisposableVmProvider::Instance'::`2'::wrapper, 1u, &v0, &v1) && v0 == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}

// ==================== 0x140013284: DisposableVmProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall DisposableVmProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`DisposableVmProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_14003E780 = 0;
    dword_14003E78C = 0;
    v4 = &qword_14003E778;
    qword_14003E778 = (__int64)&DisposableVmProvider::`vftable';
    v1 = &`DisposableVmProvider::Instance'::`2'::wrapper;
    byte_14003E788 = 0;
    qword_14003E790 = (__int64)&`DisposableVmProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(`DisposableVmProvider::Instance'::`2'::<lambda_1>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<DisposableVmProvider>::Completer::~Completer((wil::details::static_lazy<DisposableVmProvider>::Completer *)&v1);
  }
  return (const struct _tlgProvider_t *)v4[1];
}

// ==================== 0x1400235d8: DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,bool>(_GUID &,_GUID &,bool &&) ====================
static void __fastcall DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,bool>(
        __m128i *a1,
        __m128i *a2,
        bool *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __m128i v9; // xmm0
  _BYTE v10[8]; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v11; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+58h] [rbp-30h] BYREF
  __m128i v14; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = *a2;
    LOBYTE(v7) = *a3;
    v11 = &v13;
    v10[0] = (_BYTE)v7;
    v12 = &v14;
    v13 = v9;
    v14 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      v6,
      &unk_140034F0E,
      v7,
      v8,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<1> *)v10);
  }
}

// ==================== 0x140025304: DisposableVmProvider::RdpSessionAutoReconnected<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionAutoReconnected<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035D2D,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x140025398: DisposableVmProvider::RdpSessionAutoReconnecting2<_GUID &,_GUID &,long &,long &>(_GUID &,_GUID &,long &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionAutoReconnecting2<_GUID &,_GUID &,long &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __m128i v9; // xmm0
  const _GUID *v10; // r9
  const _GUID *v11; // r8
  __m128i v12; // xmm0
  int v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch] BYREF
  __m128i *v15; // [rsp+48h] [rbp-38h] BYREF
  __m128i *v16; // [rsp+50h] [rbp-30h] BYREF
  __m128i v17; // [rsp+58h] [rbp-28h] BYREF
  __m128i v18; // [rsp+68h] [rbp-18h] BYREF

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a2;
    v10 = (const _GUID *)*a4;
    v11 = (const _GUID *)*a3;
    v15 = &v17;
    v16 = &v18;
    v17 = v9;
    v12 = *a1;
    v13 = (int)v10;
    v14 = (int)v11;
    v18 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_140035C5E,
      v11,
      v10,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
}

// ==================== 0x14002546c: DisposableVmProvider::RdpSessionAutoReconnecting<_GUID &,_GUID &,long &,long &>(_GUID &,_GUID &,long &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionAutoReconnecting<_GUID &,_GUID &,long &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __m128i v9; // xmm0
  const _GUID *v10; // r9
  const _GUID *v11; // r8
  __m128i v12; // xmm0
  int v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch] BYREF
  __m128i *v15; // [rsp+48h] [rbp-38h] BYREF
  __m128i *v16; // [rsp+50h] [rbp-30h] BYREF
  __m128i v17; // [rsp+58h] [rbp-28h] BYREF
  __m128i v18; // [rsp+68h] [rbp-18h] BYREF

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a2;
    v10 = (const _GUID *)*a4;
    v11 = (const _GUID *)*a3;
    v15 = &v17;
    v16 = &v18;
    v17 = v9;
    v12 = *a1;
    v13 = (int)v10;
    v14 = (int)v11;
    v18 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_140035CC6,
      v11,
      v10,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
}

// ==================== 0x140025540: DisposableVmProvider::RdpSessionChannelReceivedData<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionChannelReceivedData<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035C13,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x1400255d4: DisposableVmProvider::RdpSessionChannelWriteCompleted<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionChannelWriteCompleted<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035BC6,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x140025668: DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,short &>(_GUID &,_GUID &,short &) ====================
static void __fastcall DisposableVmProvider::RdpSessionConfirmClose<_GUID &,_GUID &,short &>(
        __m128i *a1,
        __m128i *a2,
        __int16 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __m128i v9; // xmm0
  bool v10; // zf
  bool v11[8]; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v12; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v13; // [rsp+50h] [rbp-38h] BYREF
  __m128i v14; // [rsp+58h] [rbp-30h] BYREF
  __m128i v15; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = *a2;
    v10 = *a3 == 0;
    v12 = &v14;
    v11[0] = !v10;
    v13 = &v15;
    v14 = v9;
    v15 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      v6,
      &unk_140034F0E,
      v7,
      v8,
      (const struct _tlgWrapperByRef<16> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByVal<1> *)v11);
  }
}

// ==================== 0x140025724: DisposableVmProvider::RdpSessionConnected<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionConnected<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035B85,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x1400257b8: DisposableVmProvider::RdpSessionConnecting<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionConnecting<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035B43,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x14002584c: DisposableVmProvider::RdpSessionConnectionBarDevices<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionConnectionBarDevices<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035AF7,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x1400258e0: DisposableVmProvider::RdpSessionConnectionBarPulldown<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionConnectionBarPulldown<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035AAA,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x140025a70: DisposableVmProvider::RdpSessionFatalError<_GUID &,_GUID &,long &>(_GUID &,_GUID &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionFatalError<_GUID &,_GUID &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  __m128i v8; // xmm0
  const _GUID *v9; // r8
  int v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v11; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+58h] [rbp-30h] BYREF
  __m128i v14; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = (const _GUID *)*a3;
    v11 = &v13;
    v10 = (int)v9;
    v12 = &v14;
    v13 = v8;
    v14 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v6,
      &unk_140035A0F,
      v9,
      v7,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
}

// ==================== 0x140025b28: DisposableVmProvider::RdpSessionFocusReleased<_GUID &,_GUID &,int &>(_GUID &,_GUID &,int &) ====================
static void __fastcall DisposableVmProvider::RdpSessionFocusReleased<_GUID &,_GUID &,int &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  __m128i v8; // xmm0
  const _GUID *v9; // r8
  int v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v11; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+58h] [rbp-30h] BYREF
  __m128i v14; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = (const _GUID *)*a3;
    v11 = &v13;
    v10 = (int)v9;
    v12 = &v14;
    v13 = v8;
    v14 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v6,
      &unk_1400359BF,
      v9,
      v7,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
}

// ==================== 0x140025be0: DisposableVmProvider::RdpSessionIdleTimeoutNotification<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionIdleTimeoutNotification<_GUID &,_GUID &>(
        __m128i *a1,
        __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035970,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x140025c74: DisposableVmProvider::RdpSessionInternalDialogDismissed<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionInternalDialogDismissed<_GUID &,_GUID &>(
        __m128i *a1,
        __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035921,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x140025d08: DisposableVmProvider::RdpSessionInternalDialogDisplayed<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionInternalDialogDisplayed<_GUID &,_GUID &>(
        __m128i *a1,
        __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_1400358D2,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x140025f64: DisposableVmProvider::RdpSessionMouseInputModeChanged<_GUID &,_GUID &,short &>(_GUID &,_GUID &,short &) ====================
static void __fastcall DisposableVmProvider::RdpSessionMouseInputModeChanged<_GUID &,_GUID &,short &>(
        __m128i *a1,
        __m128i *a2,
        __int16 *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __m128i v9; // xmm0
  bool v10; // zf
  bool v11[8]; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v12; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v13; // [rsp+50h] [rbp-38h] BYREF
  __m128i v14; // [rsp+58h] [rbp-30h] BYREF
  __m128i v15; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = *a2;
    v10 = *a3 == 0;
    v12 = &v14;
    v11[0] = !v10;
    v13 = &v15;
    v14 = v9;
    v15 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      v6,
      &unk_1400357EB,
      v7,
      v8,
      (const struct _tlgWrapperByRef<16> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByVal<1> *)v11);
  }
}

// ==================== 0x140026104: DisposableVmProvider::RdpSessionNetworkStatusChanged<_GUID &,_GUID &,ulong &,long &,long &>(_GUID &,_GUID &,ulong &,long &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionNetworkStatusChanged<_GUID &,_GUID &,unsigned long &,long &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3,
        int *a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  int v10; // r9d
  int v11; // edx
  __m128i v12; // xmm0
  __m128i v13; // xmm1
  int v14; // r11d
  int v15; // [rsp+38h] [rbp-61h] BYREF
  int v16; // [rsp+3Ch] [rbp-5Dh] BYREF
  int v17; // [rsp+40h] [rbp-59h] BYREF
  __m128i v18; // [rsp+48h] [rbp-51h] BYREF
  __m128i v19; // [rsp+58h] [rbp-41h] BYREF
  __m128i *v20; // [rsp+88h] [rbp-11h]
  __int64 v21; // [rsp+90h] [rbp-9h]
  __m128i *v22; // [rsp+98h] [rbp-1h]
  __int64 v23; // [rsp+A0h] [rbp+7h]
  int *v24; // [rsp+A8h] [rbp+Fh]
  __int64 v25; // [rsp+B0h] [rbp+17h]
  int *v26; // [rsp+B8h] [rbp+1Fh]
  __int64 v27; // [rsp+C0h] [rbp+27h]
  int *v28; // [rsp+C8h] [rbp+2Fh]
  __int64 v29; // [rsp+D0h] [rbp+37h]

  v9 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    v10 = *a4;
    v11 = *a3;
    v12 = *a2;
    v28 = &v15;
    v13 = *a1;
    v14 = *a5;
    v26 = &v16;
    v24 = &v17;
    v22 = &v18;
    v20 = &v19;
    v16 = v10;
    v17 = v11;
    v15 = v14;
    v18 = v12;
    v29 = 4;
    v19 = v13;
    v27 = 4;
    v25 = 4;
    v23 = 16;
    v21 = 16;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_14003577D, 0);
  }
}

// ==================== 0x14002621c: DisposableVmProvider::RdpSessionReceivedTSPublicKey<_GUID &,_GUID &,short * &>(_GUID &,_GUID &,short * &) ====================
static void __fastcall DisposableVmProvider::RdpSessionReceivedTSPublicKey<_GUID &,_GUID &,short * &>(
        __m128i *a1,
        __m128i *a2,
        __int16 **a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r8
  const _GUID *v8; // r9
  __m128i v9; // xmm0
  bool v10; // zf
  bool v11[8]; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v12; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v13; // [rsp+50h] [rbp-38h] BYREF
  __m128i v14; // [rsp+58h] [rbp-30h] BYREF
  __m128i v15; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = *a2;
    v10 = *a3 == nullptr;
    v12 = &v14;
    v11[0] = !v10;
    v13 = &v15;
    v14 = v9;
    v15 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<1>>(
      v6,
      &unk_140035722,
      v7,
      v8,
      (const struct _tlgWrapperByRef<16> *)&v13,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByVal<1> *)v11);
  }
}

// ==================== 0x1400262d8: DisposableVmProvider::RdpSessionRecordingError<_GUID &,_GUID &,long &>(_GUID &,_GUID &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionRecordingError<_GUID &,_GUID &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  __m128i v8; // xmm0
  const _GUID *v9; // r8
  int v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v11; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+58h] [rbp-30h] BYREF
  __m128i v14; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = (const _GUID *)*a3;
    v11 = &v13;
    v10 = (int)v9;
    v12 = &v14;
    v13 = v8;
    v14 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v6,
      &unk_1400356D5,
      v9,
      v7,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
}

// ==================== 0x140026390: DisposableVmProvider::RdpSessionRemoteDesktopSizeChange<_GUID &,_GUID &,long &,long &>(_GUID &,_GUID &,long &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionRemoteDesktopSizeChange<_GUID &,_GUID &,long &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3,
        unsigned int *a4)
{
  const struct _tlgProvider_t *v8; // rax
  __m128i v9; // xmm0
  const _GUID *v10; // r9
  const _GUID *v11; // r8
  __m128i v12; // xmm0
  int v13; // [rsp+40h] [rbp-40h] BYREF
  int v14; // [rsp+44h] [rbp-3Ch] BYREF
  __m128i *v15; // [rsp+48h] [rbp-38h] BYREF
  __m128i *v16; // [rsp+50h] [rbp-30h] BYREF
  __m128i v17; // [rsp+58h] [rbp-28h] BYREF
  __m128i v18; // [rsp+68h] [rbp-18h] BYREF

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a2;
    v10 = (const _GUID *)*a4;
    v11 = (const _GUID *)*a3;
    v15 = &v17;
    v16 = &v18;
    v17 = v9;
    v12 = *a1;
    v13 = (int)v10;
    v14 = (int)v11;
    v18 = v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v8,
      &unk_140035677,
      v11,
      v10,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v13);
  }
}

// ==================== 0x140026464: DisposableVmProvider::RdpSessionRemoteProgramDisplayed<_GUID &,_GUID &,ulong &,short &>(_GUID &,_GUID &,ulong &,short &) ====================
static void __fastcall DisposableVmProvider::RdpSessionRemoteProgramDisplayed<_GUID &,_GUID &,unsigned long &,short &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3,
        __int16 *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // r8d
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  bool v12; // zf
  bool v13; // [rsp+38h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  __m128i v15; // [rsp+40h] [rbp-41h] BYREF
  __m128i v16; // [rsp+50h] [rbp-31h] BYREF
  __m128i *v17; // [rsp+88h] [rbp+7h]
  __int64 v18; // [rsp+90h] [rbp+Fh]
  __m128i *v19; // [rsp+98h] [rbp+17h]
  __int64 v20; // [rsp+A0h] [rbp+1Fh]
  int *v21; // [rsp+A8h] [rbp+27h]
  __int64 v22; // [rsp+B0h] [rbp+2Fh]
  bool *v23; // [rsp+B8h] [rbp+37h]
  __int64 v24; // [rsp+C0h] [rbp+3Fh]

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a3;
    v10 = *a2;
    v23 = &v13;
    v11 = *a1;
    v21 = &v14;
    v14 = v9;
    v19 = &v15;
    v12 = *a4 == 0;
    v17 = &v16;
    v13 = !v12;
    v24 = 1;
    v22 = 4;
    v15 = v10;
    v20 = 16;
    v16 = v11;
    v18 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_140035609, 0);
  }
}

// ==================== 0x140026564: DisposableVmProvider::RdpSessionRemoteProgramResult<_GUID &,_GUID &,int,short &>(_GUID &,_GUID &,int &&,short &) ====================
static void __fastcall DisposableVmProvider::RdpSessionRemoteProgramResult<_GUID &,_GUID &,int,short &>(
        __m128i *a1,
        __m128i *a2,
        int *a3,
        __int16 *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // r8d
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  bool v12; // zf
  bool v13; // [rsp+38h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  __m128i v15; // [rsp+40h] [rbp-41h] BYREF
  __m128i v16; // [rsp+50h] [rbp-31h] BYREF
  __m128i *v17; // [rsp+88h] [rbp+7h]
  __int64 v18; // [rsp+90h] [rbp+Fh]
  __m128i *v19; // [rsp+98h] [rbp+17h]
  __int64 v20; // [rsp+A0h] [rbp+1Fh]
  int *v21; // [rsp+A8h] [rbp+27h]
  __int64 v22; // [rsp+B0h] [rbp+2Fh]
  bool *v23; // [rsp+B8h] [rbp+37h]
  __int64 v24; // [rsp+C0h] [rbp+3Fh]

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a3;
    v10 = *a2;
    v23 = &v13;
    v11 = *a1;
    v21 = &v14;
    v14 = v9;
    v19 = &v15;
    v12 = *a4 == 0;
    v17 = &v16;
    v13 = !v12;
    v24 = 1;
    v22 = 4;
    v15 = v10;
    v20 = 16;
    v16 = v11;
    v18 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_14003559A, 0);
  }
}

// ==================== 0x140026664: DisposableVmProvider::RdpSessionRemoteWindowDisplayed<_GUID &,_GUID &,short &,__MIDL___MIDL_itf_mstsax_0000_0058_0002 &>(_GUID &,_GUID &,short &,__MIDL___MIDL_itf_mstsax_0000_0058_0002 &) ====================
static void __fastcall DisposableVmProvider::RdpSessionRemoteWindowDisplayed<_GUID &,_GUID &,short &,enum __MIDL___MIDL_itf_mstsax_0000_0058_0002 &>(
        __m128i *a1,
        __m128i *a2,
        __int16 *a3,
        enum __MIDL___MIDL_itf_mstsax_0000_0058_0002 *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // r9d
  __m128i v10; // xmm0
  __m128i v11; // xmm1
  bool v12; // zf
  bool v13; // [rsp+38h] [rbp-49h] BYREF
  int v14; // [rsp+3Ch] [rbp-45h] BYREF
  __m128i v15; // [rsp+40h] [rbp-41h] BYREF
  __m128i v16; // [rsp+50h] [rbp-31h] BYREF
  __m128i *v17; // [rsp+88h] [rbp+7h]
  __int64 v18; // [rsp+90h] [rbp+Fh]
  __m128i *v19; // [rsp+98h] [rbp+17h]
  __int64 v20; // [rsp+A0h] [rbp+1Fh]
  bool *v21; // [rsp+A8h] [rbp+27h]
  __int64 v22; // [rsp+B0h] [rbp+2Fh]
  int *v23; // [rsp+B8h] [rbp+37h]
  __int64 v24; // [rsp+C0h] [rbp+3Fh]

  v8 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v8 > 5u )
  {
    v9 = *a4;
    v10 = *a2;
    v23 = &v14;
    v11 = *a1;
    v21 = &v13;
    v14 = v9;
    v19 = &v15;
    v12 = *a3 == 0;
    v17 = &v16;
    v13 = !v12;
    v24 = 4;
    v22 = 1;
    v15 = v10;
    v20 = 16;
    v16 = v11;
    v18 = 16;
    tlgWriteTransfer_EventWriteTransfer(v8, &unk_140035530, 0);
  }
}

// ==================== 0x140026764: DisposableVmProvider::RdpSessionRequestContainerMinimize<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionRequestContainerMinimize<_GUID &,_GUID &>(
        __m128i *a1,
        __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_1400354E0,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x1400267f8: DisposableVmProvider::RdpSessionServiceMessageReceived<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionServiceMessageReceived<_GUID &,_GUID &>(
        __m128i *a1,
        __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_140035492,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x14002688c: DisposableVmProvider::RdpSessionStatusInfo<_GUID &,_GUID &,ulong &>(_GUID &,_GUID &,ulong &) ====================
static void __fastcall DisposableVmProvider::RdpSessionStatusInfo<_GUID &,_GUID &,unsigned long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  __m128i v8; // xmm0
  const _GUID *v9; // r8
  int v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v11; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+58h] [rbp-30h] BYREF
  __m128i v14; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = (const _GUID *)*a3;
    v11 = &v13;
    v10 = (int)v9;
    v12 = &v14;
    v13 = v8;
    v14 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v6,
      &unk_140035444,
      v9,
      v7,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
}

// ==================== 0x140026944: DisposableVmProvider::RdpSessionUsernameAcquired<_GUID &,_GUID &>(_GUID &,_GUID &) ====================
static void __fastcall DisposableVmProvider::RdpSessionUsernameAcquired<_GUID &,_GUID &>(__m128i *a1, __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __m128i v7; // xmm0
  __m128i *v8; // [rsp+30h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+38h] [rbp-40h] BYREF
  __m128i v10; // [rsp+40h] [rbp-38h] BYREF
  __m128i v11; // [rsp+50h] [rbp-28h] BYREF

  v4 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v7 = *a2;
    v8 = &v10;
    v9 = &v11;
    v10 = v7;
    v11 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>>(
      v4,
      &unk_1400353FC,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v9,
      (const struct _tlgWrapperByRef<16> *)&v8);
  }
}

// ==================== 0x1400269d8: DisposableVmProvider::RdpSessionWarning<_GUID &,_GUID &,long &>(_GUID &,_GUID &,long &) ====================
static void __fastcall DisposableVmProvider::RdpSessionWarning<_GUID &,_GUID &,long &>(
        __m128i *a1,
        __m128i *a2,
        unsigned int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  const _GUID *v7; // r9
  __m128i v8; // xmm0
  const _GUID *v9; // r8
  int v10; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v11; // [rsp+48h] [rbp-40h] BYREF
  __m128i *v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+58h] [rbp-30h] BYREF
  __m128i v14; // [rsp+68h] [rbp-20h] BYREF

  v6 = DisposableVmProvider::Provider();
  if ( *(_DWORD *)v6 > 5u )
  {
    v8 = *a2;
    v9 = (const _GUID *)*a3;
    v11 = &v13;
    v10 = (int)v9;
    v12 = &v14;
    v13 = v8;
    v14 = *a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>>(
      v6,
      &unk_1400353B0,
      v9,
      v7,
      (const struct _tlgWrapperByRef<16> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v10);
  }
}

