// Binary: vmchipset.dll
// Group:  UefiConfigBuilder.c
// Functions: 4

// ==================== 0x18001c9c8: UefiConfigBuilder::BuildMinimalConfig(UefiConfigBuilder::MinimalParams const &) ====================
// Hidden C++ exception states: #wind=1
void __fastcall UefiConfigBuilder::BuildMinimalConfig(
        UefiConfigBuilder *this,
        const struct UefiConfigBuilder::MinimalParams *a2)
{
  char *v4; // rcx
  __int64 v5; // rsi
  int v6; // eax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *NewConfigStructure; // rax
  int v8; // eax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v9; // rax
  int v10; // eax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v11; // rax
  int v12; // eax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v13; // rax
  int v14; // eax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v15; // rax
  int v16; // eax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v17; // rax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v18; // rax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v19; // rax
  __m128i *RemainingSpan; // rax
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v21; // rax
  char *v22; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v23; // rax
  char *v24; // rcx
  std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v25; // rax
  char *v26; // r9
  unsigned __int64 v27; // rsi
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // rcx
  unsigned __int64 v36; // rdx
  unsigned __int64 v37; // rcx
  unsigned __int64 v38; // rdx
  unsigned __int64 v39; // rcx
  unsigned __int64 v40; // rdx
  unsigned __int64 v41; // rcx
  unsigned __int64 v42; // rdx
  unsigned __int64 v43; // rcx
  unsigned __int64 v44; // rdx
  unsigned __int64 v45; // rcx
  unsigned __int64 v46; // rdx
  unsigned __int64 v47; // rcx
  unsigned __int64 v48; // rdx
  unsigned __int64 v49; // r8
  int v50[8]; // [rsp+20h] [rbp-60h] BYREF
  __m128i v51; // [rsp+40h] [rbp-40h] BYREF
  __m128i v52; // [rsp+50h] [rbp-30h] BYREF
  char *v53; // [rsp+60h] [rbp-20h] BYREF
  __int64 v54; // [rsp+68h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  UefiConfigBuilder::Reset(this);
  UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(&v53, 1, 16);
  v4 = v53;
  if ( (unsigned __int64)(v54 - (_QWORD)v53) < 0x10 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
      (const char *)retaddr);
  *((_DWORD *)v53 + 2) = *(_DWORD *)a2;
  *((_DWORD *)v4 + 3) ^= (*((_DWORD *)v4 + 3) ^ *((unsigned __int8 *)a2 + 180)) & 1;
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  v5 = 0;
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 8)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6E,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v50[0]);
  v6 = gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 8));
  NewConfigStructure = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                                              v50,
                                                                                              24,
                                                                                              (unsigned int)(v6 + 8));
  std::vector<enum gsl::byte>::operator=(
    (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53,
    NewConfigStructure);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v51 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
  v52 = *(__m128i *)((char *)a2 + 8);
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v52, &v51);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 40)) != 0 )
  {
    v8 = gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 40));
    v9 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                                v50,
                                                                                32,
                                                                                (unsigned int)(v8 + 8));
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53,
      v9);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
    v52 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
    v51 = *(__m128i *)((char *)a2 + 40);
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
    UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  }
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 56)) != 0 )
  {
    v10 = gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 56));
    v11 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                                 v50,
                                                                                 33,
                                                                                 (unsigned int)(v10 + 8));
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53,
      v11);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
    v52 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
    v51 = *(__m128i *)((char *)a2 + 56);
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
    UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  }
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 72)) != 0 )
  {
    v12 = gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 72));
    v13 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                                 v50,
                                                                                 34,
                                                                                 (unsigned int)(v12 + 8));
    std::vector<enum gsl::byte>::operator=(
      (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53,
      v13);
    std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
    v52 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
    v51 = *(__m128i *)((char *)a2 + 72);
    gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
    UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  }
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 24)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8D,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v50[0]);
  v14 = gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 24));
  v15 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               2,
                                                                               (unsigned int)(v14 + 8));
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v15);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v52 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
  v51 = *(__m128i *)((char *)a2 + 24);
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 88)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x94,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v50[0]);
  if ( (gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 88)) & 7) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x95,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v50[0]);
  v16 = gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 88));
  v17 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               3,
                                                                               (unsigned int)(v16 + 8));
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v17);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v52 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
  v51 = *(__m128i *)((char *)a2 + 88);
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  if ( gsl::span<unsigned char,-1>::size_bytes((const struct UefiConfigBuilder::MinimalParams *)((char *)a2 + 104)) != 64 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v50[0]);
  v18 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               4,
                                                                               72);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v18);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v52 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
  v51 = *(__m128i *)((char *)a2 + 104);
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  v19 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               5,
                                                                               24);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v19);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  RemainingSpan = (__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(&v53, v50);
  v51.m128i_i64[0] = 16;
  v51.m128i_i64[1] = (__int64)a2 + 120;
  if ( a2 == (const struct UefiConfigBuilder::MinimalParams *)-120LL )
  {
    gsl::details::terminate(nullptr);
    __debugbreak();
  }
  v52 = *RemainingSpan;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v51, &v52);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  v21 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               20,
                                                                               40);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v21);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v22 = v53;
  if ( (unsigned __int64)(v54 - (_QWORD)v53) < 8 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
      (const char *)retaddr);
  *(__m128i *)(v53 + 8) = *(__m128i *)((char *)a2 + 136);
  *(__m128i *)(v22 + 24) = *(__m128i *)((char *)a2 + 152);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  v23 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               19,
                                                                               24);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v23);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v24 = v53;
  if ( (unsigned __int64)(v54 - (_QWORD)v53) < 0x18 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
      (const char *)retaddr);
  *((_DWORD *)v53 + 2) = *((_DWORD *)a2 + 42);
  *((_DWORD *)v24 + 3) = *((_DWORD *)a2 + 42);
  *((_DWORD *)v24 + 4) = *((_DWORD *)a2 + 43);
  *((_DWORD *)v24 + 5) = *((_DWORD *)a2 + 44);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  if ( (*((_BYTE *)a2 + 188) & 0xFC) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB8,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v50[0]);
  v25 = (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(
                                                                               v50,
                                                                               18,
                                                                               16);
  std::vector<enum gsl::byte>::operator=((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)&v53, v25);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)v50);
  v26 = v53;
  if ( (unsigned __int64)(v54 - (_QWORD)v53) < 0x10 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
      v53);
  LOBYTE(v5) = *((_BYTE *)a2 + 181) != 0;
  v27 = *((_QWORD *)v53 + 1) & 0xFFFFFFFFFFFFFFFEuLL | v5;
  *((_QWORD *)v53 + 1) = v27;
  v28 = v27 & 0xFFFFFFFFFFFFFFFDuLL | (*((_BYTE *)a2 + 182) != 0 ? 2 : 0);
  *((_QWORD *)v26 + 1) = v28;
  v29 = v28 & 0xFFFFFFFFFFFFFFFBuLL | (*((_BYTE *)a2 + 183) != 0 ? 4 : 0);
  *((_QWORD *)v26 + 1) = v29;
  v30 = v29 & 0xFFFFFFFFFFFFFFF7uLL | (*((_BYTE *)a2 + 184) != 0 ? 8 : 0);
  *((_QWORD *)v26 + 1) = v30;
  v31 = v30 & 0xFFFFFFFFFFFFFFEFuLL | (*((_BYTE *)a2 + 185) != 0 ? 0x10 : 0);
  *((_QWORD *)v26 + 1) = v31;
  v32 = v31 & 0xFFFFFFFFFFFFFFDFuLL | (*((_BYTE *)a2 + 186) != 0 ? 0x20 : 0);
  *((_QWORD *)v26 + 1) = v32;
  v33 = v32 & 0xFFFFFFFFFFFFFFBFuLL | (*((_BYTE *)a2 + 187) != 0 ? 0x40 : 0);
  *((_QWORD *)v26 + 1) = v33;
  v34 = ((unsigned __int64)*((unsigned __int8 *)a2 + 188) << 7)
      ^ (v33
       ^ ((unsigned __int64)*((unsigned __int8 *)a2 + 188) << 7))
      & 0xFFFFFFFFFFFFFE7FuLL
      | 0x200;
  *((_QWORD *)v26 + 1) = v34;
  v35 = v34 & 0xFFFFFFFFFFFFFBFFuLL | (*((_BYTE *)a2 + 189) != 0 ? 0x400 : 0);
  *((_QWORD *)v26 + 1) = v35;
  v36 = v35 & 0xFFFFFFFFFFFFF7FFuLL | (*((_BYTE *)a2 + 191) != 0 ? 0x800 : 0);
  *((_QWORD *)v26 + 1) = v36;
  v37 = v36 & 0xFFFFFFFFFFFFEFFFuLL | (*((_BYTE *)a2 + 192) != 0 ? 0x1000 : 0);
  *((_QWORD *)v26 + 1) = v37;
  v38 = v37 & 0xFFFFFFFFFFFFDFFFuLL | (*((_BYTE *)a2 + 193) != 0 ? 0x2000 : 0);
  *((_QWORD *)v26 + 1) = v38;
  v39 = v38 & 0xFFFFFFFFFFFFBFFFuLL | (*((_BYTE *)a2 + 194) != 0 ? 0x4000 : 0);
  *((_QWORD *)v26 + 1) = v39;
  v40 = v39 & 0xFFFFFFFFFFFF7FFFuLL | (*((_BYTE *)a2 + 195) != 0 ? 0x8000 : 0);
  *((_QWORD *)v26 + 1) = v40;
  v41 = v40 & 0xFFFFFFFFFFFEFFFFuLL | (*((_BYTE *)a2 + 190) != 0 ? 0x10000 : 0);
  *((_QWORD *)v26 + 1) = v41;
  v42 = v41 & 0xFFFFFFFFFFFDFFFFuLL | (*((_BYTE *)a2 + 196) != 0 ? 0x20000 : 0);
  *((_QWORD *)v26 + 1) = v42;
  v43 = v42 & 0xFFFFFFFFFFFBFFFFuLL | (*((_BYTE *)a2 + 197) != 0 ? 0x40000 : 0);
  *((_QWORD *)v26 + 1) = v43;
  v44 = v43 & 0xFFFFFFFFFFF7FFFFuLL | (*((_BYTE *)a2 + 198) != 0 ? 0x80000 : 0);
  *((_QWORD *)v26 + 1) = v44;
  v45 = v44 & 0xFFFFFFFFFFEFFFFFuLL | (*((_BYTE *)a2 + 199) != 0 ? 0x100000 : 0);
  *((_QWORD *)v26 + 1) = v45;
  v46 = ((unsigned __int64)*((unsigned __int8 *)a2 + 200) << 21)
      ^ (v45
       ^ ((unsigned __int64)*((unsigned __int8 *)a2 + 200) << 21))
      & 0xFFFFFFFFFF9FFFFFuLL;
  *((_QWORD *)v26 + 1) = v46;
  v47 = v46 & 0xFFFFFFFFFEFFFFFFuLL | (*((_BYTE *)a2 + 201) != 0 ? 0x1000000 : 0);
  *((_QWORD *)v26 + 1) = v47;
  v48 = v47 & 0xFFFFFFFFFDFFFFFFuLL | (*((_BYTE *)a2 + 202) != 0 ? 0x2000000 : 0);
  *((_QWORD *)v26 + 1) = v48;
  v49 = v48 & 0xFFFFFFFFFBFFFFFFuLL | (*((_BYTE *)a2 + 203) != 0 ? 0x4000000 : 0);
  *((_QWORD *)v26 + 1) = v49;
  *((_QWORD *)v26 + 1) = v49 & 0xFFFFFFFFFF7FFFFFuLL | (*((_BYTE *)a2 + 204) != 0 ? 0x800000 : 0);
  UefiConfigBuilder::AddConfigStructure(this, (const UefiConfigBuilder::UefiConfigStructure *)&v53);
  std::vector<unsigned char>::_Tidy((std::vector<unsigned char, class std::allocator<unsigned char>> *)&v53);
}

