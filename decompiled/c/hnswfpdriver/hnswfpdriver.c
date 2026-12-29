// Binary: hnswfpdriver.sys
// Group:  hnswfpdriver.c
// Functions: 15

// ==================== 0x1c0001020: OutboundCalloutConnectRedirectClassifyFn ====================
void __fastcall OutboundCalloutConnectRedirectClassifyFn(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4,
        UINT64 *a5,
        __int64 a6,
        FWPS_CLASSIFY_OUT0 *classifyOut)
{
  _QWORD *v9; // r8
  __int64 v10; // rax
  __int64 v11; // r15
  UINT64 v12; // rbx
  char *v13; // rcx
  _WORD *PoolWithTag; // rax
  char *v15; // rcx
  PVOID writableLayerData; // [rsp+30h] [rbp-20h] BYREF
  UINT64 classifyHandle; // [rsp+38h] [rbp-18h] BYREF
  UINT64 v18; // [rsp+40h] [rbp-10h]

  classifyHandle = 0;
  writableLayerData = nullptr;
  v9 = gFilterRedirectHandleMap;
  v10 = 0;
  while ( *v9 != *a5 )
  {
    v10 = (unsigned int)(v10 + 1);
    v9 += 2;
    if ( (unsigned int)v10 >= 0x10 )
      goto LABEL_6;
  }
  v11 = gFilterRedirectHandleMap[2 * v10 + 1];
  if ( v11 == 0 )
  {
LABEL_6:
    Error("GetRedirectHandle returned a null\n");
    goto LABEL_24;
  }
  if ( (classifyOut->rights & 1) == 0 )
    return;
  if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 152LL) & 4) != 0 || *(_WORD *)a1 != 66 )
  {
    classifyOut->actionType = 4098;
    return;
  }
  if ( (((unsigned int)FwpsQueryConnectionRedirectState0(*(_QWORD *)(a2 + 216), v11, 0) - 1) & 0xFFFFFFFD) != 0 )
  {
    v12 = a5[6];
    v18 = v12;
    if ( FwpsAcquireClassifyHandle0(a4, 0, &classifyHandle) < 0 )
    {
      v13 = "FwpsAcquireClassifyHandle failed with %d\n";
LABEL_13:
      Error(v13);
LABEL_18:
      classifyOut->rights &= ~1u;
      classifyOut->actionType = 4097;
      goto LABEL_24;
    }
    if ( FwpsAcquireWritableLayerDataPointer0(classifyHandle, *a5, 0, &writableLayerData, classifyOut) < 0 )
    {
      v13 = "FwpsAcquireWritableLayerDataPointer failed with %d\n";
      goto LABEL_13;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)1536, 6u, 0x63747057u);
    if ( PoolWithTag == nullptr )
    {
      Error("ExAllocatePoolZero failed. INSUFFICIENT_RESOURCES \n");
      goto LABEL_18;
    }
    *(_DWORD *)PoolWithTag = *(_DWORD *)(*(_QWORD *)(a1 + 8) + 104LL);
    PoolWithTag[2] = *(_WORD *)(*(_QWORD *)(a1 + 8) + 136LL);
    v15 = (char *)writableLayerData;
    *((_WORD *)writableLayerData + 65) = 0;
    if ( *((_WORD *)v15 + 64) == 23 )
    {
      *((_WORD *)v15 + 64) = 23;
      *((_DWORD *)v15 + 33) = 0;
      *(_OWORD *)(v15 + 136) = 0;
      v15[151] = 1;
      *((_DWORD *)v15 + 38) = 0;
    }
    else
    {
      *((_WORD *)v15 + 64) = 2;
      *((_DWORD *)v15 + 33) = 16777343;
      *((_QWORD *)v15 + 17) = 0;
    }
    *((_WORD *)writableLayerData + 65) = __ROR2__(v12, 8);
    *((_DWORD *)writableLayerData + 66) = HIDWORD(v18);
    *((_QWORD *)writableLayerData + 36) = v11;
    *((_QWORD *)writableLayerData + 37) = PoolWithTag;
    *((_QWORD *)writableLayerData + 38) = 6;
    FwpsApplyModifiedLayerData0(classifyHandle, writableLayerData, 1u);
    classifyOut->rights &= ~1u;
  }
  classifyOut->actionType = 4098;
LABEL_24:
  if ( classifyHandle != 0 )
    FwpsReleaseClassifyHandle0(classifyHandle);
}


