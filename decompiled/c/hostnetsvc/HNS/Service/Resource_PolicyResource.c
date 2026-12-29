// Binary: hostnetsvc.dll
// Group:  HNS/Service/Resource_PolicyResource.c
// Functions: 2

// ==================== 0x1802163d0: HNS::Service::Resource::PolicyResource::GetEndpoint(void) ====================
_QWORD *__fastcall HNS::Service::Resource::PolicyResource::GetEndpoint(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_QWORD *)(a1 + 1248) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x35,
      (unsigned int)"onecore\\vm\\dv\\net\\hns\\service\\resourcemgr\\resources\\src\\policyresource.cpp",
      (const char *)0x803B0002LL,
      v4);
  v2 = *(_QWORD *)(a1 + 1256);
  *a2 = 0;
  a2[1] = 0;
  if ( v2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  *a2 = *(_QWORD *)(a1 + 1248);
  a2[1] = *(_QWORD *)(a1 + 1256);
  return a2;
}

// ==================== 0x1802164d4: HNS::Service::Resource::PolicyResource::LogNATPortMapping(bool,_GUID,ulong,ulong,ulong,ushort const *,long,bool) ====================
static void __fastcall HNS::Service::Resource::PolicyResource::LogNATPortMapping(
        char a1,
        _GUID *a2,
        const _GUID *a3,
        const _GUID *a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        int a7,
        bool a8)
{
  BOOL v8; // [rsp+60h] [rbp+7h] BYREF
  unsigned int v9; // [rsp+64h] [rbp+Bh] BYREF
  unsigned int v10; // [rsp+68h] [rbp+Fh] BYREF
  BOOL v11; // [rsp+6Ch] [rbp+13h] BYREF
  __int64 v12; // [rsp+70h] [rbp+17h] BYREF
  _GUID *v13; // [rsp+78h] [rbp+1Fh] BYREF
  _QWORD v14[2]; // [rsp+80h] [rbp+27h] BYREF
  int v15; // [rsp+A0h] [rbp+47h] BYREF

  if ( a1 != 0 )
  {
    if ( qword_180420270->Data1 > 5
      && (*(_QWORD *)&qword_180420270[1].Data1 & 0x400000000000LL) != 0
      && (*(_QWORD *)qword_180420270[1].Data4 & 0x400000000000LL) == *(_QWORD *)qword_180420270[1].Data4 )
    {
      v15 = a7;
      v8 = a8;
      v12 = (__int64)a6;
      v9 = a5;
      v13 = a2;
      v10 = (unsigned int)a4;
      v11 = (int)a3;
      v14[0] = 2048;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (const struct _tlgProvider_t *)qword_180420270,
        &unk_18038889F,
        a3,
        a4,
        (const struct _tlgWrapperByVal<8> *)v14,
        (const struct _tlgWrapperByRef<16> *)&v13,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<unsigned short> *)&v12,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapperByVal<4> *)&v15);
    }
  }
  else if ( qword_180420270->Data1 > 5
         && (*(_QWORD *)&qword_180420270[1].Data1 & 0x400000000000LL) != 0
         && (*(_QWORD *)qword_180420270[1].Data4 & 0x400000000000LL) == *(_QWORD *)qword_180420270[1].Data4 )
  {
    v15 = a7;
    v11 = a8;
    v14[0] = a6;
    v10 = a5;
    v13 = a2;
    v9 = (unsigned int)a4;
    v8 = (int)a3;
    v12 = 2048;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (const struct _tlgProvider_t *)qword_180420270,
      &unk_180388813,
      qword_180420270,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v12,
      (const struct _tlgWrapperByRef<16> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapperByVal<4> *)&v9,
      (const struct _tlgWrapperByVal<4> *)&v10,
      (const struct _tlgWrapSz<unsigned short> *)v14,
      (const struct _tlgWrapperByVal<4> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v15);
  }
}

