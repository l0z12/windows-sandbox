// Binary: WindowsSandboxClient.exe
// Group:  ATL/IDispEventSimpleImpl.c
// Functions: 3

// ==================== 0x140010ff0: ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::Invoke(long,_GUID const &,ulong,ushort,tagDISPPARAMS *,tagVARIANT *,tagEXCEPINFO *,uint *) ====================
__int64 __fastcall ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::Invoke(
        ATL::IDispEventSimpleImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL> *this,
        unsigned int a2,
        const _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        tagDISPPARAMS *a6,
        tagVARIANT *a7)
{
  const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *SinkMap; // rbx
  _QWORD *v11; // rax
  __int128 *v13; // rdi
  int v14[4]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v15; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+50h] [rbp-48h]

  SinkMap = Sandbox::Client::RemoteSession::_GetSinkMap();
  v11 = *((_QWORD **)SinkMap + 1);
  if ( v11 == nullptr )
    return 0;
  while ( *(_DWORD *)SinkMap != 1001 || *((_DWORD *)SinkMap + 5) != a2 || *v11 != 0 || v11[1] != 0 )
  {
    v11 = *((_QWORD **)SinkMap + 7);
    SinkMap = (const struct ATL::_ATL_EVENT_ENTRY<Sandbox::Client::RemoteSession> *)((char *)SinkMap + 48);
    if ( v11 == nullptr )
      return 0;
  }
  v15 = 0;
  v16 = 0;
  v13 = *((__int128 **)SinkMap + 5);
  if ( v13 == nullptr )
  {
    v13 = &v15;
    if ( (*(int (__fastcall **)(ATL::IDispEventSimpleImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL> *, GUID *, _QWORD, _QWORD, __int128 *))(*(_QWORD *)this + 56LL))(
           this,
           &GUID_NULL,
           a2,
           a4,
           &v15) < 0 )
      return 0;
  }
  *(__m128i *)v14 = *(__m128i *)((char *)SinkMap + 24);
  return ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::InvokeFromFuncInfo(
           (int)this,
           (int)v14,
           (int)v13,
           (int)a6,
           a7);
}

// ==================== 0x1400112a4: ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::InvokeFromFuncInfo(void (Sandbox::Client::RemoteSession::*)(void),ATL::_ATL_FUNC_INFO &,tagDISPPARAMS *,tagVARIANT *) ====================
__int64 __fastcall ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::InvokeFromFuncInfo(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4,
        VARIANT *a5)
{
  unsigned int v5; // ebx
  unsigned int v8; // r14d
  __int64 v9; // r15
  bool v10; // cf
  unsigned int v11; // ebx
  void *prgpvarg; // rdi
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rax
  VARIANTARG *pvargResult; // rdx
  unsigned int v20; // ebx
  _QWORD pvInstance[2]; // [rsp+48h] [rbp-79h] BYREF
  __m128i v24; // [rsp+58h] [rbp-69h]
  __int64 (__fastcall *v25)(__int64, __int64); // [rsp+68h] [rbp-59h] BYREF
  VARIANTARG pvarg; // [rsp+70h] [rbp-51h] BYREF
  _BYTE v27[64]; // [rsp+90h] [rbp-31h] BYREF

  v5 = *(__int16 *)(a3 + 6);
  v8 = v5;
  if ( *(_DWORD *)(a4 + 16) != v5 )
    return 2147500037LL;
  v9 = (a1 - 64) & -(__int64)(a1 != 0);
  if ( (__int16)v5 > 8 )
    return 2147500037LL;
  memset_0(v27, 0, sizeof(v27));
  v10 = (_WORD)v5 != 0;
  v11 = *(_DWORD *)(a4 + 20);
  prgpvarg = (void *)((unsigned __int64)v27 & -(__int64)v10);
  if ( v11 > v8 )
    return 2147500037LL;
  if ( v11 != 0 )
  {
    memset_0(prgpvarg, 0, 8LL * v11);
    v13 = *(_QWORD *)(a4 + 8);
    v14 = 0;
    while ( *(_DWORD *)(v13 + 4 * v14) < v11 )
    {
      if ( *(_DWORD *)(v13 + 4 * v14) >= 8u )
        break;
      v15 = *(unsigned int *)(v13 + 4 * v14);
      if ( *((_QWORD *)prgpvarg + v15) != 0 )
        break;
      v16 = 3 * v14;
      v14 = (unsigned int)(v14 + 1);
      *((_QWORD *)prgpvarg + v15) = *(_QWORD *)a4 + 8 * v16;
      if ( (unsigned int)v14 >= v11 )
        goto LABEL_13;
    }
    return 2147500037LL;
  }
  v14 = 0;
LABEL_13:
  while ( (unsigned int)v14 < *(_DWORD *)(a4 + 16) )
  {
    v17 = *(_QWORD *)a4 + 24 * v14;
    v18 = (unsigned int)(*(__int16 *)(a3 + 6) - (_DWORD)v14 - 1);
    v14 = (unsigned int)(v14 + 1);
    *((_QWORD *)prgpvarg + v18) = v17;
  }
  pvInstance[1] = v9;
  v25 = CComStdCallThunkHelper;
  pvInstance[0] = &v25;
  v24 = *a2;
  VariantInit(&pvarg);
  pvargResult = &pvarg;
  if ( a5 != nullptr )
    pvargResult = a5;
  v20 = DispCallFunc(
          pvInstance,
          0,
          *(CALLCONV *)a3,
          *(_WORD *)(a3 + 4),
          *(__int16 *)(a3 + 6),
          (VARTYPE *)(a3 + 8),
          (VARIANTARG **)prgpvarg,
          pvargResult);
  VariantClear(&pvarg);
  return v20;
}

// ==================== 0x140016f90: ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::_LocDEQueryInterface(_GUID const &,void * *) ====================
__int64 __fastcall ATL::IDispEventSimpleImpl<1001,Sandbox::Client::RemoteSession,&_GUID const GUID_NULL>::_LocDEQueryInterface(
        ATL::IDispEventSimpleImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int Data1; // r8d

  if ( a3 == nullptr )
    return 2147500035LL;
  *a3 = nullptr;
  Data1 = a2->Data1;
  if ( a2->Data1 == 0 )
  {
    if ( a2->Data2 == 0u && a2->Data3 == 0u && *(_DWORD *)a2->Data4 == 0 && *(_DWORD *)&a2->Data4[4] == 0 )
      return 2147500034LL;
    if ( a2->Data2 == 0u && a2->Data3 == 0u && *(_DWORD *)a2->Data4 == 0 && *(_DWORD *)&a2->Data4[4] == 0 )
    {
LABEL_22:
      *a3 = this;
      (*(void (__fastcall **)(ATL::IDispEventSimpleImpl<1001, Sandbox::Client::RemoteSession, &_GUID const GUID_NULL> *))(*(_QWORD *)this + 8LL))(this);
      return 0;
    }
  }
  if ( Data1 == 0
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || Data1 == 132096
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || Data1 == *((_DWORD *)this + 6)
    && *(_DWORD *)&a2->Data2 == *((_DWORD *)this + 7)
    && *(_DWORD *)a2->Data4 == *((_DWORD *)this + 8)
    && *(_DWORD *)&a2->Data4[4] == *((_DWORD *)this + 9) )
  {
    goto LABEL_22;
  }
  return 2147500034LL;
}

