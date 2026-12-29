// Binary: vmchipset.dll
// Group:  VmgsTraceProvider.c
// Functions: 7

// ==================== 0x18006fc18: VmgsTraceProvider::VmgsActivityOp<ushort const * &,_GUID const &,_GUID const &,_GUID const &,ActivityOpCode &,ushort const * &>(ushort const * &,_GUID const &,_GUID const &,_GUID const &,ActivityOpCode &,ushort const * &) ====================
static void __fastcall VmgsTraceProvider::VmgsActivityOp<unsigned short const * &,_GUID const &,_GUID const &,_GUID const &,enum ActivityOpCode &,unsigned short const * &>(
        const unsigned __int16 **a1,
        const _GUID *a2,
        const _GUID *a3,
        const _GUID *a4,
        _GUID *a5,
        const unsigned __int16 **a6)
{
  const struct _tlgProvider_t *v10; // rax
  const _GUID *Data1; // r8
  int v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h] BYREF
  const _GUID *v14; // [rsp+60h] [rbp-20h] BYREF
  const _GUID *v15; // [rsp+68h] [rbp-18h] BYREF
  const _GUID *v16; // [rsp+70h] [rbp-10h] BYREF
  __int64 v17; // [rsp+78h] [rbp-8h] BYREF

  v10 = VmgsTraceProvider::Provider();
  if ( *(_DWORD *)v10 > 4u )
  {
    v17 = (__int64)*a1;
    Data1 = (const _GUID *)a5->Data1;
    v13 = (__int64)*a6;
    v12 = (int)Data1;
    v14 = a4;
    v15 = a3;
    v16 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v10,
      &unk_1800E65E9,
      Data1,
      a5,
      (const struct _tlgWrapSz<unsigned short> *)&v17,
      (const struct _tlgWrapperByRef<16> *)&v16,
      (const struct _tlgWrapperByRef<16> *)&v15,
      (const struct _tlgWrapperByRef<16> *)&v14,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapSz<unsigned short> *)&v13);
  }
}

// ==================== 0x18006fce0: VmgsTraceProvider::VmgsCritical<_GUID const &,ushort const * &>(_GUID const &,ushort const * &) ====================
static void __fastcall VmgsTraceProvider::VmgsCritical<_GUID const &,unsigned short const * &>(
        const _GUID *a1,
        const unsigned __int16 **a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  const _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = VmgsTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 1u )
  {
    v7 = (__int64)*a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v4,
      &unk_1800E5CDB,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7);
  }
}

// ==================== 0x18006fd3c: VmgsTraceProvider::VmgsError<_GUID const &,ushort const * &>(_GUID const &,ushort const * &) ====================
static void __fastcall VmgsTraceProvider::VmgsError<_GUID const &,unsigned short const * &>(
        const _GUID *a1,
        const unsigned __int16 **a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  const _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = VmgsTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 2u )
  {
    v7 = (__int64)*a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v4,
      &unk_1800E692B,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7);
  }
}

// ==================== 0x18006fd98: VmgsTraceProvider::VmgsInfo<_GUID const &,ushort const * &>(_GUID const &,ushort const * &) ====================
static void __fastcall VmgsTraceProvider::VmgsInfo<_GUID const &,unsigned short const * &>(
        const _GUID *a1,
        const unsigned __int16 **a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  const _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = VmgsTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 4u )
  {
    v7 = (__int64)*a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v4,
      &unk_1800E56BF,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7);
  }
}

// ==================== 0x18006fdf4: VmgsTraceProvider::VmgsWarning<_GUID const &,ushort const * &>(_GUID const &,ushort const * &) ====================
static void __fastcall VmgsTraceProvider::VmgsWarning<_GUID const &,unsigned short const * &>(
        const _GUID *a1,
        const unsigned __int16 **a2)
{
  const struct _tlgProvider_t *v4; // rax
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  __int64 v7; // [rsp+50h] [rbp+18h] BYREF
  const _GUID *v8; // [rsp+58h] [rbp+20h] BYREF

  v4 = VmgsTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 3u )
  {
    v7 = (__int64)*a2;
    v8 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<unsigned short>>(
      v4,
      &unk_1800E6956,
      v5,
      v6,
      (const struct _tlgWrapperByRef<16> *)&v8,
      (const struct _tlgWrapSz<unsigned short> *)&v7);
  }
}

// ==================== 0x1800718d8: VmgsTraceProvider::Provider(void) ====================
static const struct _tlgProvider_t *__fastcall VmgsTraceProvider::Provider(
        wil::details::static_lazy<class VmgsTraceProvider> *a1)
{
  return *((const struct _tlgProvider_t **)wil::details::static_lazy<VmgsTraceProvider>::get(
                                             a1,
                                             (void (*)())<lambda_55739206c8ac69d7c7765e4381991cf2>::<lambda_invoker_cdecl>)
         + 1);
}

// ==================== 0x180075430: VmgsTraceProvider::VmgsActivityOpCallback(ushort const *,_GUID const &,_GUID const &,_GUID const &,ActivityOpCode,ushort const *) ====================
static void __fastcall VmgsTraceProvider::VmgsActivityOpCallback(
        const unsigned __int16 *a1,
        const _GUID *a2,
        const _GUID *a3,
        const _GUID *a4,
        ActivityOpCode a5,
        const unsigned __int16 *a6)
{
  const unsigned __int16 *v6; // [rsp+30h] [rbp-28h] BYREF
  const unsigned __int16 *v7; // [rsp+38h] [rbp-20h] BYREF

  v7 = a1;
  v6 = a6;
  VmgsTraceProvider::VmgsActivityOp<unsigned short const * &,_GUID const &,_GUID const &,_GUID const &,enum ActivityOpCode &,unsigned short const * &>(
    &v7,
    a2,
    a3,
    a4,
    (_GUID *)&a5,
    &v6);
}

