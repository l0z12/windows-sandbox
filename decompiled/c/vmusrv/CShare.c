// Binary: vmusrv.dll
// Group:  CShare.c
// Functions: 24

// ==================== 0x18001a3e4: CShare::CreateAlternateDataStreams(void *,_UNICODE_STRING const *) ====================
// Hidden C++ exception states: #wind=7 #try_helpers=1
__int64 __fastcall CShare::CreateAlternateDataStreams(CShare *this, void *a2, const _UNICODE_STRING *a3)
{
  int v6; // r12d
  unsigned __int64 v8; // r8
  const unsigned __int16 *v9; // r11
  unsigned __int64 v10; // r9
  __int64 v11; // r10
  unsigned __int16 *i; // rdx
  const unsigned __int16 *v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  const unsigned __int16 *v16; // rax
  __int64 v17; // r11
  __int64 v18; // rax
  __int64 v19; // rbx
  _QWORD *v20; // rax
  NTSTATUS Status; // esi
  const unsigned __int16 *v22; // rax
  __int64 v23; // rcx
  const struct _tlgProvider_t *v24; // rcx
  const _GUID *v25; // r8
  const _GUID *v26; // r9
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v27; // r8
  __int64 *v28; // rbx
  int StreamSize; // eax
  const unsigned __int16 *v30; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v31; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // rax
  const unsigned __int16 *v33; // rax
  __int64 v34; // rcx
  const unsigned __int16 *v35; // rdx
  __int64 v36; // rcx
  const struct _tlgProvider_t *v37; // rcx
  const _GUID *v38; // r8
  const _GUID *v39; // r9
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v40; // r8
  int v41; // ecx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rcx
  const struct _tlgProvider_t *v45; // rcx
  const _GUID *v46; // r8
  const _GUID *v47; // r9
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v48; // r8
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v49; // r8
  void *Buffer; // rcx
  __int64 Length; // rax
  __int64 **v52; // rax
  __int64 *j; // rax
  NTSTATUS v54; // eax
  __int64 v55; // rcx
  const struct _tlgProvider_t *v56; // rcx
  const _GUID *v57; // r8
  const _GUID *v58; // r9
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v59; // r8
  __int64 v60; // rcx
  const struct _tlgProvider_t *v61; // rcx
  const _GUID *v62; // r8
  const _GUID *v63; // r9
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v64; // r8
  NTSTATUS v65; // eax
  __int64 v66; // rcx
  const struct _tlgProvider_t *v67; // rcx
  const _GUID *v68; // r8
  const _GUID *v69; // r9
  struct std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> *v70; // r8
  __int64 *k; // rcx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v72; // rcx
  void **v73; // rbx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v74; // rdx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v75; // rdi
  PIO_STATUS_BLOCK IoStatusBlock; // [rsp+20h] [rbp-3B8h]
  PIO_STATUS_BLOCK IoStatusBlocka; // [rsp+20h] [rbp-3B8h]
  __int128 v78; // [rsp+80h] [rbp-358h] BYREF
  __int128 v79; // [rsp+90h] [rbp-348h] BYREF
  __int128 v80; // [rsp+A0h] [rbp-338h] BYREF
  _BYTE v81[32]; // [rsp+B0h] [rbp-328h] BYREF
  HANDLE FileHandle; // [rsp+D0h] [rbp-308h] BYREF
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v83[2]; // [rsp+D8h] [rbp-300h] BYREF
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v84; // [rsp+E8h] [rbp-2F0h]
  _QWORD v85[2]; // [rsp+F0h] [rbp-2E8h] BYREF
  unsigned __int16 v86[8]; // [rsp+100h] [rbp-2D8h] BYREF
  __int128 v87; // [rsp+110h] [rbp-2C8h] BYREF
  __int128 v88; // [rsp+120h] [rbp-2B8h] BYREF
  __int128 v89; // [rsp+130h] [rbp-2A8h]
  const char *v90; // [rsp+140h] [rbp-298h] BYREF
  __int128 v91; // [rsp+148h] [rbp-290h] BYREF
  __int128 v92; // [rsp+158h] [rbp-280h] BYREF
  __int128 v93; // [rsp+168h] [rbp-270h]
  struct _IO_STATUS_BLOCK v94; // [rsp+178h] [rbp-260h] BYREF
  char v95[512]; // [rsp+190h] [rbp-248h] BYREF

  v6 = 0;
  LODWORD(v90) = 0;
  if ( *((_QWORD *)this + 34) == 0 )
    return 0;
  v8 = (unsigned __int64)a3->Length >> 1;
  v88 = 0;
  v89 = 0u;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v88,
    a3->Buffer,
    v8);
  v9 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v88);
  v10 = v89;
  v11 = -1;
  if ( (_QWORD)v89 != 0 )
  {
    for ( i = (unsigned __int16 *)&v9[v89 - 1];
          !std::_WChar_traits<unsigned short>::eq(*i, (unsigned __int16)i);
          i = (unsigned __int16 *)(v13 - 1) )
    {
      if ( v13 == v9 )
        goto LABEL_9;
    }
    v14 = v13 - v9;
  }
  else
  {
LABEL_9:
    v14 = v11;
  }
  v15 = 0;
  if ( v14 != v11 )
    v15 = v14 + 1;
  v86[0] = 58;
  if ( v15 < v10 && (v16 = std::_WChar_traits<unsigned short>::find(&v9[v15], v10 - v15, v86)) != nullptr )
    v18 = ((__int64)v16 - v17) >> 1;
  else
    v18 = v11;
  v19 = std::wstring::substr(&v88, &v92, 0, v18);
  if ( &v88 != (__int128 *)v19 )
  {
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v88);
    v88 = *(_OWORD *)v19;
    v89 = *(_OWORD *)(v19 + 16);
    *(_QWORD *)(v19 + 16) = 0;
    *(_QWORD *)(v19 + 24) = 7;
    *(_WORD *)v19 = 0;
  }
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
  AcquireSRWLockExclusive((PSRWLOCK)this + 35);
  v85[0] = (char *)this + 280;
  v87 = 0u;
  v20 = operator new(0x48u);
  *v20 = v20;
  v20[1] = v20;
  v20[2] = v20;
  *((_WORD *)v20 + 12) = 257;
  *(_QWORD *)&v87 = v20;
  Status = DataStreamInfo::Initialize((DataStreamInfo *)&v87, a2);
  if ( Status == -1073741638 )
  {
    std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned __int64, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned __int64>>, 0>> *)&v87);
    if ( this != (CShare *)-280LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 35);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v88);
    return 0;
  }
  if ( Status < 0 )
  {
    v22 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v88);
    StringCchPrintfA(v95, 512, "Failed to query stream info: %ws. Status = 0x%08X", v22, Status);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v23, (__int64)&VSMB_GENERIC_TRACE_ERROR, v95);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      FileHandle = v95;
      *(_DWORD *)v86 = 2179;
      v90 = "CShare::CreateAlternateDataStreams";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v24,
        &unk_18009B2F7,
        v25,
        v26,
        (const struct _tlgWrapSz<char> *)&v90,
        (const struct _tlgWrapperByVal<4> *)v86,
        (const struct _tlgWrapSz<char> *)&FileHandle);
    }
    std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned __int64, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned __int64>>, 0>> *)&v87);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)v85);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v88);
    return (unsigned int)Status;
  }
  *(__m128i *)v83 = 0;
  v84 = nullptr;
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::reserve(
    (std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>>> *)v83,
    *((_QWORD *)this + 34));
  v28 = **((__int64 ***)this + 33);
  while ( 1 )
  {
    if ( *((_BYTE *)v28 + 25) != 0 )
    {
      v72 = v83[0];
      v73 = (void **)v83[0];
      v74 = v83[1];
      v75 = v83[1];
      while ( v73 != (void **)v75 )
      {
        Status = CShare::SetDeleteOnClose(*v73, false);
        if ( Status < 0 )
        {
          if ( v83[0] != nullptr )
          {
            std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
              v83[0],
              v83[1],
              v27);
            std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
            *(__m128i *)v83 = 0;
            v84 = nullptr;
          }
          goto LABEL_136;
        }
        ++v73;
        v74 = v83[1];
        v72 = v83[0];
      }
      if ( v72 != nullptr )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
          v72,
          v74,
          v27);
        std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        *(__m128i *)v83 = 0;
        v84 = nullptr;
      }
      goto LABEL_136;
    }
    *(_QWORD *)v86 = 0;
    StreamSize = DataStreamInfo::GetStreamSize(
                   (DataStreamInfo *)&v87,
                   (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v28 + 4),
                   (unsigned __int64 *)v86);
    Status = StreamSize;
    if ( StreamSize < 0 )
      break;
    if ( *(_QWORD *)v86 < (unsigned __int64)(v28[9] - v28[8]) )
      goto LABEL_39;
