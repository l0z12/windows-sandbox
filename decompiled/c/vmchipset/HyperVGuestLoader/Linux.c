// Binary: vmchipset.dll
// Group:  HyperVGuestLoader/Linux.c
// Functions: 1

// ==================== 0x180015770: HyperVGuestLoader::Linux::Load(HyperVGuestLoader::IBootStateImporter *,HyperVGuestLoader::Linux::LoadParams const &) ====================
// Hidden C++ exception states: #wind=6
void __fastcall HyperVGuestLoader::Linux::Load(
        HyperVGuestLoader::Linux *this,
        struct HyperVGuestLoader::IBootStateImporter *a2,
        const struct HyperVGuestLoader::Linux::LoadParams *a3)
{
  __m128i v5; // xmm0
  char *v6; // rcx
  _BYTE *v7; // xmm0_8
  unsigned __int64 *v8; // rax
  unsigned __int64 v9; // rsi
  __m128i v10; // xmm0
  unsigned __int8 *v11; // rdi
  const char *v12; // rsi
  unsigned __int64 v13; // r15
  unsigned __int64 v14; // r8
  void (__fastcall *v15)(HyperVGuestLoader::Linux *, unsigned __int64, unsigned __int64, __int64, unsigned __int128 *); // r10
  char *v16; // r9
  __int64 v17; // rdi
  size_t v18; // r8
  __m128i v19; // xmm6
  void *v20; // rax
  _QWORD *v21; // r12
  int v22; // r11d
  unsigned __int64 v23; // r10
  int v24; // r8d
  char *v25; // r9
  int v26; // edi
  __int64 v27; // rax
  int v28; // eax
  int v29; // ecx
  char *v30; // rax
  unsigned __int64 v31; // r15
  unsigned __int64 v32; // r13
  __int64 v33; // rcx
  __int64 v34; // r14
  unsigned __int64 v35; // rdi
  __m128i v36; // xmm0
  __int64 v37; // rax
  __int64 v38; // rax
  unsigned __int64 v39; // r13
  __int64 v40; // rax
  __int64 v41; // rax
  gsl::details *v42; // rcx
  void (__fastcall *v43)(__int64, unsigned __int64, _QWORD, __int64, unsigned __int128 *); // r10
  __int64 v44; // rax
  char *v45; // r15
  __m128i *v46; // rdi
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // rax
  __int64 v50; // rax
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  int v57; // edx
  __int64 v58; // rax
  __int64 v59; // rdi
  unsigned __int64 v60; // rdx
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // rdx
  unsigned __int64 v63; // rdx
  unsigned __int64 v64; // rdx
  unsigned __int64 v65; // rdx
  __int64 v66; // rax
  gsl::details *v67; // rcx
  __int64 v68; // r8
  __int64 v69; // rdx
  __int64 v70; // rax
  size_t v71; // rdi
  _QWORD *i; // rcx
  _QWORD *v73; // rsi
  void *v74; // rax
  void *v75; // r13
  __int64 v76; // rax
  char *v77; // rcx
  __int64 v78; // r9
  __int64 j; // rdi
  const void *v80; // rdx
  void *v81; // r8
  char *v82; // rsi
  char *v83; // r15
  void *v84; // r8
  char *v85; // rdi
  char *v86; // rsi
  unsigned __int64 v87; // r8
  unsigned __int64 v88; // rax
  char *v89; // rsi
  char *v90; // rdi
  size_t v91; // r8
  unsigned __int64 v92; // rax
  char *v93; // rsi
  size_t v94; // rdi
  size_t v95; // r8
  size_t v96; // rax
  size_t v97; // rdi
  size_t v98; // r8
  size_t v99; // rax
  const char *v100; // rsi
  __int64 *v101; // r10
  __int64 v102; // r8
  int v103; // edi
  __int64 v104; // r9
  unsigned __int64 v105; // rcx
  __int64 *v106; // rdx
  __int64 v107; // rsi
  __int64 v108; // rax
  char *v109; // rax
  __int64 *v110; // rdx
  char *v111; // rax
  __int64 *v112; // rdx
  char *v113; // rax
  void (__fastcall *v114)(__int64, __int64, __int64, __int64, unsigned __int128 *); // rbx
  void (__fastcall *v115)(__int64, __int64, __int64); // rbx
  gsl::details *v116; // rcx
  unsigned int v117; // eax
  int v118; // [rsp+20h] [rbp-E0h]
  char *v119; // [rsp+30h] [rbp-D0h]
  int v120[4]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v121; // [rsp+50h] [rbp-B0h]
  __m128i v122; // [rsp+60h] [rbp-A0h]
  char *v123; // [rsp+70h] [rbp-90h]
  __m128i v124; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int128 v125; // [rsp+90h] [rbp-70h] BYREF
  void *v126[2]; // [rsp+A0h] [rbp-60h] BYREF
  void *Src[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int64 *v128; // [rsp+C0h] [rbp-40h]
  __m128i v129; // [rsp+C8h] [rbp-38h] BYREF
  char *v130; // [rsp+D8h] [rbp-28h]
  __int64 v131; // [rsp+E0h] [rbp-20h] BYREF
  int v132; // [rsp+E8h] [rbp-18h]
  int v133; // [rsp+ECh] [rbp-14h]
  int v134; // [rsp+F0h] [rbp-10h]
  int v135; // [rsp+F4h] [rbp-Ch]
  __int64 v136; // [rsp+F8h] [rbp-8h]
  int v137; // [rsp+100h] [rbp+0h]
  __int128 v138; // [rsp+108h] [rbp+8h] BYREF
  __int64 v139; // [rsp+118h] [rbp+18h]
  __m128i pExceptionObject; // [rsp+120h] [rbp+20h] BYREF
  _QWORD *v141; // [rsp+130h] [rbp+30h]
  _DWORD v142[4]; // [rsp+138h] [rbp+38h] BYREF
  __int64 v143; // [rsp+148h] [rbp+48h]
  int v144; // [rsp+150h] [rbp+50h]
  unsigned int v145; // [rsp+154h] [rbp+54h]
  char v146; // [rsp+158h] [rbp+58h]
  __int16 v147; // [rsp+159h] [rbp+59h]
  char v148; // [rsp+15Bh] [rbp+5Bh]
  bool v149; // [rsp+15Ch] [rbp+5Ch]
  char v150; // [rsp+15Dh] [rbp+5Dh]
  __int16 v151; // [rsp+15Eh] [rbp+5Eh]
  __int16 v152; // [rsp+160h] [rbp+60h]
  void *v153[2]; // [rsp+168h] [rbp+68h] BYREF
  __int64 v154; // [rsp+178h] [rbp+78h]
  void *v155[4]; // [rsp+180h] [rbp+80h] BYREF
  _BYTE v156[497]; // [rsp+1A0h] [rbp+A0h] BYREF
  _BYTE v157[32]; // [rsp+391h] [rbp+291h] BYREF
  char v158; // [rsp+3B1h] [rbp+2B1h]
  unsigned int v159; // [rsp+3B4h] [rbp+2B4h]
  int v160; // [rsp+3B8h] [rbp+2B8h]
  int v161; // [rsp+3BCh] [rbp+2BCh]
  __m128i v163; // [rsp+11A0h] [rbp+10A0h] BYREF
  int v164; // [rsp+11B0h] [rbp+10B0h]
  char v165; // [rsp+11B4h] [rbp+10B4h] BYREF
  _QWORD v166[4]; // [rsp+11B8h] [rbp+10B8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1228h] [rbp+1128h]

  v122.m128i_i64[0] = (__int64)this;
  memset_0(v156, 0, 0x1000u);
  v5 = *(__m128i *)a2;
  v6 = *(char **)a2;
  *((_QWORD *)&v125 + 1) = *((_QWORD *)a2 + 1);
  if ( v6 == (char *)-1LL )
    goto LABEL_144;
  if ( (unsigned __int64)v6 >= 0x40 )
  {
    v7 = (_BYTE *)_mm_srli_si128(v5, 8).m128i_u64[0];
    if ( v7 != nullptr && *v7 == 127 && v7[1] == 69 && v7[2] == 76 && v7[3] == 70 )
    {
      v125 = *(_OWORD *)a2;
      v8 = (unsigned __int64 *)HyperVGuestLoader::Linux::LoadElf(&v124, this, &v125);
      v9 = *v8;
      v123 = (char *)v8[1];
      goto LABEL_24;
    }
  }
  v10 = *(__m128i *)a2;
  *((_QWORD *)&v125 + 1) = *((_QWORD *)a2 + 1);
  if ( (unsigned __int64)v6 < 0x77 || (unsigned __int64)(v6 - 119) < 0x1F1 )
    v11 = nullptr;
  else
    v11 = (unsigned __int8 *)(_mm_srli_si128(v10, 8).m128i_u64[0] + 497);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x12C,
    (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
    (const char *)0x80070057LL,
    v11 == nullptr,
    (bool)"%zx",
    v6);
  LODWORD(v119) = *(unsigned __int16 *)(v11 + 13);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x12D,
    (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
    (const char *)0x80070057LL,
    *(_WORD *)(v11 + 13) != 0xAA55,
    (bool)"%d",
    v119);
  if ( *(_QWORD *)a2 <= 0x201u )
    goto LABEL_144;
  v12 = (const char *)(*(unsigned __int8 *)(*((_QWORD *)a2 + 1) + 513LL) + 514LL);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x13B,
    (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
    (const char *)0x80070057LL,
    *(_QWORD *)(v11 + 103) < 0x300000u,
    (bool)"0x%llx",
    v12);
  if ( (v11[69] & 1) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x13E,
      (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
      (const char *)0x80070057LL,
      v118);
  v13 = *(_QWORD *)(v11 + 103);
  v14 = *(unsigned int *)(v11 + 111);
  if ( (v14 & 0xFFF) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14B,
      (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
      (const char *)0x80070057LL,
      v118);
  v6 = (char *)((*v11 + 1LL) << 9);
  if ( (unsigned __int64)v6 > *(_QWORD *)a2 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x14C,
      (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
      (const char *)0x80070057LL,
      v118);
  v15 = *(void (__fastcall **)(HyperVGuestLoader::Linux *, unsigned __int64, unsigned __int64, __int64, unsigned __int128 *))(*(_QWORD *)this + 24LL);
  v16 = &v6[*((_QWORD *)a2 + 1)];
  v124.m128i_i64[0] = *(_QWORD *)a2 - (_QWORD)v6;
  if ( v124.m128i_i64[0] == -1
    || (v124.m128i_i64[1] = (__int64)v16,
        v125 = (unsigned __int128)v124,
        v17 = (unsigned int)v14,
        v15(this, v13 >> 12, v14 >> 12, 3, &v125),
        v18 = (size_t)(v12 - 497),
        *(_QWORD *)a2 < 0x1F1u)
    || *(_QWORD *)a2 - 497LL < v18 )
  {
LABEL_144:
    gsl::details::terminate((gsl::details *)v6);
    __debugbreak();
  }
  if ( v12 != (const char *)497 )
    memmove_0(v157, (const void *)(*((_QWORD *)a2 + 1) + 497LL), v18);
  if ( (_DWORD)v13 - v159 != v13 - v159 )
  {
    pExceptionObject = 0;
    v141 = nullptr;
    gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
    throw (gsl::narrowing_error *)&pExceptionObject;
  }
  v159 = v13;
  v9 = v17 + v13;
  v123 = (char *)(v13 + 512);
LABEL_24:
  v19 = *((__m128i *)a2 + 2);
  v121 = 0xEF93000000FFFFLL;
  v126[0] = (void *)0xAF9B000000FFFFLL;
  v166[0] = 0;
  v166[1] = 0;
  v166[2] = 0xAF9B000000FFFFLL;
  v166[3] = 0xEF93000000FFFFLL;
  pExceptionObject = 0;
  v141 = nullptr;
  v20 = operator new(0x6027u);
  if ( v20 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn();
    __debugbreak();
  }
  v21 = (_QWORD *)(((unsigned __int64)v20 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  v124.m128i_i64[0] = (__int64)v21;
  *(v21 - 1) = v20;
  pExceptionObject.m128i_i64[0] = (__int64)v21;
  v141 = v21 + 3072;
  memset_0(v21 + 1, 0, 0x5FF8u);
  pExceptionObject.m128i_i64[1] = (__int64)(v21 + 3072);
  *v21 = (v9 + 4096) & 0xFFFFFFFFFF000LL ^ 0x23;
  v22 = 2;
  v23 = 0;
  v24 = 0;
  v25 = nullptr;
  v121 = 0xFFF0000000000FFFuLL;
  v126[0] = (void *)0xFFFFFFFE00000LL;
  do
  {
    v26 = v24;
    if ( v25 == nullptr )
    {
      v27 = (unsigned int)(v22 << 12);
      v25 = (char *)v21 + v27;
      v21[((v23 >> 30) & 0x1FF) + 512] = (v27 + v9)
                                       & 0xFFFFFFFFFF000LL
                                       ^ (v121 & v21[((v23 >> 30) & 0x1FF) + 512] | 0x23);
      ++v22;
    }
    *(_QWORD *)&v25[8 * v24] = (unsigned __int64)v126[0]
                             & v23
                             ^ (*(_QWORD *)&v25[8 * v24] & 0xFFF00000001FFFDCuLL | 0x23)
                             | 0xC0;
    v23 += 0x200000LL;
    v28 = v24;
    v29 = v24 + 1;
    v24 = 0;
    if ( v28 != 511 )
      v24 = v29;
    v30 = nullptr;
    if ( v26 != 511 )
      v30 = v25;
    v25 = v30;
  }
  while ( v23 < 0x100000000LL );
  v121 = v9 + 28672;
  v31 = v9 + 0x8000;
  v126[0] = (void *)_mm_srli_si128(v19, 8).m128i_u64[0];
  *(_QWORD *)v120 = ((unsigned __int64)v126[0] + 4096) & 0xFFFFFFFFFFFFF000uLL;
  v32 = v9 + 0x8000 + *(_QWORD *)v120;
  v33 = *((_QWORD *)a2 + 2);
  v34 = v122.m128i_i64[0];
  if ( v33 == -1 )
  {
    gsl::details::terminate((gsl::details *)0xFFFFFFFFFFFFFFFFLL);
    JUMPOUT(0x180016AE9LL);
  }
  v157[31] = -1;
  v158 |= 0x40u;
  v35 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  if ( v35 != 0 )
  {
    if ( (unsigned int)v32 != v32 )
    {
      v129 = 0;
      v130 = nullptr;
      gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v129);
      throw (gsl::narrowing_error *)&v129;
    }
    v160 = v9 + 0x8000 + v120[0];
    if ( (unsigned int)v33 != v33 )
    {
      v129 = 0;
      v130 = nullptr;
      gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v129);
      throw (gsl::narrowing_error *)&v129;
    }
    v161 = v33;
  }
  v36 = 0;
  if ( (unsigned int)v31 != v31 )
  {
LABEL_158:
    v129 = v36;
    v130 = nullptr;
    gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v129);
    throw (gsl::narrowing_error *)&v129;
  }
  memset(v155, 0, 24);
  v125 = *((_OWORD *)a2 + 3);
  HyperVGuestLoader::Linux::ConvertMemoryMap(
    (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v155,
    (gsl::span<struct HyperVGuestLoader::Linux::VM_MEMORY_RANGE_V5 const, -1> *)&v125);
  if ( v35 != 0 )
  {
    v37 = *(_QWORD *)v122.m128i_i64[0];
    v125 = *((_OWORD *)a2 + 1);
    (*(void (__fastcall **)(__int64, unsigned __int64, unsigned __int64, __int64, unsigned __int128 *))(v37 + 24))(
      v122.m128i_i64[0],
      v32 >> 12,
      v35 >> 12,
      3,
      &v125);
  }
  v38 = *(_QWORD *)v122.m128i_i64[0];
  v122.m128i_i64[0] = 4096;
  v122.m128i_i64[1] = (__int64)v156;
  v125 = (unsigned __int128)v122;
  v39 = v121;
  (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(v38 + 24))(v34, v121 >> 12, 1);
  v40 = *(_QWORD *)v34;
  v122.m128i_i64[0] = 24576;
  v122.m128i_i64[1] = (__int64)v21;
  v125 = (unsigned __int128)v122;
  (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(v40 + 24))(v34, v9 >> 12, 6);
  v41 = *(_QWORD *)v34;
  v122.m128i_i64[0] = 32;
  v122.m128i_i64[1] = (__int64)v166;
  v125 = (unsigned __int128)v122;
  (*(void (__fastcall **)(__int64, unsigned __int64, __int64))(v41 + 24))(v34, (v9 + 24576) >> 12, 1);
  v43 = *(void (__fastcall **)(__int64, unsigned __int64, _QWORD, __int64, unsigned __int128 *))(*(_QWORD *)v34 + 24LL);
  if ( v126[0] == (void *)-1LL )
    goto LABEL_157;
  v42 = (gsl::details *)v19.m128i_i64[0];
  if ( v19.m128i_i64[0] == 0 && v126[0] != nullptr )
    goto LABEL_157;
  v122.m128i_i64[0] = (__int64)v126[0];
  v122.m128i_i64[1] = v19.m128i_i64[0];
  if ( v19.m128i_i64[0] == 0 && v126[0] != nullptr )
    goto LABEL_157;
  v125 = (unsigned __int128)v122;
  v43(v34, v31 >> 12, *(_QWORD *)v120 >> 12, 3, &v125);
  *(_QWORD *)v120 = 0x1F000000000000LL;
  *(_QWORD *)&v120[2] = v9 + 24576;
  v44 = *(_QWORD *)v34;
  v125 = *(unsigned __int128 *)v120;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v44 + 32))(v34, 0, 458753, &v125);
  v120[3] = -1064108008;
  v45 = nullptr;
  *(_QWORD *)v120 = 0;
  v120[2] = -1;
  v163 = (__m128i)_xmm;
  v164 = 393218;
  v46 = &v163;
  do
  {
    v47 = *(_QWORD *)v34;
    v125 = *(unsigned __int128 *)v120;
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int128 *))(v47 + 32))(v34, 0, v46->m128i_u32[0], &v125);
    v46 = (__m128i *)((char *)v46 + 4);
  }
  while ( v46 != (__m128i *)&v165 );
  v48 = *(_QWORD *)v34;
  *(_QWORD *)v120 = 0;
  v120[2] = -1;
  v120[3] = -1600454640;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, int *))(v48 + 32))(v34, 0, 393217, v120);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = 2147483649LL;
  v49 = *(_QWORD *)v34;
  v125 = 0x80000001;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v49 + 32))(v34, 0, 0x40000, &v125);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = v9;
  v50 = *(_QWORD *)v34;
  v125 = v9;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v50 + 32))(v34, 0, 262146, &v125);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = 32;
  v51 = *(_QWORD *)v34;
  v125 = 0x20u;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v51 + 32))(v34, 0, 262147, &v125);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = 1280;
  v52 = *(_QWORD *)v34;
  v125 = 0x500u;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v52 + 32))(v34, 0, 524289, &v125);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = 0x7040600070406LL;
  v53 = *(_QWORD *)v34;
  v125 = 0x7040600070406uLL;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v53 + 32))(v34, 0, 524292, &v125);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = v39;
  v54 = *(_QWORD *)v34;
  v125 = v39;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v54 + 32))(v34, 0, 131078, &v125);
  *(_QWORD *)&v120[2] = 0;
  *(_QWORD *)v120 = v123;
  v55 = *(_QWORD *)v34;
  v125 = (unsigned __int64)v123;
  (*(void (__fastcall **)(__int64, _QWORD, __int64, unsigned __int128 *))(v55 + 32))(v34, 0, 131088, &v125);
  v131 = 0x2052545020445352LL;
  v132 = 1414682112;
  v133 = 38551893;
  v134 = 0x100000;
  v135 = 36;
  v136 = 0x100000;
  v137 = 0;
  *(_QWORD *)v120 = 20;
  *(_QWORD *)&v120[2] = &v131;
  v125 = *(unsigned __int128 *)v120;
  LOBYTE(v132) = AcpiTables::CalculateChecksum(&v125);
  *(_QWORD *)v120 = 36;
  *(_QWORD *)&v120[2] = &v131;
  LOBYTE(v137) = AcpiTables::CalculateChecksum(v120);
  v56 = *(_QWORD *)v34;
  *(_QWORD *)v120 = 36;
  *(_QWORD *)&v120[2] = &v131;
  (*(void (__fastcall **)(__int64, __int64, __int64))(v56 + 24))(v34, 224, 1);
  v58 = *((_QWORD *)a2 + 8);
  if ( v58 == -1 )
  {
LABEL_157:
    gsl::details::terminate(v42);
    goto LABEL_158;
  }
  if ( v58 != 64 )
  {
    v117 = wil::verify_hresult<long>((wil *)0x80070057LL, v57);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x248,
      (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
      (const char *)v117,
      (int)v120);
  }
  v138 = 0;
  v139 = 0;
  v125 = *((_OWORD *)a2 + 4);
  AcpiTables::GetTables(&v138, &v125);
  v122.m128i_i64[0] = *((_QWORD *)a2 + 16);
  v59 = v122.m128i_i64[0];
  v145 = 0;
  v147 = 0;
  v148 = 0;
  v151 = 0;
  v142[0] = gsl::narrow<unsigned int,unsigned __int64,0>(*((gsl **)a2 + 18), v60);
  v142[1] = gsl::narrow<unsigned int,unsigned __int64,0>(*((gsl **)a2 + 19), v61);
  v142[2] = gsl::narrow<unsigned int,unsigned __int64,0>((gsl *)(*((_QWORD *)a2 + 20) >> 20), v62);
  v142[3] = gsl::narrow<unsigned int,unsigned __int64,0>((gsl *)(*((_QWORD *)a2 + 21) >> 20), v63);
  v143 = gsl::narrow<unsigned int,unsigned __int64,0>((gsl *)0x1FE000, v64);
  v146 = *((_BYTE *)a2 + 176);
  v144 = *((_DWORD *)a2 + 45);
  v149 = v59 != 0;
  v150 = *((_BYTE *)a2 + 177);
  v152 = *((_WORD *)a2 + 92);
  if ( v59 != 0 )
    v145 = gsl::narrow<unsigned int,unsigned __int64,0>((gsl *)0x1FD000, v65);
  v66 = *(_QWORD *)v34;
  *(_QWORD *)v120 = 42;
  *(_QWORD *)&v120[2] = v142;
  v125 = *(unsigned __int128 *)v120;
  (*(void (__fastcall **)(__int64, __int64, __int64))(v66 + 24))(v34, 511, 1);
  v68 = *((_QWORD *)a2 + 14);
  if ( v68 == -1
    || (v67 = *((gsl::details **)a2 + 12)) == (gsl::details *)-1LL
    || (v69 = *((_QWORD *)a2 + 10)) == -1
    || (v70 = *((_QWORD *)a2 + 16)) == -1 )
  {
LABEL_156:
    gsl::details::terminate(v67);
    goto LABEL_157;
  }
  v71 = (size_t)v67 + v70 + v69 + v68;
  for ( i = (_QWORD *)v138; i != *((_QWORD **)&v138 + 1); i += 3 )
    v71 += i[1] - *i;
  v129 = 0;
  v123 = nullptr;
  v130 = nullptr;
  v73 = nullptr;
  if ( v71 != 0 )
  {
    if ( v71 > 0x7FFFFFFFFFFFFFFFLL )
      std::vector<CancellationTokenProvider::TrackedDetails>::_Xlength();
    if ( v71 < 0x1000 )
    {
      v73 = operator new(v71);
    }
    else
    {
      if ( v71 + 39 < v71 )
        std::_Throw_bad_array_new_length();
      v74 = operator new(v71 + 39);
      if ( v74 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
      v73 = (_QWORD *)(((unsigned __int64)v74 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v73 - 1) = v74;
    }
    v75 = v73;
    v129.m128i_i64[0] = (__int64)v73;
    v123 = (char *)v73 + v71;
    v45 = (char *)v73 + v71;
    v130 = (char *)v73 + v71;
    memset_0(v73, 0, v71);
    v76 = (__int64)v73 + v71;
    v129.m128i_i64[1] = (__int64)v73 + v71;
  }
  else
  {
    v76 = v129.m128i_i64[1];
    v75 = (void *)v129.m128i_i64[0];
  }
  v121 = v76;
  *(_OWORD *)v126 = 0;
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    v126,
    v75,
    v45 - (char *)v73);
  v78 = *((_QWORD *)&v138 + 1);
  *(_QWORD *)v120 = *((_QWORD *)&v138 + 1);
  for ( j = v138; j != v78; j += 24 )
  {
    v80 = *(const void **)j;
    v81 = (void *)(*(_QWORD *)(j + 8) - *(_QWORD *)j);
    if ( v81 == (void *)-1LL || v80 == nullptr && v81 != nullptr )
      goto LABEL_155;
    v82 = (char *)v126[0];
    if ( v126[0] < v81 )
      goto LABEL_155;
    v83 = (char *)v126[1];
    if ( v81 != nullptr )
    {
      memmove_0(v126[1], v80, (size_t)v81);
      v78 = *(_QWORD *)v120;
    }
    v77 = (char *)(*(_QWORD *)(j + 8) - *(_QWORD *)j);
    if ( v82 < v77 )
      goto LABEL_155;
    *(_QWORD *)&v125 = v82 - v77;
    if ( v82 - v77 == -1 )
      goto LABEL_155;
    *((_QWORD *)&v125 + 1) = &v83[(_QWORD)v77];
    *(unsigned __int128 *)v126 = v125;
  }
  v84 = *((void **)a2 + 14);
  v85 = (char *)v126[0];
  if ( v126[0] < v84 )
    goto LABEL_155;
  v86 = (char *)v126[1];
  if ( v84 != nullptr )
    memmove_0(v126[1], *((const void **)a2 + 15), (size_t)v84);
  v125 = 0;
  v87 = *((_QWORD *)a2 + 14);
  if ( v87 == -1 )
    goto LABEL_155;
  if ( v87 > (unsigned __int64)v85 )
    goto LABEL_155;
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v125,
    v86,
    v87);
  HyperVGuestLoader::Linux::InitializeDsdt(&v125);
  v88 = *((_QWORD *)a2 + 14);
  if ( v88 == -1 )
    goto LABEL_155;
  if ( (unsigned __int64)v85 < v88 )
    goto LABEL_155;
  v89 = &v86[v88];
  v90 = &v85[-v88];
  if ( v90 == (char *)-1LL )
    goto LABEL_155;
  v91 = *((_QWORD *)a2 + 12);
  if ( (unsigned __int64)v90 < v91 )
    goto LABEL_155;
  if ( v91 != 0 )
    memmove_0(v89, *((const void **)a2 + 13), v91);
  v92 = *((_QWORD *)a2 + 12);
  if ( v92 == -1 )
    goto LABEL_155;
  if ( (unsigned __int64)v90 < v92 )
    goto LABEL_155;
  v93 = &v89[v92];
  v94 = (size_t)&v90[-v92];
  if ( v94 == -1 )
    goto LABEL_155;
  v95 = *((_QWORD *)a2 + 10);
  if ( v94 < v95 )
    goto LABEL_155;
  if ( v95 != 0 )
    memmove_0(v93, *((const void **)a2 + 11), v95);
  v96 = *((_QWORD *)a2 + 10);
  if ( v96 == -1 )
    goto LABEL_155;
  if ( v94 < v96 )
    goto LABEL_155;
  v77 = &v93[v96];
  v97 = v94 - v96;
  if ( v97 == -1 )
    goto LABEL_155;
  v98 = *((_QWORD *)a2 + 16);
  if ( v97 < v98 )
    goto LABEL_155;
  if ( v98 != 0 )
    memmove_0(v77, *((const void **)a2 + 17), v98);
  v99 = *((_QWORD *)a2 + 16);
  if ( v99 == -1 || v97 < v99 || v97 - v99 == -1 )
  {
LABEL_155:
    gsl::details::terminate((gsl::details *)v77);
    goto LABEL_156;
  }
  v100 = (const char *)(v121 - (_QWORD)v75);
  v121 = (unsigned __int64)v100;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x296,
    (unsigned int)"onecore\\vm\\common\\guestloader\\lib\\linuxloader.cpp",
    (const char *)0x8000FFFFLL,
    (unsigned __int64)v100 > 0xFD000,
    (bool)"%td",
    v100);
  *(__m128i *)Src = 0;
  v101 = nullptr;
  v128 = nullptr;
  v102 = 1052672;
  v126[0] = (void *)1052672;
  v103 = 0;
  v104 = v138;
  v105 = 0xAAAAAAAAAAAAAAABuLL;
  v106 = nullptr;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)&v138 + 1) - v138) >> 3) != 0 )
  {
    v107 = 0;
    do
    {
      if ( (v103 & 0xFFFFFFFD) == 0 )
      {
        if ( v106 == v101 )
        {
          std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
            (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)Src,
            v106,
            (const unsigned __int64 *)v126);
          v101 = v128;
          v106 = (__int64 *)Src[1];
          v102 = (__int64)v126[0];
        }
        else
        {
          *v106++ = v102;
          Src[1] = v106;
        }
        v104 = v138;
      }
      v102 += *(_QWORD *)(v104 + v107 + 8) - *(_QWORD *)(v104 + v107);
      v126[0] = (void *)v102;
      ++v103;
      v107 += 24;
      v105 = 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)&v138 + 1) - v104) >> 3);
    }
    while ( v103 < v105 );
    v21 = (_QWORD *)v124.m128i_i64[0];
    v100 = (const char *)v121;
  }
  v108 = *((_QWORD *)a2 + 14);
  if ( v108 == -1 )
    goto LABEL_154;
  v109 = (char *)(v102 + v108);
  v126[0] = v109;
  if ( v106 == v101 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
      (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)Src,
      v106,
      (const unsigned __int64 *)v126);
    v101 = v128;
    v110 = (__int64 *)Src[1];
    v109 = (char *)v126[0];
  }
  else
  {
    *v106 = (__int64)v109;
    v110 = v106 + 1;
    Src[1] = v110;
  }
  v105 = *((_QWORD *)a2 + 12);
  if ( v105 == -1 )
    goto LABEL_154;
  v111 = &v109[v105];
  v126[0] = v111;
  if ( v110 == v101 )
  {
    std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
      (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)Src,
      v110,
      (const unsigned __int64 *)v126);
    v101 = v128;
    v112 = (__int64 *)Src[1];
    v111 = (char *)v126[0];
  }
  else
  {
    *v110 = (__int64)v111;
    v112 = v110 + 1;
    Src[1] = v112;
  }
  v105 = *((_QWORD *)a2 + 10);
  if ( v105 == -1 )
    goto LABEL_154;
  v113 = &v111[v105];
  v126[0] = v113;
  if ( v122.m128i_i64[0] != 0 )
  {
    if ( v112 == v101 )
    {
      std::vector<unsigned __int64>::_Emplace_reallocate<unsigned __int64 const &>(
        (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)Src,
        v112,
        (const unsigned __int64 *)v126);
    }
    else
    {
      *v112 = (__int64)v113;
      Src[1] = v112 + 1;
    }
    if ( *((_QWORD *)a2 + 16) == -1 )
      goto LABEL_154;
  }
  v114 = *(void (__fastcall **)(__int64, __int64, __int64, __int64, unsigned __int128 *))(*(_QWORD *)v34 + 24LL);
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v125,
    v75,
    v100);
  v105 = v125;
  if ( (_QWORD)v125 == -1 || (v124 = (__m128i)v125, *((_QWORD *)&v125 + 1) == 0) && (_QWORD)v125 != 0 )
  {
LABEL_154:
    gsl::details::terminate((gsl::details *)v105);
    goto LABEL_155;
  }
  v125 = (unsigned __int128)v124;
  v114(v34, 257, 253, 3, &v125);
  *(_OWORD *)v153 = 0;
  v154 = 0;
  AcpiTables::BuildXSDT(v153, Src);
  v115 = *(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v34 + 24LL);
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    &v125,
    v153[0],
    (char *)v153[1] - (char *)v153[0]);
  if ( (_QWORD)v125 == -1 || (v124 = (__m128i)v125, *((_QWORD *)&v125 + 1) == 0) && (_QWORD)v125 != 0 )
  {
    gsl::details::terminate(v116);
    goto LABEL_154;
  }
  v125 = (unsigned __int128)v124;
  v115(v34, 256, 1);
  if ( v153[0] != nullptr )
  {
    std::_Deallocate<16,0>(v153[0], v154 - (unsigned __int64)v153[0]);
    *(__m128i *)v153 = 0;
    v154 = 0;
  }
  if ( Src[0] != nullptr )
    std::_Deallocate<16,0>(Src[0], 8 * (((char *)v128 - (char *)Src[0]) >> 3));
  if ( v75 != nullptr )
    std::_Deallocate<16,0>(v75, v123 - (_BYTE *)v75);
  std::vector<std::vector<enum gsl::byte>>::~vector<std::vector<enum gsl::byte>>((std::vector<class std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>>, class std::allocator<class std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>>>> *)&v138);
  if ( v155[0] != nullptr )
  {
    std::_Deallocate<16,0>(v155[0], 8 * (((char *)v155[2] - (char *)v155[0]) >> 3));
    memset(v155, 0, 24);
  }
  std::_Deallocate<16,0>(v21, 0x6000u);
}

