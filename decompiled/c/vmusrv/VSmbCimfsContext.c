// Binary: vmusrv.dll
// Group:  VSmbCimfsContext.c
// Functions: 2

// ==================== 0x180073838: VSmbCimfsContext::DirectmapCimFsFileInternal(CShare *,_UNICODE_STRING *,ulong,_GUID const *,unsigned __int64 const *,ExtentsInfo *) ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall VSmbCimfsContext::DirectmapCimFsFileInternal(
        VSmbCimfsContext *this,
        void **a2,
        _UNICODE_STRING *a3,
        ULONG a4,
        const _GUID *a5,
        const unsigned __int64 *a6,
        struct ExtentsInfo *a7)
{
  struct ExtentsInfo *v10; // r12
  bool v11; // r8
  bool IsEnabled; // al
  __int64 v13; // rax
  _GUID *v14; // rbx
  __int64 v15; // rcx
  const struct _tlgProvider_t *v16; // rcx
  const _GUID *v17; // r8
  const _GUID *v18; // r9
  unsigned int v19; // ebx
  struct std::_Tree_node<struct std::pair<struct MappingKey const, MappingContext>, void *> *v20; // rax
  struct std::allocator<struct std::_Tree_node<struct std::pair<struct MappingKey const, MappingContext>, void *>> *v21; // rcx
  __int64 result; // rax
  int v23; // ebx
  struct std::_Tree_node<struct std::pair<struct MappingKey const, MappingContext>, void *> *v24; // rax
  struct std::allocator<struct std::_Tree_node<struct std::pair<struct MappingKey const, MappingContext>, void *>> *v25; // rcx
  CDirectMapping *v26; // rsi
  int v27; // eax
  __int64 v28; // rcx
  const struct _tlgProvider_t *v29; // rcx
  const _GUID *v30; // r8
  const _GUID *v31; // r9
  const struct _tlgProvider_t *v32; // rcx
  const _GUID *v33; // r8
  const _GUID *v34; // r9
  _GUID *v35; // rbx
  __int64 v36; // rcx
  const struct _tlgProvider_t *v37; // rcx
  const _GUID *v38; // r8
  const _GUID *v39; // r9
  unsigned int v40; // ebx
  int v41; // ebx
  int v42; // eax
  __int64 v43; // rcx
  const struct _tlgProvider_t *v44; // rcx
  const _GUID *v45; // r8
  const _GUID *v46; // r9
  const struct _tlgProvider_t *v47; // rcx
  const _GUID *v48; // r8
  const _GUID *v49; // r9
  __int64 v50; // rcx
  const struct _tlgProvider_t *v51; // rcx
  const _GUID *v52; // r8
  const _GUID *v53; // r9
  int v54; // ebx
  unsigned int v55; // ebx
  __int64 v56; // rcx
  const struct _tlgProvider_t *v57; // rcx
  const _GUID *v58; // r8
  const _GUID *v59; // r9
  struct _tlgWrapSz<char> *v60; // [rsp+20h] [rbp-578h]
  struct _tlgWrapSz<char> *v61; // [rsp+20h] [rbp-578h]
  struct _tlgWrapSz<char> *v62; // [rsp+20h] [rbp-578h]
  struct _tlgWrapSz<char> *v63; // [rsp+20h] [rbp-578h]
  _GUID *v64; // [rsp+28h] [rbp-570h]
  _GUID *v65; // [rsp+28h] [rbp-570h]
  CShare *v66[2]; // [rsp+90h] [rbp-508h] BYREF
  __int128 v67; // [rsp+A0h] [rbp-4F8h] BYREF
  __int128 v68; // [rsp+B0h] [rbp-4E8h] BYREF
  _QWORD *v69; // [rsp+C0h] [rbp-4D8h]
  int *v70; // [rsp+C8h] [rbp-4D0h]
  char v71; // [rsp+D0h] [rbp-4C8h]
  _QWORD *v72[2]; // [rsp+D8h] [rbp-4C0h] BYREF
  _UNICODE_STRING *v73; // [rsp+E8h] [rbp-4B0h] BYREF
  int v74; // [rsp+F0h] [rbp-4A8h] BYREF
  void *v75; // [rsp+F8h] [rbp-4A0h] BYREF
  __int64 v76; // [rsp+100h] [rbp-498h] BYREF
  __int64 v77; // [rsp+108h] [rbp-490h] BYREF
  char v78; // [rsp+110h] [rbp-488h]
  __int64 v79[2]; // [rsp+120h] [rbp-478h] BYREF
  __int64 v80[2]; // [rsp+130h] [rbp-468h] BYREF
  __int64 v81[2]; // [rsp+140h] [rbp-458h] BYREF
  __int64 v82[2]; // [rsp+150h] [rbp-448h] BYREF
  __int64 v83[2]; // [rsp+160h] [rbp-438h] BYREF
  char v84; // [rsp+170h] [rbp-428h]
  ULONG v85; // [rsp+180h] [rbp-418h]
  int v86; // [rsp+184h] [rbp-414h]
  __int64 v87; // [rsp+190h] [rbp-408h]
  _QWORD v88[34]; // [rsp+1B0h] [rbp-3E8h] BYREF
  __int64 v89; // [rsp+2C0h] [rbp-2D8h]
  __int64 v90[6]; // [rsp+300h] [rbp-298h] BYREF
  __int64 v91; // [rsp+330h] [rbp-268h]
  char v92[512]; // [rsp+350h] [rbp-248h] BYREF

