// Binary: vmchipset.dll
// Group:  HyperVGuestLoader/Uefi.c
// Functions: 1

// ==================== 0x1800923fc: HyperVGuestLoader::Uefi::Load(HyperVGuestLoader::IBootStateImporter *,HyperVGuestLoader::Uefi::LoadParams const &) ====================
// Hidden C++ exception states: #wind=2
void __fastcall HyperVGuestLoader::Uefi::Load(
        HyperVGuestLoader::Uefi *this,
        struct HyperVGuestLoader::IBootStateImporter *a2,
        const struct HyperVGuestLoader::Uefi::LoadParams *a3)
{
  __int64 SecEntryPointOffset; // r13
  __int128 *IsolationConfiguration; // rax
  __int128 v6; // xmm7
  __int64 v7; // r15
  __int64 v8; // rdx
  const struct std::allocator<enum gsl::byte> *v9; // rbx
  const char *v10; // r9
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // rsi
  void (__fastcall *v14)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, __int64); // rbx
  unsigned __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  void (__fastcall *v18)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, __int64); // rbx
  struct HyperVGuestLoader::IBootStateImporter *v19; // r9
  __int64 v20; // rsi
  __int64 v21; // rbx
  unsigned __int64 v22; // rbx
  __int64 v23; // rax
  __m128i *v24; // rbx
  __m128i v25; // xmm6
  __int64 v26; // rax
  __int64 v27; // rax
  int v28; // [rsp+28h] [rbp-99h]
  __m128i v29; // [rsp+38h] [rbp-89h] BYREF
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v30; // [rsp+48h] [rbp-79h] BYREF
  char v31; // [rsp+50h] [rbp-71h] BYREF
  __int128 v32; // [rsp+58h] [rbp-69h] BYREF
  unsigned __int64 v33[2]; // [rsp+68h] [rbp-59h] BYREF
  __int64 v34; // [rsp+78h] [rbp-49h]
  __int128 v35; // [rsp+80h] [rbp-41h] BYREF
  __int64 v36; // [rsp+90h] [rbp-31h]
  _QWORD v37[3]; // [rsp+98h] [rbp-29h] BYREF
  __m128i v38; // [rsp+B0h] [rbp-11h] BYREF
  int v39; // [rsp+C0h] [rbp-1h]
  char v40; // [rsp+C4h] [rbp+3h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v30 = this;
  if ( gsl::span<unsigned char,-1>::size_bytes(a2) != 6291456 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x18D,
      (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\uefiloader.cpp",
      (const char *)0x80070057LL,
      v28);
  v29 = *(__m128i *)a2;
  SecEntryPointOffset = HyperVGuestLoader::Uefi::Details::GetSecEntryPointOffset(&v29);
  IsolationConfiguration = (__int128 *)HyperVGuestLoader::GetIsolationConfiguration(&v29, v30);
  v6 = *IsolationConfiguration;
  v7 = *(_QWORD *)IsolationConfiguration;
  v8 = HIDWORD(*(_QWORD *)IsolationConfiguration);
  if ( (v8 & 0x20) != 0 )
    v9 = (const struct std::allocator<enum gsl::byte> *)(1LL << (((unsigned int)v8 >> 6) & 0x3F));
  else
    v9 = nullptr;
  *(_OWORD *)v33 = 0;
  v34 = 0;
  if ( (v8 & 0xF) != 2 || (v7 & 1) != 0 )
  {
    *(__m128i *)v33 = 0;
    v34 = 0;
  }
  else
  {
    HyperVGuestLoader::Uefi::Details::PageTables::BuildPageTables64(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v33,
      false,
      v9,
      false,
      0);
  }
  v35 = 0;
  v36 = 0;
  if ( v33[1] == v33[0] )
    HyperVGuestLoader::Uefi::Details::PageTables::BuildPageTables64(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v35,
      false,
      nullptr,
      false,
      0);
  else
    HyperVGuestLoader::Uefi::Details::PageTables::BuildPageTables64(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v35,
      false,
      nullptr,
      false,
      (unsigned __int64)v9);
  if ( *((_QWORD *)&v35 + 1) - (_QWORD)v35 != 24576 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1CB,
      (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\uefiloader.cpp",
      v10);
  *(_QWORD *)&v32 = 0xEF93000000FFFFLL;
  v29.m128i_i64[0] = 0xAF9B000000FFFFLL;
  v37[0] = 0;
  v37[1] = 0xEF93000000FFFFLL;
  v37[2] = 0xAF9B000000FFFFLL;
  v11 = *(_QWORD *)v30;
  v12 = *(_QWORD *)a2 >> 12;
  v29 = *(__m128i *)a2;
  (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, __int64, __int64, __m128i *))(v11 + 24))(
    v30,
    256,
    v12,
    1,
    &v29);
  v13 = *(_QWORD *)a2 >> 12;
  v14 = *(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, __int64))(*(_QWORD *)v30 + 24LL);
  v29 = *(__m128i *)gsl::span<unsigned char,-1>::span<unsigned char,-1>(
                      (gsl::span<unsigned char, -1> *)&v32,
                      (std::vector<unsigned char, class std::allocator<unsigned char>> *)&v35);
  v14(v30, 1792, 6);
  v32 = 0;
  v29.m128i_i64[0] = 3;
  v29.m128i_i64[1] = (__int64)v37;
  gsl::span<_X64_GDT_ENTRY const,-1>::size_bytes((gsl::span<struct _X64_GDT_ENTRY const, -1> *)&v29);
  v29.m128i_i64[0] = 3;
  v29.m128i_i64[1] = (__int64)v37;
  v15 = gsl::span<_X64_GDT_ENTRY const,-1>::size_bytes((gsl::span<struct _X64_GDT_ENTRY const, -1> *)&v29);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v32, v15);
  if ( (_QWORD)v32 == -1 )
  {
    _o_terminate(v16);
    __debugbreak();
  }
  v17 = *(_QWORD *)v30;
  v29.m128i_i64[0] = v32;
  v29.m128i_i64[1] = (__int64)v37;
  (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, __int64, __int64, __m128i *))(v17 + 24))(
    v30,
    1798,
    1,
    1,
    &v29);
  v18 = *(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, __int64))(*(_QWORD *)v30 + 24LL);
  v29 = 0u;
  v29 = *(__m128i *)gsl::span<enum gsl::byte const,-1>::span<enum gsl::byte const,-1>(
                      (gsl::span<enum gsl::byte const, -1> *)&v32,
                      (const struct gsl::span<enum gsl::byte, -1> *)&v29);
  v18(v30, 1799, 2);
  v20 = v13 + 265;
  v21 = *((_QWORD *)a2 + 2);
  if ( *((_BYTE *)a2 + 32) != 0 )
  {
    if ( v21 != 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x217,
        (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\uefiloader.cpp",
        (const char *)0x80070057LL,
        (int)&v29);
    LOBYTE(v19) = *((_BYTE *)a2 + 33);
    v20 += HyperVGuestLoader::Uefi::Details::SetIgvmParameters(retaddr, (unsigned __int64)v33, v30, v19, (bool)&v29);
  }
  else if ( v21 != 0 )
  {
    v22 = (unsigned __int64)(v21 + 4095) >> 12;
    v23 = *(_QWORD *)v30;
    v29 = *((__m128i *)a2 + 1);
    (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, __int64, unsigned __int64, __int64, __m128i *))(v23 + 24))(
      v30,
      1801,
      v22,
      1,
      &v29);
    v20 += v22;
  }
  (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, _QWORD, __int64, _QWORD))(*(_QWORD *)v30 + 40LL))(
    v30,
    0,
    v20,
    0);
  v31 = 0;
  v29.m128i_i64[0] = 0x17000000000000LL;
  v29.m128i_i64[1] = 7364608;
  (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, _QWORD, __int64, __m128i *))(*(_QWORD *)v30 + 32LL))(
    v30,
    0,
    458753,
    &v29);
  v29.m128i_i64[0] = 0;
  v29.m128i_i64[1] = 0xC0930008FFFFFFFFuLL;
  v38 = (__m128i)_xmm;
  v39 = 393218;
  v24 = &v38;
  v25 = v29;
  do
  {
    v26 = *(_QWORD *)v30;
    v29 = v25;
    (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, _QWORD, _QWORD, __m128i *))(v26 + 32))(
      v30,
      0,
      v24->m128i_u32[0],
      &v29);
    v24 = (__m128i *)((char *)v24 + 4);
  }
  while ( v24 != (__m128i *)&v40 );
  v27 = *(_QWORD *)v30;
  v29.m128i_i64[0] = 0;
  v29.m128i_i64[1] = 0xA09B0010FFFFFFFFuLL;
  (*(void (__fastcall **)(std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *, _QWORD, __int64, __m128i *))(v27 + 32))(
    v30,
    0,
    393217,
    &v29);
  v29.m128i_i64[0] = (__int64)&v30;
  v29.m128i_i64[1] = (__int64)&v31;
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 0x40000, 2147483683LL);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 262146, 7340032);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 262147, 1632);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 524289, 3328);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 524292, 0x7040600070406LL);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131089, 2);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131077, 7208960);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131088, SecEntryPointOffset + 0x100000);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131080, (unsigned int)v7);
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131081, DWORD1(v6));
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131082, DWORD2(v6));
  <lambda_a0762c7e91fa9690fe61afef3c0a166e>::operator()(&v29, 131083, HIDWORD(v6));
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v35);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v33);
}

