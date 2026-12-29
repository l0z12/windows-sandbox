// Binary: vmuidevices.dll
// Group:  CommonUtilities.c
// Functions: 1

// ==================== 0x180008eec: CommonUtilities::GuidToString(_GUID const &,bool) ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CommonUtilities::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  unsigned __int16 v2; // r8
  const unsigned __int16 *v3; // rax
  __int16 v4; // dx
  unsigned __int16 *v5; // rax
  unsigned __int16 v6; // dx
  const unsigned __int16 *v7; // rax
  __int16 v8; // dx
  const unsigned __int16 *v9; // rax
  __int16 v10; // dx
  const unsigned __int16 *v11; // rax
  __int16 v12; // dx
  const unsigned __int16 *v13; // rax
  __int16 v14; // dx
  const unsigned __int16 *v15; // rax
  __int16 v16; // dx
  const unsigned __int16 *v17; // rax
  __int16 v18; // dx
  const unsigned __int16 *v19; // rax
  __int16 v20; // dx
  const unsigned __int16 *v21; // rax
  __int16 v22; // r9
  const unsigned __int16 *v23; // rax
  __int16 v24; // dx
  const unsigned __int16 *v25; // rax
  __int16 v26; // dx
  const unsigned __int16 *v27; // rax
  __int16 v28; // dx
  const unsigned __int16 *v29; // rax
  __int16 v30; // dx
  const unsigned __int16 *v31; // rax
  __int16 v32; // r8
  const unsigned __int16 *v33; // rax
  __int16 v34; // dx
  const unsigned __int16 *v35; // rax
  __int16 v36; // dx
  const unsigned __int16 *v37; // rax
  __int16 v38; // dx
  const unsigned __int16 *v39; // rax
  __int16 v40; // dx
  const unsigned __int16 *v41; // rax
  __int16 v42; // r8
  const unsigned __int16 *v43; // rax
  __int16 v44; // dx
  const unsigned __int16 *v45; // rax
  __int16 v46; // dx
  const unsigned __int16 *v47; // rax
  __int16 v48; // dx
  const unsigned __int16 *v49; // rax
  __int16 v50; // dx
  const unsigned __int16 *v51; // rax
  __int16 v52; // r8
  const unsigned __int16 *v53; // rax
  __int16 v54; // dx
  const unsigned __int16 *v55; // rax
  __int16 v56; // dx
  const unsigned __int16 *v57; // rax
  __int16 v58; // dx
  const unsigned __int16 *v59; // rax
  __int16 v60; // dx
  const unsigned __int16 *v61; // rax
  __int16 v62; // dx
  const unsigned __int16 *v63; // rax
  __int16 v64; // dx
  const unsigned __int16 *v65; // rax
  __int16 v66; // dx
  const unsigned __int16 *v67; // rax
  __int16 v68; // dx
  const unsigned __int16 *v69; // rax
  __int16 v70; // dx
  const unsigned __int16 *v71; // rax
  __int16 v72; // dx
  const unsigned __int16 *v73; // rax
  __int16 v74; // dx
  const unsigned __int16 *v75; // rax
  __int16 v76; // dx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v77; // rax
  _DWORD v79[10]; // [rsp+20h] [rbp-60h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v80; // [rsp+48h] [rbp-38h]
  __int128 v81; // [rsp+50h] [rbp-30h] BYREF
  unsigned __int64 v82; // [rsp+60h] [rbp-20h]
  __int64 v83; // [rsp+68h] [rbp-18h]

  v80 = this;
  v79[0] = 3211312;
  v79[1] = 3342386;
  v79[2] = 3473460;
  v79[3] = 3604534;
  v79[4] = 3735608;
  v79[5] = 4325441;
  v79[6] = 4456515;
  v79[7] = 4587589;
  v81 = 0;
  v82 = 0;
  v83 = 0;
  std::wstring::_Tidy_init((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81);
  if ( v82 < 0x24 )
  {
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81,
      36 - v82,
      v2);
  }
  else
  {
    v3 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
    v82 = 36;
    *((_WORD *)v3 + 36) = v4;
  }
  v5 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *v5 = v6;
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v7 + 1) = v8;
  v9 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v9 + 2) = v10;
  v11 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v11 + 3) = v12;
  v13 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v13 + 4) = v14;
  v15 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v15 + 5) = v16;
  v17 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v17 + 6) = v18;
  v19 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v19 + 7) = v20;
  v21 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v21 + 8) = v22 + 30;
  v23 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v23 + 9) = v24;
  v25 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v25 + 10) = v26;
  v27 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v27 + 11) = v28;
  v29 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v29 + 12) = v30;
  v31 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v31 + 13) = v32;
  v33 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v33 + 14) = v34;
  v35 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v35 + 15) = v36;
  v37 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v37 + 16) = v38;
  v39 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v39 + 17) = v40;
  v41 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v41 + 18) = v42;
  v43 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v43 + 19) = v44;
  v45 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v45 + 20) = v46;
  v47 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v47 + 21) = v48;
  v49 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v49 + 22) = v50;
  v51 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v51 + 23) = v52;
  v53 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v53 + 24) = v54;
  v55 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v55 + 25) = v56;
  v57 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v57 + 26) = v58;
  v59 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v59 + 27) = v60;
  v61 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v61 + 28) = v62;
  v63 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v63 + 29) = v64;
  v65 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v65 + 30) = v66;
  v67 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v67 + 31) = v68;
  v69 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v69 + 32) = v70;
  v71 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v71 + 33) = v72;
  v73 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v73 + 34) = v74;
  v75 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v81);
  *((_WORD *)v75 + 35) = v76;
  v77 = std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v79,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81);
  std::wstring::wstring(this, v77);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v79);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v81);
  return this;
}

