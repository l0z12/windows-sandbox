// Binary: container.dll
// Group:  container/ObjectManagerProvider.c
// Functions: 3

// ==================== 0x180026cb0: container::ObjectManagerProvider::Setup(Schema::Containers::Definition::ObjectNamespace const &,void *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall container::ObjectManagerProvider::Setup(
        container::ObjectManagerProvider **this,
        const Schema::Containers::Definition::ObjectNamespace *a2,
        void *a3)
{
  void *v4; // rax
  void *v5; // r8
  container::ObjectManagerProvider *v6; // rsi
  container::ObjectManagerProvider *v7; // rbp
  const struct Schema::Containers::Definition::ObjectDirectory *v8; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // r9
  container::ObjectManagerProvider *v10; // rsi
  container::ObjectManagerProvider *i; // rdi
  HANDLE hObject; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+28h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h]
  __int64 v15; // [rsp+40h] [rbp-28h]

  hObject = nullptr;
  v4 = container::ObjectManagerProvider::SetupRootNode((container::ObjectManagerProvider *)this, a2, a3);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject,
    v4);
  v6 = *(this + 4);
  v7 = *(this + 5);
  v8 = (const struct Schema::Containers::Definition::ObjectDirectory *)hObject;
  while ( v6 != v7 )
  {
    v13 = 0;
    v14 = 0;
    v15 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13,
      &pwszBaseUri,
      0);
    container::ObjectManagerProvider::SetupDirectory(v6, v8, &v13, v9);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v13);
    v6 = (container::ObjectManagerProvider *)((char *)v6 + 120);
  }
  v10 = *(this + 2);
  for ( i = *(this + 1); i != v10; i = (container::ObjectManagerProvider *)((char *)i + 112) )
    container::ObjectManagerProvider::SetupSymlink(i, v8, v5);
  if ( (unsigned __int64)v8 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v8);
}

// ==================== 0x1800270a8: container::ObjectManagerProvider::SetupRootNode(Schema::Containers::Definition::ObjectNamespace const &,void *) ====================
// Hidden C++ exception states: #wind=2
void *__fastcall container::ObjectManagerProvider::SetupRootNode(
        container::ObjectManagerProvider *this,
        const Schema::Containers::Definition::ObjectNamespace *a2,
        void *a3)
{
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rbx
  const wchar_t *v8; // rdx
  const wchar_t *v9; // rcx
  int v10; // eax
  NTSTATUS v11; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // r8
  __int128 *v13; // rbx
  const struct _tlgProvider_t *v14; // rax
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  void *v17; // rbx
  int v19; // [rsp+20h] [rbp-A9h]
  __int128 JobInformation; // [rsp+30h] [rbp-99h] BYREF
  __int128 *v21; // [rsp+40h] [rbp-89h] BYREF
  __int128 v22; // [rsp+48h] [rbp-81h] BYREF
  __m128i v23; // [rsp+58h] [rbp-71h]
  __int128 v24; // [rsp+68h] [rbp-61h] BYREF
  __int64 v25; // [rsp+78h] [rbp-51h]
  unsigned __int64 v26; // [rsp+80h] [rbp-49h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+90h] [rbp-39h] BYREF
  _BYTE v28[32]; // [rsp+D0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+5Fh]

  JobInformation = 0;
  v5 = _mm_cvtsi128_si32((__m128i)0LL);
  if ( *(_DWORD *)this != 0 )
    v5 = 1;
  LODWORD(JobInformation) = v5;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24,
    L"Global??",
    8u);
  v6 = *((_QWORD *)this + 4);
  v7 = *((_QWORD *)this + 5);
  while ( v6 != v7 )
  {
    v8 = (const wchar_t *)&v24;
    if ( v26 > 7 )
      v8 = (const wchar_t *)v24;
    v9 = (const wchar_t *)v6;
    if ( *(_QWORD *)(v6 + 24) > 7u )
      v9 = *(const wchar_t **)v6;
    if ( _o__wcsicmp(v9, v8) == 0 )
      goto LABEL_12;
    v6 += 120;
  }
  v6 = 0;
