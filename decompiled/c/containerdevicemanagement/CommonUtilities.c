// Binary: containerdevicemanagement.dll
// Group:  CommonUtilities.c
// Functions: 1

// ==================== 0x180021f2c: CommonUtilities::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CommonUtilities::GuidToString(__int64 a1, unsigned int *a2, unsigned __int16 a3)
{
  __int128 *v5; // rax
  __int128 *v6; // rax
  __int128 *v7; // rax
  __int128 *v8; // rax
  __int128 *v9; // rax
  __int128 *v10; // rax
  __int128 *v11; // rax
  __int128 *v12; // rax
  __int128 *v13; // rax
  __int128 *v14; // rax
  __int128 *v15; // rax
  __int128 *v16; // rax
  __int128 *v17; // rax
  __int128 *v18; // rax
  __int128 *v19; // rax
  __int128 *v20; // rax
  __int128 *v21; // rax
  __int128 *v22; // rax
  __int128 *v23; // rax
  __int128 *v24; // rax
  __int128 *v25; // rax
  __int128 *v26; // rax
  __int128 *v27; // rax
  __int128 *v28; // rax
  __int128 *v29; // rax
  __int128 *v30; // rax
  __int128 *v31; // rax
  __int128 *v32; // rax
  __int128 *v33; // rax
  __int128 *v34; // rax
  __int128 *v35; // rax
  __int128 *v36; // rax
  __int128 *v37; // rax
  __int128 *v38; // rax
  __int128 *v39; // rax
  __int128 *v40; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v41; // rax
  _DWORD v43[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v44; // [rsp+48h] [rbp-38h]
  __int128 v45; // [rsp+50h] [rbp-30h] BYREF
  __m128i v46; // [rsp+60h] [rbp-20h]

  v44 = a1;
  v43[0] = 3211312;
  v43[1] = 3342386;
  v43[2] = 3473460;
  v43[3] = 3604534;
  v43[4] = 3735608;
  v43[5] = 4325441;
  v43[6] = 4456515;
  v43[7] = 4587589;
  v45 = 0;
  v46 = (__m128i)_xmm;
  LOWORD(v45) = 0;
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45,
    0x24u,
    a3);
  v5 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v5 = (__int128 *)v45;
  *(_WORD *)v5 = *((_WORD *)v43 + ((unsigned __int64)*a2 >> 28));
  v6 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v6 = (__int128 *)v45;
  *((_WORD *)v6 + 1) = *((_WORD *)v43 + (*((_BYTE *)a2 + 3) & 0xF));
  v7 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v7 = (__int128 *)v45;
  *((_WORD *)v7 + 2) = *((_WORD *)v43 + (((unsigned __int64)*a2 >> 20) & 0xF));
  v8 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v8 = (__int128 *)v45;
  *((_WORD *)v8 + 3) = *((_WORD *)v43 + (*((_WORD *)a2 + 1) & 0xFLL));
  v9 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v9 = (__int128 *)v45;
  *((_WORD *)v9 + 4) = *((_WORD *)v43 + ((unsigned __int8)BYTE1(*a2) >> 4));
  v10 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v10 = (__int128 *)v45;
  *((_WORD *)v10 + 5) = *((_WORD *)v43 + (((unsigned __int64)*a2 >> 8) & 0xF));
  v11 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v11 = (__int128 *)v45;
  *((_WORD *)v11 + 6) = *((_WORD *)v43 + (((unsigned __int64)*a2 >> 4) & 0xF));
  v12 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v12 = (__int128 *)v45;
  *((_WORD *)v12 + 7) = *((_WORD *)v43 + (*a2 & 0xF));
  v13 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v45;
  *((_WORD *)v13 + 8) = 45;
  v14 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v14 = (__int128 *)v45;
  *((_WORD *)v14 + 9) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 12));
  v15 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v15 = (__int128 *)v45;
  *((_WORD *)v15 + 10) = *((_WORD *)v43 + (*((_BYTE *)a2 + 5) & 0xF));
  v16 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v16 = (__int128 *)v45;
  *((_WORD *)v16 + 11) = *((_WORD *)v43 + (((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 4) & 0xF));
  v17 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v17 = (__int128 *)v45;
  *((_WORD *)v17 + 12) = *((_WORD *)v43 + (a2[1] & 0xFLL));
  v18 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v18 = (__int128 *)v45;
  *((_WORD *)v18 + 13) = 45;
  v19 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v19 = (__int128 *)v45;
  *((_WORD *)v19 + 14) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 12));
  v20 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v20 = (__int128 *)v45;
  *((_WORD *)v20 + 15) = *((_WORD *)v43 + (*((_BYTE *)a2 + 7) & 0xF));
  v21 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v21 = (__int128 *)v45;
  *((_WORD *)v21 + 16) = *((_WORD *)v43 + (((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 4) & 0xF));
  v22 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v22 = (__int128 *)v45;
  *((_WORD *)v22 + 17) = *((_WORD *)v43 + (*((_WORD *)a2 + 3) & 0xFLL));
  v23 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v23 = (__int128 *)v45;
  *((_WORD *)v23 + 18) = 45;
  v24 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v24 = (__int128 *)v45;
  *((_WORD *)v24 + 19) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 8) >> 4));
  v25 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v25 = (__int128 *)v45;
  *((_WORD *)v25 + 20) = *((_WORD *)v43 + (a2[2] & 0xF));
  v26 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v26 = (__int128 *)v45;
  *((_WORD *)v26 + 21) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 9) >> 4));
  v27 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v27 = (__int128 *)v45;
  *((_WORD *)v27 + 22) = *((_WORD *)v43 + (*((_BYTE *)a2 + 9) & 0xF));
  v28 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v28 = (__int128 *)v45;
  *((_WORD *)v28 + 23) = 45;
  v29 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v29 = (__int128 *)v45;
  *((_WORD *)v29 + 24) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 10) >> 4));
  v30 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v30 = (__int128 *)v45;
  *((_WORD *)v30 + 25) = *((_WORD *)v43 + (*((_BYTE *)a2 + 10) & 0xF));
  v31 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v31 = (__int128 *)v45;
  *((_WORD *)v31 + 26) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 11) >> 4));
  v32 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v32 = (__int128 *)v45;
  *((_WORD *)v32 + 27) = *((_WORD *)v43 + (*((_BYTE *)a2 + 11) & 0xF));
  v33 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v33 = (__int128 *)v45;
  *((_WORD *)v33 + 28) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 12) >> 4));
  v34 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v34 = (__int128 *)v45;
  *((_WORD *)v34 + 29) = *((_WORD *)v43 + (a2[3] & 0xF));
  v35 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v35 = (__int128 *)v45;
  *((_WORD *)v35 + 30) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 13) >> 4));
  v36 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v36 = (__int128 *)v45;
  *((_WORD *)v36 + 31) = *((_WORD *)v43 + (*((_BYTE *)a2 + 13) & 0xF));
  v37 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v37 = (__int128 *)v45;
  *((_WORD *)v37 + 32) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 14) >> 4));
  v38 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v38 = (__int128 *)v45;
  *((_WORD *)v38 + 33) = *((_WORD *)v43 + (*((_BYTE *)a2 + 14) & 0xF));
  v39 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v39 = (__int128 *)v45;
  *((_WORD *)v39 + 34) = *((_WORD *)v43 + ((unsigned __int64)*((unsigned __int8 *)a2 + 15) >> 4));
  v40 = &v45;
  if ( v46.m128i_i64[1] > 7uLL )
    v40 = (__int128 *)v45;
  *((_WORD *)v40 + 35) = *((_WORD *)v43 + (*((_BYTE *)a2 + 15) & 0xF));
  v41 = std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v41;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v41 + 1);
  *((_QWORD *)v41 + 2) = 0;
  *((_QWORD *)v41 + 3) = 7;
  *(_WORD *)v41 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v43);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
  return a1;
}