  v66[0] = (CShare *)a2;
  v73 = a3;
  v10 = a7;
  v74 = 0;
  memset_0(v88, 0, 0x150u);
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
    "DirectmapCimFsFile",
    v11);
  v88[0] = &VSmbEngineTraceProvider::DirectmapCimFsFile::`vftable';
  VSmbEngineTraceProvider::DirectmapCimFsFile::StartActivity(
    (VSmbEngineTraceProvider::DirectmapCimFsFile *)v88,
    v73,
    a5);
  v69 = v88;
  v70 = &v74;
  v71 = 1;
  v72[0] = &a6;
  v72[1] = &v73;
  v76 = 0;
  wil::AcquireSRWLockExclusive(&v76, this);
  try
  {
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_2113810746>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_2113810746> *)&`wil::Feature<__WilFeatureTraits_Feature_2113810746>::GetImpl'::`2'::impl);
    v75 = a2[41];
    if ( IsEnabled )
    {
      std::make_unique<CDirectMapping,NtfsProvider *,0>(&v67, &v75);
      *((_QWORD *)&v67 + 1) = 0;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v83,
        v73->Buffer,
        (unsigned __int64)v73->Length >> 1);
    }
    else
    {
      std::make_unique<CDirectMapping,NtfsProvider *,0>(&v67, &v75);
      *((_QWORD *)&v67 + 1) = 0;
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v83,
        v73->Buffer,
        v73->Length);
    }
    v85 = a4;
    v86 = 0;
    v13 = std::map<MappingKey,MappingContext,MappingKeyComparator,std::allocator<std::pair<MappingKey const,MappingContext>>>::try_emplace<MappingContext>(
            (char *)this + 8,
            v81,
            v83,
            &v67);
    v77 = *(_QWORD *)v13;
    v78 = *(_BYTE *)(v13 + 8);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v83);
    std::unique_ptr<CDirectMapping>::~unique_ptr<CDirectMapping>((std::unique_ptr<CDirectMapping, struct std::default_delete<CDirectMapping>> *)&v67);
    if ( v78 == 0 )
    {
      v26 = *(CDirectMapping **)(v77 + 72);
      StringCchPrintfA(v92, 512, "Info:DirectMapCimFsFile new direct mapping cim id %wZ already exists.", v73);
      if ( (byte_1800A9601 & 4) != 0 )
        McTemplateU0s_EventWriteTransfer(v50, (__int64)&VSMB_GENERIC_TRACE_INFO, v92);
      if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        *(_QWORD *)&v67 = v92;
        LODWORD(v66[0]) = 348;
        *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v51,
          &unk_18009AD40,
          v52,
          v53,
          (const struct _tlgWrapSz<char> *)&v68,
          (const struct _tlgWrapperByVal<4> *)v66,
          (const struct _tlgWrapSz<char> *)&v67);
      }
      v54 = <lambda_17db030f358e387e1ee6128610519a41>::operator()(v72, *(_QWORD *)(v77 + 80));
      v74 = v54;
      if ( v54 < 0 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v76);
        v71 = 0;
        wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
          v74 != 0 ? v74 | 0x10000000 : 0);
        VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
        return (unsigned int)v54;
      }
      goto LABEL_58;
    }
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1163535672>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_1163535672> *)&`wil::Feature<__WilFeatureTraits_Feature_1163535672>::GetImpl'::`2'::impl) )
    {
      v83[0] = (__int64)this;
      v83[1] = (__int64)&v77;
      v84 = 1;
      v75 = (void *)-1LL;
      *(_OWORD *)v79 = 0;
      memset_0(v90, 0, 0x48u);
      v14 = (_GUID *)(v89 + 8);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      v67 = 0u;
      v68 = 0u;
      *(__m128i *)v81 = (__m128i)0LL;
      *(__m128i *)v82 = (__m128i)0LL;
      CShare::OpenFileRelativeToShareRoot(
        v66[0],
        v73,
        0,
        0,
        0x80u,
        7u,
        1u,
        0x40u,
        (__int64)v82,
        (__int64)v81,
        (__int64)&v75,
        0,
        (__int64)v90,
        0,
        v14);
      v74 = v79[0];
      if ( SLODWORD(v79[0]) < 0 )
      {
        LODWORD(v60) = v79[0];
        StringCchPrintfA(v92, 512, "Fail:DirectMapCimFsFile opening the file failed: %wZ, status 0x%08X", v73, v60);
        if ( (byte_1800A9601 & 0x10) != 0 )
          McTemplateU0s_EventWriteTransfer(v15, (__int64)&VSMB_GENERIC_TRACE_ERROR, v92);
        if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          *(_QWORD *)&v68 = v92;
          LODWORD(v66[0]) = 244;
          *(_QWORD *)&v67 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v16,
            &unk_18009ADB2,
            v17,
            v18,
            (const struct _tlgWrapSz<char> *)&v67,
            (const struct _tlgWrapperByVal<4> *)v66,
            (const struct _tlgWrapSz<char> *)&v68);
        }