// ==================== 0x18001d5cc: UefiConfigBuilder::AddConfigStructure(UefiConfigBuilder::UefiConfigStructure const &) ====================
void __fastcall UefiConfigBuilder::AddConfigStructure(
        UefiConfigBuilder *this,
        const UefiConfigBuilder::UefiConfigStructure *a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdi
  unsigned __int64 v7; // rdx
  size_t v8; // rsi
  __int64 v9; // rcx
  __int64 v10; // r15
  unsigned __int64 v11; // rdi
  __int64 v12; // rdx
  size_t v13; // rcx
  __int64 v14; // rax
  size_t v15; // rdi
  void *v16; // rsi
  const void *v17; // rdi
  __int64 v18; // rbx
  __int64 v19; // rdi
  int v20; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v21[2]; // [rsp+28h] [rbp-28h] BYREF
  size_t Size[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v4 = *(_QWORD *)a2;
  v7 = *((_QWORD *)a2 + 1) - *(_QWORD *)a2;
  if ( v7 < 8 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x66,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\inc\\UefiConfigBuilder.h",
      a4);
  if ( *(_DWORD *)(v4 + 4) <= 8u )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x105,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v20);
  if ( (*(_BYTE *)(v4 + 4) & 7) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x106,
      (unsigned int)"onecore\\vm\\common\\ueficonfigbuilder\\ueficonfigbuilder.cpp",
      (const char *)0x80070057LL,
      v20);
  v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  LOBYTE(v20) = 0;
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)v21, v7);
  if ( v21[0] == -1 || v4 == 0 && v21[0] != 0 )
  {
LABEL_29:
    _o_terminate(v9);
    __debugbreak();
  }
  v10 = *((_QWORD *)this + 1);
  v11 = v21[0] + v8;
  v12 = *(_QWORD *)this;
  v13 = v10 - *(_QWORD *)this;
  if ( v21[0] + v8 < v13 )
  {
    v14 = v12 + v11;
LABEL_16:
    *((_QWORD *)this + 1) = v14;
    goto LABEL_17;
  }
  if ( v21[0] + v8 > v13 )
  {
    if ( v11 <= *((_QWORD *)this + 2) - v12 )
    {
      v15 = v11 - v13;
      memset_0(*((void **)this + 1), 0, v15);
      v14 = v15 + v10;
      goto LABEL_16;
    }
    std::vector<unsigned char>::_Resize_reallocate<unsigned char>(this, v11, (const unsigned __int8 *)&v20);
  }
