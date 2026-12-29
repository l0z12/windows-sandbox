// Binary: vmusrv.dll
// Group:  CShareManager.c
// Functions: 4

// ==================== 0x18003c364: CShareManager::Enumerate(long (*)(_SRV_PROVIDER_SHARE_HANDLE *,_SRV_ENGINE_ENUM_CONTEXT *),_SRV_ENGINE_ENUM_CONTEXT *) ====================
__int64 __fastcall CShareManager::Enumerate(
        RTL_SRWLOCK *this,
        int (*a2)(struct _SRV_PROVIDER_SHARE_HANDLE *, struct _SRV_ENGINE_ENUM_CONTEXT *),
        struct _SRV_ENGINE_ENUM_CONTEXT *a3)
{
  int v6; // esi
  RTL_SRWLOCK *v7; // rdi
  _QWORD *v8; // rbp
  _QWORD *i; // rbx
  int v10; // eax

  v6 = 0;
  v7 = this + 3;
  AcquireSRWLockShared(this + 3);
  v8 = *((_QWORD **)this + 1);
  for ( i = this->Ptr; i != v8; ++i )
  {
    v10 = ((__int64 (__fastcall *)(_QWORD, struct _SRV_ENGINE_ENUM_CONTEXT *))a2)(*i, a3);
    if ( v6 >= 0 )
      v6 = v10;
  }
  if ( v7 != nullptr )
    ReleaseSRWLockShared(v7);
  return (unsigned int)v6;
}

// ==================== 0x18003cde0: CShareManager::FindShare(_UNICODE_STRING const *) ====================
_QWORD *__fastcall CShareManager::FindShare(__int64 a1, _QWORD *a2, const UNICODE_STRING *a3)
{
  RTL_SRWLOCK *v3; // rbp
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  const UNICODE_STRING *v9; // rax
  RTL_SRWLOCK *v11; // [rsp+20h] [rbp-38h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 24);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 24));
  v7 = *(_QWORD **)a1;
  v8 = *(_QWORD **)(a1 + 8);
  v11 = v3;
  while ( 1 )
  {
    if ( v7 == v8 )
    {
      *a2 = 0;
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v11);
      return a2;
    }
    v9 = (const UNICODE_STRING *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 40LL))(*v7);
    if ( RtlEqualUnicodeString(v9, a3, 1u) != 0 )
      break;
    ++v7;
  }
  (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  *a2 = *v7;
  if ( a1 != -24 )
    ReleaseSRWLockShared(v3);
  return a2;
}

// ==================== 0x180049ff4: CShareManager::~CShareManager(void) ====================
void __fastcall CShareManager::~CShareManager(
        std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *const *this,
        __int64 a2,
        struct std::allocator<class std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter>> *a3)
{
  std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *v4; // rcx

  v4 = *this;
  if ( v4 != nullptr )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>>>(v4, *(this + 1), a3);
    std::_Deallocate<16,0>(*(void **)this, (*((_QWORD *)this + 2) - (unsigned __int64)*this) & 0xFFFFFFFFFFFFFFF8uLL);
    *this = nullptr;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
}

// ==================== 0x180075604: CShareManager::RemoveShare(_UNICODE_STRING const *) ====================
__int64 __fastcall CShareManager::RemoveShare(CShareManager *this, const _UNICODE_STRING *a2)
{
  unsigned int v4; // edi
  std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *i; // rbx
  const void *v6; // r14
  const UNICODE_STRING *v7; // rax
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  __int64 v17; // r15
  std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *v18; // r12
  __int64 v19; // rcx
  const struct _tlgProvider_t *v20; // rcx
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  char *v25; // [rsp+48h] [rbp-B8h] BYREF
  char *v26; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v28; // [rsp+60h] [rbp-A0h] BYREF
  char v29[512]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  v27 = 0;
  wil::AcquireSRWLockExclusive(&v27, (char *)this + 24);
  for ( i = *(std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> **)this;
        ;
        i = (std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *)((char *)i + 8) )
  {
    if ( i == *((std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> **)this + 1) )
    {
      v4 = 0x80070490;
      goto LABEL_28;
    }
    v6 = *(const void **)i;
    v7 = (const UNICODE_STRING *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)i + 40LL))(*(_QWORD *)i);
    if ( RtlEqualUnicodeString(v7, a2, 1u) != 0 )
      break;
  }
  if ( (*(unsigned __int8 (__fastcall **)(const void *))(*(_QWORD *)v6 + 24LL))(v6) != 0 )
  {
    StringCchPrintfA(v29, 512, "ShareManager %p invalid attempt to remove infrastructure share %p", this, v6);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v8, (__int64)&VSMB_GENERIC_TRACE_ERROR, v29);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      v24 = 72;
      v25 = v29;
      v26 = "CShareManager::RemoveShare";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18009B2F7,
        v10,
        v11,
        (const struct _tlgWrapSz<char> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v25);
    }
LABEL_17:
    v4 = 0x80070057;
    goto LABEL_28;
  }
  v12 = (*(__int64 (__fastcall **)(const void *))(*(_QWORD *)v6 + 96LL))(v6);
  if ( v12 != 0 )
  {
    StringCchPrintfA(
      v29,
      512,
      "ShareManger %p failed to remove share with a WaitForSingleObject return value %ul",
      this,
      v12);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v13, (__int64)&VSMB_GENERIC_TRACE_ERROR, v29);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      v24 = 79;
      v26 = v29;
      v25 = "CShareManager::RemoveShare";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v14,
        &unk_18009B2F7,
        v15,
        v16,
        (const struct _tlgWrapSz<char> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&v24,
        (const struct _tlgWrapSz<char> *)&v26);
    }
    goto LABEL_17;
  }
  v17 = *(_QWORD *)i;
  *(_QWORD *)i = 0;
  v18 = *((std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> **)this + 1);
  v28 = v17;
  while ( 1 )
  {
    i = (std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *)((char *)i + 8);
    if ( i == v18 )
      break;
    std::unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>::operator=<ProviderDetails::ReleaseDeleter,0>(
      (std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *)((char *)i - 8),
      i);
  }
  std::unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>::~unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>((std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *)(*((_QWORD *)this + 1) - 8LL));
  *((_QWORD *)this + 1) -= 8LL;
  StringCchPrintfA(v29, 512, "ShareManager %p remove share %p at external request", this, v6);
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v19, (__int64)&VSMB_GENERIC_TRACE_INFO, v29);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
  {
    v24 = 86;
    v26 = v29;
    v25 = "CShareManager::RemoveShare";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v20,
      &unk_18009B2BC,
      v21,
      v22,
      (const struct _tlgWrapSz<char> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v24,
      (const struct _tlgWrapSz<char> *)&v26);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17);
  std::unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>::~unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>((std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *)&v28);
LABEL_28:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v27);
  return v4;
}

