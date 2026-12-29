// Binary: VmComputeAgent.exe
// Group:  Vml/VmGuid.c
// Functions: 2

// ==================== 0x140085d04: Vml::VmGuid::Assign(ushort const * const) ====================
void __fastcall Vml::VmGuid::Assign(Vml::VmGuid *this, const unsigned __int16 *a2)
{
  int v4; // edx
  char v5; // r10
  bool v6; // zf
  const unsigned __int16 *v7; // rcx
  unsigned __int16 *v8; // rcx
  int v9; // r8d
  int v10; // edx
  unsigned __int16 *v11; // rcx
  int v12; // r8d
  int v13; // eax
  int v14; // edx
  unsigned __int16 *v15; // rcx
  int v16; // r8d
  unsigned __int8 v17; // al
  int v18; // edx
  unsigned __int16 *v19; // rcx
  int v20; // r8d
  unsigned __int8 v21; // al
  int v22; // edx
  unsigned __int16 *v23; // rcx
  int v24; // r8d
  unsigned __int8 v25; // al
  int v26; // edx
  unsigned __int16 *v27; // rcx
  int v28; // r8d
  unsigned __int8 v29; // al
  int v30; // edx
  unsigned __int16 *v31; // rcx
  int v32; // r8d
  unsigned __int8 v33; // al
  int v34; // edx
  __int16 *v35; // rcx
  int v36; // r8d
  unsigned __int8 v37; // al
  __int16 v38; // ax
  unsigned __int16 *v39; // rcx
  unsigned __int16 v40; // r8
  unsigned __int16 *v41; // rcx
  int v42; // edx
  unsigned __int16 *v43; // rcx
  __int16 v44; // r8
  __int16 v45; // dx
  __int16 v46; // r8
  int v47; // edx
  unsigned __int16 *v48; // rcx
  unsigned __int8 v49; // dl
  __int16 v50; // r8
  int v51; // edx
  __int16 *v52; // rcx
  unsigned __int8 v53; // dl
  __int16 v54; // ax
  unsigned __int16 *v55; // rcx
  unsigned __int16 v56; // r8
  unsigned __int16 *v57; // rcx
  int v58; // edx
  unsigned __int16 *v59; // rcx
  __int16 v60; // r8
  __int16 v61; // dx
  __int16 v62; // r8
  int v63; // edx
  unsigned __int16 *v64; // rcx
  unsigned __int8 v65; // dl
  __int16 v66; // r8
  int v67; // edx
  __int16 *v68; // rcx
  unsigned __int8 v69; // dl
  __int16 v70; // ax
  unsigned __int16 *v71; // rcx
  unsigned __int16 v72; // r8
  unsigned __int16 *v73; // rcx
  int v74; // edx
  unsigned __int16 *v75; // rcx
  char v76; // r8
  char v77; // dl
  unsigned __int16 v78; // r8
  unsigned __int16 *v79; // rcx
  int v80; // edx
  __int16 *v81; // rcx
  char v82; // r8
  char v83; // dl
  __int16 v84; // ax
  unsigned __int16 *v85; // rcx
  unsigned __int16 v86; // r8
  unsigned __int16 *v87; // rcx
  int v88; // edx
  unsigned __int16 *v89; // rcx
  char v90; // r8
  char v91; // dl
  unsigned __int16 v92; // r8
  unsigned __int16 *v93; // rcx
  int v94; // edx
  unsigned __int16 *v95; // rcx
  char v96; // r8
  char v97; // dl
  unsigned __int16 v98; // r8
  unsigned __int16 *v99; // rcx
  int v100; // edx
  unsigned __int16 *v101; // rcx
  char v102; // r8
  char v103; // dl
  unsigned __int16 v104; // r8
  unsigned __int16 *v105; // rcx
  int v106; // edx
  unsigned __int16 *v107; // rcx
  char v108; // r8
  char v109; // dl
  unsigned __int16 v110; // r8
  unsigned __int16 *v111; // rcx
  int v112; // edx
  unsigned __int16 *v113; // rcx
  char v114; // r8
  char v115; // dl
  unsigned __int16 v116; // r8
  unsigned __int16 *v117; // rcx
  int v118; // edx
  __int16 *v119; // rcx
  char v120; // r8
  char v121; // dl
  __int16 v122; // ax
  unsigned int v123; // eax
  unsigned int v124; // eax
  unsigned int v125; // eax
  unsigned int v126; // eax
  unsigned int v127; // eax
  unsigned int v128; // eax
  unsigned int v129; // eax
  unsigned int v130; // eax
  unsigned int v131; // eax
  unsigned int v132; // eax
  unsigned int v133; // eax
  unsigned int v134; // eax
  unsigned int v135; // eax
  unsigned int v136; // eax
  unsigned int v137; // eax
  unsigned int v138; // eax
  unsigned int v139; // eax
  unsigned int v140; // eax
  unsigned int v141; // eax
  unsigned int v142; // eax
  unsigned int v143; // eax
  unsigned int v144; // eax
  unsigned int v145; // eax
  unsigned int v146; // eax
  unsigned int v147; // eax
  unsigned int v148; // eax
  unsigned int v149; // eax
  unsigned int v150; // eax
  unsigned int v151; // eax
  unsigned int v152; // eax
  unsigned int v153; // eax
  unsigned int v154; // eax
  unsigned int v155; // eax
  unsigned int v156; // eax
  unsigned int v157; // eax
  unsigned int v158; // eax
  unsigned int v159; // eax
  unsigned int v160; // eax
  int v161; // [rsp+20h] [rbp-10h]
  __int128 v162; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]

  if ( a2 == nullptr || *a2 == 0 )
  {
    *(_OWORD *)this = 0;
    return;
  }
  v4 = *a2;
  v5 = 0;
  v6 = (_WORD)v4 == 123;
  if ( (_WORD)v4 == 123 )
  {
    v4 = a2[1];
    v5 = 1;
  }
  v7 = a2 + 1;
  if ( !v6 )
    v7 = a2;
  v8 = (unsigned __int16 *)(v7 + 1);
  if ( (_WORD)v4 == 0 )
    goto LABEL_299;
  if ( (unsigned __int16)(v4 - 48) <= 9u )
  {
    v9 = (unsigned __int16)v4;
    goto LABEL_15;
  }
  if ( (unsigned __int16)v4 >= 0x61u )
  {
    if ( (unsigned __int16)v4 <= 0x66u )
    {
      v9 = (unsigned __int16)v4 - 87;
      goto LABEL_15;
    }
LABEL_299:
    v160 = wil::verify_hresult<long>((wil *)0x80070057LL, v4);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v160,
      v161);
  }
  if ( (unsigned __int16)(v4 - 65) > 5u )
    goto LABEL_299;
  v9 = (unsigned __int16)v4 - 55;
