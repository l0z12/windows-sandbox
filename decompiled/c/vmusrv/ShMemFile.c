// Binary: vmusrv.dll
// Group:  ShMemFile.c
// Functions: 7

// ==================== 0x1800411b0: ShMemFile::~ShMemFile(void) ====================
void __fastcall ShMemFile::~ShMemFile(ShMemFile *this)
{
  *(_QWORD *)this = &ShMemFile::`vftable';
  if ( *((_QWORD *)this + 2) != 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*((_QWORD *)this + 8) + 64LL))(*(_QWORD *)(*((_QWORD *)this + 8) + 32LL));
    *((_QWORD *)this + 2) = 0;
    VsmbTelemetryShMemDestroy(*((_QWORD *)this + 5));
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((ShMemFile *)((char *)this + 8));
  *(_QWORD *)this = &ISmbShMem::`vftable';
}

// ==================== 0x18007da4c: ShMemFile::ShMemFile(NtfsProvider *) ====================
ShMemFile *__fastcall ShMemFile::ShMemFile(ShMemFile *this, NtfsProvider *a2)
{
  *((_QWORD *)this + 1) = 0;
  *(_QWORD *)this = &ShMemFile::`vftable';
  *((_QWORD *)this + 2) = 0;
  *(_OWORD *)((char *)this + 24) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = a2;
  *((_BYTE *)this + 72) = 0;
  return this;
}

// ==================== 0x18007db10: ShMemFile::Close(void) ====================
void __fastcall ShMemFile::Close(ShMemFile *this)
{
  *((_BYTE *)this + 72) = 1;
}

// ==================== 0x18007db20: ShMemFile::Ioctl(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall ShMemFile::Ioctl(
        ShMemFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r8
  const _GUID *v9; // r9
  unsigned int v10; // r15d
  size_t v11; // rdi
  void *v12; // rax
  void *v13; // rsi
  int DirectAccessExtents; // ebx
  unsigned int v15[2]; // [rsp+40h] [rbp-258h] BYREF
  int v16; // [rsp+48h] [rbp-250h] BYREF
  const char *v17; // [rsp+50h] [rbp-248h] BYREF
  char v18[512]; // [rsp+60h] [rbp-238h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_433481017>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_433481017> *)&`wil::Feature<__WilFeatureTraits_Feature_433481017>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 72) != 0 )
  {
    return 3221225768LL;
  }
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
  {
    StringCchPrintfA(v18, 512, "NtfsShMem_Ioctl Context %p", this);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
    {
      *(_QWORD *)v15 = v18;
      v16 = 416;
      v17 = "ShMemFile::Ioctl";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v7,
        &unk_18009BD4A,
        v8,
        v9,
        (const struct _tlgWrapSz<char> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v16,
        (const struct _tlgWrapSz<char> *)v15);
    }
  }
  v10 = *((_DWORD *)a2 + 3);
  v11 = *((unsigned int *)a2 + 2);
  v15[0] = v11;
  v12 = HeapAlloc(hHeap, 8u, (unsigned int)v11);
  v13 = v12;
  if ( v12 == nullptr && (_DWORD)v11 != 0 )
  {
    DirectAccessExtents = -1073741670;
LABEL_21:
    HeapFree(hHeap, 0, v13);
    return (unsigned int)DirectAccessExtents;
  }
  memset_0(v12, 0, v11);
  if ( *(_DWORD *)a2 != 1311692 )
  {
    DirectAccessExtents = -1073741637;
    goto LABEL_21;
  }
  if ( v10 < 8 || (unsigned int)v11 < 0x28 )
  {
    DirectAccessExtents = -1073741789;
  }
  else
  {
    DirectAccessExtents = ShMemFile::QueryDirectAccessExtents(
                            this,
                            *((struct _LMR_QUERY_DIRECT_ACCESS_EXTENTS_REQUEST **)a2 + 2),
                            (struct _LMR_QUERY_DIRECT_ACCESS_EXTENTS_RESPONSE *)v13,
                            v15);
    LODWORD(v11) = v15[0];
  }
  if ( DirectAccessExtents < 0 && DirectAccessExtents != -2147483643 )
    goto LABEL_21;
  *((_QWORD *)a3 + 12) = v13;
  *((_DWORD *)a3 + 26) = v11;
  *((_QWORD *)a3 + 11) = (unsigned int)v11;
  return (unsigned int)DirectAccessExtents;
}

