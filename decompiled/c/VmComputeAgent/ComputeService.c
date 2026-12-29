// Binary: VmComputeAgent.exe
// Group:  ComputeService.c
// Functions: 1

// ==================== 0x140104ff4: ComputeService::GetAcceleratorFileMappings(void) ====================
// Hidden C++ exception states: #wind=11
std::vector<struct ComputeService::FileMapping, class std::allocator<struct ComputeService::FileMapping>> *__fastcall ComputeService::GetAcceleratorFileMappings(
        std::vector<struct ComputeService::FileMapping, class std::allocator<struct ComputeService::FileMapping>> *this)
{
  int v2; // eax
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // r15d
  int v6; // r14d
  unsigned int i; // esi
  int v8; // eax
  unsigned __int64 v9; // rbx
  size_t v10; // r8
  unsigned __int16 *v11; // rbx
  unsigned __int64 v12; // rbx
  size_t v13; // r8
  char *v14; // rbx
  int v15; // eax
  unsigned __int64 v16; // r8
  int v17; // edx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v22; // eax
  int v23; // [rsp+28h] [rbp-E0h]
  int *v24; // [rsp+28h] [rbp-E0h]
  __int64 v25; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v26[32]; // [rsp+58h] [rbp-B0h] BYREF
  std::vector<struct ComputeService::FileMapping, class std::allocator<struct ComputeService::FileMapping>> *v27; // [rsp+78h] [rbp-90h]
  unsigned __int64 v28[2]; // [rsp+80h] [rbp-88h] BYREF
  int v29[2]; // [rsp+90h] [rbp-78h] BYREF
  __int64 *v30; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int64 v31; // [rsp+A0h] [rbp-68h] BYREF
  void *v32[2]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v33; // [rsp+B8h] [rbp-50h]
  unsigned __int16 *Src[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v35; // [rsp+D0h] [rbp-38h]
  __int128 v36; // [rsp+D8h] [rbp-30h] BYREF
  __int128 v37; // [rsp+E8h] [rbp-20h]
  __int128 v38; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v39; // [rsp+108h] [rbp+0h]
  __int128 v40; // [rsp+118h] [rbp+10h] BYREF
  __int64 v41; // [rsp+128h] [rbp+20h]
  __int64 v42; // [rsp+130h] [rbp+28h]
  __int128 v43; // [rsp+138h] [rbp+30h] BYREF
  __int64 v44; // [rsp+148h] [rbp+40h]
  __int64 v45; // [rsp+150h] [rbp+48h]
  __m128i v46[3]; // [rsp+158h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C0h] [rbp+B8h]

  v27 = this;
  v43 = 0;
  v44 = 0;
  v45 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43,
    L"System32\\",
    9u);
  v40 = 0;
  v41 = 0;
  v42 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40,
    L"SysWOW64\\",
    9u);
  v30 = nullptr;
  v2 = DXCoreCreateAdapterFactory(&GUID_b2831a01_dcfc_410d_9180_7ecdd8c25619, &v30);
  if ( v2 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\processisolatedcommon\\processisolatedcommon.cpp",
      (const char *)(unsigned int)v2,
      v23);
  v46[0] = (__m128i)DXCORE_ADAPTER_ATTRIBUTE_D3D11_GRAPHICS;
  v46[1] = (__m128i)DXCORE_ADAPTER_ATTRIBUTE_D3D12_GRAPHICS;
  v46[2] = (__m128i)DXCORE_ADAPTER_ATTRIBUTE_D3D12_CORE_COMPUTE;
  *(_QWORD *)v29 = 0;
  v3 = *v30;
  *(_QWORD *)v29 = 0;
  v24 = v29;
  v4 = (*(__int64 (__fastcall **)(__int64 *, __int64, __m128i *, GUID *))(v3 + 24))(
         v30,
         3,
         v46,
         &GUID_526c7776_40e9_459b_b711_f32ad76dfc28);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\processisolatedcommon\\processisolatedcommon.cpp",
      (const char *)(unsigned int)v4,
      (int)v29);
  v5 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*v30 + 40))(v30, 0, *(_QWORD *)v29);
  *(_OWORD *)this = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v6 = 1;
  v31 = v5;
  if ( v5 != 0 )
    std::vector<ComputeService::FileMapping>::_Reallocate<0>(this, &v31);
  for ( i = 0; i < v5; ++i )
  {
    *(_OWORD *)v28 = 0;
    v8 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, unsigned __int64 *))(*v30 + 48))(
           v30,
           *(_QWORD *)v29,
           i,
           v28);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x42,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\processisolatedcommon\\processisolatedcommon.cpp",
        (const char *)(unsigned int)v8,
        (int)v24);
    LODWORD(v31) = 0;
    v9 = v28[1];
    *(__m128i *)Src = 0;
    v35 = 0;
    if ( v28[1] != 0 )
    {
      std::vector<unsigned short>::_Buy_nonzero(
        (std::vector<unsigned short, class std::allocator<unsigned short>> *)Src,
        v28[1]);
      v10 = 2 * v9;
      v11 = &Src[0][v9];
      memset_0(Src[0], 0, v10);
      Src[1] = v11;
      v25 = 0;
      std::_Tidy_guard<std::vector<unsigned short>>::~_Tidy_guard<std::vector<unsigned short>>((std::_Tidy_guard<class std::vector<unsigned short, class std::allocator<unsigned short>>> *)&v25);
    }
    v12 = v28[0];
    *(__m128i *)v32 = 0;
    v33 = 0;
    if ( v28[0] != 0 )
    {
      std::vector<unsigned short>::_Buy_nonzero(
        (std::vector<unsigned short, class std::allocator<unsigned short>> *)v32,
        v28[0]);
      v13 = 2 * v12;
      v14 = (char *)v32[0] + 2 * v12;
      memset_0(v32[0], 0, v13);
      v32[1] = v14;
      v25 = 0;
      std::_Tidy_guard<std::vector<unsigned short>>::~_Tidy_guard<std::vector<unsigned short>>((std::_Tidy_guard<class std::vector<unsigned short, class std::allocator<unsigned short>>> *)&v25);
    }
    v15 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, unsigned __int64 *))(*v30 + 56))(
            v30,
            *(_QWORD *)v29,
            i,
            v28);
    if ( v15 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4D,
        (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\processisolatedcommon\\processisolatedcommon.cpp",
        (const char *)(unsigned int)v15,
        (int)&v31);
    v36 = 0;
    *(_QWORD *)&v37 = 0;
    *((_QWORD *)&v37 + 1) = 7;
    LOWORD(v36) = 0;
    v38 = 0;
    *(_QWORD *)&v39 = 0;
    *((_QWORD *)&v39 + 1) = 7;
    LOWORD(v38) = 0;
    v16 = -1;
    do
      ++v16;
    while ( Src[0][v16] != 0 );
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36,
      Src[0],
      v16);
    if ( (_DWORD)v31 != 0 )
    {
      if ( (_DWORD)v31 != 1 )
      {
        v22 = wil::verify_hresult<long>((wil *)0x8000FFFFLL, v17);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5D,
          (unsigned int)"onecore\\vm\\compute\\management\\orchestration\\shared\\processisolatedcommon\\processisolatedcommon.cpp",
          (const char *)v22,
          (int)&v31);
      }
      v18 = -1;
      do
        ++v18;
      while ( *((_WORD *)v32[0] + v18) != 0 );
      if ( 0x7FFFFFFFFFFFFFFELL - v41 < v18 )