LABEL_17:
  gsl::span<enum gsl::byte,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
    Size,
    *(_QWORD *)this,
    *((_QWORD *)this + 1) - *(_QWORD *)this);
  if ( Size[0] < v8 )
    goto LABEL_29;
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)v21, Size[0] - v8);
  v16 = (void *)(Size[1] + v8);
  if ( v21[0] == -1 )
    goto LABEL_29;
  v17 = *(const void **)a2;
  gsl::details::extent_type<-1>::extent_type<-1>(
    (gsl::details::extent_type<-1> *)Size,
    *((_QWORD *)a2 + 1) - *(_QWORD *)a2);
  if ( Size[0] == -1 || v17 == nullptr && Size[0] != 0 )
    goto LABEL_29;
  if ( v21[0] < Size[0] )
    goto LABEL_29;
  if ( Size[0] != 0 )
    memmove_0(v16, v17, Size[0]);
  v18 = *(_QWORD *)this;
  ++*(_DWORD *)(v18 + 8);
  v19 = *(_QWORD *)a2;
  gsl::details::extent_type<-1>::extent_type<-1>(
    (gsl::details::extent_type<-1> *)v21,
    *((_QWORD *)a2 + 1) - *(_QWORD *)a2);
  if ( v21[0] == -1 || v19 == 0 && v21[0] != 0 )
    goto LABEL_29;
  *(_DWORD *)(v18 + 12) += LODWORD(v21[0]);
}