LABEL_91:
    v52 = (__int64 **)v28[2];
    if ( *((_BYTE *)v52 + 25) != 0 )
    {
      for ( j = (__int64 *)v28[1]; *((_BYTE *)j + 25) == 0 && v28 == (__int64 *)j[2]; j = (__int64 *)j[1] )
        v28 = j;
      v28 = j;
    }
    else
    {
      v28 = (__int64 *)v28[2];
      for ( k = *v52; *((_BYTE *)k + 25) == 0; k = (__int64 *)*k )
        v28 = k;
    }
  }
  if ( StreamSize != -1073741772 )
  {
    if ( v83[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        v83[0],
        v83[1],
        v27);
      std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v83 = 0;
      v84 = nullptr;
    }
    std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned __int64, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned __int64>>, 0>> *)&v87);
    if ( this != (CShare *)-280LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 35);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v88);
    return (unsigned int)Status;
  }
LABEL_39:
  std::operator+<unsigned short>(
    v81,
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v88);
  v30 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v28 + 4));
  v32 = std::wstring::append(v31, v30, v28[6]);
  v92 = 0;
  v93 = 0u;
  v92 = *(_OWORD *)v32;
  v93 = *((_OWORD *)v32 + 1);
  *((_QWORD *)v32 + 2) = 0;
  *((_QWORD *)v32 + 3) = 7;
  *(_WORD *)v32 = 0;
  v6 |= 4u;
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v81);
  v33 = std::wstring::c_str((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v92);
  Status = 0;
  v91 = 0;
  if ( v33 != nullptr )
  {
    v34 = 0x7FFF;
    v35 = v33;
    do
    {
      if ( *v35 == 0 )
        break;
      ++v35;
      --v34;
    }
    while ( v34 != 0 );
    Status = v34 == 0 ? 0xC000000D : 0;
    if ( v34 != 0 )
    {
      LOWORD(v91) = 2 * (0x7FFF - v34);
      WORD1(v91) = v91 + 2;
      *((_QWORD *)&v91 + 1) = v33;
    }
  }
  if ( Status < 0 )
  {
    StringCchPrintfA(v95, 512, "File path too long: %ws", v33);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v36, (__int64)&VSMB_GENERIC_TRACE_ERROR, v95);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      *(_QWORD *)&v79 = v95;
      *(_DWORD *)v86 = 2210;
      *(_QWORD *)&v78 = "CShare::CreateAlternateDataStreams";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v37,
        &unk_18009B2F7,
        v38,
        v39,
        (const struct _tlgWrapSz<char> *)&v78,
        (const struct _tlgWrapperByVal<4> *)v86,
        (const struct _tlgWrapSz<char> *)&v79);
    }
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
    if ( v83[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        v83[0],
        v83[1],
        v40);
      std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v83 = 0;
      v84 = nullptr;
    }
LABEL_119:
    std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned __int64, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned __int64>>, 0>> *)&v87);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)v85);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v88);
    return (unsigned int)Status;
  }
  FileHandle = nullptr;
  v94 = 0;
  LODWORD(v90) = 0;
  *(__m128i *)v86 = (__m128i)0LL;
  CShare::OpenFileRelativeToShareRootInternal(
    this,
    &v91,
    &v94,
    1245599,
    &v90,
    0,
    128,
    5,
    5,
    96,
    &v80,
    v86,
    &FileHandle,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0,
    0);
  Status = v94.Status;
  if ( (unsigned int)(v94.Status + 1073741643) <= 9
    && (v41 = 641, _bittest(&v41, (unsigned __int8)(LOBYTE(v94.Status) + 75)))
    || (unsigned int)(v94.Status + 1073741300) <= 1
    || v94.Status == -1073741252
    || (unsigned int)(v94.Status + 1073741667) <= 0x2F
    && (v42 = 0x900000000001LL, _bittest64(&v42, (unsigned __int8)(LOBYTE(v94.Status) + 99)))
    || v94.Status == -1073741202
    || (unsigned int)(v94.Status + 1073741309) <= 0x3E
    && (v43 = 0x4008040000000001LL, _bittest64(&v43, (unsigned __int8)(LOBYTE(v94.Status) - 3)))
    || (unsigned int)(v94.Status + 1073740698) <= 1
    || v94.Status == -1073740672
    || v94.Status == -1069481983
    || v94.Status == -1073741507
    || v94.Status == -1073741073
    || v94.Status == -1073740964
    || v94.Status == -1073741810
    || v94.Status == -2146893022
    || v94.Status == -2147483631 )
  {
    Status = -1073741435;
  }
  if ( Status < 0 )
  {
    LODWORD(IoStatusBlock) = Status;
    StringCchPrintfA(v95, 512, "Failed to create ADS: %wZ. Status = 0x%08X", &v91, IoStatusBlock);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v44, (__int64)&VSMB_GENERIC_TRACE_ERROR, v95);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      *(_QWORD *)&v78 = v95;
      *(_DWORD *)v86 = 2244;
      *(_QWORD *)&v79 = "CShare::CreateAlternateDataStreams";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v45,
        &unk_18009B2F7,
        v46,
        v47,
        (const struct _tlgWrapSz<char> *)&v79,
        (const struct _tlgWrapperByVal<4> *)v86,
        (const struct _tlgWrapSz<char> *)&v78);
    }
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
    if ( v83[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        v83[0],
        v83[1],
        v48);
      std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v83 = 0;
      v84 = nullptr;
    }
    goto LABEL_119;
  }
  if ( v83[1] == v84 )
  {
    std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Emplace_reallocate<void * &>(
      (std::vector<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, class std::allocator<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>>> *)v83,
      v83[1],
      &FileHandle);
  }
  else
  {
    *(_QWORD *)v83[1] = FileHandle;
    v83[1] = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)((char *)v83[1] + 8);
  }
  Status = CShare::SetDeleteOnClose(FileHandle, true);
  if ( Status < 0 )
  {
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
    if ( v83[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        v83[0],
        v83[1],
        v49);
      std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v83 = 0;
      v84 = nullptr;
    }
LABEL_136:
    std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned __int64, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned __int64>>, 0>> *)&v87);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)v85);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v88);
    return (unsigned int)Status;
  }
  Buffer = (void *)v28[8];
  Length = v28[9] - (_QWORD)Buffer;
  if ( Length == 0 )
  {
LABEL_90:
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
    goto LABEL_91;
  }
  v54 = NtWriteFile(FileHandle, nullptr, nullptr, nullptr, &v94, Buffer, Length, nullptr, nullptr);
  Status = v54;
  if ( v54 < 0 )
  {
    LODWORD(IoStatusBlocka) = v54;
    StringCchPrintfA(v95, 512, "Failed to write ADS payload: %wZ. Status = 0x%08X", &v91, IoStatusBlocka);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v55, (__int64)&VSMB_GENERIC_TRACE_ERROR, v95);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      *(_QWORD *)&v78 = v95;
      *(_DWORD *)v86 = 2283;
      *(_QWORD *)&v79 = "CShare::CreateAlternateDataStreams";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v56,
        &unk_18009B2F7,
        v57,
        v58,
        (const struct _tlgWrapSz<char> *)&v79,
        (const struct _tlgWrapperByVal<4> *)v86,
        (const struct _tlgWrapSz<char> *)&v78);
    }
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
    if ( v83[0] != nullptr )
    {
      std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
        v83[0],
        v83[1],
        v59);
      std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
      *(__m128i *)v83 = 0;
      v84 = nullptr;
    }
    goto LABEL_119;
  }
  if ( v94.Information == v28[9] - v28[8] )
  {
    v65 = NtFlushBuffersFile(FileHandle, &v94);
    Status = v65;
    if ( v65 < 0 )
    {
      LODWORD(IoStatusBlocka) = v65;
      StringCchPrintfA(v95, 512, "Failed to flush ADS: %wZ. Status = 0x%08X", &v91, IoStatusBlocka);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v66, (__int64)&VSMB_GENERIC_TRACE_ERROR, v95);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
      {
        *(_QWORD *)&v78 = v95;
        *(_DWORD *)v86 = 2299;
        *(_QWORD *)&v79 = "CShare::CreateAlternateDataStreams";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v67,
          &unk_18009B2F7,
          v68,
          v69,
          (const struct _tlgWrapSz<char> *)&v79,
          (const struct _tlgWrapperByVal<4> *)v86,
          (const struct _tlgWrapSz<char> *)&v78);
      }
      std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
      if ( v83[0] != nullptr )
      {
        std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
          v83[0],
          v83[1],
          v70);
        std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
        *(__m128i *)v83 = 0;
        v84 = nullptr;
      }
      goto LABEL_119;
    }
    goto LABEL_90;
  }
  StringCchPrintfA(v95, 512, "Failed to fully write ADS payload: %wZ.", &v91);
  if ( (byte_1800A9601 & 0x10) != 0 )
    McTemplateU0s_EventWriteTransfer(v60, (__int64)&VSMB_GENERIC_TRACE_ERROR, v95);
  if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
  {
    *(_QWORD *)&v78 = v95;
    *(_DWORD *)v86 = 2291;
    *(_QWORD *)&v79 = "CShare::CreateAlternateDataStreams";
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v61,
      &unk_18009B2F7,
      v62,
      v63,
      (const struct _tlgWrapSz<char> *)&v79,
      (const struct _tlgWrapperByVal<4> *)v86,
      (const struct _tlgWrapSz<char> *)&v78);
  }
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v92);
  if ( v83[0] != nullptr )
  {
    std::_Destroy_range<std::allocator<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>>(
      v83[0],
      v83[1],
      v64);
    std::_Deallocate<16,0>(v83[0], (v84 - v83[0]) & 0xFFFFFFFFFFFFFFF8uLL);
    *(__m128i *)v83 = 0;
    v84 = nullptr;
  }
  std::map<std::wstring,unsigned __int64>::~map<std::wstring,unsigned __int64>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, unsigned __int64, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, unsigned __int64>>, 0>> *)&v87);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)v85);
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v88);
  return 3221225473LL;
}