LABEL_15:
  v10 = *v8;
  v11 = v8 + 1;
  v12 = v9 << 28;
  if ( (_WORD)v10 == 0 )
    goto LABEL_298;
  if ( (unsigned __int16)(v10 - 48) <= 9u )
  {
    v13 = v10 - 48;
    goto LABEL_23;
  }
  if ( (unsigned __int16)v10 >= 0x61u )
  {
    if ( (unsigned __int16)v10 <= 0x66u )
    {
      v13 = v10 - 87;
      goto LABEL_23;
    }
LABEL_298:
    v159 = wil::verify_hresult<long>((wil *)0x80070057LL, v10);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v159,
      v161);
  }
  if ( (unsigned __int16)(v10 - 65) > 5u )
    goto LABEL_298;
  v13 = v10 - 55;
LABEL_23:
  v14 = *v11;
  v15 = v11 + 1;
  v16 = (v13 << 24) | v12;
  if ( (_WORD)v14 == 0 )
    goto LABEL_297;
  if ( (unsigned __int16)(v14 - 48) <= 9u )
  {
    v17 = v14 - 48;
    goto LABEL_31;
  }
  if ( (unsigned __int16)v14 >= 0x61u )
  {
    if ( (unsigned __int16)v14 <= 0x66u )
    {
      v17 = v14 - 87;
      goto LABEL_31;
    }
LABEL_297:
    v158 = wil::verify_hresult<long>((wil *)0x80070057LL, v14);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v158,
      v161);
  }
  if ( (unsigned __int16)(v14 - 65) > 5u )
    goto LABEL_297;
  v17 = v14 - 55;