// ==================== 0x1800226cc: UefiConfigBuilder::Reset(void) ====================
void __fastcall UefiConfigBuilder::Reset(UefiConfigBuilder *this)
{
  char *v2; // rsi
  __int64 v3; // rdx
  unsigned __int64 v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rbx
  _DWORD *v7; // rax
  unsigned __int8 v8[24]; // [rsp+20h] [rbp-18h] BYREF

  v8[0] = 0;
  v2 = *((char **)this + 1);
  v3 = *(_QWORD *)this;
  v4 = (unsigned __int64)&v2[-*(_QWORD *)this];
  if ( v4 > 0x10 )
  {
    v5 = (char *)(v3 + 16);
LABEL_7:
    *((_QWORD *)this + 1) = v5;
    goto LABEL_8;
  }
  if ( v4 < 0x10 )
  {
    if ( (unsigned __int64)(*((_QWORD *)this + 2) - v3) >= 0x10 )
    {
      v6 = 16 - v4;
      memset_0(v2, 0, 16 - v4);
      v5 = &v2[v6];
      goto LABEL_7;
    }
    std::vector<unsigned char>::_Resize_reallocate<unsigned char>(this, 0x10u, v8);
  }
LABEL_8:
  v7 = *(_DWORD **)this;
  *v7 = 0;
  v7[1] = 16;
  v7[3] = 16;
  v7[2] = 1;
}