// ==================== 0x18001b484: CShare::SetDeleteOnClose(void *,bool) ====================
static __int64 __fastcall CShare::SetDeleteOnClose(void *a1, char a2)
{
  NTSTATUS v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  const struct _tlgProvider_t *v5; // rcx
  const _GUID *v6; // r8
  const _GUID *v7; // r9
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  char *v10; // [rsp+48h] [rbp-B8h] BYREF
  const char *v11; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE FileInformation[8]; // [rsp+58h] [rbp-A8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-A0h] BYREF
  char v14[512]; // [rsp+70h] [rbp-90h] BYREF

  FileInformation[0] = a2;
  IoStatusBlock = 0;
  v2 = NtSetInformationFile(a1, &IoStatusBlock, FileInformation, 1u, FileDispositionInformation);
  v3 = v2;
  if ( v2 < 0 )
  {
    StringCchPrintfA(v14, 512, "NtSetInformationFile(FileDispositionInformation) failed: 0x%08X", v2);
    if ( (byte_1800A9601 & 0x10) != 0 )
      McTemplateU0s_EventWriteTransfer(v4, (__int64)&VSMB_GENERIC_TRACE_ERROR, v14);
    if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
    {
      v9 = 2110;
      v10 = v14;
      v11 = "CShare::SetDeleteOnClose";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v5,
        &unk_18009B2F7,
        v6,
        v7,
        (const struct _tlgWrapSz<char> *)&v11,
        (const struct _tlgWrapperByVal<4> *)&v9,
        (const struct _tlgWrapSz<char> *)&v10);
    }
  }
  return v3;
}

// ==================== 0x18002e25c: CShare::QuerySecurityInfo(void *,ulong,void *,ulong,ulong *) ====================
NTSTATUS __fastcall CShare::QuerySecurityInfo(
        CShare *this,
        void *a2,
        SECURITY_INFORMATION a3,
        void *a4,
        ULONG dwBytes,
        unsigned int *LengthNeeded)
{
  ULONG v8; // eax
  ULONG OutputBufferLength; // edi
  unsigned int *OutputBuffer; // rax
  unsigned int *v11; // rbx
  void *v12; // rcx
  NTSTATUS Status; // edi
  size_t Information; // r8
  __int64 v16; // rcx
  const struct _tlgProvider_t *v17; // rcx
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  int v20; // [rsp+50h] [rbp-B0h] BYREF
  char *v21; // [rsp+58h] [rbp-A8h] BYREF
  const char *v22; // [rsp+60h] [rbp-A0h] BYREF
  _DWORD InputBuffer[2]; // [rsp+68h] [rbp-98h] BYREF
  void *v24; // [rsp+70h] [rbp-90h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-88h] BYREF
  char v26[512]; // [rsp+90h] [rbp-70h] BYREF

  *LengthNeeded = 0;
  if ( (*((_DWORD *)this + 34) & 0x200) == 0 )
  {
    v8 = 4;
    InputBuffer[1] = a3;
    if ( dwBytes >= 4 )
      v8 = dwBytes;
    v24 = a2;
    InputBuffer[0] = 1;
    OutputBufferLength = v8;
    OutputBuffer = (unsigned int *)HeapAlloc(hHeap, 8u, v8);
    v11 = OutputBuffer;
    if ( OutputBuffer == nullptr )
      return -1073741670;
    v12 = *((void **)this + 10);
    IoStatusBlock = 0;
    Status = NtDeviceIoControlFile(
               v12,
               nullptr,
               nullptr,
               nullptr,
               &IoStatusBlock,
               0x24032Cu,
               InputBuffer,
               0x10u,
               OutputBuffer,
               OutputBufferLength);
    if ( Status >= 0 )
      Status = IoStatusBlock.Status;
    if ( Status == -2147483643 )
    {
      if ( IoStatusBlock.Information < 4 )
      {
        HeapFree(hHeap, 0, v11);
        return -1073741595;
      }
      *LengthNeeded = *v11;
    }
    else
    {
      if ( Status < 0 )
      {
        StringCchPrintfA(
          v26,
          512,
          "CShare %p failed to invoke query security ioctl status 0x%08X info %I64d",
          this,
          Status,
          IoStatusBlock.Information);
        if ( (byte_1800A9601 & 0x10) != 0 )
          McTemplateU0s_EventWriteTransfer(v16, (__int64)&VSMB_GENERIC_TRACE_ERROR, v26);
        if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
        {
          v20 = 1746;
          v21 = v26;
          v22 = "CShare::QuerySecurityInfo";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
            v17,
            &unk_18009B2F7,
            v18,
            v19,
            (const struct _tlgWrapSz<char> *)&v22,
            (const struct _tlgWrapperByVal<4> *)&v20,
            (const struct _tlgWrapSz<char> *)&v21);
        }
        goto LABEL_14;
      }
      Information = IoStatusBlock.Information;
      *LengthNeeded = IoStatusBlock.Information;
      if ( dwBytes >= Information )
      {
        memcpy_0(a4, v11, Information);
LABEL_14:
        HeapFree(hHeap, 0, v11);
        return Status;
      }
    }
    Status = -1073741789;
    goto LABEL_14;
  }
  return NtQuerySecurityObject(a2, a3, a4, dwBytes, LengthNeeded);
}