LABEL_31:
  v18 = *v15;
  v19 = v15 + 1;
  v20 = (v17 << 20) | v16;
  if ( (_WORD)v18 == 0 )
    goto LABEL_296;
  if ( (unsigned __int16)(v18 - 48) <= 9u )
  {
    v21 = v18 - 48;
    goto LABEL_39;
  }
  if ( (unsigned __int16)v18 >= 0x61u )
  {
    if ( (unsigned __int16)v18 <= 0x66u )
    {
      v21 = v18 - 87;
      goto LABEL_39;
    }
LABEL_296:
    v157 = wil::verify_hresult<long>((wil *)0x80070057LL, v18);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v157,
      v161);
  }
  if ( (unsigned __int16)(v18 - 65) > 5u )
    goto LABEL_296;
  v21 = v18 - 55;
LABEL_39:
  v22 = *v19;
  v23 = v19 + 1;
  v24 = (v21 << 16) | v20;
  if ( (_WORD)v22 == 0 )
    goto LABEL_295;
  if ( (unsigned __int16)(v22 - 48) <= 9u )
  {
    v25 = v22 - 48;
    goto LABEL_47;
  }
  if ( (unsigned __int16)v22 >= 0x61u )
  {
    if ( (unsigned __int16)v22 <= 0x66u )
    {
      v25 = v22 - 87;
      goto LABEL_47;
    }
LABEL_295:
    v156 = wil::verify_hresult<long>((wil *)0x80070057LL, v22);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v156,
      v161);
  }
  if ( (unsigned __int16)(v22 - 65) > 5u )
    goto LABEL_295;
  v25 = v22 - 55;
LABEL_47:
  v26 = *v23;
  v27 = v23 + 1;
  v28 = (v25 << 12) | v24;
  if ( (_WORD)v26 == 0 )
    goto LABEL_294;
  if ( (unsigned __int16)(v26 - 48) <= 9u )
  {
    v29 = v26 - 48;
    goto LABEL_55;
  }
  if ( (unsigned __int16)v26 >= 0x61u )
  {
    if ( (unsigned __int16)v26 <= 0x66u )
    {
      v29 = v26 - 87;
      goto LABEL_55;
    }
LABEL_294:
    v155 = wil::verify_hresult<long>((wil *)0x80070057LL, v26);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v155,
      v161);
  }
  if ( (unsigned __int16)(v26 - 65) > 5u )
    goto LABEL_294;
  v29 = v26 - 55;
LABEL_55:
  v30 = *v27;
  v31 = v27 + 1;
  v32 = (v29 << 8) | v28;
  if ( (_WORD)v30 == 0 )
    goto LABEL_293;
  if ( (unsigned __int16)(v30 - 48) <= 9u )
  {
    v33 = v30 - 48;
    goto LABEL_63;
  }
  if ( (unsigned __int16)v30 >= 0x61u )
  {
    if ( (unsigned __int16)v30 <= 0x66u )
    {
      v33 = v30 - 87;
      goto LABEL_63;
    }
LABEL_293:
    v154 = wil::verify_hresult<long>((wil *)0x80070057LL, v30);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v154,
      v161);
  }
  if ( (unsigned __int16)(v30 - 65) > 5u )
    goto LABEL_293;
  v33 = v30 - 55;
LABEL_63:
  v34 = *v31;
  v35 = (__int16 *)(v31 + 1);
  v36 = (16 * v33) | v32;
  if ( (_WORD)v34 == 0 )
    goto LABEL_292;
  if ( (unsigned __int16)(v34 - 48) <= 9u )
  {
    v37 = v34 - 48;
    goto LABEL_71;
  }
  if ( (unsigned __int16)v34 >= 0x61u )
  {
    if ( (unsigned __int16)v34 <= 0x66u )
    {
      v37 = v34 - 87;
      goto LABEL_71;
    }
LABEL_292:
    v153 = wil::verify_hresult<long>((wil *)0x80070057LL, v34);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v153,
      v161);
  }
  if ( (unsigned __int16)(v34 - 65) > 5u )
    goto LABEL_292;
  v37 = v34 - 55;