LABEL_13:
        v19 = v74;
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75);
        v20 = (struct std::_Tree_node<struct std::pair<struct MappingKey const, MappingContext>, void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<MappingKey const,MappingContext>>>::_Extract((VSmbCimfsContext *)((char *)this + 8));
        std::_Tree_node<std::pair<MappingKey const,MappingContext>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<MappingKey const,MappingContext>,void *>>>(
          v21,
          v20);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v76);
        v71 = 0;
        wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
          v74 != 0 ? v74 | 0x10000000 : 0);
        VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
        return v19;
      }
      v23 = <lambda_17db030f358e387e1ee6128610519a41>::operator()(v72, v91);
      v74 = v23;
      if ( v23 < 0 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75);
        v24 = (struct std::_Tree_node<struct std::pair<struct MappingKey const, MappingContext>, void *> *)std::_Tree_val<std::_Tree_simple_types<std::pair<MappingKey const,MappingContext>>>::_Extract((VSmbCimfsContext *)((char *)this + 8));
        std::_Tree_node<std::pair<MappingKey const,MappingContext>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<MappingKey const,MappingContext>,void *>>>(
          v25,
          v24);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v76);
        v71 = 0;
        wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
          v74 != 0 ? v74 | 0x10000000 : 0);
        VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
        return (unsigned int)v23;
      }
      v26 = *(CDirectMapping **)(v77 + 72);
      v80[0] = 0;
      v80[1] = 0;
      v27 = CDirectMapping::Create(v26, (const struct UniqueFileIdentifier *)v80, v75, a4, nullptr, a5);
      v74 = v27;
      if ( v27 < 0 )
      {
        LODWORD(v64) = v27;
        LODWORD(v61) = a4;
        StringCchPrintfA(
          v92,
          512,
          "Fail:DirectMapCimFsFile failed to direct map cimfs file %wZ, AllocationAttributes %x, status 0x%08X",
          v73,
          v61,
          v64);
        if ( (byte_1800A9601 & 0x10) != 0 )
          McTemplateU0s_EventWriteTransfer(v28, (__int64)&VSMB_GENERIC_TRACE_ERROR, v92);
        if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          *(_QWORD *)&v67 = v92;
          LODWORD(v66[0]) = 267;
          *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v29,
            &unk_18009ADB2,
            v30,
            v31,
            (const struct _tlgWrapSz<char> *)&v68,
            (const struct _tlgWrapperByVal<4> *)v66,
            (const struct _tlgWrapSz<char> *)&v67);
        }
        goto LABEL_13;
      }
      *(_QWORD *)(v77 + 80) = v91;
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        StringCchPrintfA(
          v92,
          512,
          "Exiting DirectmapCimFsFile successfully for %wZ (PageCount %llu PageIndex %llx)",
          v73,
          *((_QWORD *)v26 + 3),
          *((_QWORD *)v26 + 2));
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          *(_QWORD *)&v67 = v92;
          LODWORD(v66[0]) = 276;
          *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v32,
            &unk_18009AD7B,
            v33,
            v34,
            (const struct _tlgWrapSz<char> *)&v68,
            (const struct _tlgWrapperByVal<4> *)v66,
            (const struct _tlgWrapSz<char> *)&v67);
        }
      }
      goto LABEL_28;
    }
    v75 = (void *)-1LL;
    *(_OWORD *)v82 = 0;
    memset_0(v83, 0, 0x48u);
    v35 = (_GUID *)(v89 + 8);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75,
      (void *)0xFFFFFFFFFFFFFFFFLL);
    v80[0] = 0;
    v80[1] = 0;
    v79[0] = 0;
    v79[1] = 0;
    CShare::OpenFileRelativeToShareRoot(
      v66[0],
      v73,
      0,
      0,
      0x80u,
      7u,
      1u,
      0x40u,
      (__int64)v79,
      (__int64)v80,
      (__int64)&v75,
      0,
      (__int64)v83,
      0,
      v35);
    v74 = v82[0];
    if ( SLODWORD(v82[0]) >= 0 )
    {
      v41 = <lambda_17db030f358e387e1ee6128610519a41>::operator()(v72, v87);
      v74 = v41;
      if ( v41 < 0 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v76);
        v71 = 0;
        wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
          v74 != 0 ? v74 | 0x10000000 : 0);
        VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
        return (unsigned int)v41;
      }
      v26 = *(CDirectMapping **)(v77 + 72);
      v81[0] = 0;
      v81[1] = 0;
      v42 = CDirectMapping::Create(v26, (const struct UniqueFileIdentifier *)v81, v75, a4, nullptr, a5);
      v74 = v42;
      if ( v42 >= 0 )
      {
        *(_QWORD *)(v77 + 80) = v87;
        if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
        {
          StringCchPrintfA(
            v92,
            512,
            "Exiting DirectmapCimFsFile successfully for %wZ (PageCount %llu PageIndex %llx)",
            v73,
            *((_QWORD *)v26 + 3),
            *((_QWORD *)v26 + 2));
          if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
          {
            *(_QWORD *)&v67 = v92;
            LODWORD(v66[0]) = 340;
            *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v47,
              &unk_18009AD7B,
              v48,
              v49,
              (const struct _tlgWrapSz<char> *)&v68,
              (const struct _tlgWrapperByVal<4> *)v66,
              (const struct _tlgWrapSz<char> *)&v67);
          }
        }