// ==================== 0x1800326b0: CShare::GetFilterSettings(_FILE_INFORMATION_CLASS) ====================
__int64 __fastcall CShare::GetFilterSettings(__int64 a1, __int64 a2, int a3)
{
  char v4; // dl
  int v5; // r9d
  bool v6; // zf
  int v7; // ecx

  v4 = 0;
  v5 = *(_DWORD *)(a1 + 136) & 0x800;
  if ( v5 == 0 && (*(_DWORD *)(a1 + 136) & 0x2000000) == 0 )
    goto LABEL_13;
  if ( a3 > 60 )
  {
    if ( a3 == 63 || a3 == 78 || a3 == 79 )
      goto LABEL_12;
    v7 = a3 - 80;
    v6 = a3 == 80;
  }
  else
  {
    switch ( a3 )
    {
      case 60:
LABEL_12:
        v4 = 1;
        goto LABEL_13;
      case 1:
      case 2:
        v4 = 1;
        if ( v5 != 0 )
          a3 = 38;
        goto LABEL_13;
      case 3:
        v4 = 1;
        if ( v5 != 0 )
          a3 = 37;
        goto LABEL_13;
      case 12:
        if ( v5 == 0 )
          goto LABEL_13;
        a3 = 38;
        goto LABEL_12;
      default:
        break;
    }
    v7 = a3 - 37;
    v6 = a3 == 37;
  }
  if ( v6 || v7 == 1 )
    goto LABEL_12;
LABEL_13:
  *(_BYTE *)a2 = v4;
  *(_DWORD *)(a2 + 4) = a3;
  return a2;
}

// ==================== 0x180034e10: CShare::AccessCheck(ulong,ulong *) ====================
__int64 __fastcall CShare::AccessCheck(CShare *this, DWORD a2, unsigned int *a3)
{
  unsigned int v3; // ebx
  char v7; // r14
  __int64 v8; // rax
  DWORD v10; // ecx
  int v11; // edx
  int v12; // r8d
  int v13; // r8d
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r8
  const _GUID *v16; // r9
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  char *v18; // [rsp+48h] [rbp-B8h] BYREF
  DWORD AccessMask; // [rsp+50h] [rbp-B0h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+58h] [rbp-A8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+70h] [rbp-90h] BYREF
  void *v22; // [rsp+80h] [rbp-80h]
  int v23; // [rsp+88h] [rbp-78h]
  int v24; // [rsp+8Ch] [rbp-74h]
  const char *v25; // [rsp+90h] [rbp-70h]
  __int64 v26; // [rsp+98h] [rbp-68h]
  char **v27; // [rsp+A0h] [rbp-60h]
  __int64 v28; // [rsp+A8h] [rbp-58h]
  char *v29; // [rsp+B0h] [rbp-50h]
  int v31; // [rsp+BCh] [rbp-44h]
  char v32[512]; // [rsp+C0h] [rbp-40h] BYREF
  char v33[512]; // [rsp+2C0h] [rbp+1C0h] BYREF

  v3 = 0;
  AccessMask = a2;
  v7 = 0;
  if ( (unsigned int)dword_1800A7090 > 5 && (qword_1800A70A0 & 0x10) != 0 && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
  {
    StringCchPrintfA(v32, 512, ">>> NTFS PROVIDER CALLBACK:  NtfsShare_AccessCheck()");
    if ( (unsigned int)dword_1800A7090 > 5
      && (qword_1800A70A0 & 0x10) != 0
      && (qword_1800A70A8 & 0x10) == qword_1800A70A8 )
    {
      LODWORD(v18) = 433;
      v8 = -1;
      do
        ++v8;
      while ( v32[v8] != 0 );
      v31 = 0;
      v29 = v32;
      v27 = &v18;
      v28 = 4;
      v25 = "CShare::AccessCheck";
      EventDescriptor.Level = 5u;
      EventDescriptor.Opcode = 0u;
      EventDescriptor.Task = 0u;
      UserData.Ptr = (ULONGLONG)off_1800A7098;
      v26 = 20;
      EventDescriptor.Id = 0u;
      EventDescriptor.Version = 0u;
      EventDescriptor.Channel = 0xBu;
      EventDescriptor.Keyword = 16;
      UserData.Size = *(unsigned __int16 *)off_1800A7098;
      v22 = &unk_18009AD86;
      UserData.Reserved = 2;
      v23 = 43;
      v24 = 1;
      v17 = (unsigned int)&TraceLoggingMetadataEnd - (unsigned int)&TraceLoggingMetadata;
      EventWriteTransfer(RegHandle, &EventDescriptor, nullptr, nullptr, 5u, &UserData);
    }
  }
  if ( a3 != nullptr )
    *a3 = 0;
  if ( a2 == 0 )
    return 3221225506LL;
  RtlMapGenericMask(&AccessMask, &GenericMapping);
  AccessMask &= ~0x100000u;
  v10 = AccessMask;
  if ( (AccessMask & 0x1000000) != 0 )
  {
    v10 = AccessMask & 0xFEFFFFFF;
    v7 = 1;
    AccessMask &= ~0x1000000u;
  }
  v11 = *((_DWORD *)this + 30) & 1;
  v12 = v11 != 0 ? 131241 : 983487;
  if ( (a2 & 0x2000000) != 0 )
  {
    v10 = v12 | v10 & 0xFDFFFFFF;
    AccessMask = v10;
  }
  if ( (v12 | v10) == v12 )
  {
    if ( a3 != nullptr )
    {
      if ( v7 != 0 )
        v12 = v11 != 0 ? 16908457 : 17760703;
      *a3 = v12;
    }
  }
  else
  {
    if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
    {
      StringCchPrintfA(v33, 512, "Access denied: Desired: %x  Maximum: %x", a2, v13);
      if ( (unsigned int)dword_1800A7090 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 16) != 0 )
      {
        v17 = 464;
        v18 = v33;
        *(_QWORD *)&EventDescriptor.Id = "CShare::AccessCheck";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v14,
          &unk_18009AD7B,
          v15,
          v16,
          (const struct _tlgWrapSz<char> *)&EventDescriptor,
          (const struct _tlgWrapperByVal<4> *)&v17,
          (const struct _tlgWrapSz<char> *)&v18);
      }
    }
    return (unsigned int)-1073741790;
  }
  return v3;
}

// ==================== 0x18003b7b0: CShare::AddRef(void) ====================
void __fastcall CShare::AddRef(CShare *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this - 2);
}

// ==================== 0x18003bfd0: CShare::GetInfo(void) ====================
struct _SRV_PROVIDER_SHARE_INFO *__fastcall CShare::GetInfo(const void **this)
{
  _QWORD *v2; // rbx
  HANDLE v3; // rcx
  void *v4; // rax

  v2 = HeapAlloc(hHeap, 8u, 0x18u);
  if ( v2 != nullptr )
  {
    v3 = hHeap;
    *(_OWORD *)v2 = 0;
    v2[2] = 0;
    v4 = HeapAlloc(v3, 8u, *((unsigned __int16 *)this + 4));
    v2[1] = v4;
    if ( v4 != nullptr )
    {
      memcpy_0(v4, *(this + 2), *((unsigned __int16 *)this + 4));
      *(_WORD *)v2 = *((_WORD *)this + 4);
      *((_WORD *)v2 + 1) = *((_WORD *)this + 4);
      *((_BYTE *)v2 + 16) = *((_BYTE *)this + 124);
      *((_DWORD *)v2 + 5) = *((_DWORD *)this + 30);
      return (struct _SRV_PROVIDER_SHARE_INFO *)v2;
    }
    HeapFree(hHeap, 0, v2);
  }
  return nullptr;
}