LABEL_71:
  LODWORD(v162) = v36 | v37;
  v38 = *v35;
  v39 = (unsigned __int16 *)(v35 + 1);
  if ( v38 != 45 )
  {
    v123 = wil::verify_hresult<long>((wil *)0x80070057LL, 55);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x422,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v123,
      v162);
  }
  v40 = *v39;
  v41 = v39 + 1;
  if ( v40 == 0 )
    goto LABEL_291;
  if ( (unsigned __int16)(v40 - 48) > 9u )
  {
    if ( v40 >= 0x61u )
    {
      if ( v40 <= 0x66u )
      {
        v40 -= 87;
        goto LABEL_79;
      }
LABEL_291:
      v152 = wil::verify_hresult<long>((wil *)0x80070057LL, 55);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v152,
        v162);
    }
    if ( (unsigned __int16)(v40 - 65) > 5u )
      goto LABEL_291;
    v40 -= 55;
  }
LABEL_79:
  v42 = *v41;
  v43 = v41 + 1;
  v44 = v40 << 12;
  if ( (_WORD)v42 == 0 )
    goto LABEL_290;
  if ( (unsigned __int16)(v42 - 48) <= 9u )
  {
    v45 = v42 - 48;
    goto LABEL_87;
  }
  if ( (unsigned __int16)v42 >= 0x61u )
  {
    if ( (unsigned __int16)v42 <= 0x66u )
    {
      v45 = v42 - 87;
      goto LABEL_87;
    }
LABEL_290:
    v151 = wil::verify_hresult<long>((wil *)0x80070057LL, v42);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v151,
      v162);
  }
  if ( (unsigned __int16)(v42 - 65) > 5u )
    goto LABEL_290;
  v45 = v42 - 55;
LABEL_87:
  v46 = (v45 << 8) | v44;
  v47 = *v43;
  v48 = v43 + 1;
  if ( (_WORD)v47 == 0 )
    goto LABEL_289;
  if ( (unsigned __int16)(v47 - 48) <= 9u )
  {
    v49 = v47 - 48;
    goto LABEL_95;
  }
  if ( (unsigned __int16)v47 >= 0x61u )
  {
    if ( (unsigned __int16)v47 <= 0x66u )
    {
      v49 = v47 - 87;
      goto LABEL_95;
    }
LABEL_289:
    v150 = wil::verify_hresult<long>((wil *)0x80070057LL, v47);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v150,
      v162);
  }
  if ( (unsigned __int16)(v47 - 65) > 5u )
    goto LABEL_289;
  v49 = v47 - 55;
LABEL_95:
  v50 = (16 * v49) | v46;
  v51 = *v48;
  v52 = (__int16 *)(v48 + 1);
  if ( (_WORD)v51 == 0 )
    goto LABEL_288;
  if ( (unsigned __int16)(v51 - 48) <= 9u )
  {
    v53 = v51 - 48;
    goto LABEL_103;
  }
  if ( (unsigned __int16)v51 >= 0x61u )
  {
    if ( (unsigned __int16)v51 <= 0x66u )
    {
      v53 = v51 - 87;
      goto LABEL_103;
    }
LABEL_288:
    v149 = wil::verify_hresult<long>((wil *)0x80070057LL, v51);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v149,
      v162);
  }
  if ( (unsigned __int16)(v51 - 65) > 5u )
    goto LABEL_288;
  v53 = v51 - 55;
LABEL_103:
  v54 = *v52;
  LOWORD(v51) = v50 | v53;
  v55 = (unsigned __int16 *)(v52 + 1);
  WORD2(v162) = v51;
  if ( v54 != 45 )
  {
    v124 = wil::verify_hresult<long>((wil *)0x80070057LL, v51);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42E,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v124,
      v162);
  }
  v56 = *v55;
  v57 = v55 + 1;
  if ( v56 == 0 )
    goto LABEL_287;
  if ( (unsigned __int16)(v56 - 48) > 9u )
  {
    if ( v56 >= 0x61u )
    {
      if ( v56 <= 0x66u )
      {
        v56 -= 87;
        goto LABEL_111;
      }
LABEL_287:
      v148 = wil::verify_hresult<long>((wil *)0x80070057LL, v51);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v148,
        v162);
    }
    if ( (unsigned __int16)(v56 - 65) > 5u )
      goto LABEL_287;
    v56 -= 55;
  }
