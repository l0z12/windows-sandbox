// Binary: vmusrv.dll
// Group:  CDirectMapping.c
// Functions: 4

// ==================== 0x1800047e0: CDirectMapping::Create(UniqueFileIdentifier const &,void *,ulong,_SRV_DIRECT_MAP_SECTION_INFO const *,_GUID const *) ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall CDirectMapping::Create(
        CDirectMapping *this,
        const struct UniqueFileIdentifier *a2,
        void *a3,
        ULONG a4,
        const struct _SRV_DIRECT_MAP_SECTION_INFO *a5,
        const _GUID *a6)
{
  int v10; // r14d
  ULONG AllocationAttributes; // r12d
  NTSTATUS Section; // eax
  __int64 v13; // rbx
  NTSTATUS v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // r9
  unsigned __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rax
  NTSTATUS v23; // eax
  __int64 v24; // rcx
  const struct _tlgProvider_t *v25; // rcx
  const _GUID *v26; // r8
  const _GUID *v27; // r9
  const void *v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rcx
  __int64 v32; // rcx
  const struct _tlgProvider_t *v33; // rcx
  const _GUID *v34; // r8
  const _GUID *v35; // r9
  const struct _tlgProvider_t *v36; // rcx
  const _GUID *v37; // r8
  const _GUID *v38; // r9
  __int64 v39; // rcx
  __int64 v40; // rcx
  const struct _tlgProvider_t *v41; // rcx
  const _GUID *v42; // r8
  const _GUID *v43; // r9
  __int64 v44; // rcx
  const struct _tlgProvider_t *v45; // rcx
  const _GUID *v46; // r8
  const _GUID *v47; // r9
  int v48; // [rsp+50h] [rbp-B0h] BYREF
  char *v49; // [rsp+58h] [rbp-A8h] BYREF
  char *v50; // [rsp+60h] [rbp-A0h] BYREF
  __int128 SectionInformation; // [rsp+68h] [rbp-98h] BYREF
  __int64 v52; // [rsp+78h] [rbp-88h]
  void **v53; // [rsp+80h] [rbp-80h] BYREF
  int v54; // [rsp+88h] [rbp-78h] BYREF
  char v55; // [rsp+8Ch] [rbp-74h]
  int v56; // [rsp+B0h] [rbp-50h] BYREF
  const char *v57; // [rsp+B8h] [rbp-48h]
  __int64 v58; // [rsp+C0h] [rbp-40h]
  char v59; // [rsp+C8h] [rbp-38h]
  int v60; // [rsp+D0h] [rbp-30h]
  _BYTE v61[152]; // [rsp+D8h] [rbp-28h] BYREF
  __m128i v62; // [rsp+170h] [rbp+70h]
  int v63; // [rsp+180h] [rbp+80h]
  __int64 v64; // [rsp+188h] [rbp+88h]
  int *v65; // [rsp+190h] [rbp+90h]
  __int64 v66; // [rsp+198h] [rbp+98h] BYREF
  _QWORD v67[3]; // [rsp+1A0h] [rbp+A0h] BYREF
  int v68; // [rsp+1B8h] [rbp+B8h]
  int *v69; // [rsp+1C0h] [rbp+C0h]
  char v70; // [rsp+1C8h] [rbp+C8h]
  _BYTE v71[16]; // [rsp+1D0h] [rbp+D0h] BYREF
  char *v72; // [rsp+1E0h] [rbp+E0h]
  int v74; // [rsp+1ECh] [rbp+ECh]
  char v75[512]; // [rsp+1F0h] [rbp+F0h] BYREF

  SectionInformation = 0;
  v52 = 0;
  memset_0(&v53, 0, 0x150u);
  v10 = 0;
  v54 = 0;
  v55 = 0;
  v59 = 0;
  v56 = 0;
  v57 = "CreateDirectMapping";
  v58 = 0;
  v60 = 0;
  v62 = 0;
  memset_0(v61, 0, sizeof(v61));
  v63 = 1;
  v64 = 0;
  v65 = &v54;
  v66 = 0;
  v67[0] = 0;
  v67[1] = &v53;
  v67[2] = 0;
  v68 = 0;
  v69 = &v56;
  v70 = 0;
  v53 = &VSmbEngineTraceProvider::CreateDirectMapping::`vftable';
  VSmbEngineTraceProvider::CreateDirectMapping::StartActivity(
    (VSmbEngineTraceProvider::CreateDirectMapping *)&v53,
    *(_QWORD *)a2,
    *((_QWORD *)a2 + 1),
    a6);
  AllocationAttributes = a4 | 0x11000000;
  if ( (a4 & 0x1000000) == 0 )
    AllocationAttributes = a4;
  Section = NtCreateSection((PHANDLE)this + 1, 5u, nullptr, nullptr, 2u, AllocationAttributes, a3);
  LODWORD(v13) = Section;
  if ( Section < 0 )
  {
    StringCchPrintfA(
      v75,
      0x200u,
      "CDM %p FileId %llx VSN %llx NtCreateSection() returned status %lx",
      this,
      *(_QWORD *)a2,
      *((_QWORD *)a2 + 1),
      Section);
    if ( (byte_1800A9601 & 8) != 0 )
      McTemplateU0s_EventWriteTransfer(v32, &VSMB_GENERIC_TRACE_WARN, v75);
    if ( (unsigned int)dword_1800A7090 > 3 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
    {
      v49 = v75;
      v48 = 107;
      v50 = "CDirectMapping::Create";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v33,
        &unk_18009AE57,
        v34,
        v35,
        (const struct _tlgWrapSz<char> *)&v50,
        (const struct _tlgWrapperByVal<4> *)&v48,
        (const struct _tlgWrapSz<char> *)&v49);
    }
    goto LABEL_32;
  }
  v14 = NtQuerySection(*((HANDLE *)this + 1), SectionBasicInformation, &SectionInformation, 0x18u, nullptr);
  LODWORD(v13) = v14;
  if ( v14 < 0 )
  {
    StringCchPrintfA(
      v75,
      0x200u,
      "CDM %p FileId %llx VSN %llx NtQuerySection() returned status %lx",
      this,
      *(_QWORD *)a2,
      *((_QWORD *)a2 + 1),
      v14);
    if ( (byte_1800A9601 & 8) != 0 )
      McTemplateU0s_EventWriteTransfer(v39, &VSMB_GENERIC_TRACE_WARN, v75);
    if ( (unsigned int)dword_1800A7090 <= 3 || (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) == 0 )
      goto LABEL_32;
    v48 = 120;
    v28 = &unk_18009AE57;
LABEL_62:
    v50 = v75;
    v49 = "CDirectMapping::Create";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v25,
      v28,
      v26,
      v27,
      (const struct _tlgWrapSz<char> *)&v49,
      (const struct _tlgWrapperByVal<4> *)&v48,
      (const struct _tlgWrapSz<char> *)&v50);
    goto LABEL_32;
  }
  v15 = (v52 + 4095) / 4096;
  *((_QWORD *)this + 3) = v15;
  if ( a5 != nullptr )
  {
    v30 = *((_QWORD *)a5 + 3);
    if ( v15 != v30 )
    {
      StringCchPrintfA(
        v75,
        0x200u,
        "CDM %p FileId %llx VSN %llx PageCount has changed across save/restore: saved = %llu, restored = %llu",
        this,
        *(_QWORD *)a2,
        *((_QWORD *)a2 + 1),
        v30,
        v15);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v31, &VSMB_GENERIC_TRACE_ERROR, v75);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
      {
        v50 = v75;
        v48 = 130;
        v49 = "CDirectMapping::Create";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v36,
          &unk_18009AE22,
          v37,
          v38,
          (const struct _tlgWrapSz<char> *)&v49,
          (const struct _tlgWrapperByVal<4> *)&v48,
          (const struct _tlgWrapSz<char> *)&v50);
      }
      goto LABEL_37;
    }
  }
  if ( (AllocationAttributes & 0x11000000) == 0x11000000 )
  {
    v23 = NtQuerySection(*((HANDLE *)this + 1), (SECTION_INFORMATION_CLASS)3, (char *)this + 32, 8u, nullptr);
    LODWORD(v13) = v23;
    if ( v23 < 0 )
    {
      StringCchPrintfA(
        v75,
        0x200u,
        "CDM %p FileId %llx VSN %llx NtQuerySection() returned status %lx",
        this,
        *(_QWORD *)a2,
        *((_QWORD *)a2 + 1),
        v23);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v24, &VSMB_GENERIC_TRACE_ERROR, v75);
      if ( (unsigned int)dword_1800A7090 <= 2 || (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) == 0 )
        goto LABEL_32;
      v48 = 146;
      v28 = &unk_18009AE22;
      goto LABEL_62;
    }
  }
  if ( a5 != nullptr )
  {
    v16 = *((_QWORD *)a5 + 5);
    if ( *((_QWORD *)this + 4) != v16 )
    {
      StringCchPrintfA(
        v75,
        0x200u,
        "CDM %p FileId %llx VSN %llx OriginalImageBase has changed across save/restore: saved = %llx, restored = %llx",
        this,
        *(_QWORD *)a2,
        *((_QWORD *)a2 + 1),
        v16,
        *((_QWORD *)this + 4));
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v40, &VSMB_GENERIC_TRACE_ERROR, v75);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
      {
        v50 = v75;
        v48 = 154;
        v49 = "CDirectMapping::Create";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v41,
          &unk_18009AE22,
          v42,
          v43,
          (const struct _tlgWrapSz<char> *)&v49,
          (const struct _tlgWrapperByVal<4> *)&v48,
          (const struct _tlgWrapSz<char> *)&v50);
        LODWORD(v13) = -1073741823;
        goto LABEL_32;
      }
LABEL_37:
      LODWORD(v13) = -1073741823;
LABEL_32:
      NtClose(*((HANDLE *)this + 1));
      *((_QWORD *)this + 1) = 0;
      *((_QWORD *)this + 2) = 0;
      *((_QWORD *)this + 3) = 0;
      *((_QWORD *)this + 5) = 0;
      *((_BYTE *)this + 48) = 0;
      *((_QWORD *)this + 4) = 0;
      *((_DWORD *)this + 13) = 0;
      goto LABEL_18;
    }
  }
  v17 = VsmbTelemetryDirectMapPreCreateAndChargeQuota(*((_QWORD *)this + 3));
  LODWORD(v13) = v17;
  if ( v17 < 0 )
  {
    StringCchPrintfA(
      v75,
      0x200u,
      "CDM %p FileId %llx VSN %llx VsmbTelemetryDirectMapPreCreateAndChargeQuota() returned status %lx (PageCount %llu)",
      this,
      *(_QWORD *)a2,
      *((_QWORD *)a2 + 1),
      v17,
      *((_QWORD *)this + 3));
    if ( (byte_1800A9601 & 8) != 0 )
      McTemplateU0s_EventWriteTransfer(v44, &VSMB_GENERIC_TRACE_WARN, v75);
    if ( (unsigned int)dword_1800A7090 <= 3 || (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) == 0 )
      goto LABEL_32;
    v48 = 164;
    v28 = &unk_18009AE57;
    goto LABEL_62;
  }
  v18 = 0;
  *((_DWORD *)this + 13) = AllocationAttributes;
  if ( a5 != nullptr )
  {
    v18 = 1;
    *((_QWORD *)this + 2) = *((_QWORD *)a5 + 4);
    *((_BYTE *)this + 48) = *((_BYTE *)a5 + 48);
    *((_QWORD *)this + 5) = *((_QWORD *)a5 + 2);
    *((_DWORD *)this + 13) = *((_DWORD *)a5 + 17);
  }
  v13 = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, int, char *, char *, char *))(*(_QWORD *)this + 56LL))(
          *(_QWORD *)(*(_QWORD *)this + 32LL),
          *((_QWORD *)this + 1),
          0,
          v18,
          *((_QWORD *)this + 3),
          32,
          (char *)this + 16,
          (char *)this + 48,
          (char *)this + 40);
  VsmbTelemetryDirectMapPostCreate(v13, *((_QWORD *)this + 3));
  v19 = *((_QWORD *)this + 3);
  if ( (int)v13 < 0 )
  {
    StringCchPrintfA(
      v75,
      0x200u,
      "CDM %p FileId %llx VSN %llx DirectMappingCreate() returned status %lx (PageCount %llu)",
      this,
      *(_QWORD *)a2,
      *((_QWORD *)a2 + 1),
      v13,
      v19);
    if ( (byte_1800A9601 & 8) != 0 )
      McTemplateU0s_EventWriteTransfer(v29, &VSMB_GENERIC_TRACE_WARN, v75);
    if ( (unsigned int)dword_1800A7090 <= 3 || (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) == 0 )
      goto LABEL_32;
    v48 = 201;
    v28 = &unk_18009AE57;
    goto LABEL_62;
  }
  _InterlockedAdd64(&qword_1800A9770, v19);
  _InterlockedIncrement(&dword_1800A9778);
  StringCchPrintfA(
    v75,
    0x200u,
    "CDM %p FileId %llx VSN %llx Create DirectMapping. PageCount %llu PageIndex %llx",
    this,
    *(_QWORD *)a2,
    *((_QWORD *)a2 + 1),
    *((_QWORD *)this + 3),
    *((_QWORD *)this + 2));
  if ( (byte_1800A9601 & 4) != 0 )
  {
    v21 = -1;
    do
      ++v21;
    while ( v75[v21] != 0 );
    v72 = v75;
    v74 = 0;
    McGenEventWrite_EventWriteTransfer(v75, &VSMB_GENERIC_TRACE_INFO, v20, 2, v71);
  }
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 4096) != 0 )
  {
    v50 = v75;
    v48 = 208;
    v49 = "CDirectMapping::Create";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v45,
      &unk_18009ADE7,
      v46,
      v47,
      (const struct _tlgWrapSz<char> *)&v49,
      (const struct _tlgWrapperByVal<4> *)&v48,
      (const struct _tlgWrapSz<char> *)&v50);
  }
LABEL_18:
  if ( (_DWORD)v13 != 0 )
    v10 = v13 | 0x10000000;
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v53,
    v10);
  v53 = &VSmbEngineTraceProvider::CreateDirectMapping::`vftable';
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)&v53);
  if ( v68 != 0 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v67);
  wil::details::shared_object<wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset((wil::details::shared_object<class wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider, _TlgReflectorTag_Param0IsProviderType>> *)&v66);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<VSmbEngineTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<VSmbEngineTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)&v54);
  return (unsigned int)v13;
}