// ==================== 0x1c00012b0: OutboundCalloutNotifyFn ====================
__int64 __fastcall OutboundCalloutNotifyFn(int a1, __int64 a2, __int64 *a3)
{
  unsigned int v3; // ebx
  int v5; // edi
  unsigned int v7; // eax
  _QWORD *i; // rcx
  __int64 v9; // rcx
  __int64 v10; // r8
  _QWORD *v11; // rcx
  unsigned int v12; // eax
  __int64 v13; // rcx
  __int64 v14; // [rsp+48h] [rbp+20h] BYREF

  v3 = 0;
  if ( a1 != 0 )
  {
    if ( a1 == 1 )
    {
      v10 = *a3;
      v11 = gFilterRedirectHandleMap;
      v12 = 0;
      while ( *v11 != v10 )
      {
        ++v12;
        v11 += 2;
        if ( v12 >= 0x10 )
          return (unsigned int)-1073741685;
      }
      v13 = 2LL * v12;
      gFilterRedirectHandleMap[v13] = 0;
      gFilterRedirectHandleMap[v13 + 1] = 0;
    }
  }
  else
  {
    v14 = 0;
    v5 = FwpsRedirectHandleCreate0(&hnswfpdriver_provider_guid, 0, &v14);
    if ( v5 < 0 )
    {
      Error("FwpsRedirectHandleCreate failed with %d\n");
      return (unsigned int)v5;
    }
    v7 = 0;
    for ( i = gFilterRedirectHandleMap; *i != 0; i += 2 )
    {
      if ( ++v7 >= 0x10 )
        return (unsigned int)-1073741670;
    }
    v9 = 2LL * v7;
    gFilterRedirectHandleMap[v9] = *a3;
    gFilterRedirectHandleMap[v9 + 1] = v14;
  }
  return v3;
}


// ==================== 0x1c000138c: DriverEntry ====================
NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  NTSTATUS v3; // ebx

  DriverObject->DriverUnload = (PDRIVER_UNLOAD)DriverUnload;
  v3 = register_wfp(DriverObject, RegistryPath);
  if ( v3 < 0 )
    DriverUnload(DriverObject);
  return v3;
}


// ==================== 0x1c00013d0: DriverUnload ====================
NTSTATUS DriverUnload()
{
  NTSTATUS result; // eax

  result = unregister_callouts();
  if ( result < 0 )
    result = Error("unregister_callouts failed with %d\n");
  if ( engine_handle != nullptr )
  {
    if ( FwpmSubLayerDeleteByKey0(engine_handle, &hnswfpdriver_sublayer_guid) < 0 )
      Error("FwpmSubLayerDeleteByKey failed with %d\n");
    result = FwpmEngineClose0(engine_handle);
    if ( result < 0 )
      result = Error("FwpmEngineClose failed with %d\n");
  }
  if ( inject_handle != nullptr )
  {
    result = FwpsInjectionHandleDestroy0(inject_handle);
    if ( result < 0 )
      return Error("FwpsInjectionHandleDestroy failed with %d\n");
  }
  return result;
}


// ==================== 0x1c0001478: register_callouts ====================
__int64 register_callouts()
{
  int v0; // esi
  GUID **i; // rdi
  __m128i *v2; // rax
  __m128i v3; // xmm0
  GUID *v4; // rax
  __m128i v5; // xmm1
  NTSTATUS v6; // eax
  unsigned int v7; // ebx
  __m128i v8; // xmm0
  char *v9; // rcx
  __m128i v11; // [rsp+28h] [rbp-49h] BYREF
  __int128 v12; // [rsp+38h] [rbp-39h]
  __int128 v13; // [rsp+48h] [rbp-29h]
  FWPM_CALLOUT0 callout; // [rsp+58h] [rbp-19h] BYREF

  v0 = 0;
  for ( i = &off_1C0005010; ; i += 6 )
  {
    memset(&callout, 0, sizeof(callout));
    callout.displayData.name = (wchar_t *)*(i - 2);
    v2 = (__m128i *)*(i - 1);
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v3 = *v2;
    v4 = *i;
    callout.calloutKey = (GUID)v3;
    v5 = *(__m128i *)v4;
    callout.flags = *((_DWORD *)i + 6);
    callout.applicableLayer = (GUID)v5;
    v6 = FwpmCalloutAdd0(engine_handle, &callout, nullptr, (UINT32 *)&unk_1C000502C + 12 * v0);
    v7 = v6;
    if ( ((v6 + 0x80000000) & 0x80000000) == 0 && v6 != -1071513591 )
    {
      v9 = "FwpmCalloutAdd failed with %d\n";
      goto LABEL_10;
    }
    v8 = *(__m128i *)*(i - 1);
    *((_QWORD *)&v12 + 1) = i[1];
    *(_QWORD *)&v13 = i[2];
    v11 = v8;
    v7 = FwpsCalloutRegisterWithoutDevice0(&v11, 0);
    if ( ((v7 + 0x80000000) & 0x80000000) == 0 && v7 != -1071513591 )
      break;
    if ( ++v0 != 0 )
      return v7;
  }
  v9 = "FwpsCalloutRegisterWithoutDevice0 failed with %d\n";
LABEL_10:
  Error(v9);
  return v7;
}