LABEL_111:
  v58 = *v57;
  v59 = v57 + 1;
  v60 = v56 << 12;
  if ( (_WORD)v58 == 0 )
    goto LABEL_286;
  if ( (unsigned __int16)(v58 - 48) <= 9u )
  {
    v61 = v58 - 48;
    goto LABEL_119;
  }
  if ( (unsigned __int16)v58 >= 0x61u )
  {
    if ( (unsigned __int16)v58 <= 0x66u )
    {
      v61 = v58 - 87;
      goto LABEL_119;
    }
LABEL_286:
    v147 = wil::verify_hresult<long>((wil *)0x80070057LL, v58);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v147,
      v162);
  }
  if ( (unsigned __int16)(v58 - 65) > 5u )
    goto LABEL_286;
  v61 = v58 - 55;
LABEL_119:
  v62 = (v61 << 8) | v60;
  v63 = *v59;
  v64 = v59 + 1;
  if ( (_WORD)v63 == 0 )
    goto LABEL_285;
  if ( (unsigned __int16)(v63 - 48) <= 9u )
  {
    v65 = v63 - 48;
    goto LABEL_127;
  }
  if ( (unsigned __int16)v63 >= 0x61u )
  {
    if ( (unsigned __int16)v63 <= 0x66u )
    {
      v65 = v63 - 87;
      goto LABEL_127;
    }
LABEL_285:
    v146 = wil::verify_hresult<long>((wil *)0x80070057LL, v63);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v146,
      v162);
  }
  if ( (unsigned __int16)(v63 - 65) > 5u )
    goto LABEL_285;
  v65 = v63 - 55;
LABEL_127:
  v66 = (16 * v65) | v62;
  v67 = *v64;
  v68 = (__int16 *)(v64 + 1);
  if ( (_WORD)v67 == 0 )
    goto LABEL_284;
  if ( (unsigned __int16)(v67 - 48) <= 9u )
  {
    v69 = v67 - 48;
    goto LABEL_135;
  }
  if ( (unsigned __int16)v67 >= 0x61u )
  {
    if ( (unsigned __int16)v67 <= 0x66u )
    {
      v69 = v67 - 87;
      goto LABEL_135;
    }
LABEL_284:
    v145 = wil::verify_hresult<long>((wil *)0x80070057LL, v67);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v145,
      v162);
  }
  if ( (unsigned __int16)(v67 - 65) > 5u )
    goto LABEL_284;
  v69 = v67 - 55;
LABEL_135:
  v70 = *v68;
  LOWORD(v67) = v66 | v69;
  v71 = (unsigned __int16 *)(v68 + 1);
  WORD3(v162) = v67;
  if ( v70 != 45 )
  {
    v125 = wil::verify_hresult<long>((wil *)0x80070057LL, v67);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v125,
      v162);
  }
  v72 = *v71;
  v73 = v71 + 1;
  if ( v72 == 0 )
    goto LABEL_283;
  if ( (unsigned __int16)(v72 - 48) > 9u )
  {
    if ( v72 >= 0x61u )
    {
      if ( v72 <= 0x66u )
      {
        LOBYTE(v72) = v72 - 87;
        goto LABEL_143;
      }
LABEL_283:
      v144 = wil::verify_hresult<long>((wil *)0x80070057LL, v67);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v144,
        v162);
    }
    if ( (unsigned __int16)(v72 - 65) > 5u )
      goto LABEL_283;
    LOBYTE(v72) = v72 - 55;
  }
LABEL_143:
  v74 = *v73;
  v75 = v73 + 1;
  v76 = 16 * v72;
  if ( (_WORD)v74 == 0 )
    goto LABEL_282;
  if ( (unsigned __int16)(v74 - 48) <= 9u )
  {
    v77 = v74 - 48;
    goto LABEL_151;
  }
  if ( (unsigned __int16)v74 >= 0x61u )
  {
    if ( (unsigned __int16)v74 <= 0x66u )
    {
      v77 = v74 - 87;
      goto LABEL_151;
    }
LABEL_282:
    v143 = wil::verify_hresult<long>((wil *)0x80070057LL, v74);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v143,
      v162);
  }
  if ( (unsigned __int16)(v74 - 65) > 5u )
    goto LABEL_282;
  v77 = v74 - 55;