// ==================== 0x18009fae8: UefiConfigBuilder::CreateSmbiosStringConfigStructure(UefiStructureType,char const *,unsigned __int64) ====================
std::vector<unsigned char, class std::allocator<unsigned char>> *__fastcall UefiConfigBuilder::CreateSmbiosStringConfigStructure(
        __int64 a1,
        std::vector<unsigned char, class std::allocator<unsigned char>> *a2,
        int a3,
        const char *a4,
        unsigned int a5)
{
  unsigned int v5; // ebx
  __m128i v8; // xmm6
  __int64 v9; // rcx
  __int64 v10; // rcx
  __m128i v12; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v14; // [rsp+50h] [rbp-30h] BYREF

  v5 = a5;
  *(_QWORD *)&v14 = a2;
  if ( a5 > 0x40 )
    v5 = 64;
  UefiConfigBuilder::UefiConfigStructure::CreateNewConfigStructure(a2, a3, v5 + 8, a4);
  v8 = *(__m128i *)UefiConfigBuilder::UefiConfigStructure::GetRemainingSpan(a2, (gsl::details::extent_type<-1> *)v13);
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v14, v5);
  if ( (_QWORD)v14 == -1 || a4 == nullptr && (_QWORD)v14 != 0 )
  {
    _o_terminate(v9);
    __debugbreak();
  }
  *((_QWORD *)&v14 + 1) = a4;
  v12 = v8;
  gsl::copy<enum gsl::byte const,-1,enum gsl::byte,-1>(&v14, &v12);
  v14 = 0;
  gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>((gsl::span<enum gsl::byte, -1> *)&v12, a2);
  gsl::span<enum gsl::byte,-1>::last(&v12, &v14, 1);
  if ( (_QWORD)v14 == 0 )
  {
    _o_terminate(v10);
    __debugbreak();
  }
  **((_BYTE **)&v14 + 1) = 0;
  return a2;
}

