// Binary: VmComputeAgent.exe
// Group:  Schema/Responses/Attribution_AttributionRecord.c
// Functions: 5

// ==================== 0x14002df30: Schema::Responses::Attribution::AttributionRecord::~AttributionRecord(void) ====================
void __fastcall Schema::Responses::Attribution::AttributionRecord::~AttributionRecord(
        Schema::Responses::Attribution::AttributionRecord *this)
{
  std::wstring::~wstring((Schema::Responses::Attribution::AttributionRecord *)((char *)this + 104));
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((Schema::Responses::Attribution::AttributionRecord *)((char *)this + 24));
}

// ==================== 0x14004f664: Schema::Responses::Attribution::AttributionRecord::AttributionRecord(Schema::Responses::Attribution::AttributionRecord &&) ====================
Schema::Responses::Attribution::AttributionRecord *__fastcall Schema::Responses::Attribution::AttributionRecord::AttributionRecord(
        Schema::Responses::Attribution::AttributionRecord *this,
        Schema::Responses::Attribution::AttributionRecord *a2)
{
  __int64 v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx

  *(__m128i *)this = *(__m128i *)a2;
  *((_BYTE *)this + 16) = *((_BYTE *)a2 + 16);
  *((_BYTE *)a2 + 16) = 0;
  v3 = *((_QWORD *)a2 + 3);
  v4 = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)a2 + 4);
  *((_QWORD *)a2 + 5) = 0;
  *((_QWORD *)a2 + 4) = 0;
  *((_QWORD *)a2 + 3) = 0;
  *((_QWORD *)this + 3) = v3;
  *((_QWORD *)this + 4) = v5;
  *((_QWORD *)this + 5) = v4;
  *((_BYTE *)this + 48) = *((_BYTE *)a2 + 48);
  *((_BYTE *)a2 + 48) = 0;
  *((_QWORD *)this + 7) = *((_QWORD *)a2 + 7);
  *((_BYTE *)this + 64) = *((_BYTE *)a2 + 64);
  *((_BYTE *)a2 + 64) = 0;
  *((_BYTE *)this + 73) = *((_BYTE *)a2 + 73);
  *((_BYTE *)a2 + 73) = 0;
  *((_DWORD *)this + 19) = *((_DWORD *)a2 + 19);
  *((_BYTE *)this + 80) = *((_BYTE *)a2 + 80);
  *((_BYTE *)a2 + 80) = 0;
  *(_QWORD *)((char *)this + 84) = *(_QWORD *)((char *)a2 + 84);
  *((_BYTE *)this + 92) = *((_BYTE *)a2 + 92);
  *((_BYTE *)a2 + 92) = 0;
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 0;
  *(_OWORD *)((char *)this + 104) = *(_OWORD *)((char *)a2 + 104);
  *(_OWORD *)((char *)this + 120) = *(_OWORD *)((char *)a2 + 120);
  *((_QWORD *)a2 + 15) = 0;
  *((_QWORD *)a2 + 16) = 7;
  *((_WORD *)a2 + 52) = 0;
  *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
  *(__m128i *)((char *)this + 152) = *(__m128i *)((char *)a2 + 152);
  *((_BYTE *)this + 168) = *((_BYTE *)a2 + 168);
  *((_BYTE *)a2 + 168) = 0;
  return this;
}

// ==================== 0x14004f76c: Schema::Responses::Attribution::AttributionRecord::AttributionRecord(void) ====================
Schema::Responses::Attribution::AttributionRecord *__fastcall Schema::Responses::Attribution::AttributionRecord::AttributionRecord(
        Schema::Responses::Attribution::AttributionRecord *this)
{
  *(_WORD *)((char *)this + 17) = 0;
  *((_BYTE *)this + 19) = 0;
  *(_QWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_BYTE *)this + 16) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_BYTE *)this + 48) = 0;
  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 7) = 0;
  *((_BYTE *)this + 64) = 0;
  *((_WORD *)this + 36) = 0;
  *((_BYTE *)this + 73) = 0;
  *(_QWORD *)((char *)this + 76) = 0;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0;
  *(_QWORD *)((char *)this + 84) = 0;
  *((_BYTE *)this + 92) = 0;
  memset_0((char *)this + 96, 0, 0x50u);
  *((_DWORD *)this + 25) = 0;
  *(_OWORD *)((char *)this + 104) = 0;
  *((_QWORD *)this + 15) = 0;
  *((_QWORD *)this + 16) = 7;
  *((_WORD *)this + 52) = 0;
  *(_OWORD *)((char *)this + 136) = 0;
  *(_OWORD *)((char *)this + 152) = 0;
  *((_BYTE *)this + 168) = 0;
  return this;
}