LABEL_151:
  LOBYTE(v74) = v76 | v77;
  v78 = *v75;
  v79 = v75 + 1;
  BYTE8(v162) = v74;
  if ( v78 == 0 )
    goto LABEL_281;
  if ( (unsigned __int16)(v78 - 48) > 9u )
  {
    if ( v78 >= 0x61u )
    {
      if ( v78 <= 0x66u )
      {
        LOBYTE(v78) = v78 - 87;
        goto LABEL_158;
      }
LABEL_281:
      v142 = wil::verify_hresult<long>((wil *)0x80070057LL, v74);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v142,
        v162);
    }
    if ( (unsigned __int16)(v78 - 65) > 5u )
      goto LABEL_281;
    LOBYTE(v78) = v78 - 55;
  }
LABEL_158:
  v80 = *v79;
  v81 = (__int16 *)(v79 + 1);
  v82 = 16 * v78;
  if ( (_WORD)v80 == 0 )
    goto LABEL_280;
  if ( (unsigned __int16)(v80 - 48) <= 9u )
  {
    v83 = v80 - 48;
    goto LABEL_166;
  }
  if ( (unsigned __int16)v80 >= 0x61u )
  {
    if ( (unsigned __int16)v80 <= 0x66u )
    {
      v83 = v80 - 87;
      goto LABEL_166;
    }
LABEL_280:
    v141 = wil::verify_hresult<long>((wil *)0x80070057LL, v80);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v141,
      v162);
  }
  if ( (unsigned __int16)(v80 - 65) > 5u )
    goto LABEL_280;
  v83 = v80 - 55;
LABEL_166:
  v84 = *v81;
  LOBYTE(v80) = v82 | v83;
  v85 = (unsigned __int16 *)(v81 + 1);
  BYTE9(v162) = v80;
  if ( v84 != 45 )
  {
    v126 = wil::verify_hresult<long>((wil *)0x80070057LL, v80);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x449,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v126,
      v162);
  }
  v86 = *v85;
  v87 = v85 + 1;
  if ( v86 == 0 )
    goto LABEL_279;
  if ( (unsigned __int16)(v86 - 48) > 9u )
  {
    if ( v86 >= 0x61u )
    {
      if ( v86 <= 0x66u )
      {
        LOBYTE(v86) = v86 - 87;
        goto LABEL_174;
      }
LABEL_279:
      v140 = wil::verify_hresult<long>((wil *)0x80070057LL, v80);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v140,
        v162);
    }
    if ( (unsigned __int16)(v86 - 65) > 5u )
      goto LABEL_279;
    LOBYTE(v86) = v86 - 55;
  }
LABEL_174:
  v88 = *v87;
  v89 = v87 + 1;
  v90 = 16 * v86;
  if ( (_WORD)v88 == 0 )
    goto LABEL_278;
  if ( (unsigned __int16)(v88 - 48) <= 9u )
  {
    v91 = v88 - 48;
    goto LABEL_182;
  }
  if ( (unsigned __int16)v88 >= 0x61u )
  {
    if ( (unsigned __int16)v88 <= 0x66u )
    {
      v91 = v88 - 87;
      goto LABEL_182;
    }
LABEL_278:
    v139 = wil::verify_hresult<long>((wil *)0x80070057LL, v88);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v139,
      v162);
  }
  if ( (unsigned __int16)(v88 - 65) > 5u )
    goto LABEL_278;
  v91 = v88 - 55;
LABEL_182:
  LOBYTE(v88) = v90 | v91;
  v92 = *v89;
  v93 = v89 + 1;
  BYTE10(v162) = v88;
  if ( v92 == 0 )
    goto LABEL_277;
  if ( (unsigned __int16)(v92 - 48) > 9u )
  {
    if ( v92 >= 0x61u )
    {
      if ( v92 <= 0x66u )
      {
        LOBYTE(v92) = v92 - 87;
        goto LABEL_189;
      }
LABEL_277:
      v138 = wil::verify_hresult<long>((wil *)0x80070057LL, v88);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v138,
        v162);
    }
    if ( (unsigned __int16)(v92 - 65) > 5u )
      goto LABEL_277;
    LOBYTE(v92) = v92 - 55;
  }