// ==================== 0x1c00015d4: register_wfp ====================
__int64 register_wfp()
{
  int v0; // ebx
  char *v1; // rcx
  char *v2; // rcx
  FWPM_SUBLAYER0 subLayer; // [rsp+30h] [rbp-B8h] BYREF
  FWPM_SESSION0 session; // [rsp+80h] [rbp-68h] BYREF

  memset(&subLayer, 0, sizeof(subLayer));
  memset(&session, 0, sizeof(session));
  v0 = FwpsInjectionHandleCreate0(2u, 4u, &inject_handle);
  if ( v0 < 0 )
  {
    v1 = "FwpsInjectionHandleCreate failed with %d\n";
    goto LABEL_16;
  }
  v0 = FwpmEngineOpen0(nullptr, 0xAu, nullptr, &session, &engine_handle);
  if ( v0 < 0 )
  {
    v1 = "FwpmEngineOpen failed with %d\n";
    goto LABEL_16;
  }
  v0 = FwpmTransactionBegin0(engine_handle, 0);
  if ( v0 < 0 )
  {
    v1 = "FwpmTransactionBegin failed with %d\n";
    goto LABEL_16;
  }
  subLayer.displayData.name = L"HNS WFP Driver Sublayer";
  subLayer.displayData.description = L"HNS WFP Driver Sublayer";
  subLayer.weight = 64;
  subLayer.subLayerKey = hnswfpdriver_sublayer_guid;
  v0 = FwpmSubLayerAdd0(engine_handle, &subLayer, nullptr);
  if ( (int)(v0 + 0x80000000) >= 0 && v0 != -1071513591 )
  {
    v2 = "FwpmSubLayerAdd outbound failed with %d\n";
LABEL_12:
    Error(v2);
    if ( FwpmTransactionAbort0(engine_handle) >= 0 )
      return (unsigned int)v0;
    v1 = "FwpmTransactionAbort failed with %d\n";
LABEL_16:
    Error(v1);
    return (unsigned int)v0;
  }
  v0 = register_callouts();
  if ( v0 < 0 )
  {
    v2 = "register_callouts failed with %d\n";
    goto LABEL_12;
  }
  v0 = FwpmTransactionCommit0(engine_handle);
  if ( v0 < 0 )
  {
    v1 = "FwpmTransactionCommit failed with %d\n";
    goto LABEL_16;
  }
  return 0;
}