LABEL_12:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
  if ( v6 != 0 )
  {
    v10 = JobInformation | 2;
    LODWORD(JobInformation) = JobInformation | 2;
    if ( *(_DWORD *)(v6 + 64) != 0 )
      LODWORD(JobInformation) = v10 | 4;
  }
  v11 = NtSetInformationJobObject(a2, JobObjectSecurityLimitInformation|0x20, &JobInformation, 0x10u);
  if ( v11 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x109,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\ob_provider.cpp",
      (const char *)(unsigned int)v11,
      v19);
  v22 = 0;
  v23 = (__m128i)_xmm;
  LOWORD(v22) = 0;
  container::GetContainerObjectRootPath(
    a2,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    v12);
  v13 = &v22;
  if ( v23.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v22;
  v14 = ContainerProvider::Provider();
  if ( *(_DWORD *)v14 > 5u )
  {
    v21 = v13;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v14,
      &unk_18003B0F6,
      v15,
      v16,
      (const struct _tlgWrapSz<unsigned short> *)&v21);
  }
  windows_wrappers::ObjectAttributes::ObjectAttributes(
    (windows_wrappers::ObjectAttributes *)&ObjectAttributes,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
    0x40u,
    nullptr,
    nullptr);
  v17 = container::ObjectManager::OpenDir(&ObjectAttributes, (_OBJECT_ATTRIBUTES *)0xF000F, 1);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
  return v17;
}

// ==================== 0x18002728c: container::ObjectManagerProvider::SetupSymlink(Schema::Containers::Definition::ObjectSymlink const &,void *) ====================
// Hidden C++ exception states: #wind=1
void __fastcall container::ObjectManagerProvider::SetupSymlink(
        container::ObjectManagerProvider *this,
        const struct Schema::Containers::Definition::ObjectSymlink *a2,
        void *a3)
{
  __int64 v5; // rdx
  void *v6; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *SymbolicLinkTarget; // rax
  __int64 *v8; // rbx
  _QWORD *v9; // rdi
  const struct _tlgProvider_t *v10; // rax
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  int v13; // [rsp+20h] [rbp-78h]
  unsigned int v14[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 *v15; // [rsp+38h] [rbp-60h] BYREF
  WCHAR SourceString[8]; // [rsp+40h] [rbp-58h] BYREF
  __m128i v17; // [rsp+50h] [rbp-48h]
  _BYTE v18[32]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  *(_QWORD *)v14 = this;
  *(_OWORD *)SourceString = 0;
  v17 = (__m128i)_xmm;
  SourceString[0] = 0;
  v5 = *((_QWORD *)this + 6);
  if ( (v5 == 0) == (*((_QWORD *)this + 11) == 0) )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x130,
      (unsigned int)"onecore\\base\\gendrv\\silos\\container\\ob_provider.cpp",
      (const char *)0x80070057LL,
      v13);
  if ( v5 != 0 )
  {
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)SourceString,
      (container::ObjectManagerProvider *)((char *)this + 32));
  }
  else
  {
    try
    {
      SymbolicLinkTarget = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)container::ObjectManager::GetSymbolicLinkTarget((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18, (char *)this + 72);
      std::wstring::operator=(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)SourceString,
        SymbolicLinkTarget);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18);
    }
    catch ( ... )
    {
      v8 = *(__int64 **)v14;
      v9 = (_QWORD *)(*(_QWORD *)v14 + 72LL);
      if ( *(_QWORD *)(*(_QWORD *)v14 + 96LL) > 7u )
        v9 = (_QWORD *)*v9;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 24LL) > 7u )
        v8 = **(__int64 ***)v14;
      v10 = ContainerProvider::Provider();
      if ( *(_DWORD *)v10 > 5u )
      {
        *(_QWORD *)v14 = v9;
        v15 = v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v10,
          &unk_18003B08E,
          v11,
          v12,
          (const struct _tlgWrapSz<unsigned short> *)&v15,
          (const struct _tlgWrapSz<unsigned short> *)v14);
      }
      goto LABEL_5;
    }
  }
  container::ObjectManager::CreateSymlink(
    this,
    SourceString,
    a2,
    v6,
    *((_DWORD *)this + 16),
    *((Schema::Containers::Definition::ObjectSymlinkScope *)this + 26),
    v14[0]);
LABEL_5:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)SourceString);
}