LABEL_189:
  v94 = *v93;
  v95 = v93 + 1;
  v96 = 16 * v92;
  if ( (_WORD)v94 == 0 )
    goto LABEL_276;
  if ( (unsigned __int16)(v94 - 48) <= 9u )
  {
    v97 = v94 - 48;
    goto LABEL_197;
  }
  if ( (unsigned __int16)v94 >= 0x61u )
  {
    if ( (unsigned __int16)v94 <= 0x66u )
    {
      v97 = v94 - 87;
      goto LABEL_197;
    }
LABEL_276:
    v137 = wil::verify_hresult<long>((wil *)0x80070057LL, v94);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v137,
      v162);
  }
  if ( (unsigned __int16)(v94 - 65) > 5u )
    goto LABEL_276;
  v97 = v94 - 55;
LABEL_197:
  LOBYTE(v94) = v96 | v97;
  v98 = *v95;
  v99 = v95 + 1;
  BYTE11(v162) = v94;
  if ( v98 == 0 )
    goto LABEL_275;
  if ( (unsigned __int16)(v98 - 48) > 9u )
  {
    if ( v98 >= 0x61u )
    {
      if ( v98 <= 0x66u )
      {
        LOBYTE(v98) = v98 - 87;
        goto LABEL_204;
      }
LABEL_275:
      v136 = wil::verify_hresult<long>((wil *)0x80070057LL, v94);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v136,
        v162);
    }
    if ( (unsigned __int16)(v98 - 65) > 5u )
      goto LABEL_275;
    LOBYTE(v98) = v98 - 55;
  }
LABEL_204:
  v100 = *v99;
  v101 = v99 + 1;
  v102 = 16 * v98;
  if ( (_WORD)v100 == 0 )
    goto LABEL_274;
  if ( (unsigned __int16)(v100 - 48) <= 9u )
  {
    v103 = v100 - 48;
    goto LABEL_212;
  }
  if ( (unsigned __int16)v100 >= 0x61u )
  {
    if ( (unsigned __int16)v100 <= 0x66u )
    {
      v103 = v100 - 87;
      goto LABEL_212;
    }
LABEL_274:
    v135 = wil::verify_hresult<long>((wil *)0x80070057LL, v100);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v135,
      v162);
  }
  if ( (unsigned __int16)(v100 - 65) > 5u )
    goto LABEL_274;
  v103 = v100 - 55;
LABEL_212:
  LOBYTE(v100) = v102 | v103;
  v104 = *v101;
  v105 = v101 + 1;
  BYTE12(v162) = v100;
  if ( v104 == 0 )
    goto LABEL_273;
  if ( (unsigned __int16)(v104 - 48) > 9u )
  {
    if ( v104 >= 0x61u )
    {
      if ( v104 <= 0x66u )
      {
        LOBYTE(v104) = v104 - 87;
        goto LABEL_219;
      }
LABEL_273:
      v134 = wil::verify_hresult<long>((wil *)0x80070057LL, v100);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v134,
        v162);
    }
    if ( (unsigned __int16)(v104 - 65) > 5u )
      goto LABEL_273;
    LOBYTE(v104) = v104 - 55;
  }
LABEL_219:
  v106 = *v105;
  v107 = v105 + 1;
  v108 = 16 * v104;
  if ( (_WORD)v106 == 0 )
    goto LABEL_272;
  if ( (unsigned __int16)(v106 - 48) <= 9u )
  {
    v109 = v106 - 48;
    goto LABEL_227;
  }
  if ( (unsigned __int16)v106 >= 0x61u )
  {
    if ( (unsigned __int16)v106 <= 0x66u )
    {
      v109 = v106 - 87;
      goto LABEL_227;
    }
LABEL_272:
    v133 = wil::verify_hresult<long>((wil *)0x80070057LL, v106);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v133,
      v162);
  }
  if ( (unsigned __int16)(v106 - 65) > 5u )
    goto LABEL_272;
  v109 = v106 - 55;
LABEL_227:
  LOBYTE(v106) = v108 | v109;
  v110 = *v107;
  v111 = v107 + 1;
  BYTE13(v162) = v106;
  if ( v110 == 0 )
    goto LABEL_271;
  if ( (unsigned __int16)(v110 - 48) > 9u )
  {
    if ( v110 >= 0x61u )
    {
      if ( v110 <= 0x66u )
      {
        LOBYTE(v110) = v110 - 87;
        goto LABEL_234;
      }
LABEL_271:
      v132 = wil::verify_hresult<long>((wil *)0x80070057LL, v106);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v132,
        v162);
    }
    if ( (unsigned __int16)(v110 - 65) > 5u )
      goto LABEL_271;
    LOBYTE(v110) = v110 - 55;
  }