// ==================== 0x1c000178c: unregister_callouts ====================
__int64 unregister_callouts()
{
  NTSTATUS v0; // ebx
  const UINT32 *v1; // rdi
  int i; // r14d
  __m128i *v3; // rax
  __m128i v4; // xmm6
  char *v5; // rcx
  __int64 v6; // rsi
  UINT32 numEntriesReturned; // [rsp+38h] [rbp-49h] BYREF
  HANDLE enumHandle; // [rsp+40h] [rbp-41h] BYREF
  FWPM_FILTER0 **entries; // [rsp+48h] [rbp-39h] BYREF
  __m128i v11; // [rsp+58h] [rbp-29h] BYREF
  FWPM_FILTER_ENUM_TEMPLATE0 enumTemplate; // [rsp+68h] [rbp-19h] BYREF

  v0 = 0;
  v1 = (const UINT32 *)&unk_1C000502C;
  for ( i = 0; i == 0; ++i )
  {
    if ( *v1 == 0 )
      goto LABEL_17;
    v3 = *(__m128i **)(v1 - 7);
    v11 = *(__m128i *)*(_QWORD *)(v1 - 9);
    v4 = *v3;
    memset(&enumTemplate, 0, sizeof(enumTemplate));
    enumHandle = nullptr;
    entries = nullptr;
    numEntriesReturned = 0;
    enumTemplate.actionMask = 0xFFFFFFFF;
    enumTemplate.calloutKey = (GUID *)&v11;
    enumTemplate.layerKey = (GUID)v4;
    enumTemplate.flags = 24;
    if ( FwpmFilterCreateEnumHandle0(engine_handle, &enumTemplate, &enumHandle) < 0 )
    {
      v5 = "FwpmFilterCreateEnumHandle failed with %d\n";
LABEL_12:
      Error(v5);
      Error("delete_filters failed with %d\n");
      goto LABEL_13;
    }
    if ( FwpmFilterEnum0(engine_handle, enumHandle, 0xFFFFFFFF, &entries, &numEntriesReturned) < 0 )
    {
      v5 = "FwpmFilterEnum failed with %d\n";
      goto LABEL_12;
    }
    v6 = 0;
    if ( numEntriesReturned != 0 )
    {
      while ( FwpmFilterDeleteByKey0(engine_handle, &entries[v6]->filterKey) >= 0 )
      {
        v6 = (unsigned int)(v6 + 1);
        if ( (unsigned int)v6 >= numEntriesReturned )
          goto LABEL_13;
      }
      v5 = "FwpmFilterDeleteByKey failed with %d\n";
      goto LABEL_12;
    }
LABEL_13:
    if ( FwpsCalloutUnregisterById0(*v1) < 0 )
      Error("FwpsCalloutUnregisterById failed with %d\n");
    v0 = FwpmCalloutDeleteById0(engine_handle, *v1);
    if ( v0 < 0 )
      Error("FwpmCalloutDeleteById failed with %d\n");
LABEL_17:
    v1 += 12;
  }
  return (unsigned int)v0;
}


// ==================== 0x1c0001960: Error ====================
ULONG Error(char *Format, ...)
{
  unsigned int v2; // eax
  char Dest[512]; // [rsp+30h] [rbp-218h] BYREF
  va_list Args; // [rsp+258h] [rbp+10h] BYREF

  va_start(Args, Format);
  memset(Dest, 0, sizeof(Dest));
  v2 = _vsnprintf(Dest, 0x1FFu, Format, Args);
  if ( v2 >= 0x200 )
  {
    Dest[511] = 0;
    return DbgPrintEx(0x4Du, 0, "RtlStringCchVPrintfA() in Error() failed: Insufficient buffer");
  }
  else
  {
    if ( v2 == 511 )
      Dest[511] = 0;
    return DbgPrintEx(0x4Du, 0, "RtlStringCchVPrintfA() in Error() failed: Unknown error");
  }
}