// ==================== 0x1400b8fc8: Schema::Responses::Attribution::AttributionRecord::operator=(Schema::Responses::Attribution::AttributionRecord const &) ====================
Schema::Responses::Attribution::AttributionRecord *__fastcall Schema::Responses::Attribution::AttributionRecord::operator=(
        Schema::Responses::Attribution::AttributionRecord *this,
        const Schema::Responses::Attribution::AttributionRecord *a2)
{
  char v4; // si
  char v5; // al
  char *v6; // rdx
  char *v7; // r14
  char v8; // al
  char v9; // al
  __int64 v10; // rcx
  char v11; // al
  int v12; // ecx
  char v13; // al
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rcx
  const unsigned __int16 *v15; // rdx
  __int128 v16; // xmm1
  __m128i v18; // [rsp+28h] [rbp-29h] BYREF
  __int64 v19; // [rsp+38h] [rbp-19h]
  __int64 v20; // [rsp+48h] [rbp-9h]
  __int128 v21; // [rsp+50h] [rbp-1h] BYREF
  __int64 v22; // [rsp+60h] [rbp+Fh]
  __int64 v23; // [rsp+68h] [rbp+17h]
  __int128 v24; // [rsp+70h] [rbp+1Fh]
  __int128 v25; // [rsp+80h] [rbp+2Fh]

  v4 = 1;
  if ( *((_BYTE *)a2 + 16) != 0 )
  {
    v5 = 1;
    *(__m128i *)this = *(__m128i *)a2;
  }
  else
  {
    *(_QWORD *)this = 0;
    v5 = 0;
    *((_QWORD *)this + 1) = 0;
  }
  v6 = (char *)a2 + 24;
  *((_BYTE *)this + 16) = v5;
  v7 = (char *)this + 24;
  if ( v6[24] != 0 )
  {
    if ( v7 != v6 )
      std::vector<Schema::Version>::_Assign_counted_range<Schema::Version *>(
        (Schema::Responses::Attribution::AttributionRecord *)((char *)this + 24),
        *(struct Schema::Version **)v6,
        (__int64)(*((_QWORD *)v6 + 1) - *(_QWORD *)v6) >> 3);
    v8 = 1;
  }
  else
  {
    v19 = 0;
    v18 = 0;
    std::vector<unsigned __int64>::operator=(
      (Schema::Responses::Attribution::AttributionRecord *)((char *)this + 24),
      (struct std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)&v18);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v18);
    v8 = 0;
  }
  v7[24] = v8;
  v9 = *((_BYTE *)a2 + 64);
  if ( v9 != 0 )
    v10 = *((_QWORD *)a2 + 7);
  else
    v10 = 0;
  *((_BYTE *)this + 64) = v9 != 0;
  *((_QWORD *)this + 7) = v10;
  *((_BYTE *)this + 73) = *((_BYTE *)a2 + 73) != 0;
  v11 = *((_BYTE *)a2 + 80);
  if ( v11 != 0 )
    v12 = *((_DWORD *)a2 + 19);
  else
    v12 = 0;
  *((_BYTE *)this + 80) = v11 != 0;
  *((_DWORD *)this + 19) = v12;
  if ( *((_BYTE *)a2 + 92) != 0 )
  {
    *(_QWORD *)((char *)this + 84) = *(_QWORD *)((char *)a2 + 84);
    v13 = 1;
  }
  else
  {
    v13 = 0;
    *(_QWORD *)((char *)this + 84) = 0;
  }
  *((_BYTE *)this + 92) = v13;
  v14 = (Schema::Responses::Attribution::AttributionRecord *)((char *)this + 104);
  if ( *((_BYTE *)a2 + 168) != 0 )
  {
    v15 = (const unsigned __int16 *)((char *)a2 + 104);
    *((_DWORD *)this + 24) = *((_DWORD *)a2 + 24);
    if ( v14 != (const Schema::Responses::Attribution::AttributionRecord *)((char *)a2 + 104) )
    {
      if ( *((_QWORD *)a2 + 16) > 7u )
        v15 = *(const unsigned __int16 **)v15;
      std::wstring::assign(v14, v15, *((_QWORD *)a2 + 15));
    }
    *(__m128i *)((char *)this + 136) = *(__m128i *)((char *)a2 + 136);
    *(__m128i *)((char *)this + 152) = *(__m128i *)((char *)a2 + 152);
  }
  else
  {
    v20 = 0;
    v22 = 0;
    v21 = 0;
    LOWORD(v21) = 0;
    v23 = 7;
    v24 = 0;
    *((_DWORD *)this + 24) = 0;
    v25 = 0;
    std::wstring::operator=(
      v14,
      (struct std::basic_string<wchar_t, struct std::char_traits<wchar_t>, class std::allocator<wchar_t>> *)&v21);
    v16 = v25;
    *(_OWORD *)((char *)this + 136) = v24;
    *(__int128 *)((char *)this + 152) = v16;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
    v4 = 0;
  }
  *((_BYTE *)this + 168) = v4;
  return this;
}