// ==================== 0x18003c310: CShare::IsFsctlAllowed(uint) ====================
bool __fastcall CShare::IsFsctlAllowed(CShare *this, int a2)
{
  bool result; // al
  unsigned int v3; // r10d
  _QWORD *v4; // r11
  _BYTE v5[16]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+58h] [rbp+10h] BYREF

  v7 = a2;
  if ( (*((_DWORD *)this + 30) & 0x80000) == 0 )
    return true;
  std::set<unsigned int>::_Find_lower_bound<unsigned int>((char *)this + 232, v5, &v7);
  result = false;
  if ( *(_BYTE *)(v6 + 25) == 0 && v3 >= *(_DWORD *)(v6 + 28) && v6 != *v4 )
    return true;
  return result;
}

// ==================== 0x18003c420: CShare::GetShareName(void) ====================
const _UNICODE_STRING *__fastcall CShare::GetShareName(CShare *this)
{
  return (const _UNICODE_STRING *)((char *)this + 8);
}

// ==================== 0x18003c770: CShare::Release(void) ====================
void __fastcall CShare::Release(CShare *this)
{
  RefCountObject::Release((CShare *)((char *)this - 16));
}

// ==================== 0x18004a64c: CShare::IsFilenameOnAllowedFilesListUnlocked(_UNICODE_STRING const &) ====================
bool __fastcall CShare::IsFilenameOnAllowedFilesListUnlocked(RTL_SRWLOCK *this, const _UNICODE_STRING *a2)
{
  RTL_SRWLOCK *v2; // rsi
  bool v5; // bl
  const _UNICODE_STRING *v7; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v8[16]; // [rsp+28h] [rbp-10h] BYREF

  v2 = this + 26;
  AcquireSRWLockShared(this + 26);
  v7 = a2;
  v5 = *(_QWORD *)std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::find<_UNICODE_STRING const *,CaseInsensitiveLessWithUnicodeStrings,0>(
                    this + 27,
                    v8,
                    &v7) != *((_QWORD *)this + 27);
  if ( v2 != nullptr )
    ReleaseSRWLockShared(v2);
  return v5;
}

// ==================== 0x1800779c4: CShare::~CShare(void) ====================
void __fastcall CShare::~CShare(CShare *this)
{
  struct std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v2; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rcx

  std::_Tree<std::_Tmap_traits<MappingKey,MappingContext,MappingKeyComparator,std::allocator<std::pair<MappingKey const,MappingContext>>,0>>::~_Tree<std::_Tmap_traits<MappingKey,MappingContext,MappingKeyComparator,std::allocator<std::pair<MappingKey const,MappingContext>>,0>>((CShare *)((char *)this + 296));
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<unsigned char>,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::pair<std::wstring const,std::vector<unsigned char>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::vector<unsigned char>,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::pair<std::wstring const,std::vector<unsigned char>>>,0>>((CShare *)((char *)this + 264));
  std::set<unsigned int>::~set<unsigned int>((CShare *)((char *)this + 248));
  std::_Tree<std::_Tset_traits<UniqueFileIdentifier,UniqueFileIdentifierComparator,std::allocator<UniqueFileIdentifier>,0>>::~_Tree<std::_Tset_traits<UniqueFileIdentifier,UniqueFileIdentifierComparator,std::allocator<UniqueFileIdentifier>,0>>((CShare *)((char *)this + 232));
  std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>((CShare *)((char *)this + 216));
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((CShare *)((char *)this + 176));
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((CShare *)((char *)this + 144));
  v3 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
       + 12);
  if ( v3 != nullptr )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(
      v3,
      *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *const *)this
      + 13),
      v2);
    std::_Deallocate<16,0>(
      *((void **)this + 12),
      (*((_QWORD *)this + 14) - *((_QWORD *)this + 12)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 12) = 0;
    *((_QWORD *)this + 13) = 0;
    *((_QWORD *)this + 14) = 0;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((CShare *)((char *)this + 88));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((CShare *)((char *)this + 80));
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((CShare *)((char *)this + 72));
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((CShare *)((char *)this + 40));
  *(_QWORD *)this = &RefCountObject::`vftable';
  *((_DWORD *)this + 2) = 0;
}

// ==================== 0x180077b90: CShare::BlockNewCreates(void) ====================
void __fastcall CShare::BlockNewCreates(CShare *this)
{
  *((_BYTE *)this + 125) = 1;
}

// ==================== 0x180077b9c: CShare::CheckAllowedFileListForDirQuery(_UNICODE_STRING const &,unsigned __int64) ====================
char __fastcall CShare::CheckAllowedFileListForDirQuery(CShare *this, const _UNICODE_STRING *a2, __int64 a3)
{
  bool v5; // zf
  PWSTR Buffer; // rax
  _QWORD *v7; // r8
  _QWORD *j; // rax
  __int64 **v9; // rcx
  __int64 i; // rcx
  __int64 *v11; // rdx
  const _UNICODE_STRING *v13; // [rsp+20h] [rbp-18h] BYREF
  _BYTE v14[16]; // [rsp+28h] [rbp-10h] BYREF

  if ( a2->Length == 2 )
  {
    v5 = *a2->Buffer == 46;
  }
  else
  {
    if ( a2->Length != 4 )
      goto LABEL_7;
    Buffer = a2->Buffer;
    if ( *Buffer != 46 )
      goto LABEL_7;
    v5 = Buffer[1] == 46;
  }
  if ( v5 )
    return 1;
LABEL_7:
  v13 = a2;
  if ( *(_QWORD *)std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::find<_UNICODE_STRING const *,CaseInsensitiveLessWithUnicodeStrings,0>(
                    (char *)this + 216,
                    v14,
                    &v13) != *((_QWORD *)this + 27) )
    return 1;
  v7 = *((_QWORD **)this + 29);
  j = (_QWORD *)*v7;
  while ( j != v7 )
  {
    if ( j[4] == a3 )
      return 1;
    v9 = (__int64 **)j[2];
    if ( *((_BYTE *)v9 + 25) != 0 )
    {
      for ( i = j[1]; *(_BYTE *)(i + 25) == 0 && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v11 = *v9;
      for ( j = (_QWORD *)j[2]; *((_BYTE *)v11 + 25) == 0; v11 = (__int64 *)*v11 )
        j = v11;
    }
  }
  return 0;
}

// ==================== 0x180077c7c: CShare::FilterAlternateDataStreams(void *,ulong,ulong &) ====================
void __fastcall CShare::FilterAlternateDataStreams(CShare *this, unsigned int *a2, unsigned int a3, unsigned int *a4)
{
  unsigned int *v7; // rbx
  bool IsEnabled; // al
  __int64 v9; // rcx
  UNICODE_STRING String2; // [rsp+20h] [rbp-40h] BYREF
  UNICODE_STRING String1; // [rsp+30h] [rbp-30h] BYREF
  wchar_t v12[8]; // [rsp+40h] [rbp-20h] BYREF

  *(_QWORD *)&String2.Length = 1048590;
  String2.Buffer = v12;
  v7 = a2;
  wcscpy(v12, L"::$DATA");
  if ( a2 != nullptr )
  {
    while ( 1 )
    {
      String1 = 0;
      String1.Length = *((_WORD *)v7 + 2);
      String1.MaximumLength = *((_WORD *)v7 + 2);
      String1.Buffer = (PWSTR)(v7 + 6);
      if ( String1.Length == 0 )
        break;
      if ( RtlEqualUnicodeString(&String1, &String2, 1u) == 0 )
      {
        if ( *v7 == 0 )
          goto LABEL_14;
        IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_999705912>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_999705912> *)&`wil::Feature<__WilFeatureTraits_Feature_999705912>::GetImpl'::`2'::impl);
        v9 = *v7;
        if ( IsEnabled )
          v7 = (unsigned int *)((char *)v7 + v9);
        else
          v7 = (unsigned int *)((char *)a2 + v9);
        if ( v7 != nullptr )
          continue;
      }
      if ( v7 == nullptr )
        goto LABEL_14;
      break;
    }
    if ( v7 != a2 || *v7 != 0 )
    {
      *a4 = v7[1] + 24;
      *(_OWORD *)a2 = *(_OWORD *)v7;
      *((_OWORD *)a2 + 1) = *((_OWORD *)v7 + 1);
      memcpy_0(a2 + 6, v7 + 6, v7[1]);
      *a2 = 0;
    }
    else
    {
      *a4 = a3;
    }
  }
  else
  {
LABEL_14:
    *a4 = 0;
  }
}