// ==================== 0x1c0001ac0: __cpu_features_init ====================
__int64 _cpu_features_init()
{
  int v5; // r9d
  char v7; // r8
  char v17; // dl

  _RAX = 0;
  __asm { cpuid }
  v5 = _RAX;
  _RAX = 1;
  v7 = 0;
  __asm { cpuid }
  if ( (_RCX & 0x100000) != 0 )
  {
    v7 = 8;
    if ( (_RCX & 0x8000000) != 0 && (_RCX & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v7 = 8;
      if ( (_RAX & 6) == 6 )
        v7 = 12;
    }
  }
  _RAX = 7;
  if ( v5 >= 7 )
  {
    __asm { cpuid }
    v17 = v7 | 2;
    if ( (_RBX & 0x200) == 0 )
      v17 = v7;
    v7 = v17;
    if ( (_RBX & 0x20) != 0 && (v17 & 4) != 0 )
      v7 = v17 | 0x10;
  }
  _isa_info = v7 | 1;
  return 0;
}


// ==================== 0x1c0001dc0: __memset_repmovs ====================
__int64 __fastcall _memset_repmovs(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0
  __int64 result; // rax

  if ( (_isa_info & 1) == 0 )
    result = _memset_query();
  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
  return result;
}


// ==================== 0x1c0001e40: __memset_query ====================
// local variable allocation has failed, the output may be wrong!
__m128 __fastcall _memset_query(double a1)
{
  __int128 v2; // [rsp+20h] [rbp-38h]

  v2 = *(_OWORD *)&a1;
  _cpu_features_init();
  return (__m128)v2;
}


// ==================== 0x1c0001ec0: __memset_spec_ermsb ====================
__int64 __fastcall _memset_spec_ermsb(char *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  char *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  char *v10; // r9
  unsigned __int64 v11; // r8
  char *v12; // r9
  unsigned __int64 v13; // r8

  result = (__int64)a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    if ( a3 >= 0x320 )
      return _memset_spec_ermsb_repmovsb();
    *(_OWORD *)a1 = v5;
    v6 = &a1[a3];
    a1 = (char *)((unsigned __int64)(a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - a1;
    if ( a3 >= 0x40 )
    {
      v7 = &a1[a3 - 16];
      v8 = (_OWORD *)((unsigned __int64)&a1[a3 - 48] & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *(_OWORD *)a1 = v5;
        *((_OWORD *)a1 + 1) = v5;
        a1 += 64;
        --v9;
        *((_OWORD *)a1 - 2) = v5;
        *((_OWORD *)a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *(_OWORD *)v7 = v5;
      return result;
    }
LABEL_8:
    v10 = &a1[a3 - 16];
    *(_OWORD *)a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *(_OWORD *)v10 = v5;
    *(_OWORD *)&a1[v11] = v5;
    *(_OWORD *)&v10[-v11] = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_8;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)&a1[a3 - 2] = v4;
    }
  }
  else
  {
    v12 = &a1[a3 - 4];
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *(_DWORD *)v12 = v4;
    *(_DWORD *)&a1[v13] = v4;
    *(_DWORD *)&v12[-v13] = v4;
  }
  return result;
}


// ==================== 0x1c0002000: __memset_spec_ermsb_repmovsb ====================
void __fastcall _memset_spec_ermsb_repmovsb(_OWORD *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // xmm0

  *a1 = v3;
  a1[1] = v3;
  a1[2] = v3;
  a1[3] = v3;
  memset(
    (void *)((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL),
    v3,
    (unsigned __int64)a1 + a3 - ((unsigned __int64)(a1 + 4) & 0xFFFFFFFFFFFFFFC0uLL));
}


// ==================== 0x1c0002080: __memset_spec_plain ====================
_OWORD *__fastcall _memset_spec_plain(_OWORD *a1, unsigned __int8 a2, unsigned __int64 a3)
{
  _OWORD *result; // rax
  __int64 v4; // rdx
  __int128 v5; // xmm0
  char *v6; // r8
  _OWORD *v7; // rdx
  _OWORD *v8; // r9
  unsigned __int64 v9; // r8
  _OWORD *v10; // r9
  unsigned __int64 v11; // r8
  _DWORD *v12; // r9
  unsigned __int64 v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * a2;
  *(_QWORD *)&v5 = v4;
  *((_QWORD *)&v5 + 1) = v4;
  if ( a3 >= 0x40 )
  {
    *a1 = v5;
    v6 = (char *)a1 + a3;
    a1 = (_OWORD *)((unsigned __int64)(a1 + 1) & 0xFFFFFFFFFFFFFFF0uLL);
    a3 = v6 - (char *)a1;
    if ( a3 >= 0x40 )
    {
      v7 = (_OWORD *)((char *)a1 + a3 - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + a3 - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = a3 >> 6;
      do
      {
        *a1 = v5;
        a1[1] = v5;
        a1 += 4;
        --v9;
        *(a1 - 2) = v5;
        *(a1 - 1) = v5;
      }
      while ( v9 != 0 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_7:
    v10 = (_OWORD *)((char *)a1 + a3 - 16);
    *a1 = v5;
    v11 = (a3 & 0x20) >> 1;
    *v10 = v5;
    *(_OWORD *)((char *)a1 + v11) = v5;
    *(_OWORD *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( a3 >= 0x10 )
    goto LABEL_7;
  if ( a3 < 4 )
  {
    if ( a3 != 0 )
    {
      *(_BYTE *)a1 = v4;
      if ( a3 != 1 )
        *(_WORD *)((char *)a1 + a3 - 2) = v4;
    }
  }
  else
  {
    v12 = (_DWORD *)((char *)a1 + a3 - 4);
    *(_DWORD *)a1 = v4;
    v13 = (a3 & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}


// ==================== 0x1c0008010: GsDriverEntry ====================
NTSTATUS __stdcall GsDriverEntry(PDRIVER_OBJECT DriverObject, PUNICODE_STRING RegistryPath)
{
  _security_init_cookie();
  return DriverEntry(DriverObject, RegistryPath);
}