LABEL_38:
        std::_Xlen_string();
      std::wstring::wstring(v26, v41, v32[0], v18);
      v6 |= 4u;
    }
    else
    {
      v19 = -1;
      do
        ++v19;
      while ( *((_WORD *)v32[0] + v19) != 0 );
      if ( 0x7FFFFFFFFFFFFFFELL - v44 < v19 )
        goto LABEL_38;
      std::wstring::wstring(v26, v44, v32[0], v19);
      v6 |= 2u;
    }
    std::wstring::operator=(
      (std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v38,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)v26);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    v20 = *((_QWORD *)this + 1);
    if ( v20 == *((_QWORD *)this + 2) )
    {
      std::vector<ComputeService::FileMapping>::_Emplace_reallocate<ComputeService::FileMapping>(
        this,
        (struct ComputeService::FileMapping *const)v20,
        (struct ComputeService::FileMapping *)&v36);
    }
    else
    {
      *(_OWORD *)v20 = v36;
      *(_OWORD *)(v20 + 16) = v37;
      *(_QWORD *)&v37 = 0;
      *((_QWORD *)&v37 + 1) = 7;
      LOWORD(v36) = 0;
      *(_OWORD *)(v20 + 32) = v38;
      *(_OWORD *)(v20 + 48) = v39;
      *(_QWORD *)&v39 = 0;
      *((_QWORD *)&v39 + 1) = 7;
      LOWORD(v38) = 0;
      *((_QWORD *)this + 1) += 64LL;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v36);
    std::vector<unsigned short>::~vector<unsigned short>((std::vector<unsigned short, class std::allocator<unsigned short>> *)v32);
    std::vector<unsigned short>::~vector<unsigned short>((std::vector<unsigned short, class std::allocator<unsigned short>> *)Src);
  }
  if ( *(_QWORD *)v29 != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v29 + 16LL))(*(_QWORD *)v29);
  if ( v30 != nullptr )
    (*(void (__fastcall **)(__int64 *))(*v30 + 16))(v30);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v40);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
  return this;
}