// ==================== 0x180006c08: CDirectMapping::~CDirectMapping(void) ====================
void __fastcall CDirectMapping::~CDirectMapping(CDirectMapping *this)
{
  const std::nothrow_t *v2; // rdx
  void *v3; // rcx

  CDirectMapping::Destroy(this);
  v3 = *((void **)this + 7);
  if ( v3 != nullptr )
    operator delete(v3, v2);
}

// ==================== 0x180013ce0: CDirectMapping::QueryWorkingSet(void) ====================
__int64 __fastcall CDirectMapping::QueryWorkingSet(CDirectMapping *this)
{
  char *v2; // rdi
  unsigned int v3; // r14d
  unsigned __int64 v4; // r15
  void *v5; // rbx
  const std::nothrow_t *v6; // rdx
  void *v7; // rcx
  char v9; // [rsp+38h] [rbp-20h] BYREF

  v2 = (char *)this + 56;
  if ( *((_QWORD *)this + 7) != 0 )
    return 3221225473LL;
  v3 = (unsigned int)((unsigned __int64)(*((_QWORD *)this + 3) + 31LL) >> 3) >> 2;
  v4 = 4LL * v3;
  try
  {
    v5 = operator new[](v4);
    memset_0(v5, 0, v4);
    if ( v2 == &v9 )
    {
      if ( v5 == nullptr )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
                 *(_QWORD *)(*(_QWORD *)this + 32LL),
                 *((_QWORD *)this + 2),
                 4 * v3,
                 *(_QWORD *)v2);
      v7 = v5;
    }
    else
    {
      v7 = *(void **)v2;
      *(_QWORD *)v2 = v5;
      if ( v7 == nullptr )
        return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
                 *(_QWORD *)(*(_QWORD *)this + 32LL),
                 *((_QWORD *)this + 2),
                 4 * v3,
                 *(_QWORD *)v2);
    }
    operator delete(v7, v6);
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 72LL))(
             *(_QWORD *)(*(_QWORD *)this + 32LL),
             *((_QWORD *)this + 2),
             4 * v3,
             *(_QWORD *)v2);
  }
  catch ( std::bad_alloc )
  {
    return 3221225626LL;
  }
}

