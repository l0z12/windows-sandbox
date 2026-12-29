// Binary: vmusrv.dll
// Group:  NtfsProvider.c
// Functions: 11

// ==================== 0x180018920: NtfsProvider::RestoreDirectMapSection(_SRV_DIRECT_MAP_SECTION_INFO const *) ====================
__int64 __fastcall NtfsProvider::RestoreDirectMapSection(
        RTL_SRWLOCK *this,
        const struct _SRV_DIRECT_MAP_SECTION_INFO *a2)
{
  return CDirectMappingFileTable::AddRestoreData(this + 15, a2);
}

// ==================== 0x18003b910: NtfsProvider::AddShare(_VMUSRV_SHARE_INFO *) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall NtfsProvider::AddShare(NtfsProvider *this, struct _VMUSRV_SHARE_INFO *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  char *v7; // r14
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v12; // [rsp+40h] [rbp-248h] BYREF
  char *v13; // [rsp+48h] [rbp-240h] BYREF
  const char *v14; // [rsp+50h] [rbp-238h] BYREF
  struct _VMUSRV_SHARE_INFO *v15; // [rsp+58h] [rbp-230h] BYREF
  char v16[512]; // [rsp+60h] [rbp-228h] BYREF

  v15 = a2;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(v16, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsShare_Add()");
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v13 = v16;
      LODWORD(v12) = 497;
      v14 = "NtfsProvider::AddShare";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_18009AD7B,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v14,
        (const struct _tlgWrapperByVal<4> *)&v12,
        (const struct _tlgWrapSz<char> *)&v13);
    }
  }
  v7 = (char *)operator new(0x150u);
  v14 = v7;
  memset_0(v7, 0, 0x150u);
  gsl::not_null<_AUXILIARY_BUFFER *>::not_null<_AUXILIARY_BUFFER *>(
    (gsl::not_null<struct _AUXILIARY_BUFFER *> *)&v13,
    this);
  gsl::not_null<_VMUSRV_SHARE_INFO const *>::not_null<_VMUSRV_SHARE_INFO const *>(
    (gsl::not_null<struct _VMUSRV_SHARE_INFO const *> *)&v12,
    &v15);
  v8 = CShare::CShare((CShare *)v7);
  v12 = (v8 + 16) & -(__int64)(v8 != 0);
  if ( a2 == nullptr )
  {
    _o_terminate(v8 + 16, v9, v10);
    __debugbreak();
  }
  return CShareManager::CreateNewShare((NtfsProvider *)((char *)this + 88));
}

// ==================== 0x18003ec70: NtfsProvider::FreeShareInfo(_SRV_PROVIDER_SHARE_INFO *) ====================
void __fastcall NtfsProvider::FreeShareInfo(NtfsProvider *this, LPVOID *a2)
{
  HeapFree(hHeap, 0, a2[1]);
  HeapFree(hHeap, 0, a2);
}

// ==================== 0x180040040: NtfsProvider::EnumerateShares(long (*)(_SRV_PROVIDER_SHARE_HANDLE *,_SRV_ENGINE_ENUM_CONTEXT *),_SRV_ENGINE_ENUM_CONTEXT *) ====================
__int64 __fastcall NtfsProvider::EnumerateShares(
        RTL_SRWLOCK *this,
        int (*a2)(struct _SRV_PROVIDER_SHARE_HANDLE *, struct _SRV_ENGINE_ENUM_CONTEXT *),
        struct _SRV_ENGINE_ENUM_CONTEXT *a3)
{
  return CShareManager::Enumerate(this + 11, a2, a3);
}

// ==================== 0x180046b24: NtfsProvider::~NtfsProvider(void) ====================
void __fastcall NtfsProvider::~NtfsProvider(NtfsProvider *this)
{
  struct std::allocator<class std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter>> *v2; // r8
  std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *v3; // rcx

  CDirectMappingFileTable::~CDirectMappingFileTable((NtfsProvider *)((char *)this + 120));
  v3 = *((std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> **)this + 11);
  if ( v3 != nullptr )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<ISmbShare,ProviderDetails::ReleaseDeleter>>>(
      v3,
      *((std::unique_ptr<struct ISmbShare, struct ProviderDetails::ReleaseDeleter> *const *)this + 12),
      v2);
    std::_Deallocate<16,0>(
      *((void **)this + 11),
      (*((_QWORD *)this + 13) - *((_QWORD *)this + 11)) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 11) = 0;
    *((_QWORD *)this + 12) = 0;
    *((_QWORD *)this + 13) = 0;
  }
  *(_QWORD *)this = &ISmbProvider::`vftable';
}

// ==================== 0x1800473e8: NtfsProvider::NtfsProvider(void) ====================
// Hidden C++ exception states: #wind=2
NtfsProvider *__fastcall NtfsProvider::NtfsProvider(NtfsProvider *this)
{
  *((_QWORD *)this + 1) = 0;
  *(_QWORD *)this = &NtfsProvider::`vftable';
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 40) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 9) = 0;
  *((_QWORD *)this + 10) = 0;
  *((_QWORD *)this + 11) = 0;
  *((_QWORD *)this + 12) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_QWORD *)this + 14) = 0;
  CDirectMappingFileTable::CDirectMappingFileTable((NtfsProvider *)((char *)this + 120), this);
  return this;
}

