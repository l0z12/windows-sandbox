// Binary: CmAgent.dll
// Group:  CmAgentTraceProvider.c
// Functions: 2

// ==================== 0x1800075cc: CmAgentTraceProvider::Instance(void) ====================
static CmAgentTraceProvider *__fastcall CmAgentTraceProvider::Instance()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  WINBOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = 0;
  if ( InitOnceBeginInitialize(&`CmAgentTraceProvider::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 != 0 )
  {
    qword_18004CD98 = 0;
    dword_18004CDA4 = 0;
    v4 = &qword_18004CD90;
    qword_18004CD90 = (__int64)&CmAgentTraceProvider::`vftable';
    v1 = &`CmAgentTraceProvider::Instance'::`2'::wrapper;
    byte_18004CDA0 = 0;
    qword_18004CDA8 = (__int64)&`CmAgentTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_113790e7e4c52f65595da5b94baed748>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<CmAgentTraceProvider>::Completer::~Completer((wil::details::static_lazy<CmAgentTraceProvider>::Completer *)&v1);
  }
  return (CmAgentTraceProvider *)v4;
}

// ==================== 0x180015a1c: CmAgentTraceProvider::HotPatchLoadFailed<long &,ushort * &,ulong &,ulong &>(long &,ushort * &,ulong &,ulong &) ====================
static void __fastcall CmAgentTraceProvider::HotPatchLoadFailed<long &,unsigned short * &,unsigned long &,unsigned long &>(
        int *a1,
        unsigned __int16 **a2,
        unsigned int *a3,
        unsigned int *a4)
{
  __int64 v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  int v11; // [rsp+50h] [rbp-28h] BYREF
  int v12; // [rsp+54h] [rbp-24h] BYREF
  int v13; // [rsp+58h] [rbp-20h] BYREF
  __int64 v14; // [rsp+60h] [rbp-18h] BYREF
  __int64 v15; // [rsp+68h] [rbp-10h] BYREF

  v8 = *((_QWORD *)CmAgentTraceProvider::Instance() + 1);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    v11 = *a4;
    v12 = *a3;
    v15 = (__int64)*a2;
    v13 = *a1;
    v14 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (const struct _tlgProvider_t *)v8,
      &unk_1800444AF,
      v9,
      v10,
      (const struct _tlgWrapperByVal<4> *)&v13,
      (const struct _tlgWrapSz<unsigned short> *)&v15,
      (const struct _tlgWrapperByVal<4> *)&v12,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapperByVal<8> *)&v14);
  }
}