LABEL_28:
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75);
LABEL_58:
        if ( v10 != nullptr )
        {
          *(_QWORD *)v10 = *((_QWORD *)v26 + 3);
          *((_QWORD *)v10 + 1) = *((_QWORD *)v26 + 2);
          *((_QWORD *)v10 + 2) = *((_QWORD *)v26 + 4);
        }
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v76);
        v55 = v74;
        wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
          v74 != 0 ? v74 | 0x10000000 : 0);
        VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
        return v55;
      }
      LODWORD(v65) = v42;
      LODWORD(v63) = a4;
      StringCchPrintfA(
        v92,
        512,
        "Fail:DirectMapCimFsFile failed to direct map cimfs file %wZ, AllocationAttributes %x, status 0x%08X",
        v73,
        v63,
        v65);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v43, (__int64)&VSMB_GENERIC_TRACE_ERROR, v92);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        *(_QWORD *)&v67 = v92;
        LODWORD(v66[0]) = 331;
        *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v44,
          &unk_18009ADB2,
          v45,
          v46,
          (const struct _tlgWrapSz<char> *)&v68,
          (const struct _tlgWrapperByVal<4> *)v66,
          (const struct _tlgWrapSz<char> *)&v67);
      }
    }
    else
    {
      LODWORD(v62) = v82[0];
      StringCchPrintfA(v92, 512, "Fail:DirectMapCimFsFile opening the file failed: %wZ, status 0x%08X", v73, v62);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v36, (__int64)&VSMB_GENERIC_TRACE_ERROR, v92);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        *(_QWORD *)&v67 = v92;
        LODWORD(v66[0]) = 308;
        *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v37,
          &unk_18009ADB2,
          v38,
          v39,
          (const struct _tlgWrapSz<char> *)&v68,
          (const struct _tlgWrapperByVal<4> *)v66,
          (const struct _tlgWrapSz<char> *)&v67);
      }
    }
    v40 = v74;
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v75);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v76);
    v71 = 0;
    wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
      v74 != 0 ? v74 | 0x10000000 : 0);
    VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
    result = v40;
  }
  catch ( std::bad_alloc )
  {
    StringCchPrintfA(v92, 512, "Fail:DirectMapCimFsFile inserting the mapping failed: %wZ", v73);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v56, (__int64)&VSMB_GENERIC_TRACE_ERROR, v92);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      *(_QWORD *)&v67 = v92;
      LODWORD(v66[0]) = 368;
      *(_QWORD *)&v68 = "VSmbCimfsContext::DirectmapCimFsFileInternal";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v57,
        &unk_18009ADB2,
        v58,
        v59,
        (const struct _tlgWrapSz<char> *)&v68,
        (const struct _tlgWrapperByVal<4> *)v66,
        (const struct _tlgWrapSz<char> *)&v67);
    }
    if ( v71 != 0 )
      wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v88,
        v74 != 0 ? v74 | 0x10000000 : 0);
    VSmbEngineTraceProvider::DirectmapCimFsFile::~DirectmapCimFsFile((VSmbEngineTraceProvider::DirectmapCimFsFile *)v88);
    return 3221225626LL;
  }
  return result;
}

// ==================== 0x180077ac4: VSmbCimfsContext::~VSmbCimfsContext(void) ====================
void __fastcall VSmbCimfsContext::~VSmbCimfsContext(VSmbCimfsContext *this)
{
  std::_Tree<std::_Tmap_traits<MappingKey,MappingContext,MappingKeyComparator,std::allocator<std::pair<MappingKey const,MappingContext>>,0>>::~_Tree<std::_Tmap_traits<MappingKey,MappingContext,MappingKeyComparator,std::allocator<std::pair<MappingKey const,MappingContext>>,0>>((VSmbCimfsContext *)((char *)this + 8));
}