// ==================== 0x18003925c: CDirectMapping::Destroy(void) ====================
void __fastcall CDirectMapping::Destroy(CDirectMapping *this)
{
  __int64 v2; // rdx
  const struct _tlgProvider_t *v3; // rcx
  const _GUID *v4; // r8
  const _GUID *v5; // r9
  void *v6; // rcx
  int v7; // [rsp+40h] [rbp-238h] BYREF
  char *v8; // [rsp+48h] [rbp-230h] BYREF
  const char *v9; // [rsp+50h] [rbp-228h] BYREF
  char v10[512]; // [rsp+60h] [rbp-218h] BYREF

  if ( *((_QWORD *)this + 1) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)this + 64LL))(
      *(_QWORD *)(*(_QWORD *)this + 32LL),
      *((_QWORD *)this + 2));
    _InterlockedAdd64(&qword_1800A9770, -*((_QWORD *)this + 3));
    _InterlockedDecrement(&dword_1800A9778);
    VsmbTelemetryDirectMapDestroy(*((_QWORD *)this + 3));
    NtClose(*((HANDLE *)this + 1));
    StringCchPrintfA(v10, 512, "CDM %p Destroy DirectMapping. PageIndex %llx", this, *((_QWORD *)this + 2));
    if ( (byte_1800A9601 & 4) != 0 )
      McTemplateU0s_EventWriteTransfer((__int64)v3, (__int64)&VSMB_GENERIC_TRACE_INFO, v10);
    if ( (unsigned int)dword_1800A7090 > 4 )
    {
      v2 = 4096;
      if ( (qword_1800A70A0 & 0x1000) != 0 && (qword_1800A70A8 & 0x1000) == qword_1800A70A8 )
      {
        v7 = 270;
        v8 = v10;
        v9 = "CDirectMapping::Destroy";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v3,
          &unk_18009ADE7,
          v4,
          v5,
          (const struct _tlgWrapSz<char> *)&v9,
          (const struct _tlgWrapperByVal<4> *)&v7,
          (const struct _tlgWrapSz<char> *)&v8);
      }
    }
    *((_QWORD *)this + 2) = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 3) = 0;
    *((_QWORD *)this + 5) = 0;
    *((_QWORD *)this + 4) = 0;
    *((_DWORD *)this + 13) = 0;
    *((_BYTE *)this + 48) = 0;
    v6 = *((void **)this + 7);
    *((_QWORD *)this + 7) = 0;
    if ( v6 != nullptr )
      operator delete(v6, (const std::nothrow_t *)v2);
  }
}