// ==================== 0x180078928: CShare::IsFileCreatedByGuest(_UNICODE_STRING const &) ====================
__int64 __fastcall CShare::IsFileCreatedByGuest(__int64 a1, __int64 a2, __int64 a3)
{
  bool v3; // zf
  bool v7; // r15
  __int64 v8; // rcx
  int v9; // esi
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rcx
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  __m128i *v14; // rax
  struct _tlgWrapperByVal<4> *v16; // [rsp+28h] [rbp-D8h]
  __m128i v17; // [rsp+80h] [rbp-80h] BYREF
  __int128 v18; // [rsp+90h] [rbp-70h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v20; // [rsp+A8h] [rbp-58h] BYREF
  __int128 v21; // [rsp+B0h] [rbp-50h] BYREF
  char v22[512]; // [rsp+C0h] [rbp-40h] BYREF

  v3 = *(_BYTE *)(a1 + 140) == 2;
  Handle = nullptr;
  v7 = false;
  v21 = 0;
  if ( v3 )
  {
    *(_DWORD *)a2 = -1073741811;
    *(_BYTE *)(a2 + 4) = 0;
  }
  else
  {
    v18 = 0u;
    v17 = 0u;
    ((void (__fastcall *)(__int64, __int64, __int128 *, __int64, _QWORD, _QWORD, int, int, int, _DWORD, __m128i *, __int128 *, HANDLE *, _QWORD, _QWORD, _QWORD))CShare::OpenFileRelativeToShareRootInternal)(
      a1,
      a3,
      &v21,
      128,
      0,
      0,
      128,
      7,
      1,
      0,
      &v17,
      &v18,
      &Handle,
      0,
      0,
      0);
    v9 = v21;
    if ( (int)v21 >= 0 )
    {
      v14 = (__m128i *)CShare::QueryUniqueFileIdentifier(v8, &v18, Handle);
      v20 = 0;
      v17 = *v14;
      wil::AcquireSRWLockShared(&v20, a1 + 208);
      v7 = *(_QWORD *)std::_Tree<std::_Tset_traits<UniqueFileIdentifier,UniqueFileIdentifierComparator,std::allocator<UniqueFileIdentifier>,0>>::find(
                        a1 + 232,
                        &v18,
                        &v17) != *(_QWORD *)(a1 + 232);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v20);
    }
    else if ( (_DWORD)v21 != -1073741275 && (_DWORD)v21 != -1073741766 && (_DWORD)v21 != -1073741772 )
    {
      LODWORD(v16) = v21;
      StringCchPrintfA(
        v22,
        512,
        "CShare %p Unexpected failure opening '%wZ' with read_attributes (status %08x)",
        a1,
        a3,
        v16);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v10, (__int64)&VSMB_GENERIC_TRACE_ERROR, v22);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
      {
        LODWORD(v20) = 1165;
        v17.m128i_i64[0] = (__int64)v22;
        *(_QWORD *)&v18 = "CShare::IsFileCreatedByGuest";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v11,
          &unk_18009B2F7,
          v12,
          v13,
          (const struct _tlgWrapSz<char> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v17);
      }
    }
    if ( Handle != nullptr )
      NtClose(Handle);
    *(_DWORD *)a2 = v9;
    *(_BYTE *)(a2 + 4) = v7;
  }
  return a2;
}

// ==================== 0x180078b74: CShare::IsFsFAT(_FILE_FS_ATTRIBUTE_INFORMATION * const) ====================
static char __fastcall CShare::IsFsFAT(_FILE_FS_ATTRIBUTE_INFORMATION *const a1)
{
  WCHAR *FileSystemName; // rbx
  unsigned __int64 v2; // r9
  char v3; // r11
  unsigned __int64 v4; // r9

  FileSystemName = a1->FileSystemName;
  v2 = (unsigned __int64)a1->FileSystemNameLength >> 1;
  v3 = 0;
  if ( v2 == 3 && (unsigned int)std::_WChar_traits<unsigned short>::compare(a1->FileSystemName, L"FAT", 3u) == 0
    || v2 == 5
    && ((unsigned int)std::_WChar_traits<unsigned short>::compare(FileSystemName, L"exFAT", 5u) == 0
     || (unsigned int)std::_WChar_traits<unsigned short>::compare(FileSystemName, L"FAT32", v4) == 0) )
  {
    return 1;
  }
  return v3;
}

// ==================== 0x180078bf0: CShare::IsInfrastructureShare(void) ====================
bool __fastcall CShare::IsInfrastructureShare(CShare *this)
{
  char v1; // al

  v1 = *((_BYTE *)this + 124);
  return v1 == 2 || v1 == 4;
}

// ==================== 0x180078e80: CShare::PrefetchDatalessCimFiles(ushort *) ====================
// Hidden C++ exception states: #wind=2
void __fastcall CShare::PrefetchDatalessCimFiles(CShare *this, unsigned __int16 *a2)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  const struct _tlgProvider_t *v10; // rcx
  const _GUID *v11; // r8
  const _GUID *v12; // r9
  HANDLE Thread; // rax
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  int dwCreationFlags; // [rsp+28h] [rbp-E0h]
  int dwCreationFlagsa; // [rsp+28h] [rbp-E0h]
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  HANDLE v21; // [rsp+50h] [rbp-B8h] BYREF
  char *v22; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v23[3]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v24[8]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v25[24]; // [rsp+90h] [rbp-78h] BYREF
  char v26[32]; // [rsp+A8h] [rbp-60h] BYREF
  char v27[512]; // [rsp+C8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E0h] [rbp+1D8h]

  if ( a2 != nullptr )
  {
    *(_OWORD *)&v23[1] = 0;
    v4 = -1;
    do
      ++v4;
    while ( a2[v4] != 0 );
    gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v23[1], v4);
    if ( v23[1] == -1 )
    {
      _o_terminate(v6, v5, v7);
      __debugbreak();
    }
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26,
      a2);
    *(__m128i *)&v23[1] = *(__m128i *)std::wstring::operator std::basic_string_view<unsigned short>((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>::operator class std *)v26);
    v8 = (_QWORD *)((char *)this + 96);
    Marshal::FromJson<std::vector<std::wstring>,>(v24, &v23[1], (char *)this + 96);
    if ( v24[0] == 0 )
    {
      StringCchPrintfA(v27, 512, "AddShare: Invalid JSON for prefetech file info");
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v9, (__int64)&VSMB_GENERIC_TRACE_ERROR, v27);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
      {
        v22 = v27;
        LODWORD(v20) = 440;
        v23[1] = "CShare::PrefetchDatalessCimFiles";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v10,
          &unk_18009B2F7,
          v11,
          v12,
          (const struct _tlgWrapSz<char> *)&v23[1],
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v22);
      }
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x1B9,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\head\\shares\\lib\\cshare.cpp",
        (const char *)0xC000000DLL,
        dwCreationFlags);
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v25);
    std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v26);
  }
  else
  {
    v8 = (_QWORD *)((char *)this + 96);
  }
  if ( *v8 != v8[1] )
  {
    Thread = CreateThread(nullptr, 0, PrefetchDatalessCimFilesWorkerStart, this, 0, nullptr);
    v21 = Thread;
    if ( (HANDLE *)((char *)this + 88) != &v21 )
    {
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (CShare *)((char *)this + 88),
        Thread);
      v21 = nullptr;
    }
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v21);
    if ( ((*((_QWORD *)this + 11) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    {
      StringCchPrintfA(v27, 512, "AddShare: Dataless Cim FS prefetch file thread creation failed");
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v14, (__int64)&VSMB_GENERIC_TRACE_ERROR, v27);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
      {
        v23[1] = v27;
        LODWORD(v20) = 452;
        v22 = "CShare::PrefetchDatalessCimFiles";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v15,
          &unk_18009B2F7,
          v16,
          v17,
          (const struct _tlgWrapSz<char> *)&v22,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapSz<char> *)&v23[1]);
      }
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x1C5,
        (unsigned int)"onecore\\vm\\dv\\storage\\vsmb\\head\\shares\\lib\\cshare.cpp",
        (const char *)0xC000009ALL,
        dwCreationFlagsa);
    }
  }
}