// ==================== 0x18007dcf4: ShMemFile::QueryDirectAccessExtents(_LMR_QUERY_DIRECT_ACCESS_EXTENTS_REQUEST *,_LMR_QUERY_DIRECT_ACCESS_EXTENTS_RESPONSE *,ulong *) ====================
__int64 __fastcall ShMemFile::QueryDirectAccessExtents(
        ShMemFile *this,
        struct _LMR_QUERY_DIRECT_ACCESS_EXTENTS_REQUEST *a2,
        struct _LMR_QUERY_DIRECT_ACCESS_EXTENTS_RESPONSE *a3,
        unsigned int *a4)
{
  int v6; // ecx
  __int64 v7; // rcx
  const struct _tlgProvider_t *v8; // rcx
  const _GUID *v9; // r8
  const _GUID *v10; // r9
  __int64 v12; // rax
  _QWORD *v13; // r9
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  int v17; // [rsp+40h] [rbp-C0h] BYREF
  char *v18; // [rsp+48h] [rbp-B8h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v20[512]; // [rsp+60h] [rbp-A0h] BYREF

  v6 = *((_DWORD *)a2 + 1);
  if ( v6 == 0x8000000 )
  {
    *((_DWORD *)a3 + 2) = 1;
    *((_QWORD *)a3 + 2) = *((_QWORD *)this + 5);
    *((_QWORD *)a3 + 3) = *((_QWORD *)this + 2);
    v12 = *((_QWORD *)this + 5);
    *(_QWORD *)a3 = 0;
    *((_QWORD *)a3 + 4) = v12;
    *a4 = 40;
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
    {
      StringCchPrintfA(v20, 512, "ShMem_QDA: Context %p (PageCount %I64u PageIndex %llx)", v13, v13[5], v13[2]);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
      {
        v17 = 392;
        v19[0] = v20;
        v18 = "ShMemFile::QueryDirectAccessExtents";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v14,
          &unk_18009BD4A,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)v19);
      }
    }
    return 0;
  }
  else
  {
    StringCchPrintfA(
      v20,
      512,
      "ShMem_QDA: Context %p invalid parameter AllocationAttributes (%x) SectionPageProtection (%x)",
      this,
      v6,
      *(_DWORD *)a2);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v7, (__int64)&VSMB_GENERIC_TRACE_ERROR, v20);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
    {
      v17 = 378;
      v18 = v20;
      v19[0] = "ShMemFile::QueryDirectAccessExtents";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v8,
        &unk_18009BD81,
        v9,
        v10,
        (const struct _tlgWrapSz<char> *)v19,
        (const struct _tlgWrapperByVal<4> *)&v17,
        (const struct _tlgWrapSz<char> *)&v18);
    }
    return 3221225485LL;
  }
}

// ==================== 0x18007dee0: ShMemFile::QueryInformation(_SRV_PROVIDER_PARAMETERS *,_SRV_PROVIDER_IO_CONTEXT *) ====================
__int64 __fastcall ShMemFile::QueryInformation(
        ShMemFile *this,
        struct _SRV_PROVIDER_PARAMETERS *a2,
        struct _SRV_PROVIDER_IO_CONTEXT *a3)
{
  int v5; // r14d
  SIZE_T v6; // r15
  unsigned int v7; // ebx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rdi
  int v14; // [rsp+40h] [rbp-268h] BYREF
  char *v15; // [rsp+48h] [rbp-260h] BYREF
  const char *v16; // [rsp+50h] [rbp-258h] BYREF
  char v17[512]; // [rsp+60h] [rbp-248h] BYREF

  v5 = *((_DWORD *)a2 + 2);
  v6 = *((unsigned int *)a2 + 1);
  v7 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_433481017>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_433481017> *)&`wil::Feature<__WilFeatureTraits_Feature_433481017>::GetImpl'::`2'::impl)
    && *((_BYTE *)this + 72) != 0 )
  {
    return 3221225768LL;
  }
  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
  {
    StringCchPrintfA(v17, 512, "NtfsShMem_QueryInfo Context %p InfoClass %d", this, v5);
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 0x2000) != 0 )
    {
      v15 = v17;
      v14 = 492;
      v16 = "ShMemFile::QueryInformation";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18009BD4A,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v16,
        (const struct _tlgWrapperByVal<4> *)&v14,
        (const struct _tlgWrapSz<char> *)&v15);
    }
  }
  v12 = HeapAlloc(hHeap, 8u, v6);
  v13 = v12;
  if ( v12 == nullptr )
  {
    v7 = 0xC000009A;
LABEL_16:
    HeapFree(hHeap, 0, v13);
    return v7;
  }
  memset_0(v12, 0, v6);
  if ( v5 != 34 )
  {
    v7 = 0xC00000BB;
    goto LABEL_16;
  }
  if ( (unsigned int)v6 < 0x38 )
  {
    v7 = 0xC0000004;
    goto LABEL_16;
  }
  *v13 = *((_QWORD *)this + 7);
  v13[1] = *((_QWORD *)this + 7);
  v13[2] = *((_QWORD *)this + 7);
  v13[3] = *((_QWORD *)this + 7);
  v13[4] = *((_QWORD *)this + 5) << 12;
  v13[5] = *((_QWORD *)this + 5) << 12;
  *((_DWORD *)v13 + 12) = 0;
  *((_QWORD *)a3 + 12) = v13;
  *((_DWORD *)a3 + 26) = 56;
  *((_QWORD *)a3 + 11) = 56;
  return v7;
}

// ==================== 0x18007e0d0: ShMemFile::Release(void) ====================
void __fastcall ShMemFile::Release(ShMemFile *this)
{
  if ( this != nullptr )
    (**(void (__fastcall ***)(ShMemFile *, __int64))this)(this, 1);
}