LABEL_234:
  v112 = *v111;
  v113 = v111 + 1;
  v114 = 16 * v110;
  if ( (_WORD)v112 == 0 )
    goto LABEL_270;
  if ( (unsigned __int16)(v112 - 48) <= 9u )
  {
    v115 = v112 - 48;
    goto LABEL_242;
  }
  if ( (unsigned __int16)v112 >= 0x61u )
  {
    if ( (unsigned __int16)v112 <= 0x66u )
    {
      v115 = v112 - 87;
      goto LABEL_242;
    }
LABEL_270:
    v131 = wil::verify_hresult<long>((wil *)0x80070057LL, v112);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v131,
      v162);
  }
  if ( (unsigned __int16)(v112 - 65) > 5u )
    goto LABEL_270;
  v115 = v112 - 55;
LABEL_242:
  LOBYTE(v112) = v114 | v115;
  v116 = *v113;
  v117 = v113 + 1;
  BYTE14(v162) = v112;
  if ( v116 == 0 )
    goto LABEL_269;
  if ( (unsigned __int16)(v116 - 48) > 9u )
  {
    if ( v116 >= 0x61u )
    {
      if ( v116 <= 0x66u )
      {
        LOBYTE(v116) = v116 - 87;
        goto LABEL_249;
      }
LABEL_269:
      v130 = wil::verify_hresult<long>((wil *)0x80070057LL, v112);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3E7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v130,
        v162);
    }
    if ( (unsigned __int16)(v116 - 65) > 5u )
      goto LABEL_269;
    LOBYTE(v116) = v116 - 55;
  }
LABEL_249:
  v118 = *v117;
  v119 = (__int16 *)(v117 + 1);
  v120 = 16 * v116;
  if ( (_WORD)v118 == 0 )
    goto LABEL_268;
  if ( (unsigned __int16)(v118 - 48) <= 9u )
  {
    v121 = v118 - 48;
    goto LABEL_257;
  }
  if ( (unsigned __int16)v118 >= 0x61u )
  {
    if ( (unsigned __int16)v118 <= 0x66u )
    {
      v121 = v118 - 87;
      goto LABEL_257;
    }
LABEL_268:
    v129 = wil::verify_hresult<long>((wil *)0x80070057LL, v118);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v129,
      v162);
  }
  if ( (unsigned __int16)(v118 - 65) > 5u )
    goto LABEL_268;
  v121 = v118 - 55;
LABEL_257:
  LOBYTE(v118) = v120 | v121;
  HIBYTE(v162) = v118;
  if ( v5 != 0 )
  {
    v122 = *v119++;
    if ( v122 != 125 )
    {
      v127 = wil::verify_hresult<long>((wil *)0x80070057LL, v118);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x46E,
        (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
        (const char *)v127,
        v162);
    }
  }
  if ( *v119 != 0 )
  {
    v128 = wil::verify_hresult<long>((wil *)0x80070057LL, v118);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x474,
      (unsigned int)"onecore\\vm\\common\\vml\\VmGuid.h",
      (const char *)v128,
      v162);
  }
  *(_OWORD *)this = v162;
}

// ==================== 0x14008e87c: Vml::VmGuid::ToStringInternal(_GUID const &,ushort *) ====================
static void __fastcall Vml::VmGuid::ToStringInternal(const _GUID *a1, unsigned __int16 *a2, unsigned __int16 a3)
{
  _OWORD *v4; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-38h] BYREF

  CommonUtilities::GuidToString((__int64)v5, &a1->Data1, a3);
  v4 = v5;
  if ( v5[3] > 7u )
    v4 = (_OWORD *)v5[0];
  *(_OWORD *)a2 = *v4;
  *((_OWORD *)a2 + 1) = v4[1];
  *((_OWORD *)a2 + 2) = v4[2];
  *((_OWORD *)a2 + 3) = v4[3];
  *((_QWORD *)a2 + 8) = *((_QWORD *)v4 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v5);
}