// ==================== 0x1400be1d4: Schema::Responses::Attribution::AttributionRecord::operator=(Schema::Responses::Attribution::AttributionRecord &&) ====================
Schema::Responses::Attribution::AttributionRecord *__fastcall Schema::Responses::Attribution::AttributionRecord::operator=(
        Schema::Responses::Attribution::AttributionRecord *this,
        Schema::Responses::Attribution::AttributionRecord *a2)
{
  char v4; // si
  char v5; // al
  struct std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *v6; // rdx
  std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *v7; // rcx
  char v8; // al
  char v9; // al
  __int64 v10; // rcx
  char v11; // al
  int v12; // ecx
  __int64 v13; // rax
  __m128i v15; // [rsp+20h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-18h]

  v4 = 1;
  if ( *((_BYTE *)a2 + 16) != 0 )
  {
    v5 = 1;
    *(__m128i *)this = *(__m128i *)a2;
  }
  else
  {
    *(_DWORD *)this = 0;
    *((_DWORD *)this + 1) = 0;
    *((_DWORD *)this + 2) = 0;
    *((_DWORD *)this + 3) = 0;
    v5 = 0;
  }
  *((_BYTE *)this + 16) = v5;
  v6 = (Schema::Responses::Attribution::AttributionRecord *)((char *)a2 + 24);
  v7 = (Schema::Responses::Attribution::AttributionRecord *)((char *)this + 24);
  if ( *((_BYTE *)v6 + 24) != 0 )
  {
    std::vector<unsigned __int64>::operator=(v7, v6);
    v8 = 1;
  }
  else
  {
    v16 = 0;
    v15 = 0;
    std::vector<unsigned __int64>::operator=(
      v7,
      (struct std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)&v15);
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v15);
    v8 = 0;
  }
  *((_BYTE *)this + 48) = v8;
  v9 = *((_BYTE *)a2 + 64);
  if ( v9 != 0 )
    v10 = *((_QWORD *)a2 + 7);
  else
    v10 = 0;
  *((_BYTE *)this + 64) = v9 != 0;
  *((_QWORD *)this + 7) = v10;
  *((_BYTE *)this + 73) = *((_BYTE *)a2 + 73) != 0;
  v11 = *((_BYTE *)a2 + 80);
  if ( v11 != 0 )
    v12 = *((_DWORD *)a2 + 19);
  else
    v12 = 0;
  *((_BYTE *)this + 80) = v11 != 0;
  *((_DWORD *)this + 19) = v12;
  if ( *((_BYTE *)a2 + 92) != 0 )
  {
    v13 = *(_QWORD *)((char *)a2 + 84);
  }
  else
  {
    v13 = 0;
    v4 = 0;
  }
  *(_QWORD *)((char *)this + 84) = v13;
  *((_BYTE *)this + 92) = v4;
  vmstd::optional<Schema::Responses::Attribution::VirtualDeviceFailure>::operator=(
    (Schema::Responses::Attribution::AttributionRecord *)((char *)this + 96),
    (Schema::Responses::Attribution::AttributionRecord *)((char *)a2 + 96));
  return this;
}