// ==================== 0x180070860: NtfsProvider::CaptureState(void) ====================
void __fastcall NtfsProvider::CaptureState(RTL_SRWLOCK *this)
{
  CShareManager::Enumerate(
    this + 11,
    (int (*)(struct _SRV_PROVIDER_SHARE_HANDLE *, struct _SRV_ENGINE_ENUM_CONTEXT *))CaptureShareInfo,
    (struct _SRV_ENGINE_ENUM_CONTEXT *)this);
  CDirectMappingFileTable::CaptureState((CDirectMappingFileTable *)(this + 15));
}

// ==================== 0x180070890: NtfsProvider::EndRestore(void) ====================
__int64 __fastcall NtfsProvider::EndRestore(RTL_SRWLOCK *this)
{
  char *v1; // rdi
  __int64 result; // rax
  __int64 v3; // rbx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)(this + 15);
  result = CDirectMappingFileTable::PrefetchDirectMapRanges(this + 15);
  if ( (int)result >= 0 )
  {
    v4 = 0;
    wil::AcquireSRWLockExclusive(&v4, v1);
    v3 = *((_QWORD *)v1 + 4);
    std::_Tree_val<std::_Tree_simple_types<std::pair<UniqueFileIdentifier const,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<UniqueFileIdentifier const,std::unique_ptr<_SRV_DIRECT_MAP_SECTION_INFO>>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<struct UniqueFileIdentifier const, class std::unique_ptr<struct _SRV_DIRECT_MAP_SECTION_INFO, struct std::default_delete<struct _SRV_DIRECT_MAP_SECTION_INFO>>>>> *)(v1 + 32),
      (struct std::allocator<struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::unique_ptr<struct _SRV_DIRECT_MAP_SECTION_INFO, struct std::default_delete<struct _SRV_DIRECT_MAP_SECTION_INFO>>>, void *>> *)(v1 + 32),
      *(struct std::_Tree_node<struct std::pair<struct UniqueFileIdentifier const, class std::unique_ptr<struct _SRV_DIRECT_MAP_SECTION_INFO, struct std::default_delete<struct _SRV_DIRECT_MAP_SECTION_INFO>>>, void *> **)(v3 + 8));
    *(_QWORD *)(v3 + 8) = v3;
    *(_QWORD *)v3 = v3;
    *(_QWORD *)(v3 + 16) = v3;
    *((_QWORD *)v1 + 5) = 0;
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v4);
    return 0;
  }
  return result;
}

// ==================== 0x180070970: NtfsProvider::PostInitialize(_TP_CALLBACK_ENVIRON_V3 *,_SMB2_ENGINE_TP_CALLBACKS *) ====================
__int64 __fastcall NtfsProvider::PostInitialize(
        NtfsProvider *this,
        _TP_CALLBACK_ENVIRON_V3 *a2,
        struct _SMB2_ENGINE_TP_CALLBACKS *a3)
{
  __int64 v3; // rcx
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  int v8; // [rsp+40h] [rbp-238h] BYREF
  char *v9; // [rsp+48h] [rbp-230h] BYREF
  const char *v10; // [rsp+50h] [rbp-228h] BYREF
  char v11[512]; // [rsp+60h] [rbp-218h] BYREF

  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = a3;
  StringCchPrintfA(v11, 512, "NtfsProviderPostInitialize() returns status %x", 0);
  if ( (byte_1800A9601 & 4) != 0 )
    McTemplateU0s_EventWriteTransfer(v3, (__int64)&VSMB_GENERIC_TRACE_INFO, v11);
  if ( (unsigned int)dword_1800A7090 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    v8 = 52;
    v9 = v11;
    v10 = "NtfsProvider::PostInitialize";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_18009AD40,
      v5,
      v6,
      (const struct _tlgWrapSz<char> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v8,
      (const struct _tlgWrapSz<char> *)&v9);
  }
  return 0;
}

// ==================== 0x180070a50: NtfsProvider::RemoveShare(_UNICODE_STRING const *) ====================
int __fastcall NtfsProvider::RemoveShare(NtfsProvider *this, const _UNICODE_STRING *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r8
  const _GUID *v6; // r9
  int v8; // [rsp+40h] [rbp-238h] BYREF
  char *v9; // [rsp+48h] [rbp-230h] BYREF
  const char *v10; // [rsp+50h] [rbp-228h] BYREF
  char v11[512]; // [rsp+60h] [rbp-218h] BYREF

  if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
  {
    StringCchPrintfA(v11, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsShare_Remove()");
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      v8 = 509;
      v9 = v11;
      v10 = "NtfsProvider::RemoveShare";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_18009AD7B,
        v5,
        v6,
        (const struct _tlgWrapSz<char> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v8,
        (const struct _tlgWrapSz<char> *)&v9);
    }
  }
  return CShareManager::RemoveShare((NtfsProvider *)((char *)this + 88), a2);
}

// ==================== 0x180070b50: NtfsProvider::Save(void *) ====================
__int64 __fastcall NtfsProvider::Save(RTL_SRWLOCK *this, void *a2)
{
  return CDirectMappingFileTable::Save(this + 15, a2);
}

