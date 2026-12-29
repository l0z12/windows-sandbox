// Binary: hvsiproxyapp.exe
// Group:  hvsiproxyapp.c
// Functions: 408

// ==================== 0x140001008: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const unsigned __int16 **a8,
        const struct _tlgWrapperByVal<4> *a9,
        const unsigned __int16 **a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const unsigned __int16 **a14,
        const struct _tlgWrapperByVal<4> *a15,
        const unsigned __int16 **a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const unsigned __int16 **a19,
        const struct _tlgWrapSz<unsigned short> *a20)
{
  __int64 v22; // rcx
  int v23; // r9d
  _WORD *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  const unsigned __int16 *v27; // r8
  __int64 v28; // rax
  int v29; // eax
  _WORD *v30; // r8
  __int64 v31; // rax
  int v32; // eax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  const unsigned __int16 *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  _WORD *v39; // r8
  __int64 v40; // rax
  const unsigned __int16 *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  const unsigned __int16 *v44; // r8
  int v45; // ecx
  _BYTE v47[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v48; // [rsp+50h] [rbp-B0h]
  __int64 v49; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<8> *v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h]
  const struct _tlgWrapperByVal<4> *v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  const unsigned __int16 *v54; // [rsp+80h] [rbp-80h]
  int v55; // [rsp+88h] [rbp-78h]
  int v56; // [rsp+8Ch] [rbp-74h]
  const struct _tlgWrapperByVal<4> *v57; // [rsp+90h] [rbp-70h]
  __int64 v58; // [rsp+98h] [rbp-68h]
  const unsigned __int16 *v59; // [rsp+A0h] [rbp-60h]
  int v60; // [rsp+A8h] [rbp-58h]
  int v61; // [rsp+ACh] [rbp-54h]
  const struct _tlgWrapperByVal<4> *v62; // [rsp+B0h] [rbp-50h]
  __int64 v63; // [rsp+B8h] [rbp-48h]
  _WORD *v64; // [rsp+C0h] [rbp-40h]
  int v65; // [rsp+C8h] [rbp-38h]
  int v66; // [rsp+CCh] [rbp-34h]
  const struct _tlgWrapperByVal<4> *v67; // [rsp+D0h] [rbp-30h]
  __int64 v68; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 *v69; // [rsp+E0h] [rbp-20h]
  int v70; // [rsp+E8h] [rbp-18h]
  int v71; // [rsp+ECh] [rbp-14h]
  const struct _tlgWrapperByVal<4> *v72; // [rsp+F0h] [rbp-10h]
  __int64 v73; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v74; // [rsp+100h] [rbp+0h]
  int v75; // [rsp+108h] [rbp+8h]
  int v76; // [rsp+10Ch] [rbp+Ch]
  _WORD *v77; // [rsp+110h] [rbp+10h]
  int v78; // [rsp+118h] [rbp+18h]
  int v79; // [rsp+11Ch] [rbp+1Ch]
  const struct _tlgWrapperByVal<4> *v80; // [rsp+120h] [rbp+20h]
  __int64 v81; // [rsp+128h] [rbp+28h]
  const unsigned __int16 *v82; // [rsp+130h] [rbp+30h]
  int v83; // [rsp+138h] [rbp+38h]
  int v84; // [rsp+13Ch] [rbp+3Ch]
  _WORD *v85; // [rsp+140h] [rbp+40h]
  int v86; // [rsp+148h] [rbp+48h]
  int v87; // [rsp+14Ch] [rbp+4Ch]

  v22 = -1;
  v23 = 2;
  v24 = *(_WORD **)a20;
  if ( *(_QWORD *)a20 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( v24[v25] != 0 );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &unk_140017EAC;
    v26 = 2;
  }
  v86 = v26;
  v85 = v24;
  v87 = 0;
  v27 = *a19;
  if ( *a19 != nullptr )
  {
    v28 = -1;
    do
      ++v28;
    while ( *((_BYTE *)v27 + v28) != 0 );
    v29 = v28 + 1;
  }
  else
  {
    v27 = &word_140017EA8;
    v29 = 1;
  }
  v83 = v29;
  v80 = a18;
  v82 = v27;
  v84 = 0;
  v81 = 4;
  v30 = *(_WORD **)a17;
  if ( *(_QWORD *)a17 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( v30[v31] != 0 );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &unk_140017EAC;
    v32 = 2;
  }
  v78 = v32;
  v77 = v30;
  v79 = 0;
  v33 = *a16;
  if ( *a16 != nullptr )
  {
    v34 = -1;
    do
      ++v34;
    while ( *((_BYTE *)v33 + v34) != 0 );
    v35 = v34 + 1;
  }
  else
  {
    v33 = &word_140017EA8;
    v35 = 1;
  }
  v75 = v35;
  v72 = a15;
  v74 = v33;
  v76 = 0;
  v73 = 4;
  v36 = *a14;
  if ( *a14 != nullptr )
  {
    v37 = -1;
    do
      ++v37;
    while ( *((_BYTE *)v36 + v37) != 0 );
    v38 = v37 + 1;
  }
  else
  {
    v36 = &word_140017EA8;
    v38 = 1;
  }
  v70 = v38;
  v67 = a13;
  v69 = v36;
  v71 = 0;
  v68 = 4;
  v39 = *(_WORD **)a12;
  if ( *(_QWORD *)a12 != 0 )
  {
    v40 = -1;
    do
      ++v40;
    while ( v39[v40] != 0 );
    v23 = 2 * v40 + 2;
  }
  else
  {
    v39 = &unk_140017EAC;
  }
  v62 = a11;
  v64 = v39;
  v65 = v23;
  v66 = 0;
  v41 = *a10;
  v63 = 4;
  if ( v41 != nullptr )
  {
    v42 = -1;
    do
      ++v42;
    while ( *((_BYTE *)v41 + v42) != 0 );
    v43 = v42 + 1;
  }
  else
  {
    v41 = &word_140017EA8;
    v43 = 1;
  }
  v60 = v43;
  v57 = a9;
  v59 = v41;
  v61 = 0;
  v58 = 4;
  v44 = *a8;
  if ( *a8 != nullptr )
  {
    do
      ++v22;
    while ( *((_BYTE *)v44 + v22) != 0 );
    v45 = v22 + 1;
  }
  else
  {
    v44 = &word_140017EA8;
    v45 = 1;
  }
  v52 = a7;
  v50 = a6;
  v48 = a5;
  v54 = v44;
  v55 = v45;
  v56 = 0;
  v53 = 4;
  v51 = 8;
  v49 = 8;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0, 0, 18, v47);
}


// ==================== 0x1400012c0: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const unsigned __int16 **a8,
        const struct _tlgWrapperByVal<4> *a9,
        const unsigned __int16 **a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const unsigned __int16 **a14,
        const struct _tlgWrapperByVal<4> *a15,
        const unsigned __int16 **a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const unsigned __int16 **a19,
        const struct _tlgWrapSz<unsigned short> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapperByVal<4> *a22,
        const unsigned __int16 **a23)
{
  __int64 v25; // rdx
  const unsigned __int16 *v26; // r8
  __int64 v27; // rax
  int v28; // eax
  int v29; // r9d
  _WORD *v30; // r8
  __int64 v31; // rax
  int v32; // eax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  _WORD *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  const unsigned __int16 *v39; // r8
  __int64 v40; // rax
  int v41; // eax
  const unsigned __int16 *v42; // r8
  __int64 v43; // rax
  int v44; // eax
  _WORD *v45; // r8
  __int64 v46; // rax
  const unsigned __int16 *v47; // r8
  __int64 v48; // rax
  int v49; // eax
  const unsigned __int16 *v50; // r8
  int v51; // edx
  _BYTE v53[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v54; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<8> *v56; // [rsp+60h] [rbp-A0h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  const struct _tlgWrapperByVal<4> *v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+78h] [rbp-88h]
  const unsigned __int16 *v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+88h] [rbp-78h]
  int v62; // [rsp+8Ch] [rbp-74h]
  const struct _tlgWrapperByVal<4> *v63; // [rsp+90h] [rbp-70h]
  __int64 v64; // [rsp+98h] [rbp-68h]
  const unsigned __int16 *v65; // [rsp+A0h] [rbp-60h]
  int v66; // [rsp+A8h] [rbp-58h]
  int v67; // [rsp+ACh] [rbp-54h]
  const struct _tlgWrapperByVal<4> *v68; // [rsp+B0h] [rbp-50h]
  __int64 v69; // [rsp+B8h] [rbp-48h]
  _WORD *v70; // [rsp+C0h] [rbp-40h]
  int v71; // [rsp+C8h] [rbp-38h]
  int v72; // [rsp+CCh] [rbp-34h]
  const struct _tlgWrapperByVal<4> *v73; // [rsp+D0h] [rbp-30h]
  __int64 v74; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 *v75; // [rsp+E0h] [rbp-20h]
  int v76; // [rsp+E8h] [rbp-18h]
  int v77; // [rsp+ECh] [rbp-14h]
  const struct _tlgWrapperByVal<4> *v78; // [rsp+F0h] [rbp-10h]
  __int64 v79; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  _WORD *v83; // [rsp+110h] [rbp+10h]
  int v84; // [rsp+118h] [rbp+18h]
  int v85; // [rsp+11Ch] [rbp+1Ch]
  const struct _tlgWrapperByVal<4> *v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+128h] [rbp+28h]
  const unsigned __int16 *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  _WORD *v91; // [rsp+140h] [rbp+40h]
  int v92; // [rsp+148h] [rbp+48h]
  int v93; // [rsp+14Ch] [rbp+4Ch]
  const struct _tlgWrapperByVal<4> *v94; // [rsp+150h] [rbp+50h]
  __int64 v95; // [rsp+158h] [rbp+58h]
  const struct _tlgWrapperByVal<4> *v96; // [rsp+160h] [rbp+60h]
  __int64 v97; // [rsp+168h] [rbp+68h]
  const unsigned __int16 *v98; // [rsp+170h] [rbp+70h]
  int v99; // [rsp+178h] [rbp+78h]
  int v100; // [rsp+17Ch] [rbp+7Ch]

  v25 = -1;
  v26 = *a23;
  if ( *a23 != nullptr )
  {
    v27 = -1;
    do
      ++v27;
    while ( *((_BYTE *)v26 + v27) != 0 );
    v28 = v27 + 1;
  }
  else
  {
    v26 = &word_140017EA8;
    v28 = 1;
  }
  v99 = v28;
  v29 = 2;
  v96 = a22;
  v94 = a21;
  v98 = v26;
  v100 = 0;
  v97 = 4;
  v30 = *(_WORD **)a20;
  v95 = 4;
  if ( v30 != nullptr )
  {
    v31 = -1;
    do
      ++v31;
    while ( v30[v31] != 0 );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &unk_140017EAC;
    v32 = 2;
  }
  v92 = v32;
  v91 = v30;
  v93 = 0;
  v33 = *a19;
  if ( *a19 != nullptr )
  {
    v34 = -1;
    do
      ++v34;
    while ( *((_BYTE *)v33 + v34) != 0 );
    v35 = v34 + 1;
  }
  else
  {
    v33 = &word_140017EA8;
    v35 = 1;
  }
  v89 = v35;
  v86 = a18;
  v88 = v33;
  v90 = 0;
  v87 = 4;
  v36 = *(_WORD **)a17;
  if ( *(_QWORD *)a17 != 0 )
  {
    v37 = -1;
    do
      ++v37;
    while ( v36[v37] != 0 );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v36 = &unk_140017EAC;
    v38 = 2;
  }
  v84 = v38;
  v83 = v36;
  v85 = 0;
  v39 = *a16;
  if ( *a16 != nullptr )
  {
    v40 = -1;
    do
      ++v40;
    while ( *((_BYTE *)v39 + v40) != 0 );
    v41 = v40 + 1;
  }
  else
  {
    v39 = &word_140017EA8;
    v41 = 1;
  }
  v81 = v41;
  v78 = a15;
  v80 = v39;
  v82 = 0;
  v79 = 4;
  v42 = *a14;
  if ( *a14 != nullptr )
  {
    v43 = -1;
    do
      ++v43;
    while ( *((_BYTE *)v42 + v43) != 0 );
    v44 = v43 + 1;
  }
  else
  {
    v42 = &word_140017EA8;
    v44 = 1;
  }
  v76 = v44;
  v73 = a13;
  v75 = v42;
  v77 = 0;
  v74 = 4;
  v45 = *(_WORD **)a12;
  if ( *(_QWORD *)a12 != 0 )
  {
    v46 = -1;
    do
      ++v46;
    while ( v45[v46] != 0 );
    v29 = 2 * v46 + 2;
  }
  else
  {
    v45 = &unk_140017EAC;
  }
  v68 = a11;
  v70 = v45;
  v71 = v29;
  v72 = 0;
  v47 = *a10;
  v69 = 4;
  if ( v47 != nullptr )
  {
    v48 = -1;
    do
      ++v48;
    while ( *((_BYTE *)v47 + v48) != 0 );
    v49 = v48 + 1;
  }
  else
  {
    v47 = &word_140017EA8;
    v49 = 1;
  }
  v66 = v49;
  v63 = a9;
  v65 = v47;
  v67 = 0;
  v64 = 4;
  v50 = *a8;
  if ( *a8 != nullptr )
  {
    do
      ++v25;
    while ( *((_BYTE *)v50 + v25) != 0 );
    v51 = v25 + 1;
  }
  else
  {
    v50 = &word_140017EA8;
    v51 = 1;
  }
  v58 = a7;
  v56 = a6;
  v54 = a5;
  v60 = v50;
  v61 = v51;
  v62 = 0;
  v59 = 4;
  v57 = 8;
  v55 = 8;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 21, v53);
}


// ==================== 0x1400015d4: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@U4@U4@U4@U?$_tlgWrapperByRef@$0BA@@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445666AEBU?$_tlgWrapperByRef@$0BA@@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const unsigned __int16 **a8,
        const struct _tlgWrapperByVal<4> *a9,
        const unsigned __int16 **a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const unsigned __int16 **a14,
        const struct _tlgWrapperByVal<4> *a15,
        const unsigned __int16 **a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const unsigned __int16 **a19,
        const struct _tlgWrapSz<unsigned short> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const struct _tlgWrapperByVal<4> *a22,
        const unsigned __int16 **a23,
        const struct _tlgWrapSz<unsigned short> *a24,
        const struct _tlgWrapSz<unsigned short> *a25,
        const struct _tlgWrapSz<unsigned short> *a26,
        const struct _tlgWrapperByRef<16> *a27)
{
  int v30; // r9d
  __int64 v31; // rcx
  _WORD *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  _WORD *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  _WORD *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const unsigned __int16 *v41; // r8
  __int64 v42; // rax
  int v43; // eax
  _WORD *v44; // r8
  __int64 v45; // rax
  int v46; // eax
  const unsigned __int16 *v47; // r8
  __int64 v48; // rax
  int v49; // eax
  _WORD *v50; // r8
  __int64 v51; // rax
  int v52; // eax
  const unsigned __int16 *v53; // r8
  __int64 v54; // rax
  int v55; // eax
  const unsigned __int16 *v56; // r8
  __int64 v57; // rax
  int v58; // eax
  _WORD *v59; // r8
  __int64 v60; // rax
  const unsigned __int16 *v61; // r8
  __int64 v62; // rax
  int v63; // eax
  const unsigned __int16 *v64; // r8
  int v65; // ecx
  _BYTE v67[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v68; // [rsp+50h] [rbp-B0h]
  __int64 v69; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<8> *v70; // [rsp+60h] [rbp-A0h]
  __int64 v71; // [rsp+68h] [rbp-98h]
  const struct _tlgWrapperByVal<4> *v72; // [rsp+70h] [rbp-90h]
  __int64 v73; // [rsp+78h] [rbp-88h]
  const unsigned __int16 *v74; // [rsp+80h] [rbp-80h]
  int v75; // [rsp+88h] [rbp-78h]
  int v76; // [rsp+8Ch] [rbp-74h]
  const struct _tlgWrapperByVal<4> *v77; // [rsp+90h] [rbp-70h]
  __int64 v78; // [rsp+98h] [rbp-68h]
  const unsigned __int16 *v79; // [rsp+A0h] [rbp-60h]
  int v80; // [rsp+A8h] [rbp-58h]
  int v81; // [rsp+ACh] [rbp-54h]
  const struct _tlgWrapperByVal<4> *v82; // [rsp+B0h] [rbp-50h]
  __int64 v83; // [rsp+B8h] [rbp-48h]
  _WORD *v84; // [rsp+C0h] [rbp-40h]
  int v85; // [rsp+C8h] [rbp-38h]
  int v86; // [rsp+CCh] [rbp-34h]
  const struct _tlgWrapperByVal<4> *v87; // [rsp+D0h] [rbp-30h]
  __int64 v88; // [rsp+D8h] [rbp-28h]
  const unsigned __int16 *v89; // [rsp+E0h] [rbp-20h]
  int v90; // [rsp+E8h] [rbp-18h]
  int v91; // [rsp+ECh] [rbp-14h]
  const struct _tlgWrapperByVal<4> *v92; // [rsp+F0h] [rbp-10h]
  __int64 v93; // [rsp+F8h] [rbp-8h]
  const unsigned __int16 *v94; // [rsp+100h] [rbp+0h]
  int v95; // [rsp+108h] [rbp+8h]
  int v96; // [rsp+10Ch] [rbp+Ch]
  _WORD *v97; // [rsp+110h] [rbp+10h]
  int v98; // [rsp+118h] [rbp+18h]
  int v99; // [rsp+11Ch] [rbp+1Ch]
  const struct _tlgWrapperByVal<4> *v100; // [rsp+120h] [rbp+20h]
  __int64 v101; // [rsp+128h] [rbp+28h]
  const unsigned __int16 *v102; // [rsp+130h] [rbp+30h]
  int v103; // [rsp+138h] [rbp+38h]
  int v104; // [rsp+13Ch] [rbp+3Ch]
  _WORD *v105; // [rsp+140h] [rbp+40h]
  int v106; // [rsp+148h] [rbp+48h]
  int v107; // [rsp+14Ch] [rbp+4Ch]
  const struct _tlgWrapperByVal<4> *v108; // [rsp+150h] [rbp+50h]
  __int64 v109; // [rsp+158h] [rbp+58h]
  const struct _tlgWrapperByVal<4> *v110; // [rsp+160h] [rbp+60h]
  __int64 v111; // [rsp+168h] [rbp+68h]
  const unsigned __int16 *v112; // [rsp+170h] [rbp+70h]
  int v113; // [rsp+178h] [rbp+78h]
  int v114; // [rsp+17Ch] [rbp+7Ch]
  _WORD *v115; // [rsp+180h] [rbp+80h]
  int v116; // [rsp+188h] [rbp+88h]
  int v117; // [rsp+18Ch] [rbp+8Ch]
  _WORD *v118; // [rsp+190h] [rbp+90h]
  int v119; // [rsp+198h] [rbp+98h]
  int v120; // [rsp+19Ch] [rbp+9Ch]
  _WORD *v121; // [rsp+1A0h] [rbp+A0h]
  int v122; // [rsp+1A8h] [rbp+A8h]
  int v123; // [rsp+1ACh] [rbp+ACh]
  __int64 v124; // [rsp+1B0h] [rbp+B0h]
  __int64 v125; // [rsp+1B8h] [rbp+B8h]

  v125 = 16;
  v124 = *(_QWORD *)a27;
  v30 = 2;
  v31 = -1;
  v32 = *(_WORD **)a26;
  if ( *(_QWORD *)a26 != 0 )
  {
    v33 = -1;
    do
      ++v33;
    while ( v32[v33] != 0 );
    v34 = 2 * v33 + 2;
  }
  else
  {
    v32 = &unk_140017EAC;
    v34 = 2;
  }
  v122 = v34;
  v121 = v32;
  v123 = 0;
  v35 = *(_WORD **)a25;
  if ( *(_QWORD *)a25 != 0 )
  {
    v36 = -1;
    do
      ++v36;
    while ( v35[v36] != 0 );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &unk_140017EAC;
    v37 = 2;
  }
  v119 = v37;
  v118 = v35;
  v120 = 0;
  v38 = *(_WORD **)a24;
  if ( *(_QWORD *)a24 != 0 )
  {
    v39 = -1;
    do
      ++v39;
    while ( v38[v39] != 0 );
    v40 = 2 * v39 + 2;
  }
  else
  {
    v38 = &unk_140017EAC;
    v40 = 2;
  }
  v116 = v40;
  v115 = v38;
  v117 = 0;
  v41 = *a23;
  if ( *a23 != nullptr )
  {
    v42 = -1;
    do
      ++v42;
    while ( *((_BYTE *)v41 + v42) != 0 );
    v43 = v42 + 1;
  }
  else
  {
    v41 = &word_140017EA8;
    v43 = 1;
  }
  v113 = v43;
  v110 = a22;
  v108 = a21;
  v112 = v41;
  v114 = 0;
  v111 = 4;
  v44 = *(_WORD **)a20;
  v109 = 4;
  if ( v44 != nullptr )
  {
    v45 = -1;
    do
      ++v45;
    while ( v44[v45] != 0 );
    v46 = 2 * v45 + 2;
  }
  else
  {
    v44 = &unk_140017EAC;
    v46 = 2;
  }
  v106 = v46;
  v105 = v44;
  v107 = 0;
  v47 = *a19;
  if ( *a19 != nullptr )
  {
    v48 = -1;
    do
      ++v48;
    while ( *((_BYTE *)v47 + v48) != 0 );
    v49 = v48 + 1;
  }
  else
  {
    v47 = &word_140017EA8;
    v49 = 1;
  }
  v103 = v49;
  v100 = a18;
  v102 = v47;
  v104 = 0;
  v101 = 4;
  v50 = *(_WORD **)a17;
  if ( *(_QWORD *)a17 != 0 )
  {
    v51 = -1;
    do
      ++v51;
    while ( v50[v51] != 0 );
    v52 = 2 * v51 + 2;
  }
  else
  {
    v50 = &unk_140017EAC;
    v52 = 2;
  }
  v98 = v52;
  v97 = v50;
  v99 = 0;
  v53 = *a16;
  if ( *a16 != nullptr )
  {
    v54 = -1;
    do
      ++v54;
    while ( *((_BYTE *)v53 + v54) != 0 );
    v55 = v54 + 1;
  }
  else
  {
    v53 = &word_140017EA8;
    v55 = 1;
  }
  v95 = v55;
  v92 = a15;
  v94 = v53;
  v96 = 0;
  v93 = 4;
  v56 = *a14;
  if ( *a14 != nullptr )
  {
    v57 = -1;
    do
      ++v57;
    while ( *((_BYTE *)v56 + v57) != 0 );
    v58 = v57 + 1;
  }
  else
  {
    v56 = &word_140017EA8;
    v58 = 1;
  }
  v90 = v58;
  v87 = a13;
  v89 = v56;
  v91 = 0;
  v88 = 4;
  v59 = *(_WORD **)a12;
  if ( *(_QWORD *)a12 != 0 )
  {
    v60 = -1;
    do
      ++v60;
    while ( v59[v60] != 0 );
    v30 = 2 * v60 + 2;
  }
  else
  {
    v59 = &unk_140017EAC;
  }
  v82 = a11;
  v84 = v59;
  v85 = v30;
  v86 = 0;
  v61 = *a10;
  v83 = 4;
  if ( v61 != nullptr )
  {
    v62 = -1;
    do
      ++v62;
    while ( *((_BYTE *)v61 + v62) != 0 );
    v63 = v62 + 1;
  }
  else
  {
    v61 = &word_140017EA8;
    v63 = 1;
  }
  v80 = v63;
  v77 = a9;
  v79 = v61;
  v81 = 0;
  v78 = 4;
  v64 = *a8;
  if ( *a8 != nullptr )
  {
    do
      ++v31;
    while ( *((_BYTE *)v64 + v31) != 0 );
    v65 = v31 + 1;
  }
  else
  {
    v64 = &word_140017EA8;
    v65 = 1;
  }
  v72 = a7;
  v70 = a6;
  v68 = a5;
  v74 = v64;
  v75 = v65;
  v76 = 0;
  v73 = 4;
  v71 = 8;
  v69 = 8;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 25, v67);
}


// ==================== 0x1400019c4: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const unsigned __int16 **a7,
        const struct _tlgWrapperByVal<4> *a8,
        const unsigned __int16 **a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const unsigned __int16 **a13,
        const struct _tlgWrapperByVal<4> *a14,
        const unsigned __int16 **a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const unsigned __int16 **a18,
        const struct _tlgWrapSz<unsigned short> *a19,
        const struct _tlgWrapperByVal<4> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const unsigned __int16 **a22)
{
  __int64 v24; // r8
  const unsigned __int16 *v25; // rdx
  __int64 v26; // rax
  int v27; // eax
  int v28; // r9d
  _WORD *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  _WORD *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  const unsigned __int16 *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const unsigned __int16 *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  _WORD *v44; // rdx
  __int64 v45; // rax
  const unsigned __int16 *v46; // rdx
  __int64 v47; // rax
  int v48; // eax
  const unsigned __int16 *v49; // rdx
  int v50; // r8d
  _BYTE v52[32]; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v53; // [rsp+50h] [rbp-B0h]
  __int64 v54; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<4> *v55; // [rsp+60h] [rbp-A0h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v57; // [rsp+70h] [rbp-90h]
  int v58; // [rsp+78h] [rbp-88h]
  int v59; // [rsp+7Ch] [rbp-84h]
  const struct _tlgWrapperByVal<4> *v60; // [rsp+80h] [rbp-80h]
  __int64 v61; // [rsp+88h] [rbp-78h]
  const unsigned __int16 *v62; // [rsp+90h] [rbp-70h]
  int v63; // [rsp+98h] [rbp-68h]
  int v64; // [rsp+9Ch] [rbp-64h]
  const struct _tlgWrapperByVal<4> *v65; // [rsp+A0h] [rbp-60h]
  __int64 v66; // [rsp+A8h] [rbp-58h]
  _WORD *v67; // [rsp+B0h] [rbp-50h]
  int v68; // [rsp+B8h] [rbp-48h]
  int v69; // [rsp+BCh] [rbp-44h]
  const struct _tlgWrapperByVal<4> *v70; // [rsp+C0h] [rbp-40h]
  __int64 v71; // [rsp+C8h] [rbp-38h]
  const unsigned __int16 *v72; // [rsp+D0h] [rbp-30h]
  int v73; // [rsp+D8h] [rbp-28h]
  int v74; // [rsp+DCh] [rbp-24h]
  const struct _tlgWrapperByVal<4> *v75; // [rsp+E0h] [rbp-20h]
  __int64 v76; // [rsp+E8h] [rbp-18h]
  const unsigned __int16 *v77; // [rsp+F0h] [rbp-10h]
  int v78; // [rsp+F8h] [rbp-8h]
  int v79; // [rsp+FCh] [rbp-4h]
  _WORD *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  const struct _tlgWrapperByVal<4> *v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v85; // [rsp+120h] [rbp+20h]
  int v86; // [rsp+128h] [rbp+28h]
  int v87; // [rsp+12Ch] [rbp+2Ch]
  _WORD *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  const struct _tlgWrapperByVal<4> *v91; // [rsp+140h] [rbp+40h]
  __int64 v92; // [rsp+148h] [rbp+48h]
  const struct _tlgWrapperByVal<4> *v93; // [rsp+150h] [rbp+50h]
  __int64 v94; // [rsp+158h] [rbp+58h]
  const unsigned __int16 *v95; // [rsp+160h] [rbp+60h]
  int v96; // [rsp+168h] [rbp+68h]
  int v97; // [rsp+16Ch] [rbp+6Ch]

  v24 = -1;
  v25 = *a22;
  if ( *a22 != nullptr )
  {
    v26 = -1;
    do
      ++v26;
    while ( *((_BYTE *)v25 + v26) != 0 );
    v27 = v26 + 1;
  }
  else
  {
    v25 = &word_140017EA8;
    v27 = 1;
  }
  v96 = v27;
  v28 = 2;
  v93 = a21;
  v91 = a20;
  v95 = v25;
  v97 = 0;
  v94 = 4;
  v29 = *(_WORD **)a19;
  v92 = 4;
  if ( v29 != nullptr )
  {
    v30 = -1;
    do
      ++v30;
    while ( v29[v30] != 0 );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &unk_140017EAC;
    v31 = 2;
  }
  v89 = v31;
  v88 = v29;
  v90 = 0;
  v32 = *a18;
  if ( *a18 != nullptr )
  {
    v33 = -1;
    do
      ++v33;
    while ( *((_BYTE *)v32 + v33) != 0 );
    v34 = v33 + 1;
  }
  else
  {
    v32 = &word_140017EA8;
    v34 = 1;
  }
  v86 = v34;
  v83 = a17;
  v85 = v32;
  v87 = 0;
  v84 = 4;
  v35 = *(_WORD **)a16;
  if ( *(_QWORD *)a16 != 0 )
  {
    v36 = -1;
    do
      ++v36;
    while ( v35[v36] != 0 );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &unk_140017EAC;
    v37 = 2;
  }
  v81 = v37;
  v80 = v35;
  v82 = 0;
  v38 = *a15;
  if ( *a15 != nullptr )
  {
    v39 = -1;
    do
      ++v39;
    while ( *((_BYTE *)v38 + v39) != 0 );
    v40 = v39 + 1;
  }
  else
  {
    v38 = &word_140017EA8;
    v40 = 1;
  }
  v78 = v40;
  v75 = a14;
  v77 = v38;
  v79 = 0;
  v76 = 4;
  v41 = *a13;
  if ( *a13 != nullptr )
  {
    v42 = -1;
    do
      ++v42;
    while ( *((_BYTE *)v41 + v42) != 0 );
    v43 = v42 + 1;
  }
  else
  {
    v41 = &word_140017EA8;
    v43 = 1;
  }
  v73 = v43;
  v70 = a12;
  v72 = v41;
  v74 = 0;
  v71 = 4;
  v44 = *(_WORD **)a11;
  if ( *(_QWORD *)a11 != 0 )
  {
    v45 = -1;
    do
      ++v45;
    while ( v44[v45] != 0 );
    v28 = 2 * v45 + 2;
  }
  else
  {
    v44 = &unk_140017EAC;
  }
  v65 = a10;
  v67 = v44;
  v68 = v28;
  v69 = 0;
  v46 = *a9;
  v66 = 4;
  if ( v46 != nullptr )
  {
    v47 = -1;
    do
      ++v47;
    while ( *((_BYTE *)v46 + v47) != 0 );
    v48 = v47 + 1;
  }
  else
  {
    v46 = &word_140017EA8;
    v48 = 1;
  }
  v63 = v48;
  v60 = a8;
  v62 = v46;
  v64 = 0;
  v61 = 4;
  v49 = *a7;
  if ( *a7 != nullptr )
  {
    do
      ++v24;
    while ( *((_BYTE *)v49 + v24) != 0 );
    v50 = v24 + 1;
  }
  else
  {
    v49 = &word_140017EA8;
    v50 = 1;
  }
  v55 = a6;
  v53 = a5;
  v57 = v49;
  v58 = v50;
  v59 = 0;
  v56 = 4;
  v54 = 8;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0, 20, v52);
}


// ==================== 0x140001de0: Hvsi::`dynamic initializer for 'g_browserApplicationFlag'' ====================
int Hvsi::`dynamic initializer for 'g_browserApplicationFlag''()
{
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DC98,
    L"\\b",
    2u);
  return atexit((void (__cdecl *)())Hvsi::`dynamic atexit destructor for 'g_browserApplicationFlag'');
}


// ==================== 0x140001e20: Hvsi::`dynamic initializer for 'g_documentApplicationFlag'' ====================
int Hvsi::`dynamic initializer for 'g_documentApplicationFlag''()
{
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DD18,
    L"\\w",
    2u);
  return atexit((void (__cdecl *)())Hvsi::`dynamic atexit destructor for 'g_documentApplicationFlag'');
}


// ==================== 0x140001e60: Hvsi::`dynamic initializer for 'g_editVerb'' ====================
int Hvsi::`dynamic initializer for 'g_editVerb''()
{
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCF8,
    L"edit",
    4u);
  return atexit((void (__cdecl *)())Hvsi::`dynamic atexit destructor for 'g_editVerb'');
}


// ==================== 0x140002080: Hvsi::`dynamic initializer for 'g_openVerb'' ====================
int Hvsi::`dynamic initializer for 'g_openVerb''()
{
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCD8,
    L"open",
    4u);
  return atexit((void (__cdecl *)())Hvsi::`dynamic atexit destructor for 'g_openVerb'');
}


// ==================== 0x1400020c0: Hvsi::`dynamic initializer for 'g_presentationApplicationFlag'' ====================
int Hvsi::`dynamic initializer for 'g_presentationApplicationFlag''()
{
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DD38,
    L"\\p",
    2u);
  return atexit((void (__cdecl *)())Hvsi::`dynamic atexit destructor for 'g_presentationApplicationFlag'');
}


// ==================== 0x140002120: Hvsi::`dynamic initializer for 'g_spreadSheetApplicationFlag'' ====================
int Hvsi::`dynamic initializer for 'g_spreadSheetApplicationFlag''()
{
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCB8,
    L"\\x",
    2u);
  return atexit((void (__cdecl *)())Hvsi::`dynamic atexit destructor for 'g_spreadSheetApplicationFlag'');
}


// ==================== 0x140002180: initialize_legacy_wide_specifiers ====================
__int64 initialize_legacy_wide_specifiers()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 4u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 2u;
  return 0;
}


// ==================== 0x1400021a4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400021b4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1400021d0: initialize_msvcrt_compatibility ====================
__int64 initialize_msvcrt_compatibility()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *v1; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x18u;
  v1 = _local_stdio_scanf_options();
  *v1 |= 4u;
  return 0;
}


// ==================== 0x140002200: pre_c_initialization ====================
__int64 pre_c_initialization()
{
  unsigned int startup_file_mode; // eax
  int v1; // ebx
  _crt_argv_mode startup_argv_mode; // eax
  int v3; // eax
  __int64 result; // rax

  set_app_type(_crt_console_app);
  startup_file_mode = get_startup_file_mode();
  o__set_fmode_0(startup_file_mode);
  v1 = _scrt_initialize_winrt();
  *_p__commode() = v1;
  if ( (unsigned __int8)_scrt_initialize_onexit_tables(1) != 0 )
  {
    RTC_Initialize();
    atexit(RTC_Terminate);
    startup_argv_mode = get_startup_argv_mode();
    if ( (unsigned int)o__configure_wide_argv_0((unsigned int)startup_argv_mode) == 0 )
    {
      __scrt_initialize_type_info();
      v3 = _scrt_initialize_winrt();
      configthreadlocale(v3);
      if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize() != 0 )
        o__initialize_wide_environment_0();
      _scrt_initialize_winrt();
      result = _scrt_initialize_mta();
      if ( (_DWORD)result == 0 )
        return result;
    }
  }
  _scrt_fastfail(7);
  JUMPOUT(0x1400022A0LL);
}


// ==================== 0x1400022b0: post_pgo_initialization ====================
__int64 post_pgo_initialization()
{
  _scrt_initialize_default_local_stdio_options();
  return 0;
}


// ==================== 0x1400022d0: pre_cpp_initialization ====================
int pre_cpp_initialization()
{
  int v0; // eax

  _scrt_set_unhandled_exception_filter();
  v0 = _scrt_initialize_winrt();
  return o__set_new_mode_0(v0);
}


// ==================== 0x1400022f0: __scrt_common_main_seh ====================
__int64 __fastcall _scrt_common_main_seh()
{
  unsigned int v0; // ebx
  __int64 v1; // rcx
  char v2; // si
  __int64 v3; // rcx
  __int64 v5; // rcx
  _QWORD *dyn_tls_init_callback; // rax
  __int64 v7; // rcx
  void (__fastcall **v8)(_QWORD, __int64); // rbx
  _tls_callback_type *dyn_tls_dtor_callback; // rax
  _tls_callback_type *v10; // rbx
  wchar_t **initial_wide_environment; // rdi
  wchar_t **v12; // rbx
  int *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rcx

  if ( (unsigned __int8)_scrt_initialize_crt(1) == 0 )
  {
    _scrt_fastfail(7);
    goto LABEL_19;
  }
  v2 = 0;
  LOBYTE(v0) = _scrt_acquire_startup_lock(v1);
  v3 = (unsigned int)_scrt_current_native_startup_state;
  if ( _scrt_current_native_startup_state == 1 )
  {
LABEL_19:
    _scrt_fastfail(7);
    goto LABEL_20;
  }
  if ( _scrt_current_native_startup_state != 0 )
  {
    v2 = 1;
  }
  else
  {
    _scrt_current_native_startup_state = 1;
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) != 0 )
      return 255;
    initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
    _scrt_current_native_startup_state = 2;
  }
  LOBYTE(v3) = v0;
  _scrt_release_startup_lock(v3);
  dyn_tls_init_callback = (_QWORD *)_scrt_get_dyn_tls_init_callback(v5);
  v8 = (void (__fastcall **)(_QWORD, __int64))dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != 0 && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
    (*v8)(0, 2);
  dyn_tls_dtor_callback = (_tls_callback_type *)_scrt_get_dyn_tls_dtor_callback(v7);
  v10 = dyn_tls_dtor_callback;
  if ( *dyn_tls_dtor_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_dtor_callback) != 0 )
  {
    register_thread_local_exe_atexit_callback_0(*v10);
  }
  initial_wide_environment = get_initial_wide_environment();
  v12 = *_p___wargv();
  v13 = _p___argc();
  v0 = wmain((unsigned int)*v13, v12, initial_wide_environment);
  if ( (unsigned __int8)_scrt_is_managed_app(v14) == 0 )
LABEL_20:
    o_exit_0(v0);
  if ( v2 == 0 )
    o__cexit_0(v15);
  LOBYTE(v15) = 1;
  _scrt_uninitialize_crt(v15, 0);
  return v0;
}


// ==================== 0x140002480: wmainCRTStartup ====================
__int64 wmainCRTStartup()
{
  _security_init_cookie();
  return _scrt_common_main_seh();
}


// ==================== 0x1400024d4: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result != nullptr )
      break;
    if ( (unsigned int)o__callnewh_0(i) == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}


// ==================== 0x140002518: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 v5; // rbx
  char *i; // rdi
  __int64 v8; // rax

  v5 = a3;
  for ( i = &a1[a3 * a2]; ; a4(i) )
  {
    v8 = v5--;
    if ( v8 == 0 )
      break;
    i -= a2;
  }
}


// ==================== 0x140002588: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x1400025f0: __scrt_acquire_startup_lock ====================
char _scrt_acquire_startup_lock()
{
  PVOID StackBase; // rcx
  signed __int64 v1; // rax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    StackBase = NtCurrentTeb()->NtTib.StackBase;
    while ( 1 )
    {
      v1 = _InterlockedCompareExchange64(&_scrt_native_startup_lock, (signed __int64)StackBase, 0);
      if ( v1 == 0 )
        break;
      if ( StackBase == (PVOID)v1 )
        return 1;
    }
  }
  return 0;
}


// ==================== 0x140002630: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  if ( a1 == 0 )
    byte_14001D4B1 = 1;
  _isa_available_init();
  if ( (unsigned __int8)((__int64 (*)(void))_scrt_stub_for_acrt_uninitialize)() == 0 )
    return 0;
  if ( (unsigned __int8)((__int64 (*)(void))_scrt_stub_for_acrt_uninitialize)() == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(0);
    return 0;
  }
  return 1;
}


// ==================== 0x140002670: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( byte_14001D4B0 == 0 )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1400026FALL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&Table._first = _xmm_ffffffffffffffffffffffffffffffff;
      Table._end = (_PVFV *)-1LL;
      *(__int128 *)&stru_14001D498._first = _xmm_ffffffffffffffffffffffffffffffff;
      stru_14001D498._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&Table) != 0 || initialize_onexit_table(&stru_14001D498) != 0 )
    {
      return 0;
    }
    byte_14001D4B0 = 1;
  }
  return 1;
}


// ==================== 0x140002704: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( MEMORY[0x140000000] != 23117 )
    return false;
  v2 = (_DWORD *)(0x140000000LL + MEMORY[0x14000003C]);
  if ( *v2 != 17744 || *(_WORD *)(0x140000018LL + MEMORY[0x14000003C]) != 523 )
    return false;
  v3 = a1 - 0x140000000LL;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)(0x140000014LL + MEMORY[0x14000003C]) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)(0x140000006LL + MEMORY[0x14000003C])];
  while ( v4 != v5 )
  {
    v6 = (unsigned int)v4[3];
    if ( v3 >= v6 && v3 < (unsigned int)(v6 + v4[2]) )
      return v4 != nullptr && v4[9] >= 0;
    v4 += 10;
  }
  v4 = nullptr;
  return v4 != nullptr && v4[9] >= 0;
}


// ==================== 0x1400027a4: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x1400027d0: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( byte_14001D4B1 == 0 || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize(v3);
  }
  return 1;
}


// ==================== 0x140002800: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( Table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&Table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}


// ==================== 0x140002840: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x140002860: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x140002954: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x140002960: __scrt_initialize_winrt ====================
__int64 _scrt_initialize_winrt()
{
  return 0;
}


// ==================== 0x14000296c: _get_startup_file_mode ====================
__int64 get_startup_file_mode()
{
  return 0x4000;
}


// ==================== 0x140002978: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x14000298c: __scrt_stub_for_acrt_uninitialize ====================
char _scrt_stub_for_acrt_uninitialize()
{
  return 1;
}


// ==================== 0x1400029ac: __scrt_initialize_default_local_stdio_options ====================
unsigned __int64 *_scrt_initialize_default_local_stdio_options()
{
  unsigned __int64 *v0; // rax
  unsigned __int64 *result; // rax

  v0 = _local_stdio_printf_options();
  *v0 |= 0x24u;
  result = _local_stdio_scanf_options();
  *result |= 2u;
  return result;
}


// ==================== 0x1400029d0: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x1400029e0: __scrt_get_dyn_tls_dtor_callback ====================
void *_scrt_get_dyn_tls_dtor_callback()
{
  return &_dyn_tls_dtor_callback;
}


// ==================== 0x1400029f0: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x140002a00: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  ULONG64 Rip; // rbx
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD64 v7; // [rsp+60h] [rbp-A0h]
  struct _CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
  DWORD64 retaddr; // [rsp+5C8h] [rbp+4C8h]
  __int64 v10; // [rsp+5D0h] [rbp+4D0h] BYREF
  unsigned __int64 ImageBase; // [rsp+5D8h] [rbp+4D8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+5E0h] [rbp+4E0h] BYREF
  PVOID HandlerData; // [rsp+5E8h] [rbp+4E8h] BYREF

  if ( IsProcessorFeaturePresent(0x17u) )
    __fastfail(a1);
  _crt_debugger_hook();
  memset_0(&ContextRecord, 0, sizeof(ContextRecord));
  RtlCaptureContext(&ContextRecord);
  Rip = ContextRecord.Rip;
  ImageBase = 0;
  v3 = RtlLookupFunctionEntry(ContextRecord.Rip, &ImageBase, nullptr);
  if ( v3 != nullptr )
  {
    EstablisherFrame = 0;
    HandlerData = nullptr;
    RtlVirtualUnwind(0, ImageBase, Rip, v3, &ContextRecord, &HandlerData, &EstablisherFrame, nullptr);
  }
  ContextRecord.Rip = retaddr;
  ContextRecord.Rsp = (DWORD64)&v10;
  memset_0(v6, 0, 0x98u);
  v7 = retaddr;
  v6[0] = 1073741845;
  v6[1] = 1;
  v4 = IsDebuggerPresent();
  ExceptionInfo.ExceptionRecord = (PEXCEPTION_RECORD)v6;
  ExceptionInfo.ContextRecord = &ContextRecord;
  SetUnhandledExceptionFilter(nullptr);
  if ( UnhandledExceptionFilter(&ExceptionInfo) == 0 && !v4 )
    _crt_debugger_hook();
}


// ==================== 0x140002b68: __scrt_initialize_mta ====================
// attributes: thunk
__int64 _scrt_initialize_mta(void)
{
  return _scrt_initialize_winrt();
}


// ==================== 0x140002b74: __scrt_is_managed_app ====================
bool _scrt_is_managed_app()
{
  HMODULE ModuleHandleW; // rax
  char *v1; // rcx

  ModuleHandleW = GetModuleHandleW(nullptr);
  return ModuleHandleW != nullptr
      && *(_WORD *)ModuleHandleW == 23117
      && *(_DWORD *)(v1 = (char *)ModuleHandleW + *((int *)ModuleHandleW + 15)) == 17744
      && *((_WORD *)v1 + 12) == 523
      && *((_DWORD *)v1 + 33) > 0xEu
      && *((_DWORD *)v1 + 62) != 0;
}


// ==================== 0x140002bcc: __scrt_set_unhandled_exception_filter ====================
LPTOP_LEVEL_EXCEPTION_FILTER _scrt_set_unhandled_exception_filter()
{
  return SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)_scrt_unhandled_exception_filter);
}


// ==================== 0x140002be0: __scrt_unhandled_exception_filter ====================
__int64 __fastcall _scrt_unhandled_exception_filter(_QWORD *a1)
{
  _DWORD *v1; // rbx
  int v3; // edx
  __int64 v5; // rbx

  v1 = (_DWORD *)*a1;
  if ( *(_DWORD *)*a1 == -529697949 && v1[6] == 4 )
  {
    v3 = v1[8];
    if ( (unsigned int)(v3 - 429065504) <= 2 || v3 == 26820608 )
    {
      *(_QWORD *)_current_exception_0() = v1;
      v5 = a1[1];
      *(_QWORD *)_current_exception_context_0() = v5;
      o_terminate_0();
      JUMPOUT(0x140002C3ALL);
    }
  }
  return 0;
}


// ==================== 0x140002cd8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x140002df8: capture_previous_context ====================
struct _IMAGE_RUNTIME_FUNCTION_ENTRY *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rsi
  int i; // edi
  struct _IMAGE_RUNTIME_FUNCTION_ENTRY *result; // rax
  unsigned __int64 ImageBase; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 EstablisherFrame; // [rsp+68h] [rbp+10h] BYREF
  PVOID HandlerData; // [rsp+70h] [rbp+18h] BYREF

  EstablisherFrame = 0;
  ImageBase = 0;
  HandlerData = nullptr;
  RtlCaptureContext(ContextRecord);
  Rip = ContextRecord->Rip;
  for ( i = 0; i < 2; ++i )
  {
    result = RtlLookupFunctionEntry(Rip, &ImageBase, nullptr);
    if ( result == nullptr )
      break;
    result = (struct _IMAGE_RUNTIME_FUNCTION_ENTRY *)RtlVirtualUnwind(
                                                       0,
                                                       ImageBase,
                                                       Rip,
                                                       result,
                                                       ContextRecord,
                                                       &HandlerData,
                                                       &EstablisherFrame,
                                                       nullptr);
  }
  return result;
}


// ==================== 0x140002ea8: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x140002ed0: __isa_available_init ====================
int __cdecl _isa_available_init()
{
  int v5; // r11d
  int v6; // r9d
  int v7; // esi
  int v9; // r10d
  int v14; // edi
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  int v18; // r8d
  int v23; // eax
  char v25; // [rsp+20h] [rbp+8h]

  _RAX = 0;
  __asm { cpuid }
  v5 = 0;
  v6 = _RBX;
  v7 = _RAX;
  _RAX = 1;
  v9 = _RCX ^ 0x6C65746E | _RDX ^ 0x49656E69;
  __asm { cpuid }
  v14 = _RCX;
  if ( (v6 ^ 0x756E6547 | v9) == 0
    && ((_memset_nt_threshold = -1, v15 = _RAX & 0xFFF3FF0, _memset_fast_string_threshold = 0x8000, v15 == 67264)
     || v15 == 132704
     || v15 == 132720
     || (unsigned int)(v16 = v15 - 198224) <= 0x20 && (v17 = 0x100010001LL, _bittest64(&v17, (unsigned __int8)v16))) )
  {
    v18 = _favor | 1;
    _favor |= 1u;
  }
  else
  {
    v18 = _favor;
  }
  _RAX = 7;
  if ( v7 >= 7 )
  {
    __asm { cpuid }
    v5 = _RBX;
    if ( (_RBX & 0x200) != 0 )
      _favor = v18 | 2;
  }
  _isa_available = 1;
  _isa_enabled = 2;
  if ( (v14 & 0x100000) != 0 )
  {
    _isa_available = 2;
    _isa_enabled = 6;
    if ( (v14 & 0x8000000) != 0 && (v14 & 0x10000000) != 0 )
    {
      __asm { xgetbv }
      v25 = _RAX;
      if ( (_RAX & 6) == 6 )
      {
        v23 = _isa_enabled | 8;
        _isa_available = 3;
        _isa_enabled |= 8u;
        if ( (v5 & 0x20) != 0 )
        {
          _isa_available = 5;
          _isa_enabled = v23 | 0x20;
          if ( (v5 & 0xD0030000) == 0xD0030000 && (v25 & 0xE0) == 0xE0 )
          {
            _isa_enabled |= 0x40u;
            _isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}


// ==================== 0x140003084: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x140003098: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x1400030a6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1400030b2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1400030be: _c_exit_0 ====================
// attributes: thunk
void __cdecl c_exit_0()
{
  _c_exit();
}


// ==================== 0x1400030ca: _register_thread_local_exe_atexit_callback_0 ====================
// attributes: thunk
void __cdecl register_thread_local_exe_atexit_callback_0(_tls_callback_type Callback)
{
  _register_thread_local_exe_atexit_callback(Callback);
}


// ==================== 0x1400030d6: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x1400030e2: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x1400030ee: __p___argc ====================
// attributes: thunk
int *__cdecl _p___argc()
{
  return __p___argc();
}


// ==================== 0x1400030fa: __p___wargv ====================
// attributes: thunk
wchar_t ***__cdecl _p___wargv()
{
  return _o___p___wargv();
}


// ==================== 0x140003106: __p__commode ====================
// attributes: thunk
int *__cdecl _p__commode()
{
  return __p__commode();
}


// ==================== 0x140003112: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x14000311e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x14000312a: _o___stdio_common_vswprintf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vswprintf_0(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswprintf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x140003136: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x140003142: _o__cexit_0 ====================
// attributes: thunk
__int64 __fastcall o__cexit_0(__int64 a1)
{
  return _o__cexit(a1);
}


// ==================== 0x14000314e: _configthreadlocale ====================
// attributes: thunk
int __cdecl configthreadlocale(int Flag)
{
  return _o__configthreadlocale(Flag);
}


// ==================== 0x14000315a: _o__configure_wide_argv_0 ====================
// attributes: thunk
__int64 __fastcall o__configure_wide_argv_0(__int64 a1)
{
  return _o__configure_wide_argv(a1);
}


// ==================== 0x140003166: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x140003172: _o__exit_0 ====================
// attributes: thunk
__int64 __fastcall o__exit_0(__int64 a1)
{
  return _o__exit(a1);
}


// ==================== 0x14000317e: _get_initial_wide_environment ====================
// attributes: thunk
wchar_t **__cdecl get_initial_wide_environment()
{
  return _o__get_initial_wide_environment();
}


// ==================== 0x14000318a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x140003196: _o__initialize_wide_environment_0 ====================
// attributes: thunk
int __cdecl o__initialize_wide_environment_0()
{
  return _initialize_wide_environment();
}


// ==================== 0x1400031a2: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1400031b0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1400031bc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1400031c8: _seh_filter_exe ====================
// attributes: thunk
int __cdecl seh_filter_exe(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _o__seh_filter_exe(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1400031d4: _set_app_type ====================
// attributes: thunk
void __cdecl set_app_type(_crt_app_type Type)
{
  _o__set_app_type(Type);
}


// ==================== 0x1400031e0: _o__set_fmode_0 ====================
// attributes: thunk
__int64 __fastcall o__set_fmode_0(__int64 a1)
{
  return _o__set_fmode(a1);
}


// ==================== 0x1400031ec: _o__set_new_mode_0 ====================
// attributes: thunk
int __cdecl o__set_new_mode_0(int NewMode)
{
  return _set_new_mode(NewMode);
}


// ==================== 0x1400031f8: _o_exit_0 ====================
// attributes: thunk
void __cdecl __noreturn o_exit_0(int Code)
{
  exit(Code);
}


// ==================== 0x140003204: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x140003210: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x14000321c: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0(void)
{
  return _o_terminate();
}


// ==================== 0x140003234: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0(void)
{
  return __current_exception();
}


// ==================== 0x140003240: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0(void)
{
  return __current_exception_context();
}


// ==================== 0x140003258: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x140003264: _vsnwprintf ====================
int __cdecl vsnwprintf(wchar_t *Buffer, size_t BufferCount, const wchar_t *Format, va_list Args)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = o___stdio_common_vswprintf_0(*v8 | 1, Buffer, BufferCount, Format, nullptr, Args);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x1400032d0: ?_Decref@facet@locale@std@@UEAAPEAV_Facet_base@3@XZ_0 ====================
// attributes: thunk
struct std::_Facet_base *__fastcall std::locale::facet::_Decref(std::locale::facet *this)
{
  return __imp_?_Decref@facet@locale@std@@UEAAPEAV_Facet_base@3@XZ(this);
}


// ==================== 0x1400032e0: ?_Incref@facet@locale@std@@UEAAXXZ_0 ====================
// attributes: thunk
void __fastcall std::locale::facet::_Incref(std::locale::facet *this)
{
  __imp_?_Incref@facet@locale@std@@UEAAXXZ(this);
}


// ==================== 0x1400032f0: __scrt_initialize_thread_safe_statics ====================
__int64 _scrt_initialize_thread_safe_statics()
{
  HMODULE ModuleHandleW; // rbx
  FARPROC ProcAddress; // rdi
  FARPROC v2; // rax

  InitializeCriticalSectionAndSpinCount(&stru_14001DA68, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( ModuleHandleW == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( ModuleHandleW == nullptr )
      goto LABEL_9;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "SleepConditionVariableCS");
  v2 = GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  if ( ProcAddress != nullptr && v2 != nullptr )
  {
    qword_14001DA90 = (__int64)ProcAddress;
    qword_14001DA98 = (__int64)v2;
    goto LABEL_7;
  }
  hHandle = CreateEventW(nullptr, true, false, nullptr);
  if ( hHandle == nullptr )
  {
LABEL_9:
    _scrt_fastfail(7u);
    JUMPOUT(0x1400033BFLL);
  }
LABEL_7:
  if ( _scrt_initialize_onexit_tables(0) == 0 )
    goto LABEL_9;
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0;
}


// ==================== 0x1400033d0: __scrt_uninitialize_thread_safe_statics ====================
void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&stru_14001DA68);
  if ( hHandle != nullptr )
    CloseHandle(hHandle);
}


// ==================== 0x140003400: _Init_thread_abort ====================
__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_14001DA68);
  *a1 = 0;
  LeaveCriticalSection(&stru_14001DA68);
  return Init_thread_notify();
}


// ==================== 0x140003438: _Init_thread_footer ====================
__int64 __fastcall Init_thread_footer(_DWORD *a1)
{
  __int64 v2; // rdx

  EnterCriticalSection(&stru_14001DA68);
  v2 = (unsigned int)tls_index;
  *a1 = ++Init_global_epoch;
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v2) + 4LL) = Init_global_epoch;
  LeaveCriticalSection(&stru_14001DA68);
  return Init_thread_notify();
}


// ==================== 0x1400034a0: _Init_thread_header ====================
void __fastcall Init_thread_header(_DWORD *a1)
{
  EnterCriticalSection(&stru_14001DA68);
  while ( 1 )
  {
    if ( *a1 == 0 )
    {
      *a1 = -1;
      goto LABEL_7;
    }
    if ( *a1 != -1 )
      break;
    Init_thread_wait_v2();
  }
  *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) = Init_global_epoch;
LABEL_7:
  LeaveCriticalSection(&stru_14001DA68);
}


// ==================== 0x140003508: _Init_thread_notify ====================
int Init_thread_notify()
{
  if ( qword_14001DA98 != nullptr )
    return qword_14001DA98(&unk_14001DA58);
  SetEvent(hHandle);
  return ResetEvent(hHandle);
}


// ==================== 0x140003550: _Init_thread_wait_v2 ====================
void Init_thread_wait_v2()
{
  if ( qword_14001DA90 != nullptr )
  {
    qword_14001DA90(&unk_14001DA58, &stru_14001DA68, 0xFFFFFFFFLL);
  }
  else
  {
    LeaveCriticalSection(&stru_14001DA68);
    WaitForSingleObjectEx(hHandle, 0x64u, false);
    EnterCriticalSection(&stru_14001DA68);
  }
}


// ==================== 0x1400035c0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1400035f0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x140003620: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rsi

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 40);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 5);
    if ( *((_QWORD *)Context + 30) - *((_QWORD *)Context + 29) >= 0xCu )
    {
      wil_details_WriteSRUMWnfUsageBuffer((struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *)(Context + 232));
      *((_QWORD *)Context + 30) = *((_QWORD *)Context + 29);
    }
    Context[64] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}


// ==================== 0x1400036a0: ?<lambda_invoker_cdecl>@<lambda_d1ddd1cedb208bdf517fb73ae7612e34>@@CA@XZ ====================
void __fastcall <lambda_d1ddd1cedb208bdf517fb73ae7612e34>::<lambda_invoker_cdecl>()
{
  BOOL v0; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v1; // [rsp+38h] [rbp+10h] BYREF

  v1 = nullptr;
  v0 = false;
  if ( InitOnceBeginInitialize(&`HvsiProxyAppTelemetry::Instance'::`2'::wrapper, 1u, &v0, &v1) && !v0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v1 + 24LL))(v1, 0);
}


// ==================== 0x140003700: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall <lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        char *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rdi

  if ( *Context != 0 )
  {
    v4 = (RTL_SRWLOCK *)(Context + 32);
    AcquireSRWLockExclusive((PSRWLOCK)Context + 4);
    Context[65] = 0;
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
      && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)Context) )
    {
      wil::details_abi::SubscriptionList::OnSignaled(
        (LPCRITICAL_SECTION)(*((_QWORD *)Context + 3) + 200LL),
        *((PSRWLOCK *)Context + 3));
      wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)Context + 3));
    }
  }
}


// ==================== 0x140003794: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// attributes: thunk
void __fastcall wil::details::ReportFailure_Base<1,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x1400037a0: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7)
{
  const unsigned __int16 *v7; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v8; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, nullptr, v7, v8);
}


// ==================== 0x1400037e4: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x14000381c: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<0,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x140003848: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  int v9; // edx
  __int64 v10; // rcx
  __int64 v11; // rax
  const char *v12; // r9
  __int64 v13; // xmm0_8
  const char *v15; // r9
  const char *v16; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-B8h]
  _BYTE v19[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v20; // [rsp+58h] [rbp-A8h] BYREF
  int v21; // [rsp+60h] [rbp-A0h]
  _BYTE v22[24]; // [rsp+68h] [rbp-98h] BYREF
  _WORD v23[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v23, 0, sizeof(v23));
  v19[0] = 0;
  v10 = -1;
  do
    ++v10;
  while ( v23[v10] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v11 = g_pfnResultFromCaughtExceptionInternal(v22, &v23[v10], 2048 - v10, v19),
        v13 = *(_QWORD *)v11,
        LODWORD(v11) = *(_DWORD *)(v11 + 8),
        v20 = v13,
        v21 = v11,
        (int)v13 >= 0) )
  {
    LODWORD(v20) = -2147024322;
    HIDWORD(v20) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL, v9);
    v21 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v15,
      v16,
      a6,
      &v20,
      (const struct wil::details::ResultStatus *)v23,
      v17,
      v18);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v7,
    a3,
    v12,
    v16,
    a6,
    &v20,
    (const struct wil::details::ResultStatus *)v23,
    v17,
    v18);
  return (unsigned int)v20;
}


// ==================== 0x140003990: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  signed int LastErrorFail; // eax
  __int64 v10; // rax
  __int64 v11; // xmm0_8
  const char *v12; // r9
  const char *v13; // [rsp+20h] [rbp-58h]
  const char *v14; // [rsp+20h] [rbp-58h]
  void *v15; // [rsp+30h] [rbp-48h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _BYTE v20[24]; // [rsp+60h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v13,
                    a6,
                    v15);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v10 = wil::details::ResultStatus::FromResult(v20, (unsigned int)LastErrorFail);
  v11 = *(_QWORD *)v10;
  v19 = *(_DWORD *)(v10 + 8);
  v18 = v11;
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v12,
    v14,
    a6,
    &v18,
    nullptr,
    v16,
    v17);
}


// ==================== 0x140003a14: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int v9; // edx
  DWORD LastError; // ebx
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-48h]
  wil::details *v14; // [rsp+30h] [rbp-38h]
  int v15; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v14, v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v9);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v11, v13, a6, v18, nullptr, v16, v17);
  return LastError;
}


// ==================== 0x140003ae0: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  const char *v7; // r9
  unsigned int v8; // r8d
  wil::details *v9; // r10
  const char *v10; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v13, nullptr, v11, v12);
}


// ==================== 0x140003b38: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  const char *v9; // r9
  wil::details *v10; // r11
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v11[0] = (_DWORD)a7;
  v11[2] = 0;
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11);
}


// ==================== 0x140003b98: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // xmm0_8
  const char *v11; // r9
  wil::details *v12; // r11
  const char *v13; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]
  _BYTE v18[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v18, 2147549183LL);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x140003bf8: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  __int64 v8; // rax
  unsigned int v9; // r10d
  __int64 v10; // xmm0_8
  const char *v11; // r9
  wil::details *v12; // r11
  const char *v13; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x140003c54: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        enum wil::details::ReportFailureOptions a10)
{
  int v11; // esi
  int v13; // edx
  int v14; // r12d
  int v15; // ecx
  const struct wil::FailureInfo *v16; // rdx
  __int64 v17; // rcx
  const struct wil::FailureInfo *v18; // r9
  bool v19; // zf
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+24h] [rbp-DCh]
  int v22; // [rsp+28h] [rbp-D8h]
  int v23; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v24; // [rsp+30h] [rbp-D0h]
  const struct wil::details::ResultStatus *v25; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v27; // [rsp+48h] [rbp-B8h]
  __int64 v28; // [rsp+50h] [rbp-B0h]
  __int64 v29; // [rsp+58h] [rbp-A8h]
  int v30; // [rsp+60h] [rbp-A0h]
  int v31; // [rsp+64h] [rbp-9Ch]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+80h] [rbp-80h]
  __int128 v35; // [rsp+88h] [rbp-78h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v38; // [rsp+A8h] [rbp-58h]
  wil::details *v39; // [rsp+B0h] [rbp-50h]
  char v40[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2072]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v11 = (int)a2;
  memset_0(&v20, 0, 0x98u);
  OutputString[0] = 0;
  v40[0] = 0;
  v22 = *a7;
  v23 = a7[1];
  v14 = wil::details::RecordFailFast((wil::details *)(unsigned int)v22, v13);
  v20 = 3;
  v15 = 0;
  if ( a7[2] == 1 )
    v15 = 8;
  v21 = v15;
  v24 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v19 = *(_WORD *)a8 == 0, v25 = a8, v19) )
    v25 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v29 = a3;
  v30 = v11;
  v31 = v14;
  v27 = 0;
  v28 = 0;
  v38 = a6;
  v39 = this;
  v32 = 0;
  v35 = 0;
  v36 = 0;
  v33 = 0;
  v34 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v17);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v20);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v20, v40, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v20);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v21 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v20);
  if ( v22 >= 0 )
  {
    v22 = -2147418113;
    v23 = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL, (int)v16);
  }
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v19 = !IsDebuggerPresent())
      : (v19 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v17) == 0),
        v19)
    || (v21 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v20, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v20, v18);
    OutputDebugStringW(OutputString);
  }
  if ( ((v21 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v17);
  wil::details::WilFailFast((wil::details *)&v20, v16);
}


// ==================== 0x140003ee8: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  int v11; // esi
  bool v13; // r12
  int v14; // ebx
  int v15; // ecx
  __int64 v16; // rdx
  const struct wil::FailureInfo *v17; // rdx
  wil::details::in1diag3 *v18; // rcx
  const struct wil::FailureInfo *v19; // r9
  bool v20; // zf
  char v21; // bl
  const struct wil::FailureInfo *v22; // rdx
  int v23; // [rsp+20h] [rbp-E0h] BYREF
  int v24; // [rsp+24h] [rbp-DCh]
  int v25; // [rsp+28h] [rbp-D8h]
  int v26; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v27; // [rsp+30h] [rbp-D0h]
  __int64 v28; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v30; // [rsp+48h] [rbp-B8h]
  __int64 v31; // [rsp+50h] [rbp-B0h]
  __int64 v32; // [rsp+58h] [rbp-A8h]
  int v33; // [rsp+60h] [rbp-A0h]
  int v34; // [rsp+64h] [rbp-9Ch]
  __int64 v35; // [rsp+68h] [rbp-98h]
  __int128 v36; // [rsp+70h] [rbp-90h]
  __int64 v37; // [rsp+80h] [rbp-80h]
  __int128 v38; // [rsp+88h] [rbp-78h]
  __int64 v39; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v41; // [rsp+A8h] [rbp-58h]
  wil::details *v42; // [rsp+B0h] [rbp-50h]
  char v43[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2072]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v11 = (int)a2;
  v13 = g_pfnThrowPlatformException != 0;
  memset_0(&v23, 0, 0x98u);
  OutputString[0] = 0;
  v43[0] = 0;
  v25 = *a7;
  v26 = a7[1];
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25, (int)a7);
  v23 = 0;
  v15 = 0;
  if ( *(_DWORD *)(v16 + 8) == 1 )
    v15 = 8;
  v24 = v15;
  v27 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v28 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v32 = a3;
  v33 = v11;
  v34 = v14;
  v30 = 0;
  v31 = 0;
  v41 = a6;
  v42 = this;
  v35 = 0;
  v38 = 0;
  v39 = 0;
  v36 = 0;
  v37 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v18);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v23);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v23, v43, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v23);
  if ( wil::details::g_pfnOriginateCallback != nullptr && !v13 && (v24 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v23);
  if ( v25 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v18);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v20 = !IsDebuggerPresent())
      : (v20 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v18) == 0),
        v20)
    || (v21 = 1, (v24 & 2) != 0) )
  {
    v21 = 0;
  }
  if ( v13 || v21 != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v23, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v23, v19);
    if ( v21 != 0 )
      OutputDebugStringW(OutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(&v23, 0, 0);
  }
  if ( ((v24 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v18);
  if ( (v24 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v23, v17);
  if ( v13 )
    ((void (__fastcall *)(int *, WCHAR *))g_pfnThrowPlatformException)(&v23, OutputString);
  wil::ThrowResultException((wil *)&v23, v17);
  wil::details::WilFailFast((wil::details *)&v23, v22);
}


// ==================== 0x1400041ac: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7,
        const struct wil::details::ResultStatus *a8)
{
  int v9; // edi
  int v11; // r15d
  int v12; // ecx
  __int64 v13; // rdx
  const struct wil::FailureInfo *v14; // rdx
  wil::details::in1diag3 *v15; // rcx
  const struct wil::FailureInfo *v16; // r9
  bool v17; // zf
  int v18; // [rsp+20h] [rbp-E0h] BYREF
  int v19; // [rsp+24h] [rbp-DCh]
  int v20; // [rsp+28h] [rbp-D8h]
  int v21; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v22; // [rsp+30h] [rbp-D0h]
  const struct wil::details::ResultStatus *v23; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  __int64 v30; // [rsp+68h] [rbp-98h]
  __int128 v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+80h] [rbp-80h]
  __int128 v33; // [rsp+88h] [rbp-78h]
  __int64 v34; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v36; // [rsp+A8h] [rbp-58h]
  wil::details *v37; // [rsp+B0h] [rbp-50h]
  char v38[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v9 = (int)a2;
  memset_0(&v18, 0, 0x98u);
  OutputString[0] = 0;
  v38[0] = 0;
  v20 = *a7;
  v21 = a7[1];
  v11 = wil::details::RecordReturn((wil::details *)(unsigned int)v20, (int)a7);
  v18 = 1;
  v12 = 0;
  if ( *(_DWORD *)(v13 + 8) == 1 )
    v12 = 8;
  v19 = v12;
  v22 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v17 = *(_WORD *)a8 == 0, v23 = a8, v17) )
    v23 = nullptr;
  CurrentThreadId = GetCurrentThreadId();
  v27 = a3;
  v28 = v9;
  v29 = v11;
  v25 = 0;
  v26 = 0;
  v36 = a6;
  v37 = this;
  v30 = 0;
  v33 = 0;
  v34 = 0;
  v31 = 0;
  v32 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v15);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v18);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v18, v38, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v18);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v19 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v18);
  if ( v20 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v15);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v17 = !IsDebuggerPresent())
      : (v17 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v15) == 0),
        v17)
    || (v19 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v18, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v18, v16);
    OutputDebugStringW(OutputString);
  }
  if ( ((v19 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v15);
  if ( (v19 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v18, v14);
}


// ==================== 0x14000446c: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // r15d
  const struct wil::FailureInfo *v12; // rdx
  void *v13; // [rsp+30h] [rbp-1548h]
  unsigned __int16 *v14; // [rsp+48h] [rbp-1530h]
  struct wil::FailureInfo *v15; // [rsp+78h] [rbp-1500h]
  _BYTE v16[160]; // [rsp+80h] [rbp-14F8h] BYREF
  unsigned __int64 v17[128]; // [rsp+120h] [rbp-1458h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1058h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v16, 0, 0x98u);
  LOBYTE(v14) = 0;
  LODWORD(v13) = 2;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    a4,
    a5,
    a6,
    v13,
    (enum wil::FailureType)a7,
    a8,
    v14,
    OutputString,
    (unsigned __int16 *)0x800,
    (unsigned __int64)v17,
    (char *)0x400,
    (unsigned __int64)v16,
    v15);
  if ( (v16[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v16, v12);
}


// ==================== 0x140004588: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
wil::details *__fastcall wil::details::WriteResultString<unsigned short const *>(
        wil::details *this,
        wil::details *a2,
        unsigned __int8 *a3,
        unsigned __int16 *a4)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rsi
  rsize_t v8; // rdx

  if ( this == a2 )
    goto LABEL_10;
  if ( a3 == nullptr )
    goto LABEL_10;
  if ( *(_WORD *)a3 == 0 )
    goto LABEL_10;
  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)&a3[2 * v6] != 0 );
  v7 = 2 * v6 + 2;
  v8 = a2 - this;
  if ( v8 >= v7 )
  {
    memcpy_s(this, v8, a3, 2 * v6 + 2);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v7);
  }
  else
  {
LABEL_10:
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x140004610: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
static unsigned __int16 *__fastcall std::wstring::_Allocate_for_capacity<0>(
        struct std::allocator<unsigned short> *a1,
        unsigned __int64 *a2)
{
  size_t v3; // rcx
  void *v4; // rax
  void *v5; // rcx
  unsigned __int16 *result; // rax

  if ( ++*a2 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_10;
  v3 = 2 * *a2;
  if ( v3 >= 0x1000 )
  {
    if ( v3 + 39 >= v3 )
    {
      v4 = operator new(v3 + 39);
      v5 = v4;
      if ( v4 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn();
        __debugbreak();
      }
      result = (unsigned __int16 *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)result - 1) = v5;
      goto LABEL_9;
    }
LABEL_10:
    __scrt_throw_std_bad_array_new_length();
  }
  result = nullptr;
  if ( v3 != 0 )
    result = (unsigned __int16 *)operator new(v3);
LABEL_9:
  --*a2;
  return result;
}


// ==================== 0x140004690: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rax
  __int64 v7; // rbx
  struct std::allocator<unsigned short> *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // rdi
  size_t v12; // rbx
  unsigned __int64 v13; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    v8 = (struct std::allocator<unsigned short> *)(a3 | 7);
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v3 = a3 | 7;
      if ( (unsigned __int64)v8 < 0xA )
        v3 = 10;
    }
    v13 = v3;
    v9 = std::wstring::_Allocate_for_capacity<0>(v8, &v13);
    v10 = v13;
    *((_QWORD *)this + 2) = a3;
    v11 = v9;
    *((_QWORD *)this + 3) = v10;
    v12 = a3;
    *(_QWORD *)this = v9;
    memcpy_0(v9, a2, v12 * 2);
    v11[v12] = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    v7 = 2 * a3;
    memcpy_0(this, a2, 2 * a3);
    *(_WORD *)((char *)this + v7) = 0;
  }
}


// ==================== 0x14000475c: ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<0,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  _BYTE v2[32]; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
    tlgWriteTransfer_EventWriteTransfer(a1, &unk_140019268, a2, 0, 2, v2);
}


// ==================== 0x1400047b4: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x140005790: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        size_t *a5,
        unsigned int *a6)
{
  bool v7; // al
  char v8; // dl

  if ( **(_QWORD **)(a1 + 8) < **(_QWORD **)(a1 + 16)
    || (v7 = wil::details_abi::RawUsageIndex::RecordUsage(
               *(wil::details_abi::RawUsageIndex **)(a1 + 24),
               *a2,
               *a3,
               *a4,
               *a5,
               *a6),
        v8 = 0,
        v7) )
  {
    v8 = 1;
    ++**(_QWORD **)(a1 + 8);
  }
  return v8;
}


// ==================== 0x1400059ec: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // rsi
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  unsigned int v18; // r8d
  const char *v19; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v20; // rcx
  HANDLE v21; // rbx
  _QWORD *v22; // rax
  _QWORD *v23; // rdi
  unsigned int v24; // r14d
  int v25; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  __int64 v31; // rax
  __int64 v32; // rax
  unsigned int v33; // r8d
  const char *v34; // r9
  unsigned int v35; // r8d
  const char *v36; // r9
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  int v39; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v41; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v42; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v42 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v42, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v15, v37);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v15, v38);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v16, v17);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v18, v19);
    return v15;
  }
  v20 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v42);
  if ( 4 * v42 != 0 )
  {
    *a2 = v20;
    v21 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v20 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v22 = wil::details::ProcessHeapAlloc(8u, 0x78u, v14);
  v23 = v22;
  if ( v22 != nullptr )
  {
    v41 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v41, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      v31 = v41.m128i_i64[0];
      v23[1] = v6;
      v21 = nullptr;
      v23[2] = v31;
      v32 = v41.m128i_i64[1];
      v41 = 0u;
      *(_DWORD *)v23 = 1;
      hHandle = nullptr;
      v23[3] = v32;
      memset_0((char *)v23 + 34, 0, 0x56u);
      *((_WORD *)v23 + 16) = 88;
      *((_DWORD *)v23 + 9) = 1;
      memset_0(v23 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v33, v34);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  else
  {
    v24 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v24, v39);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v27, v28);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v24;
}


// ==================== 0x140005de0: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  void *v9; // rdx
  unsigned int v10; // r8d
  char *v11; // r9
  void *v12; // r14
  int ValueInternal; // eax
  unsigned __int64 v14; // r8
  unsigned int v15; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  unsigned int v18; // r8d
  const char *v19; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v20; // rcx
  HANDLE v21; // rbx
  char *v22; // rax
  char *v23; // rdi
  unsigned int v24; // esi
  int v25; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  __int64 v31; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  HANDLE hHandle; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v40; // [rsp+38h] [rbp-C8h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v6 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v5);
  v8 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v8 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v41 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v41, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v15, v36);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v15, v37);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v16, v17);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v18, v19);
    return v15;
  }
  v20 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v41);
  if ( 4 * v41 != 0 )
  {
    *a2 = v20;
    v21 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v20 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v22 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v14);
  v23 = v22;
  if ( v22 != nullptr )
  {
    v40 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v40, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      *((_QWORD *)v23 + 2) = v40.m128i_i64[0];
      v31 = v40.m128i_i64[1];
      *((_QWORD *)v23 + 1) = v6;
      v21 = nullptr;
      v40 = 0u;
      *((_QWORD *)v23 + 3) = v31;
      *(_DWORD *)v23 = 1;
      memset_0(v23 + 40, 0, 0x108u);
      *((_QWORD *)v23 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v23 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v23 + 232), 0, 0);
      *((_QWORD *)v23 + 34) = 0;
      *((_QWORD *)v23 + 35) = 0;
      *((_QWORD *)v23 + 36) = 0;
      *((_QWORD *)v23 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v23);
  }
  else
  {
    v24 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v24, v38);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v27, v28);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
  return v24;
}


// ==================== 0x1400061e8: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromPointer(
        wil::details_abi::SemaphoreValue *this,
        char *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v4; // rbx
  signed __int64 v5; // r8
  WCHAR *v6; // rcx
  unsigned __int64 v7; // rdx
  LONG v8; // edi
  WCHAR v9; // ax
  WCHAR *v10; // rax
  LONG v11; // r8d
  unsigned __int64 v12; // rsi
  LONG v13; // ebx
  wil::details *v14; // rcx
  HANDLE Semaphore; // rbx
  int LastErrorFailHr; // eax
  unsigned __int64 v17; // rdx
  unsigned int v18; // ebx
  __int64 v19; // rdx
  wil::details *v20; // rcx
  HANDLE v21; // rbx
  DWORD dwFlags; // [rsp+20h] [rbp-248h]
  WCHAR Name[264]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  if ( (a3 & 3) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  v4 = a3 >> 2;
  v5 = a2 - (char *)Name;
  v6 = Name;
  v7 = 260;
  v8 = 1;
  do
  {
    if ( v7 == -2147483386 )
      break;
    v9 = *(WCHAR *)((char *)v6 + v5);
    if ( v9 == 0 )
      break;
    *v6++ = v9;
    --v7;
  }
  while ( v7 != 0 );
  v10 = v6 - 1;
  if ( v7 != 0 )
    v10 = v6;
  *v10 = 0;
  StringCchCatW(Name, v7, L"_p0");
  v11 = 1;
  v12 = v4 >> 31;
  v13 = v4 & 0x7FFFFFFF;
  if ( v13 != 0 )
    v11 = v13;
  Semaphore = CreateSemaphoreExW(nullptr, v13, v11, Name, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      this,
      Semaphore);
LABEL_15:
    StringCchCatW(Name, v17, L"h");
    if ( (_DWORD)v12 != 0 )
      v8 = v12;
    v21 = CreateSemaphoreExW(nullptr, v12, v8, Name, 0, 0x1F0003u);
    if ( v21 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v21);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v20);
      v18 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v19 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v18 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v19 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"wil",
    (const char *)(unsigned int)LastErrorFailHr,
    dwFlags);
  return v18;
}


// ==================== 0x1400063b0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x1400063c4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rsi
  const char *v4; // rcx
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 3) == 0 )
  {
    LastError = GetLastError();
    if ( *((_QWORD *)this + 3) != 0 )
    {
      v3 = 0;
    }
    else
    {
      if ( *((_QWORD *)this + 2) == 0 )
      {
        v4 = *((const char **)this + 1);
        v6 = nullptr;
        if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v4, &v6) >= 0
          && *((_QWORD *)this + 2) == 0 )
        {
          *((_QWORD *)this + 2) = v6;
        }
      }
      v3 = (*((_QWORD *)this + 2) + 32LL) & -(__int64)(*((_QWORD *)this + 2) != 0);
    }
    AcquireSRWLockExclusive(this + 4);
    if ( *((_QWORD *)this + 3) == 0 )
      *((_QWORD *)this + 3) = v3;
    if ( this != (RTL_SRWLOCK *)-32LL )
      ReleaseSRWLockExclusive(this + 4);
    SetLastError(LastError);
  }
  return *((_QWORD *)this + 3) != 0;
}


// ==================== 0x1400064a4: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+30h] [rbp+8h] BYREF

  v1 = (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)(pv + 48);
  if ( pv[65] == 0 )
  {
    if ( *(_QWORD *)v1 == 0 )
    {
      LastError = GetLastError();
      ThreadpoolTimer = CreateThreadpoolTimer(
                          (PTP_TIMER_CALLBACK)<lambda_d51448ba32f8ef42e59400edd4566183>::<lambda_invoker_cdecl>,
                          pv,
                          nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        v1,
        ThreadpoolTimer);
      SetLastError(LastError);
    }
    v5 = *(struct _TP_TIMER **)v1;
    if ( *(_QWORD *)v1 != 0 )
    {
      pftDueTime = (struct _FILETIME)-3000000000LL;
      SetThreadpoolTimer(v5, &pftDueTime, 0, 0x124F8u);
      pv[65] = 1;
    }
  }
}


// ==================== 0x140006554: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0xC37,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x14000657c: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  _DWORD *v6; // rdi
  char v7; // bl
  int v8; // r12d
  unsigned __int8 *v9; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  char v14; // al
  _WORD *v15; // rax
  _DWORD *v16; // rax
  unsigned __int64 v17; // rsi
  size_t v18; // rdi
  __int64 v19; // rax
  unsigned __int8 *v20; // r8
  int v21; // ecx
  unsigned __int8 *v22; // r8
  __int64 v23; // rcx
  int v24; // esi
  unsigned __int8 *v25; // r8
  bool v26; // zf
  _WORD *v28; // rax
  _DWORD *v29; // rax
  int v30; // r8d
  unsigned __int8 *v31; // [rsp+20h] [rbp-50h]
  __int16 v32; // [rsp+28h] [rbp-48h] BYREF
  char v33; // [rsp+2Ah] [rbp-46h]
  int v34; // [rsp+2Ch] [rbp-44h]
  unsigned __int16 v35; // [rsp+30h] [rbp-40h]
  void *v36[2]; // [rsp+38h] [rbp-38h]
  __int16 v37; // [rsp+48h] [rbp-28h] BYREF
  char v38; // [rsp+4Ah] [rbp-26h]
  int v39; // [rsp+4Ch] [rbp-24h]
  unsigned __int16 v40; // [rsp+50h] [rbp-20h]
  __m128i Buf2; // [rsp+58h] [rbp-18h]
  unsigned __int8 *v42; // [rsp+B0h] [rbp+40h] BYREF
  void *Buf1; // [rsp+C8h] [rbp+58h]

  Buf1 = a4;
  v6 = (_DWORD *)((char *)a2 + 4);
  v7 = 0;
  v32 = *((_WORD *)this + 3);
  v8 = -1;
  v33 = *((_BYTE *)this + 8);
  v9 = a3;
  v34 = 0;
  v35 = 0;
  *(__m128i *)v36 = 0;
  if ( *((_QWORD *)this + 2) != 0 )
  {
    v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
    v13 = (unsigned int)*v6;
    if ( v13 <= v12 || (_DWORD)v13 == (_DWORD)v12 )
      goto LABEL_13;
    v14 = *((_BYTE *)a2 + 2);
    *v6 = v12;
    if ( v14 == 1 )
    {
      v15 = *((_WORD **)a2 + 2);
      if ( v15 != nullptr )
      {
        *v15 = v12;
LABEL_13:
        v17 = (unsigned int)*v6;
        v18 = Size;
        v19 = *((_QWORD *)this + 2) * (unsigned int)v17;
        Buf2 = 0;
        v39 = 0;
        v40 = 0;
        v31 = &v9[v19];
        v37 = *((_WORD *)this + 3);
        v38 = *((_BYTE *)this + 8);
        while ( v17 != 0 )
        {
          v20 = *((unsigned __int8 **)this + 4);
          v42 = &v9[*((_QWORD *)this + 2) * (v17 >> 1)];
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v37, &v42, v20);
          if ( v18 == v40 )
            v21 = memcmp_0(Buf1, (const void *)Buf2.m128i_i64[1], v18);
          else
            v21 = v18 - v40;
          if ( v21 <= 0 )
          {
            v17 >>= 1;
          }
          else
          {
            v9 = v42;
            v17 += -1LL - (v17 >> 1);
          }
        }
        if ( v9 < v31 )
        {
          v22 = *((unsigned __int8 **)this + 4);
          v42 = v9;
          wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v32, &v42, v22);
          if ( v18 == v35 )
            v8 = memcmp_0(Buf1, v36[1], v18);
          else
            v8 = v18 - v35;
          goto LABEL_43;
        }
        return v9;
      }
    }
    else
    {
      if ( v14 != 2 )
        goto LABEL_13;
      v16 = *((_DWORD **)a2 + 2);
      if ( v16 != nullptr )
      {
        if ( a2 != (wil::details_abi::UsageIndexProperty *)-4LL )
        {
          *v16 = v12;
          goto LABEL_13;
        }
        v12 = 0;
        *v16 = 0;
      }
    }
    *(_DWORD *)_o__errno(v12) = 22;
    invalid_parameter_noinfo();
    goto LABEL_13;
  }
  v24 = 0;
  if ( *v6 == 0 )
    return v9;
  while ( 1 )
  {
    v25 = *((unsigned __int8 **)this + 4);
    v42 = v9;
    if ( !wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v32, &v42, v25) )
      break;
    if ( Size == v35 )
    {
      v8 = memcmp_0(Buf1, v36[1], Size);
    }
    else
    {
      v23 = (unsigned int)Size - v35;
      v8 = Size - v35;
    }
    v26 = v8 == 0;
    if ( v8 <= 0 )
      goto LABEL_44;
    v9 = v42;
    if ( (unsigned int)++v24 >= *v6 )
      return v9;
  }
  if ( *v6 != v24 )
  {
    v26 = *((_BYTE *)a2 + 2) == 1;
    *v6 = v24;
    if ( v26 )
    {
      v28 = *((_WORD **)a2 + 2);
      v23 = (unsigned __int16)v24;
      if ( v28 != nullptr )
      {
        *v28 = v24;
        goto LABEL_43;
      }
    }
    else
    {
      if ( *((_BYTE *)a2 + 2) != 2 )
        goto LABEL_43;
      v29 = *((_DWORD **)a2 + 2);
      if ( v29 != nullptr )
      {
        if ( v6 != nullptr )
        {
          *v29 = v24;
          goto LABEL_43;
        }
        v23 = 0;
        *v29 = 0;
      }
    }
    *(_DWORD *)_o__errno(v23) = 22;
    invalid_parameter_noinfo();
  }
LABEL_43:
  v26 = v8 == 0;
LABEL_44:
  if ( !v26 )
    return v9;
  if ( v33 != 0 )
  {
    v30 = v34 + a6;
    if ( v34 != v34 + a6 )
    {
      if ( v33 == 1 )
      {
        if ( v36[0] != nullptr )
        {
          *(_WORD *)v36[0] = v30;
          goto LABEL_55;
        }
      }
      else
      {
        if ( v33 != 2 )
          goto LABEL_55;
        if ( v36[0] != nullptr )
        {
          *(_DWORD *)v36[0] = v30;
          goto LABEL_55;
        }
      }
      *(_DWORD *)_o__errno(v23) = 22;
      invalid_parameter_noinfo();
    }
LABEL_55:
    v7 = 1;
    goto LABEL_56;
  }
  if ( *((_BYTE *)this + 56) != 0 )
    goto LABEL_55;
LABEL_56:
  *((_BYTE *)this + 56) = v7;
  return nullptr;
}


// ==================== 0x140006860: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HMODULE ModuleHandleW; // rax

  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  FormatMessageW(0x1A00u, ModuleHandleW, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x1400068e0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
__int64 __fastcall wil::details::ResultStatus::FromResult(unsigned int *a1, unsigned int a2)
{
  int v2; // eax
  __int64 v3; // r8

  *a1 = a2;
  v2 = wil::details::HrToNtStatus((wil::details *)a2, a2);
  *(_DWORD *)(v3 + 8) = 0;
  *(_DWORD *)(v3 + 4) = v2;
  return v3;
}


// ==================== 0x140006910: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rdi
  char v6; // bp
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v7; // rbx
  unsigned __int64 CurrentThreadId; // r9
  __int64 i; // rbx
  struct wil::details::ThreadFailureCallbackHolder *v10; // rbx
  char v11; // al
  DWORD v12; // eax
  bool v13; // dl
  wil::details_abi *v14; // rcx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  v5 = (wil::details *)this;
  *(_BYTE *)a2 = 0;
  v6 = 0;
  v7 = wil::details::g_pThreadFailureCallbacks;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    CurrentThreadId = GetCurrentThreadId();
    this = 10 * (CurrentThreadId / 0xA);
    for ( i = *((_QWORD *)v7 + CurrentThreadId % 0xA); i != 0; i = *(_QWORD *)(i + 8) )
    {
      if ( *(_DWORD *)i == (_DWORD)CurrentThreadId )
      {
        i += 16;
        break;
      }
    }
    if ( i != 0 && *(_QWORD *)i != 0 )
    {
      *(_BYTE *)a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(
             v5,
             *(struct wil::details::ThreadFailureCallbackHolder **)i,
             (char *)a2,
             (unsigned __int64)a3) )
      {
        *((_QWORD *)v5 + 9) = a2;
      }
      v10 = *(struct wil::details::ThreadFailureCallbackHolder **)i;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v6 |= (***((__int64 (__fastcall ****)(_QWORD, wil::details *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v6 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      LOBYTE(this) = 1;
    else
      this = 0;
    wil::details::g_pfnTelemetryCallback(this, v5);
  }
  v12 = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != v12 )
  {
    v14 = (wil::details_abi *)(unsigned int)_InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( (int)v14 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = v12;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v14, v13);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, v5);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x140006a90: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x140006ad4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
__int64 __fastcall wil::GetFailureLogString(
        wil *this,
        unsigned __int16 *a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  const char *v7; // rsi
  const char *v8; // rax
  DWORD v9; // ebp
  unsigned __int16 *v10; // rdi
  const unsigned __int16 *v11; // r9
  __int64 v12; // rax
  const unsigned __int16 *v13; // rcx
  unsigned __int16 *v14; // rax
  wil::details *v15; // r14
  const unsigned __int16 *v16; // r9
  wil::details *v17; // rax
  const unsigned __int16 *v18; // r9
  unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // r9
  const unsigned __int16 *v21; // r9
  const unsigned __int16 *v22; // r9
  LPWSTR lpBuffer; // [rsp+20h] [rbp-258h]
  LPWSTR lpBuffera; // [rsp+20h] [rbp-258h]
  DWORD nSize[2]; // [rsp+28h] [rbp-250h]
  va_list *Arguments; // [rsp+30h] [rbp-248h]
  WCHAR Buffer[256]; // [rsp+40h] [rbp-238h] BYREF

  if ( a2 == nullptr )
    return 0;
  if ( this == nullptr )
    return 0;
  *(_WORD *)this = 0;
  if ( g_pfnResultLoggingCallback != nullptr && wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a3, this, a2);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v7 = (const char *)&word_140017EA8;
  if ( *(_DWORD *)a3 != 0 )
  {
    if ( *(_DWORD *)a3 == 1 )
    {
      v8 = "ReturnHr";
      v7 = "ReturnNt";
    }
    else
    {
      if ( *(_DWORD *)a3 != 2 )
      {
        if ( *(_DWORD *)a3 == 3 )
          v7 = "FailFast";
        goto LABEL_17;
      }
      v8 = "LogHr";
      v7 = "LogNt";
    }
    if ( (*(_BYTE *)(a3 + 4) & 8) == 0 )
      v7 = v8;
    goto LABEL_17;
  }
  v7 = "Exception";
LABEL_17:
  memset_0(Buffer, 0, sizeof(Buffer));
  if ( (*(_BYTE *)(a3 + 4) & 8) != 0 )
  {
    v9 = *(_DWORD *)(a3 + 12);
    if ( wil::details::g_pfnFormatNtStatusMsg != nullptr )
      wil::details::g_pfnFormatNtStatusMsg(v9, Buffer, 0x100u);
  }
  else
  {
    v9 = *(_DWORD *)(a3 + 8);
    FormatMessageW(0x1200u, nullptr, v9, 0x400u, Buffer, 0x100u, nullptr);
  }
  v10 = (unsigned __int16 *)((char *)this + 2 * (_QWORD)a2);
  v11 = *(const unsigned __int16 **)(a3 + 56);
  v12 = *(_QWORD *)(a3 + 136);
  v13 = *(const unsigned __int16 **)(a3 + 128);
  if ( v11 != nullptr )
  {
    LODWORD(lpBuffer) = *(_DWORD *)(a3 + 64);
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs(%u)\\%hs!%p: ", v11, lpBuffer, v13, v12);
  }
  else
  {
    v14 = wil::details::LogStringPrintf(this, v10, L"%hs!%p: ", v13, v12);
  }
  v15 = (wil::details *)v14;
  v16 = *(const unsigned __int16 **)(a3 + 144);
  if ( v16 != nullptr )
    v15 = (wil::details *)wil::details::LogStringPrintf((wil::details *)v14, v10, L"(caller: %p) ", v16);
  LODWORD(Arguments) = v9;
  nSize[0] = GetCurrentThreadId();
  LODWORD(lpBuffera) = *(_DWORD *)(a3 + 68);
  v17 = (wil::details *)wil::details::LogStringPrintf(
                          v15,
                          v10,
                          L"%hs(%d) tid(%x) %08X %ws",
                          (const unsigned __int16 *)v7,
                          lpBuffera,
                          *(_QWORD *)nSize,
                          Arguments,
                          Buffer);
  if ( *(_QWORD *)(a3 + 24) != 0 || *(_QWORD *)(a3 + 72) != 0 || *(_QWORD *)(a3 + 48) != 0 )
  {
    v19 = wil::details::LogStringPrintf(v17, v10, L"    ", v18);
    v20 = *(const unsigned __int16 **)(a3 + 24);
    if ( v20 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"Msg:[%ws] ", v20);
    v21 = *(const unsigned __int16 **)(a3 + 72);
    if ( v21 != nullptr )
      v19 = wil::details::LogStringPrintf((wil::details *)v19, v10, L"CallContext:[%hs] ", v21);
    v22 = *(const unsigned __int16 **)(a3 + 48);
    if ( *(_QWORD *)(a3 + 40) != 0 )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"[%hs(%hs)]\n", v22, *(_QWORD *)(a3 + 40));
    }
    else if ( v22 != nullptr )
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"[%hs]\n", v22);
    }
    else
    {
      wil::details::LogStringPrintf((wil::details *)v19, v10, L"\n", nullptr);
    }
  }
  return 0;
}


// ==================== 0x140006d9c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
DWORD __fastcall wil::details::GetLastErrorFail(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  DWORD result; // eax
  wil::details *v10; // [rsp+30h] [rbp-18h]

  v7 = (unsigned int)a2;
  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v10) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v10);
    return 668;
  }
  return result;
}


// ==================== 0x140006e08: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
// Hidden C++ exception states: #wind=1
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this)
{
  signed int result; // eax
  wil::details *v2; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  result = GetLastError();
  if ( result == 0 )
  {
    LODWORD(v2) = -2147024228;
    wil::details::ReportFailure_Hr<2>(nullptr, nullptr, 0, nullptr, nullptr, retaddr, v2);
    result = 668;
  }
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x140006e64: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
wil::details::ThreadFailureCallbackHolder **__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *this,
        char a2)
{
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v2; // rdi
  DWORD CurrentThreadId; // esi
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rbx
  __int64 i; // rax
  DWORD *v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rax

  v2 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  v6 = CurrentThreadId % 0xAuLL;
  for ( i = *((_QWORD *)v2 + v6); i != 0; i = *(_QWORD *)(i + 8) )
  {
    if ( *(_DWORD *)i == CurrentThreadId )
      return (wil::details::ThreadFailureCallbackHolder **)(i + 16);
  }
  if ( a2 == 0 )
    return nullptr;
  v8 = (DWORD *)wil::details::ProcessHeapAlloc(0, 0x18u, v5);
  v9 = (signed __int64)v8;
  if ( v8 == nullptr )
    return nullptr;
  *v8 = CurrentThreadId;
  v8[1] = 0;
  *((_QWORD *)v8 + 1) = 0;
  *((_QWORD *)v8 + 2) = 0;
  do
  {
    v10 = *((_QWORD *)v2 + v6);
    *(_QWORD *)(v9 + 8) = v10;
  }
  while ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)v2 + v6, v9, v10) );
  return (wil::details::ThreadFailureCallbackHolder **)(v9 + 16);
}


// ==================== 0x140006f20: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, unsigned int *a3, char *a4)
{
  HMODULE v6; // rcx
  __int64 v10; // rax
  CHAR *i; // rcx
  __int64 v12; // r8
  signed __int64 v13; // rcx
  char v14; // dl
  unsigned int *v15; // rcx
  HMODULE phModule; // [rsp+20h] [rbp-148h] BYREF
  CHAR Filename[272]; // [rsp+30h] [rbp-138h] BYREF

  v6 = nullptr;
  phModule = nullptr;
  if ( lpModuleName != nullptr )
  {
    if ( !GetModuleHandleExW(6u, lpModuleName, &phModule) )
    {
      if ( a2 != nullptr )
        *a2 = 0;
      return 0;
    }
    v6 = phModule;
  }
  if ( a2 != nullptr )
  {
    if ( lpModuleName != nullptr )
      LODWORD(lpModuleName) = (_DWORD)lpModuleName - (_DWORD)v6;
    *a2 = (_DWORD)lpModuleName;
  }
  if ( a3 != nullptr )
  {
    if ( GetModuleFileNameA(v6, Filename, 0x104u) == 0 )
      return 0;
    v10 = -1;
    do
      ++v10;
    while ( Filename[v10] != 0 );
    for ( i = &Filename[v10]; i > Filename && *(i - 1) != 92; --i )
      ;
    if ( a4 != nullptr )
    {
      if ( (unsigned __int64)a4 <= 0x7FFFFFFF )
      {
        v12 = 2147483646LL - (_QWORD)a4;
        v13 = i - (CHAR *)a3;
        do
        {
          if ( &a4[v12] == nullptr )
            break;
          v14 = *((_BYTE *)a3 + v13);
          if ( v14 == 0 )
            break;
          *(_BYTE *)a3 = v14;
          a3 = (unsigned int *)((char *)a3 + 1);
          --a4;
        }
        while ( a4 != nullptr );
        v15 = (unsigned int *)((char *)a3 - 1);
        if ( a4 != nullptr )
          v15 = a3;
        *(_BYTE *)v15 = 0;
      }
      else
      {
        *(_BYTE *)a3 = 0;
      }
    }
  }
  return 1;
}


// ==================== 0x140007064: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
static bool __fastcall wil::details::ThreadFailureCallbackHolder::GetThreadContext(
        struct wil::FailureInfo *a1,
        struct wil::details::ThreadFailureCallbackHolder **a2,
        char *a3,
        unsigned __int64 a4)
{
  bool result; // al
  struct wil::details::ThreadFailureCallbackHolder *v9; // rdx
  char *v10; // rcx
  __int64 v11; // rbx
  __int64 v12; // rax
  char *v13; // rdi
  _BYTE *v14; // rdi
  _BYTE *v15; // r8
  rsize_t v16; // rcx
  rsize_t v17; // rbx

  result = false;
  *a3 = 0;
  if ( a2 != nullptr )
  {
    result = wil::details::ThreadFailureCallbackHolder::GetThreadContext(a1, a2[2], a3, a4);
    v9 = a2[4];
    if ( v9 != nullptr )
    {
      if ( *(_DWORD *)v9 == 0 )
        *(_DWORD *)v9 = _InterlockedIncrement(&wil::details::ThreadFailureCallbackHolder::s_telemetryId);
      if ( *((_DWORD *)a1 + 20) == 0 )
      {
        *((_OWORD *)a1 + 5) = *(_OWORD *)v9;
        *((_QWORD *)a1 + 12) = *((_QWORD *)v9 + 2);
      }
      v10 = &a3[a4];
      *(_OWORD *)((char *)a1 + 104) = *(_OWORD *)v9;
      *((_QWORD *)a1 + 15) = *((_QWORD *)v9 + 2);
      v11 = -1;
      v12 = -1;
      do
        ++v12;
      while ( a3[v12] != 0 );
      v13 = &a3[v12];
      if ( v10 - v13 > 2 )
      {
        *v13 = 92;
        v14 = v13 + 1;
        v15 = *((_BYTE **)v9 + 1);
        do
          ++v11;
        while ( v15[v11] != 0 );
        v16 = v10 - v14;
        v17 = v11 + 1;
        if ( v17 >= v16 )
          v17 = v16;
        memcpy_s(v14, v16, v15, v17);
        v14[v17 - 1] = 0;
      }
      return true;
    }
  }
  return result;
}


// ==================== 0x14000715c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  struct wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
  __int64 v2; // rdi
  const char *v3; // rcx
  __int64 v4; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

  v1 = wil::details_abi::g_pProcessLocalData;
  v2 = 0;
  if ( wil::details_abi::g_pProcessLocalData != nullptr )
  {
    if ( *((_QWORD *)wil::details_abi::g_pProcessLocalData + 1) == 0 )
    {
      v3 = *(const char **)wil::details_abi::g_pProcessLocalData;
      v10 = nullptr;
      if ( (int)wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(v3, &v10) >= 0
        && *((_QWORD *)v1 + 1) == 0 )
      {
        *((_QWORD *)v1 + 1) = v10;
      }
    }
    v4 = (*((_QWORD *)v1 + 1) + 32LL) & -(__int64)(*((_QWORD *)v1 + 1) != 0);
    if ( v4 != 0 )
    {
      CurrentThreadId = GetCurrentThreadId();
      for ( i = *(_QWORD *)(v4 + 8 * (CurrentThreadId % 0xAuLL) + 8); i != 0; i = *(_QWORD *)(i + 8) )
      {
        if ( *(_DWORD *)i == CurrentThreadId )
        {
          v7 = i == -16;
          v8 = i + 16;
          v2 = v8;
          if ( !v7 && *(_QWORD *)(v8 + 8) == 0 )
            *(_QWORD *)(v8 + 8) = v4 + 4;
          return (wil::details_abi::ThreadLocalData *)v2;
        }
      }
    }
  }
  return (wil::details_abi::ThreadLocalData *)v2;
}


// ==================== 0x140007228: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int PreviousCount; // [rsp+40h] [rbp+18h] BYREF
  int v13; // [rsp+48h] [rbp+20h] BYREF

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v6 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v13 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v13) )
      {
        v6 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v13 != 0 )
      {
        v8 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v8 = 181;
        goto LABEL_25;
      }
      v9 = WaitForSingleObject(hHandle, 0);
      if ( v9 == -1 )
      {
        v6 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v9 != 0 )
      {
        v8 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v6 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v8 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v8 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)"wil", (const char *)0x8000FFFFLL, v10);
  return 2147549183LL;
}


// ==================== 0x1400073b0: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::HrToNtStatus(wil::details *this)
{
  unsigned int v1; // edx

  v1 = (unsigned int)this;
  if ( (int)this > -2147024662 )
  {
    if ( (int)this > -2147023746 )
    {
      switch ( (_DWORD)this )
      {
        case 0x8007050C:
          return (unsigned int)-1073740757;
        case 0x8007054F:
          return (unsigned int)-1073741595;
        case 0x800705B9:
          return (unsigned int)-1073700733;
        case 0:
          return 0;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x8007047E:
          return (unsigned int)-1073741735;
        case 0x80070216:
          return (unsigned int)-1073741675;
        case 0x8007023E:
          return (unsigned int)-1073741787;
        case 0x80070246:
          return (unsigned int)-1073741471;
        case 0x80070247:
          return (unsigned int)-1073741469;
        case 0x80070272:
          return (unsigned int)-1073741197;
        default:
          break;
      }
    }
  }
  else
  {
    if ( (_DWORD)this == -2147024662 )
      return (unsigned int)-2147483643;
    if ( (int)this > -2147024809 )
    {
      switch ( (_DWORD)this )
      {
        case 0x80070070:
          return (unsigned int)-1073741697;
        case 0x8007007A:
          return (unsigned int)-1073741789;
        case 0x8007007B:
          return (unsigned int)-1073741773;
        case 0x8007007E:
          return (unsigned int)-1073741515;
        default:
          break;
      }
    }
    else
    {
      switch ( (_DWORD)this )
      {
        case 0x80070057:
          return (unsigned int)-1073741811;
        case 0x80004005:
          return (unsigned int)-1073741823;
        case 0x80070001:
          return (unsigned int)-1073741822;
        case 0x80070002:
          return (unsigned int)-1073741772;
        case 0x80070003:
          return (unsigned int)-1073741766;
        case 0x8007000E:
          return (unsigned int)-1073741801;
        default:
          break;
      }
    }
  }
  if ( ((unsigned int)this & 0x10000000) != 0 )
    return (unsigned int)this & 0xEFFFFFFF;
  if ( ((unsigned int)this & 0x1FFF0000) == 0x70000 )
  {
    v1 = (unsigned __int16)this;
    if ( (_WORD)this != 0 )
      return (unsigned __int16)this | 0xC0070000;
    return v1;
  }
  if ( ((unsigned int)this & 0x1FFF0000) != 0x90000 )
    return (unsigned int)-1073741595;
  if ( (int)this > 0 )
    return (unsigned __int16)this | 0xC0090000;
  return v1;
}


// ==================== 0x140007580: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x14000758c: ?Instance@HvsiProxyAppTelemetry@@KAPEAV1@XZ ====================
static HvsiProxyAppTelemetry *__fastcall HvsiProxyAppTelemetry::Instance()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL v3; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v4; // [rsp+48h] [rbp+10h] BYREF

  v4 = nullptr;
  v3 = false;
  if ( InitOnceBeginInitialize(&`HvsiProxyAppTelemetry::Instance'::`2'::wrapper, 0, &v3, (LPVOID *)&v4) && v3 )
  {
    qword_14001DD68 = 0;
    dword_14001DD74 = 0;
    v4 = &qword_14001DD60;
    qword_14001DD60 = (__int64)&HvsiProxyAppTelemetry::`vftable';
    v1 = &`HvsiProxyAppTelemetry::Instance'::`2'::wrapper;
    byte_14001DD70 = 0;
    qword_14001DD78 = (__int64)&`HvsiProxyAppTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_d1ddd1cedb208bdf517fb73ae7612e34>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<HvsiProxyAppTelemetry>::Completer::~Completer((wil::details::static_lazy<HvsiProxyAppTelemetry>::Completer *)&v1);
  }
  return (HvsiProxyAppTelemetry *)v4;
}


// ==================== 0x140007638: ?LockExclusive@?$ActivityBase@VHvsiProxyAppTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ ====================
RTL_SRWLOCK **__fastcall wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK v9; // [rsp+38h] [rbp+10h] BYREF

  LODWORD(SRWLock) = 0;
  v3 = *(RTL_SRWLOCK **)(a1 + 280);
  if ( v3 != nullptr )
  {
    v4 = v3 + 33;
    AcquireSRWLockExclusive(v4);
    p_SRWLock = &v9;
    v6 = 1;
  }
  else
  {
    v4 = nullptr;
    p_SRWLock = &SRWLock;
    v6 = 2;
  }
  *p_SRWLock = nullptr;
  *a2 = v4;
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
  }
  if ( (v6 & 1) != 0 && v9 != nullptr )
    ReleaseSRWLockExclusive(v9);
  return a2;
}


// ==================== 0x1400076e4: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::LogFailure(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        char *a6,
        void *a7,
        unsigned int *a8,
        const struct wil::details::ResultStatus *a9,
        const unsigned __int16 *a10,
        wil *lpOutputString,
        unsigned __int16 *a12,
        _BYTE *a13,
        char *a14,
        unsigned __int64 a15)
{
  unsigned int v17; // edi
  int v18; // esi
  int v19; // eax
  const struct wil::details::ResultStatus *v20; // rax
  unsigned __int64 IsDebuggerPresent; // rcx
  const struct wil::FailureInfo *v22; // r9
  __int64 ModuleName; // rax
  wil::details *v24; // [rsp+30h] [rbp-48h]
  int v26; // [rsp+88h] [rbp+10h]

  v26 = (int)a2;
  *(_WORD *)lpOutputString = 0;
  *a13 = 0;
  v17 = *a8;
  *(_DWORD *)(a15 + 8) = *a8;
  *(_DWORD *)(a15 + 12) = a8[1];
  v18 = 0;
  switch ( (_DWORD)a7 )
  {
    case 0:
      v19 = wil::details::RecordException((wil::details *)v17, (int)a2);
      break;
    case 1:
      v19 = wil::details::RecordReturn((wil::details *)v17, (int)a2);
      break;
    case 2:
      if ( (v17 & 0x80000000) == 0 )
      {
        v17 = 0x8007029C;
        LODWORD(v24) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v24);
        *(_DWORD *)(a15 + 8) = -2147024228;
        *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8007029CLL);
      }
      v19 = wil::details::RecordLog((wil::details *)v17, (int)a2);
      break;
    case 3:
      v19 = wil::details::RecordFailFast((wil::details *)v17, (int)a2);
      break;
    default:
      goto LABEL_12;
  }
  v18 = v19;
LABEL_12:
  *(_DWORD *)a15 = (_DWORD)a7;
  *(_DWORD *)(a15 + 4) = 0;
  if ( a8[2] == 1 )
    *(_DWORD *)(a15 + 4) = 8;
  *(_DWORD *)(a15 + 16) = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v20 = a9;
  if ( a9 == nullptr || *(_WORD *)a9 == 0 )
    v20 = nullptr;
  *(_QWORD *)(a15 + 24) = v20;
  *(_DWORD *)(a15 + 32) = GetCurrentThreadId();
  *(_QWORD *)(a15 + 56) = a3;
  *(_DWORD *)(a15 + 64) = v26;
  *(_DWORD *)(a15 + 68) = v18;
  *(_QWORD *)(a15 + 40) = a5;
  *(_QWORD *)(a15 + 48) = a4;
  *(_QWORD *)(a15 + 136) = a6;
  *(_QWORD *)(a15 + 144) = this;
  *(_QWORD *)(a15 + 72) = 0;
  *(_OWORD *)(a15 + 104) = 0;
  *(_QWORD *)(a15 + 120) = 0;
  *(_OWORD *)(a15 + 80) = 0;
  *(_QWORD *)(a15 + 96) = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(IsDebuggerPresent);
  else
    ModuleName = 0;
  *(_QWORD *)(a15 + 128) = ModuleName;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(a15);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(a15, a13, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(a15);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (*(_BYTE *)(a15 + 4) & 2) == 0 )
    wil::details::g_pfnOriginateCallback(a15);
  if ( *(int *)(a15 + 8) >= 0 )
  {
    if ( (_DWORD)a7 != 3 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected((wil::details::in1diag3 *)IsDebuggerPresent);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( (wil::g_fIsDebuggerPresent
     || (wil::g_pfnIsDebuggerPresent == nullptr
       ? (IsDebuggerPresent = ::IsDebuggerPresent())
       : (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent(IsDebuggerPresent)),
         (_DWORD)IsDebuggerPresent != 0))
    && (*(_BYTE *)(a15 + 4) & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0, 0);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(IsDebuggerPresent);
}


// ==================== 0x1400079fc: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int64 v4; // rdi
  unsigned __int16 *v6; // rbx
  size_t v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  const unsigned __int16 *Args; // [rsp+78h] [rbp+20h] BYREF

  Args = a4;
  v4 = (a2 - (char *)this) >> 1;
  v6 = (unsigned __int16 *)this;
  if ( v4 != 0 )
  {
    if ( v4 > 0x7FFFFFFF )
    {
      *(_WORD *)this = 0;
    }
    else
    {
      v7 = v4 - 1;
      v8 = vsnwprintf((wchar_t *)this, v7, a3, (va_list)&Args);
      if ( v8 < 0 || v8 >= v7 )
        v6[v7] = 0;
    }
  }
  if ( a2 != (char *)v6 )
  {
    v9 = -1;
    do
      ++v9;
    while ( v6[v9] != 0 );
    v6 += v9;
  }
  return v6;
}


// ==================== 0x140007a80: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v6; // [rsp+28h] [rbp-28h]
  char v7; // [rsp+30h] [rbp-20h]
  char v8; // [rsp+31h] [rbp-1Fh]
  __int16 v9; // [rsp+32h] [rbp-1Eh]
  int v10; // [rsp+34h] [rbp-1Ch]
  __int16 v11; // [rsp+38h] [rbp-18h]
  __int16 v12; // [rsp+3Ah] [rbp-16h]
  int v13; // [rsp+3Ch] [rbp-14h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  __int64 v15; // [rsp+48h] [rbp-8h]
  __int64 v16; // [rsp+60h] [rbp+10h] BYREF

  v5[1] = 0;
  v8 = 0;
  v10 = 0;
  v12 = 0;
  v5[0] = *((_DWORD *)this + 2);
  v6 = *((_QWORD *)this + 3);
  v7 = *(_BYTE *)this;
  v9 = wil::g_moduleFailureReportFlags;
  v11 = *((_WORD *)this + 32);
  v13 = 0;
  v14 = *((_QWORD *)this + 7);
  v15 = *((_QWORD *)this + 16);
  v16 = 0;
  ProcAddress = (FARPROC)`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0 )
    goto LABEL_6;
  ProcAddress = nullptr;
  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (ModuleHandleW = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW,
        ModuleHandleW != nullptr) )
  {
    ProcAddress = GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  }
  `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_6:
    ((void (__fastcall *)(_QWORD, _DWORD *, __int64 *))ProcAddress)(0, v5, &v16);
  *((_DWORD *)this + 4) = v16;
  switch ( BYTE4(v16) )
  {
    case 1u:
      *((_DWORD *)this + 1) |= 1u;
      break;
    case 2u:
      *((_DWORD *)this + 1) |= 2u;
      break;
    case 3u:
      *((_DWORD *)this + 1) |= 4u;
      break;
    default:
      break;
  }
}


// ==================== 0x140007ba0: ?NotifyFailure@?$ActivityBase@VHvsiProxyAppTelemetry@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<HvsiProxyAppTelemetry, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::FailureInfo *a2)
{
  const struct _tlgProvider_t *v4; // rcx
  const _GUID *v5; // r9
  __int64 v6; // r8
  _DWORD *v7; // rcx
  int v8; // eax
  int v10; // [rsp+B0h] [rbp-80h] BYREF
  int v11; // [rsp+B4h] [rbp-7Ch] BYREF
  int v12; // [rsp+B8h] [rbp-78h] BYREF
  int v13; // [rsp+BCh] [rbp-74h] BYREF
  const unsigned __int16 *v14; // [rsp+C0h] [rbp-70h] BYREF
  __int64 v15; // [rsp+C8h] [rbp-68h] BYREF
  const unsigned __int16 *v16; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v17; // [rsp+D8h] [rbp-58h] BYREF
  const unsigned __int16 *v18; // [rsp+E0h] [rbp-50h] BYREF
  const unsigned __int16 *v19; // [rsp+E8h] [rbp-48h] BYREF
  __int64 v20; // [rsp+F0h] [rbp-40h] BYREF
  const unsigned __int16 *v21; // [rsp+F8h] [rbp-38h] BYREF
  const unsigned __int16 *v22; // [rsp+100h] [rbp-30h] BYREF
  __int64 v23[3]; // [rsp+108h] [rbp-28h] BYREF
  PSRWLOCK SRWLock; // [rsp+130h] [rbp+0h] BYREF
  int v25; // [rsp+138h] [rbp+8h] BYREF
  int v26; // [rsp+140h] [rbp+10h] BYREF
  int v27; // [rsp+148h] [rbp+18h] BYREF

  if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
  {
    v4 = *((const struct _tlgProvider_t **)HvsiProxyAppTelemetry::Instance() + 1);
    if ( *(_DWORD *)v4 > 2u )
    {
      v14 = *((const unsigned __int16 **)a2 + 6);
      LODWORD(SRWLock) = *((_DWORD *)a2 + 17);
      v25 = *((_DWORD *)a2 + 4);
      v15 = *((_QWORD *)a2 + 15);
      v6 = *((_QWORD *)this + 34);
      v16 = *((const unsigned __int16 **)a2 + 14);
      v26 = *((_DWORD *)a2 + 26);
      v17 = *((_QWORD *)a2 + 12);
      v18 = *((const unsigned __int16 **)a2 + 11);
      v27 = *((_DWORD *)a2 + 20);
      v19 = *((const unsigned __int16 **)a2 + 9);
      v10 = *((_DWORD *)a2 + 8);
      v20 = *((_QWORD *)a2 + 3);
      v11 = *(_DWORD *)a2;
      v21 = *((const unsigned __int16 **)a2 + 16);
      v12 = *((_DWORD *)a2 + 16);
      v22 = *((const unsigned __int16 **)a2 + 7);
      v13 = *((_DWORD *)a2 + 2);
      v23[0] = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_1400193E5,
        (const _GUID *)(v6 + 8),
        v5,
        (const struct _tlgWrapperByVal<8> *)v23,
        (const struct _tlgWrapperByVal<4> *)&v13,
        &v22,
        (const struct _tlgWrapperByVal<4> *)&v12,
        &v21,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v10,
        &v19,
        (const struct _tlgWrapperByVal<4> *)&v27,
        &v18,
        (const struct _tlgWrapSz<unsigned short> *)&v17,
        (const struct _tlgWrapperByVal<4> *)&v26,
        &v16,
        (const struct _tlgWrapSz<unsigned short> *)&v15,
        (const struct _tlgWrapperByVal<4> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        &v14);
    }
  }
  wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v7 = *((_DWORD **)this + 34);
  v8 = *((_DWORD *)a2 + 2);
  if ( v8 != v7[22] && (v8 != v7[18] || (int)v7[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v7 + 20), a2);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}


// ==================== 0x140007d80: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::TraceLoggingProvider::NotifyFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // eax

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = *((_DWORD *)a2 + 4);
  if ( v2 != `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen )
    (*(void (__fastcall **)(wil::TraceLoggingProvider *, _QWORD, const struct wil::FailureInfo *))(*(_QWORD *)this + 16LL))(
      this,
      0,
      a2);
  return 1;
}


// ==================== 0x140007dbc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
__int64 __fastcall wil::details::NtStatusToHr(wil::details *this)
{
  int v1; // ebx
  __int64 result; // rax

  v1 = (int)this;
  if ( (int)this >= 0 )
    return 0;
  if ( (_DWORD)this == -1073741801 )
    return 2147942414LL;
  if ( wil::details::g_pfnRtlNtStatusToDosErrorNoTeb == nullptr )
    return v1 | 0x10000000u;
  result = wil::details::g_pfnRtlNtStatusToDosErrorNoTeb();
  if ( (_DWORD)result == 0 || (_DWORD)result == 317 )
    return v1 | 0x10000000u;
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x140007e20: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::OnErrorReported(
        wil::TraceLoggingProvider *this,
        char a2,
        const struct wil::FailureInfo *a3)
{
  if ( a2 == 0 && (*((_BYTE *)a3 + 4) & 2) == 0 )
  {
    if ( *((_DWORD *)this + 5) == 1 )
    {
      wil::TraceLoggingProvider::ReportTelemetryFailure(this, a3);
    }
    else if ( *((_DWORD *)this + 5) == 2 )
    {
      wil::TraceLoggingProvider::ReportTraceLoggingFailure(this, a3);
    }
  }
}


// ==================== 0x140007e5c: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::OnSignaled(LPCRITICAL_SECTION lpCriticalSection, PSRWLOCK SRWLock)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rbx
  void (__fastcall *v6)(unsigned __int64); // r14
  unsigned __int64 v7; // r15
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx
  WORD *v9; // rax
  unsigned __int64 v10; // rcx
  __m128i v11; // xmm1

  AcquireSRWLockShared(SRWLock);
  v4 = (*(_QWORD *)&lpCriticalSection[1].LockCount - (unsigned __int64)lpCriticalSection[1].DebugInfo) >> 4;
  if ( SRWLock != nullptr )
    ReleaseSRWLockShared(SRWLock);
  v5 = 0;
  while ( v5 < v4 )
  {
    v6 = nullptr;
    v7 = 0;
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    if ( v5 < v4 )
    {
      DebugInfo = lpCriticalSection[1].DebugInfo;
      v9 = &DebugInfo->Type + 8 * v5;
      while ( 1 )
      {
        v10 = v5 + 1;
        if ( *(_QWORD *)v9 != 0 )
          break;
        ++v5;
        v9 += 8;
        if ( v10 >= v4 )
          goto LABEL_10;
      }
      v11 = *((__m128i *)&DebugInfo->Type + v5++);
      v7 = _mm_srli_si128(v11, 8).m128i_u64[0];
      v6 = (void (__fastcall *)(unsigned __int64))v11.m128i_i64[0];
    }
LABEL_10:
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( v6 != nullptr )
      v6(v7);
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
  }
}


// ==================== 0x140007f80: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
LPVOID __fastcall wil::details::ProcessHeapAlloc(DWORD dwFlags, SIZE_T dwBytes)
{
  HANDLE ProcessHeap; // rsi
  LPVOID v5; // rbx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcessHeap = GetProcessHeap();
  v5 = HeapAlloc(ProcessHeap, dwFlags, dwBytes);
  ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation;
  if ( `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation != 0
    || `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation == 0
    && ((ModuleHandleW = GetModuleHandleW(L"ntdll.dll")) == nullptr
      ? (ProcAddress = (FARPROC)`wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation)
      : (FARPROC)(ProcAddress = GetProcAddress(ModuleHandleW, "RtlDisownModuleHeapAllocation"),
                  `wil::details::ProcessHeapAlloc'::`2'::pfnRtlDisownModuleHeapAllocation = (__int64)ProcAddress),
        `wil::details::ProcessHeapAlloc'::`2'::fetchedRtlDisownModuleHeapAllocation = 1,
        ProcAddress != nullptr) )
  {
    ((void (__fastcall *)(HANDLE, LPVOID))ProcAddress)(ProcessHeap, v5);
  }
  return v5;
}


// ==================== 0x140008040: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv,
        int a2,
        __int16 a3,
        int a4)
{
  RTL_SRWLOCK *v8; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  int Source; // [rsp+20h] [rbp-28h] BYREF
  __int16 v13; // [rsp+24h] [rbp-24h]
  __int16 v14; // [rsp+26h] [rbp-22h]
  int v15; // [rsp+28h] [rbp-20h]
  struct _FILETIME pftDueTime; // [rsp+50h] [rbp+8h] BYREF

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    v14 = 0;
    Source = a2;
    v13 = a3;
    v15 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[29], &Source, 0xCu);
    v8 = pv + 7;
    if ( LOBYTE(pv[8].Ptr) == 0 )
    {
      if ( v8->Ptr == nullptr )
      {
        LastError = GetLastError();
        ThreadpoolTimer = CreateThreadpoolTimer(
                            (PTP_TIMER_CALLBACK)<lambda_5035b992506f4af81a770c5842624510>::<lambda_invoker_cdecl>,
                            pv,
                            nullptr);
        wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
          (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pv[7],
          ThreadpoolTimer);
        SetLastError(LastError);
      }
      Ptr = (struct _TP_TIMER *)v8->Ptr;
      if ( v8->Ptr != nullptr )
      {
        pftDueTime = (struct _FILETIME)-50000000LL;
        SetThreadpoolTimer(Ptr, &pftDueTime, 0, 0x4E2u);
        LOBYTE(pv[8].Ptr) = 1;
      }
    }
    if ( pv != (RTL_SRWLOCK *)-40LL )
      ReleaseSRWLockExclusive(pv + 5);
  }
}


// ==================== 0x140008188: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Read(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  unsigned __int16 *v4; // r9
  wil::details_abi::UsageIndexProperty *v7; // rbx
  unsigned __int16 *v8; // rdi
  unsigned __int16 v9; // ax
  __int16 v10; // ax
  unsigned __int16 *v11; // rdi
  unsigned __int16 *v12; // rsi
  unsigned __int8 *v13; // rcx

  v3 = *((_BYTE *)this + 2);
  v4 = (unsigned __int16 *)*a2;
  v7 = this;
  if ( v3 == 1 )
  {
    v8 = v4 + 1;
    if ( v4 + 1 > (unsigned __int16 *)a3 )
      return 0;
    *((_QWORD *)this + 2) = v4;
    if ( v4 != nullptr )
    {
      v9 = *v4;
    }
    else
    {
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      v9 = 0;
    }
    *((_DWORD *)v7 + 1) = v9;
    goto LABEL_14;
  }
  if ( v3 != 2 )
    goto LABEL_15;
  v8 = v4 + 2;
  if ( v4 + 2 > (unsigned __int16 *)a3 )
    return 0;
  *((_QWORD *)this + 2) = v4;
  this = (wil::details_abi::UsageIndexProperty *)((char *)this + 4);
  if ( this == nullptr )
    goto LABEL_13;
  if ( v4 == nullptr )
  {
    *(_DWORD *)this = 0;
LABEL_13:
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    goto LABEL_14;
  }
  *(_DWORD *)this = *(_DWORD *)v4;
LABEL_14:
  v4 = v8;
LABEL_15:
  v10 = *(_WORD *)v7;
  v11 = (unsigned __int16 *)((char *)v7 + 8);
  *((_WORD *)v7 + 4) = *(_WORD *)v7;
  if ( v10 == 0 )
  {
    v12 = v4 + 1;
    if ( v4 + 1 > (unsigned __int16 *)a3 )
      return 0;
    if ( v7 == (wil::details_abi::UsageIndexProperty *)-8LL )
    {
LABEL_21:
      *(_DWORD *)_o__errno(this) = 22;
      invalid_parameter_noinfo();
      goto LABEL_22;
    }
    if ( v4 == nullptr )
    {
      *v11 = 0;
      goto LABEL_21;
    }
    *v11 = *v4;
LABEL_22:
    v4 = v12;
  }
  v13 = (unsigned __int8 *)v4 + *v11;
  if ( v13 > a3 )
    return 0;
  *((_QWORD *)v7 + 3) = v4;
  *a2 = v13;
  return 1;
}


// ==================== 0x1400082b4: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rbp
  unsigned __int16 *v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  int v8; // ecx
  __int64 *v9; // rdx
  __int64 v10; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v11; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+50h] [rbp+18h]

  result = wil::g_pfnResultFromCaughtException();
  if ( (int)result >= 0 )
    goto LABEL_9;
  while ( this != nullptr )
  {
LABEL_9:
    try
    {
      throw;
    }
    catch ( std::exception *v11 )
    {
      v9 = &v10;
      v4 = v9;
      v5 = (unsigned __int16 *)v9[8];
      if ( v5 != nullptr )
      {
        v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4[4] + 8LL))(v4[4]);
        StringCchPrintfW(v5, v4[9], L"std::exception: %hs", v6);
      }
      v7 = *((_DWORD *)v4 + 20);
      v8 = -2147024322;
      if ( v7 >= 0 )
        v7 = v8;
      *((_DWORD *)v4 + 20) = v7;
      return v12;
    }
    catch ( ... )
    {
      return v12;
    }
  }
  return result;
}


// ==================== 0x140008300: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::UsageIndexes::Record(
        wil::details_abi::UsageIndexes *this,
        __int64 a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v5; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h]
  __int64 v9; // [rsp+40h] [rbp-20h]
  __int64 v10; // [rsp+48h] [rbp-18h]

  if ( *((_BYTE *)this + 56) != 0 )
  {
    v5 = 0x418A073AA3BC1C75LL;
    v6 = 0x418A073AA3BC2475LL;
    v7 = 0x418A073AA3BC2C75LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this,
      a4);
  }
  if ( *((_BYTE *)this + 120) != 0 )
  {
    v5 = 0x418A073AA3BC3475LL;
    v6 = 0x418A073AA3BC3C75LL;
    v7 = 0x418A073AA3BC4475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)3,
      (unsigned __int64)this + 64,
      a4);
  }
  if ( *((_BYTE *)this + 184) != 0 )
  {
    v5 = 0x418A073AA3BC4C75LL;
    v6 = 0x418A073AA3BC5475LL;
    v7 = 0x418A073AA3BC5C75LL;
    v8 = 0x418A073AA3BC6475LL;
    v9 = 0x418A073AA3BC6C75LL;
    v10 = 0x418A073AA3BC7475LL;
    wil::details_abi::RecordWnfUsageIndex(
      (wil::details_abi *)&v5,
      (const struct __WIL__WNF_STATE_NAME *)6,
      (unsigned __int64)this + 128,
      a4);
  }
}


// ==================== 0x140008410: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x140008430: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x140008444: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
void __fastcall wil::details::FeatureStateManager::RecordFeatureUsage(
        PVOID pv,
        unsigned int a2,
        wil_details_ServiceReportingKind a3,
        unsigned int a4)
{
  __int64 v8; // rdi
  unsigned int v9; // r9d
  int v10; // eax
  char v11; // bl

  if ( *(_BYTE *)pv == 0 || !wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)pv) )
    return;
  v8 = *((_QWORD *)pv + 3);
  if ( a3 == 254 )
  {
    wil::details_abi::FeatureStateData::RecordUsage(*((PSRWLOCK *)pv + 3));
LABEL_17:
    if ( !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
    {
      AcquireSRWLockExclusive((PSRWLOCK)pv + 4);
      wil::details::FeatureStateManager::EnsureTimerUnderLock((char *)pv);
      if ( pv != (PVOID)-32LL )
        ReleaseSRWLockExclusive((PSRWLOCK)pv + 4);
    }
    return;
  }
  if ( (unsigned int)a3 < 0xC8 || a3 >= 256 && (unsigned int)a3 < 0x200 )
  {
    if ( (AcquireSRWLockExclusive(*((PSRWLOCK *)pv + 3)), (unsigned int)a3 <= 7)
      && (v10 = 204, _bittest(&v10, (unsigned __int8)a3))
      || (unsigned int)(a3 - 256) <= 0x7F )
    {
      wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *)(v8 + 8),
        a3,
        a2,
        v9);
      v11 = *(_BYTE *)(v8 + 64);
    }
    else
    {
      v11 = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
              (wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
              a3,
              a2,
              a4);
    }
    if ( v8 != 0 )
      ReleaseSRWLockExclusive((PSRWLOCK)v8);
    if ( v11 != 0 )
      goto LABEL_17;
  }
}


// ==================== 0x140008590: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1400085b0: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1400085d0: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *this,
        enum wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  enum wil_details_ServiceReportingKind v5; // [rsp+48h] [rbp+10h] BYREF
  int v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = a3;
  v5 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v6, 4u, a4);
}


// ==================== 0x140008608: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  wil_details_ServiceReportingKind v4; // [rsp+48h] [rbp+10h] BYREF
  int v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = a3;
  v4 = a2;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v4, 4u, &v5, 4u, 1u);
}


// ==================== 0x140008640: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v6[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v7[72]; // [rsp+A0h] [rbp-48h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v5);
  AcquireSRWLockExclusive(SRWLock);
  if ( LOBYTE(SRWLock[8].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v5,
      (wil::details_abi::RawUsageIndex *)&SRWLock[1]);
  if ( LOBYTE(SRWLock[16].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v6,
      (wil::details_abi::RawUsageIndex *)&SRWLock[9]);
  if ( LOBYTE(SRWLock[24].Ptr) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v7,
      (wil::details_abi::RawUsageIndex *)&SRWLock[17]);
  ReleaseSRWLockExclusive(SRWLock);
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v5, v2, v3, v4);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v5);
}


// ==================== 0x1400086e4: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rsi
  void *v13; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+30h] [rbp-48h] BYREF
  __m128i v19; // [rsp+40h] [rbp-38h]

  if ( wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6) )
    return true;
  v11 = Size + a5 + 32;
  if ( *((_QWORD *)this + 3) != 0 )
  {
    if ( *((_BYTE *)this + 58) != 0 )
    {
      v16 = *((_QWORD *)this + 5) - *((_QWORD *)this + 3);
      if ( v11 + *((_QWORD *)this + 4) - *((_QWORD *)this + 3) >= v16 )
      {
        v17 = 2 * v16;
        if ( v11 >= v17 )
          v17 = Size + a5 + 32;
        wil::details_abi::heap_buffer::reserve((wil::details_abi::RawUsageIndex *)((char *)this + 24), v17);
      }
    }
  }
  else
  {
    *(__m128i *)v18 = 0;
    v19 = 0;
    if ( wil::details_abi::heap_buffer::reserve((wil::details_abi::heap_buffer *)v18, Size + a5 + 42) )
    {
      wil::details_abi::RawUsageIndex::SetBuffer(this, v18[0], 0, v19.m128i_i64[0] - (unsigned __int64)v18[0]);
      v12 = *((void **)this + 6);
      v13 = nullptr;
      *((_QWORD *)this + 6) = v19.m128i_i64[1];
      if ( v12 != nullptr )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v12);
      }
      *((_BYTE *)this + 58) = 1;
    }
    else
    {
      v13 = (void *)v19.m128i_i64[1];
    }
    if ( v13 != nullptr )
    {
      v15 = GetProcessHeap();
      HeapFree(v15, 0, v13);
    }
  }
  return wil::details_abi::RawUsageIndex::RecordUsageInternal(this, Buf1, Size, a4, a5, a6);
}


// ==================== 0x14000885c: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v6; // rdi
  char v7; // r13
  unsigned __int8 *v11; // r8
  char *v12; // rdi
  __int64 v13; // rcx
  unsigned __int64 v14; // rax
  unsigned int v15; // esi
  unsigned int v16; // r14d
  unsigned int v17; // esi
  char v18; // si
  char v19; // r14
  __int64 v20; // rcx
  int v21; // r13d
  _WORD *v22; // rsi
  __int64 v24; // rax
  char v25; // dl
  unsigned __int64 v26; // rdx
  __int64 v27; // r15
  unsigned __int64 v28; // r8
  char *v29; // rcx
  size_t v30; // rdx
  size_t v31; // r8
  unsigned __int8 *v32; // r8
  int v33; // eax
  void *Src; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int16 v35; // [rsp+38h] [rbp-48h] BYREF
  char v36; // [rsp+3Ah] [rbp-46h]
  unsigned int v37; // [rsp+3Ch] [rbp-44h]
  unsigned __int16 v38; // [rsp+40h] [rbp-40h]
  void *Buf2[2]; // [rsp+48h] [rbp-38h]
  __int16 v40; // [rsp+58h] [rbp-28h] BYREF
  char v41; // [rsp+5Ah] [rbp-26h]
  unsigned int v42; // [rsp+5Ch] [rbp-24h]
  __int16 v43; // [rsp+60h] [rbp-20h]
  __m128i v44; // [rsp+68h] [rbp-18h]
  char v45; // [rsp+C0h] [rbp+40h]

  v6 = *((_QWORD *)this + 3);
  v7 = 0;
  if ( v6 == 0 )
    return 0;
  v11 = *((unsigned __int8 **)this + 4);
  v12 = (char *)(v6 + 10);
  v35 = *((_WORD *)this + 1);
  v36 = *((_BYTE *)this + 4);
  v37 = 0;
  v38 = 0;
  *(__m128i *)Buf2 = 0;
  v45 = 0;
  while ( 1 )
  {
    Src = v12;
    v18 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v35,
            (unsigned __int8 **)&Src,
            v11);
    if ( v18 == 0 )
    {
      v12 = (char *)Src;
      *((_QWORD *)this + 4) = Src;
      goto LABEL_35;
    }
    if ( Size == v38 )
      v13 = (unsigned int)memcmp_0(Buf1, Buf2[1], Size);
    else
      v13 = (unsigned int)Size - v38;
    if ( (int)v13 < 0 )
    {
      Src = v12;
      goto LABEL_35;
    }
    if ( (_DWORD)v13 == 0 )
      break;
    v12 = (char *)Src;
    if ( *((_QWORD *)this + 2) != 0 )
    {
      v14 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v15 = v37;
      if ( v37 <= v14 || v37 == (_DWORD)v14 )
        goto LABEL_18;
      v15 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v37 = v15;
      if ( v36 == 1 )
      {
        if ( Buf2[0] != nullptr )
        {
          *(_WORD *)Buf2[0] = v14;
LABEL_18:
          v12 += *((_QWORD *)this + 2) * v15;
          goto LABEL_32;
        }
      }
      else
      {
        if ( v36 != 2 )
          goto LABEL_18;
        if ( Buf2[0] != nullptr )
        {
          *(_DWORD *)Buf2[0] = v14;
          goto LABEL_18;
        }
      }
      *(_DWORD *)_o__errno(v13) = 22;
      invalid_parameter_noinfo();
      goto LABEL_18;
    }
    v16 = v37;
    v17 = 0;
    v40 = *((_WORD *)this + 3);
    v41 = *((_BYTE *)this + 8);
    v42 = 0;
    v43 = 0;
    v44 = 0;
    if ( v37 != 0 )
    {
      v7 = 0;
      do
      {
        if ( wil::details_abi::UsageIndexProperty::Read(
               (wil::details_abi::UsageIndexProperty *)&v40,
               (unsigned __int8 **)&Src,
               *((unsigned __int8 **)this + 4)) == 0 )
          break;
        ++v17;
      }
      while ( v17 < v16 );
      v12 = (char *)Src;
    }
    if ( v16 != v17 )
    {
      v37 = v17;
      if ( v36 == 1 )
      {
        if ( Buf2[0] != nullptr )
        {
          *(_WORD *)Buf2[0] = v17;
          goto LABEL_32;
        }
      }
      else
      {
        if ( v36 != 2 )
          goto LABEL_32;
        if ( Buf2[0] != nullptr )
        {
          *(_DWORD *)Buf2[0] = v17;
          goto LABEL_32;
        }
      }
      *(_DWORD *)_o__errno(v13) = 22;
      invalid_parameter_noinfo();
    }
LABEL_32:
    v11 = *((unsigned __int8 **)this + 4);
  }
  Src = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
          this,
          (wil::details_abi::UsageIndexProperty *)&v35,
          (unsigned __int8 *)Src,
          a4,
          a5,
          a6);
  v12 = (char *)Src;
  if ( Src == nullptr )
    return 1;
  v7 = 1;
  v45 = 1;
LABEL_35:
  v19 = v36;
  v20 = 0;
  if ( v7 != 0 )
  {
    v22 = Buf2[0];
    v21 = v37;
  }
  else
  {
    v21 = 1;
    v37 = 1;
    v22 = nullptr;
    v38 = Size;
    Buf2[0] = nullptr;
    Buf2[1] = Buf1;
    if ( v35 != 0 )
      v20 = v35;
    else
      v20 = (unsigned __int16)Size + 2LL;
    if ( v36 == 1 )
    {
      v20 += 2;
    }
    else if ( v36 == 2 )
    {
      v20 += 4;
    }
  }
  v24 = *((unsigned __int16 *)this + 3);
  v25 = *((_BYTE *)this + 8);
  v42 = a6;
  v43 = a5;
  v40 = v24;
  v41 = v25;
  v44.m128i_i64[0] = 0;
  v44.m128i_i64[1] = (__int64)a4;
  if ( (_WORD)v24 == 0 )
    v24 = (unsigned __int16)a5 + 2LL;
  if ( v25 == 1 )
  {
    v24 += 2;
  }
  else if ( v25 == 2 )
  {
    v24 += 4;
  }
  v26 = *((_QWORD *)this + 5);
  v27 = v24 + v20;
  v28 = *((_QWORD *)this + 4);
  if ( ((v26 - v28) & -(__int64)(v28 < v26)) >= v24 + v20 )
  {
    v29 = &v12[v27];
    v30 = v26 - v27 - (_QWORD)v12;
    v31 = v28 - (_QWORD)v12;
    if ( v31 != 0 )
    {
      if ( v29 != nullptr && v12 != nullptr )
      {
        if ( v30 >= v31 )
        {
          memmove_0(v29, v12, v31);
          goto LABEL_63;
        }
        *(_DWORD *)_o__errno(v29) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v29) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_63:
    v32 = (unsigned __int8 *)(v27 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v32;
    if ( v45 != 0 )
    {
      if ( v19 != 0 )
      {
        v33 = v21 + 1;
        if ( v19 == 1 )
        {
          if ( v22 != nullptr )
          {
            *v22 = v33;
            goto LABEL_73;
          }
        }
        else
        {
          if ( v19 != 2 )
            goto LABEL_73;
          if ( v22 != nullptr )
          {
            *(_DWORD *)v22 = v33;
            goto LABEL_73;
          }
        }
        *(_DWORD *)_o__errno(v29) = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v35,
        (unsigned __int8 **)&Src,
        v32);
    }
LABEL_73:
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v40,
      (unsigned __int8 **)&Src,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}


// ==================== 0x140008c50: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall wil::details_abi::RecordWnfUsageIndex(
        wil::details_abi *this,
        const struct __WIL__WNF_STATE_NAME *a2,
        __int64 a3,
        const wil::details_abi::RawUsageIndex *a4)
{
  __int64 v4; // rdi
  wil::details_abi *v5; // rsi
  wil::details_abi *v6; // r13
  unsigned __int64 v7; // r15
  unsigned int v8; // r9d
  __int16 v9; // cx
  __int64 v10; // rax
  wil::details *WnfStateData; // rbx
  unsigned int v12; // eax
  char v13; // cl
  char v14; // cl
  int v15; // ebx
  unsigned int v16; // r14d
  __int64 v17; // r12
  int v18; // r9d
  char v19; // bl
  int updated; // eax
  int v21; // r9d
  void *v22; // r14
  HANDLE ProcessHeap; // rax
  void *v24; // rbx
  HANDLE v25; // rax
  __int64 *v26; // [rsp+20h] [rbp-E0h]
  int v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int8 *v30[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v32; // [rsp+70h] [rbp-90h]
  _WORD v33[2]; // [rsp+80h] [rbp-80h] BYREF
  char v34; // [rsp+84h] [rbp-7Ch]
  __int16 v35; // [rsp+86h] [rbp-7Ah]
  char v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __m128i v39; // [rsp+A0h] [rbp-60h]
  LPVOID lpMem; // [rsp+B0h] [rbp-50h]
  __int16 v41; // [rsp+B8h] [rbp-48h]
  char v42; // [rsp+BAh] [rbp-46h]
  __int64 v43; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v44; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v45; // [rsp+D0h] [rbp-30h] BYREF
  __int16 v46; // [rsp+D8h] [rbp-28h] BYREF
  char v47; // [rsp+DAh] [rbp-26h]
  int v48; // [rsp+DCh] [rbp-24h]
  unsigned __int16 v49; // [rsp+E0h] [rbp-20h]
  __m128i v50; // [rsp+E8h] [rbp-18h]
  __int64 v51; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v52; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v53[2]; // [rsp+108h] [rbp+8h] BYREF
  char v54; // [rsp+118h] [rbp+18h] BYREF
  void **v55; // [rsp+120h] [rbp+20h] BYREF
  __int128 v56; // [rsp+128h] [rbp+28h]
  _WORD *v57; // [rsp+138h] [rbp+38h]
  wil::details::in1diag3 *v58; // [rsp+188h] [rbp+88h]
  _BYTE v59[4096]; // [rsp+190h] [rbp+90h] BYREF

  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v44 = 0;
  while ( 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 8);
    v8 = *(unsigned __int16 *)(v4 + 6);
    LOBYTE(a2) = *(_BYTE *)(v4 + 4);
    v9 = *(_WORD *)(v4 + 2);
    v33[0] = *(_WORD *)v4;
    v33[1] = v9;
    v34 = (char)a2;
    v35 = v8;
    v36 = a3;
    if ( (_WORD)v8 != 0 )
    {
      v10 = v8;
      if ( (_BYTE)a3 == 1 )
      {
        v10 = v8 + 2LL;
      }
      else if ( (_BYTE)a3 == 2 )
      {
        v10 = v8 + 4LL;
      }
      v37 = v10;
    }
    else
    {
      v37 = 0;
    }
    v38 = 0;
    v39 = 0;
    lpMem = nullptr;
    v41 = 0;
    v42 = 0;
    v29 = 0;
    v28 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v29,
                                                   (__int64)v59,
                                                   (__int64)&v28);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v28 = 0;
      v29 = 0;
    }
    else
    {
      v12 = v28;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v33, v59, v12, 0x1000u);
    if ( HIBYTE(v41) != 0 )
      break;
    v43 = 0;
    *(_QWORD *)&v31 = &v43;
    *((_QWORD *)&v31 + 1) = &v44;
    v32.m128i_i64[0] = (__int64)v33;
    v55 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v56 = v31;
    v57 = v33;
    v58 = (wil::details::in1diag3 *)&v55;
    v53[1] = &v54;
    v30[0] = (unsigned __int8 *)(*(_QWORD *)(v4 + 24) + 10LL);
    v13 = *(_BYTE *)(v4 + 4);
    LOWORD(v31) = *(_WORD *)(v4 + 2);
    BYTE2(v31) = v13;
    DWORD1(v31) = 0;
    WORD4(v31) = 0;
    v32 = 0;
    v14 = *(_BYTE *)(v4 + 8);
    v46 = *(_WORD *)(v4 + 6);
    v47 = v14;
    v48 = 0;
    v49 = 0;
    v50 = 0;
LABEL_20:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v31,
              v30,
              *(unsigned __int8 **)(v4 + 32)) != 0 )
    {
      v15 = 0;
      v16 = DWORD1(v31);
      if ( DWORD1(v31) != 0 )
      {
        v17 = v32.m128i_i64[1];
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v46,
                  v30,
                  *(unsigned __int8 **)(v4 + 32)) != 0 )
        {
          v28 = v48;
          v51 = v49;
          v52 = v50.m128i_i64[1];
          v53[0] = WORD4(v31);
          v45 = v17;
          if ( v58 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v26 = &v51;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, _QWORD *, __int64 *))(*(_QWORD *)v58 + 32LL))(
                 v58,
                 &v45,
                 v53,
                 &v52) == 0 )
          {
            if ( v58 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v58 + 24LL))(v58);
            v19 = 0;
            goto LABEL_24;
          }
          if ( ++v15 >= v16 )
            goto LABEL_20;
        }
      }
    }
    if ( v58 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v58 + 24LL))(v58);
    v19 = 1;
LABEL_24:
    if ( (_BYTE)v41 == 0 )
      goto LABEL_32;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v38, v39.m128i_i32[0] - (int)v38, v18, (_DWORD)v26, v29, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v38, v39.m128i_i32[0] - v38, v21, v27, 0, 0);
LABEL_32:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v44 = v43;
      goto LABEL_33;
    }
    ++v7;
    v19 = 0;
LABEL_33:
    v22 = lpMem;
    lpMem = nullptr;
    if ( v22 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v22);
    }
    if ( v19 != 0 || v5 >= v6 || v7 >= 0x32 )
      return;
  }
  v24 = lpMem;
  lpMem = nullptr;
  if ( v24 != nullptr )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v24);
  }
}


// ==================== 0x140009014: ?RedirectToHostEvent_@HvsiProxyAppTelemetry@@QEAAXPEBG0AEBU_GUID@@@Z ====================
void __fastcall HvsiProxyAppTelemetry::RedirectToHostEvent_(
        HvsiProxyAppTelemetry *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const _GUID *a4)
{
  __int64 v7; // r10
  __int64 v8; // rax
  int v9; // ecx
  __int64 v10; // rdx
  int v11; // edx
  __int64 v12; // [rsp+38h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+48h] [rbp-19h] BYREF
  const unsigned __int16 *v14; // [rsp+68h] [rbp+7h]
  int v15; // [rsp+70h] [rbp+Fh]
  int v16; // [rsp+74h] [rbp+13h]
  __int64 *v17; // [rsp+78h] [rbp+17h]
  __int64 v18; // [rsp+80h] [rbp+1Fh]
  const unsigned __int16 *v19; // [rsp+88h] [rbp+27h]
  int v20; // [rsp+90h] [rbp+2Fh]
  int v21; // [rsp+94h] [rbp+33h]
  const _GUID *v22; // [rsp+98h] [rbp+37h]
  __int64 v23; // [rsp+A0h] [rbp+3Fh]

  v7 = *((_QWORD *)HvsiProxyAppTelemetry::Instance() + 1);
  if ( *(_DWORD *)v7 > 5u
    && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
  {
    v12 = 0x1000000;
    v8 = -1;
    v22 = a4;
    v23 = 16;
    v9 = 2;
    if ( a3 != nullptr )
    {
      v10 = -1;
      do
        ++v10;
      while ( a3[v10] != 0 );
      v11 = 2 * v10 + 2;
    }
    else
    {
      a3 = (const unsigned __int16 *)&unk_140017EAC;
      v11 = 2;
    }
    v20 = v11;
    v17 = &v12;
    v19 = a3;
    v21 = 0;
    v18 = 8;
    if ( a2 != nullptr )
    {
      do
        ++v8;
      while ( a2[v8] != 0 );
      v9 = 2 * v8 + 2;
    }
    else
    {
      a2 = (const unsigned __int16 *)&unk_140017EAC;
    }
    v15 = v9;
    v14 = a2;
    v16 = 0;
    tlgWriteTransfer_EventWriteTransfer(v7, &unk_140019574, 0, 0, 6, v13);
  }
}


// ==================== 0x140009158: ?RedirectToHostOrContainerUtil@@YAJPEBG00AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall RedirectToHostOrContainerUtil(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        char *a3,
        const _GUID *a4)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  WCHAR *v12; // rdx
  __int64 v13; // r8
  signed __int64 v14; // rbx
  WCHAR v15; // ax
  WCHAR *v16; // rax
  unsigned __int64 v17; // r9
  _DWORD *v18; // rcx
  HvsiProxyAppTelemetry *v19; // rcx
  int v21; // [rsp+20h] [rbp-E0h]
  DWORD pcchUrl[4]; // [rsp+30h] [rbp-D0h] BYREF
  void **v23; // [rsp+40h] [rbp-C0h] BYREF
  int v24; // [rsp+48h] [rbp-B8h] BYREF
  char v25; // [rsp+4Ch] [rbp-B4h]
  int v26; // [rsp+70h] [rbp-90h] BYREF
  const char *v27; // [rsp+78h] [rbp-88h]
  __int64 v28; // [rsp+80h] [rbp-80h]
  char v29; // [rsp+88h] [rbp-78h]
  int v30; // [rsp+90h] [rbp-70h]
  _BYTE v31[152]; // [rsp+98h] [rbp-68h] BYREF
  __m128i v32; // [rsp+130h] [rbp+30h]
  int v33; // [rsp+140h] [rbp+40h]
  __int64 v34; // [rsp+148h] [rbp+48h]
  int *v35; // [rsp+150h] [rbp+50h]
  __int64 v36; // [rsp+158h] [rbp+58h]
  __int64 v37; // [rsp+160h] [rbp+60h]
  void ***v38; // [rsp+168h] [rbp+68h]
  __int64 v39; // [rsp+170h] [rbp+70h]
  int v40; // [rsp+178h] [rbp+78h]
  int *v41; // [rsp+180h] [rbp+80h]
  char v42; // [rsp+188h] [rbp+88h]
  WCHAR pszUrl[2088]; // [rsp+190h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1228h] [rbp+1128h]

  v24 = 0;
  v25 = 0;
  v29 = 0;
  v26 = 0;
  v27 = "RedirectToHostActivity";
  v28 = 0;
  v30 = 0;
  v32 = 0;
  memset_0(v31, 0, sizeof(v31));
  v33 = 1;
  v34 = 0;
  v35 = &v24;
  v36 = 0;
  v37 = 0;
  v38 = &v23;
  v39 = 0;
  v40 = 0;
  v41 = &v26;
  v42 = 0;
  v23 = &HvsiProxyAppTelemetry::RedirectToHostActivity::`vftable';
  HvsiProxyAppTelemetry::RedirectToHostActivity::StartActivity((HvsiProxyAppTelemetry::RedirectToHostActivity *)&v23);
  pcchUrl[0] = 2084;
  if ( PathIsURLW((LPCWSTR)a3) )
  {
    v11 = pcchUrl[0];
    if ( (unsigned __int64)pcchUrl[0] - 1 > 0x7FFFFFFE )
    {
      v9 = 0x80070057;
      pszUrl[0] = 0;
    }
    else
    {
      v12 = pszUrl;
      v13 = 2147483646LL - pcchUrl[0];
      v14 = a3 - (char *)pszUrl;
      do
      {
        if ( v13 + v11 == 0 )
          break;
        v15 = *(WCHAR *)((char *)v12 + v14);
        if ( v15 == 0 )
          break;
        *v12++ = v15;
        --v11;
      }
      while ( v11 != 0 );
      v16 = v12 - 1;
      if ( v11 != 0 )
        v16 = v12;
      *v16 = 0;
      v9 = v11 == 0 ? 0x8007007A : 0;
      if ( v11 != 0 )
        goto LABEL_12;
    }
    v17 = v9;
    v10 = 37;
    goto LABEL_22;
  }
  v8 = UrlCreateFromPathW((PCWSTR)a3, pszUrl, pcchUrl, 0);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 33;
LABEL_14:
    v17 = (unsigned int)v8;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
      (const char *)v17,
      v21);
    HvsiProxyAppTelemetry::RedirectToHostActivity::~RedirectToHostActivity((HvsiProxyAppTelemetry::RedirectToHostActivity *)&v23);
    return v9;
  }
LABEL_12:
  v8 = RedirectToHostOrContainer(a1, a2, (HvsiDspDvcUtils *)pszUrl, a4);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 42;
    goto LABEL_14;
  }
  v18 = *((_DWORD **)HvsiProxyAppTelemetry::Instance() + 1);
  if ( v18 != nullptr && *v18 != 0 )
  {
    HvsiProxyAppTelemetry::Instance();
    HvsiProxyAppTelemetry::RedirectToHostEvent_(v19, a1, a2, a4);
  }
  HvsiProxyAppTelemetry::RedirectToHostActivity::Stop(
    (HvsiProxyAppTelemetry::RedirectToHostActivity *)&v23,
    a1,
    a2,
    pszUrl,
    a4);
  HvsiProxyAppTelemetry::RedirectToHostActivity::~RedirectToHostActivity((HvsiProxyAppTelemetry::RedirectToHostActivity *)&v23);
  return 0;
}


// ==================== 0x1400093c0: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rcx
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v14; // r8d
  const char *v15; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x140009550: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  void *v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  DWORD LastError; // ebp
  unsigned int v8; // r8d
  const char *v9; // r9
  void *v10; // rcx
  unsigned int v11; // r8d
  const char *v12; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v14; // r8d
  const char *v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  const wil::details_abi::RawUsageIndex *v18; // r9
  _BYTE v19[64]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v20[64]; // [rsp+60h] [rbp-88h] BYREF
  _BYTE v21[64]; // [rsp+A0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
    {
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v19);
      if ( *((_BYTE *)this + 96) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v19,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 40));
      if ( *((_BYTE *)this + 160) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v20,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 104));
      if ( *((_BYTE *)this + 224) != 0 )
        wil::details_abi::RawUsageIndex::Swap(
          (wil::details_abi::RawUsageIndex *)v21,
          (wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 168));
      wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v19, v16, v17, v18);
      wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v19);
    }
  }
  else
  {
    v2 = *((void **)this + 1);
    v3 = WaitForSingleObjectEx(v2, 0xFFFFFFFF, false);
    if ( v3 == 258 )
    {
      v2 = nullptr;
    }
    else if ( (v3 & 0xFFFFFF7F) != 0 )
    {
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v4, v5, v6);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v14, v15);
    }
    else
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      if ( v2 != nullptr )
      {
        LastError = GetLastError();
        if ( !ReleaseMutex(v2) )
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v8, v9);
        SetLastError(LastError);
      }
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v10 = *((void **)this + 1);
      if ( v10 != nullptr && !CloseHandle(v10) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v11, v12);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x140009770: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTelemetryFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3,
        const _GUID *a4)
{
  __int64 v4; // rcx
  int v5; // [rsp+A8h] [rbp-9h] BYREF
  int v6; // [rsp+ACh] [rbp-5h] BYREF
  int v7; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v8; // [rsp+B8h] [rbp+7h] BYREF
  const unsigned __int16 *v9; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+C8h] [rbp+17h] BYREF
  const unsigned __int16 *v11; // [rsp+D0h] [rbp+1Fh] BYREF
  const unsigned __int16 *v12; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+2Fh] BYREF
  const unsigned __int16 *v14; // [rsp+E8h] [rbp+37h] BYREF
  const unsigned __int16 *v15; // [rsp+F0h] [rbp+3Fh] BYREF
  __int64 v16; // [rsp+F8h] [rbp+47h] BYREF
  __int64 v17; // [rsp+100h] [rbp+4Fh] BYREF
  int v18; // [rsp+118h] [rbp+67h] BYREF
  int v19; // [rsp+128h] [rbp+77h] BYREF
  int v20; // [rsp+130h] [rbp+7Fh] BYREF

  v4 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)v4 > 2u
    && (*(_QWORD *)(v4 + 16) & 0x200000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x200000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v8 = *((_QWORD *)a2 + 15);
    v9 = *((const unsigned __int16 **)a2 + 14);
    v18 = *((_DWORD *)a2 + 26);
    v10 = *((_QWORD *)a2 + 12);
    v11 = *((const unsigned __int16 **)a2 + 11);
    v19 = *((_DWORD *)a2 + 20);
    v12 = *((const unsigned __int16 **)a2 + 9);
    v20 = *((_DWORD *)a2 + 8);
    v13 = *((_QWORD *)a2 + 3);
    v5 = *(_DWORD *)a2;
    v14 = *((const unsigned __int16 **)a2 + 16);
    v6 = *((_DWORD *)a2 + 16);
    v15 = *((const unsigned __int16 **)a2 + 7);
    v7 = *((_DWORD *)a2 + 2);
    v16 = 0x1000000;
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v4,
      &unk_1400190C6,
      (const _GUID *)0x200000000000LL,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v7,
      &v15,
      (const struct _tlgWrapperByVal<4> *)&v6,
      &v14,
      (const struct _tlgWrapperByVal<4> *)&v5,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v20,
      &v12,
      (const struct _tlgWrapperByVal<4> *)&v19,
      &v11,
      (const struct _tlgWrapSz<unsigned short> *)&v10,
      (const struct _tlgWrapperByVal<4> *)&v18,
      &v9,
      (const struct _tlgWrapSz<unsigned short> *)&v8);
  }
}


// ==================== 0x1400098d0: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        __int64 a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v4; // rcx
  int v5; // [rsp+B8h] [rbp-80h] BYREF
  int v6; // [rsp+BCh] [rbp-7Ch] BYREF
  int v7; // [rsp+C0h] [rbp-78h] BYREF
  int v8; // [rsp+C4h] [rbp-74h] BYREF
  int v9; // [rsp+C8h] [rbp-70h] BYREF
  const unsigned __int16 *v10; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v11; // [rsp+D8h] [rbp-60h] BYREF
  const unsigned __int16 *v12; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-50h] BYREF
  const unsigned __int16 *v14; // [rsp+F0h] [rbp-48h] BYREF
  const unsigned __int16 *v15; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+100h] [rbp-38h] BYREF
  const unsigned __int16 *v17; // [rsp+108h] [rbp-30h] BYREF
  const unsigned __int16 *v18; // [rsp+110h] [rbp-28h] BYREF
  __int64 v19; // [rsp+118h] [rbp-20h] BYREF
  int v20; // [rsp+138h] [rbp+0h] BYREF
  int v21; // [rsp+148h] [rbp+10h] BYREF
  int v22; // [rsp+150h] [rbp+18h] BYREF

  v4 = *((const struct _tlgProvider_t **)this + 1);
  if ( *(_DWORD *)v4 > 2u )
  {
    v10 = *((const unsigned __int16 **)a2 + 6);
    v20 = *((_DWORD *)a2 + 17);
    v21 = *((_DWORD *)a2 + 4);
    v11 = *((_QWORD *)a2 + 15);
    v12 = *((const unsigned __int16 **)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = *((_QWORD *)a2 + 12);
    v14 = *((const unsigned __int16 **)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = *((const unsigned __int16 **)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = *((_QWORD *)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = *((const unsigned __int16 **)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = *((const unsigned __int16 **)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_140018F90,
      nullptr,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v9,
      &v18,
      (const struct _tlgWrapperByVal<4> *)&v8,
      &v17,
      (const struct _tlgWrapperByVal<4> *)&v7,
      (const struct _tlgWrapSz<unsigned short> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v6,
      &v15,
      (const struct _tlgWrapperByVal<4> *)&v5,
      &v14,
      (const struct _tlgWrapSz<unsigned short> *)&v13,
      (const struct _tlgWrapperByVal<4> *)&v22,
      &v12,
      (const struct _tlgWrapSz<unsigned short> *)&v11,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v20,
      &v10);
  }
}


// ==================== 0x140009a40: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
int *__fastcall wil::details::ResultFromCaughtExceptionInternal(
        int *a1,
        wil *a2,
        unsigned __int16 *a3,
        const struct wil::FailureInfo *a4)
{
  int v8; // eax
  int v10; // eax
  __int64 v11; // r8
  const wil::ResultException *v12; // rbx
  __int64 v13; // rax
  int v14; // eax
  unsigned __int16 **v15; // rbp
  wil *v16; // rcx
  __int64 v17; // rbx
  const struct wil::FailureInfo *v18; // r9
  _BYTE *v19; // rbp
  unsigned __int16 *v20; // rbx
  __int64 v21; // rax
  _BYTE *v22; // rbp
  unsigned __int16 *v23; // rbx
  __int64 v24; // rax
  _BYTE *v25; // rdx
  _BYTE *v26; // rdx
  _BYTE *v27; // rdx
  _BYTE v28[32]; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v29; // [rsp+20h] [rbp-68h] BYREF
  const wil::ResultException *v30; // [rsp+28h] [rbp-60h] BYREF
  const std::bad_alloc *v31; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v32; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v33; // [rsp+40h] [rbp-48h] BYREF
  __int64 v34; // [rsp+48h] [rbp-40h]
  BOOL v35; // [rsp+50h] [rbp-38h]
  __int64 v37; // [rsp+90h] [rbp+8h]

  if ( a2 != nullptr )
    *(_WORD *)a2 = 0;
  *(_BYTE *)a4 = 0;
  if ( g_pfnResultFromCaughtException_CppWinRt != nullptr )
  {
    v8 = g_pfnResultFromCaughtException_CppWinRt(a2, a3, a4);
    if ( v8 < 0 )
      goto LABEL_5;
  }
  if ( g_pfnResultFromCaughtException_WinRt != nullptr )
  {
    v8 = g_pfnResultFromCaughtException_WinRt(a2, a3, a4);
LABEL_5:
    *a1 = v8;
    a1[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)v8);
    a1[2] = 0;
    return a1;
  }
  try
  {
    if ( wil::g_pfnResultFromCaughtException != nullptr )
      throw;
  }
  catch ( const wil::ResultException *v29 )
  {
    *(_BYTE *)a4 = 1;
    v12 = v29;
    if ( a2 != nullptr )
      wil::GetFailureLogString(a2, a3, (__int64)v29 + 24, a4);
    v34 = *((_QWORD *)v12 + 4);
    v35 = (*((_BYTE *)v12 + 28) & 8) != 0;
    *(_QWORD *)a1 = v34;
    a1[2] = v35;
    return a1;
  }
  catch ( const std::bad_alloc *v31 )
  {
    if ( a2 != nullptr )
    {
      v13 = (*(__int64 (__fastcall **)(const std::bad_alloc *))(*(_QWORD *)v31 + 8LL))(v31);
      StringCchPrintfW((unsigned __int16 *)a2, (unsigned __int64)a3, L"std::exception: %hs", v13);
    }
    LODWORD(v34) = -2147024882;
    HIDWORD(v34) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v35 = false;
    *(_QWORD *)a1 = v34;
    a1[2] = v35;
    return a1;
  }
  catch ( ... )
  {
    v14 = wil::details::RecognizeCaughtExceptionFromCallback(a2, a3);
    if ( v14 < 0 )
    {
      LODWORD(v34) = v14;
      HIDWORD(v34) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v14);
      v35 = false;
      *(_QWORD *)a1 = v34;
      a1[2] = v35;
      return a1;
    }
    goto LABEL_10;
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v30 )
  {
    v25 = v28;
    v15 = (unsigned __int16 **)v25;
    **((_BYTE **)v25 + 21) = 1;
    v16 = *((wil **)v25 + 19);
    v17 = *((_QWORD *)v25 + 5);
    if ( v16 != nullptr )
      wil::GetFailureLogString(v16, v15[20], v17 + 24, v18);
    *((_DWORD *)v15 + 18) = *(_DWORD *)(v17 + 32);
    *((_DWORD *)v15 + 19) = *(_DWORD *)(v17 + 36);
    *((_DWORD *)v15 + 20) = (*(_BYTE *)(v17 + 28) & 8) != 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( const std::bad_alloc *v32 )
  {
    v26 = v28;
    v19 = v26;
    v20 = *((unsigned __int16 **)v26 + 19);
    if ( v20 != nullptr )
    {
      v21 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v19 + 7) + 8LL))(*((_QWORD *)v19 + 7));
      StringCchPrintfW(v20, *((_QWORD *)v19 + 20), L"std::exception: %hs", v21);
    }
    *((_DWORD *)v19 + 18) = -2147024882;
    *((_DWORD *)v19 + 19) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    *((_DWORD *)v19 + 20) = 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( std::exception *v33 )
  {
    v27 = v28;
    v22 = v27;
    v23 = *((unsigned __int16 **)v27 + 19);
    if ( v23 != nullptr )
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 8) + 8LL))(*((_QWORD *)v22 + 8));
      StringCchPrintfW(v23, *((_QWORD *)v22 + 20), L"std::exception: %hs", v24);
    }
    *((_DWORD *)v22 + 18) = -2147024322;
    *((_DWORD *)v22 + 19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    *((_DWORD *)v22 + 20) = 0;
    *(_QWORD *)v37 = v34;
    *(_DWORD *)(v37 + 8) = v35;
    return (int *)v37;
  }
  catch ( ... )
  {
LABEL_10:
    *a1 = 0;
    v10 = wil::details::HrToNtStatus(nullptr);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
}


// ==================== 0x140009b40: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x140009b54: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x140009b74: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x140009b94: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x140009bc0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  FARPROC ProcAddress; // rax
  char v2; // bl
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))ProcAddress)(this);
  return v2;
}


// ==================== 0x140009c40: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  unsigned int v1; // edi
  FARPROC ProcAddress; // rax
  unsigned int v3; // ebx
  HMODULE ModuleHandleW; // rax

  v1 = (unsigned int)this;
  ProcAddress = (FARPROC)`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v3 = 0;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))ProcAddress)(v1);
  return v3;
}


// ==================== 0x140009cc0: ?Run@ProxyApplication@Hvsi@@AEAAXHQEAPEBG@Z ====================
void __fastcall Hvsi::ProxyApplication::Run(Hvsi::ProxyApplication *this, int a2, const unsigned __int16 **const a3)
{
  HRESULT v4; // eax
  int v5; // eax
  GUID pguid; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a2 != 3 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x5A,
      (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
      (const char *)0x80070057LL,
      pguid.Data1);
  if ( (unsigned int)std::wstring::compare(
                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCD8,
                       a3[1]) != 0
    && (unsigned int)std::wstring::compare(
                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCF8,
                       a3[1]) != 0 )
  {
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x5C,
      (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
      (const char *)0x80070057LL,
      pguid.Data1);
  }
  pguid = 0;
  v4 = CoCreateGuid(&pguid);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
      (const char *)(unsigned int)v4,
      pguid.Data1);
  v5 = RedirectToHostOrContainerUtil(*a3, a3[1], (char *)a3[2], &pguid);
  if ( v5 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x61,
      (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
      (const char *)(unsigned int)v5,
      pguid.Data1);
}


// ==================== 0x140009dc4: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  __int64 v4; // r14
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // rdx
  __int64 v14; // rdx
  unsigned __int64 v15; // rbp
  rsize_t *v16; // rdi
  LPVOID v17; // r15
  void *v18; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v20; // rbx
  rsize_t v21; // rdx
  wil::details **v22; // rdi
  _BYTE *v23; // r8
  wil::details *v24; // r15
  __int64 v25; // rbp
  rsize_t v26; // rbp
  _BYTE *v27; // r8
  wil::details **v28; // rdi
  rsize_t v29; // r14
  wil::details *v30; // rax

  *((_DWORD *)this + 1) = a3;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v4 = -1;
  *((_QWORD *)this + 2) = 0;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  *((_BYTE *)this + 26) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  *((_QWORD *)this + 6) = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0;
  v6 = *((_QWORD *)a2 + 7);
  if ( v6 != 0 )
  {
    v8 = -1;
    do
      ++v8;
    while ( *(_BYTE *)(v6 + v8) != 0 );
    v7 = v8 + 1;
  }
  else
  {
    v7 = 1;
  }
  v9 = *((_QWORD *)a2 + 16);
  if ( v9 != 0 )
  {
    v11 = -1;
    do
      ++v11;
    while ( *(_BYTE *)(v9 + v11) != 0 );
    v10 = v11 + 1;
  }
  else
  {
    v10 = 1;
  }
  v12 = *((_QWORD *)a2 + 3);
  if ( v12 != 0 )
  {
    v14 = -1;
    do
      ++v14;
    while ( *(_WORD *)(v12 + 2 * v14) != 0 );
    v13 = 2 * v14 + 2;
  }
  else
  {
    v13 = 2;
  }
  v15 = v7 + v13 + v10;
  v16 = (rsize_t *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) == 0 || *v16 < v15 )
  {
    v17 = wil::details::ProcessHeapAlloc(8u, v7 + v13 + v10);
    if ( v17 != nullptr )
    {
      v18 = *((void **)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v18);
      *((_QWORD *)this + 8) = v17;
      *v16 = v15;
    }
  }
  v20 = *((wil::details **)this + 8);
  if ( v20 != nullptr )
  {
    v21 = *v16;
    v22 = (wil::details **)((char *)this + 16);
    v23 = *((_BYTE **)a2 + 7);
    v24 = (wil::details *)((char *)v20 + v21);
    if ( v20 == (wil::details *)((char *)v20 + v21) )
      goto LABEL_30;
    if ( v23 == nullptr )
      goto LABEL_30;
    if ( *v23 == 0 )
      goto LABEL_30;
    v25 = -1;
    do
      ++v25;
    while ( v23[v25] != 0 );
    v26 = v25 + 1;
    if ( v21 >= v26 )
    {
      memcpy_s(*((void *const *)this + 8), v21, v23, v26);
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-16LL )
        *v22 = v20;
      v20 = (wil::details *)((char *)v20 + v26);
    }
    else
    {
LABEL_30:
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-16LL )
        *v22 = nullptr;
    }
    v27 = *((_BYTE **)a2 + 16);
    v28 = (wil::details **)((char *)this + 32);
    if ( v20 == v24 || v27 == nullptr || *v27 == 0 )
      goto LABEL_40;
    do
      ++v4;
    while ( v27[v4] != 0 );
    v29 = v4 + 1;
    if ( v24 - v20 >= v29 )
    {
      memcpy_s(v20, v24 - v20, v27, v29);
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-32LL )
        *v28 = v20;
      v20 = (wil::details *)((char *)v20 + v29);
    }
    else
    {
LABEL_40:
      if ( this != (wil::details_abi::ThreadLocalFailureInfo *)-32LL )
        *v28 = nullptr;
    }
    v30 = wil::details::WriteResultString<unsigned short const *>(
            v20,
            v24,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 28);
    memset_0(v30, 0, v24 - v30);
  }
}


// ==================== 0x140009fd8: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        char *a2,
        unsigned __int64 a3,
        const char *a4)
{
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rcx
  char v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, a2, a3, a4);
  v8 = *((void **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = &a2[a3];
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_14;
  v10 = a2 + 2;
  if ( *(_WORD *)a2 != 0 || (v11 = 0, *v10 > *(_WORD *)this) )
    v11 = 1;
  *((_BYTE *)this + 57) = v11;
  if ( *(_WORD *)a2 != 0
    || *v10 != *(_WORD *)this
    || *((_WORD *)a2 + 2) != *((_WORD *)this + 1)
    || a2[8] != *((_BYTE *)this + 4)
    || *((_WORD *)a2 + 3) != *((_WORD *)this + 3)
    || a2[9] != *((_BYTE *)this + 8) )
  {
LABEL_14:
    *(_WORD *)a2 = 0;
    *((_WORD *)a2 + 1) = *(_WORD *)this;
    *((_WORD *)a2 + 2) = *((_WORD *)this + 1);
    a2[8] = *((_BYTE *)this + 4);
    *((_WORD *)a2 + 3) = *((_WORD *)this + 3);
    a2[9] = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x14000a100: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v3; // rdi
  __int64 v5; // r15
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // r11
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // r10
  __int64 v16; // r10
  __int64 v17; // rax
  __int64 v18; // r9
  __int64 v19; // r9
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r12
  __int64 v28; // rax
  __int64 v29; // r8
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rsi
  __int64 v33; // r8
  void **v34; // rsi
  __int64 v35; // r15
  volatile signed __int32 *v36; // rcx
  unsigned __int64 v37; // r15
  void *v38; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v40; // rcx
  wil::details *v41; // rsi
  wil::details *v42; // rax
  _BYTE *v43; // r8
  wil::details *v44; // rbx
  wil::details **v45; // r12
  __int64 v46; // r15
  rsize_t v47; // r15
  _BYTE *v48; // r8
  wil::details **v49; // r12
  __int64 v50; // r15
  rsize_t v51; // r15
  _BYTE *v52; // r8
  wil::details **v53; // r12
  __int64 v54; // r15
  rsize_t v55; // r15
  _BYTE *v56; // r8
  wil::details **v57; // r12
  __int64 v58; // r15
  rsize_t v59; // r15
  _BYTE *v60; // r8
  wil::details **v61; // r12
  __int64 v62; // r15
  rsize_t v63; // r15
  _BYTE *v64; // r8
  wil::details **v65; // r12
  __int64 v66; // r15
  rsize_t v67; // r15
  wil::details *v68; // rax
  _BYTE *v69; // r8
  wil::details **v70; // r15
  wil::details *v71; // rbx
  rsize_t v72; // rdi
  wil::details *v73; // rax
  __int64 v74; // [rsp+50h] [rbp+8h]

  v3 = -1;
  *(_OWORD *)this = *(_OWORD *)a2;
  v5 = 2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v6 = *((_QWORD *)a2 + 3);
  if ( v6 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( *(_WORD *)(v6 + 2 * v7) != 0 );
    v74 = 2 * v7 + 2;
  }
  else
  {
    v74 = 2;
  }
  v8 = *((_QWORD *)a2 + 5);
  if ( v8 != 0 )
  {
    v10 = -1;
    do
      ++v10;
    while ( *(_BYTE *)(v8 + v10) != 0 );
    v9 = v10 + 1;
  }
  else
  {
    v9 = 1;
  }
  v11 = *((_QWORD *)a2 + 6);
  if ( v11 != 0 )
  {
    v13 = -1;
    do
      ++v13;
    while ( *(_BYTE *)(v11 + v13) != 0 );
    v12 = v13 + 1;
  }
  else
  {
    v12 = 1;
  }
  v14 = *((_QWORD *)a2 + 7);
  if ( v14 != 0 )
  {
    v16 = -1;
    do
      ++v16;
    while ( *(_BYTE *)(v14 + v16) != 0 );
    v15 = v16 + 1;
  }
  else
  {
    v15 = 1;
  }
  v17 = *((_QWORD *)a2 + 9);
  if ( v17 != 0 )
  {
    v19 = -1;
    do
      ++v19;
    while ( *(_BYTE *)(v17 + v19) != 0 );
    v18 = v19 + 1;
  }
  else
  {
    v18 = 1;
  }
  v20 = *((_QWORD *)a2 + 16);
  if ( v20 != 0 )
  {
    v22 = -1;
    do
      ++v22;
    while ( *(_BYTE *)(v20 + v22) != 0 );
    v21 = v22 + 1;
  }
  else
  {
    v21 = 1;
  }
  v23 = *((_QWORD *)a2 + 14);
  if ( v23 != 0 )
  {
    v25 = -1;
    do
      ++v25;
    while ( *(_BYTE *)(v23 + v25) != 0 );
    v24 = v25 + 1;
  }
  else
  {
    v24 = 1;
  }
  v26 = *((_QWORD *)a2 + 15);
  if ( v26 != 0 )
  {
    v28 = -1;
    do
      ++v28;
    while ( *(_WORD *)(v26 + 2 * v28) != 0 );
    v27 = 2 * v28 + 2;
  }
  else
  {
    v27 = 2;
  }
  v29 = *((_QWORD *)a2 + 11);
  if ( v29 != 0 )
  {
    v31 = -1;
    do
      ++v31;
    while ( *(_BYTE *)(v29 + v31) != 0 );
    v30 = v31 + 1;
  }
  else
  {
    v30 = 1;
  }
  v32 = *((_QWORD *)a2 + 12);
  if ( v32 != 0 )
  {
    v33 = -1;
    do
      ++v33;
    while ( *(_WORD *)(v32 + 2 * v33) != 0 );
    v5 = 2 * v33 + 2;
  }
  v34 = (void **)((char *)this + 152);
  v35 = v24 + v27 + v30 + v5;
  v36 = *((volatile signed __int32 **)this + 19);
  v37 = v74 + v9 + v12 + v15 + v18 + v21 + v35;
  if ( v36 == nullptr )
    goto LABEL_56;
  if ( *v36 != 1 || *((_QWORD *)this + 20) < v37 )
  {
    if ( _InterlockedExchangeAdd(v36, 0xFFFFFFFF) == 1 )
    {
      v38 = *v34;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v38);
    }
    *v34 = nullptr;
    *((_QWORD *)this + 20) = 0;
LABEL_56:
    wil::details::shared_buffer::create((wil::StoredFailureInfo *)((char *)this + 152), v37);
  }
  v40 = (wil::details *)(((unsigned __int64)*v34 + 4) & -(__int64)(*v34 != nullptr));
  if ( v40 != nullptr )
  {
    v41 = (wil::details *)((char *)v40 + *((_QWORD *)this + 20));
    v42 = wil::details::WriteResultString<unsigned short const *>(
            v40,
            v41,
            *((unsigned __int8 **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v43 = *((_BYTE **)a2 + 5);
    v44 = v42;
    v45 = (wil::details **)((char *)this + 40);
    if ( v42 == v41 )
      goto LABEL_67;
    if ( v43 == nullptr )
      goto LABEL_67;
    if ( *v43 == 0 )
      goto LABEL_67;
    v46 = -1;
    do
      ++v46;
    while ( v43[v46] != 0 );
    v47 = v46 + 1;
    if ( v41 - v42 >= v47 )
    {
      memcpy_s(v42, v41 - v42, v43, v47);
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v45 = v44;
      v44 = (wil::details *)((char *)v44 + v47);
    }
    else
    {
LABEL_67:
      if ( this != (wil::StoredFailureInfo *)-40LL )
        *v45 = nullptr;
    }
    v48 = *((_BYTE **)a2 + 6);
    v49 = (wil::details **)((char *)this + 48);
    if ( v44 == v41 )
      goto LABEL_78;
    if ( v48 == nullptr )
      goto LABEL_78;
    if ( *v48 == 0 )
      goto LABEL_78;
    v50 = -1;
    do
      ++v50;
    while ( v48[v50] != 0 );
    v51 = v50 + 1;
    if ( v41 - v44 >= v51 )
    {
      memcpy_s(v44, v41 - v44, v48, v51);
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v49 = v44;
      v44 = (wil::details *)((char *)v44 + v51);
    }
    else
    {
LABEL_78:
      if ( this != (wil::StoredFailureInfo *)-48LL )
        *v49 = nullptr;
    }
    v52 = *((_BYTE **)a2 + 7);
    v53 = (wil::details **)((char *)this + 56);
    if ( v44 == v41 )
      goto LABEL_89;
    if ( v52 == nullptr )
      goto LABEL_89;
    if ( *v52 == 0 )
      goto LABEL_89;
    v54 = -1;
    do
      ++v54;
    while ( v52[v54] != 0 );
    v55 = v54 + 1;
    if ( v41 - v44 >= v55 )
    {
      memcpy_s(v44, v41 - v44, v52, v55);
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v53 = v44;
      v44 = (wil::details *)((char *)v44 + v55);
    }
    else
    {
LABEL_89:
      if ( this != (wil::StoredFailureInfo *)-56LL )
        *v53 = nullptr;
    }
    v56 = *((_BYTE **)a2 + 9);
    v57 = (wil::details **)((char *)this + 72);
    if ( v44 == v41 )
      goto LABEL_100;
    if ( v56 == nullptr )
      goto LABEL_100;
    if ( *v56 == 0 )
      goto LABEL_100;
    v58 = -1;
    do
      ++v58;
    while ( v56[v58] != 0 );
    v59 = v58 + 1;
    if ( v41 - v44 >= v59 )
    {
      memcpy_s(v44, v41 - v44, v56, v59);
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v57 = v44;
      v44 = (wil::details *)((char *)v44 + v59);
    }
    else
    {
LABEL_100:
      if ( this != (wil::StoredFailureInfo *)-72LL )
        *v57 = nullptr;
    }
    v60 = *((_BYTE **)a2 + 16);
    v61 = (wil::details **)((char *)this + 128);
    if ( v44 == v41 )
      goto LABEL_111;
    if ( v60 == nullptr )
      goto LABEL_111;
    if ( *v60 == 0 )
      goto LABEL_111;
    v62 = -1;
    do
      ++v62;
    while ( v60[v62] != 0 );
    v63 = v62 + 1;
    if ( v41 - v44 >= v63 )
    {
      memcpy_s(v44, v41 - v44, v60, v63);
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v61 = v44;
      v44 = (wil::details *)((char *)v44 + v63);
    }
    else
    {
LABEL_111:
      if ( this != (wil::StoredFailureInfo *)-128LL )
        *v61 = nullptr;
    }
    v64 = *((_BYTE **)a2 + 14);
    v65 = (wil::details **)((char *)this + 112);
    if ( v44 == v41 )
      goto LABEL_122;
    if ( v64 == nullptr )
      goto LABEL_122;
    if ( *v64 == 0 )
      goto LABEL_122;
    v66 = -1;
    do
      ++v66;
    while ( v64[v66] != 0 );
    v67 = v66 + 1;
    if ( v41 - v44 >= v67 )
    {
      memcpy_s(v44, v41 - v44, v64, v67);
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v65 = v44;
      v44 = (wil::details *)((char *)v44 + v67);
    }
    else
    {
LABEL_122:
      if ( this != (wil::StoredFailureInfo *)-112LL )
        *v65 = nullptr;
    }
    v68 = wil::details::WriteResultString<unsigned short const *>(
            v44,
            v41,
            *((unsigned __int8 **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v69 = *((_BYTE **)a2 + 11);
    v70 = (wil::details **)((char *)this + 88);
    v71 = v68;
    if ( v68 == v41 || v69 == nullptr || *v69 == 0 )
      goto LABEL_132;
    do
      ++v3;
    while ( v69[v3] != 0 );
    v72 = v3 + 1;
    if ( v41 - v68 >= v72 )
    {
      memcpy_s(v68, v41 - v68, v69, v72);
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v70 = v71;
      v71 = (wil::details *)((char *)v71 + v72);
    }
    else
    {
LABEL_132:
      if ( this != (wil::StoredFailureInfo *)-88LL )
        *v70 = nullptr;
    }
    v73 = wil::details::WriteResultString<unsigned short const *>(
            v71,
            v41,
            *((unsigned __int8 **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v73, 0, v41 - v73);
  }
}


// ==================== 0x14000a630: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  _DWORD *v7; // r8
  _DWORD *v8; // rcx
  _DWORD *v9; // rdx
  unsigned __int16 v10; // dx

  v2 = *((_DWORD *)this + 4);
  if ( *((_QWORD *)this + 3) == 0 && v2 != 0 )
  {
    v5 = wil::details::ProcessHeapAlloc(8u, 0x190u);
    *((_QWORD *)this + 3) = v5;
    if ( v5 != nullptr )
    {
      *((_DWORD *)this + 8) = 5;
      v6 = v5 + 200;
      while ( v5 != v6 )
      {
        *v5 = 80;
        v5 += 40;
      }
    }
  }
  v7 = *((_DWORD **)this + 3);
  if ( v7 != nullptr )
  {
    if ( v2 == 0 || (v8 = &v7[20 * *((unsigned __int16 *)this + 16)], v7 == v8) )
    {
LABEL_14:
      v10 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
      *((_WORD *)this + 17) = v10;
      wil::details_abi::ThreadLocalFailureInfo::Set(
        (wil::details_abi::ThreadLocalFailureInfo *)&v7[20 * v10],
        a2,
        _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
    }
    else
    {
      v9 = v7 + 2;
      while ( *(v9 - 1) <= *((_DWORD *)this + 4) || *v9 != *((_DWORD *)a2 + 2) )
      {
        v9 += 20;
        if ( v9 - 2 == v8 )
          goto LABEL_14;
      }
    }
  }
}


// ==================== 0x14000a734: ?StartActivity@RedirectToHostActivity@HvsiProxyAppTelemetry@@QEAAXXZ ====================
void __fastcall HvsiProxyAppTelemetry::RedirectToHostActivity::StartActivity(
        HvsiProxyAppTelemetry::RedirectToHostActivity *this)
{
  __int64 v2; // rdi
  wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *> *v3; // rcx
  _DWORD *v4; // rdi
  __int64 v5; // r8
  __int64 v6; // r9
  char *v7; // rbx
  wil::details::ThreadFailureCallbackHolder **Local; // rax
  const struct wil::FailureInfo *v9; // rdx
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v12[160]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v13[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 *v14; // [rsp+108h] [rbp+0h]
  __int64 v15; // [rsp+110h] [rbp+8h]
  PSRWLOCK *p_SRWLock; // [rsp+118h] [rbp+10h]
  __int64 v17; // [rsp+120h] [rbp+18h]

  wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 34);
  if ( **((_DWORD **)HvsiProxyAppTelemetry::Instance() + 1) <= 5u )
    *(_OWORD *)(v2 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  *(_DWORD *)v2 = 1;
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  v4 = *((_DWORD **)HvsiProxyAppTelemetry::Instance() + 1);
  if ( *v4 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v11 = 0;
    v5 = *((_QWORD *)this + 34);
    if ( *(_BYTE *)(v5 + 4) == 0
      || (v6 = v5 + 24, *(_DWORD *)(v5 + 24) == 0)
      && *(_DWORD *)(v5 + 28) == 0
      && *(_DWORD *)(v5 + 32) == 0
      && *(_DWORD *)(v5 + 36) == 0 )
    {
      v6 = 0;
    }
    p_SRWLock = &SRWLock;
    v17 = 4;
    v14 = &v11;
    v15 = 8;
    tlgWriteTransfer_EventWriteTransfer(v4, &unk_14001973F, v5 + 8, v6, 4, v13);
  }
  if ( *((_DWORD *)this + 78) == 0 )
  {
    v7 = (char *)this + 288;
    if ( *((_DWORD *)v7 + 6) != 0 )
    {
      memset_0(v12, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v12, v9);
    }
    if ( wil::details::g_pThreadFailureCallbacks != nullptr )
    {
      Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(v3, 1);
      *(_QWORD *)v7 = Local;
      if ( Local != nullptr )
      {
        *((_QWORD *)v7 + 2) = *Local;
        *Local = (wil::details::ThreadFailureCallbackHolder *)v7;
        *((_DWORD *)v7 + 6) = GetCurrentThreadId();
      }
    }
    else
    {
      *(_QWORD *)v7 = 0;
    }
  }
}


// ==================== 0x14000a8e4: ?Stop@RedirectToHostActivity@HvsiProxyAppTelemetry@@QEAAXPEBG00AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall HvsiProxyAppTelemetry::RedirectToHostActivity::Stop(
        HvsiProxyAppTelemetry::RedirectToHostActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const _GUID *a5)
{
  char *v9; // rsi
  int *v10; // rax
  int v11; // ecx
  int *v12; // r13
  _DWORD **v13; // rbx
  const struct _tlgProvider_t *v14; // rcx
  const _GUID *v15; // r9
  _DWORD *v16; // rax
  int v17; // ebx
  _DWORD *v18; // r13
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rcx
  int v23; // ecx
  __int64 v24; // rcx
  int v25; // ecx
  __int64 **v26; // rbx
  __int64 *v27; // rcx
  __int64 v28; // rax
  int v29; // [rsp+E8h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+F0h] [rbp-78h] BYREF
  PSRWLOCK v31; // [rsp+F8h] [rbp-70h] BYREF
  int v32; // [rsp+100h] [rbp-68h] BYREF
  int v33; // [rsp+104h] [rbp-64h] BYREF
  int v34; // [rsp+108h] [rbp-60h] BYREF
  int v35; // [rsp+10Ch] [rbp-5Ch] BYREF
  int v36; // [rsp+110h] [rbp-58h] BYREF
  int v37; // [rsp+114h] [rbp-54h] BYREF
  const _GUID *v38; // [rsp+118h] [rbp-50h] BYREF
  const unsigned __int16 *v39; // [rsp+120h] [rbp-48h] BYREF
  const unsigned __int16 *v40; // [rsp+128h] [rbp-40h] BYREF
  const unsigned __int16 *v41; // [rsp+130h] [rbp-38h] BYREF
  const unsigned __int16 *v42; // [rsp+138h] [rbp-30h] BYREF
  __int64 v43; // [rsp+140h] [rbp-28h] BYREF
  const unsigned __int16 *v44; // [rsp+148h] [rbp-20h] BYREF
  __int64 v45; // [rsp+150h] [rbp-18h] BYREF
  const unsigned __int16 *v46; // [rsp+158h] [rbp-10h] BYREF
  const unsigned __int16 *v47; // [rsp+160h] [rbp-8h] BYREF
  __int64 v48; // [rsp+168h] [rbp+0h] BYREF
  const unsigned __int16 *v49; // [rsp+170h] [rbp+8h] BYREF
  const unsigned __int16 *v50; // [rsp+178h] [rbp+10h] BYREF
  __int64 v51; // [rsp+180h] [rbp+18h] BYREF
  _BYTE v52[32]; // [rsp+188h] [rbp+20h] BYREF
  PSRWLOCK *v53; // [rsp+1A8h] [rbp+40h]
  __int64 v54; // [rsp+1B0h] [rbp+48h]
  int *v55; // [rsp+1B8h] [rbp+50h]
  __int64 v56; // [rsp+1C0h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+1C8h] [rbp+60h]
  __int64 v58; // [rsp+1D0h] [rbp+68h]
  const unsigned __int16 *v59; // [rsp+1D8h] [rbp+70h]
  int v60; // [rsp+1E0h] [rbp+78h]
  int v61; // [rsp+1E4h] [rbp+7Ch]
  const unsigned __int16 *v62; // [rsp+1E8h] [rbp+80h]
  int v63; // [rsp+1F0h] [rbp+88h]
  int v64; // [rsp+1F4h] [rbp+8Ch]
  const unsigned __int16 *v65; // [rsp+1F8h] [rbp+90h]
  int v66; // [rsp+200h] [rbp+98h]
  int v67; // [rsp+204h] [rbp+9Ch]
  const _GUID *v68; // [rsp+208h] [rbp+A0h]
  __int64 v69; // [rsp+210h] [rbp+A8h]
  void *retaddr; // [rsp+250h] [rbp+E8h]

  v9 = (char *)this + 272;
  v10 = *((int **)this + 34);
  v11 = v10[18];
  if ( v11 < 0 && v11 == v10[22] )
  {
    v12 = v10 + 20;
    v13 = (_DWORD **)v9;
    if ( v10 != (int *)-80LL )
    {
      wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      **(_DWORD **)v9 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v14 = *((const struct _tlgProvider_t **)HvsiProxyAppTelemetry::Instance() + 1);
      if ( *(_DWORD *)v14 > 5u )
      {
        v38 = a5;
        v39 = a4;
        v40 = a3;
        v41 = a2;
        v42 = *((const unsigned __int16 **)v12 + 6);
        v32 = v12[17];
        v33 = v12[4];
        v43 = *((_QWORD *)v12 + 15);
        v44 = *((const unsigned __int16 **)v12 + 14);
        v34 = v12[26];
        v45 = *((_QWORD *)v12 + 12);
        v46 = *((const unsigned __int16 **)v12 + 11);
        v35 = v12[20];
        v47 = *((const unsigned __int16 **)v12 + 9);
        v36 = v12[8];
        v48 = *((_QWORD *)v12 + 3);
        v37 = *v12;
        v49 = *((const unsigned __int16 **)v12 + 16);
        v29 = v12[16];
        v50 = *((const unsigned __int16 **)v12 + 7);
        LODWORD(SRWLock) = v12[2];
        v51 = 0x1000000;
        v31 = nullptr;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByRef<16>>(
          v14,
          &unk_1400195C6,
          (const _GUID *)(*(_QWORD *)v9 + 8LL),
          v15,
          (const struct _tlgWrapperByVal<8> *)&v31,
          (const struct _tlgWrapperByVal<8> *)&v51,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v50,
          (const struct _tlgWrapperByVal<4> *)&v29,
          &v49,
          (const struct _tlgWrapperByVal<4> *)&v37,
          (const struct _tlgWrapSz<unsigned short> *)&v48,
          (const struct _tlgWrapperByVal<4> *)&v36,
          &v47,
          (const struct _tlgWrapperByVal<4> *)&v35,
          &v46,
          (const struct _tlgWrapSz<unsigned short> *)&v45,
          (const struct _tlgWrapperByVal<4> *)&v34,
          &v44,
          (const struct _tlgWrapSz<unsigned short> *)&v43,
          (const struct _tlgWrapperByVal<4> *)&v33,
          (const struct _tlgWrapperByVal<4> *)&v32,
          &v42,
          (const struct _tlgWrapSz<unsigned short> *)&v41,
          (const struct _tlgWrapSz<unsigned short> *)&v40,
          (const struct _tlgWrapSz<unsigned short> *)&v39,
          (const struct _tlgWrapperByRef<16> *)&v38);
      }
      goto LABEL_27;
    }
  }
  else
  {
    v13 = (_DWORD **)v9;
  }
  wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v31);
  v16 = *v13;
  v17 = 2;
  *v16 = 2;
  if ( v31 != nullptr )
    ReleaseSRWLockExclusive(v31);
  v18 = *((_DWORD **)HvsiProxyAppTelemetry::Instance() + 1);
  if ( *v18 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v19 = *(_QWORD *)v9;
    v29 = *(_DWORD *)(*(_QWORD *)v9 + 72LL);
    v31 = nullptr;
    v20 = v19 + 8;
    v68 = a5;
    v69 = 16;
    v21 = -1;
    if ( a4 != nullptr )
    {
      v22 = -1;
      do
        ++v22;
      while ( a4[v22] != 0 );
      v23 = 2 * v22 + 2;
    }
    else
    {
      a4 = (const unsigned __int16 *)&unk_140017EAC;
      v23 = 2;
    }
    v65 = a4;
    v66 = v23;
    v67 = 0;
    if ( a3 != nullptr )
    {
      v24 = -1;
      do
        ++v24;
      while ( a3[v24] != 0 );
      v25 = 2 * v24 + 2;
    }
    else
    {
      a3 = (const unsigned __int16 *)&unk_140017EAC;
      v25 = 2;
    }
    v62 = a3;
    v63 = v25;
    v64 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v21;
      while ( a2[v21] != 0 );
      v17 = 2 * v21 + 2;
    }
    else
    {
      a2 = (const unsigned __int16 *)&unk_140017EAC;
    }
    v59 = a2;
    v60 = v17;
    v61 = 0;
    p_SRWLock = &SRWLock;
    v58 = 4;
    v55 = &v29;
    v56 = 4;
    v53 = &v31;
    v54 = 8;
    tlgWriteTransfer_EventWriteTransfer(v18, &unk_1400191E9, v20, 0, 9, v52);
  }
LABEL_27:
  if ( *((_DWORD *)this + 78) != 0 )
  {
    v26 = (__int64 **)((char *)this + 288);
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)this + 78) = 0;
    v27 = *v26;
    while ( 1 )
    {
      v28 = *v27;
      if ( *v27 == 0 )
        break;
      if ( (__int64 **)v28 == v26 )
      {
        *v27 = *((_QWORD *)this + 38);
        break;
      }
      v27 = (__int64 *)(v28 + 16);
      *v26 = (__int64 *)(v28 + 16);
    }
    *v26 = nullptr;
  }
}


// ==================== 0x14000ad50: ?StopActivity@RedirectToHostActivity@HvsiProxyAppTelemetry@@MEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall HvsiProxyAppTelemetry::RedirectToHostActivity::StopActivity(
        HvsiProxyAppTelemetry::RedirectToHostActivity *this)
{
  char *v2; // rdi
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  const struct _tlgProvider_t *v7; // rcx
  const _GUID *v8; // r9
  _DWORD *v9; // rsi
  __int64 v10; // rcx
  char *v11; // rbx
  __int64 *v12; // rcx
  __int64 v13; // rax
  int v14; // [rsp+C0h] [rbp-80h] BYREF
  PSRWLOCK SRWLock; // [rsp+C8h] [rbp-78h] BYREF
  PSRWLOCK v16; // [rsp+D0h] [rbp-70h] BYREF
  int v17; // [rsp+D8h] [rbp-68h] BYREF
  int v18; // [rsp+DCh] [rbp-64h] BYREF
  int v19; // [rsp+E0h] [rbp-60h] BYREF
  int v20; // [rsp+E4h] [rbp-5Ch] BYREF
  int v21; // [rsp+E8h] [rbp-58h] BYREF
  int v22; // [rsp+ECh] [rbp-54h] BYREF
  const unsigned __int16 *v23; // [rsp+F0h] [rbp-50h] BYREF
  __int64 v24; // [rsp+F8h] [rbp-48h] BYREF
  const unsigned __int16 *v25; // [rsp+100h] [rbp-40h] BYREF
  __int64 v26; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v27; // [rsp+110h] [rbp-30h] BYREF
  const unsigned __int16 *v28; // [rsp+118h] [rbp-28h] BYREF
  __int64 v29; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v30; // [rsp+128h] [rbp-18h] BYREF
  const unsigned __int16 *v31; // [rsp+130h] [rbp-10h] BYREF
  __int64 v32; // [rsp+138h] [rbp-8h] BYREF
  _BYTE v33[32]; // [rsp+140h] [rbp+0h] BYREF
  PSRWLOCK *v34; // [rsp+160h] [rbp+20h]
  int v35; // [rsp+168h] [rbp+28h]
  int v36; // [rsp+16Ch] [rbp+2Ch]
  int *v37; // [rsp+170h] [rbp+30h]
  int v38; // [rsp+178h] [rbp+38h]
  int v39; // [rsp+17Ch] [rbp+3Ch]
  PSRWLOCK *p_SRWLock; // [rsp+180h] [rbp+40h]
  int v41; // [rsp+188h] [rbp+48h]
  int v42; // [rsp+18Ch] [rbp+4Ch]
  void *retaddr; // [rsp+1B8h] [rbp+78h]

  v2 = (char *)this + 272;
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = (_DWORD **)v2;
    if ( v3 != (int *)-80LL )
    {
      wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      **(_DWORD **)v2 = 2;
      if ( SRWLock != nullptr )
        ReleaseSRWLockExclusive(SRWLock);
      v7 = *((const struct _tlgProvider_t **)HvsiProxyAppTelemetry::Instance() + 1);
      if ( *(_DWORD *)v7 > 5u )
      {
        v23 = *((const unsigned __int16 **)v5 + 6);
        v17 = v5[17];
        v18 = v5[4];
        v24 = *((_QWORD *)v5 + 15);
        v25 = *((const unsigned __int16 **)v5 + 14);
        v19 = v5[26];
        v26 = *((_QWORD *)v5 + 12);
        v27 = *((const unsigned __int16 **)v5 + 11);
        v20 = v5[20];
        v28 = *((const unsigned __int16 **)v5 + 9);
        v21 = v5[8];
        v29 = *((_QWORD *)v5 + 3);
        v22 = *v5;
        v30 = *((const unsigned __int16 **)v5 + 16);
        v14 = v5[16];
        v31 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v32 = 0x1000000;
        v16 = nullptr;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v7,
          &unk_140019294,
          (const _GUID *)(*(_QWORD *)v2 + 8LL),
          v8,
          (const struct _tlgWrapperByVal<8> *)&v16,
          (const struct _tlgWrapperByVal<8> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v14,
          &v30,
          (const struct _tlgWrapperByVal<4> *)&v22,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapperByVal<4> *)&v20,
          &v27,
          (const struct _tlgWrapSz<unsigned short> *)&v26,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v25,
          (const struct _tlgWrapSz<unsigned short> *)&v24,
          (const struct _tlgWrapperByVal<4> *)&v18,
          (const struct _tlgWrapperByVal<4> *)&v17,
          &v23);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = (_DWORD **)v2;
  }
  wil::ActivityBase<HvsiProxyAppTelemetry,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &v16);
  **v6 = 2;
  if ( v16 != nullptr )
    ReleaseSRWLockExclusive(v16);
  v9 = *((_DWORD **)HvsiProxyAppTelemetry::Instance() + 1);
  if ( *v9 > 5u )
  {
    LODWORD(SRWLock) = GetCurrentThreadId();
    v10 = *(_QWORD *)v2;
    v14 = *(_DWORD *)(*(_QWORD *)v2 + 72LL);
    v16 = nullptr;
    p_SRWLock = &SRWLock;
    v41 = 4;
    v42 = 0;
    v37 = &v14;
    v38 = 4;
    v39 = 0;
    v34 = &v16;
    v35 = 8;
    v36 = 0;
    tlgWriteTransfer_EventWriteTransfer(v9, &unk_14001951D, v10 + 8, 0, 5, v33);
  }
LABEL_13:
  if ( *((_DWORD *)this + 78) != 0 )
  {
    v11 = (char *)this + 288;
    if ( *((_DWORD *)v11 + 6) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v11 + 6) = 0;
    v12 = *(__int64 **)v11;
    while ( 1 )
    {
      v13 = *v12;
      if ( *v12 == 0 )
        break;
      if ( (char *)v13 == v11 )
      {
        *v12 = *((_QWORD *)v11 + 2);
        break;
      }
      v12 = (__int64 *)(v13 + 16);
      *(_QWORD *)v11 = v13 + 16;
    }
    *(_QWORD *)v11 = 0;
  }
}


// ==================== 0x14000b094: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
__int64 __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, char *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  __int64 result; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  char *v11; // r10
  unsigned __int16 v12; // r8
  unsigned __int16 *v13; // rax

  v4 = 260;
  v5 = a1;
  do
  {
    if ( *v5 == 0 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 != 0 );
  v6 = (260 - v4) & -(__int64)(v4 != 0);
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v8 = &a1[v6];
    v9 = 260 - v6;
    if ( 260 != v6 )
    {
      v10 = 2147483646;
      v11 = (char *)(a3 - (char *)v8);
      do
      {
        if ( v10 == 0 )
          break;
        v12 = *(unsigned __int16 *)((char *)v8 + (_QWORD)v11);
        if ( v12 == 0 )
          break;
        *v8 = v12;
        --v10;
        ++v8;
        --v9;
      }
      while ( v9 != 0 );
    }
    v13 = v8 - 1;
    if ( v9 != 0 )
      v13 = v8;
    *v13 = 0;
    return v9 == 0 ? 0x8007007A : 0;
  }
  return result;
}


// ==================== 0x14000b13c: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCchPrintfW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned int v4; // edi
  unsigned __int64 v5; // rsi
  int v6; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
  {
    v5 = a2 - 1;
    v4 = 0;
    v6 = vsnwprintf(a1, a2 - 1, a3, Args);
    if ( v6 < 0 || v6 > v5 )
    {
      v4 = 0x8007007A;
    }
    else if ( v6 != v5 )
    {
      return v4;
    }
    a1[v5] = 0;
    return v4;
  }
  v4 = 0x80070057;
  if ( a2 != 0 )
    *a1 = 0;
  return v4;
}


// ==================== 0x14000b1b0: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  RTL_SRWLOCK *v8; // rdi
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v11; // eax

  *a2 = nullptr;
  if ( LOBYTE(this->Ptr) != 0 )
  {
    v8 = this + 4;
    AcquireSRWLockExclusive(this + 4);
    if ( *((_QWORD *)this + 18) != 0 )
      goto LABEL_10;
    *((_QWORD *)this + 18) = 0;
    ProcAddress = (FARPROC)g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification;
    if ( g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification != 0 )
      goto LABEL_8;
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlRegisterFeatureConfigurationChangeNotification");
    g_wil_details_pfnRtlRegisterFeatureConfigurationChangeNotification = (__int64)ProcAddress;
    if ( ProcAddress != nullptr )
LABEL_8:
      v11 = ((__int64 (__fastcall *)(void (__fastcall *)(char *), RTL_SRWLOCK *, _QWORD, RTL_SRWLOCK *))ProcAddress)(
              <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>,
              this,
              0,
              this + 18);
    else
      v11 = -1073741511;
    if ( v11 == 0 )
LABEL_10:
      wil::details_abi::SubscriptionList::SubscribeUnderLock(
        (wil::details_abi::SubscriptionList *)(this + 9),
        a2,
        a3,
        a4);
    if ( v8 != nullptr )
      ReleaseSRWLockExclusive(v8);
  }
}


// ==================== 0x14000b2c0: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToUsageFlush(
        wil::details::FeatureStateManager *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *))
{
  RTL_SRWLOCK *v6; // rbp

  *a2 = nullptr;
  if ( *(_BYTE *)this != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)this) )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 4);
    if ( *((_QWORD *)this + 28) == 0 )
    {
      v6 = *((RTL_SRWLOCK **)this + 3);
      if ( v6 != nullptr )
      {
        *((_QWORD *)this + 28) = 0;
        AcquireSRWLockExclusive(v6);
        wil::details_abi::SubscriptionList::SubscribeUnderLock(
          (wil::details_abi::SubscriptionList *)&v6[25],
          (FEATURE_STATE_CHANGE_SUBSCRIPTION__ **)this + 28,
          (void (*)(void *))<lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>,
          this);
        ReleaseSRWLockExclusive(v6);
      }
    }
    wil::details_abi::SubscriptionList::SubscribeUnderLock(
      (wil::details::FeatureStateManager *)((char *)this + 152),
      a2,
      a3,
      nullptr);
    if ( *a2 != nullptr )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((unsigned __int64)*a2 | 0x80000000);
    if ( this != (wil::details::FeatureStateManager *)-32LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 4);
  }
}


// ==================== 0x14000b3e4: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details_abi::SubscriptionList::SubscribeUnderLock(
        wil::details_abi::SubscriptionList *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  wil::details_abi::heap_buffer *v4; // rbx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  unsigned __int64 v9; // r10
  _QWORD *v10; // rdx
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v11; // r8
  __int64 v12; // rax
  _QWORD Source[3]; // [rsp+20h] [rbp-18h] BYREF

  *a2 = nullptr;
  v4 = (wil::details_abi::SubscriptionList *)((char *)this + 40);
  v5 = *((_QWORD **)this + 5);
  v6 = 0;
  v9 = (*((_QWORD *)v4 + 1) - (_QWORD)v5) >> 4;
  if ( v9 != 0 )
  {
    v10 = v5;
    while ( 1 )
    {
      v11 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(v6 + 1);
      if ( *v10 == 0 )
        break;
      v10 += 2;
      ++v6;
      if ( (unsigned __int64)v11 >= v9 )
        goto LABEL_5;
    }
    v12 = 2 * v6;
    v5[v12] = a3;
    v5[v12 + 1] = a4;
    *a2 = v11;
  }
  else
  {
LABEL_5:
    Source[0] = a3;
    Source[1] = a4;
    if ( wil::details_abi::heap_buffer::push_back(v4, Source, 0x10u) )
      *a2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)((*((_QWORD *)v4 + 1) - *(_QWORD *)v4) >> 4);
  }
}


// ==================== 0x14000b47c: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v4; // rbp
  __int64 v5; // rax
  void *v6; // rsi
  HANDLE ProcessHeap; // rax
  void *v8; // rsi
  HANDLE v9; // rax
  char v10; // cl
  char v11; // al
  char v12; // cl
  __int128 v13; // [rsp+20h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp+8h]

  v13 = *(_OWORD *)((char *)this + 24);
  v14 = *((_QWORD *)this + 5);
  v4 = *((_QWORD *)this + 6);
  *((_QWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v5 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v6 = *((void **)this + 6);
  *((_QWORD *)this + 6) = v5;
  if ( v6 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v6);
  }
  *(_OWORD *)((char *)a2 + 24) = v13;
  *((_QWORD *)a2 + 5) = v14;
  v8 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v4;
  if ( v8 != nullptr )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
  }
  v10 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  v11 = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 56) = v10;
  v12 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = v11;
  *((_BYTE *)a2 + 57) = v12;
}


// ==================== 0x14000b570: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x14000b5a0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x14000b5cc: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<0>(
    this,
    a2,
    (__int64)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x14000b5f4: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        char *a1,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  WCHAR *v4; // rdx
  signed __int64 v5; // rcx
  __int64 i; // r9
  WCHAR v8; // ax
  WCHAR *v9; // rax
  HANDLE v10; // rax
  void *v11; // rbx
  int ValueFromSemaphore; // eax
  __int64 v13; // rdx
  unsigned int LastError; // edi
  unsigned int v15; // r8d
  const char *v16; // r9
  HANDLE v18; // rax
  const char *v19; // r9
  void *v20; // rdi
  int v21; // eax
  unsigned int v22; // esi
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  unsigned int v27; // r8d
  const char *v28; // r9
  unsigned int v29; // r8d
  const char *v30; // r9
  unsigned int v31; // r8d
  const char *v32; // r9
  const char *v33; // r9
  int v34; // [rsp+28h] [rbp-E0h] BYREF
  int v35[3]; // [rsp+2Ch] [rbp-DCh] BYREF
  WCHAR Name[264]; // [rsp+38h] [rbp-D0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+270h] [rbp+168h]

  *a3 = 0;
  v4 = Name;
  v5 = a1 - (char *)Name;
  for ( i = 260; i != 0; --i )
  {
    if ( i == -2147483386 )
      break;
    v8 = *(WCHAR *)((char *)v4 + v5);
    if ( v8 == 0 )
      break;
    *v4++ = v8;
  }
  v9 = v4 - 1;
  if ( i != 0 )
    v9 = v4;
  *v9 = 0;
  StringCchCatW(Name, (__int64)v4, (char *)L"_p0");
  v10 = OpenSemaphoreW(0x1F0003u, false, Name);
  v11 = v10;
  if ( v10 == nullptr )
  {
    if ( GetLastError() != 2 )
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v33);
    return 0;
  }
  v35[0] = 0;
  v34 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v35);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xD3,
      (__int64)"wil",
      (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v15, v16);
    return LastError;
  }
  StringCchCatW(Name, v13, (char *)L"h");
  v18 = OpenSemaphoreW(0x1F0003u, false, Name);
  v20 = v18;
  if ( v18 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v19);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v31, v32);
    return LastError;
  }
  v21 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v34);
  v22 = v21;
  if ( v21 >= 0 )
  {
    if ( !CloseHandle(v20) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v27, v28);
    *a3 = v35[0] | (unsigned __int64)((__int64)v34 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v30);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v21);
  if ( !CloseHandle(v20) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v23, v24);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
  return v22;
}


// ==================== 0x14000b8dc: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::UnregisterWilFeatureConfigurationChange(wil::details *this, void *a2)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax

  ProcAddress = (FARPROC)g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification;
  if ( g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification != 0 )
    goto LABEL_5;
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "RtlUnregisterFeatureConfigurationChangeNotification");
  g_wil_details_pfnRtlUnregisterFeatureConfigurationChangeNotification = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_5:
    ((void (__fastcall *)(wil::details *, void *))ProcAddress)(this, a2);
}


// ==================== 0x14000b950: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details_abi::SubscriptionList::Unsubscribe(
        LPCRITICAL_SECTION lpCriticalSection,
        PSRWLOCK SRWLock,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a3)
{
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rdx

  if ( a3 != nullptr )
  {
    EnterCriticalSection(lpCriticalSection);
    AcquireSRWLockExclusive(SRWLock);
    DebugInfo = lpCriticalSection[1].DebugInfo;
    if ( (unsigned __int64)a3 - 1 < (*(_QWORD *)&lpCriticalSection[1].LockCount - (_QWORD)DebugInfo) >> 4 )
      *((__m128i *)&DebugInfo->Type + (unsigned __int64)a3 - 1) = (__m128i)0LL;
    if ( SRWLock != nullptr )
      ReleaseSRWLockExclusive(SRWLock);
    if ( lpCriticalSection != nullptr )
      LeaveCriticalSection(lpCriticalSection);
  }
}


// ==================== 0x14000b9f0: ?WasAlreadyReportedToTelemetry@RedirectToHostActivity@HvsiProxyAppTelemetry@@MEAA_NJ@Z ====================
bool __fastcall HvsiProxyAppTelemetry::RedirectToHostActivity::WasAlreadyReportedToTelemetry(
        HvsiProxyAppTelemetry::RedirectToHostActivity *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}


// ==================== 0x14000ba10: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, int a2, unsigned int a3)
{
  wil_details_ServiceReportingKind v4; // edx
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  int v8; // [rsp+24h] [rbp-14h]

  v4 = a2 & 0x7FFFFFFF;
  if ( (_DWORD)this != 0 || a3 != 0 || v4 != 0 )
  {
    if ( (v4 & 0x40000000) != 0 )
    {
      wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
        (int)this,
        v4,
        a3);
    }
    else if ( a3 != 0 || v4 == 254 )
    {
      wil::details::FeatureStateManager::RecordFeatureUsage(
        &wil::details::g_featureStateManager,
        (unsigned int)this,
        v4,
        a3);
    }
    else
    {
      v7 = (int)this;
      v8 = (unsigned __int16)v4;
      if ( a2 < 0 )
        HIWORD(v8) |= 1u;
      ProcAddress = (FARPROC)g_wil_details_pfnRtlNotifyFeatureUsage;
      if ( g_wil_details_pfnRtlNotifyFeatureUsage != 0 )
        goto LABEL_20;
      ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
      if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
      {
        ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
        `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
      }
      ProcAddress = GetProcAddress(ModuleHandleW, "RtlNotifyFeatureUsage");
      g_wil_details_pfnRtlNotifyFeatureUsage = (__int64)ProcAddress;
      if ( ProcAddress != nullptr )
LABEL_20:
        ((void (__fastcall *)(int *))ProcAddress)(&v7);
    }
  }
  else if ( !wil::details::g_processShutdownInProgress
         && (wil::details::g_pfnDllShutdownInProgress == nullptr
          || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0)
         && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&SRWLock[25], SRWLock);
    wil::details_abi::FeatureStateData::RecordUsage(SRWLock);
  }
}


// ==================== 0x14000bb50: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::WilApiImpl_SubscribeFeatureStateChangeNotification(
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  if ( a3 == (void (*)(void *))-1LL )
    wil::details::FeatureStateManager::SubscribeToUsageFlush(
      (wil::details::FeatureStateManager *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2);
  else
    wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
      (RTL_SRWLOCK *)&wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2,
      a3);
}


// ==================== 0x14000bb90: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  struct _RTL_CRITICAL_SECTION *v3; // rcx

  if ( (this & 0x80000000) != 0 )
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = &stru_14001D160;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_14001D0E8, v2);
}


// ==================== 0x14000bbf0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall wil::details::WilDynamicLoadRaiseFailFastException(
        wil::details *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  unsigned int v4; // ebx
  HMODULE ModuleHandleW; // rax
  FARPROC ProcAddress; // rax

  v4 = (unsigned int)a3;
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  ProcAddress = GetProcAddress(ModuleHandleW, "RaiseFailFastException");
  if ( ProcAddress != nullptr )
    ((void (__fastcall *)(wil::details *, _EXCEPTION_RECORD *, _QWORD))ProcAddress)(this, a2, v4);
}


// ==================== 0x14000bc5c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::WilFailFast(wil::details *this, const struct wil::FailureInfo *a2)
{
  _EXCEPTION_RECORD *v3; // rdx
  unsigned int v4; // r9d
  __int64 v5; // rcx
  __int64 v6; // rax
  _DWORD v7[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+30h] [rbp-98h]
  int v9; // [rsp+38h] [rbp-90h]
  __int64 v10; // [rsp+40h] [rbp-88h]
  __int64 v11; // [rsp+48h] [rbp-80h]
  __int64 v12; // [rsp+50h] [rbp-78h]

  if ( wil::g_pfnWilFailFast != nullptr )
    wil::g_pfnWilFailFast(this, a2);
  if ( wil::details::g_pfnFailfastWithContextCallback != nullptr )
    wil::details::g_pfnFailfastWithContextCallback(this, a2);
  memset_0(v7, 0, 0x98u);
  v5 = *((_QWORD *)this + 17);
  v9 = 1;
  v7[0] = -1073740791;
  v7[1] = 1;
  v10 = 7;
  if ( v5 == 0 )
    wil::details::WilRaiseFailFastException((wil::details *)v7, v3, (_CONTEXT *)1, v4);
  v11 = *((int *)this + 2);
  v6 = *((unsigned int *)this + 16);
  v8 = v5;
  v12 = v6;
  v9 = 3;
  wil::details::WilRaiseFailFastException((wil::details *)v7, v3, nullptr, v4);
}


// ==================== 0x14000bd10: ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z ====================
void __fastcall wil::details::WilInternalTelAssertUM(wil::details *this, const char *a2, const void *a3)
{
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  _QWORD v5[4]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+40h] [rbp-20h]
  __int64 v7; // [rsp+48h] [rbp-18h]
  __int64 v8; // [rsp+50h] [rbp-10h]

  v8 = 1;
  v5[0] = 11;
  v5[1] = 0x140000000uLL;
  *(_OWORD *)&v5[2] = (unsigned __int64)a2;
  v6 = 0;
  v7 = -1;
  ProcAddress = (FARPROC)`wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert;
  if ( `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert != 0 )
    goto LABEL_5;
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  ProcAddress = GetProcAddress(ModuleHandleW, "MicrosoftTelemetryAssertTriggeredUM");
  `wil::details::WilInternalTelAssertUM'::`2'::pfnTelAssert = (__int64)ProcAddress;
  if ( ProcAddress != nullptr )
LABEL_5:
    ((void (__fastcall *)(_QWORD *, const char *, const void *))ProcAddress)(v5, a2, a3);
}


// ==================== 0x14000bdc8: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x14000bdf4: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
char __fastcall wil::details_abi::UsageIndexProperty::Write(
        wil::details_abi::UsageIndexProperty *this,
        unsigned __int8 **a2,
        unsigned __int8 *a3)
{
  char v3; // al
  _DWORD *v4; // rbx
  _DWORD *v8; // rbp
  unsigned __int16 *v9; // rbp
  rsize_t v10; // r9

  v3 = *((_BYTE *)this + 2);
  v4 = *a2;
  if ( v3 != 1 )
  {
    if ( v3 != 2 )
      goto LABEL_13;
    v8 = v4 + 1;
    if ( v4 + 1 > (_DWORD *)a3 )
      return 0;
    if ( v4 != nullptr )
    {
      if ( this != (wil::details_abi::UsageIndexProperty *)-4LL )
      {
        *v4 = *((_DWORD *)this + 1);
        goto LABEL_12;
      }
      *v4 = 0;
    }
LABEL_11:
    *(_DWORD *)_o__errno(this) = 22;
    invalid_parameter_noinfo();
    goto LABEL_12;
  }
  v8 = (_DWORD *)((char *)v4 + 2);
  if ( (unsigned __int8 *)((char *)v4 + 2) > a3 )
    return 0;
  if ( v4 == nullptr )
    goto LABEL_11;
  *(_WORD *)v4 = *((_WORD *)this + 2);
LABEL_12:
  v4 = v8;
LABEL_13:
  if ( *(_WORD *)this == 0 )
  {
    if ( (unsigned __int8 *)((char *)v4 + 2) <= a3 )
    {
      v9 = (unsigned __int16 *)((char *)this + 8);
      memcpy_s(v4, a3 - (unsigned __int8 *)v4, (char *)this + 8, 2u);
      v4 = (_DWORD *)((char *)v4 + 2);
      goto LABEL_17;
    }
    return 0;
  }
  v9 = (unsigned __int16 *)((char *)this + 8);
LABEL_17:
  v10 = *v9;
  if ( (unsigned __int8 *)((char *)v4 + v10) > a3 )
    return 0;
  memcpy_s(v4, a3 - (unsigned __int8 *)v4, *((const void *const *)this + 3), v10);
  *a2 = (unsigned __int8 *)v4 + *v9;
  return 1;
}


// ==================== 0x14000bf00: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x14000bf10: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<3>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x14000bf2c: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x148A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x14000bf54: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x14000bf74: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x14000bf9c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x14000bfc0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x14000bfe4: ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHQEBG@Z ====================
__int64 __fastcall std::wstring::compare(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r8
  unsigned int v4; // r9d
  unsigned __int64 v5; // r11
  unsigned __int64 v6; // r10
  __int64 v7; // rcx
  unsigned __int16 v8; // bx

  result = -1;
  v3 = -1;
  v4 = 0;
  do
    ++v3;
  while ( *((_WORD *)a2 + v3) != 0 );
  v5 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) > 7u )
    this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v6 = v5;
  if ( v3 < v5 )
    v6 = v3;
  if ( v6 != 0 )
  {
    v7 = this - a2;
    while ( 1 )
    {
      v8 = *(_WORD *)((char *)a2 + v7);
      if ( v8 != *(_WORD *)a2 )
        return v8 < *(_WORD *)a2 ? -1 : 1;
      a2 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)a2 + 2);
      if ( --v6 == 0 )
        goto LABEL_11;
    }
  }
  else
  {
LABEL_11:
    if ( v5 >= v3 )
    {
      LOBYTE(v4) = v5 > v3;
      return v4;
    }
  }
  return result;
}


// ==================== 0x14000c05c: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
__int64 __fastcall wil::details::shared_buffer::create(volatile signed __int32 **this, volatile signed __int32 *a2)
{
  volatile signed __int32 *v4; // rcx
  volatile signed __int32 *v5; // rbx
  HANDLE v6; // rax
  __int64 result; // rax
  HANDLE ProcessHeap; // rax
  volatile signed __int32 *v9; // rsi
  volatile signed __int32 *v10; // rbx
  HANDLE v11; // rax

  if ( a2 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    result = (__int64)HeapAlloc(ProcessHeap, 0, (SIZE_T)(a2 + 1));
    v9 = (volatile signed __int32 *)result;
    if ( result != 0 )
    {
      *(_DWORD *)result = 0;
      if ( *this != nullptr )
      {
        if ( _InterlockedExchangeAdd(*this, 0xFFFFFFFF) == 1 )
        {
          v10 = *this;
          v11 = GetProcessHeap();
          HeapFree(v11, 0, (LPVOID)v10);
        }
        *(this + 1) = nullptr;
      }
      *this = v9;
      *(this + 1) = a2;
      _InterlockedAdd(v9, 1u);
      return 1;
    }
  }
  else
  {
    v4 = *this;
    if ( v4 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v4, 0xFFFFFFFF) == 1 )
      {
        v5 = *this;
        v6 = GetProcessHeap();
        HeapFree(v6, 0, (LPVOID)v5);
      }
      *this = nullptr;
      *(this + 1) = nullptr;
    }
    return 1;
  }
  return result;
}


// ==================== 0x14000c158: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
bool __fastcall wil::details_abi::heap_buffer::push_back(
        wil::details_abi::heap_buffer *this,
        const void *Source,
        rsize_t SourceSize)
{
  rsize_t v6; // rcx
  _QWORD *v7; // rdi
  unsigned __int64 v8; // rdx
  bool result; // al

  v6 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  if ( SourceSize + *((_QWORD *)this + 1) - *(_QWORD *)this < v6 )
  {
    v7 = (_QWORD *)((char *)this + 8);
LABEL_7:
    memcpy_s(
      *((void *const *)this + 1),
      (*((_QWORD *)this + 2) - *((_QWORD *)this + 1)) & -(__int64)(*((_QWORD *)this + 1) < *((_QWORD *)this + 2)),
      Source,
      SourceSize);
    *v7 += SourceSize;
    return true;
  }
  v8 = SourceSize;
  if ( SourceSize < 2 * v6 )
    v8 = 2 * v6;
  result = wil::details_abi::heap_buffer::reserve(this, v8);
  if ( result )
  {
    v7 = (_QWORD *)((char *)this + 8);
    goto LABEL_7;
  }
  return result;
}


// ==================== 0x14000c1fc: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
char __fastcall wil::details_abi::heap_buffer::reserve(wil::details_abi::heap_buffer *this, unsigned __int64 a2)
{
  unsigned __int64 v3; // rdi
  DWORD LastError; // ebp
  char *v5; // rax
  char *v6; // rsi
  rsize_t v8; // r14
  void *v9; // r15
  HANDLE ProcessHeap; // rax

  if ( *((_QWORD *)this + 2) - *(_QWORD *)this < a2 )
  {
    v3 = (a2 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
    LastError = GetLastError();
    v5 = (char *)wil::details::ProcessHeapAlloc(0, v3);
    v6 = v5;
    if ( v5 == nullptr )
    {
      SetLastError(LastError);
      return 0;
    }
    v8 = *((_QWORD *)this + 1) - *(_QWORD *)this;
    memcpy_s(v5, v3, *(const void *const *)this, v8);
    v9 = *((void **)this + 3);
    *((_QWORD *)this + 3) = v6;
    if ( v9 != nullptr )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v9);
    }
    *(_QWORD *)this = v6;
    *((_QWORD *)this + 1) = &v6[v8];
    *((_QWORD *)this + 2) = &v6[v3];
    SetLastError(LastError);
  }
  return 1;
}


// ==================== 0x14000c2ec: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
        struct _TP_TIMER **this,
        _TP_TIMER *a2)
{
  struct _TP_TIMER *v2; // rsi
  DWORD LastError; // ebx

  v2 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    SetThreadpoolTimer(v2, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, true);
    CloseThreadpoolTimer(v2);
    SetLastError(LastError);
  }
  *this = a2;
}


// ==================== 0x14000c384: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        void **a1,
        void *a2)
{
  void *v2; // rdi
  DWORD LastError; // ebp
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    LastError = GetLastError();
    if ( !CloseHandle(v2) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v6, v7);
    SetLastError(LastError);
  }
  *a1 = a2;
}


// ==================== 0x14000c410: ?what@ResultException@wil@@UEBAPEBDXZ ====================
const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rbx
  int cbMultiByte; // edi
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) == 0 )
  {
    wil::GetFailureLogString((wil *)WideCharStr, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
    cbMultiByte = WideCharToMultiByte(0, 0, WideCharStr, -1, nullptr, 0, nullptr, nullptr);
    if ( (unsigned __int8)wil::details::shared_buffer::create(v4, (volatile signed __int32 *)cbMultiByte) == 0 )
      return "WIL Exception";
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      nullptr,
      nullptr);
  }
  return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
}


// ==================== 0x14000c520: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x14000c53c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
__int64 __fastcall wil_details_WriteSRUMWnfUsageBuffer(
        struct wil::details_abi::heap_vector<struct wil_details_FeatureUsageSRUM> *a1)
{
  unsigned int WnfStateData; // ebx
  unsigned int updated; // edi
  int v4; // esi
  int v5; // edx
  int v6; // r8d
  unsigned int v7; // r9d
  __int64 v8; // r8
  unsigned int v9; // r10d
  unsigned __int64 v10; // rdi
  _DWORD *v11; // rdx
  _WORD *v12; // rcx
  int v14; // [rsp+20h] [rbp-E0h]
  unsigned int v15; // [rsp+40h] [rbp-C0h] BYREF
  int v16; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v17[1024]; // [rsp+50h] [rbp-B0h] BYREF

  WnfStateData = 0;
  updated = 0;
  if ( *((_QWORD *)a1 + 1) - *(_QWORD *)a1 >= 0xCu )
  {
    v4 = 0;
    do
    {
      memset_0(v17, 0, sizeof(v17));
      v16 = 0;
      v15 = 4096;
      WnfStateData = wil_details_NtQueryWnfStateData(
                       (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                       v5,
                       v6,
                       (unsigned int)&v16,
                       (__int64)v17,
                       (__int64)&v15);
      if ( WnfStateData == 0 )
      {
        v7 = v15;
        if ( v15 != 12 * (v15 / 0xCuLL) )
        {
          v7 = 0;
          v15 = 0;
        }
        v8 = *(_QWORD *)a1;
        v9 = v7 / 0xC;
        v10 = *(_QWORD *)a1 + 12 * ((*((_QWORD *)a1 + 1) - *(_QWORD *)a1) / 0xCuLL);
        while ( v8 != v10 )
        {
          v11 = &v17[3 * v9];
          v12 = v17;
          if ( v17 == v11 )
          {
LABEL_11:
            if ( (unsigned __int64)v7 + 12 <= 0x1000 )
            {
              v7 += 12;
              *(_QWORD *)v11 = *(_QWORD *)v8;
              ++v9;
              v11[2] = *(_DWORD *)(v8 + 8);
              v15 = v7;
            }
          }
          else
          {
            while ( *(_DWORD *)v12 != *(_DWORD *)v8 || v12[2] != *(_WORD *)(v8 + 4) )
            {
              v12 += 6;
              if ( v12 == (_WORD *)v11 )
                goto LABEL_11;
            }
            *((_DWORD *)v12 + 2) += *(_DWORD *)(v8 + 8);
            v7 = v15;
          }
          v8 += 12;
        }
        updated = wil_details_NtUpdateWnfStateData(
                    (unsigned int)&__WIL_WNF_WIL_FEATURE_USAGE_FOR_SRUM,
                    (unsigned int)v17,
                    v7,
                    v7,
                    v14,
                    v16,
                    1);
      }
      ++v4;
    }
    while ( updated == -1073741823 && v4 < 100 && WnfStateData == 0 );
  }
  if ( WnfStateData == 0 )
    return updated;
  return WnfStateData;
}


// ==================== 0x14000c7d8: wil_details_NtQueryWnfStateData ====================
__int64 __fastcall wil_details_NtQueryWnfStateData(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 (__fastcall *v6)(__int64, _QWORD, _QWORD, __int64, __int64, __int64); // r10
  HMODULE ModuleHandleW; // rax

  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  g_wil_details_pfnNtQueryWnfStateData = (__int64)GetProcAddress(ModuleHandleW, "NtQueryWnfStateData");
  v6 = (__int64 (__fastcall *)(__int64, _QWORD, _QWORD, __int64, __int64, __int64))g_wil_details_pfnNtQueryWnfStateData;
  if ( g_wil_details_pfnNtQueryWnfStateData != 0 )
    return v6(a1, 0, 0, a4, a5, a6);
  else
    return 3221225785LL;
}


// ==================== 0x14000c880: wil_details_NtUpdateWnfStateData ====================
__int64 __fastcall wil_details_NtUpdateWnfStateData(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        int a6,
        int a7)
{
  __int64 (__fastcall *v7)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int); // r10
  HMODULE ModuleHandleW; // rax

  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
  }
  g_wil_details_pfnNtUpdateWnfStateData = (__int64)GetProcAddress(ModuleHandleW, "NtUpdateWnfStateData");
  v7 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, _QWORD, int, int))g_wil_details_pfnNtUpdateWnfStateData;
  if ( g_wil_details_pfnNtUpdateWnfStateData != 0 )
    return v7(a1, a2, a3, 0, 0, a6, a7);
  else
    return 3221225785LL;
}


// ==================== 0x14000c93c: wmain ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wmain(int a1, __int64 a2)
{
  __int64 v4; // rcx
  struct Hvsi::ProxyApplication *v5; // rax
  Hvsi::DSPDvc::RedirectToHostOrContainerMessage *v6; // rbx
  const char *v7; // r9
  unsigned int v9; // eax
  __int64 v10; // r8
  int v11; // [rsp+20h] [rbp-58h]
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v13[32]; // [rsp+38h] [rbp-40h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+60h] [rbp-18h]
  int v16; // [rsp+64h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a1 == 3 )
  {
    if ( (unsigned int)_o__wcsicmp(*(_QWORD *)(a2 + 8), L"StoreUriHandler") == 0 )
    {
      v4 = *((_QWORD *)HvsiProxyAppTelemetry::Instance() + 1);
      if ( *(_DWORD *)v4 > 5u
        && (*(_QWORD *)(v4 + 16) & 0x200000000000LL) != 0
        && (*(_QWORD *)(v4 + 24) & 0x200000000000LL) == *(_QWORD *)(v4 + 24) )
      {
        v12 = 0x1000000;
        v14 = &v12;
        v15 = 8;
        v16 = 0;
        tlgWriteTransfer_EventWriteTransfer(v4, &unk_140018F61, 0, 0, a1, v13);
      }
      return 0;
    }
LABEL_22:
    try
    {
      v12 = (__int64)operator new(0x88u);
      v5 = Hvsi::ProxyApplication::ProxyApplication((Hvsi::ProxyApplication *)v12, *(const unsigned __int16 **)(a2 + 8));
      v6 = v5;
      v12 = (__int64)v5;
      if ( a2 == -16 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x4B,
          (__int64)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
          (const char *)0x80070057LL,
          v11);
      if ( *((_DWORD *)v5 + 1) != 1 )
      {
        v9 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
        wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x53, v10, (const char *)v9, v11);
      }
      Hvsi::ProxyApplication::Run(retaddr, a1 - 2, (const unsigned __int16 **const)(a2 + 16));
      Hvsi::DSPDvc::RedirectToHostOrContainerMessage::~RedirectToHostOrContainerMessage(v6);
      operator delete(v6);
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x7A,
                             (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
                             v7);
    }
    return 0;
  }
  if ( a1 <= 5 && a1 != 0 )
    goto LABEL_22;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x72,
    (__int64)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
    (const char *)0x80070057LL);
  return 2147942487LL;
}


// ==================== 0x14000caec: ??$FormatString@$0CH@@Details@Marshal@@YAXAEAY0CH@GPEBGZZ ====================
void Marshal::Details::FormatString<39>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x27u, a2, (va_list)&v3) > 0x26 )
    abort();
}


// ==================== 0x14000cb34: ??$FromJsonGeneric@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAU_GUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<_GUID,>(
        Marshal::JsonParser *this,
        unsigned __int16 *a2,
        Marshal::UnmarshalContext *a3)
{
  char v6; // bl
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  _GUID *v8; // r8
  Marshal::Details *v9; // rcx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v12; // [rsp+24h] [rbp-14h] BYREF

  try
  {
    v6 = 1;
    if ( Marshal::JsonParser::PeekValueType(this) != 1 )
    {
      pExceptionObject = 7;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    v7 = Marshal::JsonParser::ParseString(this);
    v9 = v7;
    if ( *((_QWORD *)v7 + 3) > 7u )
      v9 = *(Marshal::Details **)v7;
    if ( *((_QWORD *)v7 + 2) != 36 || !Marshal::Details::ParseSizeCheckedGuid(v9, a2, v8) )
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)10);
      v6 = 0;
    }
    result = v6;
  }
  catch ( Marshal::UnmarshalError v12 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v12);
    return 0;
  }
  return result;
}


// ==================== 0x14000cbdc: ??$FromJsonGeneric@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@4@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<std::wstring,>(
        Marshal::JsonParser *this,
        char *a2,
        Marshal::UnmarshalContext *a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  __int64 v6; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r9
  unsigned __int64 v8; // rdx
  char *v9; // rdi
  __int64 v10; // rbx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v13; // [rsp+24h] [rbp-14h] BYREF

  try
  {
    if ( Marshal::JsonParser::PeekValueType(this) != 1 )
    {
      pExceptionObject = 7;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    v5 = Marshal::JsonParser::ParseString(this);
    v7 = v5;
    if ( *((_QWORD *)v5 + 3) > 7u )
      v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    v8 = *((_QWORD *)v5 + 2);
    if ( v8 > *((_QWORD *)a2 + 3) )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(a2, v8, v6, v7);
    }
    else
    {
      v9 = a2;
      if ( *((_QWORD *)a2 + 3) > 7u )
        v9 = *(char **)a2;
      *((_QWORD *)a2 + 2) = v8;
      v10 = 2 * v8;
      memmove_0(v9, v7, 2 * v8);
      *(_WORD *)&v9[v10] = 0;
    }
    result = 1;
  }
  catch ( Marshal::UnmarshalError v13 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v13);
    return 0;
  }
  return result;
}


// ==================== 0x14000cc80: ??$FromJsonGeneric@W4Actions@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4Actions@DSPDvc@Hvsi@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Hvsi::DSPDvc::Actions,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rcx
  __int64 v8; // rax
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  Marshal::UnmarshalError v11; // [rsp+24h] [rbp-34h] BYREF
  __m128i v12; // [rsp+30h] [rbp-28h] BYREF
  __m128i v13; // [rsp+40h] [rbp-18h] BYREF

  try
  {
    if ( Marshal::JsonParser::PeekValueType(this) != 1 )
    {
      pExceptionObject = 7;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    v6 = Marshal::JsonParser::ParseString(this);
    v7 = v6;
    if ( *((_QWORD *)v6 + 3) > 7u )
      v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
    v8 = *((_QWORD *)v6 + 2);
    v12.m128i_i64[0] = (__int64)v7;
    v12.m128i_i64[1] = v8;
    v13 = v12;
    Marshal::Details::EnumIndexFromString(&v12, &v13, a3, &Hvsi::DSPDvc::Actions_EnumData);
    result = 0;
    if ( v12.m128i_i8[4] != 0 )
    {
      *a2 = v12.m128i_i32[0];
      result = 1;
    }
  }
  catch ( Marshal::UnmarshalError v11 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v11);
    return 0;
  }
  return result;
}


// ==================== 0x14000cd34: ??$FromJsonGeneric@W4UrlScheme@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAW4UrlScheme@DSPDvc@Hvsi@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<enum Hvsi::DSPDvc::UrlScheme,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        __int64 a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rcx
  __int64 v8; // rax
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-38h] BYREF
  __m128i v11; // [rsp+30h] [rbp-28h] BYREF
  __m128i v12; // [rsp+40h] [rbp-18h] BYREF

  if ( Marshal::JsonParser::PeekValueType(this) != 1 )
  {
    pExceptionObject = 7;
    throw (Marshal::UnmarshalError *)&pExceptionObject;
  }
  v6 = Marshal::JsonParser::ParseString(this);
  v7 = v6;
  if ( *((_QWORD *)v6 + 3) > 7u )
    v7 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v6;
  v8 = *((_QWORD *)v6 + 2);
  v11.m128i_i64[0] = (__int64)v7;
  v11.m128i_i64[1] = v8;
  v12 = v11;
  Marshal::Details::EnumIndexFromString(&v11, &v12, a3, &Hvsi::DSPDvc::UrlScheme_EnumData);
  result = 0;
  if ( v11.m128i_i8[4] != 0 )
  {
    *a2 = v11.m128i_i32[0];
    return 1;
  }
  return result;
}


// ==================== 0x14000cdf0: ??$FromJsonVoid@UUrlProperty@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::FromJsonVoid<Hvsi::DSPDvc::UrlProperty,>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::Actions,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::Actions,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x14000ce70: ??$FromJsonVoid@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<_GUID,>(
        Marshal::JsonParser *this,
        unsigned __int16 *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<_GUID,>(this, a2, a3);
}


// ==================== 0x14000ce80: ??$FromJsonVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<std::wstring,>(
        Marshal::JsonParser *this,
        char *a2,
        Marshal::UnmarshalContext *a3,
        const struct Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<std::wstring,>(this, a2, a3);
}


// ==================== 0x14000ce90: ??$FromJsonVoid@W4Actions@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Hvsi::DSPDvc::Actions,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Hvsi::DSPDvc::Actions,>(this, a2, a3);
}


// ==================== 0x14000cea0: ??$FromJsonVoid@W4UrlScheme@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<enum Hvsi::DSPDvc::UrlScheme,>(
        Marshal::JsonParser *this,
        _DWORD *a2,
        __int64 a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<enum Hvsi::DSPDvc::UrlScheme,>(this, a2, a3);
}


// ==================== 0x14000ceac: ??$HexToUInt@G@Details@Marshal@@YA_NPEBGPEAG@Z ====================
bool __fastcall Marshal::Details::HexToUInt<unsigned short>(
        Marshal::Details *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 v3; // r9
  __int16 v4; // r10
  unsigned int v5; // edi
  __int16 v7; // cx
  __int16 v8; // r8
  __int16 v9; // ax
  __int16 v10; // cx
  __int16 v11; // r8

  v3 = 0;
  v4 = 0;
  v5 = 0;
  do
  {
    v7 = *(_WORD *)this;
    v5 += 2;
    this = (Marshal::Details *)((char *)this + 4);
    v8 = `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v7 + 16) & 0x3F];
    v9 = v7 - 48;
    v10 = *((_WORD *)this - 1);
    v11 = v9 & 0xFFC0 | v8;
    v3 = ((_BYTE)v10 - 48) & 0xC0
       | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F]
       | (16 * ((unsigned __int8)v11 | (unsigned __int16)(16 * v3)));
    v4 |= (v10 - 48) & 0xFFC0
        | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F] & 0xF0
        | v11 & 0xFFF0;
  }
  while ( v5 < 4 );
  *a2 = v3;
  return v4 == 0;
}


// ==================== 0x14000cf70: ??$IsDefaultVoid@UUrlProperty@DSPDvc@Hvsi@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<Hvsi::DSPDvc::UrlProperty>(Marshal::Details *this, const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return false;
}


// ==================== 0x14000cf90: ??$IsDefaultVoid@U_GUID@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<_GUID>(Marshal::Details *this, const void *a2)
{
  unsigned __int64 v3; // rcx

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = *(_QWORD *)this;
  if ( v3 == 0 )
    v3 = *((_QWORD *)this + 1) - _mm_srli_si128((__m128i)0LL, 8).m128i_u64[0];
  return v3 == 0;
}


// ==================== 0x14000d000: ??$IsDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
char __fastcall Marshal::Details::IsDefaultVoid<std::wstring>(Marshal::Details *this, Marshal::Details *a2)
{
  Marshal::Details *v2; // r9
  __int64 v3; // rcx
  __int64 v4; // rax
  char v5; // r8
  signed __int64 v6; // r9

  v2 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v2 = *(Marshal::Details **)this;
  v3 = *((_QWORD *)this + 2);
  if ( a2 == nullptr )
    return v3 == 0;
  v4 = -1;
  do
    ++v4;
  while ( *((_WORD *)a2 + v4) != 0 );
  if ( v3 != v4 )
    return 0;
  v5 = 1;
  if ( v3 != 0 )
  {
    v6 = v2 - a2;
    while ( *(_WORD *)((char *)a2 + v6) == *(_WORD *)a2 )
    {
      a2 = (Marshal::Details *)((char *)a2 + 2);
      if ( --v3 == 0 )
        return v5;
    }
    return 0;
  }
  return v5;
}


// ==================== 0x14000d070: ??$IsDefaultVoid@W4UrlScheme@DSPDvc@Hvsi@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<enum Hvsi::DSPDvc::UrlScheme>(Marshal::Details *this, const void *a2)
{
  return *(_DWORD *)this == (_DWORD)a2;
}


// ==================== 0x14000d080: ??$SetDefaultVoid@UUrlProperty@DSPDvc@Hvsi@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Hvsi::DSPDvc::UrlProperty>(Marshal::Details *this, void *a2)
{
  const struct Marshal::FieldData __near *const *v3; // rbx
  bool (__fastcall ***v4)(Marshal::Details *__hidden, const void *, unsigned __int64); // rsi

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = &Hvsi::DSPDvc::UrlProperty_FieldData;
  if ( &Hvsi::DSPDvc::UrlProperty_FieldData != (const struct Marshal::FieldData __near *const *)&Hvsi::DSPDvc::UrlScheme_EnumData )
  {
    v4 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    do
    {
      ((void (__fastcall *)(char *, _QWORD))(*v4)[1])((char *)this + *((unsigned int *)v3 + 2), *((_QWORD *)v3 + 2));
      v3 += 4;
      ++v4;
    }
    while ( v3 != (const struct Marshal::FieldData __near *const *)&Hvsi::DSPDvc::UrlScheme_EnumData );
  }
}


// ==================== 0x14000d100: ??$SetDefaultVoid@U_GUID@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<_GUID>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x14000d130: ??$SetDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::wstring>(Marshal::Details *this, const unsigned __int16 *a2)
{
  Marshal::Details *v2; // rax

  if ( a2 != nullptr )
  {
    std::wstring::operator=(this, a2);
  }
  else
  {
    v2 = this;
    if ( *((_QWORD *)this + 3) > 7u )
      v2 = *(Marshal::Details **)this;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)v2 = 0;
  }
}


// ==================== 0x14000d160: ??$SetDefaultVoid@W4UrlScheme@DSPDvc@Hvsi@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<enum Hvsi::DSPDvc::UrlScheme>(Marshal::Details *this, void *a2)
{
  *(_DWORD *)this = (_DWORD)a2;
}


// ==================== 0x14000d16c: ??$ToJson@AEAUMessage@DSPDvc@Hvsi@@$$V@Marshal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUMessage@DSPDvc@Hvsi@@W4MarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Marshal::ToJson<Hvsi::DSPDvc::Message &,>(__int64 a1, int a2)
{
  _QWORD v4[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v5; // [rsp+50h] [rbp-30h] BYREF
  __int64 v6; // [rsp+60h] [rbp-20h] BYREF
  char v7; // [rsp+68h] [rbp-18h]
  __m128i v8; // [rsp+70h] [rbp-10h] BYREF
  int v9; // [rsp+A0h] [rbp+20h] BYREF

  v9 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v6 = a1;
  v7 = 0;
  v4[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::Actions,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v5.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::Actions,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v5.m128i_i64[1] = (__int64)&wil::details::g_featureStateManager;
  v8 = v5;
  v5.m128i_i64[0] = (__int64)&Hvsi::DSPDvc::Message_FieldData;
  v5.m128i_i64[1] = (__int64)&Hvsi::DSPDvc::Actions_EnumData;
  Marshal::Details::ObjectToJson((unsigned int)&v6, a2, (unsigned int)&v9, (unsigned int)&v5, (__int64)&v8, (__int64)v4);
  return a1;
}


// ==================== 0x14000d244: ??$ToJson@AEAURedirectToHostOrContainerMessage@DSPDvc@Hvsi@@$$V@Marshal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAURedirectToHostOrContainerMessage@DSPDvc@Hvsi@@W4MarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Marshal::ToJson<Hvsi::DSPDvc::RedirectToHostOrContainerMessage &,>(__int64 a1, int a2)
{
  _QWORD v4[2]; // [rsp+40h] [rbp-40h] BYREF
  __m128i v5; // [rsp+50h] [rbp-30h] BYREF
  __int64 v6; // [rsp+60h] [rbp-20h] BYREF
  char v7; // [rsp+68h] [rbp-18h]
  __m128i v8; // [rsp+70h] [rbp-10h] BYREF
  int v9; // [rsp+A0h] [rbp+20h] BYREF

  v9 = 0;
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 7;
  *(_WORD *)a1 = 0;
  v6 = a1;
  v7 = 0;
  v4[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Hvsi::DSPDvc::UrlProperty,std::wstring,std::wstring,std::wstring,_GUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Hvsi::DSPDvc::UrlProperty,std::wstring,std::wstring,std::wstring,_GUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v5.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Hvsi::DSPDvc::UrlProperty,std::wstring,std::wstring,std::wstring,_GUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v8 = v5;
  v5.m128i_i64[0] = (__int64)&Hvsi::DSPDvc::RedirectToHostOrContainerMessage_FieldData;
  v5.m128i_i64[1] = (__int64)&Hvsi::DSPDvc::UrlProperty_ClassData;
  Marshal::Details::ObjectToJson((unsigned int)&v6, a2, (unsigned int)&v9, (unsigned int)&v5, (__int64)&v8, (__int64)v4);
  return a1;
}


// ==================== 0x14000d320: ??$ToJsonVoid@UUrlProperty@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Hvsi::DSPDvc::UrlProperty,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::Actions,std::wstring>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::UrlScheme,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<enum Hvsi::DSPDvc::Actions,std::wstring>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Hvsi::DSPDvc::UrlProperty_FieldData;
  v7.m128i_i64[1] = (__int64)&Hvsi::DSPDvc::UrlScheme_EnumData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x14000d3b0: ??$ToJsonVoid@U_GUID@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ToJsonVoid<_GUID,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  unsigned __int64 v5; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  _QWORD v8[4]; // [rsp+78h] [rbp-B0h] BYREF
  wchar_t v9[40]; // [rsp+A0h] [rbp-88h] BYREF

  Marshal::Details::FormatString<39>(
    v9,
    L"%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x",
    (const unsigned __int16 *)*(unsigned int *)a2,
    *((unsigned __int16 *)a2 + 2),
    *((unsigned __int16 *)a2 + 3),
    *((unsigned __int8 *)a2 + 8),
    *((unsigned __int8 *)a2 + 9),
    *((unsigned __int8 *)a2 + 10),
    *((unsigned __int8 *)a2 + 11),
    *((unsigned __int8 *)a2 + 12),
    *((unsigned __int8 *)a2 + 13),
    *((unsigned __int8 *)a2 + 14),
    *((unsigned __int8 *)a2 + 15));
  memset(v8, 0, sizeof(v8));
  v5 = -1;
  do
    ++v5;
  while ( v9[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
    v9,
    v5);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v8, v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
  return 1;
}


// ==================== 0x14000d4d0: ??$ToJsonVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<std::wstring,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        const struct Marshal::MarshalContext *a4)
{
  Marshal::Details::WriteJson<std::wstring>(this, a2, a3);
  return 1;
}


// ==================== 0x14000d4f0: ??$ToJsonVoid@W4Actions@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ToJsonVoid<enum Hvsi::DSPDvc::Actions,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r8
  _QWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( *(_DWORD *)a2 > 2u )
    Marshal::Details::FailFast(this);
  v5 = Hvsi::DSPDvc::Actions_EnumData_Names[*(unsigned int *)a2];
  memset(v9, 0, sizeof(v9));
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    v5,
    v6);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v9, v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return 1;
}


// ==================== 0x14000d590: ??$ToJsonVoid@W4UrlScheme@DSPDvc@Hvsi@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<enum Hvsi::DSPDvc::UrlScheme,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  const unsigned __int16 *v5; // rdx
  unsigned __int64 v6; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // r8
  _QWORD v9[4]; // [rsp+28h] [rbp-30h] BYREF

  if ( *(_DWORD *)a2 > 4u )
    Marshal::Details::FailFast(this);
  v5 = Hvsi::DSPDvc::UrlScheme_EnumData_Names[*(unsigned int *)a2];
  memset(v9, 0, sizeof(v9));
  v6 = -1;
  do
    ++v6;
  while ( v5[v6] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
    v5,
    v6);
  Marshal::Details::WriteJson<std::wstring>(this, (struct Marshal::JsonWriter *)v9, v7);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return 1;
}


// ==================== 0x14000d624: ??$WriteJson@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YAXAEAVJsonWriter@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::Details::WriteJson<std::wstring>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  struct Marshal::JsonWriter *v3; // rax
  _QWORD v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v3 = *(struct Marshal::JsonWriter **)a2;
  v4[0] = v3;
  v4[1] = *((_QWORD *)a2 + 2);
  Marshal::JsonWriter::WriteValue(this, v4, a3);
}


// ==================== 0x14000d664: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *this,
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 40);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x14000d69c: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *__fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *this,
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *a3,
        enum Marshal::UnmarshalError *a4)
{
  struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *v4; // r9
  __int64 v7; // r13
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rsi
  unsigned __int64 v12; // r12
  void *v13; // rax
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v16; // rbx
  __int64 v17; // rsi
  char *v18; // r13
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // r8
  __int64 v20; // rcx
  char *v21; // rdx
  char *v22; // rdx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v23; // rdx
  char *v24; // rcx
  char *v25; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rdi
  char *v28; // rcx
  unsigned __int64 v29; // rdx
  char *v30; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v32; // rcx
  unsigned __int64 v33; // [rsp+28h] [rbp-50h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v34; // [rsp+80h] [rbp+8h]
  unsigned __int64 v35; // [rsp+88h] [rbp+10h]

  v4 = a3;
  v7 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v33 = v8 + 1;
  v9 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v10 = v9 >> 1;
  if ( v9 <= 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v8 + 1;
    if ( v10 + v9 >= v8 + 1 )
      v11 = v10 + v9;
    if ( v11 <= 0x666666666666666LL )
    {
      v12 = 40 * v11;
      v35 = v11;
      if ( 40 * v11 < 0x1000 )
      {
        if ( v12 != 0 )
        {
          v16 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v11);
          v4 = a3;
        }
        else
        {
          v16 = nullptr;
        }
        v35 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_36;
        v16 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v16 - 1) = v13;
        v4 = a3;
LABEL_14:
        v17 = 40 * v7;
        v18 = (char *)v16 + 40 * v7;
        try
        {
          *(_OWORD *)v18 = 0;
          *((_QWORD *)v18 + 2) = 0;
          *((_QWORD *)v18 + 3) = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v18,
            *(const unsigned __int16 *const *)v4,
            *((_QWORD *)v4 + 1));
          *((enum Marshal::UnmarshalError *)v18 + 8) = *a4;
          v34 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
          v19 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                + 1);
          v20 = *(_QWORD *)this;
          if ( a2 == v19 )
          {
            if ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v20 != v19 )
            {
              v21 = (char *)v16 + 24;
              do
              {
                *(_OWORD *)(v21 - 24) = 0;
                *((_QWORD *)v21 - 1) = 0;
                *(_QWORD *)v21 = 0;
                *(_OWORD *)(v21 - 24) = *(_OWORD *)v20;
                *(_OWORD *)(v21 - 8) = *(_OWORD *)(v20 + 16);
                *(_QWORD *)(v20 + 16) = 0;
                *(_QWORD *)(v20 + 24) = 7;
                *(_WORD *)v20 = 0;
                *((_DWORD *)v21 + 2) = *(_DWORD *)(v20 + 32);
                v21 += 40;
                v20 += 40;
              }
              while ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v20 != v19 );
            }
          }
          else
          {
            if ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)v20 != a2 )
            {
              v22 = (char *)v16 + 24;
              do
              {
                *(_OWORD *)(v22 - 24) = 0;
                *((_QWORD *)v22 - 1) = 0;
                *(_QWORD *)v22 = 0;
                *(_OWORD *)(v22 - 24) = *(_OWORD *)v20;
                *(_OWORD *)(v22 - 8) = *(_OWORD *)(v20 + 16);
                *(_QWORD *)(v20 + 16) = 0;
                *(_QWORD *)(v20 + 24) = 7;
                *(_WORD *)v20 = 0;
                *((_DWORD *)v22 + 2) = *(_DWORD *)(v20 + 32);
                v22 += 40;
                v20 += 40;
              }
              while ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)v20 != a2 );
            }
            v34 = v16;
            v23 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                  + 1);
            if ( a2 != v23 )
            {
              v24 = v18 + 64;
              v25 = (char *)((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)((char *)a2 - v17)
                           - v16);
              do
              {
                *(_OWORD *)(v24 - 24) = 0;
                *((_QWORD *)v24 - 1) = 0;
                *(_QWORD *)v24 = 0;
                *(_OWORD *)(v24 - 24) = *(_OWORD *)&v24[(_QWORD)v25 - 64];
                *(_OWORD *)(v24 - 8) = *(_OWORD *)&v24[(_QWORD)v25 - 48];
                *(_QWORD *)&v24[(_QWORD)v25 - 48] = 0;
                *(_QWORD *)&v24[(_QWORD)v25 - 40] = 7;
                *(_WORD *)&v24[(_QWORD)v25 - 64] = 0;
                *((_DWORD *)v24 + 2) = *(_DWORD *)&v24[(_QWORD)v25 - 32];
                v24 += 40;
              }
              while ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v25[(_QWORD)v24 - 64] != v23 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
            v34,
            (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)(v18 + 40),
            v19);
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v32, v16, v35);
          throw;
        }
        v26 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v27 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v26 != v27 )
          {
            std::wstring::~wstring(v26);
            v26 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v26 + 40);
          }
          v28 = *(char **)this;
          v29 = 8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
          if ( v29 < 0x1000 )
            goto LABEL_34;
          v14 = v29 + 39;
          v30 = *((char **)v28 - 1);
          v15 = (char *)(v28 - v30);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v28 = v30;
LABEL_34:
            operator delete(v28);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v16;
        *((_QWORD *)this + 1) = (char *)v16 + 40 * v33;
        *((_QWORD *)this + 2) = (char *)v16 + v12;
        return (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x14000d9f4: ??$_Reallocate_for@V<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@Z ====================
__int64 __fastcall std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v8; // rsi
  struct std::allocator<unsigned short> *v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  unsigned __int64 v12; // rcx
  unsigned __int16 *v13; // rbp
  size_t v14; // rbx
  char *v15; // rcx
  char *v16; // r8
  char *v17; // rcx
  unsigned __int64 v19; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = *(_QWORD *)(a1 + 24);
  v9 = (struct std::allocator<unsigned short> *)(a2 | 7);
  if ( (a2 | 7) <= 0x7FFFFFFFFFFFFFFELL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v4 = v10 + v8;
      if ( (unsigned __int64)v9 >= v10 + v8 )
        v4 = (unsigned __int64)v9;
    }
  }
  v19 = v4;
  v11 = std::wstring::_Allocate_for_capacity<0>(v9, &v19);
  v12 = v19;
  *(_QWORD *)(a1 + 16) = a2;
  v13 = v11;
  *(_QWORD *)(a1 + 24) = v12;
  v14 = a2;
  memcpy_0(v11, a4, v14 * 2);
  v13[v14] = 0;
  if ( v8 > 7 )
  {
    v15 = *(char **)a1;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      v16 = *((char **)v15 - 1);
      v17 = (char *)(v15 - v16);
      if ( (unsigned __int64)(v17 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v17, 2 * v8 + 41);
        __debugbreak();
      }
      v15 = v16;
    }
    operator delete(v15);
  }
  *(_QWORD *)a1 = v13;
  return a1;
}


// ==================== 0x14000daf0: ??$_Reallocate_grow_by@V<lambda_319d5e083f45f90dcdce5dce53cbb275>@@D@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_319d5e083f45f90dcdce5dce53cbb275>@@D@Z ====================
_QWORD *__fastcall std::string::_Reallocate_grow_by<<lambda_319d5e083f45f90dcdce5dce53cbb275>,char>(
        _QWORD *Src,
        __int64 a2,
        __int64 a3,
        char a4)
{
  size_t v4; // rbp
  __int64 v5; // rdi
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  size_t v11; // rcx
  void *v12; // rax
  unsigned __int64 v13; // rdx
  __int64 v14; // rcx
  _QWORD *v15; // rbx
  _QWORD *v16; // rdi

  v4 = Src[2];
  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( v4 == 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  v8 = Src[3];
  v9 = (v4 + 1) | 0xF;
  if ( v9 <= 0x7FFFFFFFFFFFFFFFLL && (v10 = v8 >> 1, v8 <= 0x7FFFFFFFFFFFFFFFLL - (v8 >> 1)) )
  {
    v5 = v10 + v8;
    if ( v9 >= v10 + v8 )
      v5 = (v4 + 1) | 0xF;
    if ( (unsigned __int64)(v5 + 1) < 0x1000 )
    {
      if ( v5 == -1 )
        v15 = nullptr;
      else
        v15 = operator new(v5 + 1);
      goto LABEL_15;
    }
    v11 = v5 + 40;
    if ( v5 + 40 < (unsigned __int64)(v5 + 1) )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v11 = 0x8000000000000027uLL;
  }
  v12 = operator new(v11);
  if ( v12 == nullptr )
    goto LABEL_20;
  v15 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v15 - 1) = v12;
LABEL_15:
  Src[2] = v4 + 1;
  Src[3] = v5;
  if ( v8 <= 0xF )
  {
    memcpy_0(v15, Src, v4);
    *((_BYTE *)v15 + v4) = a4;
    *((_BYTE *)v15 + v4 + 1) = 0;
    goto LABEL_22;
  }
  v16 = (_QWORD *)*Src;
  memcpy_0(v15, (const void *)*Src, v4);
  *((_BYTE *)v15 + v4) = a4;
  *((_BYTE *)v15 + v4 + 1) = 0;
  if ( v8 + 1 >= 0x1000 )
  {
    v14 = *(v16 - 1);
    v13 = v8 + 40;
    if ( (unsigned __int64)v16 - v14 - 8 <= 0x1F )
    {
      v16 = (_QWORD *)*(v16 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
LABEL_19:
  operator delete(v16);
LABEL_22:
  *Src = v15;
  return Src;
}


// ==================== 0x14000dc68: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        unsigned __int16 a4)
{
  size_t v4; // r14
  unsigned __int64 v5; // rdx
  unsigned __int64 v8; // rbp
  unsigned __int16 *v9; // rbx
  struct std::allocator<unsigned short> *v10; // rcx
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // rax
  size_t v13; // r14
  unsigned __int16 *v14; // rsi
  unsigned __int16 *v15; // rbx
  __int64 v16; // rcx
  unsigned __int64 v18; // [rsp+48h] [rbp+10h] BYREF

  v18 = a2;
  v4 = (size_t)Src[2];
  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (unsigned __int16 *)(v4 + 1);
  v10 = (struct std::allocator<unsigned short> *)((v4 + 1) | 7);
  if ( (unsigned __int64)v10 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v11 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v5 = v11 + v8;
      if ( (unsigned __int64)v10 >= v11 + v8 )
        v5 = (v4 + 1) | 7;
    }
  }
  v18 = v5;
  v12 = std::wstring::_Allocate_for_capacity<0>(v10, &v18);
  v13 = v4;
  Src[3] = (unsigned __int16 *)v18;
  Src[2] = v9;
  v14 = v12;
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Src, v13 * 2);
    v14[v13] = a4;
    v14[v13 + 1] = 0;
  }
  else
  {
    v15 = *Src;
    memcpy_0(v12, *Src, v13 * 2);
    v14[v13] = a4;
    v14[v13 + 1] = 0;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      v16 = *((_QWORD *)v15 - 1);
      if ( (unsigned __int64)v15 - v16 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v16, 2 * v8 + 41);
        __debugbreak();
      }
      v15 = *((unsigned __int16 **)v15 - 1);
    }
    operator delete(v15);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x14000dda0: ??$_Reallocate_grow_by@V<lambda_65e615be2a453ca0576c979606f46740>@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_65e615be2a453ca0576c979606f46740>@@PEBD_K@Z ====================
_QWORD *__fastcall std::string::_Reallocate_grow_by<<lambda_65e615be2a453ca0576c979606f46740>,char const *,unsigned __int64>(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v9; // r13
  size_t v10; // rbp
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  size_t v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  _QWORD *v17; // rdi
  char *v18; // r14
  _QWORD *v19; // rbx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v9 = Src[3];
  v10 = v5 + a2;
  v11 = (v5 + a2) | 0xF;
  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL && (v12 = v9 >> 1, v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1)) )
  {
    v6 = v12 + v9;
    if ( v11 >= v12 + v9 )
      v6 = v11;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v17 = nullptr;
      else
        v17 = operator new(v6 + 1);
      goto LABEL_15;
    }
    v13 = v6 + 40;
    if ( v6 + 40 < (unsigned __int64)(v6 + 1) )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v13 = 0x8000000000000027uLL;
  }
  v14 = operator new(v13);
  if ( v14 == nullptr )
    goto LABEL_20;
  v17 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v17 - 1) = v14;
LABEL_15:
  Src[2] = v10;
  v18 = (char *)v17 + v5;
  Src[3] = v6;
  if ( v9 <= 0xF )
  {
    memcpy_0(v17, Src, v5);
    memcpy_0((char *)v17 + v5, a4, Size);
    v18[Size] = 0;
    goto LABEL_22;
  }
  v19 = (_QWORD *)*Src;
  memcpy_0(v17, (const void *)*Src, v5);
  memcpy_0((char *)v17 + v5, a4, Size);
  v18[Size] = 0;
  if ( v9 + 1 >= 0x1000 )
  {
    v16 = *(v19 - 1);
    v15 = v9 + 40;
    if ( (unsigned __int64)v19 - v16 - 8 <= 0x1F )
    {
      v19 = (_QWORD *)*(v19 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v16, v15);
    __debugbreak();
  }
LABEL_19:
  operator delete(v19);
LABEL_22:
  *Src = v17;
  return Src;
}


// ==================== 0x14000df30: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
void **__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  void *v5; // rbx
  unsigned __int64 v6; // r8
  void **v8; // rdi
  unsigned __int64 v9; // rbp
  char *v10; // r14
  unsigned __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  __int64 v13; // rdx
  size_t v14; // r8
  unsigned __int64 v15; // rcx
  unsigned __int16 *v16; // rsi
  unsigned __int16 *v17; // r15
  size_t v18; // r14
  __int64 v19; // r12
  _QWORD *v20; // rbx
  __int64 v21; // rcx
  unsigned __int64 v23; // [rsp+50h] [rbp+8h] BYREF

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  v8 = Src;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (char *)v5 + a2;
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    Src = (void **)(v9 >> 1);
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v6 = (unsigned __int64)Src + v9;
      if ( v11 >= (unsigned __int64)Src + v9 )
        v6 = v11;
    }
  }
  v23 = v6;
  v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)Src, &v23);
  v13 = a5;
  v14 = 2LL * (_QWORD)v5;
  v15 = v23;
  v16 = v12;
  v8[2] = v10;
  v8[3] = (void *)v15;
  v17 = &v12[(_QWORD)v5];
  v18 = 2 * v13;
  v19 = (__int64)v5 + v13;
  if ( v9 <= 7 )
  {
    memcpy_0(v12, v8, v14);
    memcpy_0(v17, a4, v18);
    v16[v19] = 0;
  }
  else
  {
    v20 = *v8;
    memcpy_0(v12, *v8, v14);
    memcpy_0(v17, a4, v18);
    v16[v19] = 0;
    if ( 2 * v9 + 2 >= 0x1000 )
    {
      v21 = *(v20 - 1);
      if ( (unsigned __int64)v20 - v21 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v21, 2 * v9 + 41);
        __debugbreak();
      }
      v20 = (_QWORD *)*(v20 - 1);
    }
    operator delete(v20);
  }
  *v8 = v16;
  return v8;
}


// ==================== 0x14000e08c: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 *v4; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // r12
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  size_t v13; // r8
  unsigned __int16 *v14; // r14
  unsigned __int16 *v15; // rdi
  unsigned __int16 *v16; // rbx
  __int64 j; // rcx
  __int64 v18; // rcx
  __int64 i; // rcx
  unsigned __int64 v21; // [rsp+50h] [rbp+8h] BYREF

  v4 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v4 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (unsigned __int16 *)((char *)v4 + a2);
  v10 = ((unsigned __int64)v4 + a2) | 7;
  if ( v10 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v11 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v6 = v11 + v8;
      if ( v10 >= v11 + v8 )
        v6 = v10;
    }
  }
  v21 = v6;
  v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, &v21);
  v13 = 2LL * (_QWORD)v4;
  Src[3] = (unsigned __int16 *)v21;
  Src[2] = v9;
  v14 = v12;
  v15 = &v12[(_QWORD)v4];
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Src, v13);
    if ( a4 != 0 )
    {
      for ( i = a4; i != 0; --i )
        *v15++ = 0;
    }
    v14[(_QWORD)v4 + a4] = 0;
  }
  else
  {
    v16 = *Src;
    memcpy_0(v12, *Src, v13);
    if ( a4 != 0 )
    {
      for ( j = a4; j != 0; --j )
        *v15++ = 0;
    }
    v14[(_QWORD)v4 + a4] = 0;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      v18 = *((_QWORD *)v16 - 1);
      if ( (unsigned __int64)v16 - v18 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v18, 2 * v8 + 41);
        __debugbreak();
      }
      v16 = *((unsigned __int16 **)v16 - 1);
    }
    operator delete(v16);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x14000e1d4: ??$_Reallocate_grow_by@V<lambda_e1befb086ad3257e3f042a63030725f7>@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_e1befb086ad3257e3f042a63030725f7>@@_KD@Z ====================
_QWORD *__fastcall std::string::_Reallocate_grow_by<<lambda_e1befb086ad3257e3f042a63030725f7>,unsigned __int64,char>(
        _QWORD *Src)
{
  size_t v1; // rbp
  __int64 v2; // rdi
  unsigned __int64 v4; // r14
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  size_t v7; // rcx
  void *v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  _QWORD *v12; // rdi

  v1 = Src[2];
  v2 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v1 < 8 )
    std::_Xlen_string();
  v4 = Src[3];
  v5 = (v1 + 8) | 0xF;
  if ( v5 <= 0x7FFFFFFFFFFFFFFFLL && (v6 = v4 >> 1, v4 <= 0x7FFFFFFFFFFFFFFFLL - (v4 >> 1)) )
  {
    v2 = v6 + v4;
    if ( v5 >= v6 + v4 )
      v2 = (v1 + 8) | 0xF;
    if ( (unsigned __int64)(v2 + 1) < 0x1000 )
    {
      if ( v2 == -1 )
        v11 = nullptr;
      else
        v11 = operator new(v2 + 1);
      goto LABEL_15;
    }
    v7 = v2 + 40;
    if ( v2 + 40 < (unsigned __int64)(v2 + 1) )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v7 = 0x8000000000000027uLL;
  }
  v8 = operator new(v7);
  if ( v8 == nullptr )
    goto LABEL_20;
  v11 = (_QWORD *)(((unsigned __int64)v8 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v11 - 1) = v8;
LABEL_15:
  Src[2] = v1 + 8;
  Src[3] = v2;
  if ( v4 <= 0xF )
  {
    memcpy_0(v11, Src, v1);
    *(_QWORD *)((char *)v11 + v1) = 0;
    *((_BYTE *)v11 + v1 + 8) = 0;
    goto LABEL_22;
  }
  v12 = (_QWORD *)*Src;
  memcpy_0(v11, (const void *)*Src, v1);
  *(_QWORD *)((char *)v11 + v1) = 0;
  *((_BYTE *)v11 + v1 + 8) = 0;
  if ( v4 + 1 >= 0x1000 )
  {
    v10 = *(v12 - 1);
    v9 = v4 + 40;
    if ( (unsigned __int64)v12 - v10 - 8 <= 0x1F )
    {
      v12 = (_QWORD *)*(v12 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v10, v9);
    __debugbreak();
  }
LABEL_19:
  operator delete(v12);
LABEL_22:
  *Src = v11;
  return Src;
}


// ==================== 0x14000e340: ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z ====================
void __fastcall std::vector<unsigned int>::_Resize_reallocate<unsigned int>(
        std::vector<unsigned int, class std::allocator<unsigned int>> *this,
        unsigned __int64 a2,
        const unsigned int *a3)
{
  __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  unsigned __int64 v10; // rdi
  void *v11; // rax
  unsigned __int64 v12; // rdx
  char *v13; // rcx
  _QWORD *v14; // rbx
  _DWORD *v15; // rcx
  unsigned __int64 v16; // rdx
  std::allocator<unsigned int> *v17; // rcx
  char *v18; // rcx
  unsigned __int64 v19; // rdx
  char *v20; // r8
  unsigned __int64 v21; // [rsp+58h] [rbp+10h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 2;
  v8 = v7 >> 1;
  if ( v7 > 0x3FFFFFFFFFFFFFFFLL - (v7 >> 1) )
    goto LABEL_27;
  v9 = v8 + v7;
  if ( v8 + v7 >= a2 )
  {
    if ( v9 > 0x3FFFFFFFFFFFFFFFLL )
      goto LABEL_27;
  }
  else
  {
    v9 = a2;
  }
  v10 = 4 * v9;
  if ( 4 * v9 < 0x1000 )
  {
    if ( v10 != 0 )
      v14 = operator new(4 * v9);
    else
      v14 = nullptr;
    goto LABEL_13;
  }
  if ( v10 + 39 < v10 )
LABEL_27:
    __scrt_throw_std_bad_array_new_length();
  v11 = operator new(v10 + 39);
  if ( v11 == nullptr )
    goto LABEL_26;
  v14 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v11;
LABEL_13:
  v15 = (_DWORD *)v14 + v6;
  try
  {
    v16 = a2 - v6;
    if ( *a3 != 0 )
    {
      v21 = v9;
      if ( v16 != 0 )
      {
        v21 = v9;
        do
        {
          *v15++ = *a3;
          --v16;
        }
        while ( v16 != 0 );
      }
    }
    else
    {
      memset_0(v15, 0, 4 * v16);
      v21 = v9;
    }
    memmove_0(v14, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned int>::deallocate(v17, (unsigned int *const)v14, v21);
    throw;
  }
  v18 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v19 = (*((_QWORD *)this + 2) - (_QWORD)v18) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v19 < 0x1000 )
    {
LABEL_24:
      operator delete(v18);
      goto LABEL_25;
    }
    v12 = v19 + 39;
    v20 = *((char **)v18 - 1);
    v13 = (char *)(v18 - v20);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v18 = v20;
      goto LABEL_24;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v13, v12);
    __debugbreak();
  }
LABEL_25:
  *(_QWORD *)this = v14;
  *((_QWORD *)this + 1) = (char *)v14 + 4 * a2;
  *((_QWORD *)this + 2) = (char *)v14 + v10;
}


// ==================== 0x14000ebb0: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const Src,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdi
  unsigned __int64 v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rsi
  __int64 v7; // rbx

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( Src[v5] != 0 );
  if ( v5 > *((_QWORD *)this + 3) )
    return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>((__int64)this, v5, a3, Src);
  v6 = this;
  if ( *((_QWORD *)this + 3) > 7u )
    v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  v7 = 2 * v5;
  *((_QWORD *)this + 2) = v5;
  memmove_0(v6, Src, 2 * v5);
  *(_WORD *)((char *)v6 + v7) = 0;
  return v4;
}


// ==================== 0x14000ed10: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::Details::UnmarshalFieldContext::AppendKeySuffix(
        Marshal::Details::UnmarshalFieldContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        __int64 a3)
{
  unsigned __int16 *v3; // rbx
  unsigned __int64 v4; // rdx
  bool v6; // cc
  unsigned __int16 *v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int128 v10; // xmm1
  __int64 v11; // rdi

  v3 = (unsigned __int16 *)a2;
  v4 = *((_QWORD *)a2 + 2);
  if ( v4 >= *((_QWORD *)v3 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v3,
      v4,
      a3,
      0x2Eu);
  }
  else
  {
    v6 = *((_QWORD *)v3 + 3) <= 7u;
    *((_QWORD *)v3 + 2) = v4 + 1;
    v7 = v3;
    if ( !v6 )
      v7 = *(unsigned __int16 **)v3;
    *(_DWORD *)&v7[v4] = 46;
  }
  v8 = *((_QWORD *)v3 + 2);
  v9 = *((_QWORD *)this + 4);
  v10 = *(_OWORD *)((char *)this + 24);
  if ( v9 > *((_QWORD *)v3 + 3) - v8 )
  {
    std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
      (void **)v3,
      v9,
      a3,
      *((const void **)this + 3),
      *((_QWORD *)this + 4));
  }
  else
  {
    v6 = *((_QWORD *)v3 + 3) <= 7u;
    v11 = v8 + v9;
    *((_QWORD *)v3 + 2) = v8 + v9;
    if ( !v6 )
      v3 = *(unsigned __int16 **)v3;
    memmove_0(&v3[v8], (const void *)v10, 2 * v9);
    v3[v11] = 0;
  }
}


// ==================== 0x14000edc8: ?BeginAggregate@JsonParser@Marshal@@AEAA_NDDW4ParseError@12@@Z ====================
char __fastcall Marshal::JsonParser::BeginAggregate(
        Marshal::JsonParser *this,
        char a2,
        char a3,
        enum Marshal::JsonParser::ParseError a4)
{
  unsigned __int64 v4; // r10
  int v5; // edi
  int v6; // ebx
  unsigned __int64 v8; // rdx
  int v9; // esi
  __int64 v10; // rcx
  int v11; // r8d
  unsigned __int64 v12; // rdx
  __int64 v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rax
  __int64 v18; // r8
  bool v19; // cf
  enum Marshal::JsonParser::ParseError pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  v4 = *((_QWORD *)this + 1);
  v5 = -1;
  v6 = a2;
  v8 = *((_QWORD *)this + 2);
  v9 = a3;
  v10 = 2 * v8;
  if ( v8 >= v4 )
    v11 = -1;
  else
    v11 = *(unsigned __int16 *)(v10 + *(_QWORD *)this);
  if ( v11 != v6 )
  {
    pExceptionObject = a4;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v12 = v8 + 1;
  v13 = v10 + 2;
  v14 = v4;
  if ( v4 >= v12 )
    v14 = v12;
  *((_QWORD *)this + 3) = v14;
  while ( v12 < v4
       && (*(_WORD *)(v13 + *(_QWORD *)this) == 9
        || *(_WORD *)(v13 + *(_QWORD *)this) == 10
        || *(_WORD *)(v13 + *(_QWORD *)this) == 13
        || *(_WORD *)(v13 + *(_QWORD *)this) == 32) )
  {
    v13 += 2;
    ++v12;
  }
  v15 = v4;
  if ( v4 >= v12 )
    v15 = v12;
  *((_QWORD *)this + 2) = v15;
  if ( v15 < v4 )
    v5 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v15);
  if ( v5 != v9 )
    return 1;
  v16 = v15 + 1;
  v17 = v4;
  if ( v4 >= v15 + 1 )
    v17 = v15 + 1;
  v18 = 2 * v15 + 2;
  *((_QWORD *)this + 3) = v17;
  while ( 1 )
  {
    v19 = v4 < v16;
    if ( v4 <= v16 )
      break;
    if ( *(_WORD *)(v18 + *(_QWORD *)this) != 9
      && *(_WORD *)(v18 + *(_QWORD *)this) != 10
      && *(_WORD *)(v18 + *(_QWORD *)this) != 13
      && *(_WORD *)(v18 + *(_QWORD *)this) != 32 )
    {
      v19 = v4 < v16;
      break;
    }
    v18 += 2;
    ++v16;
  }
  if ( !v19 )
    v4 = v16;
  *((_QWORD *)this + 2) = v4;
  return 0;
}


// ==================== 0x14000eeec: ?CopyFileToCrossContainerActivationShareFolder@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV12@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CopyFileToCrossContainerActivationShareFolder(
        const WCHAR *lpExistingFileName,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  LPCWSTR v3; // rdi
  const unsigned __int16 *FileNameW; // rax
  unsigned __int64 v5; // rsi
  unsigned __int64 v6; // r8
  const char *v7; // r9
  unsigned int v8; // ebx
  const char *v9; // r9
  __int64 result; // rax
  const char *v11; // r9
  unsigned int v12; // ebx
  bool v13; // dl
  int v14; // edi
  __int64 v15; // r8
  void **v16; // r9
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // rdi
  const char *v21; // r9
  unsigned int v22; // ebx
  const char *v23; // r9
  unsigned int v24; // ebx
  const char *v25; // r9
  unsigned int LastError; // ebx
  void *Src[2]; // [rsp+38h] [rbp-280h] BYREF
  __int64 v28; // [rsp+48h] [rbp-270h]
  unsigned __int64 v29; // [rsp+50h] [rbp-268h]
  _QWORD v30[4]; // [rsp+58h] [rbp-260h] BYREF
  WCHAR TempFileName[264]; // [rsp+80h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+0h]

  v3 = lpExistingFileName;
  if ( *((_QWORD *)lpExistingFileName + 3) > 7u )
    lpExistingFileName = *(const WCHAR **)lpExistingFileName;
  FileNameW = PathFindFileNameW(lpExistingFileName);
  *(_OWORD *)Src = 0;
  v28 = 0;
  v29 = 0;
  v5 = -1;
  v6 = -1;
  do
    ++v6;
  while ( FileNameW[v6] != 0 );
  try
  {
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      FileNameW,
      v6);
    if ( GetTempFileNameW(L"C:\\Users\\WdagUtilityAccount\\AppData\\Local\\Temp", L"tmp", 0, TempFileName) != 0 )
    {
      if ( *((_QWORD *)v3 + 3) > 7u )
        v3 = *(LPCWSTR *)v3;
      if ( CopyFileW(v3, TempFileName, false) )
      {
        memset(v30, 0, sizeof(v30));
        do
          ++v5;
        while ( TempFileName[v5] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
          TempFileName,
          v5);
        v14 = SetMOTW(
                (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30,
                v13);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v30);
        if ( v14 >= 0 )
        {
          std::wstring::append(this, L"\\");
          v16 = Src;
          if ( v29 > 7 )
            v16 = (void **)Src[0];
          v17 = *((_QWORD *)this + 2);
          v18 = v28;
          if ( v28 > (unsigned __int64)(*((_QWORD *)this + 3) - v17) )
          {
            std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
              (void **)this,
              v28,
              v15,
              v16,
              v28);
          }
          else
          {
            v19 = v28 + v17;
            *((_QWORD *)this + 2) = v28 + v17;
            v20 = this;
            if ( *((_QWORD *)this + 3) > 7u )
              v20 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
            memmove_0((char *)v20 + 2 * v17, v16, 2 * v18);
            *((_WORD *)v20 + v19) = 0;
          }
          if ( *((_QWORD *)this + 3) > 7u )
            this = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
          if ( CopyFileW(TempFileName, (LPCWSTR)this, false) )
          {
            if ( SetFileAttributesW(TempFileName, 0x2080u) )
            {
              if ( DeleteFileW(TempFileName) )
              {
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
                result = 0;
              }
              else
              {
                LastError = wil::details::in1diag3::Return_GetLastError(
                              retaddr,
                              (void *)0x170,
                              (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                              v25);
                std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
                result = LastError;
              }
            }
            else
            {
              v24 = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x16F,
                      (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                      v23);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
              result = v24;
            }
          }
          else
          {
            v22 = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x16B,
                    (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                    v21);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
            result = v22;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x167,
            (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
            (const char *)(unsigned int)v14);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
          result = (unsigned int)v14;
        }
      }
      else
      {
        v12 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x164,
                (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                v11);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
        result = v12;
      }
    }
    else
    {
      v8 = wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x162,
             (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
             v7);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
      result = v8;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x174,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                           v9);
  }
  return result;
}


// ==================== 0x14000f210: ?DSPCreateAndSendCommand@DSPDvc@@YAJW4Actions@1Hvsi@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall DSPDvc::DSPCreateAndSendCommand(
        DSPDvc *this,
        __int128 *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rbx
  char *v5; // r8
  unsigned int v6; // r8d
  LPCVOID *v7; // rcx
  int v8; // eax
  unsigned int v9; // ebx
  void (__fastcall ***v10)(_QWORD, __int64); // rax
  void (__fastcall ***v12)(_QWORD, __int64); // rax
  __int64 v13; // [rsp+28h] [rbp-100h] BYREF
  __int128 v14; // [rsp+30h] [rbp-F8h] BYREF
  __m128i v15; // [rsp+40h] [rbp-E8h]
  LPCVOID lpBuffer[2]; // [rsp+50h] [rbp-D8h] BYREF
  int v17; // [rsp+60h] [rbp-C8h]
  unsigned __int64 v18; // [rsp+68h] [rbp-C0h]
  _QWORD v19[4]; // [rsp+70h] [rbp-B8h] BYREF
  _QWORD v20[3]; // [rsp+90h] [rbp-98h] BYREF
  __int64 v21; // [rsp+A8h] [rbp-80h]
  _BYTE v22[32]; // [rsp+B0h] [rbp-78h] BYREF
  _BYTE v23[64]; // [rsp+D0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v13 = 2;
  v14 = 0;
  v15 = (__m128i)_xmm;
  LOWORD(v14) = 0;
  if ( &v14 != a2 )
  {
    v3 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(__int128 **)a2;
    if ( v3 > 7 )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)&v14,
        v3,
        (__int64)a3,
        a2);
    }
    else
    {
      v15.m128i_i64[0] = v3;
      v4 = 2 * v3;
      memmove_0(&v14, a2, 2 * v3);
      *(_WORD *)((char *)&v14 + v4) = 0;
    }
  }
  Marshal::ToJson<Hvsi::DSPDvc::Message &,>((__int64)v19, (int)&v13);
  std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>((std::wstring_convert<class std::codecvt_utf8<unsigned short, 1114111, 0>, unsigned short, class std::allocator<unsigned short>, class std::allocator<char>> *)v20);
  v5 = (char *)v19;
  if ( v19[3] > 7u )
    v5 = (char *)v19[0];
  std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes(
    v20,
    lpBuffer,
    v5,
    &v5[2 * v19[2]]);
  v7 = lpBuffer;
  if ( v18 > 0xF )
    v7 = (LPCVOID *)lpBuffer[0];
  v8 = DSPDvc::DSPSendCommand(v7, v17 + 1, v6);
  v9 = v8;
  if ( v8 >= 0 )
  {
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)lpBuffer);
    v20[0] = &std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::`vftable';
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    if ( v21 != 0 )
    {
      v12 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      if ( v12 != nullptr )
        (**v12)(v12, 1);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDA,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)v8);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)lpBuffer);
    v20[0] = &std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::`vftable';
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
    std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v22);
    if ( v21 != 0 )
    {
      v10 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      if ( v10 != nullptr )
        (**v10)(v10, 1);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
    return v9;
  }
}


// ==================== 0x14000f460: ?DSPSendCommand@DSPDvc@@YAJPEAXK@Z ====================
__int64 __fastcall DSPDvc::DSPSendCommand(LPCVOID lpBuffer, DWORD nNumberOfBytesToWrite)
{
  HANDLE v4; // rbx
  const char *v5; // r9
  int LastError; // esi
  __int64 v7; // rdx
  char *v8; // r9
  __int64 v9; // rdx
  void *v10; // rsi
  void *v11; // rdx
  __int64 v12; // rdx
  int v13; // eax
  unsigned int *v15; // [rsp+28h] [rbp-58h]
  DWORD NumberOfBytesWritten; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD pBytesReturned; // [rsp+38h] [rbp-48h] BYREF
  PVOID ppBuffer; // [rsp+40h] [rbp-40h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+48h] [rbp-38h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-18h] BYREF
  int v22; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  if ( lpBuffer == nullptr || nNumberOfBytesToWrite == 0 )
  {
    LastError = -2147024809;
    v7 = 244;
    goto LABEL_30;
  }
  v4 = WTSVirtualChannelOpenEx(0xFFFFFFFF, (LPSTR)"{D145EB28-FD36-4940-A71E-EF8F7C0DDCBF}", 7u);
  if ( v4 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2C,
                  (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                  v5);
    if ( LastError < 0 )
    {
      v7 = 247;
LABEL_30:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)(unsigned int)LastError);
      return (unsigned int)LastError;
    }
  }
  NumberOfBytesWritten = 0;
  ppBuffer = nullptr;
  pBytesReturned = 0;
  if ( WTSVirtualChannelQuery(v4, WTSVirtualFileHandle, &ppBuffer, &pBytesReturned) )
  {
    v10 = *(void **)ppBuffer;
    WTSFreeMemory(ppBuffer);
    memset(&Overlapped, 0, sizeof(Overlapped));
    if ( WriteFile(v10, lpBuffer, nNumberOfBytesToWrite, &NumberOfBytesWritten, &Overlapped) )
      goto LABEL_17;
    if ( GetLastError() == 997 )
    {
      if ( GetOverlappedResult(v10, &Overlapped, &NumberOfBytesWritten, true) )
        goto LABEL_17;
      v9 = 171;
    }
    else
    {
      v9 = 175;
    }
  }
  else
  {
    v9 = 146;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v9,
                (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                v8);
  if ( LastError < 0 )
  {
    v12 = 250;
    goto LABEL_15;
  }
LABEL_17:
  if ( NumberOfBytesWritten != nNumberOfBytesToWrite )
  {
    LastError = -2147418113;
    v12 = 251;
    goto LABEL_15;
  }
  v17 = 0;
  v13 = DSPDvc::DSPWTSVirtualChannelRead((DSPDvc *)v4, v11, (unsigned int)&v21, v8, (unsigned int)&v17, v15);
  LastError = v13;
  if ( v13 >= 0 )
  {
    if ( v17 == 12 )
    {
      LastError = v22;
      if ( v22 >= 0 )
        goto LABEL_26;
      v12 = 272;
    }
    else
    {
      LastError = -2147024809;
      v12 = 271;
    }
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)LastError);
    if ( v4 != nullptr )
      WTSVirtualChannelClose(v4);
    return (unsigned int)LastError;
  }
  if ( v13 != -2147023436 )
  {
    v12 = 266;
    goto LABEL_15;
  }
LABEL_26:
  if ( v4 != nullptr )
    WTSVirtualChannelClose(v4);
  return 0;
}


// ==================== 0x14000f6bc: ?DSPWTSVirtualChannelRead@DSPDvc@@YAJPEAXKPEADKPEAK@Z ====================
__int64 __fastcall DSPDvc::DSPWTSVirtualChannelRead(
        DSPDvc *this,
        void *a2,
        void *a3,
        char *a4,
        LPDWORD lpNumberOfBytesRead)
{
  const char *v6; // r9
  __int64 v7; // rdx
  void *v9; // rbx
  PVOID ppBuffer; // [rsp+30h] [rbp-30h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]
  DWORD pBytesReturned; // [rsp+88h] [rbp+28h] BYREF

  ppBuffer = nullptr;
  pBytesReturned = 0;
  if ( !WTSVirtualChannelQuery(this, WTSVirtualFileHandle, &ppBuffer, &pBytesReturned) )
  {
    v7 = 79;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)v7,
             (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
             v6);
  }
  v9 = *(void **)ppBuffer;
  WTSFreeMemory(ppBuffer);
  memset(&Overlapped, 0, sizeof(Overlapped));
  if ( !ReadFile(v9, a3, 0xCu, lpNumberOfBytesRead, &Overlapped) )
  {
    if ( GetLastError() != 997 )
    {
      v7 = 114;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
               v6);
    }
    if ( WaitForSingleObject(v9, 0xC8u) == 258 )
    {
      CancelIo(v9);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x68,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)0x800705B4LL);
      return 2147943860LL;
    }
    if ( !GetOverlappedResult(v9, &Overlapped, lpNumberOfBytesRead, false) )
    {
      v7 = 110;
      return wil::details::in1diag3::Return_GetLastError(
               retaddr,
               (void *)v7,
               (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
               v6);
    }
  }
  return 0;
}


// ==================== 0x14000f810: ?EnumIndexFromString@Details@Marshal@@YA?AU?$optional@I@vmstd@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@AEBUEnumData@2@@Z ====================
__int64 __fastcall Marshal::Details::EnumIndexFromString(
        __int64 a1,
        __m128i *a2,
        Marshal::UnmarshalContext *a3,
        __int64 *a4)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rbp
  unsigned int *v6; // rdi
  Marshal::UnmarshalContext *v8; // r12
  __int64 v9; // rbx
  unsigned int *v10; // rax
  __int64 v11; // rbx
  unsigned int *v12; // r13
  __int64 v13; // rax
  __int64 v14; // rdi
  __m128i v15; // xmm0
  __m128i v17; // [rsp+20h] [rbp-78h]
  __m128i v18; // [rsp+20h] [rbp-78h]
  __m128i v19; // [rsp+30h] [rbp-68h] BYREF
  __m128i v20[5]; // [rsp+40h] [rbp-58h] BYREF
  __m128i *v22; // [rsp+A8h] [rbp+10h]
  unsigned int *v24; // [rsp+B8h] [rbp+20h]

  v22 = a2;
  v4 = *((unsigned int *)a4 + 10);
  v5 = -1;
  v6 = (unsigned int *)a4[2];
  v8 = a3;
  v9 = a1;
  v10 = &v6[v4];
  v24 = v10;
  if ( *((_DWORD *)a4 + 10) != 0 )
  {
    v11 = *a4;
    v19 = *a2;
    do
    {
      v12 = &v6[v4 >> 1];
      v13 = -1;
      do
        ++v13;
      while ( *(_WORD *)(*(_QWORD *)(v11 + 8LL * *v12) + 2 * v13) != 0 );
      v17.m128i_i64[1] = v13;
      v17.m128i_i64[0] = *(_QWORD *)(v11 + 8LL * *v12);
      v20[0] = v17;
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(v20, &v19) >= 0 )
      {
        v4 >>= 1;
      }
      else
      {
        v6 = v12 + 1;
        v4 += -1LL - (v4 >> 1);
      }
    }
    while ( (__int64)v4 > 0 );
    v9 = a1;
    v8 = a3;
    a2 = v22;
    v10 = v24;
  }
  if ( v6 == v10 )
    goto LABEL_15;
  v14 = *v6;
  do
    ++v5;
  while ( *(_WORD *)(*(_QWORD *)(*a4 + 8 * v14) + 2 * v5) != 0 );
  v15 = *a2;
  v18.m128i_i64[1] = v5;
  v18.m128i_i64[0] = *(_QWORD *)(*a4 + 8 * v14);
  v19 = v18;
  v20[0] = v15;
  if ( (unsigned __int8)Marshal::Details::StringEqual(&v19, v20, v8) == 0 )
  {
LABEL_15:
    Marshal::UnmarshalContext::ReportError(v8, (Marshal::UnmarshalError)8);
    *(_DWORD *)v9 = 0;
    *(_BYTE *)(v9 + 4) = 0;
  }
  else
  {
    *(_DWORD *)v9 = v14;
    *(_BYTE *)(v9 + 4) = 1;
  }
  return v9;
}


// ==================== 0x14000f974: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x14000f984: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
__int64 __fastcall Marshal::Details::FindField(__int64 *a1, __m128i *a2, __int64 a3)
{
  unsigned int *v3; // r12
  int v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // r13
  __m128i *v7; // r15
  unsigned int *v9; // rsi
  unsigned int *v10; // rax
  __int64 v11; // r12
  unsigned int *v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // edi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __m128i v18; // xmm1
  __int64 v20; // rax
  unsigned __int16 *v21; // r8
  unsigned __int64 v22; // rcx
  __m128i v23; // xmm1
  __m128i v24; // xmm0
  unsigned __int64 v25; // xmm0_8
  unsigned __int64 v26; // rdx
  bool v27; // zf
  unsigned __int64 v28; // rax
  __int64 v29; // r11
  unsigned __int16 v30; // r9
  __m128i v31; // [rsp+20h] [rbp-30h] BYREF
  __m128i v32; // [rsp+30h] [rbp-20h] BYREF
  __m128i v33; // [rsp+40h] [rbp-10h] BYREF
  unsigned int *v34; // [rsp+90h] [rbp+40h]

  v3 = (unsigned int *)a1[1];
  v4 = -1;
  v5 = *((unsigned int *)a1 + 4);
  v6 = a3;
  v7 = a2;
  v9 = v3;
  v10 = &v3[v5];
  v34 = v10;
  if ( *((_DWORD *)a1 + 4) != 0 )
  {
    v11 = *a1;
    v32 = *a2;
    do
    {
      v12 = &v9[v5 >> 1];
      v13 = *(_QWORD *)(32LL * *v12 + v11);
      v14 = -1;
      v31.m128i_i64[0] = v13;
      do
        ++v14;
      while ( *(_WORD *)(v13 + 2 * v14) != 0 );
      v31.m128i_i64[1] = v14;
      v33 = v31;
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(&v33, &v32) >= 0 )
      {
        v5 >>= 1;
      }
      else
      {
        v9 = v12 + 1;
        v5 += -1LL - (v5 >> 1);
      }
    }
    while ( (__int64)v5 > 0 );
    v3 = (unsigned int *)a1[1];
    v7 = a2;
    v10 = v34;
    v6 = a3;
  }
  if ( v9 != v10 )
  {
    v15 = *v9;
    v16 = *(_QWORD *)(32LL * *v9 + *a1);
    v17 = -1;
    v31.m128i_i64[0] = v16;
    do
      ++v17;
    while ( *(_WORD *)(v16 + 2 * v17) != 0 );
    v18 = *v7;
    v31.m128i_i64[1] = v17;
    v33 = v31;
    v32 = v18;
    if ( (unsigned __int8)Marshal::Details::StringEqual(&v32, &v33, v6) != 0 )
      return v15;
  }
  if ( v9 != v3 )
  {
    v20 = *a1 + 32LL * *(v9 - 1);
    if ( (*(_BYTE *)(v20 + 12) & 0x10) != 0 )
    {
      v21 = *(unsigned __int16 **)v20;
      v22 = -1;
      v31.m128i_i64[0] = *(_QWORD *)v20;
      do
        ++v22;
      while ( v21[v22] != 0 );
      v23 = *v7;
      v24 = *v7;
      v31.m128i_i64[1] = v22;
      v25 = _mm_srli_si128(v24, 8).m128i_u64[0];
      v26 = v25;
      if ( v25 >= v22 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v6 + 8) + 24LL) & 2) != 0 )
        {
          v33 = v31;
          if ( v25 >= v22 )
            v26 = v22;
          v31.m128i_i64[0] = v23.m128i_i64[0];
          v31.m128i_i64[1] = v26;
          v27 = (unsigned int)Marshal::Details::StringCompareCaseInsensitive(&v31, &v33) == 0;
        }
        else
        {
          if ( v25 >= v22 )
            v26 = v22;
          v28 = v26;
          if ( v22 < v26 )
            v28 = v22;
          if ( v28 != 0 )
          {
            v29 = v23.m128i_i64[0] - (_QWORD)v21;
            while ( 1 )
            {
              v30 = *(unsigned __int16 *)((char *)v21 + v29);
              if ( v30 != *v21 )
                break;
              ++v21;
              if ( --v28 == 0 )
                goto LABEL_32;
            }
            v4 = v30 < *v21 ? -1 : 1;
          }
          else
          {
LABEL_32:
            if ( v26 >= v22 )
              v4 = v26 > v22;
          }
          v27 = v4 == 0;
        }
        if ( v27 )
          return *(v9 - 1);
      }
    }
  }
  return *((unsigned int *)a1 + 4);
}


// ==================== 0x14000fba4: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::UnmarshalContext::GetKey(
        Marshal::UnmarshalContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        __int64 a3)
{
  Marshal::UnmarshalContext *v5; // rcx

  v5 = *((Marshal::UnmarshalContext **)this + 2);
  if ( v5 != nullptr )
  {
    Marshal::UnmarshalContext::GetKey(v5, a2);
    (**(void (__fastcall ***)(Marshal::UnmarshalContext *, std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *))this)(
      this,
      a2);
  }
  else
  {
    std::wstring::operator=(a2, L"$", a3);
  }
}


// ==================== 0x14000fbf8: ?HexToArray@Details@Marshal@@YA_NPEBGPEAE_K@Z ====================
bool __fastcall Marshal::Details::HexToArray(Marshal::Details *this, const unsigned __int16 *a2, unsigned __int8 *a3)
{
  __int16 v6; // r9
  unsigned __int64 v7; // r11
  __int16 v8; // cx
  __int16 v9; // r8
  __int16 v10; // ax
  __int16 v11; // cx
  __int16 v12; // r8
  __int16 v13; // dx

  v6 = 0;
  v7 = 0;
  if ( a3 != nullptr )
  {
    do
    {
      v8 = *((_WORD *)this + 2 * v7);
      v9 = `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v8 + 16) & 0x3F];
      v10 = v8 - 48;
      v11 = *((_WORD *)this + 2 * v7 + 1);
      v12 = v10 & 0xFFC0 | v9;
      v13 = v12 | (v11 - 48) & 0xFFC0 | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v11 + 16) & 0x3F];
      *((_BYTE *)a2 + v7++) = (v11 - 48) & 0xC0
                            | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v11 + 16) & 0x3F]
                            | (16 * v12);
      v6 |= v13 & 0xFFF0;
    }
    while ( v7 < (unsigned __int64)a3 );
  }
  return v6 == 0;
}


// ==================== 0x14000fca4: ?NextElement@JsonParser@Marshal@@AEAA_NDW4ParseError@12@@Z ====================
char __fastcall Marshal::JsonParser::NextElement(
        Marshal::JsonParser *this,
        char a2,
        Marshal::JsonParser::ParseError a3)
{
  unsigned __int64 v3; // r9
  int v5; // ebx
  unsigned __int64 v6; // rdx
  __int64 v7; // r11
  int v8; // ecx
  char v9; // r8
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  __int64 v12; // r11
  bool v13; // cf
  Marshal::JsonParser::ParseError pExceptionObject; // [rsp+38h] [rbp+10h] BYREF

  v3 = *((_QWORD *)this + 1);
  v5 = a2;
  v6 = *((_QWORD *)this + 2);
  v7 = 2 * v6;
  if ( v6 >= v3 )
    v8 = -1;
  else
    v8 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v6);
  if ( v8 == v5 )
  {
    v9 = 0;
  }
  else
  {
    if ( v8 != 44 )
    {
      pExceptionObject = a3;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v9 = 1;
  }
  v10 = v6 + 1;
  v11 = v3;
  if ( v3 >= v10 )
    v11 = v10;
  v12 = v7 + 2;
  *((_QWORD *)this + 3) = v11;
  while ( 1 )
  {
    v13 = v3 < v10;
    if ( v3 <= v10 )
      break;
    if ( *(_WORD *)(v12 + *(_QWORD *)this) != 9
      && *(_WORD *)(v12 + *(_QWORD *)this) != 10
      && *(_WORD *)(v12 + *(_QWORD *)this) != 13
      && *(_WORD *)(v12 + *(_QWORD *)this) != 32 )
    {
      v13 = v3 < v10;
      break;
    }
    v12 += 2;
    ++v10;
  }
  if ( !v13 )
    v3 = v10;
  *((_QWORD *)this + 2) = v3;
  return v9;
}


// ==================== 0x14000fd50: ?ObjectFromJson@Details@Marshal@@YA_NAEAVJsonParser@2@PEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ObjectFromJson(
        Marshal::JsonParser *this,
        __int64 a2,
        Marshal::UnmarshalContext *a3,
        __int64 a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v8; // r13
  const struct std::allocator<bool> *v10; // r8
  char v12; // r15
  char **v13; // r14
  char *v14; // rcx
  __int64 v15; // rax
  unsigned int Field; // eax
  __int64 v17; // r13
  __int64 v18; // rsi
  unsigned __int64 v19; // rdx
  int v20; // r8d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int8 (__fastcall *v27)(Marshal::JsonParser *, __int64, void ***); // r9
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // rdx
  char *v31; // rcx
  __int64 v32; // rax
  unsigned __int64 v33; // r14
  __int64 v34; // rbx
  __int64 v35; // rsi
  int v36; // eax
  __int64 v37; // rcx
  __int64 v38; // rax
  void **v39; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+30h] [rbp-D8h]
  _QWORD v41[3]; // [rsp+38h] [rbp-D0h]
  __m128i v42; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v43; // [rsp+68h] [rbp-A0h]
  __m128i v44; // [rsp+78h] [rbp-90h]
  __int128 v45; // [rsp+88h] [rbp-80h]
  __int128 v46; // [rsp+98h] [rbp-70h]
  __int128 v47; // [rsp+A8h] [rbp-60h]
  __int128 v48; // [rsp+B8h] [rbp-50h]
  _QWORD v49[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v50[3]; // [rsp+E8h] [rbp-20h] BYREF
  __m128i v51; // [rsp+100h] [rbp-8h]

  v8 = a2;
  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  v12 = 1;
  std::vector<bool>::vector<bool>((std::vector<bool, class std::allocator<bool>> *)v49, *(unsigned int *)(a4 + 16), v10);
  if ( Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9) == 0 )
    goto LABEL_32;
  Marshal::JsonParser::ParseObjectKey(this);
  v13 = (char **)((char *)this + 32);
  while ( 1 )
  {
    v14 = (char *)this + 32;
    if ( *((_QWORD *)this + 7) > 7u )
      v14 = *v13;
    v15 = *((_QWORD *)this + 6);
    v43.m128i_i64[0] = (__int64)v14;
    v43.m128i_i64[1] = v15;
    v42 = v43;
    Field = Marshal::Details::FindField((__int64 *)a4, &v42, (__int64)a3);
    if ( Field >= *(_DWORD *)(a4 + 16) )
    {
      Marshal::JsonParser::SkipValue(this);
      v30 = *((_QWORD *)a3 + 1);
      if ( (*(_BYTE *)(v30 + 24) & 4) == 0 )
        goto LABEL_29;
      v31 = (char *)this + 32;
      if ( *((_QWORD *)this + 7) > 7u )
        v31 = *v13;
      v32 = *((_QWORD *)this + 6);
      *(_QWORD *)&v47 = v31;
      *((_QWORD *)&v47 + 1) = v32;
      v40 = v30;
      v41[0] = a3;
      v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      *(__int128 *)&v41[1] = v47;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)17);
      goto LABEL_28;
    }
    v17 = Field;
    v18 = *(_QWORD *)a4 + 32LL * Field;
    v42.m128i_i64[0] = a2 + *(unsigned int *)(v18 + 8);
    v19 = (unsigned __int64)Field >> 5;
    v20 = 1 << (Field & 0x1F);
    v21 = *(_DWORD *)(v49[0] + 4 * v19);
    if ( (v21 & v20) != 0 )
    {
      v22 = *(_QWORD *)v18;
      v44.m128i_i64[0] = *(_QWORD *)v18;
      v23 = -1;
      do
        ++v23;
      while ( *(_WORD *)(v22 + 2 * v23) != 0 );
      v44.m128i_i64[1] = v23;
      v50[1] = *((_QWORD *)a3 + 1);
      v50[2] = a3;
      v50[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
      v51 = v44;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v50, (Marshal::UnmarshalError)16);
      Marshal::JsonParser::SkipValue(this);
LABEL_28:
      v12 = 0;
      goto LABEL_29;
    }
    *(_DWORD *)(v49[0] + 4 * v19) = v20 | v21;
    if ( Marshal::JsonParser::PeekValueType(this) == 5 && (*(_BYTE *)(v18 + 12) & 0x20) == 0 )
    {
      Marshal::JsonParser::ParseNull(this);
      if ( (*(_BYTE *)(v18 + 12) & 2) == 0 || (*(_BYTE *)((v24 = *((_QWORD *)a3 + 1)) + 24) & 8) != 0 )
      {
        _mm_lfence();
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*a5 + 8 * v17) + 8LL))(
          v42.m128i_i64[0],
          *(_QWORD *)(v18 + 16));
        goto LABEL_29;
      }
      v25 = *(_QWORD *)v18;
      *(_QWORD *)&v45 = *(_QWORD *)v18;
      v26 = -1;
      do
        ++v26;
      while ( *(_WORD *)(v25 + 2 * v26) != 0 );
      *((_QWORD *)&v45 + 1) = v26;
      v40 = v24;
      v41[0] = a3;
      v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      *(__int128 *)&v41[1] = v45;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)11);
      goto LABEL_28;
    }
    _mm_lfence();
    v27 = *(unsigned __int8 (__fastcall **)(Marshal::JsonParser *, __int64, void ***))(*(_QWORD *)(*a6 + 8 * v17) + 8LL);
    v28 = *(_QWORD *)v18;
    *(_QWORD *)&v46 = *(_QWORD *)v18;
    v29 = -1;
    do
      ++v29;
    while ( *(_WORD *)(v28 + 2 * v29) != 0 );
    *((_QWORD *)&v46 + 1) = v29;
    v40 = *((_QWORD *)a3 + 1);
    v41[0] = a3;
    v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
    *(__int128 *)&v41[1] = v46;
    if ( v27(this, v42.m128i_i64[0], &v39) == 0 )
      goto LABEL_28;
LABEL_29:
    if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) == 0 )
      break;
    Marshal::JsonParser::ParseObjectKey(this);
  }
  v8 = a2;
LABEL_32:
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v33 = 0;
    v34 = *(_QWORD *)a4;
    v35 = *(_QWORD *)a4 + 32LL * *(unsigned int *)(a4 + 16);
    while ( v34 != v35 )
    {
      v36 = *(_DWORD *)(v49[0] + 4 * (v33 >> 5));
      if ( !_bittest(&v36, v33 & 0x1F) )
      {
        if ( (*(_BYTE *)(v34 + 12) & 2) != 0 )
        {
          v37 = *(_QWORD *)v34;
          *(_QWORD *)&v48 = *(_QWORD *)v34;
          v38 = -1;
          do
            ++v38;
          while ( *(_WORD *)(v37 + 2 * v38) != 0 );
          *((_QWORD *)&v48 + 1) = v38;
          v40 = *((_QWORD *)a3 + 1);
          v41[0] = a3;
          v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
          *(__int128 *)&v41[1] = v48;
          Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)11);
          v12 = 0;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*a5 + 8 * v33) + 8LL))(
            v8 + *(unsigned int *)(v34 + 8),
            *(_QWORD *)(v34 + 16));
        }
      }
      ++v33;
      v34 += 32;
    }
  }
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)v49);
  return v12;
}


// ==================== 0x140010174: ?ObjectToJson@Details@Marshal@@YA_NAEAVJsonWriter@2@PEBXAEBVMarshalContext@2@V?$ArrayView@UFieldData@Marshal@@@12@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
bool __fastcall Marshal::Details::ObjectToJson(
        _BYTE *a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  unsigned __int16 *v7; // rcx
  unsigned __int64 v9; // rdi
  bool v10; // cc
  __int64 v11; // r12
  __int64 v12; // r14
  __int64 v13; // rsi
  __int64 v14; // r15
  unsigned __int64 v15; // rbp
  unsigned __int16 *v16; // rcx
  char v17; // r13
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned __int16 *v22; // rcx
  unsigned __int64 v23; // rdx
  char v24; // al
  _QWORD *v25; // r8
  unsigned __int64 *v26; // rcx
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // rdx
  _WORD *v29; // rdi
  unsigned __int64 i; // rcx
  unsigned __int16 *v31; // rcx
  unsigned __int64 v32; // rdx
  __m128i v34; // [rsp+30h] [rbp-58h] BYREF
  __m128i v35; // [rsp+40h] [rbp-48h]
  unsigned __int64 v36; // [rsp+98h] [rbp+10h]
  __int64 v37; // [rsp+A0h] [rbp+18h]

  v37 = a3;
  v36 = a2;
  v7 = *(unsigned __int16 **)a1;
  v9 = *((_QWORD *)v7 + 2);
  if ( v9 >= *((_QWORD *)v7 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v7,
      a2,
      a3,
      0x7Bu);
    a2 = v36;
  }
  else
  {
    v10 = *((_QWORD *)v7 + 3) <= 7u;
    *((_QWORD *)v7 + 2) = v9 + 1;
    if ( !v10 )
      v7 = *(unsigned __int16 **)v7;
    *(_DWORD *)&v7[v9] = 123;
  }
  v11 = a4[1];
  v12 = 0;
  v13 = *a4;
  a1[8] = 1;
  if ( v13 != v11 )
  {
    v14 = 0;
    a3 = 44;
    while ( 1 )
    {
      v15 = a2 + *(unsigned int *)(v13 + 8);
      if ( (*(_BYTE *)(v13 + 12) & 1) == 0 )
        goto LABEL_11;
      if ( (**(unsigned __int8 (__fastcall ***)(unsigned __int64, _QWORD, __int64))(v14 + *a5))(
             v15,
             *(_QWORD *)(v13 + 16),
             44) == 0 )
        break;
LABEL_41:
      a2 = v36;
      v14 += 8;
      v13 += 32;
      a3 = 44;
      if ( v13 == v11 )
        goto LABEL_42;
    }
    a3 = 44;
LABEL_11:
    v16 = *(unsigned __int16 **)a1;
    v17 = a1[8];
    *(__int32 *)((char *)&v34.m128i_i32[2] + 1) = 0;
    *(__int16 *)((char *)&v34.m128i_i16[6] + 1) = 0;
    v18 = *((_QWORD *)v16 + 2);
    v34.m128i_i8[15] = 0;
    if ( v17 == 0 )
    {
      if ( v18 >= *((_QWORD *)v16 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v16,
          a2,
          44,
          0x2Cu);
      }
      else
      {
        v10 = *((_QWORD *)v16 + 3) <= 7u;
        *((_QWORD *)v16 + 2) = v18 + 1;
        if ( !v10 )
          v16 = *(unsigned __int16 **)v16;
        *(_DWORD *)&v16[v18] = 44;
      }
    }
    a1[8] = 0;
    v19 = -1;
    v20 = *(_QWORD *)v13;
    v35.m128i_i64[0] = *(_QWORD *)v13;
    do
      ++v19;
    while ( *(_WORD *)(v20 + 2 * v19) != 0 );
    v35.m128i_i64[1] = v19;
    v34 = v35;
    Marshal::JsonWriter::WriteValue(a1, &v34, a3);
    v22 = *(unsigned __int16 **)a1;
    v23 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v23 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        (unsigned __int16 **)v22,
        v23,
        v21,
        0x3Au);
    }
    else
    {
      v10 = *((_QWORD *)v22 + 3) <= 7u;
      *((_QWORD *)v22 + 2) = v23 + 1;
      if ( !v10 )
        v22 = *(unsigned __int16 **)v22;
      *(_DWORD *)&v22[v23] = 58;
    }
    v24 = (**(__int64 (__fastcall ***)(_BYTE *, unsigned __int64, __int64))(v14 + *a6))(a1, v15, v37);
    if ( (*(_BYTE *)(v13 + 12) & 1) == 0 || v24 != 0 )
    {
      ++v12;
    }
    else
    {
      v25 = *(_QWORD **)a1;
      v26 = (unsigned __int64 *)(*(_QWORD *)a1 + 16LL);
      v27 = *v26;
      if ( v18 > *v26 )
      {
        v28 = v18 - v27;
        if ( v18 - v27 > v25[3] - v27 )
        {
          std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
            *(unsigned __int16 ***)a1,
            v28,
            (__int64)v25,
            v18 - v27);
        }
        else
        {
          v10 = v25[3] <= 7u;
          *v26 = v18;
          if ( !v10 )
            v25 = (_QWORD *)*v25;
          v29 = (_WORD *)v25 + v27;
          if ( v28 != 0 )
          {
            for ( i = v28; i != 0; --i )
              *v29++ = 0;
          }
          *((_WORD *)v25 + v27 + v28) = 0;
        }
      }
      else
      {
        if ( v25[3] > 7u )
          v25 = (_QWORD *)*v25;
        *v26 = v18;
        *((_WORD *)v25 + v18) = 0;
      }
      a1[8] = v17;
    }
    goto LABEL_41;
  }
LABEL_42:
  v31 = *(unsigned __int16 **)a1;
  v32 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v32 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v31,
      v32,
      a3,
      0x7Du);
  }
  else
  {
    v10 = *((_QWORD *)v31 + 3) <= 7u;
    *((_QWORD *)v31 + 2) = v32 + 1;
    if ( !v10 )
      v31 = *(unsigned __int16 **)v31;
    *(_DWORD *)&v31[v32] = 125;
  }
  a1[8] = 0;
  return v12 != 0;
}


// ==================== 0x140010410: ?ParseNull@JsonParser@Marshal@@QEAAXXZ ====================
void __fastcall Marshal::JsonParser::ParseNull(Marshal::JsonParser *this)
{
  unsigned __int64 v1; // r9
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rax
  __int64 i; // r10
  bool v7; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v1 >= v2
    || *(_WORD *)(*(_QWORD *)this + 2 * v1) != 110
    || v1 + 1 >= v2
    || (v3 = *(_QWORD *)this, *(_WORD *)(*(_QWORD *)this + 2 * v1 + 2) != 117)
    || v1 + 2 >= v2
    || *(_WORD *)(v3 + 2 * (v1 + 2)) != 108
    || v1 + 3 >= v2
    || *(_WORD *)(v3 + 2 * (v1 + 3)) != 108 )
  {
    pExceptionObject = 5;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v4 = v1 + 4;
  v5 = *((_QWORD *)this + 1);
  if ( v2 >= v4 )
    v5 = v4;
  *((_QWORD *)this + 3) = v5;
  for ( i = 2 * v4; ; i += 2 )
  {
    v7 = v2 < v4;
    if ( v2 <= v4 )
      break;
    if ( *(_WORD *)(i + *(_QWORD *)this) != 9
      && *(_WORD *)(i + *(_QWORD *)this) != 10
      && *(_WORD *)(i + *(_QWORD *)this) != 13
      && *(_WORD *)(i + *(_QWORD *)this) != 32 )
    {
      v7 = v2 < v4;
      break;
    }
    ++v4;
  }
  if ( !v7 )
    v2 = v4;
  *((_QWORD *)this + 2) = v2;
}


// ==================== 0x1400104e0: ?ParseNumber@JsonParser@Marshal@@QEAA?AUNumber@12@XZ ====================
_QWORD *__fastcall Marshal::JsonParser::ParseNumber(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // r13
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r9
  char v10; // r11
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rdi
  unsigned __int64 v16; // rcx
  __int64 v17; // rbx
  __int64 v18; // rdi
  int v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int i; // eax
  void **v23; // r15
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned __int64 v26; // rax
  char *v27; // r12
  __int64 v28; // rbx
  __int64 v29; // rcx
  _QWORD *v30; // r12
  _DWORD *v31; // rax
  _DWORD *v32; // rbx
  __int64 v33; // xmm0_8
  void **v34; // rax
  __int64 v35; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // r8
  __int64 v38; // rax
  __int64 j; // r9
  bool v40; // cf
  int v42; // [rsp+20h] [rbp-48h] BYREF
  int v43; // [rsp+24h] [rbp-44h] BYREF
  int v44; // [rsp+28h] [rbp-40h] BYREF
  int v45; // [rsp+2Ch] [rbp-3Ch] BYREF
  int pExceptionObject; // [rsp+30h] [rbp-38h] BYREF
  void **v47; // [rsp+70h] [rbp+8h] BYREF
  __int64 v48; // [rsp+78h] [rbp+10h]

  v48 = a2;
  v3 = 0;
  v4 = 0;
  v5 = a1[2];
  v6 = a1[1];
  if ( v5 >= v6 )
    goto LABEL_80;
  v7 = *a1;
  v8 = *(unsigned __int16 *)(*a1 + 2 * v5);
  if ( v8 == 45 )
  {
    v4 = 1;
    v3 = 1;
    if ( v5 + 1 >= v6 )
      goto LABEL_80;
    v8 = *(unsigned __int16 *)(v7 + 2 * (v5 + 1));
  }
  v9 = 0;
  v10 = 0;
  if ( v8 == 48 )
  {
    v11 = v3 + 1;
    if ( v5 + v11 >= v6 )
      LODWORD(v12) = -1;
    else
      LODWORD(v12) = *(unsigned __int16 *)(v7 + 2 * (v5 + v11));
    goto LABEL_19;
  }
  if ( v8 - 49 > 8 )
  {
LABEL_80:
    pExceptionObject = 14;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v9 = v8 - 48LL;
  v11 = v3 + 1;
  v13 = v5 + v11;
  if ( v5 + v11 >= v6 )
    goto LABEL_43;
  v14 = 2 * v13;
  v12 = *(unsigned __int16 *)(2 * v13 + *a1);
  if ( (unsigned int)v12 >= 0x30 )
  {
    while ( (unsigned int)v12 <= 0x39 )
    {
      if ( v9 > 0x1999999999999999LL || v9 == 0x1999999999999999LL && (unsigned int)(v12 - 48) > 5 )
        v10 = 1;
      v9 = v12 + 2 * (5 * v9 - 24);
      ++v11;
      v14 += 2;
      if ( ++v13 >= v6 )
        goto LABEL_42;
      v12 = *(unsigned __int16 *)(*a1 + v14);
      if ( (unsigned int)v12 < 0x30 )
        goto LABEL_19;
    }
    goto LABEL_28;
  }
LABEL_19:
  if ( (_DWORD)v12 == 46 )
  {
    v10 = 1;
    v15 = v11 + 1;
    if ( v5 + v15 >= v6 || (unsigned int)*(unsigned __int16 *)(*a1 + 2 * (v5 + v15)) - 48 > 9 )
    {
      v42 = 14;
      throw (Marshal::JsonParser::ParseException *)&v42;
    }
    v11 = v15 + 1;
    v16 = v5 + v11;
    if ( v5 + v11 >= v6 )
      goto LABEL_42;
    v17 = 2 * v16;
    LODWORD(v12) = *(unsigned __int16 *)(2 * v16 + *a1);
    if ( (unsigned int)v12 >= 0x30 )
    {
      while ( (unsigned int)v12 <= 0x39 )
      {
        ++v11;
        v17 += 2;
        if ( ++v16 >= v6 )
          goto LABEL_42;
        LODWORD(v12) = *(unsigned __int16 *)(*a1 + v17);
        if ( (unsigned int)v12 < 0x30 )
          goto LABEL_29;
      }
    }
  }
LABEL_28:
  if ( (_DWORD)v12 == 101 )
    goto LABEL_30;
LABEL_29:
  if ( (_DWORD)v12 == 69 )
  {
LABEL_30:
    v10 = 1;
    v18 = v11 + 1;
    if ( v5 + v18 >= v6 )
      goto LABEL_82;
    v19 = *(unsigned __int16 *)(*a1 + 2 * (v5 + v18));
    if ( v19 == 43 || v19 == 45 )
    {
      ++v18;
      if ( v5 + v18 >= v6 )
        goto LABEL_82;
      v19 = *(unsigned __int16 *)(*a1 + 2 * (v5 + v18));
    }
    if ( (unsigned int)(v19 - 48) <= 9 )
    {
      v11 = v18 + 1;
      v20 = v5 + v11;
      if ( v5 + v11 < v6 )
      {
        v21 = 2 * v20;
        for ( i = *(unsigned __int16 *)(2 * v20 + *a1); i >= 0x30; i = *(unsigned __int16 *)(*a1 + v21) )
        {
          if ( i > 0x39 )
            break;
          ++v11;
          v21 += 2;
          if ( ++v20 >= v6 )
            break;
        }
      }
      goto LABEL_42;
    }
LABEL_82:
    v43 = 14;
    throw (Marshal::JsonParser::ParseException *)&v43;
  }
LABEL_42:
  a2 = v48;
LABEL_43:
  if ( v4 != 0 && v9 > 0x8000000000000000uLL )
    v10 = 1;
  *(_OWORD *)a2 = 0;
  if ( v10 != 0 )
  {
    v23 = (void **)(a1 + 8);
    v25 = v6;
    if ( v6 >= v5 + v11 )
      v25 = v5 + v11;
    v24 = *a1;
    v26 = (__int64)(2 * v25 - 2 * v5) >> 1;
    if ( v26 > a1[11] )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)(a1 + 8),
        (__int64)(2 * v25 - 2 * v5) >> 1,
        v6,
        (const void *)(*a1 + 2 * v5));
    }
    else
    {
      v27 = (char *)(a1 + 8);
      if ( a1[11] > 7u )
        v27 = (char *)*v23;
      a1[10] = v26;
      v28 = 2 * v26;
      memmove_0(v27, (const void *)(v24 + 2 * v5), 2 * v26);
      *(_WORD *)&v27[v28] = 0;
    }
    v30 = (_QWORD *)v48;
    *(_DWORD *)(v48 + 8) = 2;
    v31 = (_DWORD *)_o__errno(v29);
    v32 = v31;
    if ( a1[11] > 7u )
      v23 = (void **)*v23;
    v47 = nullptr;
    *v31 = 0;
    _o_wcstod(v23, &v47);
    try
    {
      v34 = v47;
      if ( v23 == v47 )
        std::_Xinvalid_argument("invalid stod argument");
      if ( *v32 == 34 )
        std::_Xout_of_range("stod argument out of range");
      v35 = ((char *)v34 - (char *)v23) >> 1;
      *v30 = v33;
    }
    catch ( std::exception )
    {
      v45 = 14;
      throw (Marshal::JsonParser::ParseException *)&v45;
    }
    if ( v35 != a1[10] )
    {
      v44 = 14;
      throw (Marshal::JsonParser::ParseException *)&v44;
    }
  }
  else
  {
    v30 = (_QWORD *)v48;
    if ( v4 != 0 )
    {
      *(_DWORD *)(a2 + 8) = 1;
      v9 = -(__int64)v9;
    }
    *(_QWORD *)a2 = v9;
  }
  v36 = v11 + a1[2];
  v37 = a1[1];
  v38 = v37;
  if ( v37 >= v36 )
    v38 = v11 + a1[2];
  a1[3] = v38;
  for ( j = 2 * v36; ; j += 2 )
  {
    v40 = v37 < v36;
    if ( v37 <= v36 )
      break;
    if ( *(_WORD *)(*a1 + j) != 9 && *(_WORD *)(*a1 + j) != 10 && *(_WORD *)(*a1 + j) != 13 && *(_WORD *)(*a1 + j) != 32 )
    {
      v40 = v37 < v36;
      break;
    }
    ++v36;
  }
  if ( v40 )
    v36 = v37;
  a1[2] = v36;
  return v30;
}


// ==================== 0x140010900: ?ParseObjectKey@JsonParser@Marshal@@AEAAXXZ ====================
void __fastcall Marshal::JsonParser::ParseObjectKey(Marshal::JsonParser *this)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rax
  __int64 v3; // r8
  char **v4; // rcx
  unsigned __int64 v5; // rdx
  char *v6; // rsi
  __int64 v7; // rbx
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 v12; // r9
  bool v13; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v2 = Marshal::JsonParser::ParseString(this);
  v4 = (char **)((char *)this + 32);
  if ( (Marshal::JsonParser *)((char *)this + 32) != v2 )
  {
    v5 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) > 7u )
      v2 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2;
    if ( v5 > *((_QWORD *)this + 7) )
    {
      std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        (__int64)v4,
        v5,
        v3,
        v2);
    }
    else
    {
      v6 = (char *)this + 32;
      if ( *((_QWORD *)this + 7) > 7u )
        v6 = *v4;
      v7 = 2 * v5;
      *((_QWORD *)this + 6) = v5;
      memmove_0(v6, v2, 2 * v5);
      *(_WORD *)&v6[v7] = 0;
    }
  }
  v8 = *((_QWORD *)this + 2);
  v9 = *((_QWORD *)this + 1);
  if ( v8 >= v9 || *(_WORD *)(*(_QWORD *)this + 2 * v8) != 58 )
  {
    pExceptionObject = 11;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v10 = v8 + 1;
  v11 = *((_QWORD *)this + 1);
  v12 = 2 * v8 + 2;
  if ( v9 >= v8 + 1 )
    v11 = v8 + 1;
  *((_QWORD *)this + 3) = v11;
  while ( 1 )
  {
    v13 = v9 < v10;
    if ( v9 <= v10 )
      break;
    if ( *(_WORD *)(v12 + *(_QWORD *)this) != 9
      && *(_WORD *)(v12 + *(_QWORD *)this) != 10
      && *(_WORD *)(v12 + *(_QWORD *)this) != 13
      && *(_WORD *)(v12 + *(_QWORD *)this) != 32 )
    {
      v13 = v9 < v10;
      break;
    }
    v12 += 2;
    ++v10;
  }
  if ( !v13 )
    v9 = v10;
  *((_QWORD *)this + 2) = v9;
}


// ==================== 0x140010a00: ?ParseSizeCheckedGuid@Details@Marshal@@YA_NPEBGPEAU_GUID@@@Z ====================
char __fastcall Marshal::Details::ParseSizeCheckedGuid(Marshal::Details *this, unsigned __int16 *a2, _GUID *a3)
{
  char v3; // bl
  int v4; // r9d
  __int16 v5; // r10
  unsigned int v6; // ebp
  Marshal::Details *v9; // r11
  int v10; // ecx
  unsigned __int16 *v11; // r8
  unsigned __int16 *v12; // r8

  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v9 = this;
  do
  {
    v10 = *(unsigned __int16 *)v9;
    v6 += 2;
    v9 = (Marshal::Details *)((char *)v9 + 4);
    v11 = (unsigned __int16 *)((v10 - 48) & 0xFFFFFFC0
                             | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F]);
    v4 = ((unsigned __int8)*((_WORD *)v9 - 1) - 48) & 0xC0
       | `Marshal::Details::HexToNibble'::`2'::table[((unsigned __int8)*((_WORD *)v9 - 1) + 16) & 0x3F]
       | (v4 << 8)
       | (16 * (((_BYTE)v10 - 48) & 0xC0 | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F]));
    LOWORD(v11) = (*((_WORD *)v9 - 1) - 48) & 0xFFC0
                | `Marshal::Details::HexToNibble'::`2'::table[((unsigned __int8)*((_WORD *)v9 - 1) + 16) & 0x3F] & 0xF0
                | (v10 - 48) & 0xFFC0
                | `Marshal::Details::HexToNibble'::`2'::table[((_BYTE)v10 + 16) & 0x3F] & 0xF0;
    v5 |= (unsigned __int16)v11;
  }
  while ( v6 < 8 );
  *(_DWORD *)a2 = v4;
  if ( v5 == 0
    && *((_WORD *)this + 8) == 45
    && Marshal::Details::HexToUInt<unsigned short>((Marshal::Details *)((char *)this + 18), a2 + 2, v11)
    && *((_WORD *)this + 13) == 45
    && Marshal::Details::HexToUInt<unsigned short>((Marshal::Details *)((char *)this + 28), a2 + 3, v12)
    && *((_WORD *)this + 18) == 45
    && Marshal::Details::HexToArray((Marshal::Details *)((char *)this + 38), a2 + 4, (unsigned __int8 *)2)
    && *((_WORD *)this + 23) == 45
    && Marshal::Details::HexToArray((Marshal::Details *)((char *)this + 48), a2 + 5, (unsigned __int8 *)6) )
  {
    return 1;
  }
  return v3;
}


// ==================== 0x140010b38: ?ParseString@JsonParser@Marshal@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ ====================
const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Marshal::JsonParser::ParseString(
        Marshal::JsonParser *this)
{
  char *v1; // rbx
  unsigned __int16 *v3; // rax
  unsigned __int64 v4; // rcx
  __int64 i; // rsi
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  int v9; // r9d
  unsigned __int64 v10; // rcx
  bool v11; // cc
  unsigned __int16 *v12; // rax
  __int64 v13; // rax
  unsigned __int64 v14; // rcx
  int v15; // ecx
  unsigned __int64 v16; // rcx
  int v17; // ecx
  int v18; // r9d
  unsigned __int64 v19; // rcx
  int v20; // ecx
  int v21; // r11d
  unsigned __int64 v22; // rcx
  int v23; // ecx
  int v24; // r10d
  unsigned __int64 v25; // rcx
  int v26; // ecx
  int v27; // eax
  unsigned __int64 v28; // rcx
  unsigned __int16 v29; // r9
  unsigned __int16 *v30; // rax
  unsigned __int16 v31; // r9
  unsigned __int64 v32; // rcx
  unsigned __int16 *v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rdx
  __int64 j; // r9
  bool v37; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = (char *)this + 64;
  v3 = (unsigned __int16 *)((char *)this + 64);
  if ( *((_QWORD *)this + 11) > 7u )
    v3 = *(unsigned __int16 **)v1;
  *((_QWORD *)this + 10) = 0;
  *v3 = 0;
  v4 = *((_QWORD *)this + 2);
  if ( v4 >= *((_QWORD *)this + 1) || *(_WORD *)(*(_QWORD *)this + 2 * v4) != 34 )
  {
    pExceptionObject = 4;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  for ( i = 1; ; i += v13 )
  {
    v6 = *((_QWORD *)this + 2);
    v7 = *((_QWORD *)this + 1);
    if ( v6 + i >= v7 )
    {
      pExceptionObject = 1;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v8 = *(_QWORD *)this;
    v9 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * (v6 + i));
    if ( v9 == 34 )
      break;
    if ( v9 != 92 )
    {
      v10 = *((_QWORD *)v1 + 2);
      if ( v10 >= *((_QWORD *)v1 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v1,
          v6,
          v7,
          v9);
      }
      else
      {
        v11 = *((_QWORD *)v1 + 3) <= 7u;
        *((_QWORD *)v1 + 2) = v10 + 1;
        v12 = (unsigned __int16 *)v1;
        if ( !v11 )
          v12 = *(unsigned __int16 **)v1;
        v12[v10] = v9;
        v12[v10 + 1] = 0;
      }
      v13 = 1;
      continue;
    }
    v14 = i + v6 + 1;
    if ( v14 >= v7 )
      goto LABEL_91;
    v15 = *(unsigned __int16 *)(v8 + 2 * v14);
    if ( v15 == 117 )
    {
      v16 = i + v6 + 2;
      if ( v16 >= v7 )
        goto LABEL_23;
      v17 = *(unsigned __int16 *)(v8 + 2 * v16);
      v18 = v17 - 48;
      if ( (unsigned int)(v17 - 48) > 9 )
      {
        if ( (unsigned int)(v17 - 65) <= 5 )
        {
          v18 = v17 - 55;
          goto LABEL_24;
        }
        if ( (unsigned int)(v17 - 97) > 5 )
LABEL_23:
          v18 = -1;
        else
          v18 = v17 - 87;
      }
LABEL_24:
      v19 = i + v6 + 3;
      if ( v19 >= v7 )
        goto LABEL_30;
      v20 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v19);
      v21 = v20 - 48;
      if ( (unsigned int)(v20 - 48) > 9 )
      {
        if ( (unsigned int)(v20 - 65) <= 5 )
        {
          v21 = v20 - 55;
          goto LABEL_31;
        }
        if ( (unsigned int)(v20 - 97) > 5 )
LABEL_30:
          v21 = -1;
        else
          v21 = v20 - 87;
      }
LABEL_31:
      v22 = i + v6 + 4;
      if ( v22 >= v7 )
        goto LABEL_37;
      v23 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v22);
      v24 = v23 - 48;
      if ( (unsigned int)(v23 - 48) > 9 )
      {
        if ( (unsigned int)(v23 - 65) <= 5 )
        {
          v24 = v23 - 55;
          goto LABEL_38;
        }
        if ( (unsigned int)(v23 - 97) > 5 )
LABEL_37:
          v24 = -1;
        else
          v24 = v23 - 87;
      }
LABEL_38:
      v25 = i + v6 + 5;
      if ( v25 >= v7 )
        goto LABEL_44;
      v26 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v25);
      v27 = v26 - 48;
      if ( (unsigned int)(v26 - 48) > 9 )
      {
        if ( (unsigned int)(v26 - 65) <= 5 )
        {
          v27 = v26 - 55;
          goto LABEL_45;
        }
        if ( (unsigned int)(v26 - 97) > 5 )
LABEL_44:
          v27 = -1;
        else
          v27 = v26 - 87;
      }
LABEL_45:
      if ( v18 < 0 || v21 < 0 || v24 < 0 || v27 < 0 )
      {
        pExceptionObject = 13;
        throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
      }
      v28 = *((_QWORD *)v1 + 2);
      v29 = v27 | (16 * (v24 | (16 * (v21 | (16 * v18)))));
      if ( v28 >= *((_QWORD *)v1 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v1,
          v6,
          v7,
          v29);
      }
      else
      {
        v11 = *((_QWORD *)v1 + 3) <= 7u;
        *((_QWORD *)v1 + 2) = v28 + 1;
        v30 = (unsigned __int16 *)v1;
        if ( !v11 )
          v30 = *(unsigned __int16 **)v1;
        v30[v28] = v29;
        v30[v28 + 1] = 0;
      }
      v13 = 6;
      continue;
    }
    v31 = v15;
    if ( v15 != 34 && v15 != 47 && v15 != 92 )
    {
      switch ( v15 )
      {
        case 'b':
          v31 = 8;
          break;
        case 'f':
          v31 = 12;
          break;
        case 'n':
          v31 = 10;
          break;
        case 'r':
          v31 = 13;
          break;
        case 't':
          v31 = 9;
          break;
        default:
LABEL_91:
          pExceptionObject = 13;
          throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
      }
    }
    v32 = *((_QWORD *)v1 + 2);
    if ( v32 >= *((_QWORD *)v1 + 3) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        (unsigned __int16 **)v1,
        v6,
        v7,
        v31);
    }
    else
    {
      v11 = *((_QWORD *)v1 + 3) <= 7u;
      *((_QWORD *)v1 + 2) = v32 + 1;
      v33 = (unsigned __int16 *)v1;
      if ( !v11 )
        v33 = *(unsigned __int16 **)v1;
      v33[v32] = v31;
      v33[v32 + 1] = 0;
    }
    v13 = 2;
  }
  v34 = *((_QWORD *)this + 1);
  v35 = i + v6 + 1;
  if ( v7 >= v35 )
    v34 = v35;
  *((_QWORD *)this + 3) = v34;
  for ( j = 2 * v35; ; j += 2 )
  {
    v37 = v7 < v35;
    if ( v7 <= v35 )
      break;
    if ( *(_WORD *)(j + *(_QWORD *)this) != 9
      && *(_WORD *)(j + *(_QWORD *)this) != 10
      && *(_WORD *)(j + *(_QWORD *)this) != 13
      && *(_WORD *)(j + *(_QWORD *)this) != 32 )
    {
      v37 = v7 < v35;
      break;
    }
    ++v35;
  }
  if ( !v37 )
    v7 = v35;
  *((_QWORD *)this + 2) = v7;
  return (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v1;
}


// ==================== 0x140010ee8: ?PeekValueType@JsonParser@Marshal@@QEAA?AW4ValueType@12@XZ ====================
__int64 __fastcall Marshal::JsonParser::PeekValueType(Marshal::JsonParser *this)
{
  unsigned __int64 v1; // rdx
  unsigned int v2; // ecx
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  if ( v1 >= *((_QWORD *)this + 1) )
    goto LABEL_17;
  v2 = *(unsigned __int16 *)(*(_QWORD *)this + 2 * v1);
  switch ( v2 )
  {
    case '"':
      return 1;
    case '[':
      return 2;
    case 'f':
    case 't':
      return 4;
    case 'n':
      return 5;
    default:
      break;
  }
  if ( v2 != 123 )
  {
    if ( v2 >= 0x30 && v2 <= 0x39 || v2 == 45 )
      return 0;
LABEL_17:
    pExceptionObject = 2;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  return 3;
}


// ==================== 0x140010f78: ?RedirectToHostOrContainer@@YAJPEBG00AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall RedirectToHostOrContainer(
        const unsigned __int16 *Src,
        const unsigned __int16 *a2,
        HvsiDspDvcUtils *this,
        __m128i *a4)
{
  HvsiDspDvcUtils *v5; // rbx
  __int64 v9; // r8
  __int64 v10; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // r9
  int PathIfFileScheme; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // r9
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // ebx
  int v17; // eax
  unsigned int v18; // ebx
  DSPDvc *v19; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // r8
  int v21; // eax
  unsigned int v22; // ebx
  unsigned __int16 v23[2]; // [rsp+20h] [rbp-158h] BYREF
  __int128 v24; // [rsp+28h] [rbp-150h] BYREF
  __m128i v25; // [rsp+38h] [rbp-140h]
  WCHAR ExistingFileName[8]; // [rsp+48h] [rbp-130h] BYREF
  __m128i v27; // [rsp+58h] [rbp-120h]
  unsigned __int16 v28[4]; // [rsp+70h] [rbp-108h] BYREF
  __int128 v29; // [rsp+78h] [rbp-100h] BYREF
  __int64 v30; // [rsp+88h] [rbp-F0h]
  __int64 v31; // [rsp+90h] [rbp-E8h]
  __int128 v32; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-D0h]
  __int64 v34; // [rsp+B0h] [rbp-C8h]
  __int128 v35; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+C8h] [rbp-B0h]
  __int64 v37; // [rsp+D0h] [rbp-A8h]
  __int128 v38; // [rsp+D8h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+E8h] [rbp-90h]
  __int64 v40; // [rsp+F0h] [rbp-88h]
  __m128i v41; // [rsp+F8h] [rbp-80h]
  Hvsi::DSPDvc::Actions v42[8]; // [rsp+110h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v5 = this;
  if ( a2 == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19A,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( this == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19B,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( (unsigned int)_o__wcsicmp(a2, L"open") != 0 && (unsigned int)_o__wcsicmp(a2, L"edit") != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  *(_QWORD *)v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 7;
  LOWORD(v29) = 0;
  v32 = 0;
  v33 = 0;
  v34 = 7;
  LOWORD(v32) = 0;
  v35 = 0;
  v36 = 0;
  v37 = 7;
  LOWORD(v35) = 0;
  v38 = 0;
  v39 = 0;
  v40 = 7;
  LOWORD(v38) = 0;
  v41 = 0;
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32,
    a2,
    v9);
  std::wstring::operator=(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38,
    Src,
    v10);
  v41 = *a4;
  v24 = 0;
  v25 = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24,
    L"C:\\Users\\WdagUtilityAccount\\AppData\\Local\\Temp\\WDAG_Files",
    0x39u);
  *(_OWORD *)ExistingFileName = 0;
  v27 = (__m128i)_xmm;
  ExistingFileName[0] = 0;
  LOBYTE(v23[0]) = 0;
  PathIfFileScheme = HvsiDspDvcUtils::GetPathIfFileScheme(v5, v23, (bool *)ExistingFileName, v11);
  v14 = PathIfFileScheme;
  if ( PathIfFileScheme < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1A6,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)PathIfFileScheme);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)ExistingFileName);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v29);
    return v14;
  }
  if ( LOBYTE(v23[0]) != 0 )
  {
    v15 = CopyFileToCrossContainerActivationShareFolder(
            ExistingFileName,
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)(unsigned int)v15);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)ExistingFileName);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v29);
      return v16;
    }
    v5 = (HvsiDspDvcUtils *)&v24;
    if ( v25.m128i_i64[1] > 7uLL )
      v5 = (HvsiDspDvcUtils *)v24;
  }
  v17 = HvsiDspDvcUtils::SanitizeUrlsForTransport(v5, v28, (struct Hvsi::DSPDvc::UrlProperty *)&v35, v13);
  v18 = v17;
  if ( v17 >= 0 )
  {
    Marshal::ToJson<Hvsi::DSPDvc::RedirectToHostOrContainerMessage &,>((__int64)v42, (int)v28);
    v21 = DSPDvc::DSPCreateAndSendCommand(v19, (__int128 *)v42, v20);
    v22 = v21;
    if ( v21 >= 0 )
    {
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)ExistingFileName);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v29);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)(unsigned int)v21);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)ExistingFileName);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v29);
      return v22;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1AE,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)v17);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)ExistingFileName);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v35);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v32);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v29);
    return v18;
  }
}


// ==================== 0x140011430: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::UnmarshalContext::ReportError(
        Marshal::UnmarshalContext *this,
        Marshal::UnmarshalError a2,
        __int64 a3)
{
  Marshal::UnmarshalContext *v5; // rcx
  __int64 v6; // rdi
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rbx
  enum Marshal::UnmarshalError v10[4]; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int16 *v12[2]; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v13; // [rsp+50h] [rbp-20h]
  unsigned __int64 v14; // [rsp+58h] [rbp-18h]

  *(_OWORD *)v12 = 0;
  v13 = 0;
  v14 = 7;
  LOWORD(v12[0]) = 0;
  v5 = *((Marshal::UnmarshalContext **)this + 2);
  if ( v5 != nullptr )
  {
    Marshal::UnmarshalContext::GetKey(
      v5,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      a3);
    (**(void (__fastcall ***)(Marshal::UnmarshalContext *, unsigned __int16 **))this)(this, v12);
  }
  else
  {
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12,
      L"$",
      a3);
  }
  v6 = *((_QWORD *)this + 1);
  v7 = (const unsigned __int16 *)v12;
  if ( v14 > 7 )
    v7 = v12[0];
  v11[0] = v7;
  v8 = v13;
  v11[1] = v13;
  v10[0] = a2;
  v9 = *(_QWORD *)(v6 + 8);
  if ( v9 == *(_QWORD *)(v6 + 16) )
  {
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
      (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v6,
      *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(v6 + 8),
      (struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v11,
      v10);
  }
  else
  {
    *(_OWORD *)v9 = 0;
    *(_QWORD *)(v9 + 16) = 0;
    *(_QWORD *)(v9 + 24) = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9,
      v7,
      v8);
    *(_DWORD *)(v9 + 32) = a2;
    *(_QWORD *)(v6 + 8) += 40LL;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
}


// ==================== 0x140011544: ?SetMOTW@@YAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z ====================
// Hidden C++ exception states: #wind=10
__int64 __fastcall SetMOTW(
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  LPVOID v5; // rcx
  LPVOID v7; // rcx
  HRESULT v8; // eax
  __int64 v9; // rcx
  LPVOID v10; // rcx
  LPVOID v11; // rbx
  __int64 (__fastcall *v12)(LPVOID, GUID *, __int64 *); // rsi
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  LPVOID v16; // rcx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  LPVOID v20; // rcx
  int v21; // eax
  __int64 v22; // rcx
  LPVOID v23; // rcx
  int v24; // eax
  __int64 v25; // rcx
  LPVOID v26; // rcx
  __int64 v27; // rcx
  LPVOID v28; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  __int64 v30; // [rsp+60h] [rbp+30h] BYREF
  LPVOID ppv; // [rsp+68h] [rbp+38h] BYREF

  ppv = nullptr;
  v30 = 0;
  v2 = CoInitializeEx(nullptr, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x138,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)v2);
    v4 = v30;
    if ( v30 != 0 )
    {
      v30 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    v5 = ppv;
    if ( ppv != nullptr )
    {
      ppv = nullptr;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v5 + 16LL))(v5);
    }
    return v3;
  }
  v7 = ppv;
  if ( ppv != nullptr )
  {
    ppv = nullptr;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = CoCreateInstance(&CLSID_PersistentZoneIdentifier, nullptr, 1u, &GUID_cd45f185_1b21_48e2_967b_ead743a8914e, &ppv);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13A,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)v8);
    v9 = v30;
    if ( v30 != 0 )
    {
      v30 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v10 = ppv;
    if ( ppv != nullptr )
    {
      ppv = nullptr;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v10 + 16LL))(v10);
    }
    return v3;
  }
  v11 = ppv;
  v12 = **(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))ppv;
  v13 = v30;
  if ( v30 != 0 )
  {
    v30 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  v14 = v12(v11, &GUID_0000010b_0000_0000_c000_000000000046, &v30);
  v3 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x13C,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
      (const char *)(unsigned int)v14);
    v15 = v30;
    if ( v30 != 0 )
    {
      v30 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = ppv;
    if ( ppv != nullptr )
    {
      ppv = nullptr;
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v16 + 16LL))(v16);
    }
    return v3;
  }
  v17 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v17 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  v18 = (*(__int64 (__fastcall **)(__int64, const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *, __int64))(*(_QWORD *)v30 + 40LL))(
          v30,
          v17,
          1);
  v3 = v18;
  if ( v18 != -2147024894 )
  {
    if ( v18 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x144,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)(unsigned int)v18);
      v19 = v30;
      if ( v30 != 0 )
      {
        v30 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
      v20 = ppv;
      if ( ppv != nullptr )
      {
        ppv = nullptr;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v20 + 16LL))(v20);
      }
      return v3;
    }
    v21 = (*(__int64 (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 40LL))(ppv);
    v3 = v21;
    if ( v21 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x145,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)(unsigned int)v21);
      v22 = v30;
      if ( v30 != 0 )
      {
        v30 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      v23 = ppv;
      if ( ppv != nullptr )
      {
        ppv = nullptr;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v23 + 16LL))(v23);
      }
      return v3;
    }
    if ( *((_QWORD *)a1 + 3) > 7u )
      a1 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
    v24 = (*(__int64 (__fastcall **)(__int64, const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *, __int64))(*(_QWORD *)v30 + 48LL))(
            v30,
            a1,
            1);
    v3 = v24;
    if ( v24 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x146,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
        (const char *)(unsigned int)v24);
      v25 = v30;
      if ( v30 != 0 )
      {
        v30 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
      }
      v26 = ppv;
      if ( ppv != nullptr )
      {
        ppv = nullptr;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v26 + 16LL))(v26);
      }
      return v3;
    }
  }
  v27 = v30;
  if ( v30 != 0 )
  {
    v30 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  v28 = ppv;
  if ( ppv != nullptr )
  {
    ppv = nullptr;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v28 + 16LL))(v28);
  }
  return 0;
}


// ==================== 0x1400118b8: ?SkipValue@JsonParser@Marshal@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Marshal::JsonParser::SkipValue(Marshal::JsonParser *this, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rax
  __int64 i; // r9
  bool v16; // cf
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 j; // r9
  __m128i *v20; // rax
  __m128i *v21; // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  _DWORD *v24; // r8
  __int64 v25; // rdx
  __m128i *v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  __m128i v30; // [rsp+38h] [rbp-59h] BYREF
  __m128i v31; // [rsp+48h] [rbp-49h] BYREF
  __int64 v32; // [rsp+58h] [rbp-39h]
  __int64 v33; // [rsp+60h] [rbp-31h]
  char v34[16]; // [rsp+68h] [rbp-29h] BYREF
  char v35[16]; // [rsp+88h] [rbp-9h] BYREF
  char v36[16]; // [rsp+A8h] [rbp+17h] BYREF
  char v37[16]; // [rsp+B8h] [rbp+27h] BYREF
  char v38[16]; // [rsp+C8h] [rbp+37h] BYREF
  char v39[16]; // [rsp+D8h] [rbp+47h] BYREF
  int pExceptionObject; // [rsp+F8h] [rbp+67h] BYREF

  v4 = *((_QWORD *)this + 2);
  v31 = 0;
  v32 = 0;
  v33 = 0;
  do
  {
    v5 = Marshal::JsonParser::PeekValueType(this);
    if ( v5 == 0 )
    {
      Marshal::JsonParser::ParseNumber(this, (__int64)v36);
      goto LABEL_55;
    }
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      Marshal::JsonParser::ParseString(this);
      goto LABEL_55;
    }
    v7 = v6 - 1;
    if ( v7 == 0 )
    {
      if ( Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7) == 0 )
        goto LABEL_55;
      LOBYTE(pExceptionObject) = 0;
      v20 = (__m128i *)std::vector<bool>::end(&v31, v35);
      goto LABEL_50;
    }
    v8 = v7 - 1;
    if ( v8 == 0 )
    {
      if ( Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9) == 0 )
        goto LABEL_55;
      Marshal::JsonParser::ParseObjectKey(this);
      LOBYTE(pExceptionObject) = 1;
      v20 = (__m128i *)std::vector<bool>::end(&v31, v34);
LABEL_50:
      v30 = *v20;
      std::vector<bool>::_Insert_n(
        (std::vector<unsigned int, class std::allocator<unsigned int>> *)&v31,
        (__int64)&pExceptionObject);
      continue;
    }
    v9 = v8 - 1;
    if ( v9 != 0 )
    {
      if ( v9 == 1 )
        Marshal::JsonParser::ParseNull(this);
      goto LABEL_55;
    }
    v10 = *((_QWORD *)this + 2);
    v11 = *((_QWORD *)this + 1);
    if ( v10 >= v11 )
    {
LABEL_70:
      pExceptionObject = 6;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    if ( *(_WORD *)(*(_QWORD *)this + 2 * v10) == 116 )
    {
      if ( v10 + 1 >= v11
        || (v12 = *(_QWORD *)this, *(_WORD *)(*(_QWORD *)this + 2 * v10 + 2) != 114)
        || v10 + 2 >= v11
        || *(_WORD *)(v12 + 2 * (v10 + 2)) != 117
        || v10 + 3 >= v11
        || *(_WORD *)(v12 + 2 * (v10 + 3)) != 101 )
      {
        pExceptionObject = 6;
        throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
      }
      v13 = v10 + 4;
      v14 = *((_QWORD *)this + 1);
      if ( v11 >= v10 + 4 )
        v14 = v10 + 4;
      *((_QWORD *)this + 3) = v14;
      for ( i = 2 * v13; ; i += 2 )
      {
        v16 = v11 < v13;
        if ( v11 <= v13 )
          break;
        if ( *(_WORD *)(i + *(_QWORD *)this) != 9
          && *(_WORD *)(i + *(_QWORD *)this) != 10
          && *(_WORD *)(i + *(_QWORD *)this) != 13
          && *(_WORD *)(i + *(_QWORD *)this) != 32 )
        {
          goto LABEL_44;
        }
        ++v13;
      }
    }
    else
    {
      if ( *(_WORD *)(*(_QWORD *)this + 2 * v10) != 102 )
        goto LABEL_70;
      if ( v10 + 1 >= v11 )
        goto LABEL_70;
      v17 = *(_QWORD *)this;
      if ( *(_WORD *)(*(_QWORD *)this + 2 * v10 + 2) != 97
        || v10 + 2 >= v11
        || *(_WORD *)(v17 + 2 * (v10 + 2)) != 108
        || v10 + 3 >= v11
        || *(_WORD *)(v17 + 2 * (v10 + 3)) != 115
        || v10 + 4 >= v11
        || *(_WORD *)(v17 + 2 * (v10 + 4)) != 101 )
      {
        goto LABEL_70;
      }
      v13 = v10 + 5;
      v18 = *((_QWORD *)this + 1);
      if ( v11 >= v10 + 5 )
        v18 = v10 + 5;
      *((_QWORD *)this + 3) = v18;
      for ( j = 2 * v13; ; j += 2 )
      {
        v16 = v11 < v13;
        if ( v11 <= v13 )
          break;
        if ( *(_WORD *)(j + *(_QWORD *)this) != 9
          && *(_WORD *)(j + *(_QWORD *)this) != 10
          && *(_WORD *)(j + *(_QWORD *)this) != 13
          && *(_WORD *)(j + *(_QWORD *)this) != 32 )
        {
LABEL_44:
          v16 = v11 < v13;
          break;
        }
        ++v13;
      }
    }
    if ( !v16 )
      v11 = v13;
    *((_QWORD *)this + 2) = v11;
    while ( 1 )
    {
LABEL_55:
      if ( v33 == 0 )
        goto LABEL_63;
      v21 = (__m128i *)std::vector<bool>::end(&v31, v37);
      v30 = *v21;
      v22 = v21->m128i_i64[1];
      v16 = v22 == 0;
      v23 = v22 - 1;
      v24 = (_DWORD *)(v16 ? -4LL - 4 * (~v23 >> 5) + v30.m128i_i64[0] : v30.m128i_i64[0] + 4 * (v23 >> 5));
      v30.m128i_i64[1] = v23 & 0x1F;
      if ( ((1 << (v23 & 0x1F)) & *v24) != 0 )
        break;
      if ( Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) != 0 )
        goto LABEL_62;
LABEL_65:
      v27 = (__m128i *)std::vector<bool>::end(&v31, v38);
      v30 = *v27;
      v28 = v27->m128i_i64[1];
      v16 = v28 == 0;
      v29 = v28 - 1;
      if ( v16 )
        v30.m128i_i64[0] += -4LL - 4 * (~v29 >> 5);
      else
        v30.m128i_i64[0] += 4 * (v29 >> 5);
      v30.m128i_i64[1] = v29 & 0x1F;
      std::vector<bool>::erase(&v31, v39, &v30);
    }
    if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) == 0 )
      goto LABEL_65;
    Marshal::JsonParser::ParseObjectKey(this);
LABEL_62:
    ;
  }
  while ( v33 != 0 );
LABEL_63:
  v25 = *((_QWORD *)this + 3) - v4;
  *a2 = *(_QWORD *)this + 2 * v4;
  a2[1] = v25;
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v31);
  return a2;
}


// ==================== 0x140011ce0: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
__int64 __fastcall Marshal::Details::StringCompareCaseInsensitive(_QWORD *a1, unsigned __int16 **a2)
{
  unsigned __int16 *v2; // r10
  unsigned __int16 *v3; // r11
  unsigned __int16 *v4; // rbx
  unsigned int v5; // r9d
  unsigned __int64 v6; // rdi
  unsigned __int16 *v7; // r8
  __int64 v8; // rsi
  int v9; // ebp
  int v10; // ecx
  int v11; // edx
  unsigned int v12; // eax
  int v13; // ebp

  v2 = a2[1];
  v3 = (unsigned __int16 *)a1[1];
  v4 = v2;
  if ( v2 >= v3 )
    v4 = (unsigned __int16 *)a1[1];
  v5 = 0;
  v6 = 0;
  if ( v4 != nullptr )
  {
    v7 = *a2;
    v8 = *a1 - (_QWORD)*a2;
    while ( 1 )
    {
      v9 = *v7;
      if ( *(unsigned __int16 *)((char *)v7 + v8) != (_WORD)v9 )
      {
        v10 = *(unsigned __int16 *)((char *)v7 + v8);
        v11 = v10 - 32;
        v12 = v9 - 97;
        if ( (unsigned int)(v10 - 97) > 0x19 )
          v11 = *(unsigned __int16 *)((char *)v7 + v8);
        v13 = v9 - 32;
        if ( v12 > 0x19 )
          v13 = *v7;
        if ( v11 != v13 )
          return (unsigned int)(v11 - v13);
      }
      ++v6;
      ++v7;
      if ( v6 >= (unsigned __int64)v4 )
        goto LABEL_12;
    }
  }
  else
  {
LABEL_12:
    if ( v3 >= v2 )
    {
      LOBYTE(v5) = v3 != v2;
      return v5;
    }
    else
    {
      return 0xFFFFFFFFLL;
    }
  }
}


// ==================== 0x140011d88: ?StringEqual@Details@Marshal@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEBVUnmarshalContext@2@@Z ====================
char __fastcall Marshal::Details::StringEqual(__m128i *a1, __m128i *a2, __int64 a3)
{
  char v3; // bl
  __m128i v4; // xmm3
  int v5; // eax
  unsigned __int64 v6; // xmm1_8
  unsigned __int64 v7; // xmm0_8
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int16 v10; // r9
  __m128i v12; // [rsp+20h] [rbp-28h] BYREF
  __m128i v13; // [rsp+30h] [rbp-18h] BYREF

  if ( a1->m128i_i64[1] != a2->m128i_i64[1] )
    return 0;
  v3 = 1;
  v4 = *a1;
  if ( (*(_BYTE *)(*(_QWORD *)(a3 + 8) + 24LL) & 2) != 0 )
  {
    v12 = *a2;
    v13 = v4;
    v5 = Marshal::Details::StringCompareCaseInsensitive(&v13, (unsigned __int16 **)&v12);
  }
  else
  {
    v6 = _mm_srli_si128(v4, 8).m128i_u64[0];
    v7 = _mm_srli_si128(*a2, 8).m128i_u64[0];
    v8 = (unsigned __int16 *)a2->m128i_i64[0];
    v9 = v7;
    if ( v7 >= v6 )
      v9 = v6;
    if ( v9 != 0 )
    {
      while ( 1 )
      {
        v10 = *(unsigned __int16 *)((char *)v8 + v4.m128i_i64[0] - a2->m128i_i64[0]);
        if ( v10 != *v8 )
          break;
        ++v8;
        if ( --v9 == 0 )
          goto LABEL_9;
      }
      v5 = v10 < *v8 ? -1 : 1;
    }
    else
    {
LABEL_9:
      v5 = v6 >= v7 ? v6 > v7 : -1;
    }
  }
  if ( v5 != 0 )
    return 0;
  return v3;
}


// ==================== 0x140011e50: ?WriteValue@JsonWriter@Marshal@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z ====================
unsigned __int16 **__fastcall Marshal::JsonWriter::WriteValue(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **a1,
        __int64 *a2)
{
  unsigned __int16 *v3; // rcx
  unsigned __int64 v5; // r8
  bool v6; // cc
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  unsigned __int64 v10; // rdx
  unsigned __int16 *v11; // rcx
  unsigned __int16 v12; // r9
  unsigned __int16 *v13; // rcx
  unsigned __int16 v14; // ax
  unsigned __int64 v15; // rdx
  unsigned __int16 v16; // r9
  unsigned __int16 *v17; // rcx
  unsigned __int64 v18; // rdx
  const unsigned __int16 *v19; // rdx
  unsigned __int16 *v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int16 **result; // rax

  v3 = (unsigned __int16 *)*a1;
  v5 = *((_QWORD *)v3 + 2);
  if ( v5 >= *((_QWORD *)v3 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v3,
      (unsigned __int64)a2,
      v5,
      0x22u);
  }
  else
  {
    v6 = *((_QWORD *)v3 + 3) <= 7u;
    *((_QWORD *)v3 + 2) = v5 + 1;
    if ( !v6 )
      v3 = *(unsigned __int16 **)v3;
    *(_DWORD *)&v3[v5] = 34;
  }
  v7 = a2[1];
  v8 = 0;
  if ( v7 != 0 )
  {
    v9 = *a2;
    do
    {
      v10 = *(unsigned __int16 *)(v9 + 2 * v8);
      if ( (unsigned int)v10 < 0x20 || (_WORD)v10 == 92 || (_WORD)v10 == 34 )
      {
        switch ( (_DWORD)v10 )
        {
          case 8:
            v19 = L"\\b";
            goto LABEL_45;
          case 9:
            v19 = L"\\t";
            goto LABEL_45;
          case 0xA:
            v19 = L"\\n";
            goto LABEL_45;
          case 0xC:
            v19 = L"\\f";
            goto LABEL_45;
          case 0xD:
            v19 = L"\\r";
LABEL_45:
            std::wstring::append(*a1, v19);
            goto LABEL_46;
          case 0x22:
          case 0x5C:
            v17 = (unsigned __int16 *)*a1;
            v18 = *((_QWORD *)*a1 + 2);
            if ( v18 >= *((_QWORD *)*a1 + 3) )
            {
              std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
                (unsigned __int16 **)v17,
                v18,
                v5,
                0x5Cu);
            }
            else
            {
              v6 = *((_QWORD *)v17 + 3) <= 7u;
              *((_QWORD *)v17 + 2) = v18 + 1;
              if ( !v6 )
                v17 = *(unsigned __int16 **)v17;
              *(_DWORD *)&v17[v18] = 92;
            }
            v12 = *(_WORD *)(v9 + 2 * v8);
            break;
          default:
            std::wstring::append(*a1, L"\\u00");
            v13 = (unsigned __int16 *)*a1;
            v14 = (unsigned __int8)*(_WORD *)(v9 + 2 * v8) >> 4;
            v15 = *((_QWORD *)*a1 + 2);
            v16 = v14 + (v14 < 0xAu ? 48 : 87);
            if ( v15 >= *((_QWORD *)*a1 + 3) )
            {
              std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
                (unsigned __int16 **)v13,
                v15,
                v5,
                v16);
            }
            else
            {
              v6 = *((_QWORD *)v13 + 3) <= 7u;
              *((_QWORD *)v13 + 2) = v15 + 1;
              if ( !v6 )
                v13 = *(unsigned __int16 **)v13;
              v13[v15] = v16;
              v13[v15 + 1] = 0;
            }
            v12 = (*(_WORD *)(v9 + 2 * v8) & 0xF) + ((*(_WORD *)(v9 + 2 * v8) & 0xFu) < 0xA ? 48 : 87);
            break;
        }
        v11 = (unsigned __int16 *)*a1;
        v10 = *((_QWORD *)*a1 + 2);
        if ( v10 < *((_QWORD *)*a1 + 3) )
        {
          *((_QWORD *)v11 + 2) = v10 + 1;
          if ( *((_QWORD *)v11 + 3) > 7u )
            v11 = *(unsigned __int16 **)v11;
          v11[v10] = v12;
          v11[v10 + 1] = 0;
          goto LABEL_46;
        }
      }
      else
      {
        v11 = (unsigned __int16 *)*a1;
        v5 = *((_QWORD *)*a1 + 2);
        if ( v5 < *((_QWORD *)*a1 + 3) )
        {
          v6 = *((_QWORD *)v11 + 3) <= 7u;
          *((_QWORD *)v11 + 2) = v5 + 1;
          if ( !v6 )
            v11 = *(unsigned __int16 **)v11;
          v11[v5] = v10;
          v11[v5 + 1] = 0;
          goto LABEL_46;
        }
        v12 = *(_WORD *)(v9 + 2 * v8);
      }
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        (unsigned __int16 **)v11,
        v10,
        v5,
        v12);
LABEL_46:
      ++v8;
    }
    while ( v8 < v7 );
  }
  v20 = (unsigned __int16 *)*a1;
  v21 = *((_QWORD *)*a1 + 2);
  if ( v21 >= *((_QWORD *)*a1 + 3) )
    return std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
             (unsigned __int16 **)v20,
             v21,
             v5,
             0x22u);
  v6 = *((_QWORD *)v20 + 3) <= 7u;
  result = (unsigned __int16 **)(v21 + 1);
  *((_QWORD *)v20 + 2) = v21 + 1;
  if ( !v6 )
    v20 = *(unsigned __int16 **)v20;
  *(_DWORD *)&v20[v21] = 34;
  return result;
}


// ==================== 0x1400120d4: ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z ====================
__m128i *std::vector<bool>::_Insert_n(
        std::vector<unsigned int, class std::allocator<unsigned int>> *this,
        __m128i *a2,
        __m128i *a3,
        ...)
{
  __int64 v4; // rdx
  __int64 v5; // rbx
  signed __int64 v7; // r14
  char *v8; // rbp
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rcx
  size_t v11; // rbx
  __int64 v12; // rax
  __int64 *v13; // rdx
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // r10
  __m128i *v18; // rax
  __int64 v19; // r10
  _DWORD *v20; // r10
  __int64 v21; // rdx
  int *v22; // r8
  __int64 v23; // rcx
  _DWORD *v24; // r11
  int v25; // eax
  int v26; // eax
  unsigned int *v27; // r9
  unsigned __int64 v28; // rbp
  unsigned __int64 v29; // rcx
  unsigned __int64 v30; // rbp
  unsigned int *v31; // r14
  __int64 v32; // rcx
  char v33; // r11
  unsigned int v34; // edx
  int v35; // r8d
  int v36; // r10d
  int v37; // ebx
  _QWORD v39[2]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v40; // [rsp+30h] [rbp-38h]
  char v41[16]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v42; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  char *v44; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v42 = va_arg(va1, _QWORD);
  v44 = va_arg(va1, char *);
  v4 = *(_QWORD *)this;
  v5 = *((_QWORD *)this + 3);
  v7 = _mm_srli_si128(*a3, 8).m128i_u64[0] + 32 * ((a3->m128i_i64[0] - *(_QWORD *)this) >> 2);
  if ( v5 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<bool>::_Xlen();
  v8 = *((char **)this + 1);
  v9 = (unsigned __int64)(v5 + 32) >> 5;
  LODWORD(v42) = 0;
  v10 = (__int64)&v8[-v4] >> 2;
  if ( v9 >= v10 )
  {
    if ( v9 > v10 )
    {
      if ( v9 <= (*((_QWORD *)this + 2) - v4) >> 2 )
      {
        v11 = 4 * (v9 - v10);
        memset_0(v8, 0, v11);
        *((_QWORD *)this + 1) = &v8[v11];
      }
      else
      {
        std::vector<unsigned int>::_Resize_reallocate<unsigned int>(this, v9, (const unsigned int *)va);
      }
    }
  }
  else
  {
    *((_QWORD *)this + 1) = v4 + 4 * v9;
  }
  v12 = *((_QWORD *)this + 3);
  if ( v12 != 0 )
  {
    std::vector<bool>::end(this, v39);
    *((_QWORD *)this + 3) = v17;
    v18 = (__m128i *)std::vector<bool>::end(this, v41);
    v19 = *(_QWORD *)this;
    if ( v7 >= 0 )
      v20 = (_DWORD *)(v19 + 4 * ((unsigned __int64)v7 >> 5));
    else
      v20 = (_DWORD *)(v19 - (4 * ((unsigned __int64)~v7 >> 5) + 4));
    v40 = *v18;
    v21 = v40.m128i_i64[1];
    v22 = (int *)v40.m128i_i64[0];
    v23 = v39[1];
    v24 = (_DWORD *)v39[0];
    while ( v20 != v24 || (v7 & 0x1F) != v23 )
    {
      if ( v23 != 0 )
      {
        --v23;
      }
      else
      {
        v23 = 31;
        --v24;
      }
      if ( v21 != 0 )
      {
        --v21;
      }
      else
      {
        v21 = 31;
        --v22;
      }
      v25 = *v22;
      if ( ((1 << v23) & *v24) != 0 )
        v26 = v25 | (1 << v21);
      else
        v26 = v25 & ~(1 << v21);
      *v22 = v26;
    }
  }
  else
  {
    *((_QWORD *)this + 3) = 1;
  }
  v13 = &a2->m128i_i64[1];
  v40 = (__m128i)*(unsigned __int64 *)this;
  *a2 = v40;
  if ( v7 >= 0 || (v14 = *v13, *v13 >= (unsigned __int64)-v7) )
  {
    v15 = v7 + *v13;
    v16 = 4 * (v15 >> 5);
  }
  else
  {
    v15 = v14 + v7;
    v16 = -4LL - 4 * ((unsigned __int64)~(v14 + v7) >> 5);
  }
  a2->m128i_i64[0] += v16;
  *v13 = v15;
  *v13 = v15 & 0x1F;
  v27 = (unsigned int *)a2->m128i_i64[0];
  v28 = a2->m128i_i64[1] + 1;
  v29 = v28 >> 5;
  v30 = v28 & 0x1F;
  v31 = (unsigned int *)(a2->m128i_i64[0] + 4 * v29);
  v32 = a2->m128i_i64[1];
  v33 = *v44;
  if ( (unsigned int *)a2->m128i_i64[0] != v31 || v32 != v30 )
  {
    v34 = *v27;
    v35 = -1 << v32;
    v36 = ~(-1 << v32);
    v37 = -(v33 != 0);
    if ( v27 == v31 )
    {
      *v27 = v35 & (0xFFFFFFFF >> (32 - v30)) & v37 | v34 & (v36 | ~(0xFFFFFFFF >> (32 - v30)));
    }
    else
    {
      *v27 = v35 & v37 | v36 & v34;
      memset_0(v27 + 1, (unsigned __int8)-(v33 != 0), (char *)v31 - (char *)(v27 + 1));
      if ( v30 != 0 )
        *v31 = (0xFFFFFFFF >> (32 - v30)) & v37 | *v31 & ~(0xFFFFFFFF >> (32 - v30));
    }
  }
  return a2;
}


// ==================== 0x1400123dc: ?_Throw_range_error@std@@YAXQEBD@Z ====================
void __fastcall __noreturn std::_Throw_range_error(const char *const a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::range_error::range_error((std::range_error *)pExceptionObject, a2);
  throw (std::range_error *)pExceptionObject;
}


// ==================== 0x140012404: ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::vector<bool>::_Xlen()
{
  std::_Xlength_error("vector<bool> too long");
}


// ==================== 0x140012424: ?_Xlength@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x140012444: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z ====================
void **__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // cc
  __int64 v8; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rdi

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v6 = *((_QWORD *)this + 2);
  if ( v5 > *((_QWORD *)v4 + 3) - v6 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (void **)v4,
             v5,
             a3,
             a2,
             v5);
  v7 = *((_QWORD *)v4 + 3) <= 7u;
  v8 = v6 + v5;
  *((_QWORD *)v4 + 2) = v6 + v5;
  v9 = v4;
  if ( !v7 )
    v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4;
  memmove_0((char *)v9 + 2 * v6, a2, 2 * v5);
  *((_WORD *)v9 + v8) = 0;
  return (void **)v4;
}


// ==================== 0x1400124d8: ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z ====================
void __fastcall std::allocator<unsigned int>::deallocate(
        std::allocator<unsigned int> *this,
        unsigned int *const a2,
        __int64 a3)
{
  unsigned int *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 4 * a3 + 39);
      __debugbreak();
    }
    v3 = *((unsigned int **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x140012528: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
void __fastcall std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *this,
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        __int64 a3)
{
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(40 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 40 * a3 + 39);
      __debugbreak();
    }
    v3 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)a2
         - 1);
  }
  operator delete(v3);
}


// ==================== 0x140012580: ?do_always_noconv@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBA_NXZ ====================
bool __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_always_noconv(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this)
{
  return false;
}


// ==================== 0x140012590: ?do_encoding@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHXZ ====================
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_encoding(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this)
{
  return 0;
}


// ==================== 0x1400125a0: ?do_in@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAU_Mbstatet@@PEBD1AEAPEBDPEAG3AEAPEAG@Z ====================
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_in(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this,
        _Mbstatet *a2,
        const char *a3,
        const char *a4,
        const char **a5,
        unsigned __int16 *a6,
        unsigned __int16 *a7,
        unsigned __int16 **a8)
{
  unsigned int v8; // ebx
  unsigned __int16 *v10; // rax
  const char *v12; // r10
  unsigned int v13; // eax
  unsigned int v14; // r8d
  int v15; // r9d
  const char *v16; // r10
  int v17; // ecx

  v8 = 0;
  v10 = a6;
  *a5 = a3;
  *a8 = a6;
  v12 = *a5;
  while ( *a5 != a4 )
  {
    if ( v10 == a7 )
      break;
    v13 = *(unsigned __int8 *)v12;
    if ( v13 >= 0x80 )
    {
      if ( v13 < 0xC0 )
      {
        *a5 = v12 + 1;
        return 2;
      }
      if ( v13 >= 0xE0 )
      {
        if ( v13 >= 0xF0 )
        {
          if ( v13 >= 0xF8 )
          {
            v14 = v13 & 3;
            v15 = 5 - (v13 < 0xFC);
          }
          else
          {
            v14 = v13 & 7;
            v15 = 3;
          }
        }
        else
        {
          v14 = v13 & 0xF;
          v15 = 2;
        }
      }
      else
      {
        v14 = v13 & 0x1F;
        v15 = 1;
      }
      if ( a4 - v12 < (unsigned int)(v15 + 1) )
        break;
      v16 = v12 + 1;
      *a5 = v16;
      if ( v15 != 0 )
      {
        do
        {
          v17 = *(unsigned __int8 *)v16;
          if ( (unsigned int)(v17 - 128) > 0x3F )
            return 2;
          --v15;
          v14 = (v14 << 6) | v17 & 0x3F;
          *a5 = ++v16;
        }
        while ( v15 > 0 );
      }
    }
    else
    {
      v14 = *(unsigned __int8 *)v12;
      *a5 = v12 + 1;
    }
    if ( LOBYTE(a2->_Wchar) == 0 )
      LOBYTE(a2->_Wchar) = 1;
    if ( v14 > 0x10FFFF )
      return 2;
    *(*a8)++ = v14;
    v12 = *a5;
    v10 = *a8;
  }
  LOBYTE(v8) = a3 == v12;
  return v8;
}


// ==================== 0x140012700: ?do_length@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAU_Mbstatet@@PEBD1_K@Z ====================
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_length(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this,
        _Mbstatet *a2,
        char *a3,
        const char *a4,
        unsigned __int16 *a5)
{
  unsigned __int16 *v5; // rsi
  char *i; // rbx
  int v11; // eax
  const char *v12; // rdi
  __int64 v13; // rbx
  unsigned __int16 v15; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 v16[7]; // [rsp+42h] [rbp-36h] BYREF
  char *v17; // [rsp+90h] [rbp+18h] BYREF

  v5 = a5;
  for ( i = a3; v5 != nullptr && i != a4; i = v17 )
  {
    v17 = nullptr;
    a5 = nullptr;
    v15 = 0;
    v11 = std::codecvt_utf8<unsigned short,1114111,0>::do_in(this, a2, i, a4, (const char **)&v17, &v15, v16, &a5);
    if ( v11 != 0 )
    {
      if ( v11 == 3 )
      {
        v12 = (const char *)(a4 - i);
        if ( v5 < (unsigned __int16 *)v12 )
          v12 = (const char *)v5;
        i = &i[(_QWORD)v12];
      }
      break;
    }
    if ( a5 == v16 )
      v5 = (unsigned __int16 *)((char *)v5 - 1);
  }
  v13 = i - a3;
  if ( v13 > 0x7FFFFFFF )
    LODWORD(v13) = 0x7FFFFFFF;
  return (unsigned int)v13;
}


// ==================== 0x140012800: ?do_max_length@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHXZ ====================
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_max_length(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this)
{
  return 6;
}


// ==================== 0x140012810: ?do_out@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAU_Mbstatet@@PEBG1AEAPEBGPEAD3AEAPEAD@Z ====================
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_out(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this,
        _Mbstatet *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        char *a6,
        char *a7,
        char **a8)
{
  unsigned int v8; // ebx
  char *v10; // r10
  _WORD *i; // rax
  unsigned int v13; // r11d
  char v14; // r8
  int v15; // r9d
  int v16; // ecx

  v8 = 0;
  v10 = a6;
  *a5 = a3;
  *a8 = a6;
  for ( i = *a5; *a5 != a4; i = *a5 )
  {
    if ( v10 == a7 )
      break;
    v13 = (unsigned __int16)*i;
    if ( v13 >= 0x80 )
    {
      if ( v13 >= 0x800 )
      {
        v15 = 2;
        v14 = (v13 >> 12) | 0xE0;
      }
      else
      {
        v15 = 1;
        v14 = (v13 >> 6) | 0xC0;
      }
    }
    else
    {
      v14 = *i;
      v15 = 0;
    }
    if ( LOBYTE(a2->_Wchar) == 0 )
      LOBYTE(a2->_Wchar) = 1;
    if ( a7 - *a8 < (unsigned int)(v15 + 1) )
      break;
    ++*a5;
    **a8 = v14;
    v10 = *a8 + 1;
    *a8 = v10;
    if ( v15 != 0 )
    {
      v16 = 6 * v15;
      do
      {
        v16 -= 6;
        --v15;
        *v10 = (v13 >> v16) & 0x3F | 0x80;
        v10 = *a8 + 1;
        *a8 = v10;
      }
      while ( v15 > 0 );
    }
  }
  LOBYTE(v8) = a3 == *a5;
  return v8;
}


// ==================== 0x140012930: ?do_unshift@?$codecvt_utf8@G$0BAPPPP@$0A@@std@@MEBAHAEAU_Mbstatet@@PEAD1AEAPEAD@Z ====================
__int64 __fastcall std::codecvt_utf8<unsigned short,1114111,0>::do_unshift(
        std::codecvt_utf8<unsigned short, 1114111, 0> *this,
        _Mbstatet *a2,
        char *a3,
        char *a4,
        char **a5)
{
  *a5 = a3;
  return 3;
}


// ==================== 0x140012948: ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ ====================
_OWORD *__fastcall std::vector<bool>::end(unsigned __int64 *a1, _OWORD *a2)
{
  __int64 v3; // rdx
  unsigned __int64 *v4; // r8
  unsigned __int64 v5; // rdx
  __int64 v6; // rax

  v3 = a1[3];
  v4 = (unsigned __int64 *)a2 + 1;
  *a2 = *a1;
  if ( v3 >= 0 || *v4 >= -v3 )
  {
    v5 = *v4 + v3;
    v6 = 4 * (v5 >> 5);
  }
  else
  {
    v5 = *v4 + v3;
    v6 = -4LL - 4 * (~v5 >> 5);
  }
  *(_QWORD *)a2 += v6;
  *v4 = v5;
  *v4 = v5 & 0x1F;
  return a2;
}


// ==================== 0x1400129c8: ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z ====================
_OWORD *__fastcall std::vector<bool>::erase(unsigned __int64 *a1, _OWORD *a2, __m128i *a3)
{
  __m128i v5; // xmm0
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // r8
  signed __int64 v8; // r10
  signed __int64 v9; // r10
  __m128i *v10; // rax
  unsigned __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r8
  char v14; // cl
  char v15; // r10
  unsigned __int64 v16; // rbp
  _DWORD *v17; // rsi
  unsigned __int64 v18; // rdx
  int *v19; // r9
  int v20; // eax
  int v21; // eax
  unsigned __int64 v22; // rcx
  unsigned __int64 v23; // rdx
  unsigned __int64 v24; // r8
  unsigned __int64 v25; // rax
  int v26; // ecx
  unsigned __int64 *v27; // rdx
  unsigned __int64 v28; // rcx
  unsigned __int64 v29; // r8
  __int64 v30; // rax
  __int128 v32; // [rsp+20h] [rbp-58h]
  int *v33; // [rsp+30h] [rbp-48h]
  unsigned __int64 v34; // [rsp+38h] [rbp-40h]
  __m128i v35; // [rsp+50h] [rbp-28h]
  __int128 v36; // [rsp+60h] [rbp-18h] BYREF

  v5 = *a3;
  v6 = *a1;
  v7 = *a1;
  *(_QWORD *)&v32 = *a1;
  v8 = 0;
  if ( a1[3] != 0 )
  {
    v9 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((__int64)(v5.m128i_i64[0] - v6) >> 2);
    if ( v9 >= 0 )
      v7 = v6 + 4 * ((unsigned __int64)v9 >> 5);
    else
      v7 -= 4 * ((unsigned __int64)~v9 >> 5) + 4;
    v8 = v9 & 0x1F;
    *(_QWORD *)&v32 = v7;
  }
  v33 = (int *)v7;
  v34 = v8;
  v10 = (__m128i *)std::vector<bool>::end(a1, &v36);
  if ( v11 >= 0x1F )
    v32 = (unsigned __int64)(v32 + 4);
  else
    *((_QWORD *)&v32 + 1) = v11 + 1;
  v35 = *v10;
  v13 = (v11 + 1) & -(__int64)(v11 < 0x1F);
  v14 = v13;
  v15 = v13;
  v16 = *((_QWORD *)&v32 + 1);
  v17 = (_DWORD *)v32;
  v18 = v34;
  v19 = v33;
  while ( 1 )
  {
    if ( v17 == (_DWORD *)v35.m128i_i64[0] )
    {
      v14 = v15;
      if ( v13 == v35.m128i_i64[1] )
        break;
    }
    v20 = *v19;
    if ( ((1 << v14) & *v17) != 0 )
      v21 = v20 | (1 << v18);
    else
      v21 = v20 & ~(1 << v18);
    *v19 = v21;
    if ( v18 >= 0x1F )
    {
      v18 = 0;
      ++v19;
    }
    else
    {
      ++v18;
    }
    if ( v16 >= 0x1F )
    {
      v16 = 0;
      ++v17;
      v13 = 0;
      v14 = 0;
      v15 = 0;
    }
    else
    {
      v13 = v16 + 1;
      v16 = v13;
      v14 = v13;
      v15 = v13;
    }
  }
  v22 = a1[3] - 1;
  if ( v22 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<bool>::_Xlen();
  v23 = (v22 + 31) >> 5;
  v24 = *a1;
  if ( v23 < (__int64)(a1[1] - *a1) >> 2 )
  {
    v25 = v24 + 4 * v23;
    if ( v25 != a1[1] )
      a1[1] = v25;
  }
  a1[3] = v22;
  v26 = v22 & 0x1F;
  if ( v26 != 0 )
    *(_DWORD *)(v24 + 4 * v23 - 4) &= (1 << v26) - 1;
  *a2 = *a1;
  v27 = (unsigned __int64 *)a2 + 1;
  if ( v12 >= 0 || (v28 = *v27, *v27 >= -v12) )
  {
    v29 = v12 + *v27;
    v30 = 4 * (v29 >> 5);
  }
  else
  {
    v29 = v28 + v12;
    v30 = -4LL - 4 * (~(v28 + v12) >> 5);
  }
  *(_QWORD *)a2 += v30;
  *v27 = v29;
  *v27 = v29 & 0x1F;
  return a2;
}


// ==================== 0x140012c4c: ?to_bytes@?$wstring_convert@V?$codecvt_utf8@G$0BAPPPP@$0A@@std@@GV?$allocator@G@2@V?$allocator@D@2@@std@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@PEBG0@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::to_bytes(
        __int64 a1,
        __int64 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  char *v11; // rcx
  char *v12; // r15
  const char *v13; // rdx
  int v14; // ecx
  __int64 v15; // r8
  const char *v16; // rcx
  char v17; // r9
  __int64 v18; // rcx
  __int128 *p_Src; // rax
  char *Size; // rsi
  __int64 v21; // rcx
  __int128 *v22; // rax
  char *v23; // rbx
  char *v24; // rcx
  __int128 *v25; // rax
  const unsigned __int16 *v27; // [rsp+40h] [rbp-59h] BYREF
  char *v28; // [rsp+48h] [rbp-51h] BYREF
  const unsigned __int16 *v29; // [rsp+58h] [rbp-41h]
  __int128 Src; // [rsp+60h] [rbp-39h] BYREF
  __int128 v31; // [rsp+70h] [rbp-29h]
  __int128 v32; // [rsp+80h] [rbp-19h] BYREF
  char *v33; // [rsp+90h] [rbp-9h]
  unsigned __int64 v34; // [rsp+98h] [rbp-1h]

  v29 = a3;
  v28 = (char *)a2;
  v7 = a3;
  v27 = a3;
  v32 = 0;
  v8 = 15;
  v34 = 15;
  LOBYTE(v32) = 0;
  Src = 0;
  *(_QWORD *)&v31 = 0;
  v9 = 15;
  *((_QWORD *)&v31 + 1) = 15;
  LOBYTE(Src) = 0;
  if ( *(_BYTE *)(a1 + 104) == 0 )
    *(_QWORD *)(a1 + 96) = 0;
  v10 = 8;
  v33 = (char *)8;
  v11 = nullptr;
  *(_QWORD *)&v32 = 0;
  BYTE8(v32) = 0;
  *(_QWORD *)(a1 + 112) = 0;
  if ( v7 == a4 )
  {
LABEL_37:
    *(_OWORD *)a2 = Src;
    *(_OWORD *)(a2 + 16) = v31;
    *(_QWORD *)&v31 = 0;
    *((_QWORD *)&v31 + 1) = 15;
    LOBYTE(Src) = 0;
    goto LABEL_38;
  }
  while ( 1 )
  {
    v12 = (char *)&v32;
    if ( v8 > 0xF )
      v12 = v11;
    v28 = nullptr;
    v14 = std::codecvt<unsigned short,char,_Mbstatet>::out(
            *(std::codecvt<unsigned short, char, _Mbstatet> **)(a1 + 8),
            (_Mbstatet *)(a1 + 96),
            v7,
            a4,
            &v27,
            v12,
            &v12[v10],
            &v28);
    if ( v14 == 0 )
      break;
    v16 = (const char *)(unsigned int)(v14 - 1);
    if ( (_DWORD)v16 == 0 )
      break;
    if ( (_DWORD)v16 != 2 )
    {
      if ( *(_BYTE *)(a1 + 105) == 0 )
        std::_Throw_range_error(v16, v13);
      goto LABEL_36;
    }
    v7 = v27;
    while ( v7 != a4 )
    {
      v17 = *(_BYTE *)v7;
      v18 = v31;
      if ( (unsigned __int64)v31 >= v9 )
      {
        std::string::_Reallocate_grow_by<<lambda_319d5e083f45f90dcdce5dce53cbb275>,char>(&Src, (__int64)v7, v15, v17);
      }
      else
      {
        *(_QWORD *)&v31 = v31 + 1;
        p_Src = &Src;
        if ( v9 > 0xF )
          p_Src = (__int128 *)Src;
        *((_BYTE *)p_Src + v18) = v17;
        *((_BYTE *)p_Src + v18 + 1) = 0;
      }
      v7 = ++v27;
      v9 = *((_QWORD *)&v31 + 1);
    }
LABEL_31:
    *(_QWORD *)(a1 + 112) = v7 - v29;
    if ( v7 == a4 )
      goto LABEL_37;
    v8 = v34;
    v10 = (__int64)v33;
    v11 = (char *)v32;
  }
  if ( v12 < v28 )
  {
    Size = (char *)(v28 - v12);
    v21 = v31;
    if ( v28 - v12 > v9 - (unsigned __int64)v31 )
    {
      std::string::_Reallocate_grow_by<<lambda_65e615be2a453ca0576c979606f46740>,char const *,unsigned __int64>(
        &Src,
        (unsigned __int64)Size,
        v15,
        v12,
        (size_t)Size);
      v9 = *((_QWORD *)&v31 + 1);
    }
    else
    {
      *(_QWORD *)&v31 = &Size[v31];
      v22 = &Src;
      if ( v9 > 0xF )
        v22 = (__int128 *)Src;
      v23 = (char *)v22 + v21;
      memmove_0((char *)v22 + v21, v12, (size_t)Size);
      Size[(_QWORD)v23] = 0;
      v9 = *((_QWORD *)&v31 + 1);
    }
LABEL_30:
    v7 = v27;
    goto LABEL_31;
  }
  v24 = v33;
  if ( (unsigned __int64)v33 < 0x10 )
  {
    if ( v34 - (unsigned __int64)v33 < 8 )
    {
      std::string::_Reallocate_grow_by<<lambda_e1befb086ad3257e3f042a63030725f7>,unsigned __int64,char>(&v32);
    }
    else
    {
      v33 += 8;
      v25 = &v32;
      if ( v34 > 0xF )
        v25 = (__int128 *)v32;
      *(_QWORD *)&v24[(_QWORD)v25] = 0;
      v24[(_QWORD)v25 + 8] = 0;
    }
    goto LABEL_30;
  }
  if ( *(_BYTE *)(a1 + 105) == 0 )
    std::_Throw_range_error(v33, v13);
LABEL_36:
  std::string::string(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)a2,
    (const std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a1 + 32));
LABEL_38:
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&Src);
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v32);
  return a2;
}


// ==================== 0x140012ef4: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, enum Hvsi::DSPDvc::UrlScheme>, void *> *)((char *)v6 + 32));
    operator delete(v6);
  }
}


// ==================== 0x140012f68: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *> *)((char *)v6 + 40));
    operator delete(v6);
  }
}


// ==================== 0x140012fdc: ??$_Find_hint@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 __fastcall std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::_Find_hint<std::wstring>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  char *v4; // rdi
  _QWORD *v6; // r15
  char *v7; // rax
  unsigned __int64 *v8; // r14
  _QWORD *v9; // rcx
  unsigned __int64 v10; // r11
  unsigned __int64 v11; // rdx
  char *v12; // rax
  unsigned __int16 v13; // r9
  unsigned __int64 v14; // r11
  char *v15; // rdx
  unsigned __int64 v16; // rax
  signed __int64 v17; // rdx
  unsigned __int16 v18; // r9
  char *v19; // rax
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  signed __int64 v22; // r9
  unsigned __int16 v23; // r10
  _QWORD *v24; // rdx
  _QWORD *v25; // rax
  _QWORD *v26; // r9
  _QWORD *v27; // r10
  char *v28; // rax
  unsigned __int64 v29; // rdx
  signed __int64 v30; // rcx
  unsigned __int16 v31; // r9
  char v32; // bp
  _QWORD *v33; // rax
  _QWORD *v34; // rdx
  __int64 i; // rax
  char *v36; // rdx
  char *v37; // rax
  unsigned __int64 v38; // rsi
  unsigned __int64 v39; // r9
  signed __int64 v40; // rdx
  unsigned __int16 v41; // r10
  bool v42; // zf
  __int64 *v44; // rdx
  _QWORD *v45; // rax
  unsigned __int64 v46; // rsi
  char *v47; // r9
  unsigned __int64 v48; // rdx
  signed __int64 v49; // r9
  unsigned __int16 v50; // r10
  _QWORD *v51; // rax
  unsigned __int64 v52; // r10
  unsigned __int64 v53; // rcx
  signed __int64 v54; // rdi
  unsigned __int16 v55; // dx
  bool v56; // al
  __int128 v57; // [rsp+20h] [rbp-38h] BYREF
  __int64 v58; // [rsp+30h] [rbp-28h]

  v4 = (char *)a4;
  if ( *((_BYTE *)a3 + 25) != 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(qword_14001DD88 + 8LL) + 25LL) != 0 )
      goto LABEL_14;
    v6 = a4 + 3;
    v7 = (char *)(*(_QWORD *)(qword_14001DD88 + 16LL) + 32LL);
    v8 = a4 + 2;
    v9 = a4;
    if ( a4[3] > 7u )
      v9 = (_QWORD *)*a4;
    v10 = *(_QWORD *)(*(_QWORD *)(qword_14001DD88 + 16LL) + 48LL);
    if ( *(_QWORD *)(*(_QWORD *)(qword_14001DD88 + 16LL) + 56LL) > 7u )
      v7 = *(char **)v7;
    v11 = *v8;
    if ( *v8 >= v10 )
      v11 = *(_QWORD *)(*(_QWORD *)(qword_14001DD88 + 16LL) + 48LL);
    if ( v11 != 0 )
    {
      v12 = (char *)(v7 - (char *)v9);
      while ( 1 )
      {
        v13 = *(_WORD *)((char *)v9 + (_QWORD)v12);
        if ( v13 != *(_WORD *)v9 )
          break;
        v9 = (_QWORD *)((char *)v9 + 2);
        if ( --v11 == 0 )
          goto LABEL_13;
      }
      if ( (v13 < *(_WORD *)v9 ? -1 : 1) < 0 )
        goto LABEL_14;
      goto LABEL_107;
    }
LABEL_13:
    if ( v10 < *v8 )
    {
LABEL_14:
      *(_QWORD *)a2 = *(_QWORD *)(qword_14001DD88 + 16LL);
      *(_BYTE *)(a2 + 16) = 0;
LABEL_91:
      *(_QWORD *)(a2 + 8) = 0;
      goto LABEL_92;
    }
LABEL_107:
    std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::_Find_lower_bound<std::wstring>(v9, &v57, v4);
    if ( *(_BYTE *)(v58 + 25) != 0 )
    {
      v56 = false;
    }
    else
    {
      v51 = (_QWORD *)(v58 + 32);
      v52 = *(_QWORD *)(v58 + 48);
      if ( *(_QWORD *)(v58 + 56) > 7u )
        v51 = (_QWORD *)*v51;
      if ( *v6 > 7u )
        v4 = *(char **)v4;
      v53 = *(_QWORD *)(v58 + 48);
      if ( v52 >= *v8 )
        v53 = *v8;
      if ( v53 != 0 )
      {
        v54 = v4 - (char *)v51;
        while ( 1 )
        {
          v55 = *(_WORD *)((char *)v51 + v54);
          if ( v55 != *(_WORD *)v51 )
            break;
          v51 = (_QWORD *)((char *)v51 + 2);
          if ( --v53 == 0 )
            goto LABEL_118;
        }
        v56 = (v55 < *(_WORD *)v51 ? -1 : 1) >= 0;
      }
      else
      {
LABEL_118:
        v56 = *v8 >= v52;
      }
    }
    if ( v56 )
    {
      *(_QWORD *)a2 = v58;
      *(_QWORD *)(a2 + 8) = 2;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_92;
    }
    *(_OWORD *)a2 = v57;
    goto LABEL_30;
  }
  v9 = a3 + 4;
  if ( a3 == (_QWORD *)*qword_14001DD88 )
  {
    v14 = a3[6];
    if ( a3[7] > 7u )
      v9 = (_QWORD *)*v9;
    v6 = a4 + 3;
    v15 = (char *)a4;
    v8 = a4 + 2;
    if ( a4[3] > 7u )
      v15 = (char *)*a4;
    v16 = a3[6];
    if ( v14 >= *v8 )
      v16 = *v8;
    if ( v16 != 0 )
    {
      v17 = v15 - (char *)v9;
      while ( 1 )
      {
        v18 = *(_WORD *)((char *)v9 + v17);
        if ( v18 != *(_WORD *)v9 )
          break;
        v9 = (_QWORD *)((char *)v9 + 2);
        if ( --v16 == 0 )
          goto LABEL_28;
      }
      if ( (v18 < *(_WORD *)v9 ? -1 : 1) >= 0 )
        goto LABEL_107;
    }
    else
    {
LABEL_28:
      if ( *v8 >= v14 )
        goto LABEL_107;
    }
    *(_QWORD *)a2 = a3;
    *(_QWORD *)(a2 + 8) = 1;
LABEL_30:
    *(_BYTE *)(a2 + 16) = 0;
    goto LABEL_92;
  }
  v19 = (char *)(a3 + 4);
  v20 = a3[6];
  if ( a3[7] > 7u )
    v19 = (char *)*v9;
  v6 = a4 + 3;
  v8 = a4 + 2;
  if ( a4[3] > 7u )
    a4 = (_QWORD *)*a4;
  v21 = a3[6];
  if ( v20 >= *v8 )
    v21 = *v8;
  if ( v21 != 0 )
  {
    v22 = (char *)a4 - v19;
    while ( 1 )
    {
      v23 = *(_WORD *)&v19[v22];
      if ( v23 != *(_WORD *)v19 )
        break;
      v19 += 2;
      if ( --v21 == 0 )
        goto LABEL_43;
    }
    if ( (v23 < *(_WORD *)v19 ? -1 : 1) >= 0 )
    {
LABEL_53:
      v28 = v4;
      if ( *v6 > 7u )
        v28 = *(char **)v4;
      if ( a3[7] > 7u )
        v9 = (_QWORD *)*v9;
      v29 = *v8;
      if ( *v8 >= v20 )
        v29 = a3[6];
      if ( v29 != 0 )
      {
        v30 = (char *)v9 - v28;
        while ( 1 )
        {
          v31 = *(_WORD *)&v28[v30];
          if ( v31 != *(_WORD *)v28 )
            break;
          v28 += 2;
          if ( --v29 == 0 )
            goto LABEL_63;
        }
        if ( (v31 < *(_WORD *)v28 ? -1 : 1) >= 0 )
          goto LABEL_90;
      }
      else
      {
LABEL_63:
        if ( v20 >= *v8 )
        {
LABEL_90:
          *(_QWORD *)a2 = a3;
          *(_BYTE *)(a2 + 16) = 1;
          goto LABEL_91;
        }
      }
      v9 = (_QWORD *)a3[2];
      v32 = *((_BYTE *)v9 + 25);
      if ( v32 != 0 )
      {
        v9 = (_QWORD *)a3[1];
        if ( *((_BYTE *)v9 + 25) != 0 )
        {
LABEL_120:
          *(_BYTE *)(a2 + 16) = 0;
          if ( v32 != 0 )
          {
            *(_QWORD *)a2 = a3;
            *(_QWORD *)(a2 + 8) = 0;
          }
          else
          {
            *(_QWORD *)a2 = v9;
            *(_QWORD *)(a2 + 8) = 1;
          }
          goto LABEL_92;
        }
        v33 = a3;
        do
        {
          v34 = v9;
          if ( v33 != (_QWORD *)v9[2] )
            break;
          v9 = (_QWORD *)v9[1];
          v33 = v34;
        }
        while ( *((_BYTE *)v9 + 25) == 0 );
      }
      else
      {
        v44 = (__int64 *)*v9;
        if ( *(_BYTE *)(*v9 + 25LL) == 0 )
        {
          do
          {
            v9 = v44;
            v44 = (__int64 *)*v44;
          }
          while ( *((_BYTE *)v44 + 25) == 0 );
        }
      }
      if ( *((_BYTE *)v9 + 25) == 0 )
      {
        v45 = v9 + 4;
        v46 = v9[6];
        if ( v9[7] > 7u )
          v45 = (_QWORD *)*v45;
        v47 = v4;
        if ( *v6 > 7u )
          v47 = *(char **)v4;
        v48 = v9[6];
        if ( v46 >= *v8 )
          v48 = *v8;
        if ( v48 != 0 )
        {
          v49 = v47 - (char *)v45;
          while ( 1 )
          {
            v50 = *(_WORD *)((char *)v45 + v49);
            if ( v50 != *(_WORD *)v45 )
              break;
            v45 = (_QWORD *)((char *)v45 + 2);
            if ( --v48 == 0 )
              goto LABEL_106;
          }
          if ( (v50 < *(_WORD *)v45 ? -1 : 1) >= 0 )
            goto LABEL_107;
        }
        else
        {
LABEL_106:
          if ( *v8 >= v46 )
            goto LABEL_107;
        }
      }
      goto LABEL_120;
    }
  }
  else
  {
LABEL_43:
    if ( *v8 >= v20 )
      goto LABEL_53;
  }
  v9 = (_QWORD *)*a3;
  if ( *(_BYTE *)(*a3 + 25LL) != 0 )
  {
    v9 = (_QWORD *)a3[1];
    v24 = a3;
    v25 = a3;
    if ( *((_BYTE *)v9 + 25) == 0 )
    {
      v26 = a3;
      v27 = a3;
      do
      {
        v24 = v27;
        if ( v26 != (_QWORD *)*v9 )
          break;
        v25 = v9;
        v9 = (_QWORD *)v9[1];
        v26 = v25;
        v27 = v25;
        v24 = v25;
      }
      while ( *((_BYTE *)v9 + 25) == 0 );
    }
    if ( *((_BYTE *)v25 + 25) != 0 )
      v9 = v24;
  }
  else
  {
    for ( i = v9[2]; *(_BYTE *)(i + 25) == 0; i = *(_QWORD *)(i + 16) )
      v9 = (_QWORD *)i;
  }
  v36 = (char *)(v9 + 4);
  v37 = v4;
  if ( *v6 > 7u )
    v37 = *(char **)v4;
  v38 = v9[6];
  if ( v9[7] > 7u )
    v36 = *(char **)v36;
  v39 = *v8;
  if ( *v8 >= v38 )
    v39 = v9[6];
  if ( v39 != 0 )
  {
    v40 = v36 - v37;
    while ( 1 )
    {
      v41 = *(_WORD *)&v37[v40];
      if ( v41 != *(_WORD *)v37 )
        break;
      v37 += 2;
      if ( --v39 == 0 )
        goto LABEL_83;
    }
    if ( (v41 < *(_WORD *)v37 ? -1 : 1) >= 0 )
      goto LABEL_107;
  }
  else
  {
LABEL_83:
    if ( v38 >= *v8 )
      goto LABEL_107;
  }
  v42 = *(_BYTE *)(v9[2] + 25LL) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( !v42 )
  {
    *(_QWORD *)a2 = v9;
    goto LABEL_91;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1;
LABEL_92:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}


// ==================== 0x140013468: ??$_Find_hint@W4UrlScheme@DSPDvc@Hvsi@@@?$_Tree@V?$_Tmap_traits@W4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@W4UrlScheme@DSPDvc@Hvsi@@@5@V?$allocator@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@std@@@1@QEAU?$_Tree_node@U?$pair@$$CBW4UrlScheme@DSPDvc@Hvsi@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@1@AEBW4UrlScheme@DSPDvc@Hvsi@@@Z ====================
__int64 __fastcall std::map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>::_Find_hint<enum Hvsi::DSPDvc::UrlScheme>(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        int *a4)
{
  __int64 *v4; // r10
  int v6; // r9d
  __int64 *v7; // rcx
  __int64 *v8; // r11
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 *v11; // rdi
  __int64 *i; // rax
  bool v13; // zf
  __int64 *v14; // rcx
  char v15; // bl
  __int64 *v16; // rax
  __int64 **v17; // r11
  __int64 *v18; // r11
  __int64 *v19; // rax
  char v20; // al
  __int128 v22; // [rsp+0h] [rbp-38h]

  v4 = (__int64 *)qword_14001DD98;
  if ( *((_BYTE *)a3 + 25) != 0 )
  {
    if ( *(_BYTE *)(*(_QWORD *)(qword_14001DD98 + 8LL) + 25LL) != 0
      || (v6 = *a4, *(_DWORD *)(*(_QWORD *)(qword_14001DD98 + 16LL) + 32LL) < v6) )
    {
      *(_QWORD *)a2 = *(_QWORD *)(qword_14001DD98 + 16LL);
      *(_BYTE *)(a2 + 16) = 0;
LABEL_51:
      *(_QWORD *)(a2 + 8) = 0;
      goto LABEL_52;
    }
    goto LABEL_36;
  }
  v6 = *a4;
  if ( a3 == (__int64 *)*qword_14001DD98 )
  {
    if ( v6 < *((_DWORD *)a3 + 8) )
    {
      *(_QWORD *)a2 = a3;
      *(_QWORD *)(a2 + 8) = 1;
LABEL_8:
      *(_BYTE *)(a2 + 16) = 0;
      goto LABEL_52;
    }
LABEL_36:
    v19 = *(__int64 **)(qword_14001DD98 + 8LL);
    v22 = (unsigned __int64)v19;
    while ( *((_BYTE *)v19 + 25) == 0 )
    {
      *(_QWORD *)&v22 = v19;
      if ( *((_DWORD *)v19 + 8) >= v6 )
      {
        v4 = v19;
        DWORD2(v22) = 1;
        v19 = (__int64 *)*v19;
      }
      else
      {
        v19 = (__int64 *)v19[2];
        DWORD2(v22) = 0;
      }
    }
    if ( *((_BYTE *)v4 + 25) != 0 || (v20 = 1, *a4 < *((_DWORD *)v4 + 8)) )
      v20 = 0;
    if ( v20 != 0 )
    {
      *(_QWORD *)a2 = v4;
      *(_QWORD *)(a2 + 8) = 2;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_52;
    }
    *(_OWORD *)a2 = v22;
    goto LABEL_8;
  }
  if ( v6 >= *((_DWORD *)a3 + 8) )
  {
    if ( v6 <= *((_DWORD *)a3 + 8) )
    {
      *(_QWORD *)a2 = a3;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_51;
    }
    v14 = (__int64 *)a3[2];
    v15 = *((_BYTE *)v14 + 25);
    if ( v15 != 0 )
    {
      v14 = (__int64 *)a3[1];
      if ( *((_BYTE *)v14 + 25) != 0 )
      {
LABEL_47:
        *(_BYTE *)(a2 + 16) = 0;
        if ( v15 != 0 )
        {
          *(_QWORD *)a2 = a3;
          *(_QWORD *)(a2 + 8) = 0;
        }
        else
        {
          *(_QWORD *)a2 = v14;
          *(_QWORD *)(a2 + 8) = 1;
        }
        goto LABEL_52;
      }
      v16 = a3;
      do
      {
        v17 = (__int64 **)v14;
        if ( v16 != (__int64 *)v14[2] )
          break;
        v14 = (__int64 *)v14[1];
        v16 = (__int64 *)v17;
      }
      while ( *((_BYTE *)v14 + 25) == 0 );
    }
    else
    {
      v18 = (__int64 *)*v14;
      if ( *(_BYTE *)(*v14 + 25) == 0 )
      {
        do
        {
          v14 = v18;
          v18 = (__int64 *)*v18;
        }
        while ( *((_BYTE *)v18 + 25) == 0 );
      }
    }
    if ( *((_BYTE *)v14 + 25) == 0 && v6 >= *((_DWORD *)v14 + 8) )
      goto LABEL_36;
    goto LABEL_47;
  }
  v7 = (__int64 *)*a3;
  if ( *(_BYTE *)(*a3 + 25) != 0 )
  {
    v7 = (__int64 *)a3[1];
    v8 = a3;
    v9 = a3;
    if ( *((_BYTE *)v7 + 25) == 0 )
    {
      v10 = a3;
      v11 = a3;
      do
      {
        v8 = v11;
        if ( v10 != (__int64 *)*v7 )
          break;
        v9 = v7;
        v7 = (__int64 *)v7[1];
        v10 = v9;
        v11 = v9;
        v8 = v9;
      }
      while ( *((_BYTE *)v7 + 25) == 0 );
    }
    if ( *((_BYTE *)v9 + 25) != 0 )
      v7 = v8;
  }
  else
  {
    for ( i = (__int64 *)v7[2]; *((_BYTE *)i + 25) == 0; i = (__int64 *)i[2] )
      v7 = i;
  }
  if ( *((_DWORD *)v7 + 8) >= v6 )
    goto LABEL_36;
  v13 = *(_BYTE *)(v7[2] + 25) == 0;
  *(_BYTE *)(a2 + 16) = 0;
  if ( !v13 )
  {
    *(_QWORD *)a2 = v7;
    goto LABEL_51;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1;
LABEL_52:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}


// ==================== 0x1400136b4: ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 **__fastcall std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::_Find_lower_bound<std::wstring>(
        __int64 a1,
        __int64 **a2,
        __int64 a3)
{
  __int64 *v4; // rcx
  __int64 *v5; // rcx
  char *v6; // r8
  char *v7; // rax
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r9
  signed __int64 v10; // r8
  unsigned __int16 v11; // r11

  v4 = *(__int64 **)(qword_14001DD88 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v4;
  *((_DWORD *)a2 + 3) = 0;
  v5 = *a2;
  a2[2] = (__int64 *)qword_14001DD88;
  while ( *((_BYTE *)v5 + 25) == 0 )
  {
    *a2 = v5;
    v6 = (char *)(v5 + 4);
    v7 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7u )
      v7 = *(char **)a3;
    v8 = v5[6];
    if ( (unsigned __int64)v5[7] > 7 )
      v6 = *(char **)v6;
    v9 = *(_QWORD *)(a3 + 16);
    if ( v9 >= v8 )
      v9 = v5[6];
    if ( v9 != 0 )
    {
      v10 = v6 - v7;
      while ( 1 )
      {
        v11 = *(_WORD *)&v7[v10];
        if ( v11 != *(_WORD *)v7 )
          break;
        v7 += 2;
        if ( --v9 == 0 )
          goto LABEL_12;
      }
      if ( (v11 < *(_WORD *)v7 ? -1 : 1) < 0 )
        goto LABEL_13;
LABEL_15:
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v5;
      v5 = (__int64 *)*v5;
    }
    else
    {
LABEL_12:
      if ( v8 >= *(_QWORD *)(a3 + 16) )
        goto LABEL_15;
LABEL_13:
      *((_DWORD *)a2 + 2) = 0;
      v5 = (__int64 *)v5[2];
    }
  }
  return a2;
}


// ==================== 0x140013c30: ?GetEncodedSchemeFromRawScheme@HvsiDspDvcUtils@@YA?AW4UrlScheme@DSPDvc@Hvsi@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme(
        HvsiDspDvcUtils *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD *v6; // rax
  unsigned __int64 v7; // r10
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdx
  char *v10; // rbx
  unsigned __int16 v11; // r11
  __int64 v13; // rcx
  __int64 *v14[2]; // [rsp+28h] [rbp-59h] BYREF
  __int64 v15; // [rsp+38h] [rbp-49h]
  _QWORD v16[4]; // [rsp+48h] [rbp-39h] BYREF
  int v17; // [rsp+68h] [rbp-19h]
  __int128 v18; // [rsp+70h] [rbp-11h] BYREF
  __int64 v19; // [rsp+80h] [rbp-1h]
  __int64 v20; // [rsp+88h] [rbp+7h]
  int v21; // [rsp+90h] [rbp+Fh]
  _QWORD v22[4]; // [rsp+98h] [rbp+17h] BYREF
  int v23; // [rsp+B8h] [rbp+37h]
  char v24; // [rsp+C0h] [rbp+3Fh] BYREF

  v3 = 3;
  v4 = 4;
  if ( dword_14001DD84 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_14001DD84);
    if ( dword_14001DD84 == -1 )
    {
      memset(v16, 0, sizeof(v16));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
        L"http",
        4u);
      v17 = 0;
      v18 = 0;
      v19 = 0;
      v20 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v18,
        L"https",
        5u);
      v21 = 1;
      memset(v22, 0, sizeof(v22));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        L"file",
        4u);
      v23 = 2;
      v14[0] = v16;
      v14[1] = (__int64 *)&v24;
      std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>(v13, v14);
      `eh vector destructor iterator'(
        (char *)v16,
        40,
        3,
        (void (__fastcall *)(char *))std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>::~pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>);
      atexit(`HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`2'::`dynamic atexit destructor for 'c_officeProtocolMap'');
      Init_thread_footer(&dword_14001DD84);
    }
  }
  std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::_Find_lower_bound<std::wstring>(v4, v14, (__int64)this);
  v5 = v15;
  if ( *(_BYTE *)(v15 + 25) != 0 )
    goto LABEL_14;
  v6 = (_QWORD *)(v15 + 32);
  v7 = *(_QWORD *)(v15 + 48);
  if ( *(_QWORD *)(v15 + 56) > 7u )
    v6 = (_QWORD *)*v6;
  v8 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) > 7u )
    this = *(HvsiDspDvcUtils **)this;
  v9 = *(_QWORD *)(v15 + 48);
  if ( v7 >= v8 )
    v9 = v8;
  if ( v9 == 0 )
  {
LABEL_13:
    if ( v8 >= v7 )
      goto LABEL_15;
    goto LABEL_14;
  }
  v10 = (char *)(this - (HvsiDspDvcUtils *)v6);
  while ( 1 )
  {
    v11 = *(_WORD *)((char *)v6 + (_QWORD)v10);
    if ( v11 != *(_WORD *)v6 )
      break;
    v6 = (_QWORD *)((char *)v6 + 2);
    if ( --v9 == 0 )
      goto LABEL_13;
  }
  if ( (v11 < *(_WORD *)v6 ? -1 : 1) < 0 )
LABEL_14:
    v5 = qword_14001DD88;
LABEL_15:
  if ( v5 != qword_14001DD88 )
    return *(unsigned int *)(v5 + 64);
  return v3;
}


// ==================== 0x140013e18: ?GetPathIfFileScheme@HvsiDspDvcUtils@@YAJPEBGAEA_NAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=8 #try_helpers=1
__int64 __fastcall HvsiDspDvcUtils::GetPathIfFileScheme(
        const WCHAR *this,
        unsigned __int16 *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4)
{
  HRESULT v7; // ebx
  IUri *v8; // rcx
  IUri *v9; // rcx
  struct IUriVtbl *lpVtbl; // rax
  int v11; // eax
  unsigned int v12; // ebx
  IUri *v13; // rcx
  unsigned __int64 v14; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rdx
  struct IUriVtbl *v16; // rax
  int v17; // eax
  unsigned int v18; // ebx
  IUri *v19; // rcx
  __int64 v20; // r8
  IUri *v21; // rcx
  struct IUriVtbl *v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  IUri *v25; // rcx
  HRESULT v26; // eax
  __int64 v27; // r8
  unsigned int v28; // ebx
  IUri *v29; // rcx
  IUri *v30; // rcx
  IUri *ppURI; // [rsp+20h] [rbp-2A8h] BYREF
  BSTR Src; // [rsp+28h] [rbp-2A0h] BYREF
  BSTR bstrString; // [rsp+30h] [rbp-298h] BYREF
  DWORD pcchPath; // [rsp+38h] [rbp-290h] BYREF
  BSTR v35; // [rsp+40h] [rbp-288h] BYREF
  int EncodedSchemeFromRawScheme; // [rsp+48h] [rbp-280h]
  _OWORD v37[2]; // [rsp+50h] [rbp-278h] BYREF
  _QWORD v38[4]; // [rsp+70h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+90h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+0h]

  if ( this == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  ppURI = nullptr;
  v7 = CreateUri(this, 0x2984u, 0, &ppURI);
  if ( v7 < 0 )
  {
    v8 = ppURI;
    if ( ppURI != nullptr )
    {
      ppURI = nullptr;
      ((void (__fastcall *)(IUri *, struct IUriVtbl *))v8->lpVtbl->Release)(v8, v8->lpVtbl);
    }
    return (unsigned int)v7;
  }
  if ( ppURI == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x20,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
      (const char *)0x8007000ELL);
    v9 = ppURI;
    if ( ppURI != nullptr )
    {
      ppURI = nullptr;
      ((void (__fastcall *)(IUri *))v9->lpVtbl->Release)(v9);
    }
    return 2147942414LL;
  }
  bstrString = nullptr;
  lpVtbl = ppURI->lpVtbl;
  bstrString = nullptr;
  v11 = ((__int64 (__fastcall *)(IUri *, BSTR *))lpVtbl->GetSchemeName)(ppURI, &bstrString);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x23,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
      (const char *)(unsigned int)v11);
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    v13 = ppURI;
    if ( ppURI != nullptr )
    {
      ppURI = nullptr;
      ((void (__fastcall *)(IUri *, struct IUriVtbl *))v13->lpVtbl->Release)(v13, v13->lpVtbl);
    }
    return v12;
  }
  EncodedSchemeFromRawScheme = 0;
  v37[0] = 0;
  v37[1] = _xmm;
  LOWORD(v37[0]) = 0;
  memset(v38, 0, sizeof(v38));
  v14 = -1;
  do
    ++v14;
  while ( bstrString[v14] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
    bstrString,
    v14);
  EncodedSchemeFromRawScheme = HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme((HvsiDspDvcUtils *)v38, v15);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  if ( EncodedSchemeFromRawScheme == 2 )
  {
    Src = nullptr;
    v16 = ppURI->lpVtbl;
    Src = nullptr;
    v17 = ((__int64 (__fastcall *)(IUri *, BSTR *))v16->GetExtension)(ppURI, &Src);
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2B,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
        (const char *)(unsigned int)v17);
      if ( Src != nullptr )
        SysFreeString(Src);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
      v19 = ppURI;
      if ( ppURI != nullptr )
      {
        ppURI = nullptr;
        ((void (__fastcall *)(IUri *, struct IUriVtbl *))v19->lpVtbl->Release)(v19, v19->lpVtbl);
      }
      return v18;
    }
    if ( AssocIsDangerous(Src) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
        (const char *)0x80004005LL);
      if ( Src != nullptr )
        SysFreeString(Src);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
      v21 = ppURI;
      if ( ppURI != nullptr )
      {
        ppURI = nullptr;
        ((void (__fastcall *)(IUri *))v21->lpVtbl->Release)(v21);
      }
      return 2147500037LL;
    }
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37,
      Src,
      v20);
    v35 = nullptr;
    v22 = ppURI->lpVtbl;
    v35 = nullptr;
    v23 = ((__int64 (__fastcall *)(IUri *, BSTR *))v22->GetAbsoluteUri)(ppURI, &v35);
    v24 = v23;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x30,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
        (const char *)(unsigned int)v23);
      if ( v35 != nullptr )
        SysFreeString(v35);
      if ( Src != nullptr )
        SysFreeString(Src);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
      v25 = ppURI;
      if ( ppURI != nullptr )
      {
        ppURI = nullptr;
        ((void (__fastcall *)(IUri *, struct IUriVtbl *))v25->lpVtbl->Release)(v25, v25->lpVtbl);
      }
      return v24;
    }
    pcchPath = 260;
    v26 = PathCreateFromUrlW(v35, pszPath, &pcchPath, 0);
    v28 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x33,
        (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
        (const char *)(unsigned int)v26);
      if ( v35 != nullptr )
        SysFreeString(v35);
      if ( Src != nullptr )
        SysFreeString(Src);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
      v29 = ppURI;
      if ( ppURI != nullptr )
      {
        ppURI = nullptr;
        ((void (__fastcall *)(IUri *))v29->lpVtbl->Release)(v29);
      }
      return v28;
    }
    std::wstring::operator=(a3, pszPath, v27);
    *(_BYTE *)a2 = 1;
    if ( v35 != nullptr )
      SysFreeString(v35);
    if ( Src != nullptr )
      SysFreeString(Src);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v37);
  if ( bstrString != nullptr )
    SysFreeString(bstrString);
  v30 = ppURI;
  if ( ppURI != nullptr )
  {
    ppURI = nullptr;
    ((void (__fastcall *)(IUri *))v30->lpVtbl->Release)(v30);
  }
  return 0;
}


// ==================== 0x140014364: ?GetRawSchemeFromEncodedSchemeForMerge@HvsiDspDvcUtils@@YA?BV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBW4UrlScheme@DSPDvc@Hvsi@@@Z ====================
// Hidden C++ exception states: #wind=4
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        _DWORD *a2)
{
  __int64 *v4; // rax
  __int64 *v5; // rdx
  __int64 v7; // rcx
  int v8; // [rsp+20h] [rbp-69h]
  _QWORD v9[4]; // [rsp+30h] [rbp-59h] BYREF
  char v10[8]; // [rsp+50h] [rbp-39h] BYREF
  __int128 v11; // [rsp+58h] [rbp-31h] BYREF
  __int64 v12; // [rsp+68h] [rbp-21h]
  __int64 v13; // [rsp+70h] [rbp-19h]
  int v14; // [rsp+78h] [rbp-11h]
  _QWORD v15[4]; // [rsp+80h] [rbp-9h] BYREF
  int v16; // [rsp+A0h] [rbp+17h]
  __int128 v17; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+B8h] [rbp+2Fh]
  __int64 v19; // [rsp+C0h] [rbp+37h]
  char v20; // [rsp+C8h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v9[0] = this;
  if ( dword_14001DD80 > *(_DWORD *)(*(_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + 4LL) )
  {
    Init_thread_header(&dword_14001DD80);
    if ( dword_14001DD80 == -1 )
    {
      *(_DWORD *)v10 = 0;
      v11 = 0;
      v12 = 0;
      v13 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11,
        L"http://",
        7u);
      v14 = 1;
      memset(v15, 0, sizeof(v15));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
        L"https://",
        8u);
      v16 = 2;
      v17 = 0;
      v18 = 0;
      v19 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
        L"file://",
        7u);
      v9[0] = v10;
      v9[1] = &v20;
      std::map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>::map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>(v7, v9);
      `eh vector destructor iterator'(
        v10,
        40,
        3,
        (void (__fastcall *)(char *))std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>::~pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>);
      atexit(`HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`2'::`dynamic atexit destructor for 'c_RawSchemeMap'');
      Init_thread_footer(&dword_14001DD80);
    }
  }
  v4 = *(__int64 **)(qword_14001DD98 + 8LL);
  v5 = (__int64 *)qword_14001DD98;
  while ( *((_BYTE *)v4 + 25) == 0 )
  {
    if ( *((_DWORD *)v4 + 8) >= *a2 )
    {
      v5 = v4;
      v4 = (__int64 *)*v4;
    }
    else
    {
      v4 = (__int64 *)v4[2];
    }
  }
  if ( *((_BYTE *)v5 + 25) != 0 || *a2 < *((_DWORD *)v5 + 8) )
    v5 = (__int64 *)qword_14001DD98;
  if ( v5 == (__int64 *)qword_14001DD98 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xAF,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
      (const char *)0x80070032LL,
      v8);
  std::wstring::wstring(
    this,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v5 + 5));
  return this;
}


// ==================== 0x14001453c: ?SanitizeUrlsForTransport@HvsiDspDvcUtils@@YAJPEBGAEAUUrlProperty@DSPDvc@Hvsi@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=9
__int64 __fastcall HvsiDspDvcUtils::SanitizeUrlsForTransport(
        const WCHAR *this,
        unsigned __int16 *a2,
        struct Hvsi::DSPDvc::UrlProperty *a3,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4)
{
  __int64 result; // rax
  HRESULT v7; // eax
  const char *v8; // r9
  unsigned int v9; // esi
  IUri *v10; // rcx
  IUri *v11; // rcx
  struct IUriVtbl *lpVtbl; // rax
  int v13; // eax
  unsigned int v14; // esi
  IUri *v15; // rcx
  unsigned __int64 v16; // r14
  unsigned __int64 v17; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v18; // rdx
  struct IUriVtbl *v19; // rax
  int v20; // eax
  unsigned int v21; // esi
  IUri *v22; // rcx
  __int64 v23; // r8
  IUri *v24; // rcx
  struct IUriVtbl *v25; // rax
  int v26; // eax
  unsigned int v27; // esi
  IUri *v28; // rcx
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // r8
  const unsigned __int16 *v31; // rax
  __int64 v32; // r8
  void **v33; // r9
  __int64 v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rdi
  IUri *v37; // rcx
  IUri *ppURI; // [rsp+30h] [rbp-B8h] BYREF
  BSTR bstrString; // [rsp+38h] [rbp-B0h] BYREF
  BSTR v40; // [rsp+40h] [rbp-A8h] BYREF
  BSTR v41; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v42; // [rsp+50h] [rbp-98h] BYREF
  __m128i v43; // [rsp+60h] [rbp-88h]
  void *Src[2]; // [rsp+70h] [rbp-78h] BYREF
  __int64 v45[2]; // [rsp+80h] [rbp-68h]
  _BYTE v46[32]; // [rsp+90h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  if ( this == nullptr )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x41,
      (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  ppURI = nullptr;
  v7 = CreateUri(this, 0x2984u, 0, &ppURI);
  try
  {
    v9 = v7;
    if ( v7 >= 0 )
    {
      if ( ppURI != nullptr )
      {
        bstrString = nullptr;
        lpVtbl = ppURI->lpVtbl;
        bstrString = nullptr;
        v13 = ((__int64 (__fastcall *)(IUri *, BSTR *))lpVtbl->GetSchemeName)(ppURI, &bstrString);
        v14 = v13;
        if ( v13 >= 0 )
        {
          v42 = 0;
          v43 = 0;
          v16 = -1;
          v17 = -1;
          do
            ++v17;
          while ( bstrString[v17] != 0 );
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42,
            bstrString,
            v17);
          *(_DWORD *)a2 = HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme((HvsiDspDvcUtils *)&v42, v18);
          std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
          if ( *(_DWORD *)a2 == 2 )
          {
            v40 = nullptr;
            v19 = ppURI->lpVtbl;
            v40 = nullptr;
            v20 = ((__int64 (__fastcall *)(IUri *, BSTR *))v19->GetExtension)(ppURI, &v40);
            v21 = v20;
            if ( v20 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5A,
                (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
                (const char *)(unsigned int)v20);
              if ( v40 != nullptr )
                SysFreeString(v40);
              if ( bstrString != nullptr )
                SysFreeString(bstrString);
              v22 = ppURI;
              if ( ppURI != nullptr )
              {
                ppURI = nullptr;
                ((void (__fastcall *)(IUri *, struct IUriVtbl *))v22->lpVtbl->Release)(v22, v22->lpVtbl);
              }
              return v21;
            }
            if ( AssocIsDangerous(v40) )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x5C,
                (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
                (const char *)0x80004005LL);
              if ( v40 != nullptr )
                SysFreeString(v40);
              if ( bstrString != nullptr )
                SysFreeString(bstrString);
              v24 = ppURI;
              if ( ppURI != nullptr )
              {
                ppURI = nullptr;
                ((void (__fastcall *)(IUri *))v24->lpVtbl->Release)(v24);
              }
              return 2147500037LL;
            }
            std::wstring::operator=(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 4),
              v40,
              v23);
            if ( v40 != nullptr )
              SysFreeString(v40);
          }
          v41 = nullptr;
          v25 = ppURI->lpVtbl;
          v41 = nullptr;
          v26 = ((__int64 (__fastcall *)(IUri *, BSTR *))v25->GetAbsoluteUri)(ppURI, &v41);
          v27 = v26;
          if ( v26 >= 0 )
          {
            if ( *(_DWORD *)a2 == 3 )
            {
              v29 = 0;
            }
            else
            {
              v29 = *((_QWORD *)HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge(
                                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46,
                                  a2)
                    + 2);
              std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v46);
            }
            v42 = 0;
            v43 = 0;
            v30 = -1;
            do
              ++v30;
            while ( v41[v30] != 0 );
            std::wstring::_Construct<1,unsigned short const *>(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42,
              v41,
              v30);
            *(_OWORD *)Src = 0;
            *(__m128i *)v45 = 0;
            if ( v43.m128i_i64[0] < v29 )
            {
              std::_String_val<std::_Simple_types<unsigned short>>::_Xran();
              JUMPOUT(0x140014A61LL);
            }
            if ( v43.m128i_i64[0] - v29 < 0xFFFFFFFFFFFFFFFFuLL )
              v16 = v43.m128i_i64[0] - v29;
            v31 = (const unsigned __int16 *)&v42;
            if ( v43.m128i_i64[1] > 7uLL )
              v31 = (const unsigned __int16 *)v42;
            std::wstring::_Construct<1,unsigned short const *>(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
              &v31[v29],
              v16);
            v33 = Src;
            if ( v45[1] > 7uLL )
              v33 = (void **)Src[0];
            v34 = *((_QWORD *)a3 + 2);
            v35 = v45[0];
            if ( v45[0] > (unsigned __int64)(*((_QWORD *)a3 + 3) - v34) )
            {
              std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
                (void **)a3,
                v45[0],
                v32,
                v33,
                v45[0]);
            }
            else
            {
              v36 = v45[0] + v34;
              *((_QWORD *)a3 + 2) = v45[0] + v34;
              if ( *((_QWORD *)a3 + 3) > 7u )
                a3 = *(struct Hvsi::DSPDvc::UrlProperty **)a3;
              memmove_0((char *)a3 + 2 * v34, v33, 2 * v35);
              *((_WORD *)a3 + v36) = 0;
            }
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v42);
            if ( v41 != nullptr )
              SysFreeString(v41);
            if ( bstrString != nullptr )
              SysFreeString(bstrString);
            v37 = ppURI;
            if ( ppURI != nullptr )
            {
              ppURI = nullptr;
              ((void (__fastcall *)(IUri *))v37->lpVtbl->Release)(v37);
            }
            return 0;
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x61,
              (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
              (const char *)(unsigned int)v26);
            if ( v41 != nullptr )
              SysFreeString(v41);
            if ( bstrString != nullptr )
              SysFreeString(bstrString);
            v28 = ppURI;
            if ( ppURI != nullptr )
            {
              ppURI = nullptr;
              ((void (__fastcall *)(IUri *, struct IUriVtbl *))v28->lpVtbl->Release)(v28, v28->lpVtbl);
            }
            return v27;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x54,
          (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
          (const char *)(unsigned int)v13);
        if ( bstrString != nullptr )
          SysFreeString(bstrString);
        v15 = ppURI;
        if ( ppURI != nullptr )
        {
          ppURI = nullptr;
          ((void (__fastcall *)(IUri *, struct IUriVtbl *))v15->lpVtbl->Release)(v15, v15->lpVtbl);
        }
        result = v14;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51,
          (__int64)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
          (const char *)0x8007000ELL);
        v11 = ppURI;
        if ( ppURI != nullptr )
        {
          ppURI = nullptr;
          ((void (__fastcall *)(IUri *))v11->lpVtbl->Release)(v11);
        }
        result = 2147942414LL;
      }
    }
    else
    {
      v10 = ppURI;
      if ( ppURI != nullptr )
      {
        ppURI = nullptr;
        ((void (__fastcall *)(IUri *, struct IUriVtbl *))v10->lpVtbl->Release)(v10, v10->lpVtbl);
      }
      result = v9;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x75,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
                           v8);
  }
  return result;
}


// ==================== 0x140014a6c: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UrlScheme@DSPDvc@Hvsi@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>>>::_Insert_node(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  _QWORD *v4; // r10
  _QWORD *v5; // rax
  __int64 v6; // rax
  _QWORD *i; // rdx
  __int64 v8; // rcx
  __int64 *v9; // r9
  __int64 v10; // rax
  _QWORD *v11; // r9
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  _QWORD *v14; // r9
  __int64 v15; // rax
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  __int64 v18; // rax
  _QWORD *v19; // rax
  _QWORD *v20; // rax

  ++a1[1];
  v4 = (_QWORD *)*a1;
  v5 = *(_QWORD **)a2;
  *(_QWORD *)(a3 + 8) = *(_QWORD *)a2;
  if ( v5 != v4 )
  {
    if ( *(_DWORD *)(a2 + 8) != 0 )
    {
      *v5 = a3;
      if ( v5 == (_QWORD *)*v4 )
        *v4 = a3;
    }
    else
    {
      v5[2] = a3;
      if ( v5 == (_QWORD *)v4[2] )
        v4[2] = a3;
    }
    v6 = *(_QWORD *)(a3 + 8);
    for ( i = (_QWORD *)a3; ; v6 = i[1] )
    {
      if ( *(_BYTE *)(v6 + 24) != 0 )
      {
        *(_BYTE *)(v4[1] + 24LL) = 1;
        return a3;
      }
      v8 = i[1];
      v9 = *(__int64 **)(v8 + 8);
      v10 = *v9;
      if ( v8 == *v9 )
      {
        v10 = v9[2];
        if ( *(_BYTE *)(v10 + 24) == 0 )
          goto LABEL_29;
        v11 = *(_QWORD **)(v8 + 16);
        if ( i == v11 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)(v8 + 16) = *v11;
          if ( *(_BYTE *)(*v11 + 25LL) == 0 )
            *(_QWORD *)(*v11 + 8LL) = v8;
          v11[1] = *(_QWORD *)(v8 + 8);
          if ( v8 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v11;
          }
          else
          {
            v12 = *(_QWORD **)(v8 + 8);
            if ( v8 == *v12 )
              *v12 = v11;
            else
              v12[2] = v11;
          }
          *v11 = v8;
          *(_QWORD *)(v8 + 8) = v11;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v13 = *(_QWORD **)(i[1] + 8LL);
        v14 = (_QWORD *)*v13;
        *v13 = *(_QWORD *)(*v13 + 16LL);
        v15 = v14[2];
        if ( *(_BYTE *)(v15 + 25) == 0 )
          *(_QWORD *)(v15 + 8) = v13;
        v14[1] = v13[1];
        if ( v13 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v14;
        }
        else
        {
          v16 = (_QWORD *)v13[1];
          if ( v13 == (_QWORD *)v16[2] )
            v16[2] = v14;
          else
            *v16 = v14;
        }
        v14[2] = v13;
      }
      else
      {
        if ( *(_BYTE *)(v10 + 24) == 0 )
        {
LABEL_29:
          *(_BYTE *)(v8 + 24) = 1;
          *(_BYTE *)(v10 + 24) = 1;
          *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
          i = *(_QWORD **)(i[1] + 8LL);
          continue;
        }
        v17 = *(_QWORD **)v8;
        if ( i == *(_QWORD **)v8 )
        {
          i = (_QWORD *)i[1];
          *(_QWORD *)v8 = v17[2];
          v18 = v17[2];
          if ( *(_BYTE *)(v18 + 25) == 0 )
            *(_QWORD *)(v18 + 8) = v8;
          v17[1] = *(_QWORD *)(v8 + 8);
          if ( v8 == *(_QWORD *)(*a1 + 8LL) )
          {
            *(_QWORD *)(*a1 + 8LL) = v17;
          }
          else
          {
            v19 = *(_QWORD **)(v8 + 8);
            if ( v8 == v19[2] )
              v19[2] = v17;
            else
              *v19 = v17;
          }
          v17[2] = v8;
          *(_QWORD *)(v8 + 8) = v17;
        }
        *(_BYTE *)(i[1] + 24LL) = 1;
        *(_BYTE *)(*(_QWORD *)(i[1] + 8LL) + 24LL) = 0;
        v13 = *(_QWORD **)(i[1] + 8LL);
        v14 = (_QWORD *)v13[2];
        v13[2] = *v14;
        if ( *(_BYTE *)(*v14 + 25LL) == 0 )
          *(_QWORD *)(*v14 + 8LL) = v13;
        v14[1] = v13[1];
        if ( v13 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v14;
        }
        else
        {
          v20 = (_QWORD *)v13[1];
          if ( v13 == (_QWORD *)*v20 )
            *v20 = v14;
          else
            v20[2] = v14;
        }
        *v14 = v13;
      }
      v13[1] = v14;
    }
  }
  *v4 = a3;
  v4[1] = a3;
  v4[2] = a3;
  *(_BYTE *)(a3 + 24) = 1;
  return a3;
}


// ==================== 0x140014c9c: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x140014cbc: ?_Xran@?$_String_val@U?$_Simple_types@G@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::_String_val<std::_Simple_types<unsigned short>>::_Xran()
{
  std::_Xout_of_range("invalid string position");
  __debugbreak();
}


// ==================== 0x140014e00: _alloca_probe ====================
unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = nullptr;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}


// ==================== 0x140014e54: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x140014fc5: `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$0 ====================
void __fastcall `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 48) + 8LL));
}


// ==================== 0x140014fdb: `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$1 ====================
void __fastcall `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 48) + 40LL));
}


// ==================== 0x140014ff1: `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$2 ====================
void __fastcall `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 48) + 72LL));
}


// ==================== 0x140015007: `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$3 ====================
void __fastcall `Hvsi::ProxyApplication::ProxyApplication'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 48) + 104LL));
}


// ==================== 0x14001501d: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax
  int v5; // eax

  v3 = *(unsigned __int16 **)(a2 + 64);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 32) + 8LL))(*(_QWORD *)(a2 + 32));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 72), L"std::exception: %hs", v4);
  }
  v5 = *(_DWORD *)(a2 + 80);
  if ( v5 >= 0 )
    v5 = -2147024322;
  *(_DWORD *)(a2 + 80) = v5;
  return 0;
}


// ==================== 0x140015082: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x1400150a6: `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$1 ====================
void __fastcall `wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x1400150b8: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 128));
}


// ==================== 0x1400150ca: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 272));
}


// ==================== 0x1400150dc: `RedirectToHostOrContainerUtil'::`1'::dtor$0 ====================
void __fastcall `RedirectToHostOrContainerUtil'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  HvsiProxyAppTelemetry::RedirectToHostActivity::~RedirectToHostActivity((HvsiProxyAppTelemetry::RedirectToHostActivity *)(a2 + 64));
}


// ==================== 0x1400150ee: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wil *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v5 = *(wil **)(a2 + 152);
  v6 = *(_QWORD *)(a2 + 32);
  if ( v5 != nullptr )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x140015157: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 48) + 8LL))(*(_QWORD *)(a2 + 48));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x1400151ca: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 152),
         *(unsigned __int16 **)(a2 + 160));
  if ( v3 >= 0 )
    return 1;
  *(_DWORD *)(a2 + 72) = v3;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v3);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x140015222: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  wil *v5; // rcx
  __int64 v6; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v5 = *(wil **)(a2 + 152);
  v6 = *(_QWORD *)(a2 + 40);
  if ( v5 != nullptr )
    wil::GetFailureLogString(v5, *(unsigned __int16 **)(a2 + 160), v6 + 24, a4);
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v6 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v6 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v6 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x14001528b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 56) + 8LL))(*(_QWORD *)(a2 + 56));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x1400152fe: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  unsigned __int16 *v3; // rbx
  __int64 v4; // rax

  v3 = *(unsigned __int16 **)(a2 + 152);
  if ( v3 != nullptr )
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 64) + 8LL))(*(_QWORD *)(a2 + 64));
    StringCchPrintfW(v3, *(_QWORD *)(a2 + 160), L"std::exception: %hs", v4);
  }
  *(_DWORD *)(a2 + 72) = -2147024322;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x140015371: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x140015395: wmain$dtor$0 ====================
void __fastcall wmain$dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<Hvsi::ProxyApplication>::~unique_ptr<Hvsi::ProxyApplication>((std::unique_ptr<class Hvsi::ProxyApplication, struct std::default_delete<class Hvsi::ProxyApplication>> *)(a2 + 48));
}


// ==================== 0x1400153a7: wmain$dtor$1 ====================
void __fastcall wmain$dtor$1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x1400153cb: wmain$catch$3 ====================
__int64 __fastcall wmain$catch$3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x7A,
                           (unsigned int)"windows\\hvsi\\multicontainer\\proxyapp\\hvsiproxyapp.cpp",
                           a4);
  return 0;
}


// ==================== 0x140015407: `Marshal::Details::FromJsonGeneric<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 80),
    *(Marshal::UnmarshalError *)(a2 + 36),
    a3);
  return 0;
}


// ==================== 0x140015438: `Marshal::Details::FromJsonGeneric<enum Hvsi::DSPDvc::UrlScheme>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<enum Hvsi::DSPDvc::UrlScheme>'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 112),
    *(Marshal::UnmarshalError *)(a2 + 36),
    a3);
  return 0;
}


// ==================== 0x140015469: `Marshal::ToJson<Hvsi::DSPDvc::RedirectToHostOrContainerMessage &>'::`1'::dtor$0 ====================
void __fastcall `Marshal::ToJson<Hvsi::DSPDvc::RedirectToHostOrContainerMessage &>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 144));
  }
}


// ==================== 0x140015499: `Marshal::Details::ToJsonVoid<_GUID>'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ToJsonVoid<_GUID>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 120));
}


// ==================== 0x1400154ab: `RedirectToHostOrContainer'::`1'::dtor$6 ====================
void __fastcall `RedirectToHostOrContainer'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
}


// ==================== 0x1400154bd: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)(a2 + 128),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 48),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 32),
    *(_QWORD *)(a2 + 136));
  throw;
}


// ==================== 0x1400154fa: `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0(
        std::allocator<unsigned int> *a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(unsigned int *const *)(a2 + 104), *(_QWORD *)(a2 + 88));
  throw;
}


// ==================== 0x140015524: `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0 ====================
void __fastcall `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::vector<bool>::~vector<bool>(*(std::vector<bool, class std::allocator<bool>> **)(a2 + 80));
}


// ==================== 0x140015536: `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$0 ====================
void __fastcall `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::locale::~locale((std::locale *)(*(_QWORD *)(a2 + 64) + 16LL));
}


// ==================== 0x14001554c: `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$1 ====================
void __fastcall `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(*(_QWORD *)(a2 + 64) + 32LL));
}


// ==================== 0x140015562: `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$2 ====================
void __fastcall `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*(_QWORD *)(a2 + 64) + 64LL));
}


// ==================== 0x140015578: `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$3 ====================
void __fastcall `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 72));
}


// ==================== 0x14001559c: `CopyFileToCrossContainerActivationShareFolder'::`1'::dtor$0 ====================
void __fastcall `CopyFileToCrossContainerActivationShareFolder'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x1400155ae: `CopyFileToCrossContainerActivationShareFolder'::`1'::dtor$1 ====================
void __fastcall `CopyFileToCrossContainerActivationShareFolder'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 88));
}


// ==================== 0x1400155c0: `CopyFileToCrossContainerActivationShareFolder'::`1'::catch$6 ====================
__int64 __fastcall `CopyFileToCrossContainerActivationShareFolder'::`1'::catch$6(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 696),
                           (void *)0x174,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                           a4);
  return 0;
}


// ==================== 0x1400155ff: `DSPDvc::DSPCreateAndSendCommand'::`1'::dtor$1 ====================
void __fastcall `DSPDvc::DSPCreateAndSendCommand'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>::~pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>((std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)(a2 + 40));
}


// ==================== 0x140015611: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$6 ====================
void __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x140015623: `DSPDvc::DSPCreateAndSendCommand'::`1'::dtor$3 ====================
void __fastcall `DSPDvc::DSPCreateAndSendCommand'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>::~wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char>>((std::wstring_convert<class std::codecvt_utf8<unsigned short, 1114111, 0>, unsigned short, class std::allocator<unsigned short>, class std::allocator<char>> *)(a2 + 144));
}


// ==================== 0x140015635: `DSPDvc::DSPCreateAndSendCommand'::`1'::catch$13 ====================
__int64 __fastcall `DSPDvc::DSPCreateAndSendCommand'::`1'::catch$13(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0xDE,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                           a4);
  return 0;
}


// ==================== 0x140015674: `Marshal::Details::ObjectFromJson'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ObjectFromJson'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 192));
}


// ==================== 0x140015686: `Marshal::JsonParser::ParseNumber'::`1'::catch$0 ====================
void __fastcall __noreturn `Marshal::JsonParser::ParseNumber'::`1'::catch$0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 44) = 14;
  throw (Marshal::JsonParser::ParseException *)(a2 + 44);
}


// ==================== 0x1400156b1: `RedirectToHostOrContainer'::`1'::dtor$5 ====================
void __fastcall `RedirectToHostOrContainer'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  Hvsi::DSPDvc::RedirectToHostOrContainerMessage::~RedirectToHostOrContainerMessage((Hvsi::DSPDvc::RedirectToHostOrContainerMessage *)(a2 + 112));
}


// ==================== 0x1400156c3: `RedirectToHostOrContainer'::`1'::dtor$7 ====================
void __fastcall `RedirectToHostOrContainer'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
}


// ==================== 0x1400156d5: `RedirectToHostOrContainer'::`1'::dtor$8 ====================
void __fastcall `RedirectToHostOrContainer'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x1400156e7: `RedirectToHostOrContainer'::`1'::catch$36 ====================
__int64 __fastcall `RedirectToHostOrContainer'::`1'::catch$36(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 36) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 376),
                           (void *)0x1B5,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\dspdvcserver\\hvsidspdvcserver.cpp",
                           a4);
  return 0;
}


// ==================== 0x140015726: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x140015738: `SetMOTW'::`1'::dtor$0 ====================
void __fastcall `SetMOTW'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IZoneIdentifier>::~ComPtr<IZoneIdentifier>((Microsoft::WRL::ComPtr<IZoneIdentifier> *)(a2 + 104));
}


// ==================== 0x14001574a: `SetMOTW'::`1'::dtor$1 ====================
void __fastcall `SetMOTW'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IZoneIdentifier>::~ComPtr<IZoneIdentifier>((Microsoft::WRL::ComPtr<IZoneIdentifier> *)(a2 + 96));
}


// ==================== 0x14001575c: `Marshal::JsonParser::SkipValue'::`1'::dtor$0 ====================
void __fastcall `Marshal::JsonParser::SkipValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 64));
}


// ==================== 0x14001576e: `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::to_bytes'::`1'::dtor$0 ====================
void __fastcall `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::to_bytes'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 128));
}


// ==================== 0x140015780: `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::to_bytes'::`1'::dtor$1 ====================
void __fastcall `std::wstring_convert<std::codecvt_utf8<unsigned short,1114111,0>,unsigned short,std::allocator<unsigned short>,std::allocator<char> >::to_bytes'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 96));
}


// ==================== 0x140015792: `std::map<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Hvsi::DSPDvc::UrlScheme,std::less<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const ,enum Hvsi::DSPDvc::UrlScheme> > >::map<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Hvsi::DSPDvc::UrlScheme,std::less<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const ,enum Hvsi::DSPDvc::UrlScheme> > >'::`1'::dtor$0 ====================
void __fastcall `std::map<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Hvsi::DSPDvc::UrlScheme,std::less<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const ,enum Hvsi::DSPDvc::UrlScheme> > >::map<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Hvsi::DSPDvc::UrlScheme,std::less<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const ,enum Hvsi::DSPDvc::UrlScheme> > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::~map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>(*(std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Hvsi::DSPDvc::UrlScheme, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Hvsi::DSPDvc::UrlScheme>>, 0>> **)(a2 + 176));
}


// ==================== 0x1400157a4: `std::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >'::`1'::dtor$2 ====================
void __fastcall `std::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, void *>>> *)(a2 + 32));
}


// ==================== 0x1400157b6: `std::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >'::`1'::dtor$0 ====================
void __fastcall `std::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >::map<enum Hvsi::DSPDvc::UrlScheme,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::less<enum Hvsi::DSPDvc::UrlScheme>,std::allocator<std::pair<enum Hvsi::DSPDvc::UrlScheme const ,std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>::~map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>(*(std::_Tree<class std::_Tmap_traits<Hvsi::DSPDvc::UrlScheme, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<Hvsi::DSPDvc::UrlScheme>, class std::allocator<struct std::pair<Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> **)(a2 + 160));
}


// ==================== 0x1400157c8: `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$0 ====================
__int64 `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$0()
{
  return Init_thread_abort(&dword_14001DD84);
}


// ==================== 0x1400157da: `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$1 ====================
void __fastcall `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>::~pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Hvsi::DSPDvc::UrlScheme> *)(a2 + 64));
}


// ==================== 0x1400157ec: `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$2 ====================
void __fastcall `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>::~pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Hvsi::DSPDvc::UrlScheme> *)(a2 + 104));
}


// ==================== 0x1400157fe: `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$4 ====================
void __fastcall `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 64),
    40,
    3,
    (void (__fastcall *)(char *))std::pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>::~pair<std::wstring const,enum Hvsi::DSPDvc::UrlScheme>);
}


// ==================== 0x14001582f: `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$0 ====================
void __fastcall `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IZoneIdentifier>::~ComPtr<IZoneIdentifier>((Microsoft::WRL::ComPtr<IZoneIdentifier> *)(a2 + 32));
}


// ==================== 0x140015841: `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$1 ====================
void __fastcall `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 48));
}


// ==================== 0x140015853: `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$2 ====================
void __fastcall `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>::~pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>((std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)(a2 + 72));
}


// ==================== 0x140015865: `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$4 ====================
void __fastcall `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x140015877: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$3 ====================
void __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x140015889: `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::catch$49 ====================
__int64 __fastcall `HvsiDspDvcUtils::GetPathIfFileScheme'::`1'::catch$49(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 712),
                           (void *)0x3A,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
                           a4);
  return 0;
}


// ==================== 0x1400158c8: `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$0 ====================
__int64 `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$0()
{
  return Init_thread_abort(&dword_14001DD80);
}


// ==================== 0x1400158da: `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$1 ====================
void __fastcall `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>::~pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>((std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)(a2 + 80));
}


// ==================== 0x1400158ec: `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$2 ====================
void __fastcall `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>::~pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>((std::pair<enum Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)(a2 + 120));
}


// ==================== 0x1400158fe: `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$4 ====================
void __fastcall `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 80),
    40,
    3,
    (void (__fastcall *)(char *))std::pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>::~pair<enum Hvsi::DSPDvc::UrlScheme const,std::wstring>);
}


// ==================== 0x14001592f: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$0 ====================
void __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::ComPtr<IZoneIdentifier>::~ComPtr<IZoneIdentifier>((Microsoft::WRL::ComPtr<IZoneIdentifier> *)(a2 + 48));
}


// ==================== 0x140015941: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$1 ====================
void __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x140015953: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$5 ====================
void __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x140015965: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$4 ====================
void __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(unsigned short *),&void SysFreeString(unsigned short *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(unsigned short *), &void SysFreeString(unsigned short *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 72));
}


// ==================== 0x140015977: `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::catch$42 ====================
__int64 __fastcall `HvsiDspDvcUtils::SanitizeUrlsForTransport'::`1'::catch$42(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 232),
                           (void *)0x75,
                           (unsigned int)"windows\\hvsi\\hvsioffice\\hvsidspdvc\\utils\\hvsidspdvcutils.cpp",
                           a4);
  return 0;
}


// ==================== 0x1400159c0: Hvsi::`dynamic atexit destructor for 'g_browserApplicationFlag'' ====================
void Hvsi::`dynamic atexit destructor for 'g_browserApplicationFlag''()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DC98);
}


// ==================== 0x1400159e0: Hvsi::`dynamic atexit destructor for 'g_documentApplicationFlag'' ====================
void Hvsi::`dynamic atexit destructor for 'g_documentApplicationFlag''()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DD18);
}


// ==================== 0x140015a00: Hvsi::`dynamic atexit destructor for 'g_editVerb'' ====================
void Hvsi::`dynamic atexit destructor for 'g_editVerb''()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCF8);
}


// ==================== 0x140015a80: Hvsi::`dynamic atexit destructor for 'g_openVerb'' ====================
void Hvsi::`dynamic atexit destructor for 'g_openVerb''()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCD8);
}


// ==================== 0x140015aa0: Hvsi::`dynamic atexit destructor for 'g_presentationApplicationFlag'' ====================
void Hvsi::`dynamic atexit destructor for 'g_presentationApplicationFlag''()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DD38);
}


// ==================== 0x140015af0: Hvsi::`dynamic atexit destructor for 'g_spreadSheetApplicationFlag'' ====================
void Hvsi::`dynamic atexit destructor for 'g_spreadSheetApplicationFlag''()
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&unk_14001DCB8);
}


// ==================== 0x140015b30: `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`2'::`dynamic atexit destructor for 'c_RawSchemeMap'' ====================
void __fastcall `HvsiDspDvcUtils::GetRawSchemeFromEncodedSchemeForMerge'::`2'::`dynamic atexit destructor for 'c_RawSchemeMap''()
{
  std::map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>::~map<enum Hvsi::DSPDvc::UrlScheme,std::wstring>((std::_Tree<class std::_Tmap_traits<Hvsi::DSPDvc::UrlScheme, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<Hvsi::DSPDvc::UrlScheme>, class std::allocator<struct std::pair<Hvsi::DSPDvc::UrlScheme const, class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, 0>> *)&qword_14001DD98);
}


// ==================== 0x140015b50: `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`2'::`dynamic atexit destructor for 'c_officeProtocolMap'' ====================
void __fastcall `HvsiDspDvcUtils::GetEncodedSchemeFromRawScheme'::`2'::`dynamic atexit destructor for 'c_officeProtocolMap''()
{
  std::map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>::~map<std::wstring,enum Hvsi::DSPDvc::UrlScheme>((std::_Tree<class std::_Tmap_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Hvsi::DSPDvc::UrlScheme, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, Hvsi::DSPDvc::UrlScheme>>, 0>> *)&qword_14001DD88);
}