// ==================== 0x180079154: CShare::PrefetchDatalessCimFilesWorker(void) ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CShare::PrefetchDatalessCimFilesWorker(RTL_SRWLOCK *this)
{
  bool v2; // r8
  struct std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *v3; // r8
  char *v4; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r15
  unsigned __int64 v7; // rcx
  int v8; // r8d
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rdx
  __int64 v11; // rbx
  char v13; // [rsp+40h] [rbp-1A8h] BYREF
  _UNICODE_STRING v14; // [rsp+58h] [rbp-190h] BYREF
  unsigned __int64 v15; // [rsp+68h] [rbp-180h] BYREF
  _QWORD v16[42]; // [rsp+70h] [rbp-178h] BYREF

  memset_0(v16, 0, sizeof(v16));
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
    "PrefetchCimFsFiles",
    v2);
  v16[0] = &VSmbEngineTraceProvider::PrefetchCimFsFiles::`vftable';
  VSmbEngineTraceProvider::PrefetchCimFsFiles::StartActivity(
    (VSmbEngineTraceProvider::PrefetchCimFsFiles *)v16,
    nullptr);
  v4 = (char *)(this + 12);
  v5 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
       + 12);
  v6 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
       + 13);
  while ( v5 != v6 )
  {
    v7 = (unsigned __int64)(this + 16) & -(__int64)(TryAcquireSRWLockShared(this + 16) != 0);
    v15 = v7;
    if ( *((_BYTE *)this + 120) != 0 || v7 == 0 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v15);
      break;
    }
    v14 = 0;
    v14.Buffer = (PWSTR)std::wstring::c_str(v5);
    v14.Length = 2 * *((_WORD *)v5 + 8);
    v14.MaximumLength = v14.Length;
    v8 = VSmbCimfsContext::DirectmapCimFsFileInternal(
           (VSmbCimfsContext *)(this + 36),
           &this->Ptr,
           &v14,
           0x1000000u,
           (const _GUID *)(v16[34] + 8LL),
           nullptr,
           nullptr);
    _InterlockedIncrement(&dword_1800A9990);
    if ( v8 < 0 )
    {
      _InterlockedIncrement(&dword_1800A9994);
      VsmbTelemetryCimFSPrefetchError(&v14);
    }
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v15);
    v5 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v5 + 32);
  }
  if ( &v13 != v4 )
  {
    v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
    *(_QWORD *)v4 = 0;
    v10 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 13);
    *((_QWORD *)this + 13) = 0;
    v11 = *((_QWORD *)this + 14);
    *((_QWORD *)this + 14) = 0;
    if ( v9 != nullptr )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v9, v10, v3);
      std::_Deallocate<16,0>(v9, (v11 - (_QWORD)v9) & 0xFFFFFFFFFFFFFFE0uLL);
    }
  }
  wil::ActivityBase<VSmbEngineTraceProvider,0,16777216,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<VSmbEngineTraceProvider, 0, 16777216, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v16,
    0);
  VSmbEngineTraceProvider::PrefetchCimFsFiles::~PrefetchCimFsFiles((VSmbEngineTraceProvider::PrefetchCimFsFiles *)v16);
  return 0;
}

// ==================== 0x18007934c: CShare::QueryUniqueFileIdentifier(void *) ====================
_QWORD *__fastcall CShare::QueryUniqueFileIdentifier(__int64 a1, _QWORD *a2, void *a3)
{
  NTSTATUS v5; // eax
  __int128 FileInformation; // [rsp+30h] [rbp-98h] BYREF
  __int64 v8; // [rsp+40h] [rbp-88h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v10[10]; // [rsp+60h] [rbp-68h] BYREF

  v8 = 0;
  FileInformation = 0;
  IoStatusBlock = 0;
  memset_0(v10, 0, 0x48u);
  if ( NtQueryInformationFile(
         a3,
         &IoStatusBlock,
         &FileInformation,
         0x18u,
         FileMaximumInformation|FileBothDirectoryInformation) < 0 )
  {
    v5 = NtQueryInformationFile(a3, &IoStatusBlock, v10, 0x48u, (FILE_INFORMATION_CLASS)68);
    a2[1] = 0;
    if ( v5 < 0 )
      *a2 = 0;
    else
      *a2 = v10[0];
  }
  else
  {
    *a2 = *((_QWORD *)&FileInformation + 1);
    a2[1] = FileInformation;
  }
  return a2;
}

// ==================== 0x18007961c: CShare::SetInformationFile(void *,void *,ulong,_FILE_INFORMATION_CLASS) ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
NTSTATUS __fastcall CShare::SetInformationFile(
        CShare *this,
        HANDLE FileHandle,
        char *Src,
        size_t Size,
        _FILE_INFORMATION_CLASS FileInformationClass)
{
  size_t v5; // rdi
  int v9; // eax
  unsigned int v11; // edx
  NTSTATUS v12; // ebx
  gsl *v13; // rcx
  unsigned __int16 v14; // ax
  char *v15; // rcx
  char *v16; // rax
  void *InputBuffer; // r15
  _BYTE v18[16]; // [rsp+58h] [rbp-2A0h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-290h] BYREF
  __int64 v20; // [rsp+78h] [rbp-280h] BYREF
  _QWORD v21[2]; // [rsp+80h] [rbp-278h] BYREF
  __int128 v22; // [rsp+90h] [rbp-268h] BYREF
  struct _IO_STATUS_BLOCK v23; // [rsp+A0h] [rbp-258h] BYREF

  v5 = (unsigned int)Size;
  v9 = *((_DWORD *)this + 34);
  if ( (v9 & 0x200) != 0 )
  {
    IoStatusBlock = 0;
    return NtSetInformationFile(FileHandle, &IoStatusBlock, Src, Size, FileInformationClass);
  }
  if ( (v9 & 1) != 0 )
    return -1073741790;
  v22 = 0;
  std::set<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>>::set<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>>((std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, CaseInsensitiveLessWithUnicodeStrings, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v22);
  if ( (*((_DWORD *)this + 34) & 0x800) == 0 || (unsigned int)(FileInformationClass - 10) > 1 )
    goto LABEL_17;
  IoStatusBlock = 0;
  if ( (unsigned int)v5 >= 0x18 )
  {
    v13 = (gsl *)*((unsigned int *)Src + 4);
    if ( (unsigned int)v13 > 0xFFFF || (unsigned int)v5 < (int)v13 + 20 )
    {
      v12 = -1073741811;
      goto LABEL_22;
    }
    v14 = gsl::narrow<unsigned short,unsigned long,0>(v13, v11);
    v15 = Src + 20;
    IoStatusBlock.Information = (ULONG_PTR)(Src + 20);
    WORD1(IoStatusBlock.Pointer) = v14;
    LOWORD(IoStatusBlock.Status) = v14;
    if ( (*((_DWORD *)this + 34) & 0x100800) != 0x100800
      && !CShare::IsFilenameOnAllowedFilesListUnlocked((RTL_SRWLOCK *)this, (const _UNICODE_STRING *)&IoStatusBlock) )
    {
      v12 = -1073741790;
      goto LABEL_22;
    }
    if ( (*((_DWORD *)this + 34) & 0x100800) == 0x100800 )
    {
      CShare::QueryUniqueFileIdentifier((__int64)v15, v21, FileHandle);
      v20 = 0;
      wil::AcquireSRWLockExclusive(&v20, (char *)this + 208);
      std::_Tree<std::_Tset_traits<UniqueFileIdentifier,UniqueFileIdentifierComparator,std::allocator<UniqueFileIdentifier>,0>>::insert<0,0>(
        (char *)this + 232,
        v18,
        v21);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v20);
    }
LABEL_17:
    if ( (unsigned int)v5 >= 0xFFFFFFE8 )
    {
      v12 = -1073741675;
    }
    else
    {
      v16 = (char *)HeapAlloc(hHeap, 8u, (unsigned int)(v5 + 24));
      InputBuffer = v16;
      if ( v16 != nullptr )
      {
        *(_DWORD *)v16 = 1;
        *((_QWORD *)v16 + 1) = FileHandle;
        *((_DWORD *)v16 + 4) = FileInformationClass;
        *((_DWORD *)v16 + 5) = v5;
        memcpy_0(v16 + 24, Src, v5);
        v23 = 0;
        v12 = NtDeviceIoControlFile(
                *((HANDLE *)this + 10),
                nullptr,
                nullptr,
                nullptr,
                &v23,
                0x240330u,
                InputBuffer,
                v5 + 24,
                nullptr,
                0);
        HeapFree(hHeap, 0, InputBuffer);
      }
      else
      {
        v12 = -1073741670;
      }
    }
    goto LABEL_22;
  }
  v12 = -1073741789;
LABEL_22:
  std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, CaseInsensitiveLessWithUnicodeStrings, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v22);
  return v12;
}

// ==================== 0x1800799c0: CShare::StartRemoving(void) ====================
DWORD __fastcall CShare::StartRemoving(CShare *this)
{
  void *v2; // rcx
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  wil::AcquireSRWLockExclusive(&v4, (char *)this + 112);
  *((_BYTE *)this + 104) = 1;
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v4);
  v2 = *((void **)this + 9);
  if ( (((unsigned __int64)v2 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    return WaitForSingleObject(v2, 0xFFFFFFFF);
  else
    return 0;
}

// ==================== 0x180079ca0: CShare::UpdateAllowedFileList(ushort const * const *,uint) ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall CShare::UpdateAllowedFileList(CShare *this, const unsigned __int16 *const *a2, unsigned int a3)
{
  unsigned int v3; // r13d
  char v5; // al
  int v6; // r8d
  char *v7; // r12
  char v8; // al
  const struct _tlgProvider_t *v9; // rcx
  const _GUID *v10; // r8
  const _GUID *v11; // r9
  __int64 v12; // r14
  const unsigned __int16 *v13; // rax
  __int64 v14; // rcx
  const struct _tlgProvider_t *v15; // rcx
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  __int64 result; // rax
  char *v19; // rbx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rcx
  const struct _tlgProvider_t *v23; // rcx
  const _GUID *v24; // r8
  const _GUID *v25; // r9
  int v26; // [rsp+40h] [rbp-278h] BYREF
  int v27; // [rsp+44h] [rbp-274h] BYREF
  _QWORD v28[2]; // [rsp+48h] [rbp-270h] BYREF
  _QWORD v29[2]; // [rsp+58h] [rbp-260h] BYREF
  const unsigned __int16 *const *v30; // [rsp+68h] [rbp-250h] BYREF
  __int128 v31; // [rsp+70h] [rbp-248h] BYREF
  char v32[512]; // [rsp+80h] [rbp-238h] BYREF

  v3 = a3;
  v27 = a3;
  v30 = a2;
  if ( (unsigned int)dword_1800A7090 > 5 && (v5 = tlgKeywordOn(&dword_1800A7090, 256)) != 0 )
  {
    v7 = (char *)this - 16;
    StringCchPrintfA(v32, 512, "CShare %p Updating allowed file list, new count %d", (char *)this - 16, v6);
    if ( (unsigned int)dword_1800A7090 > 5 )
    {
      v8 = tlgKeywordOn(&dword_1800A7090, 256);
      if ( v8 != 0 )
      {
        v29[0] = v32;
        v26 = 2015;
        v28[0] = "CShare::UpdateAllowedFileList";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v9,
          &unk_18009B32C,
          v10,
          v11,
          (const struct _tlgWrapSz<char> *)v28,
          (const struct _tlgWrapperByVal<4> *)&v26,
          (const struct _tlgWrapSz<char> *)v29);
      }
    }
  }
  else
  {
    v7 = (char *)this - 16;
  }
  try
  {
    if ( (*((_DWORD *)this + 30) & 0x800) != 0 )
    {
      v31 = 0;
      std::set<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>>::set<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>>((std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, CaseInsensitiveLessWithUnicodeStrings, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v31);
      if ( *((_BYTE *)this + 124) == 1 )
        std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::_Emplace<unsigned short const (&)[1]>((struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v31);
      v12 = 0;
      while ( (unsigned int)v12 < v3 )
      {
        v13 = std::wstring::c_str((CShare *)((char *)this + 128));
        if ( (unsigned int)_o__wcsnicmp(v13, v30[v12], *((_QWORD *)this + 18)) != 0 )
        {
          StringCchPrintfA(
            v32,
            512,
            "CShare %p Updating allowed file list failed as the path %ws does not match original root path",
            v7,
            v30[v12]);
          if ( (byte_1800A9601 & 0x10) != 0 )
            McTemplateU0s_EventWriteTransfer(v14, (__int64)&VSMB_GENERIC_TRACE_ERROR, v32);
          if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
          {
            v28[0] = v32;
            v26 = 2032;
            v29[0] = "CShare::UpdateAllowedFileList";
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
              v15,
              &unk_18009B2F7,
              v16,
              v17,
              (const struct _tlgWrapSz<char> *)v29,
              (const struct _tlgWrapperByVal<4> *)&v26,
              (const struct _tlgWrapSz<char> *)v28);
          }
          std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, CaseInsensitiveLessWithUnicodeStrings, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v31);
          return 3221225485LL;
        }
        v28[0] = &v30[v12][*((_QWORD *)this + 18)];
        std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::_Emplace<unsigned short const *>((struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v31);
        v12 = (unsigned int)(v12 + 1);
        v3 = v27;
      }
      v30 = nullptr;
      wil::AcquireSRWLockExclusive(&v30, (char *)this + 192);
      v19 = (char *)this + 200;
      if ( v19 != (char *)&v31 )
      {
        v20 = *(_QWORD *)v19;
        *(_QWORD *)v19 = v31;
        *(_QWORD *)&v31 = v20;
        v21 = *((_QWORD *)v19 + 1);
        *((_QWORD *)v19 + 1) = *((_QWORD *)&v31 + 1);
        *((_QWORD *)&v31 + 1) = v21;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v30);
      std::_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,CaseInsensitiveLessWithUnicodeStrings,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, CaseInsensitiveLessWithUnicodeStrings, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v31);
      result = 0;
    }
    else
    {
      StringCchPrintfA(v32, 512, "CShare %p Updating allowed file list failed as RetrictFileAccess is not set.", v7);
      if ( (byte_1800A9601 & 0x10) != 0 )
        McTemplateU0s_EventWriteTransfer(v22, (__int64)&VSMB_GENERIC_TRACE_ERROR, v32);
      if ( (unsigned int)dword_1800A7090 > 2 && (unsigned __int8)tlgKeywordOn(&dword_1800A7090, 256) != 0 )
      {
        v28[0] = v32;
        v27 = 2018;
        v29[0] = "CShare::UpdateAllowedFileList";
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v23,
          &unk_18009B2F7,
          v24,
          v25,
          (const struct _tlgWrapSz<char> *)v29,
          (const struct _tlgWrapperByVal<4> *)&v27,
          (const struct _tlgWrapSz<char> *)v28);
      }
      result = 3221225485LL;
    }
  }
  catch ( std::bad_alloc )
  {
    return 3221225626LL;
  }
  return result;
}

