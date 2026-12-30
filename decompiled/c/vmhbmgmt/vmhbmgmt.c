// Binary: vmhbmgmt.dll
// Group:  vmhbmgmt.c
// Functions: 332

// ==================== 0x180001008: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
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
  int v20; // r11d
  int v21; // r10d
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
  struct _EVENT_DATA_DESCRIPTOR v47; // [rsp+30h] [rbp-D0h] BYREF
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

  v20 = (int)a2;
  v21 = (int)a1;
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
    v24 = &unk_1800133A4;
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
    v27 = &word_180012FED;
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
    v30 = &unk_1800133A4;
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
    v33 = &word_180012FED;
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
    v36 = &word_180012FED;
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
    v39 = &unk_1800133A4;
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
    v41 = &word_180012FED;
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
    v44 = &word_180012FED;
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
  return tlgWriteTransfer_EventWriteTransfer(v21, v20, 0, 0, 0x12u, &v47);
}


// ==================== 0x1800012c0: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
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
  int v23; // ebx
  int v24; // r11d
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
  struct _EVENT_DATA_DESCRIPTOR v53; // [rsp+30h] [rbp-D0h] BYREF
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

  v23 = (int)a3;
  v24 = (int)a2;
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
    v26 = &word_180012FED;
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
    v30 = &unk_1800133A4;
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
    v33 = &word_180012FED;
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
    v36 = &unk_1800133A4;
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
    v39 = &word_180012FED;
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
    v42 = &word_180012FED;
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
    v45 = &unk_1800133A4;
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
    v47 = &word_180012FED;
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
    v50 = &word_180012FED;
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
  return tlgWriteTransfer_EventWriteTransfer((int)a1, v24, v23, 0, 0x15u, &v53);
}


// ==================== 0x1800015d4: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const struct _tlgWrapperByVal<4> *a7)
{
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+30h] [rbp-68h] BYREF
  const struct _tlgWrapperByVal<8> *v9; // [rsp+50h] [rbp-48h]
  __int64 v10; // [rsp+58h] [rbp-40h]
  const struct _tlgWrapperByVal<4> *v11; // [rsp+60h] [rbp-38h]
  __int64 v12; // [rsp+68h] [rbp-30h]
  const struct _tlgWrapperByVal<4> *v13; // [rsp+70h] [rbp-28h]
  __int64 v14; // [rsp+78h] [rbp-20h]

  v13 = a7;
  v11 = a6;
  v9 = a5;
  v14 = 4;
  v12 = 4;
  v10 = 8;
  return tlgWriteTransfer_EventWriteTransfer((int)a1, (int)a2, (int)a3, 0, 5u, &v8);
}


// ==================== 0x180001664: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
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
  int v22; // ebx
  int v23; // r11d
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
  struct _EVENT_DATA_DESCRIPTOR v52; // [rsp+30h] [rbp-D0h] BYREF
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

  v22 = (int)a3;
  v23 = (int)a2;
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
    v25 = &word_180012FED;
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
    v29 = &unk_1800133A4;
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
    v32 = &word_180012FED;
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
    v35 = &unk_1800133A4;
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
    v38 = &word_180012FED;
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
    v41 = &word_180012FED;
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
    v44 = &unk_1800133A4;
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
    v46 = &word_180012FED;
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
    v49 = &word_180012FED;
    v50 = 1;
  }
  v55 = a6;
  v53 = a5;
  v57 = v49;
  v58 = v50;
  v59 = 0;
  v56 = 4;
  v54 = 8;
  return tlgWriteTransfer_EventWriteTransfer((int)a1, v23, v22, 0, 0x14u, &v52);
}


// ==================== 0x180001aa0: `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'' ====================
int `dynamic initializer for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'');
}


// ==================== 0x180001ac0: `dynamic initializer for 'Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1> >::isInitialized'' ====================
BOOL `dynamic initializer for 'Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1> >::isInitialized''()
{
  BOOL result; // eax

  result = InitOnceExecuteOnce(
             &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
             <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
             nullptr,
             nullptr);
  byte_18001D010 = 1;
  Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::isInitialized = true;
  return result;
}


// ==================== 0x180001c30: `anonymous namespace'::`dynamic initializer for 'SystemOnlyAccessSd'' ====================
// Hidden C++ exception states: #wind=1
int `anonymous namespace'::`dynamic initializer for 'SystemOnlyAccessSd''()
{
  const char *v0; // r9
  HLOCAL v1; // rcx
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SecurityDescriptor = nullptr;
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(
          L"O:SYG:SYD:(A;;0x0FFFFFFF;;;SY)",
          1u,
          &SecurityDescriptor,
          nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xBD8,
      (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v0);
  v1 = hMem;
  hMem = SecurityDescriptor;
  if ( v1 != nullptr )
    LocalFree(v1);
  return atexit(`anonymous namespace'::`dynamic atexit destructor for 'SystemOnlyAccessSd'');
}


// ==================== 0x180001cd0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001cf4: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001d04: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001d20: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001d50: dllmain_crt_dispatch ====================
__int64 __fastcall dllmain_crt_dispatch(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  if ( a2 != 0 )
  {
    if ( a2 != 1 )
    {
      if ( a2 != 2 )
      {
        if ( a2 != 3 )
          return 1;
        LOBYTE(result) = _scrt_dllmain_crt_thread_detach();
      }
      else
      {
        LOBYTE(result) = _scrt_dllmain_crt_thread_attach();
      }
      return (unsigned __int8)result;
    }
    else
    {
      return dllmain_crt_process_attach(a1, a3);
    }
  }
  else
  {
    LOBYTE(a1) = a3 != 0;
    return dllmain_crt_process_detach(a1);
  }
}


// ==================== 0x180001da8: dllmain_crt_process_attach ====================
__int64 __fastcall dllmain_crt_process_attach(__int64 a1, __int64 a2)
{
  char v4; // bl
  char v5; // di
  __int64 v6; // rcx
  void (__fastcall **dyn_tls_init_callback)(__int64, __int64, __int64); // rax
  void (__fastcall **v8)(__int64, __int64, __int64); // rbx

  if ( (unsigned __int8)_scrt_initialize_crt(0) == 0 )
    return 0;
  v4 = _scrt_acquire_startup_lock();
  v5 = 1;
  if ( _scrt_current_native_startup_state != 0 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_current_native_startup_state = 1;
  if ( (unsigned __int8)_scrt_dllmain_before_initialize_c() != 0 )
  {
    RTC_Initialize();
    __scrt_initialize_type_info();
    _scrt_initialize_default_local_stdio_options();
    if ( initterm_e_0((_PIFV *)&_xi_a, (_PIFV *)&_xi_z) == 0 && (unsigned __int8)_scrt_dllmain_after_initialize_c() != 0 )
    {
      initterm_0((_PVFV *)&_xc_a, (_PVFV *)&_xc_z);
      _scrt_current_native_startup_state = 2;
      v5 = 0;
    }
  }
  LOBYTE(v6) = v4;
  _scrt_release_startup_lock(v6);
  if ( v5 != 0 )
    return 0;
  dyn_tls_init_callback = (void (__fastcall **)(__int64, __int64, __int64))_scrt_get_dyn_tls_init_callback();
  v8 = dyn_tls_init_callback;
  if ( *dyn_tls_init_callback != nullptr
    && (unsigned __int8)_scrt_is_nonwritable_in_current_image(dyn_tls_init_callback) != 0 )
  {
    (*v8)(a1, 2, a2);
  }
  ++__proc_attached;
  return 1;
}


// ==================== 0x180001ec0: dllmain_crt_process_detach ====================
__int64 __fastcall dllmain_crt_process_detach(char a1)
{
  __int64 v3; // rcx
  char v4; // bl
  __int64 v5; // rcx
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx

  if ( __proc_attached <= 0 )
    return 0;
  --__proc_attached;
  v4 = _scrt_acquire_startup_lock();
  if ( _scrt_current_native_startup_state != 2 )
  {
    _scrt_fastfail(7);
    __debugbreak();
  }
  _scrt_dllmain_uninitialize_c(v3);
  __scrt_uninitialize_type_info();
  RTC_Terminate();
  _scrt_current_native_startup_state = 0;
  LOBYTE(v5) = v4;
  _scrt_release_startup_lock(v5);
  LOBYTE(v6) = a1;
  v7 = (unsigned __int8)_scrt_uninitialize_crt(v6, 0);
  _scrt_dllmain_uninitialize_critical(v8);
  return v7;
}


// ==================== 0x180001f48: dllmain_dispatch ====================
__int64 __fastcall dllmain_dispatch(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  unsigned int v7; // ebx
  BOOL v8; // eax

  if ( fdwReason == 0 && __proc_attached <= 0 )
    return 0;
  if ( fdwReason - 1 > 1 || (v7 = dllmain_crt_dispatch((__int64)hinstDLL, fdwReason, (__int64)lpvReserved)) != 0 )
  {
    v8 = DllMain(hinstDLL, fdwReason, lpvReserved);
    v7 = v8;
    if ( fdwReason == 1 && !v8 )
    {
      DllMain(hinstDLL, 0, lpvReserved);
      dllmain_crt_dispatch((__int64)hinstDLL, 0, (__int64)lpvReserved);
    }
    if ( fdwReason == 0 || fdwReason == 3 )
      JUMPOUT(0x180002026LL);
  }
  return v7;
}


// ==================== 0x180002080: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800020f4: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180002138: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
void *__fastcall operator new(size_t a1, const std::nothrow_t *a2)
{
  void *result; // rax

  try
  {
    result = operator new(a1);
  }
  catch ( ... )
  {
    return nullptr;
  }
  return result;
}


// ==================== 0x18000215c: __scrt_acquire_startup_lock ====================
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


// ==================== 0x18000219c: __scrt_dllmain_after_initialize_c ====================
char _scrt_dllmain_after_initialize_c()
{
  _crt_argv_mode startup_argv_mode; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
  {
    _isa_available_init();
  }
  else
  {
    startup_argv_mode = get_startup_argv_mode();
    if ( o__configure_narrow_argv_0(startup_argv_mode) != 0 )
      return 0;
    initialize_narrow_environment();
  }
  return 1;
}


// ==================== 0x1800021d8: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800021f4: __scrt_dllmain_crt_thread_attach ====================
char _scrt_dllmain_crt_thread_attach()
{
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical() == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical();
    return 0;
  }
  return 1;
}


// ==================== 0x180002224: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180002240: __scrt_dllmain_exception_filter ====================
int __fastcall _scrt_dllmain_exception_filter(
        __int64 a1,
        int a2,
        __int64 a3,
        void (__fastcall *a4)(__int64, _QWORD, __int64),
        unsigned int ExceptionNum,
        struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 && a2 == 1 )
    a4(a1, 0, a3);
  return o__seh_filter_dll_0(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800022a8: __scrt_dllmain_uninitialize_c ====================
int _scrt_dllmain_uninitialize_c()
{
  int result; // eax

  if ( (unsigned int)_scrt_is_ucrt_dll_in_use() != 0 )
    return execute_onexit_table(&module_local_atexit_table);
  result = _scrt_stub_for_is_c_termination_complete();
  if ( result == 0 )
    return o__cexit_0();
  return result;
}


// ==================== 0x1800022e0: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x1800022fc: __scrt_initialize_crt ====================
char __fastcall _scrt_initialize_crt(int a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx

  if ( a1 == 0 )
    is_initialized_as_dll = true;
  _isa_available_init();
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v1) == 0 )
    return 0;
  if ( (unsigned __int8)_scrt_stub_for_acrt_uninitialize_critical(v2) == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(0);
    return 0;
  }
  return 1;
}


// ==================== 0x18000233c: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x1800023C6LL);
    }
    if ( (unsigned int)_scrt_is_ucrt_dll_in_use() == 0 || a1 != 0 )
    {
      *(__int128 *)&module_local_atexit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_atexit_table._end = (_PVFV *)-1LL;
      *(__int128 *)&module_local_at_quick_exit_table._first = _xmm_ffffffffffffffffffffffffffffffff;
      module_local_at_quick_exit_table._end = (_PVFV *)-1LL;
    }
    else if ( initialize_onexit_table(&module_local_atexit_table) != 0
           || initialize_onexit_table(&module_local_at_quick_exit_table) != 0 )
    {
      return 0;
    }
    module_local_atexit_table_initialized = true;
  }
  return 1;
}


// ==================== 0x1800023d0: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( MEMORY[0x180000000] != 23117 )
    return false;
  v2 = (_DWORD *)(0x180000000LL + MEMORY[0x18000003C]);
  if ( *v2 != 17744 || *(_WORD *)(0x180000018LL + MEMORY[0x18000003C]) != 523 )
    return false;
  v3 = a1 - 0x180000000LL;
  v4 = (_DWORD *)((char *)v2 + *(unsigned __int16 *)(0x180000014LL + MEMORY[0x18000003C]) + 24);
  v5 = &v4[10 * *(unsigned __int16 *)(0x180000006LL + MEMORY[0x18000003C])];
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


// ==================== 0x180002470: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x18000249c: __scrt_uninitialize_crt ====================
char __fastcall _scrt_uninitialize_crt(__int64 a1, char a2)
{
  char v2; // bl
  __int64 v3; // rcx

  v2 = a1;
  if ( !is_initialized_as_dll || a2 == 0 )
  {
    _scrt_stub_for_acrt_uninitialize_critical(a1);
    LOBYTE(v3) = v2;
    _scrt_stub_for_acrt_uninitialize_critical(v3);
  }
  return 1;
}


// ==================== 0x1800024cc: _onexit ====================
_onexit_t __cdecl onexit(_onexit_t Func)
{
  int v2; // eax
  int (__cdecl *v3)(); // rdx

  if ( module_local_atexit_table._first == (_PVFV *)-1LL )
    v2 = crt_atexit((_PVFV)Func);
  else
    v2 = o__register_onexit_function_0(&module_local_atexit_table, Func);
  v3 = nullptr;
  if ( v2 == 0 )
    return Func;
  return v3;
}


// ==================== 0x18000250c: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x18000252c: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x180002624: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180002638: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x18000264c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002670: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002680: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002690: __scrt_fastfail ====================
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


// ==================== 0x180002888: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800029a8: capture_previous_context ====================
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


// ==================== 0x180002a34: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002a5c: __isa_available_init ====================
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


// ==================== 0x180002c10: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002c1c: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002c30: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002c56: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002c62: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002c6e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002c86: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002c92: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002c9e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002caa: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002cb6: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002cc2: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002cce: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002cda: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002ce6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002cf2: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002cfe: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002d0a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002d16: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002d30: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002d3c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002d48: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002d54: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002d60: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002d6c: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002d84: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002d90: _vsnwprintf ====================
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


// ==================== 0x180002df8: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002e04: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002e10: ?<lambda_invoker_cdecl>@<lambda_5f1dd388c03885d19ee806198d2ac5ef>@@CAHPEAT_RTL_RUN_ONCE@@PEAXPEAPEAX@Z ====================
__int64 __fastcall <lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>(
        PINIT_ONCE InitOnce,
        PVOID Parameter,
        PVOID *Context)
{
  byte_18001D010 = 1;
  Microsoft::WRL::Details::ModuleBase::module_ = (Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_;
  Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ = &Microsoft::WRL::Details::DefaultModule<1>::`vftable';
  return 1;
}


// ==================== 0x180002e40: ??$CreateClassFactory@V?$SimpleClassFactory@VVmHandleBrokerManager@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<VmHandleBrokerManager,0>>(
        Microsoft::WRL::Details *this,
        unsigned int *a2,
        const struct Microsoft::WRL::Details::CreatorMap *a3,
        const _GUID *a4)
{
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi

  v7 = operator new(0x18u, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 == nullptr )
    return 2147942414LL;
  v7[3] = 1;
  v7[5] = 4;
  *(_QWORD *)v7 = &Microsoft::WRL::SimpleClassFactory<VmHandleBrokerManager,0>::`vftable';
  Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef((Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *)v7);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  v8[5] = *(_DWORD *)this;
  v9 = (**(__int64 (__fastcall ***)(_DWORD *, const struct Microsoft::WRL::Details::CreatorMap *, const _GUID *))v8)(
         v8,
         a3,
         a4);
  v10 = v9;
  if ( (*(_BYTE *)this & 1) != 0 )
  {
    if ( v9 < 0 )
    {
      v8[5] &= 0xFFFFFFFA;
    }
    else if ( (*(_BYTE *)this & 4) != 0 )
    {
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                    + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
    else
    {
      v8 = nullptr;
    }
  }
  if ( v8 != nullptr )
    (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v8 + 16LL))(v8);
  return v10;
}


// ==================== 0x180002f24: ??$MakeAndInitialize@VVmHandleBrokerManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<VmHandleBrokerManager,IUnknown,>(
        Microsoft::WRL::Details *this,
        IUnknown **a2)
{
  VmHandleBrokerManager *v3; // rax
  struct VmHandleBrokerManager *v5; // rdi
  unsigned int v6; // ebx

  *(_QWORD *)this = 0;
  v3 = (VmHandleBrokerManager *)operator new(0x60u, (const std::nothrow_t *)&std::nothrow);
  if ( v3 == nullptr )
    return 2147942414LL;
  v5 = VmHandleBrokerManager::VmHandleBrokerManager(v3);
  v6 = (**(__int64 (__fastcall ***)(struct VmHandleBrokerManager *, GUID *, Microsoft::WRL::Details *))v5)(
         v5,
         &GUID_00000000_0000_0000_c000_000000000046,
         this);
  (*(void (__fastcall **)(struct VmHandleBrokerManager *))(*(_QWORD *)v5 + 16LL))(v5);
  return v6;
}


// ==================== 0x180002fcc: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002fd8: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000301c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180003054: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800030d8: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x1800031a4: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800031fc: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000325c: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  __int64 v9; // xmm0_8
  wil::details *v10; // r9
  const char *v11; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+58h] [rbp-20h]
  _BYTE v16[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v16, 2147549183LL);
  v9 = *(_QWORD *)v8;
  v15 = *(_DWORD *)(v8 + 8);
  v14 = v9;
  wil::details::ReportFailure_Base<3,0>(
    v10,
    (void *)0xC37,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    (const char *)v10,
    v11,
    a6,
    &v14,
    nullptr,
    v12,
    v13);
}


// ==================== 0x1800032bc: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
        wil::details::ReportFailureOptions a10)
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


// ==================== 0x180003550: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003810: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000392c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x1800039b4: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,Vml::VmGuid>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *> *v6; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,Vml::VmGuid>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *> **)v3;
    operator delete(v6);
  }
}


// ==================== 0x180003a00: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *> *v6; // rdi
  __int64 v7; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *> **)v3;
    v7 = *((_QWORD *)v6 + 6);
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    operator delete(v6);
  }
}


// ==================== 0x180003a70: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x1800042e0: ??3@YAXPEAX0@Z ====================
void __fastcall operator delete(void *a1, void *a2)
{
  ;
}


// ==================== 0x1800044ac: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  void *v12; // rdi
  int ValueInternal; // eax
  unsigned int v14; // esi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v19; // rcx
  unsigned int v20; // r8d
  const char *v21; // r9
  unsigned int v22; // r8d
  const char *v23; // r9
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  int v30; // [rsp+20h] [rbp-E0h]
  int v31; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v32; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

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
  v32 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v32, (bool *)v11);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v30);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v31);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v32);
  if ( 4 * v32 != 0 )
  {
    *a2 = v19;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_14;
  }
  v24 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
          Name,
          &hHandle,
          a2);
  v25 = v24;
  if ( v24 >= 0 )
  {
LABEL_14:
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v20, v21);
    if ( hHandle != nullptr && !CloseHandle(hHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v22, v23);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)(unsigned int)v24, 120);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( hHandle != nullptr && !CloseHandle(hHandle) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x1800047a0: ?AddRef@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
        Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this)
{
  unsigned int v1; // ebx
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 3);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 3, v2 + 1, v2) )
    {
      v1 = v2 + 1;
      break;
    }
  }
  if ( (*((_BYTE *)this + 20) & 6) == 0 && v1 == 2 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                  + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}


// ==================== 0x180004800: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBrokerManager@@UIVmHandleBrokerManagerModification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, class Microsoft::WRL::FtmBase> *this)
{
  unsigned int v1; // r9d
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 13);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 13, v2 + 1, v2) )
      return (unsigned int)(v2 + 1);
  }
  return v1;
}


// ==================== 0x180004830: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBrokerManager@@UIVmHandleBrokerManagerModification@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, class Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x180004840: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::AddRef(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::AddRef((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, class Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x180004850: ?CreateInstance@?$SimpleClassFactory@VVmHandleBrokerManager@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::SimpleClassFactory<VmHandleBrokerManager,0>::CreateInstance(
        Microsoft::WRL::SimpleClassFactory<VmHandleBrokerManager, 0> *this,
        IUnknown *a2,
        const _GUID *a3,
        void **a4)
{
  int v6; // ebx
  __int64 (__fastcall ***v7)(_QWORD, const _GUID *, void **); // rcx
  __int64 (__fastcall ***v8)(_QWORD, const _GUID *, void **); // rcx
  __int64 (__fastcall ***v10)(_QWORD, const _GUID *, void **); // [rsp+20h] [rbp-18h] BYREF

  *a4 = nullptr;
  if ( a2 != nullptr )
  {
    v6 = -2147221232;
    RoOriginateError(2147746064LL, 0);
  }
  else
  {
    v10 = nullptr;
    v6 = Microsoft::WRL::Details::MakeAndInitialize<VmHandleBrokerManager,IUnknown,>(
           (Microsoft::WRL::Details *)&v10,
           nullptr);
    if ( v6 >= 0 )
    {
      v6 = (**v10)(v10, a3, a4);
      v8 = v10;
      if ( v10 != nullptr )
      {
        v10 = nullptr;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const _GUID *, void **)))(*v8)[2])(v8);
      }
    }
    else
    {
      v7 = v10;
      if ( v10 != nullptr )
      {
        v10 = nullptr;
        ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, const _GUID *, void **)))(*v7)[2])(v7);
      }
    }
  }
  return (unsigned int)v6;
}


// ==================== 0x180004930: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004950: ?DecrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::DecrementObjectCount(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this)
{
  return (unsigned int)_InterlockedDecrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x180004970: ?DisconnectObject@FtmBase@WRL@Microsoft@@UEAAJK@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::DisconnectObject(Microsoft::WRL::FtmBase *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 != 0 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 64LL))(v1);
  else
    return 2147942414LL;
}


// ==================== 0x180004994: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x1800049b0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180004a30: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180004a58: ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z ====================
__int64 __fastcall Microsoft::WRL::Details::GetCacheEntry(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        unsigned int *a3,
        const _GUID *a4,
        const struct Microsoft::WRL::Details::CreatorMap *a5)
{
  RTL_SRWLOCK *v9; // rbx
  void *v10; // rcx
  unsigned int v11; // edi
  __int64 result; // rax
  PVOID v13; // rbx
  RTL_SRWLOCK *v14; // rdi
  void *v15; // rcx
  PVOID Ptr; // [rsp+30h] [rbp-48h] BYREF

  *(_QWORD *)a5 = 0;
  Ptr = nullptr;
  if ( **(_QWORD **)a4[1].Data4 != 0 )
  {
    v9 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockShared(v9);
    v10 = **(void ***)a4[1].Data4;
    if ( v10 != nullptr )
    {
      Ptr = DecodePointer(v10);
      v11 = (**(__int64 (__fastcall ***)(PVOID, unsigned int *, const struct Microsoft::WRL::Details::CreatorMap *))Ptr)(
              Ptr,
              a3,
              a5);
      if ( v9 != nullptr )
        ReleaseSRWLockShared(v9);
      return v11;
    }
    if ( v9 != nullptr )
      ReleaseSRWLockShared(v9);
  }
  result = (*(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, const _GUID *, unsigned int *, PVOID *))&a4->Data1)(
             a2,
             a4,
             a3,
             &Ptr);
  if ( (int)result >= 0 )
  {
    if ( (*(_BYTE *)a2 & 4) != 0 )
      goto LABEL_17;
    v13 = nullptr;
    v14 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
    AcquireSRWLockExclusive(v14);
    v15 = **(void ***)a4[1].Data4;
    if ( v15 != nullptr )
    {
      v13 = DecodePointer(v15);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v13 + 8LL))(v13);
    }
    else
    {
      **(_QWORD **)a4[1].Data4 = EncodePointer(Ptr);
    }
    if ( v14 != nullptr )
      ReleaseSRWLockExclusive(v14);
    if ( v13 == nullptr )
    {
LABEL_17:
      v13 = Ptr;
    }
    else
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
    *(_QWORD *)a5 = v13;
    return 0;
  }
  return result;
}


// ==================== 0x180004c20: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180004da0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
const char *__fastcall wil::details::GetCurrentModuleName(wil::details *this)
{
  unsigned __int64 v2; // [rsp+20h] [rbp-8h]

  if ( `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid == 0 )
  {
    wil::details::K32GetModuleInformation(
      (LPCWSTR)wil::details::RecordFailFast,
      nullptr,
      &`wil::details::GetCurrentModuleName'::`2'::s_szModule,
      (char *)0x40,
      v2);
    `wil::details::GetCurrentModuleName'::`2'::s_fModuleValid = 1;
  }
  return (const char *)&`wil::details::GetCurrentModuleName'::`2'::s_szModule;
}


// ==================== 0x180004de4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_180012FED;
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


// ==================== 0x1800050b0: ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentryfirst;
}


// ==================== 0x1800050c0: ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrylast;
}


// ==================== 0x1800050d0: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x18000513c: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180005198: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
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


// ==================== 0x180005260: ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ ====================
_RTL_SRWLOCK *__fastcall Microsoft::WRL::Details::ModuleBase::GetLock(Microsoft::WRL::Details::ModuleBase *this)
{
  return (_RTL_SRWLOCK *)&Microsoft::WRL::Details::ModuleBase::moduleLock_;
}


// ==================== 0x180005270: ?GetMarshalSizeMax@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAK@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetMarshalSizeMax(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        unsigned int *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, unsigned int *))(*(_QWORD *)v7 + 32LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x1800052d0: ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ ====================
const struct Microsoft::WRL::Details::CreatorMap **__fastcall Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(
        Microsoft::WRL::Details::ModuleBase *this)
{
  return (const struct Microsoft::WRL::Details::CreatorMap **)&_pobjectentrymid;
}


// ==================== 0x1800052e0: ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::ModuleBase::GetObjectCount(Microsoft::WRL::Details::ModuleBase *this)
{
  return Microsoft::WRL::Details::ModuleBase::objectCount_;
}


// ==================== 0x1800052f0: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x1800053e8: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x1800054c0: ?GetUnmarshalClass@FtmBase@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAXK1KPEAU4@@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::GetUnmarshalClass(
        Microsoft::WRL::FtmBase *this,
        const _GUID *a2,
        void *a3,
        unsigned int a4,
        void *a5,
        unsigned int a6,
        _GUID *a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, const _GUID *, void *, _QWORD, void *, unsigned int, _GUID *))(*(_QWORD *)v7 + 24LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x18000551c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  const char *v5; // r9
  __int64 v6; // rdx
  __int64 v8; // rdx
  DWORD v9; // eax
  int PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  int v11; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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
      v11 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v11) )
      {
        v6 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v6, (unsigned int)"wil", v5);
      }
      if ( v11 != 0 )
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (unsigned int)"wil", (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x1800056c0: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005890: ?IncrementObjectCount@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::IncrementObjectCount(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)&Microsoft::WRL::Details::ModuleBase::objectCount_);
}


// ==================== 0x1800058a8: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
char __fastcall wil::details::K32GetModuleInformation(LPCWSTR lpModuleName, _DWORD *a2, unsigned int *a3, char *a4)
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


// ==================== 0x1800059f0: ?LockServer@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJH@Z ====================
__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::LockServer(
        Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        int a2)
{
  __int64 v3; // rax
  void (*v4)(void); // rax

  if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
  {
    v3 = *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_;
    if ( a2 != 0 )
      v4 = *(void (**)(void))(v3 + 8);
    else
      v4 = *(void (**)(void))(v3 + 16);
    v4();
    return 0;
  }
  else
  {
    RoOriginateError(2147500037LL, 0);
    return 2147500037LL;
  }
}


// ==================== 0x180005a40: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180005d58: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180005df4: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  _DWORD *v8; // rbx
  WCHAR *v9; // rcx
  unsigned __int64 v10; // rsi
  __int64 v11; // rdi
  unsigned __int64 i; // rdx
  WCHAR v13; // ax
  WCHAR *v14; // rax
  LONG v15; // r8d
  unsigned __int64 v16; // r14
  LONG v17; // esi
  wil::details *v18; // rcx
  HANDLE Semaphore; // rdi
  signed int LastErrorFailHr; // eax
  unsigned __int64 v21; // rdx
  unsigned int v22; // edi
  __int64 v23; // rdx
  LONG v24; // r8d
  wil::details *v25; // rcx
  HANDLE v26; // rdi
  HANDLE ProcessHeap; // rax
  __int64 v29; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v33; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v8 = (_DWORD *)v6;
  if ( v6 != 0 )
  {
    v33 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v9 = Name;
    v10 = v6 >> 2;
    v11 = a1 - (_QWORD)Name;
    for ( i = 260; i != 0; --i )
    {
      if ( i == -2147483386 )
        break;
      v13 = *(WCHAR *)((char *)v9 + v11);
      if ( v13 == 0 )
        break;
      *v9++ = v13;
    }
    v14 = v9 - 1;
    if ( i != 0 )
      v14 = v9;
    *v14 = 0;
    StringCchCatW(Name, i, L"_p0");
    v15 = 1;
    v16 = v10 >> 31;
    v17 = v10 & 0x7FFFFFFF;
    if ( v17 != 0 )
      v15 = v17;
    Semaphore = CreateSemaphoreExW(nullptr, v17, v15, Name, 0, 0x1F0003u);
    if ( Semaphore != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v33,
        Semaphore);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v18);
      v22 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v23 = 136;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v23,
          (unsigned int)"wil",
          (const char *)(unsigned int)LastErrorFailHr,
          dwFlagsa);
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)v22, dwFlagsb);
        wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v33);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v8);
        return v22;
      }
    }
    StringCchCatW(Name, v21, L"h");
    v24 = 1;
    if ( (_DWORD)v16 != 0 )
      v24 = v16;
    v26 = CreateSemaphoreExW(nullptr, v16, v24, Name, 0, 0x1F0003u);
    if ( v26 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v33.m128i_u64[1],
        v26);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v25);
      v22 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v23 = 141;
        goto LABEL_20;
      }
    }
    *v8 = 1;
    *((_QWORD *)v8 + 1) = *a2;
    v29 = v33.m128i_i64[0];
    *a2 = 0;
    *((_OWORD *)v8 + 1) = __PAIR128__(v33.m128i_u64[1], v29);
    v33 = 0u;
    memset_0((char *)v8 + 34, 0, 0x56u);
    *((_WORD *)v8 + 16) = 88;
    v8[9] = 1;
    memset_0(v8 + 10, 0, 0x50u);
    *a3 = v8;
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v33);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
}


// ==================== 0x1800060c0: ?MarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAXK2K@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::MarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7)
{
  __int64 v7; // rcx

  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void *, unsigned int, void *, unsigned int))(*(_QWORD *)v7 + 40LL))(
             v7,
             a2,
             a3,
             a4,
             a5,
             a6,
             a7);
  else
    return 2147942414LL;
}


// ==================== 0x180006120: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::MicrosoftInternalNotifyFailure(wil::details *this, struct wil::FailureInfo *a2)
{
  FARPROC ProcAddress; // rdi
  HMODULE ModuleHandleW; // rax
  _DWORD v5[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  char v7; // [rsp+30h] [rbp-30h]
  char v8; // [rsp+31h] [rbp-2Fh]
  __int16 v9; // [rsp+32h] [rbp-2Eh]
  int v10; // [rsp+34h] [rbp-2Ch]
  __int16 v11; // [rsp+38h] [rbp-28h]
  __int16 v12; // [rsp+3Ah] [rbp-26h]
  int v13; // [rsp+3Ch] [rbp-24h]
  __int64 v14; // [rsp+40h] [rbp-20h]
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h] BYREF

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


// ==================== 0x18000625c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180006320: ?QueryInterface@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::QueryInterface(
        Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 == 0u
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120
    || a2->Data1 == 1
    && a2->Data2 == 0u
    && a2->Data3 == 0u
    && *(_DWORD *)a2->Data4 == 192
    && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}


// ==================== 0x1800063a0: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBrokerManager@@UIVmHandleBrokerManagerModification@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  char *v5; // rcx
  int v6; // eax

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 != 0u
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    if ( a2->Data1 == 1035876662
      && a2->Data2 == 0xAF72u
      && a2->Data3 == 0x4DBDu
      && *(_DWORD *)a2->Data4 == -1980361549
      && *(_DWORD *)&a2->Data4[4] == 778653560
      || (this = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, Microsoft::WRL::FtmBase> *)((char *)this + 8),
          a2->Data1 == -776388875)
      && a2->Data2 == 0x3267u
      && a2->Data3 == 0x43D4u
      && *(_DWORD *)a2->Data4 == -1383940986
      && *(_DWORD *)&a2->Data4[4] == -1158919743 )
    {
      *a3 = this;
      v4 = 0;
      goto LABEL_26;
    }
    v5 = (char *)this + 8;
    if ( a2->Data1 == -1796592748 )
    {
      if ( a2->Data2 != 0xE9CCu || a2->Data3 != 0x49E0u || *(_DWORD *)a2->Data4 != 1693384640 )
        goto LABEL_24;
      v6 = -1873047606;
    }
    else
    {
      if ( a2->Data1 != 3 || a2->Data2 != 0u || a2->Data3 != 0u || *(_DWORD *)a2->Data4 != 192 )
        goto LABEL_24;
      v6 = 1174405120;
    }
    if ( *(_DWORD *)&a2->Data4[4] == v6 )
    {
      *a3 = v5;
      v4 = 0;
      goto LABEL_25;
    }
LABEL_24:
    v4 = -2147467262;
LABEL_25:
    if ( v4 < 0 )
      return (unsigned int)v4;
LABEL_26:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v4;
  }
  *a3 = this;
  (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, Microsoft::WRL::FtmBase> *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}


// ==================== 0x1800064d0: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBrokerManager@@UIVmHandleBrokerManagerModification@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, Microsoft::WRL::FtmBase> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x1800064e0: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBrokerManager@@UIVmHandleBrokerManagerModification@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x1800064f0: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x18000653c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006560: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006574: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006594: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1800065c0: ?UnregisterCOMObject@?$Module@$00V?$DefaultModule@$00@Details@WRL@Microsoft@@@WRL@Microsoft@@UEAAJPEBGPEAKI@Z ====================
__int64 __fastcall Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::UnregisterCOMObject(
        Microsoft::WRL::Module<1, class Microsoft::WRL::Details::DefaultModule<1>> *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  RoOriginateError(2147500033LL, 0);
  return 2147500033LL;
}


// ==================== 0x1800065f0: ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *this,
        __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  unsigned int v4; // edi
  int v5; // ebx

  v2 = 0x7FFFFFFF;
  do
  {
    v3 = *((unsigned int *)this + 3);
    if ( (_DWORD)v3 == 0x7FFFFFFF )
      break;
    a2 = (unsigned int)(v3 - 1);
  }
  while ( (_DWORD)v3 != _InterlockedCompareExchange((volatile signed __int32 *)this + 3, a2, v3) );
  v4 = v3 - 1;
  if ( (_DWORD)v3 == 1 )
  {
    v5 = *((_DWORD *)this + 5) & 5;
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::ClassFactory<class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, class Microsoft::WRL::Details::Nil, 0> *, __int64, __int64, __int64))(*(_QWORD *)this + 40LL))(
        this,
        1,
        v3,
        0x7FFFFFFF);
    if ( v5 == 5 && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, __int64, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                               + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        a2,
        v3,
        v2);
  }
  else if ( (*((_DWORD *)this + 5) & 6) == 0
         && (_DWORD)v3 == 2
         && Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
  {
    (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                            + 16LL))(
      Microsoft::WRL::Details::ModuleBase::module_,
      *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
      v3,
      0x7FFFFFFF);
  }
  return v4;
}


// ==================== 0x18000668c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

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


// ==================== 0x180006820: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFF;
  do
    v2 = *((unsigned int *)this + 13);
  while ( (_DWORD)v2 != 0x7FFFFFFF
       && (_DWORD)v2 != _InterlockedCompareExchange((volatile signed __int32 *)this + 13, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *, __int64, __int64, __int64))(*(_QWORD *)this + 72LL))(
        this,
        1,
        v2,
        0x7FFFFFFF);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                                              + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}


// ==================== 0x180006890: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *)(a1 - 8));
}


// ==================== 0x1800068a0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::Release(
        __int64 a1)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::Release((Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *)(a1 - 16));
}


// ==================== 0x1800068b0: ?ReleaseMarshalData@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::ReleaseMarshalData(Microsoft::WRL::FtmBase *this, IStream *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 3);
  if ( v2 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *))(*(_QWORD *)v2 + 56LL))(v2, a2);
  else
    return 2147942414LL;
}


// ==================== 0x1800068e0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x1800069e0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800069f4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180006a14: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180006a40: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180006ab4: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180006cc8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800071f8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x1800072ec: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180007394: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180007424: ?TerminateMap@Details@WRL@Microsoft@@YA_NPEAVModuleBase@123@PEBG_N@Z ====================
bool __fastcall Microsoft::WRL::Details::TerminateMap(
        Microsoft::WRL::Details *this,
        Microsoft::WRL::Details::ModuleBase *a2,
        const unsigned __int16 *a3)
{
  char v3; // r15
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r14
  RTL_SRWLOCK *v7; // rdi
  void **v8; // rax
  void *v9; // rbp
  PVOID v10; // rax

  v3 = (char)a3;
  v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *, Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)this + 32LL))(
         this,
         a2)
     + 8;
  v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 48LL))(this);
  if ( v5 >= v6 )
    return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
  while ( *(_QWORD *)v5 == 0 )
  {
LABEL_12:
    v5 += 8LL;
    if ( v5 >= v6 )
      return (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0;
  }
  if ( (*(unsigned int (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 24LL))(this) == 0 || v3 != 0 )
  {
    if ( **(_QWORD **)(*(_QWORD *)v5 + 24LL) != 0 )
    {
      v7 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(Microsoft::WRL::Details *))(*(_QWORD *)this + 56LL))(this);
      AcquireSRWLockExclusive(v7);
      v8 = *(void ***)(*(_QWORD *)v5 + 24LL);
      v9 = *v8;
      if ( *v8 != nullptr )
      {
        *v8 = nullptr;
        if ( v7 != nullptr )
          ReleaseSRWLockExclusive(v7);
        v10 = DecodePointer(v9);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v10 + 16LL))(v10);
      }
      else if ( v7 != nullptr )
      {
        ReleaseSRWLockExclusive(v7);
      }
    }
    goto LABEL_12;
  }
  return false;
}


// ==================== 0x180007568: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180007590: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x1800075bc: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x1800078b0: ?UnmarshalInterface@FtmBase@WRL@Microsoft@@UEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::FtmBase::UnmarshalInterface(
        Microsoft::WRL::FtmBase *this,
        IStream *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 3);
  if ( v4 != 0 )
    return (*(__int64 (__fastcall **)(__int64, IStream *, const _GUID *, void **))(*(_QWORD *)v4 + 48LL))(
             v4,
             a2,
             a3,
             a4);
  else
    return 2147942414LL;
}


// ==================== 0x1800078e0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000794c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180007a00: ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z ====================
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
  v5[1] = 0x180000000uLL;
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


// ==================== 0x180007ad0: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180007afc: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180007b0c: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180007b28: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180007b50: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180007c4c: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180007cd0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180007de0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180007e00: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  Microsoft::WRL::Details::ModuleBase *v0; // rdx

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_18001D010 = 1;
  return !Microsoft::WRL::Details::TerminateMap(
            (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
            v0,
            nullptr);
}


// ==================== 0x180007e50: DllGetActivationFactory ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DllGetActivationFactory(HSTRING string, struct Microsoft::WRL::Details::CreatorMap *a2)
{
  PCWSTR StringRawBuffer; // r14
  const _GUID **v5; // rbx
  unsigned __int64 v6; // rbp
  __int64 v7; // rax
  unsigned __int16 *v8; // rcx
  __int64 v9; // rax
  int v10; // r8d
  int v11; // edx
  unsigned int v12; // ebx
  BOOL hasEmbedNull; // [rsp+30h] [rbp-58h] BYREF
  int v15; // [rsp+34h] [rbp-54h] BYREF
  wchar_t v16[19]; // [rsp+38h] [rbp-50h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_18001D010 = 1;
  *(_QWORD *)a2 = 0;
  hasEmbedNull = false;
  if ( WindowsIsStringEmpty(string) || WindowsStringHasEmbeddedNull(string, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    wcscpy(v16, L"activatibleClassId");
    v12 = 0x80070057;
    RoOriginateErrorW(2147942487LL, 18, v16);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(string, nullptr);
    v5 = (const _GUID **)((*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                               + 40))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                        + 8);
    v6 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                              + 48))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
    if ( (unsigned __int64)v5 >= v6 )
    {
LABEL_11:
      v12 = 0x80040111;
      RoOriginateError(2147746065LL, string);
    }
    else
    {
      while ( 1 )
      {
        if ( *v5 != nullptr )
        {
          v7 = (*(__int64 (**)(void))(*v5)->Data4)();
          v8 = (unsigned __int16 *)StringRawBuffer;
          v9 = v7 - (_QWORD)StringRawBuffer;
          do
          {
            v10 = *(unsigned __int16 *)((char *)v8 + v9);
            v11 = *v8 - v10;
            if ( v11 != 0 )
              break;
            ++v8;
          }
          while ( v10 != 0 );
          if ( v11 == 0 )
            break;
        }
        if ( (unsigned __int64)++v5 >= v6 )
          goto LABEL_11;
      }
      v15 = 1;
      return (unsigned int)Microsoft::WRL::Details::GetCacheEntry(
                             (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
                             (Microsoft::WRL::Details::ModuleBase *)&v15,
                             &GUID_00000035_0000_0000_c000_000000000046.Data1,
                             *v5,
                             a2);
    }
  }
  return v12;
}


// ==================== 0x180008030: DllGetClassObject ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  const _GUID **v6; // rbx
  unsigned __int64 v7; // rdx
  const _GUID *v8; // r9
  _QWORD *v9; // rax
  int v11; // [rsp+30h] [rbp-28h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)<lambda_5f1dd388c03885d19ee806198d2ac5ef>::<lambda_invoker_cdecl>,
    nullptr,
    nullptr);
  byte_18001D010 = 1;
  *ppv = nullptr;
  v6 = (const _GUID **)((*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                             + 32))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
                      + 8);
  v7 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                            + 40))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  if ( (unsigned __int64)v6 >= v7 )
    return -2147221231;
  while ( 1 )
  {
    v8 = *v6;
    if ( *v6 != nullptr )
    {
      v9 = *(_QWORD **)v8->Data4;
      if ( *v9 == *(_QWORD *)&rclsid->Data1 && v9[1] == *(_QWORD *)rclsid->Data4 )
        break;
    }
    if ( (unsigned __int64)++v6 >= v7 )
      return -2147221231;
  }
  v11 = 1;
  return Microsoft::WRL::Details::GetCacheEntry(
           (Microsoft::WRL::Details *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
           (Microsoft::WRL::Details::ModuleBase *)&v11,
           &riid->Data1,
           v8,
           (const struct Microsoft::WRL::Details::CreatorMap *)ppv);
}


// ==================== 0x18000812c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x1800081f0: ?<lambda_invoker_cdecl>@<lambda_02c4c97778b7c55735b45d45362b77dc>@@CA@XZ ====================
void __fastcall <lambda_02c4c97778b7c55735b45d45362b77dc>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmHandleBrokerTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context)
    && !fPending )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}


// ==================== 0x180008268: ??$MakeOrThrow@VVmHandleBroker@@AEBU_GUID@@AEBU2@@wil@@YA?AV?$ComPtr@VVmHandleBroker@@@WRL@Microsoft@@AEBU_GUID@@0@Z ====================
// Hidden C++ exception states: #wind=5
VmHandleBroker **__fastcall wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>(
        VmHandleBroker **a1,
        const _GUID *a2,
        const _GUID *a3)
{
  VmHandleBroker *v6; // rax
  void *v7; // rdx
  unsigned int v8; // r8d
  const char *v9; // r9
  VmHandleBroker *v10; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a1 = nullptr;
  *a1 = nullptr;
  v6 = (VmHandleBroker *)operator new(0x78u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 != nullptr )
  {
    v10 = VmHandleBroker::VmHandleBroker(v6, a2, a3);
    if ( *a1 != nullptr )
      (*(void (__fastcall **)(VmHandleBroker *))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v10;
  }
  if ( *a1 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v7, v8, v9);
  return a1;
}


// ==================== 0x180008348: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  const unsigned __int16 *v11; // [rsp+40h] [rbp-18h]
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180008380: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // edi
  __int64 v9; // rcx
  __int64 v10; // rax
  const char *v11; // r9
  __int64 v12; // xmm0_8
  const char *v14; // r9
  const char *v15; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+58h] [rbp-A8h]
  _BYTE v20[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v21[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v22[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v22, 0, sizeof(v22));
  v21[0] = 0;
  v9 = -1;
  do
    ++v9;
  while ( v22[v9] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v10 = g_pfnResultFromCaughtExceptionInternal(v20, &v22[v9], 2048 - v9, v21),
        v12 = *(_QWORD *)v10,
        LODWORD(v10) = *(_DWORD *)(v10 + 8),
        v18 = v12,
        v19 = v10,
        (int)v12 >= 0) )
  {
    LODWORD(v18) = -2147024322;
    HIDWORD(v18) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v19 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v14,
      v15,
      a6,
      &v18,
      (const struct wil::details::ResultStatus *)v22,
      v16,
      v17);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v7,
    a3,
    v11,
    v15,
    a6,
    &v18,
    (const struct wil::details::ResultStatus *)v22,
    v16,
    v17);
  return (unsigned int)v18;
}


// ==================== 0x1800084c8: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const unsigned __int16 *v14; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]
  unsigned int v18[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v18, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x18000852c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
        enum wil::details::ReportFailureOptions a10)
{
  int v11; // esi
  bool v13; // di
  int v14; // r12d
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
  const struct wil::details::ResultStatus *v28; // [rsp+38h] [rbp-C8h]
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
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25);
  v23 = 0;
  v15 = 0;
  if ( *(_DWORD *)(v16 + 8) == 1 )
    v15 = 8;
  v24 = v15;
  v27 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  if ( a8 == nullptr || (v20 = *(_WORD *)a8 == 0, v28 = a8, v20) )
    v28 = nullptr;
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
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (__int64)&v23, v19);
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


// ==================== 0x18000880c: ??$TransferringHandleBrokerWithKey@AEBVVmGuid@Vml@@@VmHandleBrokerManagerTransferOwnershipTo@VmHandleBrokerTraceProvider@@QEAAXAEBVVmGuid@Vml@@@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::TransferringHandleBrokerWithKey<Vml::VmGuid const &>(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *this,
        __m128i *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __m128i v5; // xmm0
  __int64 v6; // r8
  __m128i v7; // [rsp+30h] [rbp-58h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-48h] BYREF
  __m128i *v9; // [rsp+60h] [rbp-28h]
  int v10; // [rsp+68h] [rbp-20h]
  int v11; // [rsp+6Ch] [rbp-1Ch]

  v4 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v11 = 0;
    v9 = &v7;
    v10 = 16;
    v7 = v5;
    tlgWriteTransfer_EventWriteTransfer((int)v4, (int)&dword_1800170C7, v6 + 8, 0, 3u, &v8);
  }
}


// ==================== 0x1800088ac: ??$_Find_lower_bound@VVmGuid@Vml@@@?$_Tree@V?$_Tmap_traits@VVmGuid@Vml@@V12@U?$less@VVmGuid@Vml@@@std@@V?$allocator@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@4@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@PEAX@std@@@1@AEBVVmGuid@Vml@@@Z ====================
__int64 **__fastcall std::map<Vml::VmGuid,Vml::VmGuid>::_Find_lower_bound<Vml::VmGuid>(
        __int64 a1,
        __int64 **a2,
        UUID *a3)
{
  __int64 *v5; // rdx
  __int64 *v6; // rbx
  RPC_STATUS Status; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a2;
  a2[2] = *(__int64 **)a1;
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    Status = 0;
    *a2 = v6;
    if ( UuidCompare((UUID *)((char *)v6 + 28), a3, &Status) >= 0 )
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      *((_DWORD *)a2 + 2) = 0;
      v6 = (__int64 *)v6[2];
    }
  }
  return a2;
}


// ==================== 0x180008958: ??$_Find_lower_bound@VVmGuid@Vml@@@?$_Tree@V?$_Tmap_traits@VVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@U?$less@VVmGuid@Vml@@@std@@V?$allocator@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@@6@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@PEAX@std@@@1@AEBVVmGuid@Vml@@@Z ====================
__int64 **__fastcall std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::_Find_lower_bound<Vml::VmGuid>(
        __int64 a1,
        __int64 **a2,
        UUID *a3)
{
  __int64 *v5; // rdx
  __int64 *v6; // rbx
  RPC_STATUS Status; // [rsp+20h] [rbp-18h] BYREF

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a2;
  a2[2] = *(__int64 **)a1;
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    Status = 0;
    *a2 = v6;
    if ( UuidCompare((UUID *)v6 + 2, a3, &Status) >= 0 )
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      *((_DWORD *)a2 + 2) = 0;
      v6 = (__int64 *)v6[2];
    }
  }
  return a2;
}


// ==================== 0x180008a04: ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<0,5>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 5u )
    tlgWriteTransfer_EventWriteTransfer((int)a1, (int)&dword_180016C6D, (int)a2, 0, 2u, &v2);
}


// ==================== 0x180008a5c: ??$try_emplace@AEAPEAUIVmHandleBroker@@@?$map@VVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@U?$less@VVmGuid@Vml@@@std@@V?$allocator@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@@std@@_N@1@$$QEAVVmGuid@Vml@@AEAPEAUIVmHandleBroker@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::try_emplace<IVmHandleBroker * &>(
        __int64 *a1,
        __int64 a2,
        UUID *a3,
        __int64 *a4)
{
  char v8; // bl
  __int64 inserted; // rdi
  __int64 v10; // rbp
  __m128i *v11; // rdi
  __int64 v12; // rcx
  __m128i v14; // [rsp+20h] [rbp-78h] BYREF
  __m128i v15; // [rsp+30h] [rbp-68h] BYREF
  UUID *v16; // [rsp+40h] [rbp-58h]
  RPC_STATUS Status; // [rsp+48h] [rbp-50h] BYREF

  std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::_Find_lower_bound<Vml::VmGuid>(
    (__int64)a1,
    (__int64 **)&v15,
    a3);
  v8 = 0;
  inserted = (__int64)v16;
  if ( v16[1].Data4[1] != 0 || (Status = 0, UuidCompare(a3, v16 + 2, &Status) < 0) )
  {
    if ( a1[1] == 0x492492492492492LL )
      std::_Throw_tree_length_error();
    v10 = *a1;
    v14 = (__m128i)(unsigned __int64)a1;
    v11 = (__m128i *)operator new(0x38u);
    v11[2] = *(__m128i *)a3;
    v12 = *a4;
    v11[3].m128i_i64[0] = *a4;
    if ( v12 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
    v11->m128i_i64[0] = v10;
    v11->m128i_i64[1] = v10;
    v11[1].m128i_i64[0] = v10;
    v11[1].m128i_i16[4] = 0;
    v14 = v15;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Insert_node(
                 a1,
                 &v14,
                 v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x180008b74: ??$try_emplace@AEBU_GUID@@@?$map@VVmGuid@Vml@@V12@U?$less@VVmGuid@Vml@@@std@@V?$allocator@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@std@@@std@@@std@@_N@1@$$QEAVVmGuid@Vml@@AEBU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<Vml::VmGuid,Vml::VmGuid>::try_emplace<_GUID const &>(
        __int64 *a1,
        __int64 a2,
        UUID *a3,
        __m128i *a4)
{
  char v8; // di
  __int64 inserted; // rbx
  __int64 v10; // rbx
  char *v11; // rax
  __m128i v13; // [rsp+20h] [rbp-68h] BYREF
  __m128i v14; // [rsp+30h] [rbp-58h] BYREF
  __int64 v15; // [rsp+40h] [rbp-48h]
  RPC_STATUS Status; // [rsp+48h] [rbp-40h] BYREF

  std::map<Vml::VmGuid,Vml::VmGuid>::_Find_lower_bound<Vml::VmGuid>((__int64)a1, (__int64 **)&v14, a3);
  v8 = 0;
  inserted = v15;
  if ( *(_BYTE *)(v15 + 25) != 0 || (Status = 0, UuidCompare(a3, (UUID *)(v15 + 28), &Status) < 0) )
  {
    if ( a1[1] == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v10 = *a1;
    v13 = (__m128i)(unsigned __int64)a1;
    v11 = (char *)operator new(0x40u);
    *(__m128i *)(v11 + 28) = *(__m128i *)a3;
    *(__m128i *)(v11 + 44) = *a4;
    *(_QWORD *)v11 = v10;
    *((_QWORD *)v11 + 1) = v10;
    *((_QWORD *)v11 + 2) = v10;
    *((_WORD *)v11 + 12) = 0;
    v13 = v14;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Insert_node(
                 a1,
                 &v13,
                 v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x180009310: ?CloseAllBrokeredHandles@VmHandleBrokerManager@@UEAAJXZ ====================
__int64 __fastcall VmHandleBrokerManager::CloseAllBrokeredHandles(
        VmHandleBrokerManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v4; // edi
  __int64 *v5; // rbx
  int v6; // eax
  void *v7; // rdx
  unsigned int v8; // r8d
  int v9; // esi
  __int64 **v10; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 result; // rax
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( *((_BYTE *)this + 88) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v14);
    v4 = 0;
    v5 = **((__int64 ***)this + 7);
    while ( *((_BYTE *)v5 + 25) == 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5[6] + 48LL))(v5[6]);
      v9 = v6;
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, v7, v8, (const char *)(unsigned int)v6, v14);
      if ( v4 >= 0 )
        v4 = v9;
      v10 = (__int64 **)v5[2];
      if ( *((_BYTE *)v10 + 25) != 0 )
      {
        for ( i = (__int64 *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( j = *v10; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v5 = j;
      }
    }
    if ( v4 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x104,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)(unsigned int)v4,
        v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x108,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  }
  return result;
}


// ==================== 0x180009410: ?ContainsBrokeredHandles@VmHandleBrokerManager@@UEAAJPEAH@Z ====================
__int64 __fastcall VmHandleBrokerManager::ContainsBrokeredHandles(
        VmHandleBrokerManager *this,
        int *a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rbx
  int v6; // eax
  __int64 result; // rax
  __int64 **v8; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  int v11; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( *((_BYTE *)this + 88) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v11);
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xE0,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)0x80004003LL,
        v11);
    *a2 = 0;
    v5 = **((__int64 ***)this + 7);
    while ( *((_BYTE *)v5 + 25) == 0 )
    {
      v11 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v5[6] + 40LL))(v5[6], &v11);
      if ( v6 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xE8,
          (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
          (const char *)(unsigned int)v6,
          v11);
      if ( v11 != 0 )
      {
        *a2 = 1;
        break;
      }
      v8 = (__int64 **)v5[2];
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        for ( i = (__int64 *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v5 = i;
        v5 = i;
      }
      else
      {
        v5 = (__int64 *)v5[2];
        for ( j = *v8; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v5 = j;
      }
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  }
  return result;
}


// ==================== 0x180009550: ?CreateHandleBrokerForDevice@VmHandleBrokerManager@@UEAAJU_GUID@@0PEAPEAUIVmHandleBroker@@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VmHandleBrokerManager::CreateHandleBrokerForDevice(
        VmHandleBrokerManager *this,
        _GUID *a2,
        _GUID *a3,
        struct IVmHandleBroker **a4)
{
  bool v8; // r8
  const char *v9; // r9
  __int64 result; // rax
  VmHandleBroker **v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rcx
  struct IVmHandleBroker *v15; // rax
  int v16; // edx
  _GUID v17; // [rsp+20h] [rbp-1C8h] BYREF
  _GUID v18; // [rsp+30h] [rbp-1B8h] BYREF
  struct IVmHandleBroker *v19; // [rsp+40h] [rbp-1A8h] BYREF
  _QWORD v20[42]; // [rsp+50h] [rbp-198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  memset_0(v20, 0, sizeof(v20));
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
    "VmHandleBrokerManagerCreateBroker",
    v8);
  try
  {
    v20[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::`vftable';
    v17 = *a3;
    v18 = *a2;
    VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::StartActivity(
      (VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker *)v20,
      &v18,
      &v17);
    if ( *((_BYTE *)this + 88) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v17.Data1);
    if ( a4 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1C,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)0x80004003LL,
        v17.Data1);
    v18 = *a2;
    if ( *(_QWORD *)std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::find(
                      (char *)this + 56,
                      &v17,
                      &v18) == *((_QWORD *)this + 7) )
    {
      v19 = nullptr;
      v11 = wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>((VmHandleBroker **)&v17, a2, a3);
      v12 = (__int64)*v11;
      *v11 = nullptr;
      v13 = (__int64)v19;
      v19 = (struct IVmHandleBroker *)v12;
      if ( v13 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
      v14 = *(_QWORD *)&v17.Data1;
      if ( v17.Data1 != 0u || v17.Data2 != 0u || v17.Data3 != 0u )
      {
        v17.Data1 = 0u;
        v17.Data2 = 0u;
        v17.Data3 = 0u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      v18 = *a2;
      std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::try_emplace<IVmHandleBroker * &>(
        (__int64 *)this + 7,
        (__int64)&v17,
        &v18,
        (__int64 *)&v19);
      v18 = *a2;
      std::map<Vml::VmGuid,Vml::VmGuid>::try_emplace<_GUID const &>(
        (__int64 *)this + 9,
        (__int64)&v17,
        &v18,
        (__m128i *)a3);
      v15 = v19;
      v19 = nullptr;
      *a4 = v15;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20,
        v16);
      if ( v19 != nullptr )
        (*(void (__fastcall **)(struct IVmHandleBroker *))(*(_QWORD *)v19 + 16LL))(v19);
      v20[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::`vftable';
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
      result = 0;
    }
    else
    {
      v20[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::`vftable';
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v20);
      result = 2147942583LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2D,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           v9);
  }
  return result;
}


// ==================== 0x180009780: ?DeleteHandleBrokerForDevice@VmHandleBrokerManager@@UEAAJU_GUID@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VmHandleBrokerManager::DeleteHandleBrokerForDevice(VmHandleBrokerManager *this, _GUID *a2)
{
  bool v4; // r8
  _QWORD *v5; // rbx
  _QWORD *v6; // rcx
  void *v7; // rax
  int v8; // edx
  const struct _tlgProvider_t *v9; // rax
  const char *v10; // r9
  __int64 result; // rax
  ULONG v12; // [rsp+20h] [rbp-1B8h]
  _GUID v13; // [rsp+30h] [rbp-1A8h] BYREF
  _QWORD v14[34]; // [rsp+40h] [rbp-198h] BYREF
  __int64 v15; // [rsp+150h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR v16; // [rsp+190h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  memset_0(v14, 0, 0x150u);
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
    "VmHandleBrokerManagerDeleteBroker",
    v4);
  v14[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker::`vftable';
  v13 = *a2;
  try
  {
    VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker::StartActivity(
      (VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker *)v14,
      &v13);
    if ( *((_BYTE *)this + 88) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v12);
    *(_QWORD *)&v13.Data1 = 0;
    v16 = (struct _EVENT_DATA_DESCRIPTOR)*a2;
    std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::find((char *)this + 56, &v13, &v16);
    if ( *(_QWORD *)&v13.Data1 == *((_QWORD *)this + 7) )
    {
      v9 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v9 > 5u )
        tlgWriteTransfer_EventWriteTransfer((int)v9, (int)&dword_180016601, v15 + 8, 0, 2u, &v16);
    }
    else
    {
      v5 = (_QWORD *)std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Extract((char *)this + 56);
      v6 = (_QWORD *)v5[6];
      if ( v6 != nullptr )
        (*(void (__fastcall **)(_QWORD *, _QWORD))(*v6 + 16LL))(v6, *v6);
      operator delete(v5);
      v13.Data1 = 0u;
      v13.Data2 = 0u;
      v13.Data3 = 0u;
      v16 = (struct _EVENT_DATA_DESCRIPTOR)*a2;
      std::map<Vml::VmGuid,Vml::VmGuid>::find((char *)this + 72, &v13, &v16);
      v7 = (void *)std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Extract((char *)this + 72);
      operator delete(v7);
    }
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14,
      v8);
    v14[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker::`vftable';
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v14);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9C,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           v10);
  }
  return result;
}


// ==================== 0x180009958: ?Destroy@?$ActivityBase@VVmHandleBrokerTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  char v2; // si
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rdi
  _DWORD *v5; // rcx
  int v6; // eax
  int v7; // edx
  const struct wil::FailureInfo *v8; // rdx
  PSRWLOCK SRWLock[2]; // [rsp+20h] [rbp-C8h] BYREF
  _BYTE v10[160]; // [rsp+30h] [rbp-B8h] BYREF

  v2 = 1;
  if ( *((_QWORD *)this + 35) == 0 )
    goto LABEL_12;
  SRWLock[0] = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    SRWLock);
  v3 = *((volatile signed __int32 **)this + 35);
  if ( v3 == nullptr || *v3 != 1 )
  {
    v2 = 0;
    if ( v3 != nullptr )
    {
      if ( _InterlockedExchangeAdd(v3, 0xFFFFFFFF) == 1 )
      {
        v4 = *((_QWORD *)this + 35);
        if ( v4 != 0 )
        {
          wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VmHandleBrokerTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<VmHandleBrokerTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<VmHandleBrokerTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(v4 + 8));
          operator delete((void *)v4);
        }
      }
      *((_QWORD *)this + 35) = 0;
    }
  }
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v2 != 0 )
  {
LABEL_12:
    v5 = *((_DWORD **)this + 34);
    if ( *v5 == 1 )
    {
      v6 = -2147024322;
      if ( (int)v5[22] < 0 )
        v6 = v5[22];
      v7 = v5[62];
      if ( v7 < 1 )
      {
        memset_0(v10, 0, 0x98u);
        wil::details::WilFailFast((wil::details *)v10, v8);
      }
      if ( (int)v5[18] >= 0 )
        v5[18] = v6;
      v5[62] = v7 - 1;
      (*(void (__fastcall **)(wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}


// ==================== 0x180009aa0: ?GetHandleBrokerForDevice@VmHandleBrokerManager@@UEAAJU_GUID@@PEAPEAUIVmHandleBroker@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VmHandleBrokerManager::GetHandleBrokerForDevice(
        VmHandleBrokerManager *this,
        _GUID *a2,
        struct IVmHandleBroker **a3)
{
  bool v6; // r8
  int v7; // edx
  const char *v8; // r9
  __int64 result; // rax
  struct IVmHandleBroker *v10; // rbx
  _GUID v11; // [rsp+20h] [rbp-198h] BYREF
  _GUID v12; // [rsp+30h] [rbp-188h] BYREF
  _QWORD v13[42]; // [rsp+40h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+0h]

  memset_0(v13, 0, sizeof(v13));
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
    "VmHandleBrokerManagerGetBroker",
    v6);
  v13[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::`vftable';
  v12 = *a2;
  try
  {
    VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::StartActivity(
      (VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker *)v13,
      &v12);
    if ( *((_BYTE *)this + 88) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v11.Data1);
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3D,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)0x80004003LL,
        v11.Data1);
    *a3 = nullptr;
    *(_QWORD *)&v12.Data1 = 0;
    v11 = *a2;
    std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::find((char *)this + 56, &v12, &v11);
    if ( *(_QWORD *)&v12.Data1 == *((_QWORD *)this + 7) )
    {
      v13[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::`vftable';
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
      result = 2147943568LL;
    }
    else
    {
      v10 = *(struct IVmHandleBroker **)(*(_QWORD *)&v12.Data1 + 48LL);
      if ( v10 != nullptr )
        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v10 + 8LL))(*(_QWORD *)(*(_QWORD *)&v12.Data1 + 48LL));
      *a3 = v10;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        (wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13,
        v7);
      v13[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::`vftable';
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v13);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x4E,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           v8);
  }
  return result;
}


// ==================== 0x180009c2c: ?IgnoreCurrentThread@?$ActivityBase@VVmHandleBrokerTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  char *v1; // rbx
  __int64 *v2; // rcx
  __int64 v3; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_DWORD *)this + 78) != 0 )
  {
    v1 = (char *)this + 288;
    if ( *((_DWORD *)this + 78) != GetCurrentThreadId() && wil::details::g_pfnReportFatalUsageError != nullptr )
      wil::details::g_pfnReportFatalUsageError(
        "MEMORY CORRUPTION: Calling code is leaking an activity thread-watcher and releasing it on another thread",
        retaddr);
    *((_DWORD *)v1 + 6) = 0;
    v2 = *(__int64 **)v1;
    while ( 1 )
    {
      v3 = *v2;
      if ( *v2 == 0 )
        break;
      if ( (char *)v3 == v1 )
      {
        *v2 = *((_QWORD *)v1 + 2);
        break;
      }
      v2 = (__int64 *)(v3 + 16);
      *(_QWORD *)v1 = v3 + 16;
    }
    *(_QWORD *)v1 = 0;
  }
}


// ==================== 0x180009ca8: ?LockExclusive@?$ActivityBase@VVmHandleBrokerTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ ====================
RTL_SRWLOCK **__fastcall wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        __int64 a1,
        RTL_SRWLOCK **a2)
{
  RTL_SRWLOCK *v3; // rbx
  RTL_SRWLOCK *v4; // rbx
  PSRWLOCK *p_SRWLock; // rax
  char v6; // di
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK v9; // [rsp+28h] [rbp-10h] BYREF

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


// ==================== 0x180009d60: ?NotifyFailure@?$ActivityBase@VVmHandleBrokerTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::FailureInfo *a2)
{
  const struct _tlgProvider_t *v4; // r9
  const unsigned __int16 *v5; // rcx
  __int64 v6; // r8
  _DWORD *v7; // rcx
  int v8; // eax
  int v10; // [rsp+B0h] [rbp-80h] BYREF
  int v11; // [rsp+B4h] [rbp-7Ch] BYREF
  int v12; // [rsp+B8h] [rbp-78h] BYREF
  int v13; // [rsp+BCh] [rbp-74h] BYREF
  int v14; // [rsp+C0h] [rbp-70h] BYREF
  int v15; // [rsp+C4h] [rbp-6Ch] BYREF
  int v16; // [rsp+C8h] [rbp-68h] BYREF
  const unsigned __int16 *v17; // [rsp+D0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+D8h] [rbp-58h] BYREF
  const unsigned __int16 *v19; // [rsp+E0h] [rbp-50h] BYREF
  __int64 v20; // [rsp+E8h] [rbp-48h] BYREF
  const unsigned __int16 *v21; // [rsp+F0h] [rbp-40h] BYREF
  const unsigned __int16 *v22; // [rsp+F8h] [rbp-38h] BYREF
  __int64 v23; // [rsp+100h] [rbp-30h] BYREF
  const unsigned __int16 *v24; // [rsp+108h] [rbp-28h] BYREF
  const unsigned __int16 *v25; // [rsp+110h] [rbp-20h] BYREF
  __int64 v26; // [rsp+118h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+120h] [rbp-10h] BYREF

  if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
  {
    v4 = VmHandleBrokerTraceProvider::Provider();
    if ( *(_DWORD *)v4 > 2u )
    {
      v5 = *((const unsigned __int16 **)a2 + 6);
      v6 = *((_QWORD *)this + 34);
      v12 = *((_DWORD *)a2 + 26);
      v20 = *((_QWORD *)a2 + 12);
      v21 = *((const unsigned __int16 **)a2 + 11);
      v13 = *((_DWORD *)a2 + 20);
      v22 = *((const unsigned __int16 **)a2 + 9);
      v14 = *((_DWORD *)a2 + 8);
      v23 = *((_QWORD *)a2 + 3);
      v15 = *(_DWORD *)a2;
      v24 = *((const unsigned __int16 **)a2 + 16);
      v16 = *((_DWORD *)a2 + 16);
      v25 = *((const unsigned __int16 **)a2 + 7);
      LODWORD(SRWLock) = *((_DWORD *)a2 + 2);
      v17 = v5;
      v10 = *((_DWORD *)a2 + 17);
      v11 = *((_DWORD *)a2 + 4);
      v18 = *((_QWORD *)a2 + 15);
      v19 = *((const unsigned __int16 **)a2 + 14);
      v26 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_18001681A,
        (const _GUID *)(v6 + 8),
        (const _GUID *)v4,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        &v25,
        (const struct _tlgWrapperByVal<4> *)&v16,
        &v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        (const struct _tlgWrapSz<unsigned short> *)&v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        &v22,
        (const struct _tlgWrapperByVal<4> *)&v13,
        &v21,
        (const struct _tlgWrapSz<unsigned short> *)&v20,
        (const struct _tlgWrapperByVal<4> *)&v12,
        &v19,
        (const struct _tlgWrapSz<unsigned short> *)&v18,
        (const struct _tlgWrapperByVal<4> *)&v11,
        (const struct _tlgWrapperByVal<4> *)&v10,
        &v17);
    }
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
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


// ==================== 0x180009f70: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180009fb0: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180009fec: ?Provider@VmHandleBrokerTraceProvider@@SAPEBU_tlgProvider_t@@XZ ====================
static const struct _tlgProvider_t *__fastcall VmHandleBrokerTraceProvider::Provider()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmHandleBrokerTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    qword_18001CFE8 = 0;
    dword_18001CFF4 = 0;
    Context = &qword_18001CFE0;
    qword_18001CFE0 = (__int64)&VmHandleBrokerTraceProvider::`vftable';
    v1 = &`VmHandleBrokerTraceProvider::Instance'::`2'::wrapper;
    byte_18001CFF0 = 0;
    qword_18001CFF8 = (__int64)&`VmHandleBrokerTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_02c4c97778b7c55735b45d45362b77dc>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<VmHandleBrokerTraceProvider>::Completer::~Completer((wil::details::static_lazy<VmHandleBrokerTraceProvider>::Completer *)&v1);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}


// ==================== 0x18000a0bc: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_180016AEA,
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


// ==================== 0x18000a21c: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_180016952,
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


// ==================== 0x18000a384: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000a3b0: ?SetHandleBrokerForDevice@VmHandleBrokerManager@@UEAAJU_GUID@@PEAUIVmHandleBroker@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VmHandleBrokerManager::SetHandleBrokerForDevice(
        VmHandleBrokerManager *this,
        _GUID *a2,
        struct IVmHandleBroker *a3)
{
  bool v5; // r8
  int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rcx
  const struct _tlgProvider_t *v9; // rax
  int v10; // edx
  const char *v11; // r9
  __int64 result; // rax
  ULONG v13; // [rsp+20h] [rbp-1D8h]
  struct IVmHandleBroker *v14; // [rsp+30h] [rbp-1C8h] BYREF
  _GUID v15; // [rsp+40h] [rbp-1B8h] BYREF
  __m128i v16; // [rsp+50h] [rbp-1A8h] BYREF
  _QWORD v17[34]; // [rsp+60h] [rbp-198h] BYREF
  __int64 v18; // [rsp+170h] [rbp-88h]
  struct _EVENT_DATA_DESCRIPTOR v19; // [rsp+1B0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+0h]

  v14 = a3;
  memset_0(v17, 0, 0x150u);
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "VmHandleBrokerManagerSetBroker",
    v5);
  try
  {
    v17[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker::`vftable';
    v15 = *a2;
    VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker::StartActivity(
      (VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker *)v17,
      &v15);
    if ( *((_BYTE *)this + 88) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v13);
    if ( v14 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)0x80004003LL,
        v13);
    v16 = 0;
    v6 = (*(__int64 (__fastcall **)(struct IVmHandleBroker *, __m128i *))(*(_QWORD *)v14 + 64LL))(v14, &v16);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x63,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)(unsigned int)v6,
        v13);
    *(_QWORD *)&v15.Data1 = 0;
    v19 = (struct _EVENT_DATA_DESCRIPTOR)*a2;
    std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::find((char *)this + 56, &v15, &v19);
    if ( *(_QWORD *)&v15.Data1 == *((_QWORD *)this + 7) )
    {
      v19 = (struct _EVENT_DATA_DESCRIPTOR)*a2;
      std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::try_emplace<IVmHandleBroker * &>(
        (__int64 *)this + 7,
        (__int64)&v15,
        (UUID *)&v19,
        (__int64 *)&v14);
      v19 = (struct _EVENT_DATA_DESCRIPTOR)*a2;
      std::map<Vml::VmGuid,Vml::VmGuid>::try_emplace<_GUID const &>(
        (__int64 *)this + 9,
        (__int64)&v15,
        (UUID *)&v19,
        &v16);
    }
    else
    {
      v7 = *(_QWORD *)(*(_QWORD *)&v15.Data1 + 48LL);
      v8 = (__int64)v14;
      *(_QWORD *)(*(_QWORD *)&v15.Data1 + 48LL) = v14;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
      if ( v7 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      v9 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v9 > 5u )
        tlgWriteTransfer_EventWriteTransfer((int)v9, (int)&dword_1800167ED, v18 + 8, 0, 2u, &v19);
      v15.Data1 = 0u;
      v15.Data2 = 0u;
      v15.Data3 = 0u;
      v19 = (struct _EVENT_DATA_DESCRIPTOR)*a2;
      std::map<Vml::VmGuid,Vml::VmGuid>::find((char *)this + 72, &v15, &v19);
      *(__m128i *)(*(_QWORD *)&v15.Data1 + 44LL) = v16;
    }
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
      v10);
    v17[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker::`vftable';
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x79,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           v11);
  }
  return result;
}


// ==================== 0x18000a644: ?StartActivity@VmHandleBrokerManagerCreateBroker@VmHandleBrokerTraceProvider@@QEAAXU_GUID@@0@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker *this,
        _GUID *a2,
        _GUID *a3)
{
  const struct _tlgProvider_t *v6; // rax
  int v7; // edi
  DWORD CurrentThreadId; // eax
  __int64 v9; // r8
  int v10; // r9d
  DWORD v11; // [rsp+30h] [rbp-39h] BYREF
  __int64 v12; // [rsp+38h] [rbp-31h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v13; // [rsp+40h] [rbp-29h] BYREF
  __int64 *v14; // [rsp+60h] [rbp-9h]
  int v15; // [rsp+68h] [rbp-1h]
  int v16; // [rsp+6Ch] [rbp+3h]
  DWORD *v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+78h] [rbp+Fh]
  int v19; // [rsp+7Ch] [rbp+13h]
  _GUID *v20; // [rsp+80h] [rbp+17h]
  int v21; // [rsp+88h] [rbp+1Fh]
  int v22; // [rsp+8Ch] [rbp+23h]
  _GUID *v23; // [rsp+90h] [rbp+27h]
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v6 = VmHandleBrokerTraceProvider::Provider();
  v7 = (int)v6;
  if ( *(_DWORD *)v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v9 = *((_QWORD *)this + 34);
    v12 = 0;
    v11 = CurrentThreadId;
    if ( *(_BYTE *)(v9 + 4) == 0
      || (v10 = v9 + 24, *(_DWORD *)(v9 + 24) == 0)
      && *(_DWORD *)(v9 + 28) == 0
      && *(_DWORD *)(v9 + 32) == 0
      && *(_DWORD *)(v9 + 36) == 0 )
    {
      v10 = 0;
    }
    v25 = 0;
    v22 = 0;
    v19 = 0;
    v16 = 0;
    v24 = 16;
    v21 = 16;
    v17 = &v11;
    v14 = &v12;
    v23 = a3;
    v20 = a2;
    v18 = 4;
    v15 = 8;
    tlgWriteTransfer_EventWriteTransfer(v7, (int)&dword_180016DF5, v9 + 8, v10, 6u, &v13);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker *)((char *)this + 288));
}


// ==================== 0x18000a774: ?StartActivity@VmHandleBrokerManagerDeleteBroker@VmHandleBrokerTraceProvider@@QEAAXU_GUID@@@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker *this,
        _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // edi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  int v8; // r9d
  DWORD v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+17h]
  int v13; // [rsp+70h] [rbp+1Fh]
  int v14; // [rsp+74h] [rbp+23h]
  DWORD *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  _GUID *v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh]
  int v20; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = VmHandleBrokerTraceProvider::Provider();
  v5 = (int)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = *((_QWORD *)this + 34);
    v10 = 0;
    v9 = CurrentThreadId;
    if ( *(_BYTE *)(v7 + 4) == 0
      || (v8 = v7 + 24, *(_DWORD *)(v7 + 24) == 0)
      && *(_DWORD *)(v7 + 28) == 0
      && *(_DWORD *)(v7 + 32) == 0
      && *(_DWORD *)(v7 + 36) == 0 )
    {
      v8 = 0;
    }
    v20 = 0;
    v17 = 0;
    v14 = 0;
    v15 = &v9;
    v18 = a2;
    v12 = &v10;
    v19 = 16;
    v16 = 4;
    v13 = 8;
    tlgWriteTransfer_EventWriteTransfer(v5, (int)&dword_180016782, v7 + 8, v8, 5u, &v11);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker *)((char *)this + 288));
}


// ==================== 0x18000a898: ?StartActivity@VmHandleBrokerManagerGetBroker@VmHandleBrokerTraceProvider@@QEAAXU_GUID@@@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker *this,
        _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // edi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  int v8; // r9d
  DWORD v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+17h]
  int v13; // [rsp+70h] [rbp+1Fh]
  int v14; // [rsp+74h] [rbp+23h]
  DWORD *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  _GUID *v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh]
  int v20; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = VmHandleBrokerTraceProvider::Provider();
  v5 = (int)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = *((_QWORD *)this + 34);
    v10 = 0;
    v9 = CurrentThreadId;
    if ( *(_BYTE *)(v7 + 4) == 0
      || (v8 = v7 + 24, *(_DWORD *)(v7 + 24) == 0)
      && *(_DWORD *)(v7 + 28) == 0
      && *(_DWORD *)(v7 + 32) == 0
      && *(_DWORD *)(v7 + 36) == 0 )
    {
      v8 = 0;
    }
    v20 = 0;
    v17 = 0;
    v14 = 0;
    v15 = &v9;
    v18 = a2;
    v12 = &v10;
    v19 = 16;
    v16 = 4;
    v13 = 8;
    tlgWriteTransfer_EventWriteTransfer(v5, (int)&dword_180016E6A, v7 + 8, v8, 5u, &v11);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker *)((char *)this + 288));
}


// ==================== 0x18000a9bc: ?StartActivity@VmHandleBrokerManagerSetBroker@VmHandleBrokerTraceProvider@@QEAAXU_GUID@@@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker *this,
        _GUID *a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // edi
  DWORD CurrentThreadId; // eax
  __int64 v7; // r8
  int v8; // r9d
  DWORD v9; // [rsp+38h] [rbp-19h] BYREF
  __int64 v10; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v11; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v12; // [rsp+68h] [rbp+17h]
  int v13; // [rsp+70h] [rbp+1Fh]
  int v14; // [rsp+74h] [rbp+23h]
  DWORD *v15; // [rsp+78h] [rbp+27h]
  int v16; // [rsp+80h] [rbp+2Fh]
  int v17; // [rsp+84h] [rbp+33h]
  _GUID *v18; // [rsp+88h] [rbp+37h]
  int v19; // [rsp+90h] [rbp+3Fh]
  int v20; // [rsp+94h] [rbp+43h]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v4 = VmHandleBrokerTraceProvider::Provider();
  v5 = (int)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = *((_QWORD *)this + 34);
    v10 = 0;
    v9 = CurrentThreadId;
    if ( *(_BYTE *)(v7 + 4) == 0
      || (v8 = v7 + 24, *(_DWORD *)(v7 + 24) == 0)
      && *(_DWORD *)(v7 + 28) == 0
      && *(_DWORD *)(v7 + 32) == 0
      && *(_DWORD *)(v7 + 36) == 0 )
    {
      v8 = 0;
    }
    v20 = 0;
    v17 = 0;
    v14 = 0;
    v15 = &v9;
    v18 = a2;
    v12 = &v10;
    v19 = 16;
    v16 = 4;
    v13 = 8;
    tlgWriteTransfer_EventWriteTransfer(v5, (int)&dword_1800172B6, v7 + 8, v8, 5u, &v11);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker *)((char *)this + 288));
}


// ==================== 0x18000aae0: ?StartActivity@VmHandleBrokerManagerTransferOwnershipTo@VmHandleBrokerTraceProvider@@QEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *this)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // edi
  __int64 v4; // r8
  int v5; // r9d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = VmHandleBrokerTraceProvider::Provider();
  v3 = (int)v2;
  if ( *(_DWORD *)v2 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0;
    v4 = *((_QWORD *)this + 34);
    if ( *(_BYTE *)(v4 + 4) == 0
      || (v5 = v4 + 24, *(_DWORD *)(v4 + 24) == 0)
      && *(_DWORD *)(v4 + 28) == 0
      && *(_DWORD *)(v4 + 32) == 0
      && *(_DWORD *)(v4 + 36) == 0 )
    {
      v5 = 0;
    }
    p_CurrentThreadId = &CurrentThreadId;
    v13 = 4;
    v14 = 0;
    v9 = &v7;
    v10 = 8;
    v11 = 0;
    tlgWriteTransfer_EventWriteTransfer(v3, (int)&dword_180016C0D, v4 + 8, v5, 4u, &v8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *)((char *)this + 288));
}


// ==================== 0x18000abec: ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::ThreadFailureCallbackHolder::StartWatching(
        wil::details::ThreadFailureCallbackHolder *this)
{
  wil::details::ThreadFailureCallbackHolder **Local; // rax
  const struct wil::FailureInfo *v3; // rdx
  _BYTE v4[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( *((_DWORD *)this + 6) != 0 )
  {
    memset_0(v4, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v4, v3);
  }
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(this, 1);
    *(_QWORD *)this = Local;
    if ( Local != nullptr )
    {
      *((_QWORD *)this + 2) = *Local;
      *Local = this;
      *((_DWORD *)this + 6) = GetCurrentThreadId();
    }
  }
  else
  {
    *(_QWORD *)this = 0;
  }
}


// ==================== 0x18000ac88: ?Stop@?$ActivityBase@VVmHandleBrokerTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  __int64 v2; // rax
  int v3; // edi
  int v4; // edi
  const struct _tlgProvider_t *v5; // rdi
  const _GUID *v6; // r9
  const struct wil::FailureInfo *v7; // rdx
  DWORD CurrentThreadId; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v9; // [rsp+48h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v11[160]; // [rsp+60h] [rbp-B8h] BYREF

  SRWLock[0] = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v2 = *((_QWORD *)this + 34);
  v3 = *(_DWORD *)(v2 + 248);
  if ( v3 < 1 )
  {
    memset_0(v11, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v11, v7);
  }
  if ( *(int *)(v2 + 72) >= 0 )
    *(_DWORD *)(v2 + 72) = 0;
  v4 = v3 - 1;
  *(_DWORD *)(v2 + 248) = v4;
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v4 != 0 )
  {
    v5 = VmHandleBrokerTraceProvider::Provider();
    if ( *(_DWORD *)v5 > 5u )
    {
      CurrentThreadId = GetCurrentThreadId();
      LODWORD(SRWLock[0]) = 0;
      v9 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v5,
        &unk_18001731E,
        (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
        v6,
        (const struct _tlgWrapperByVal<8> *)&v9,
        (const struct _tlgWrapperByVal<4> *)SRWLock,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId);
    }
  }
  else
  {
    (*(void (__fastcall **)(wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
  }
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000adc0: ?StopActivity@VmHandleBrokerManagerCreateBroker@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_1800170FB,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180016A88,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000b090: ?StopActivity@VmHandleBrokerManagerDeleteBroker@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180016C99,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180017065,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000b360: ?StopActivity@VmHandleBrokerManagerGetBroker@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180017377,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180017257,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000b630: ?StopActivity@VmHandleBrokerManagerSetBroker@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180016629,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180017539,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000b900: ?StopActivity@VmHandleBrokerManagerTransferOwnershipTo@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180016F02,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_1800174D0,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000bbd0: ?TransferOwnershipTo@VmHandleBrokerManager@@UEAAJPEAUIVmHandleBrokerManager@@@Z ====================
// Hidden C++ exception states: #wind=8
__int64 __fastcall VmHandleBrokerManager::TransferOwnershipTo(
        VmHandleBrokerManager *this,
        struct IVmHandleBrokerManager *a2)
{
  bool v4; // r8
  char *v5; // rbx
  int v6; // eax
  IUnknown *v7; // rdx
  char *v8; // r15
  __m128i *v9; // rbx
  __int64 v10; // rdi
  __int64 (__fastcall *v11)(struct IVmHandleBrokerManager *, __m128i *, __m128i *, ModificationInterfaceAccess **); // rsi
  ModificationInterfaceAccess *v12; // rcx
  int v13; // eax
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __m128i *); // rcx
  int v15; // eax
  int v16; // eax
  __int64 v17; // rax
  __int64 i; // rax
  __m128i *v19; // rcx
  _QWORD *v20; // rbx
  __int64 *v21; // rdi
  _QWORD *v22; // rsi
  __int64 v23; // rcx
  _QWORD *v24; // rbx
  _QWORD *v25; // rdi
  void *v26; // rcx
  const char *v27; // r9
  __int64 result; // rax
  int v29; // [rsp+20h] [rbp-1C8h]
  __m128i v30; // [rsp+30h] [rbp-1B8h] BYREF
  ModificationInterfaceAccess *v31[2]; // [rsp+40h] [rbp-1A8h] BYREF
  __m128i v32; // [rsp+50h] [rbp-198h] BYREF
  _QWORD v33[42]; // [rsp+60h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  memset_0(v33, 0, sizeof(v33));
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
    "VmHandleBrokerManagerTransferOwnershipTo",
    v4);
  v33[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::`vftable';
  VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::StartActivity((VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *)v33);
  try
  {
    v5 = (char *)this - 8;
    v32.m128i_i64[0] = (__int64)this - 8;
    if ( this != (VmHandleBrokerManager *)8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))((char *)this - 8);
    v31[0] = nullptr;
    v6 = (**(__int64 (__fastcall ***)(char *, GUID *, ModificationInterfaceAccess **))v5)(
           (char *)this - 8,
           &GUID_00000000_0000_0000_c000_000000000046,
           v31);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v6,
        v29);
    ModificationInterfaceAccess::ThrowIfCallerNotSystem(v31[0], v7);
    if ( v31[0] != nullptr )
      (*(void (__fastcall **)(ModificationInterfaceAccess *))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
    if ( this != (VmHandleBrokerManager *)8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))((char *)this - 8);
    if ( *((_BYTE *)this + 80) != 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x3C,
        (unsigned int)"onecore\\vm\\common\\VmHandleBroker\\manager\\VmHandleBrokerManager.h",
        (const char *)0x80070015LL,
        v29);
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xAB,
        (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
        (const char *)0x80004003LL,
        v29);
    v8 = (char *)this + 48;
    v9 = **((__m128i ***)this + 6);
    while ( v9[1].m128i_i8[9] == 0 )
    {
      VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::TransferringHandleBrokerWithKey<Vml::VmGuid const &>(
        (VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *)v33,
        v9 + 2);
      v31[0] = nullptr;
      v32.m128i_i64[0] = 0;
      std::map<Vml::VmGuid,Vml::VmGuid>::find((char *)this + 64, &v32, &v9[2]);
      v10 = v32.m128i_i64[0];
      if ( v32.m128i_i64[0] == *((_QWORD *)this + 8) )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xC0,
          (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
          (const char *)0x80004005LL,
          v29);
      v11 = *(__int64 (__fastcall **)(struct IVmHandleBrokerManager *, __m128i *, __m128i *, ModificationInterfaceAccess **))(*(_QWORD *)a2 + 24LL);
      v12 = v31[0];
      v31[0] = nullptr;
      if ( v12 != nullptr )
        (*(void (__fastcall **)(ModificationInterfaceAccess *))(*(_QWORD *)v12 + 16LL))(v12);
      v32 = *(__m128i *)(v10 + 44);
      v30 = v9[2];
      v13 = v11(a2, &v30, &v32, v31);
      if ( v13 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xC2,
          (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
          (const char *)(unsigned int)v13,
          v29);
      v14 = (__int64 (__fastcall ***)(_QWORD, GUID *, __m128i *))v9[3].m128i_i64[0];
      v32.m128i_i64[0] = 0;
      v15 = (**v14)(v14, &GUID_087d71b9_d4bf_4c4b_bf29_2b738fe9cc42, &v32);
      if ( v15 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x1C7E,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
          (const char *)(unsigned int)v15,
          v29);
      v16 = (*(__int64 (__fastcall **)(__int64, ModificationInterfaceAccess *))(*(_QWORD *)v32.m128i_i64[0] + 24LL))(
              v32.m128i_i64[0],
              v31[0]);
      if ( v16 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0xC4,
          (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
          (const char *)(unsigned int)v16,
          v29);
      if ( v32.m128i_i64[0] != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v32.m128i_i64[0] + 16LL))(v32.m128i_i64[0]);
      if ( v31[0] != nullptr )
        (*(void (__fastcall **)(ModificationInterfaceAccess *))(*(_QWORD *)v31[0] + 16LL))(v31[0]);
      v17 = v9[1].m128i_i64[0];
      if ( *(_BYTE *)(v17 + 25) != 0 )
      {
        for ( i = v9->m128i_i64[1]; *(_BYTE *)(i + 25) == 0 && v9 == *(__m128i **)(i + 16); i = *(_QWORD *)(i + 8) )
          v9 = (__m128i *)i;
        v9 = (__m128i *)i;
      }
      else
      {
        v9 = (__m128i *)v9[1].m128i_i64[0];
        v19 = *(__m128i **)v17;
        if ( *(_BYTE *)(*(_QWORD *)v17 + 25LL) == 0 )
        {
          do
          {
            v9 = v19;
            v19 = (__m128i *)v19->m128i_i64[0];
          }
          while ( v19[1].m128i_i8[9] == 0 );
        }
      }
    }
    v20 = *(_QWORD **)v8;
    v21 = *(__int64 **)(*(_QWORD *)v8 + 8LL);
    while ( *((_BYTE *)v21 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>,void *>>>(
        (VmHandleBrokerManager *)((char *)this + 48),
        (VmHandleBrokerManager *)((char *)this + 48),
        (struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *> *)v21[2]);
      v22 = v21;
      v21 = (__int64 *)*v21;
      v23 = v22[6];
      if ( v23 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      operator delete(v22);
    }
    v20[1] = v20;
    *v20 = v20;
    v20[2] = v20;
    *((_QWORD *)this + 7) = 0;
    v24 = *((_QWORD **)this + 8);
    v25 = (_QWORD *)v24[1];
    while ( *((_BYTE *)v25 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,Vml::VmGuid>,void *>>>(
        (VmHandleBrokerManager *)((char *)this + 64),
        (VmHandleBrokerManager *)((char *)this + 64),
        (struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *> *)v25[2]);
      v26 = v25;
      v25 = (_QWORD *)*v25;
      operator delete(v26);
    }
    v24[1] = v24;
    *v24 = v24;
    v24[2] = v24;
    *((_QWORD *)this + 9) = 0;
    *((_BYTE *)this + 80) = 1;
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    v33[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::`vftable';
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xD7,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           v27);
  }
  return result;
}


// ==================== 0x18000c020: ?WasAlreadyReportedToTelemetry@VmHandleBrokerManagerTransferOwnershipTo@VmHandleBrokerTraceProvider@@MEAA_NJ@Z ====================
bool __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::WasAlreadyReportedToTelemetry(
        VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}


// ==================== 0x18000c03c: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z ====================
__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Extract(
        _QWORD *a1,
        __int64 *a2)
{
  __int64 *v2; // r11
  __int64 *i; // rax
  __int64 *v5; // rbx
  __int64 ***v6; // r10
  __int64 *v7; // rdx
  __int64 *v8; // r9
  __int64 **v9; // r8
  __int64 **v10; // rdx
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 v13; // rcx
  __int64 **v14; // rcx
  char v15; // dl
  __int64 **v16; // r11
  __int64 *v17; // rcx
  __int64 *v18; // rcx
  __int64 ***v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 *v24; // rax
  __int64 v25; // rdx
  _QWORD *v26; // rax
  __int64 *v27; // rcx
  __int64 ***v28; // rax
  __int64 **v29; // rdx
  __int64 **v30; // rax
  __int64 v31; // rax
  __int64 *v32; // rax
  __int64 v33; // rcx

  v2 = a2 + 2;
  i = (__int64 *)a2[2];
  v5 = a2;
  if ( *((_BYTE *)i + 25) != 0 )
  {
    v6 = (__int64 ***)(a2 + 1);
    for ( i = (__int64 *)a2[1]; *((_BYTE *)i + 25) == 0 && a2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      a2 = i;
  }
  else
  {
    v7 = (__int64 *)*i;
    if ( *(_BYTE *)(*i + 25) == 0 )
    {
      do
      {
        i = v7;
        v7 = (__int64 *)*v7;
      }
      while ( *((_BYTE *)v7 + 25) == 0 );
    }
    v6 = (__int64 ***)(v5 + 1);
  }
  v8 = (__int64 *)*v2;
  if ( *(_BYTE *)(*v5 + 25) != 0 )
    goto LABEL_14;
  if ( *((_BYTE *)v8 + 25) != 0 )
  {
    v8 = (__int64 *)*v5;
LABEL_14:
    v9 = *v6;
    if ( *((_BYTE *)v8 + 25) == 0 )
      v8[1] = (__int64)v9;
    if ( *(__int64 **)(*a1 + 8LL) == v5 )
    {
      *(_QWORD *)(*a1 + 8LL) = v8;
    }
    else if ( *v9 == v5 )
    {
      *v9 = v8;
    }
    else
    {
      v9[2] = v8;
    }
    if ( *(__int64 **)*a1 == v5 )
    {
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        v10 = v9;
      }
      else
      {
        v11 = (__int64 *)*v8;
        v10 = (__int64 **)v8;
        if ( *(_BYTE *)(*v8 + 25) == 0 )
        {
          do
          {
            v10 = (__int64 **)v11;
            v11 = (__int64 *)*v11;
          }
          while ( *((_BYTE *)v11 + 25) == 0 );
        }
      }
      *(_QWORD *)*a1 = v10;
    }
    if ( *(__int64 **)(*a1 + 16LL) == v5 )
    {
      if ( *((_BYTE *)v8 + 25) != 0 )
      {
        v12 = v9;
      }
      else
      {
        v13 = v8[2];
        v12 = (__int64 **)v8;
        while ( *(_BYTE *)(v13 + 25) == 0 )
        {
          v12 = (__int64 **)v13;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      *(_QWORD *)(*a1 + 16LL) = v12;
    }
    goto LABEL_45;
  }
  v8 = (__int64 *)i[2];
  if ( i == v5 )
    goto LABEL_14;
  *(_QWORD *)(*v5 + 8) = i;
  *i = *v5;
  if ( i == (__int64 *)*v2 )
  {
    v9 = (__int64 **)i;
  }
  else
  {
    v9 = (__int64 **)i[1];
    if ( *((_BYTE *)v8 + 25) == 0 )
      v8[1] = (__int64)v9;
    *v9 = v8;
    i[2] = *v2;
    *(_QWORD *)(*v2 + 8) = i;
  }
  if ( *(__int64 **)(*a1 + 8LL) == v5 )
  {
    *(_QWORD *)(*a1 + 8LL) = i;
  }
  else
  {
    v14 = *v6;
    if ( **v6 == v5 )
      *v14 = i;
    else
      v14[2] = i;
  }
  v15 = *((_BYTE *)i + 24);
  i[1] = (__int64)*v6;
  *((_BYTE *)i + 24) = *((_BYTE *)v5 + 24);
  *((_BYTE *)v5 + 24) = v15;
LABEL_45:
  if ( *((_BYTE *)v5 + 24) == 1 )
  {
    if ( v8 != *(__int64 **)(*a1 + 8LL) )
    {
      do
      {
        v16 = v9;
        if ( *((_BYTE *)v8 + 24) != 1 )
          break;
        v17 = *v9;
        if ( v8 == *v9 )
        {
          v17 = v9[2];
          if ( *((_BYTE *)v17 + 24) == 0 )
          {
            *((_BYTE *)v17 + 24) = 1;
            v18 = v9[2];
            *((_BYTE *)v9 + 24) = 0;
            v9[2] = (__int64 *)*v18;
            if ( *(_BYTE *)(*v18 + 25) == 0 )
              *(_QWORD *)(*v18 + 8) = v9;
            v18[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v18;
            }
            else
            {
              v19 = (__int64 ***)v9[1];
              if ( v9 == *v19 )
                *v19 = (__int64 **)v18;
              else
                v19[2] = (__int64 **)v18;
            }
            *v18 = (__int64)v9;
            v9[1] = v18;
            v17 = v9[2];
          }
          if ( *((_BYTE *)v17 + 25) != 0 )
            goto LABEL_79;
          if ( *(_BYTE *)(*v17 + 24) != 1 || *(_BYTE *)(v17[2] + 24) != 1 )
          {
            if ( *(_BYTE *)(v17[2] + 24) == 1 )
            {
              *(_BYTE *)(*v17 + 24) = 1;
              v20 = *v17;
              *((_BYTE *)v17 + 24) = 0;
              *v17 = *(_QWORD *)(v20 + 16);
              v21 = *(_QWORD *)(v20 + 16);
              if ( *(_BYTE *)(v21 + 25) == 0 )
                *(_QWORD *)(v21 + 8) = v17;
              *(_QWORD *)(v20 + 8) = v17[1];
              if ( v17 == *(__int64 **)(*a1 + 8LL) )
              {
                *(_QWORD *)(*a1 + 8LL) = v20;
              }
              else
              {
                v26 = (_QWORD *)v17[1];
                if ( v17 == (__int64 *)v26[2] )
                  v26[2] = v20;
                else
                  *v26 = v20;
              }
              *(_QWORD *)(v20 + 16) = v17;
              v17[1] = v20;
              v17 = v9[2];
            }
            *((_BYTE *)v17 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(v17[2] + 24) = 1;
            v27 = v9[2];
            v9[2] = (__int64 *)*v27;
            if ( *(_BYTE *)(*v27 + 25) == 0 )
              *(_QWORD *)(*v27 + 8) = v9;
            v27[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v27;
            }
            else
            {
              v28 = (__int64 ***)v9[1];
              if ( v9 == *v28 )
                *v28 = (__int64 **)v27;
              else
                v28[2] = (__int64 **)v27;
            }
            *v27 = (__int64)v9;
LABEL_110:
            v9[1] = v27;
            break;
          }
        }
        else
        {
          if ( *((_BYTE *)v17 + 24) == 0 )
          {
            *((_BYTE *)v17 + 24) = 1;
            v22 = *v9;
            *((_BYTE *)v9 + 24) = 0;
            *v9 = (__int64 *)v22[2];
            v23 = v22[2];
            if ( *(_BYTE *)(v23 + 25) == 0 )
              *(_QWORD *)(v23 + 8) = v9;
            v22[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v22;
            }
            else
            {
              v24 = v9[1];
              if ( v9 == (__int64 **)v24[2] )
                v24[2] = (__int64)v22;
              else
                *v24 = (__int64)v22;
            }
            v22[2] = (__int64)v9;
            v9[1] = v22;
            v17 = *v9;
          }
          if ( *((_BYTE *)v17 + 25) != 0 )
            goto LABEL_79;
          v25 = v17[2];
          if ( *(_BYTE *)(v25 + 24) != 1 || *(_BYTE *)(*v17 + 24) != 1 )
          {
            if ( *(_BYTE *)(*v17 + 24) == 1 )
            {
              *(_BYTE *)(v25 + 24) = 1;
              v29 = (__int64 **)v17[2];
              *((_BYTE *)v17 + 24) = 0;
              v17[2] = (__int64)*v29;
              if ( *((_BYTE *)*v29 + 25) == 0 )
                (*v29)[1] = (__int64)v17;
              v29[1] = (__int64 *)v17[1];
              if ( v17 == *(__int64 **)(*a1 + 8LL) )
              {
                *(_QWORD *)(*a1 + 8LL) = v29;
              }
              else
              {
                v30 = (__int64 **)v17[1];
                if ( v17 == *v30 )
                  *v30 = (__int64 *)v29;
                else
                  v30[2] = (__int64 *)v29;
              }
              *v29 = v17;
              v17[1] = (__int64)v29;
              v17 = *v9;
            }
            *((_BYTE *)v17 + 24) = *((_BYTE *)v9 + 24);
            *((_BYTE *)v9 + 24) = 1;
            *(_BYTE *)(*v17 + 24) = 1;
            v27 = *v9;
            *v9 = (__int64 *)(*v9)[2];
            v31 = v27[2];
            if ( *(_BYTE *)(v31 + 25) == 0 )
              *(_QWORD *)(v31 + 8) = v9;
            v27[1] = (__int64)v9[1];
            if ( v9 == *(__int64 ***)(*a1 + 8LL) )
            {
              *(_QWORD *)(*a1 + 8LL) = v27;
            }
            else
            {
              v32 = v9[1];
              if ( v9 == (__int64 **)v32[2] )
                v32[2] = (__int64)v27;
              else
                *v32 = (__int64)v27;
            }
            v27[2] = (__int64)v9;
            goto LABEL_110;
          }
        }
        *((_BYTE *)v17 + 24) = 0;
LABEL_79:
        v8 = (__int64 *)v9;
        v9 = (__int64 **)v9[1];
      }
      while ( v16 != *(__int64 ***)(*a1 + 8LL) );
    }
    *((_BYTE *)v8 + 24) = 1;
  }
  v33 = a1[1];
  if ( v33 != 0 )
    a1[1] = v33 - 1;
  return v5;
}


// ==================== 0x18000c4b0: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Insert_node(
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


// ==================== 0x18000c6e0: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    (void *)0x100,
    (__int64)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
    nullptr,
    nullptr,
    retaddr,
    v4);
}


// ==================== 0x18000c71c: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x18000c73c: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  void *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147024882;
  wil::details::ReportFailure_Hr<0>(
    this,
    (void *)0x3F,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x18000c76c: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x18000c784: ?find@?$_Tree@V?$_Tmap_traits@VVmGuid@Vml@@V12@U?$less@VVmGuid@Vml@@@std@@V?$allocator@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V12@@std@@@std@@@std@@@2@AEBVVmGuid@Vml@@@Z ====================
_QWORD *__fastcall std::map<Vml::VmGuid,Vml::VmGuid>::find(__int64 *a1, _QWORD *a2, UUID *a3)
{
  __int64 v6; // rbx
  __int64 *v8; // [rsp+20h] [rbp-48h] BYREF
  __int64 v9; // [rsp+30h] [rbp-38h]
  RPC_STATUS Status; // [rsp+38h] [rbp-30h] BYREF

  std::map<Vml::VmGuid,Vml::VmGuid>::_Find_lower_bound<Vml::VmGuid>((__int64)a1, &v8, a3);
  v6 = v9;
  if ( *(_BYTE *)(v9 + 25) != 0 || (Status = 0, UuidCompare(a3, (UUID *)(v9 + 28), &Status) < 0) )
    v6 = *a1;
  *a2 = v6;
  return a2;
}


// ==================== 0x18000c80c: ?find@?$_Tree@V?$_Tmap_traits@VVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@U?$less@VVmGuid@Vml@@@std@@V?$allocator@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVVmGuid@Vml@@V?$com_ptr_t@UIVmHandleBroker@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBVVmGuid@Vml@@@Z ====================
UUID **__fastcall std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::find(
        UUID **a1,
        UUID **a2,
        UUID *a3)
{
  UUID *v6; // rbx
  __int64 *v8; // [rsp+20h] [rbp-48h] BYREF
  UUID *v9; // [rsp+30h] [rbp-38h]
  RPC_STATUS Status; // [rsp+38h] [rbp-30h] BYREF

  std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::_Find_lower_bound<Vml::VmGuid>(
    (__int64)a1,
    &v8,
    a3);
  v6 = v9;
  if ( v9[1].Data4[1] != 0 || (Status = 0, UuidCompare(a3, v9 + 2, &Status) < 0) )
    v6 = *a1;
  *a2 = v6;
  return a2;
}


// ==================== 0x18000c894: ?zInternalStart@?$ActivityBase@VVmHandleBrokerTraceProvider@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 34);
  if ( *(_DWORD *)VmHandleBrokerTraceProvider::Provider() <= 5u )
    *(_OWORD *)(v2 + 8) = 0;
  else
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  v3 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v3 != nullptr )
    ReleaseSRWLockExclusive(v3);
}


// ==================== 0x18000ca30: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000ca5c: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // edi
  signed int LastErrorFail; // eax
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const char *v15; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  unsigned int v20[6]; // [rsp+60h] [rbp-18h] BYREF

  v7 = a3;
  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v20, LastErrorFail);
  v12 = *(_QWORD *)v11;
  v19 = *(_DWORD *)(v11 + 8);
  v18 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v7, v13, v15, a6, &v18, nullptr, v16, v17);
}


// ==================== 0x18000cadc: ??$ReportFailure_Win32@$00@details@wil@@YAJPEAXIPEBD110K@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  wil::details *v8; // r9
  const char *v10; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v13[0] = v7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)v7);
  wil::details::ReportFailure_Base<1,0>(
    v8,
    (void *)0x188,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
    (const char *)v8,
    v10,
    a6,
    v13,
    nullptr,
    v11,
    v12);
  return v7;
}


// ==================== 0x18000cba0: ?GetImpersonationTokenForClientOfObject_nothrow@wil@@YAJPEAUIUnknown@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@1@@Z ====================
__int64 __fastcall wil::GetImpersonationTokenForClientOfObject_nothrow(
        wil *this,
        IUnknown *a2,
        HANDLE *a3,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  HANDLE v8; // rbp
  bool v9; // di
  DWORD LastError; // ebx
  HANDLE CurrentThread; // rax
  DWORD v12; // eax
  void *v13; // rdx
  unsigned int v14; // r8d
  HANDLE CurrentProcess; // rax
  const char *v16; // r9
  __int64 v17; // rdx
  HANDLE v18; // rdi
  DWORD v19; // ebx
  HANDLE v20; // rcx
  TOKEN_TYPE TokenType; // [rsp+20h] [rbp-48h]
  HANDLE TokenHandle; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(TokenHandle) = 0;
  v5 = CoImpersonateClientOfObject(this, &TokenHandle, a3, a4);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v5);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x177,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)v6);
    return v6;
  }
  v8 = *a3;
  v9 = (_DWORD)TokenHandle != 0;
  if ( (char *)*a3 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    CloseHandle(v8);
    SetLastError(LastError);
  }
  *a3 = nullptr;
  CurrentThread = GetCurrentThread();
  if ( OpenThreadToken(CurrentThread, 8u, true, a3) )
    goto LABEL_22;
  v12 = GetLastError();
  if ( v9 || v12 != 1008 )
  {
    if ( v12 != 0 )
    {
      v6 = wil::details::in1diag3::Return_Win32(retaddr, v13, v14, (const char *)v12, TokenType);
      if ( v9 )
        CoRevertToSelf();
      return v6;
    }
LABEL_22:
    if ( v9 )
      CoRevertToSelf();
    return 0;
  }
  TokenHandle = nullptr;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 0xAu, &TokenHandle) )
  {
    v17 = 386;
    goto LABEL_11;
  }
  v18 = *a3;
  if ( (char *)*a3 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v19 = GetLastError();
    CloseHandle(v18);
    SetLastError(v19);
  }
  v20 = TokenHandle;
  *a3 = nullptr;
  if ( !DuplicateTokenEx(v20, 8u, nullptr, SecurityImpersonation, TokenImpersonation, a3) )
  {
    v17 = 388;
LABEL_11:
    v6 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)v17,
           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
           v16);
    if ( TokenHandle != nullptr )
      CloseHandle(TokenHandle);
    return v6;
  }
  if ( TokenHandle != nullptr )
    CloseHandle(TokenHandle);
  return 0;
}


// ==================== 0x18000ce08: ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_Win32<1>(this, a2, a3, a4, v5, retaddr, v6);
}


// ==================== 0x18000ce30: ?ThrowIfCallerNotSystem@ModificationInterfaceAccess@@YAXPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall ModificationInterfaceAccess::ThrowIfCallerNotSystem(
        ModificationInterfaceAccess *this,
        IUnknown *a2,
        __int64 a3,
        struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *a4)
{
  int v4; // eax
  const char *v5; // r9
  int PrivilegeSet; // [rsp+20h] [rbp-19h]
  int PrivilegeSeta; // [rsp+20h] [rbp-19h]
  BOOL AccessStatus; // [rsp+44h] [rbp+Bh] BYREF
  DWORD GrantedAccess; // [rsp+48h] [rbp+Fh] BYREF
  DWORD PrivilegeSetLength; // [rsp+4Ch] [rbp+13h] BYREF
  HANDLE ClientToken; // [rsp+50h] [rbp+17h] BYREF
  struct _PRIVILEGE_SET v12; // [rsp+58h] [rbp+1Fh] BYREF
  GENERIC_MAPPING GenericMapping; // [rsp+70h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+5Fh]

  ClientToken = nullptr;
  v4 = wil::GetImpersonationTokenForClientOfObject_nothrow(this, a2, &ClientToken, a4);
  if ( v4 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1A8,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v4,
      PrivilegeSet);
  memset(&v12, 0, sizeof(v12));
  PrivilegeSetLength = 20;
  GenericMapping = 0;
  GrantedAccess = 0;
  AccessStatus = false;
  if ( !AccessCheck(
          hMem,
          ClientToken,
          0x2000000u,
          &GenericMapping,
          &v12,
          &PrivilegeSetLength,
          &GrantedAccess,
          &AccessStatus) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x2B,
      (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\shared\\modificationinterfaceaccess.cpp",
      v5);
  if ( !AccessStatus )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x2D,
      (__int64)"onecore\\vm\\common\\vmhandlebroker\\shared\\modificationinterfaceaccess.cpp",
      (const char *)0x80070005LL,
      PrivilegeSeta);
  if ( (char *)ClientToken - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(ClientToken);
}


// ==================== 0x18000cf60: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000cf7c: ??$DuplicateHandleHelper@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAX@Z ====================
// Hidden C++ exception states: #wind=1
LPHANDLE __fastcall DuplicateHandleHelper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
        LPHANDLE lpTargetHandle,
        HANDLE hSourceHandle)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *lpTargetHandle = nullptr;
  *lpTargetHandle = (HANDLE)-1LL;
  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  if ( !DuplicateHandle(v5, hSourceHandle, CurrentProcess, lpTargetHandle, 0, false, 2u) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x4E,
      (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
      v6);
  return lpTargetHandle;
}


// ==================== 0x18000d028: ??$LogHandleIdentifier@PEBG@VmHandleBrokerCopyHandlesTo@VmHandleBrokerTraceProvider@@QEAAX$$QEAPEBG@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::LogHandleIdentifier<unsigned short const *>(
        VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *this,
        const unsigned __int16 **a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // ecx
  _WORD *v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  int v9; // eax
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-48h] BYREF
  _WORD *v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+5Ch] [rbp-1Ch]

  v4 = VmHandleBrokerTraceProvider::Provider();
  v5 = (int)v4;
  if ( *(_DWORD *)v4 > 5u )
  {
    v6 = *a2;
    v7 = *((_QWORD *)this + 34) + 8LL;
    if ( *a2 != nullptr )
    {
      v8 = -1;
      do
        ++v8;
      while ( v6[v8] != 0 );
      v9 = 2 * v8 + 2;
    }
    else
    {
      v6 = &unk_1800133A4;
      v9 = 2;
    }
    v12 = v9;
    v11 = v6;
    v13 = 0;
    tlgWriteTransfer_EventWriteTransfer(v5, (int)&dword_180017807, v7, 0, 3u, &v10);
  }
}


// ==================== 0x18000d0dc: ??$LogHandleType@I@VmHandleBrokerGetHandle@VmHandleBrokerTraceProvider@@QEAAX$$QEAI@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::LogHandleType<unsigned int>(
        VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *this,
        unsigned int *a2)
{
  const struct _tlgProvider_t *v4; // rax
  int v5; // edx
  __int64 v6; // r8
  int v7; // [rsp+30h] [rbp-48h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+38h] [rbp-40h] BYREF
  int *v9; // [rsp+58h] [rbp-20h]
  int v10; // [rsp+60h] [rbp-18h]
  int v11; // [rsp+64h] [rbp-14h]

  v4 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v4 > 5u )
  {
    v5 = *a2;
    v6 = *((_QWORD *)this + 34);
    v11 = 0;
    v9 = &v7;
    v7 = v5;
    v10 = 4;
    tlgWriteTransfer_EventWriteTransfer((int)v4, (int)&dword_18001778C, v6 + 8, 0, 3u, &v8);
  }
}


// ==================== 0x18000d174: ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_HrMsg<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  __int64 v10; // rax
  unsigned int v11; // r10d
  __int64 v12; // xmm0_8
  const char *v13; // r9
  wil::details *v14; // r11
  const char *v15; // [rsp+20h] [rbp-58h]
  char *v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v10 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v12 = *(_QWORD *)v10;
  v18 = *(_DWORD *)(v10 + 8);
  v17 = v12;
  wil::details::ReportFailure_Msg<3>(v14, (void *)v11, (unsigned int)v13, v13, v15, a6, &v17, a8, a9, v16);
}


// ==================== 0x18000d1ec: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_HrMsg<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  __int64 v10; // rax
  unsigned int v11; // r10d
  __int64 v12; // xmm0_8
  const char *v13; // r9
  wil::details *v14; // r11
  const char *v15; // [rsp+20h] [rbp-58h]
  char *v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v10 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v12 = *(_QWORD *)v10;
  v18 = *(_DWORD *)(v10 + 8);
  v17 = v12;
  wil::details::ReportFailure_Msg<0>(v14, (void *)v11, (unsigned int)v13, v13, v15, a6, &v17, a8, a9, v16);
}


// ==================== 0x18000d264: ??$ReportFailure_Msg@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Msg<3>(
        wil::details *this,
        unsigned __int16 *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  unsigned int v12; // ebp
  const char *v13; // r9
  char *v14; // [rsp+20h] [rbp-1058h]
  const char *v15; // [rsp+20h] [rbp-1058h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-1038h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-1030h]
  _BYTE v18[4136]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v18, a2, (unsigned __int64)a8, a9, v14);
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v12,
    a3,
    v13,
    v15,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v18,
    v16,
    v17);
}


// ==================== 0x18000d2d4: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Msg<0>(
        wil::details *this,
        unsigned __int16 *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  unsigned int v12; // ebp
  const char *v13; // r9
  char *v14; // [rsp+20h] [rbp-1058h]
  const char *v15; // [rsp+20h] [rbp-1058h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-1038h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-1030h]
  _BYTE v18[4136]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v18, a2, (unsigned __int64)a8, a9, v14);
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)v12,
    a3,
    v13,
    v15,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v18,
    v16,
    v17);
}


// ==================== 0x18000d344: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Win32<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        unsigned int a8)
{
  __int64 v8; // rax
  __int64 v9; // xmm0_8
  wil::details *v10; // r9
  const char *v11; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-30h]
  __int64 v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+58h] [rbp-20h]
  unsigned int v16[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v16, 0x800707DE);
  v9 = *(_QWORD *)v8;
  v15 = *(_DWORD *)(v8 + 8);
  v14 = v9;
  wil::details::ReportFailure_Base<0,0>(
    v10,
    (void *)0xE8,
    (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
    (const char *)v10,
    v11,
    a6,
    &v14,
    nullptr,
    v12,
    v13);
}


// ==================== 0x18000d3b4: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> *v6; // rsi
  char *v7; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> **)v3;
    if ( *((char *)v6 + 80) != -1 )
    {
      v7 = *((char **)v6 + 9);
      if ( (unsigned __int64)(v7 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v7);
    }
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> *)((char *)v6 + 32));
    operator delete(v6);
  }
}


// ==================== 0x18000d43c: ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@UCaseInsensitiveLess@Vml@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UVmHandleWrapper@VmHandleBroker@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,VmHandleBroker::VmHandleWrapper,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>,0>>::_Find_lower_bound<std::wstring>(
        __int64 a1,
        __int64 **a2,
        _QWORD *a3)
{
  __int64 *v5; // r9
  __int64 *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rdx

  v5 = *(__int64 **)(*(_QWORD *)a1 + 8LL);
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a2;
  a2[2] = *(__int64 **)a1;
  while ( *((_BYTE *)v6 + 25) == 0 )
  {
    *a2 = v6;
    v7 = v6 + 4;
    v8 = a3;
    if ( a3[3] > 7u )
      v8 = (_QWORD *)*a3;
    if ( (unsigned __int64)v6[7] > 7 )
      v7 = (_QWORD *)*v7;
    if ( (int)_o__wcsicmp(v7, v8) >= 0 )
    {
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v6;
      v6 = (__int64 *)*v6;
    }
    else
    {
      *((_DWORD *)a2 + 2) = 0;
      v6 = (__int64 *)v6[2];
    }
  }
  return a2;
}


// ==================== 0x18000d4dc: ??$_Reallocate_for@V<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@Z ====================
char **__fastcall std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  __int64 v4; // rbx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  char *v14; // rcx
  _QWORD *v15; // rdi
  char *v16; // rcx
  char *v17; // r8

  v4 = 0x7FFFFFFFFFFFFFFELL;
  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)a1[3];
  v9 = a2 | 7;
  if ( v9 <= 0x7FFFFFFFFFFFFFFELL && (v10 = v8 >> 1, v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1)) )
  {
    v4 = v10 + v8;
    if ( v9 >= v10 + v8 )
      v4 = v9;
    if ( (unsigned __int64)(v4 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_23:
      __scrt_throw_std_bad_array_new_length();
    v11 = 2 * (v4 + 1);
    if ( v11 < 0x1000 )
    {
      if ( v11 != 0 )
        v15 = operator new(v11);
      else
        v15 = nullptr;
      goto LABEL_15;
    }
  }
  else
  {
    v11 = -2;
  }
  if ( v11 + 39 < v11 )
    goto LABEL_23;
  v12 = operator new(v11 + 39);
  if ( v12 == nullptr )
    goto LABEL_21;
  v15 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v15 - 1) = v12;
LABEL_15:
  a1[3] = (char *)v4;
  a1[2] = (char *)a2;
  memcpy_0(v15, a4, 2 * a2);
  *((_WORD *)v15 + a2) = 0;
  if ( v8 > 7 )
  {
    v16 = *a1;
    if ( 2 * v8 + 2 < 0x1000 )
    {
LABEL_19:
      operator delete(v16);
      goto LABEL_20;
    }
    v17 = *((char **)v16 - 1);
    v13 = 2 * v8 + 41;
    v14 = (char *)(v16 - v17);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v16 = v17;
      goto LABEL_19;
    }
LABEL_21:
    _o__invalid_parameter_noinfo_noreturn(v14, v13);
    __debugbreak();
  }
LABEL_20:
  *a1 = (char *)v15;
  return a1;
}


// ==================== 0x18000dbb4: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
char **__fastcall std::wstring::operator=(char **this, const unsigned __int16 *const Src, __int64 a3)
{
  char **v4; // rdi
  unsigned __int64 v5; // rdx
  char *v6; // rsi
  __int64 v7; // rbx

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( Src[v5] != 0 );
  if ( v5 > (unsigned __int64)*(this + 3) )
    return std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
             this,
             v5,
             a3,
             Src);
  v6 = (char *)this;
  if ( (unsigned __int64)*(this + 3) > 7 )
    v6 = *this;
  v7 = 2 * v5;
  *(this + 2) = (char *)v5;
  memmove_0(v6, Src, 2 * v5);
  *(_WORD *)&v6[v7] = 0;
  return v4;
}


// ==================== 0x18000dc80: ?CloseHandles@VmHandleBroker@@UEAAJXZ ====================
__int64 __fastcall VmHandleBroker::CloseHandles(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rsi
  __int64 v3; // rbx

  v2 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  v3 = *((_QWORD *)this + 8);
  std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>(
    (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>>> *)(this + 8),
    (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *>> *)(this + 8),
    *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *> **)(v3 + 8));
  *(_QWORD *)(v3 + 8) = v3;
  *(_QWORD *)v3 = v3;
  *(_QWORD *)(v3 + 16) = v3;
  *((_QWORD *)this + 9) = 0;
  if ( v2 != nullptr )
    ReleaseSRWLockExclusive(v2);
  return 0;
}


// ==================== 0x18000dd00: ?CopyHandlesTo@VmHandleBroker@@UEAAJPEAUIVmHandleBroker@@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VmHandleBroker::CopyHandlesTo(VmHandleBroker *this, struct IVmHandleBroker *a2)
{
  bool v4; // r8
  char *v5; // rbx
  int v6; // eax
  IUnknown *v7; // rdx
  __int64 v8; // r8
  struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // r8
  wil::details::in1diag3 *v12; // rcx
  __int64 *v13; // rbx
  ModificationInterfaceAccess *v14; // rdi
  ModificationInterfaceAccess *v15; // r9
  __m128d v16; // xmm6
  __int64 v17; // rax
  int v18; // eax
  __int64 *v19; // rax
  __int64 *i; // rax
  const char *v21; // r9
  __int64 result; // rax
  ModificationInterfaceAccess *v23[2]; // [rsp+20h] [rbp-1B8h] BYREF
  ModificationInterfaceAccess *v24; // [rsp+30h] [rbp-1A8h] BYREF
  __m128i v25; // [rsp+38h] [rbp-1A0h]
  char *v26; // [rsp+50h] [rbp-188h] BYREF
  _QWORD v27[42]; // [rsp+60h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  memset_0(v27, 0, sizeof(v27));
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
    "VmHandleBrokerCopyHandlesTo",
    v4);
  v27[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::`vftable';
  VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::StartActivity((VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *)v27);
  try
  {
    v5 = (char *)this - 8;
    v26 = (char *)this - 8;
    if ( this != (VmHandleBroker *)8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))((char *)this - 8);
    v23[0] = nullptr;
    v6 = (**(__int64 (__fastcall ***)(char *, GUID *, ModificationInterfaceAccess **))v5)(
           (char *)this - 8,
           &GUID_00000000_0000_0000_c000_000000000046,
           v23);
    if ( v6 < 0 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1C7E,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
        (const char *)(unsigned int)v6,
        (int)v23[0]);
    ModificationInterfaceAccess::ThrowIfCallerNotSystem(v23[0], v7, v8, v9);
    if ( v23[0] != nullptr )
      (*(void (__fastcall **)(ModificationInterfaceAccess *))(*(_QWORD *)v23[0] + 16LL))(v23[0]);
    if ( this != (VmHandleBroker *)8 )
      (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))((char *)this - 8);
    v12 = retaddr;
    if ( a2 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x129,
        (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
        (const char *)0x80004003LL,
        (int)v23[0]);
    v13 = **((__int64 ***)this + 7);
    while ( *((_BYTE *)v13 + 25) == 0 )
    {
      v14 = (ModificationInterfaceAccess *)(v13 + 4);
      v25 = 0;
      if ( (unsigned __int64)v13[7] <= 7 )
      {
        v24 = (ModificationInterfaceAccess *)(v13 + 4);
        v15 = (ModificationInterfaceAccess *)(v13 + 4);
      }
      else
      {
        v24 = *(ModificationInterfaceAccess **)v14;
        v15 = v24;
      }
      if ( *((char *)v13 + 80) == -1 )
        std::_Variant_dispatcher<std::integer_sequence<unsigned __int64,0> >::_Dispatch2<void *,<lambda_df820d158d6eed0eb2fff870d2635dec>,std::variant<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > >,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > &,1>(
          v12,
          v10,
          v11,
          v15);
      v16 = *(__m128d *)MakeComHandleWrapper(&v26, *((unsigned int *)v13 + 16), v13[9], v15);
      v25 = (__m128i)v16;
      if ( (unsigned __int64)v13[7] > 7 )
        v14 = *(ModificationInterfaceAccess **)v14;
      v23[0] = v14;
      VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::LogHandleIdentifier<unsigned short const *>(
        (VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *)v27,
        (const unsigned __int16 **)v23);
      v17 = *(_QWORD *)a2;
      v25.m128i_i64[1] = *(_QWORD *)&_mm_unpackhi_pd(v16, v16).m128d_f64[0];
      v18 = (*(__int64 (__fastcall **)(struct IVmHandleBroker *, ModificationInterfaceAccess **))(v17 + 32))(a2, &v24);
      v12 = retaddr;
      if ( v18 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x132,
          (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
          (const char *)(unsigned int)v18,
          (int)v23[0]);
      v19 = (__int64 *)v13[2];
      if ( *((_BYTE *)v19 + 25) != 0 )
      {
        for ( i = (__int64 *)v13[1]; *((_BYTE *)i + 25) == 0 && v13 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v13 = i;
        v13 = i;
      }
      else
      {
        do
        {
          v13 = v19;
          v19 = (__int64 *)*v19;
        }
        while ( *((_BYTE *)v19 + 25) == 0 );
      }
    }
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    v27[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::`vftable';
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x138,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           v21);
  }
  return result;
}


// ==================== 0x18000dfa4: ?Duplicate@VmHandleBroker@@AEAA?AUVmHandleWrapper@1@U__MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0002@@PEBG@Z ====================
// Hidden C++ exception states: #wind=2
_DWORD *__fastcall VmHandleBroker::Duplicate(__int64 a1, _DWORD *a2, __m128i *a3)
{
  _DWORD *v5; // rbx
  __m128i v6; // xmm6
  int v7; // ecx
  int v8; // ecx
  HANDLE CurrentProcess; // rdi
  HANDLE v10; // rax
  const char *v11; // r9
  __int64 v12; // rsi
  char v13; // di
  LPHANDLE v14; // rax
  char *v15; // rcx
  LPHANDLE v16; // rax
  __int64 v17; // r14
  HANDLE v18; // r15
  DWORD LastError; // edi
  __int64 v20; // rax
  HANDLE v21; // r15
  DWORD v22; // edi
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // r10
  const char *bInheritHandle; // [rsp+30h] [rbp-41h]
  HANDLE TargetHandle; // [rsp+50h] [rbp-21h] BYREF
  HANDLE v29; // [rsp+58h] [rbp-19h] BYREF
  HANDLE hObject[2]; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v31[40]; // [rsp+70h] [rbp-1h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  hObject[1] = a2;
  v5 = a2 + 2;
  *((_QWORD *)a2 + 1) = 0;
  *((_BYTE *)a2 + 16) = 0;
  v6 = *a3;
  v7 = _mm_cvtsi128_si32(*a3);
  if ( v7 != 0 )
  {
    v8 = v7 - 1;
    if ( v8 != 0 )
    {
      if ( v8 != 2 )
      {
        v24 = wil::verify_hresult<long>((wil *)0x80070057LL);
        LODWORD(bInheritHandle) = v25;
        wil::details::in1diag3::Throw_HrMsg(
          retaddr,
          (void *)0x65,
          (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
          (const char *)v24,
          (int)"HandleType: %d, Tag: %ws",
          bInheritHandle,
          v26);
      }
      TargetHandle = nullptr;
      CurrentProcess = GetCurrentProcess();
      v10 = GetCurrentProcess();
      if ( !DuplicateHandle(
              v10,
              (HANDLE)_mm_srli_si128(v6, 8).m128i_i64[0],
              CurrentProcess,
              &TargetHandle,
              0,
              false,
              2u) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x4E,
          (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
          v11);
      v12 = (__int64)TargetHandle;
      v13 = 0;
      goto LABEL_10;
    }
    v14 = DuplicateHandleHelper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
            &v29,
            (HANDLE)_mm_srli_si128(v6, 8).m128i_i64[0]);
    v12 = (__int64)*v14;
    *v14 = (HANDLE)-1LL;
    v15 = (char *)v29;
  }
  else
  {
    v16 = DuplicateHandleHelper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(
            hObject,
            (HANDLE)_mm_srli_si128(v6, 8).m128i_i64[0]);
    v12 = (__int64)*v16;
    *v16 = (HANDLE)-1LL;
    v15 = (char *)hObject[0];
  }
  v13 = 1;
  if ( (unsigned __int64)(v15 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v15);
LABEL_10:
  v17 = v13 + 1LL;
  if ( v13 == -1 )
  {
    if ( *((char *)v5 + 8) != -1 && (unsigned __int64)(*(_QWORD *)v5 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(*(HANDLE *)v5);
    *((_BYTE *)v5 + 8) = -1;
  }
  else if ( v13 != 0 )
  {
    if ( *((_BYTE *)v5 + 8) == 1 )
    {
      if ( v5 != (_DWORD *)v31 )
      {
        v18 = *(HANDLE *)v5;
        if ( (unsigned __int64)(*(_QWORD *)v5 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          LastError = GetLastError();
          CloseHandle(v18);
          SetLastError(LastError);
        }
        *(_QWORD *)v5 = v12;
        v12 = -1;
      }
    }
    else
    {
      if ( *((char *)v5 + 8) != -1 && (unsigned __int64)(*(_QWORD *)v5 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)v5);
      *(_QWORD *)v5 = v12;
      v12 = -1;
      *((_BYTE *)v5 + 8) = 1;
    }
  }
  else
  {
    v20 = *((char *)v5 + 8);
    if ( (_BYTE)v20 != 0 )
    {
      if ( v20 != -1 && (unsigned __int64)(*(_QWORD *)v5 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)v5);
      *(_QWORD *)v5 = v12;
      v12 = 0;
      *((_BYTE *)v5 + 8) = 0;
    }
    else if ( v5 != (_DWORD *)v31 )
    {
      v21 = *(HANDLE *)v5;
      if ( (unsigned __int64)(*(_QWORD *)v5 - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v22 = GetLastError();
        CloseHandle(v21);
        SetLastError(v22);
      }
      *(_QWORD *)v5 = v12;
      v12 = 0;
    }
  }
  if ( v17 != 0 && (unsigned __int64)(v12 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle((HANDLE)v12);
  *a2 = a3->m128i_i32[0];
  return a2;
}


// ==================== 0x18000e2dc: ?FailFast_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
void __noreturn wil::details::in1diag3::FailFast_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-48h]
  void *v7; // [rsp+30h] [rbp-38h]
  char *v8; // [rsp+48h] [rbp-20h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<3>(this, a2, a3, retaddr, v6, retaddr, v7, a5, (char *)&a6, v8);
}


// ==================== 0x18000e310: ?GetDeviceId@VmHandleBroker@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall VmHandleBroker::GetDeviceId(VmHandleBroker *this, _GUID *a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+38h] [rbp+10h]

  if ( a2 == nullptr )
  {
    try
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x14E,
        (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
        (const char *)0x80004003LL,
        v5);
    }
    catch ( ... )
    {
      *(_DWORD *)(v4 + 56) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x154,
                               (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                               v3);
      return v7;
    }
  }
  *a2 = *(_GUID *)((char *)this + 104);
  return 0;
}


// ==================== 0x18000e360: ?GetDeviceInstanceId@VmHandleBroker@@UEAAJPEAU_GUID@@@Z ====================
__int64 __fastcall VmHandleBroker::GetDeviceInstanceId(VmHandleBroker *this, _GUID *a2)
{
  const char *v3; // r9
  __int64 v4; // rdx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v7; // [rsp+38h] [rbp+10h]

  if ( a2 == nullptr )
  {
    try
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x140,
        (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
        (const char *)0x80004003LL,
        v5);
    }
    catch ( ... )
    {
      *(_DWORD *)(v4 + 56) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x146,
                               (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                               v3);
      return v7;
    }
  }
  *a2 = *(_GUID *)((char *)this + 88);
  return 0;
}


// ==================== 0x18000e3b0: ?GetHandle@VmHandleBroker@@EEAAJPEBGPEAU__MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0002@@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VmHandleBroker::GetHandle(
        VmHandleBroker *this,
        const unsigned __int16 *a2,
        struct __MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0002 *a3)
{
  bool v6; // r8
  RTL_SRWLOCK *v7; // rsi
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  HANDLE *v10; // rcx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rdi
  __int64 v14; // rax
  __int64 *v15; // rax
  __int64 *v16; // r14
  char *v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  __int64 v21; // rcx
  HANDLE v22; // rbx
  unsigned int v23[2]; // [rsp+20h] [rbp-1E8h] BYREF
  HANDLE *v24; // [rsp+28h] [rbp-1E0h] BYREF
  char v25; // [rsp+30h] [rbp-1D8h]
  unsigned __int64 v26; // [rsp+40h] [rbp-1C8h]
  __int64 *v27[2]; // [rsp+48h] [rbp-1C0h] BYREF
  __int64 v28; // [rsp+58h] [rbp-1B0h]
  unsigned int v29; // [rsp+60h] [rbp-1A8h]
  HANDLE hObject; // [rsp+68h] [rbp-1A0h]
  char v31; // [rsp+70h] [rbp-198h]
  _QWORD v33[42]; // [rsp+80h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+208h] [rbp+0h]

  memset_0(v33, 0, sizeof(v33));
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33,
    "VmHandleBrokerGetHandle",
    v6);
  v33[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::`vftable';
  try
  {
    VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::StartActivity(
      (VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *)v33,
      a2,
      (const _GUID *)((char *)this + 88),
      (const _GUID *)((char *)this + 104));
    if ( a3 == nullptr )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xB5,
        (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
        (const char *)0x80004003LL,
        v23[0]);
    *(_OWORD *)a3 = 0;
    v7 = (RTL_SRWLOCK *)((char *)this + 56);
    AcquireSRWLockExclusive((PSRWLOCK)this + 7);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24,
      a2);
    std::_Tree<std::_Tmap_traits<std::wstring,VmHandleBroker::VmHandleWrapper,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>,0>>::_Find_lower_bound<std::wstring>(
      (__int64)this + 64,
      v27,
      &v24);
    v8 = v28;
    if ( *(_BYTE *)(v28 + 25) != 0 )
      goto LABEL_9;
    v9 = (_QWORD *)(v28 + 32);
    if ( *(_QWORD *)(v28 + 56) > 7u )
      v9 = (_QWORD *)*v9;
    v10 = (HANDLE *)&v24;
    if ( v26 > 7 )
      v10 = v24;
    if ( (int)_o__wcsicmp(v10, v9) < 0 )
LABEL_9:
      v8 = *((_QWORD *)this + 8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v24);
    if ( v8 == *((_QWORD *)this + 8) )
    {
      if ( this != (VmHandleBroker *)-56LL )
        ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
      v33[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::`vftable';
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
      result = 2147943568LL;
    }
    else
    {
      v29 = *(_DWORD *)(v8 + 64);
      v13 = -1;
      v31 = -1;
      v14 = *(char *)(v8 + 80) + 1LL;
      if ( *(char *)(v8 + 80) != -1 )
      {
        hObject = *(HANDLE *)(v8 + 72);
        if ( v14 == 1 )
        {
          *(_QWORD *)(v8 + 72) = 0;
          v31 = 0;
        }
        else
        {
          *(_QWORD *)(v8 + 72) = -1;
          v31 = 1;
        }
      }
      v15 = std::_Tree_val<std::_Tree_simple_types<std::pair<Vml::VmGuid const,Vml::VmGuid>>>::_Extract(
              (_QWORD *)this + 8,
              (__int64 *)v8);
      v16 = v15;
      if ( *((char *)v15 + 80) != -1 )
      {
        v17 = (char *)v15[9];
        if ( (unsigned __int64)(v17 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
          CloseHandle(v17);
      }
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v16 + 4));
      operator delete(v16);
      v23[0] = v29;
      VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::LogHandleType<unsigned int>(
        (VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *)v33,
        v23);
      LOBYTE(v21) = -1;
      v25 = -1;
      if ( v31 == -1 )
      {
        v22 = v24;
      }
      else
      {
        v22 = hObject;
        v24 = (HANDLE *)hObject;
        if ( v31 != 0 )
        {
          hObject = (HANDLE)-1LL;
          LOBYTE(v21) = 1;
        }
        else
        {
          hObject = nullptr;
          LOBYTE(v21) = 0;
        }
        v25 = v21;
      }
      *(_QWORD *)v23 = &v24;
      if ( (char)v21 == -1 )
        std::_Variant_dispatcher<std::integer_sequence<unsigned __int64,0> >::_Dispatch2<void *,<lambda_df820d158d6eed0eb2fff870d2635dec>,std::variant<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > >,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > &,1>(
          v21,
          v18,
          v19,
          v20);
      if ( (_BYTE)v21 == 0 )
        v13 = 0;
      v24 = (HANDLE *)v13;
      if ( (char)v21 != -1 && (unsigned __int64)(v13 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle((HANDLE)v13);
      *(__m128i *)a3 = *(__m128i *)MakeComHandleWrapper(v27, v29, v22, a2);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
      if ( v31 != -1 && (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v33[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::`vftable';
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v33);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCF,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           v11);
  }
  return result;
}


// ==================== 0x18000e740: ?GetHandleCount@VmHandleBroker@@UEAAJPEAI@Z ====================
__int64 __fastcall VmHandleBroker::GetHandleCount(RTL_SRWLOCK *this, unsigned int *a2)
{
  const char *v5; // r9
  __int64 *v6; // rdx
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 == nullptr )
  {
    try
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0xFA,
        (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
        (const char *)0x80004003LL,
        v8);
    }
    catch ( ... )
    {
      v6 = &v7;
      *((_DWORD *)v6 + 8) = wil::details::in1diag3::Return_CaughtException(
                              (wil::details::in1diag3 *)v6[7],
                              (void *)0x103,
                              (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                              v5);
      return v8;
    }
  }
  *a2 = 0;
  AcquireSRWLockExclusive(this + 7);
  *a2 = *((_DWORD *)this + 18);
  if ( this != (RTL_SRWLOCK *)-56LL )
    ReleaseSRWLockExclusive(this + 7);
  return 0;
}


// ==================== 0x18000e7c8: ?MakeComHandleWrapper@@YA?AU__MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0002@@W4__MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0001@@PEAXPEBG@Z ====================
__int64 __fastcall MakeComHandleWrapper(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v4; // eax
  int v5; // edx
  __int64 v6; // r11
  char *v7; // [rsp+28h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)a1 = 0;
  *(_DWORD *)a1 = a2;
  if ( a2 >= 2 && a2 != 3 )
  {
    v4 = wil::verify_hresult<long>((wil *)0x80070057LL);
    LODWORD(v7) = v5;
    wil::details::in1diag3::FailFast_HrMsg(
      retaddr,
      (void *)0x92,
      (__int64)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
      (const char *)v4,
      (struct wil::details::ResultStatus *)"HandleType: %d, Tag: %ws",
      v7,
      v6);
  }
  *(_QWORD *)(a1 + 8) = a3;
  return a1;
}


// ==================== 0x18000e838: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
void __fastcall wil::details::PrintLoggingMessage(wil::details *this, unsigned __int16 *a2, __int64 a3, va_list a4)
{
  wchar_t Format[2048]; // [rsp+20h] [rbp-1028h] BYREF

  if ( a3 != 0 )
  {
    if ( a4 != nullptr )
    {
      StringCchPrintfW(Format, 2048, L"%hs", a3);
      if ( (unsigned int)vsnwprintf((wchar_t *)this, 0x7FFu, Format, a4) > 0x7FE )
        *((_WORD *)this + 2047) = 0;
    }
    else
    {
      StringCchPrintfW((unsigned __int16 *)this, 2048, L"%hs", a3);
    }
  }
  else
  {
    *(_WORD *)this = 0;
  }
}


// ==================== 0x18000e8e0: ?PutHandle@VmHandleBroker@@EEAAJU__MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0004@@@Z ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall VmHandleBroker::PutHandle(__int64 a1, __int64 a2)
{
  unsigned int v4; // ebx
  bool v5; // r8
  RTL_SRWLOCK *v6; // r15
  __int64 *v7; // rdi
  __int64 v8; // rcx
  _DWORD *v9; // rsi
  _QWORD *v10; // rdx
  __int128 *v11; // rcx
  char v12; // bl
  __int64 v13; // r14
  _QWORD *v14; // rbx
  __int64 v15; // rax
  void *v16; // rdx
  unsigned int v17; // r8d
  const char *v18; // r9
  const char *v19; // r9
  __int64 result; // rax
  unsigned int v21; // [rsp+20h] [rbp-208h]
  __m128i v22; // [rsp+30h] [rbp-1F8h] BYREF
  __int128 v23; // [rsp+40h] [rbp-1E8h] BYREF
  __int128 v24; // [rsp+50h] [rbp-1D8h]
  int v25; // [rsp+60h] [rbp-1C8h] BYREF
  HANDLE hObject; // [rsp+68h] [rbp-1C0h]
  char v27; // [rsp+70h] [rbp-1B8h]
  __m128i v28; // [rsp+78h] [rbp-1B0h] BYREF
  __int64 v29; // [rsp+88h] [rbp-1A0h]
  _QWORD v31[42]; // [rsp+A0h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+228h] [rbp+0h]

  memset_0(v31, 0, sizeof(v31));
  v4 = *(_DWORD *)(a2 + 8);
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v31,
    "VmHandleBrokerPutHandle",
    v5);
  v31[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::`vftable';
  try
  {
    VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::StartActivity(
      (VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle *)v31,
      *(const unsigned __int16 **)a2,
      (const _GUID *)(a1 + 88),
      (const _GUID *)(a1 + 104),
      v4);
    v6 = (RTL_SRWLOCK *)(a1 + 56);
    AcquireSRWLockExclusive((PSRWLOCK)(a1 + 56));
    v7 = (__int64 *)(a1 + 64);
    v22 = *(__m128i *)(a2 + 8);
    v9 = VmHandleBroker::Duplicate(v8, &v25, &v22);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23,
      *(const unsigned __int16 *const *)a2);
    std::_Tree<std::_Tmap_traits<std::wstring,VmHandleBroker::VmHandleWrapper,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>,0>>::_Find_lower_bound<std::wstring>(
      a1 + 64,
      (__int64 **)&v28,
      &v23);
    if ( *(_BYTE *)(v29 + 25) != 0 )
      goto LABEL_9;
    v10 = (_QWORD *)(v29 + 32);
    if ( *(_QWORD *)(v29 + 56) > 7u )
      v10 = (_QWORD *)*v10;
    v11 = &v23;
    if ( *((_QWORD *)&v24 + 1) > 7u )
      v11 = (__int128 *)v23;
    if ( (int)_o__wcsicmp(v11, v10) < 0 )
    {
LABEL_9:
      if ( *(_QWORD *)(a1 + 72) == 0x2E8BA2E8BA2E8BALL )
        std::_Throw_tree_length_error();
      v13 = *v7;
      v22 = (__m128i)(unsigned __int64)v7;
      v14 = operator new(0x58u);
      v22.m128i_i64[1] = (__int64)v14;
      v14[6] = 0;
      v14[7] = 0;
      *((_OWORD *)v14 + 2) = v23;
      *((_OWORD *)v14 + 3) = v24;
      *(_QWORD *)&v24 = 0;
      *((_QWORD *)&v24 + 1) = 7;
      LOWORD(v23) = 0;
      *((_DWORD *)v14 + 16) = *v9;
      *((_BYTE *)v14 + 80) = -1;
      v15 = *((char *)v9 + 16) + 1LL;
      if ( *((char *)v9 + 16) != -1 )
      {
        v14[9] = *((_QWORD *)v9 + 1);
        if ( v15 == 1 )
        {
          *((_QWORD *)v9 + 1) = 0;
          *((_BYTE *)v14 + 80) = 0;
        }
        else
        {
          *((_QWORD *)v9 + 1) = -1;
          *((_BYTE *)v14 + 80) = 1;
        }
      }
      *v14 = v13;
      v14[1] = v13;
      v14[2] = v13;
      *((_WORD *)v14 + 12) = 0;
      v22.m128i_i64[1] = 0;
      std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>((std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, VmHandleBroker::VmHandleWrapper>, void *>>> *)&v22);
      v22 = v28;
      std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>>>::_Insert_node(
        v7,
        (__int64)&v22,
        (__int64)v14);
      v12 = 0;
    }
    else
    {
      v12 = 1;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v23);
    if ( v27 != -1 && (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    if ( v12 != 0 )
      wil::details::in1diag3::Throw_Win32(retaddr, v16, v17, v18, v21);
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v31);
    if ( a1 != -56 )
      ReleaseSRWLockExclusive(v6);
    v31[0] = &VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::`vftable';
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v31);
    wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<VmHandleBrokerTraceProvider, 0, 0, 5, 0, _TlgReflectorTag_Param0IsProviderType> *)v31);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xEF,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           v19);
  }
  return result;
}


// ==================== 0x18000ebd0: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *this,
        const _GUID *a2,
        void **a3)
{
  unsigned int v3; // ebx
  int v4; // edi
  char *v5; // rcx
  int v6; // eax

  v3 = 0;
  *a3 = nullptr;
  if ( a2->Data1 != 0u
    || a2->Data2 != 0u
    || a2->Data3 != 0u
    || *(_DWORD *)a2->Data4 != 192
    || *(_DWORD *)&a2->Data4[4] != 1174405120 )
  {
    if ( a2->Data1 == 295941481
      && a2->Data2 == 0x9F9Eu
      && a2->Data3 == 0x48CCu
      && *(_DWORD *)a2->Data4 == -1202899787
      && *(_DWORD *)&a2->Data4[4] == 184408328
      || (this = (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *)((char *)this + 8),
          a2->Data1 == 142438841)
      && a2->Data2 == 0xD4BFu
      && a2->Data3 == 0x4C4Bu
      && *(_DWORD *)a2->Data4 == 1932208575
      && *(_DWORD *)&a2->Data4[4] == 1120725391 )
    {
      *a3 = this;
      v4 = 0;
      goto LABEL_26;
    }
    v5 = (char *)this + 8;
    if ( a2->Data1 == -1796592748 )
    {
      if ( a2->Data2 != 0xE9CCu || a2->Data3 != 0x49E0u || *(_DWORD *)a2->Data4 != 1693384640 )
        goto LABEL_24;
      v6 = -1873047606;
    }
    else
    {
      if ( a2->Data1 != 3 || a2->Data2 != 0u || a2->Data3 != 0u || *(_DWORD *)a2->Data4 != 192 )
        goto LABEL_24;
      v6 = 1174405120;
    }
    if ( *(_DWORD *)&a2->Data4[4] == v6 )
    {
      *a3 = v5;
      v4 = 0;
      goto LABEL_25;
    }
LABEL_24:
    v4 = -2147467262;
LABEL_25:
    if ( v4 < 0 )
      return (unsigned int)v4;
LABEL_26:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    return (unsigned int)v4;
  }
  *a3 = this;
  (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *))(*(_QWORD *)this + 8LL))(this);
  return v3;
}


// ==================== 0x18000ed00: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *)(a1 - 8),
           a2,
           a3);
}


// ==================== 0x18000ed10: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVmHandleBroker@@UIVmHandleBrokerCopy@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        const _GUID *a2,
        void **a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVmHandleBroker,IVmHandleBrokerCopy,Microsoft::WRL::FtmBase>::QueryInterface(
           (Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVmHandleBroker, struct IVmHandleBrokerCopy, Microsoft::WRL::FtmBase> *)(a1 - 16),
           a2,
           a3);
}


// ==================== 0x18000ed20: ?StartActivity@VmHandleBrokerCopyHandlesTo@VmHandleBrokerTraceProvider@@QEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *this)
{
  const struct _tlgProvider_t *v2; // rax
  int v3; // edi
  __int64 v4; // r8
  int v5; // r9d
  DWORD CurrentThreadId; // [rsp+30h] [rbp-68h] BYREF
  __int64 v7; // [rsp+38h] [rbp-60h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v8; // [rsp+40h] [rbp-58h] BYREF
  __int64 *v9; // [rsp+60h] [rbp-38h]
  int v10; // [rsp+68h] [rbp-30h]
  int v11; // [rsp+6Ch] [rbp-2Ch]
  DWORD *p_CurrentThreadId; // [rsp+70h] [rbp-28h]
  int v13; // [rsp+78h] [rbp-20h]
  int v14; // [rsp+7Ch] [rbp-1Ch]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v2 = VmHandleBrokerTraceProvider::Provider();
  v3 = (int)v2;
  if ( *(_DWORD *)v2 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v7 = 0;
    v4 = *((_QWORD *)this + 34);
    if ( *(_BYTE *)(v4 + 4) == 0
      || (v5 = v4 + 24, *(_DWORD *)(v4 + 24) == 0)
      && *(_DWORD *)(v4 + 28) == 0
      && *(_DWORD *)(v4 + 32) == 0
      && *(_DWORD *)(v4 + 36) == 0 )
    {
      v5 = 0;
    }
    p_CurrentThreadId = &CurrentThreadId;
    v13 = 4;
    v14 = 0;
    v9 = &v7;
    v10 = 8;
    v11 = 0;
    tlgWriteTransfer_EventWriteTransfer(v3, (int)&dword_18001782E, v4 + 8, v5, 4u, &v8);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *)((char *)this + 288));
}


// ==================== 0x18000ee2c: ?StartActivity@VmHandleBrokerGetHandle@VmHandleBrokerTraceProvider@@QEAAXPEBGAEBU_GUID@@1@Z ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        const _GUID *a4)
{
  const struct _tlgProvider_t *v8; // rax
  int v9; // r15d
  DWORD CurrentThreadId; // eax
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // rax
  int v14; // eax
  DWORD v15; // [rsp+30h] [rbp-59h] BYREF
  __int64 v16; // [rsp+38h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v17; // [rsp+40h] [rbp-49h] BYREF
  __int64 *v18; // [rsp+60h] [rbp-29h]
  __int64 v19; // [rsp+68h] [rbp-21h]
  DWORD *v20; // [rsp+70h] [rbp-19h]
  __int64 v21; // [rsp+78h] [rbp-11h]
  const unsigned __int16 *v22; // [rsp+80h] [rbp-9h]
  int v23; // [rsp+88h] [rbp-1h]
  int v24; // [rsp+8Ch] [rbp+3h]
  const _GUID *v25; // [rsp+90h] [rbp+7h]
  __int64 v26; // [rsp+98h] [rbp+Fh]
  const _GUID *v27; // [rsp+A0h] [rbp+17h]
  __int64 v28; // [rsp+A8h] [rbp+1Fh]

  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v8 = VmHandleBrokerTraceProvider::Provider();
  v9 = (int)v8;
  if ( *(_DWORD *)v8 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v11 = *((_QWORD *)this + 34);
    v15 = CurrentThreadId;
    v16 = 0;
    if ( *(_BYTE *)(v11 + 4) == 0
      || (v12 = v11 + 24, *(_DWORD *)(v11 + 24) == 0)
      && *(_DWORD *)(v11 + 28) == 0
      && *(_DWORD *)(v11 + 32) == 0
      && *(_DWORD *)(v11 + 36) == 0 )
    {
      v12 = 0;
    }
    v27 = a4;
    v28 = 16;
    v25 = a3;
    v26 = 16;
    if ( a2 != nullptr )
    {
      v13 = -1;
      do
        ++v13;
      while ( a2[v13] != 0 );
      v14 = 2 * v13 + 2;
    }
    else
    {
      a2 = (const unsigned __int16 *)&unk_1800133A4;
      v14 = 2;
    }
    v23 = v14;
    v22 = a2;
    v20 = &v15;
    v24 = 0;
    v18 = &v16;
    v21 = 4;
    v19 = 8;
    tlgWriteTransfer_EventWriteTransfer(v9, (int)&dword_180017B81, v11 + 8, v12, 7u, &v17);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *)((char *)this + 288));
}


// ==================== 0x18000ef90: ?StartActivity@VmHandleBrokerPutHandle@VmHandleBrokerTraceProvider@@QEAAXPEBGAEBU_GUID@@1I@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::StartActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle *this,
        const unsigned __int16 *a2,
        const _GUID *a3,
        const _GUID *a4,
        unsigned int a5)
{
  int v9; // esi
  const unsigned __int16 *v10; // rdx
  const struct _tlgProvider_t *v11; // rax
  int v12; // r15d
  char **v13; // rbx
  __int64 v14; // rcx
  int v15; // r9d
  int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // ecx
  __int64 v20; // [rsp+38h] [rbp-91h] BYREF
  char *v21[3]; // [rsp+40h] [rbp-89h] BYREF
  __m128i v22; // [rsp+58h] [rbp-71h]
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+68h] [rbp-61h] BYREF
  char **v24; // [rsp+88h] [rbp-41h]
  __int64 v25; // [rsp+90h] [rbp-39h]
  __int64 *v26; // [rsp+98h] [rbp-31h]
  __int64 v27; // [rsp+A0h] [rbp-29h]
  const unsigned __int16 *v28; // [rsp+A8h] [rbp-21h]
  int v29; // [rsp+B0h] [rbp-19h]
  int v30; // [rsp+B4h] [rbp-15h]
  const _GUID *v31; // [rsp+B8h] [rbp-11h]
  __int64 v32; // [rsp+C0h] [rbp-9h]
  const _GUID *v33; // [rsp+C8h] [rbp-1h]
  __int64 v34; // [rsp+D0h] [rbp+7h]
  char **v35; // [rsp+D8h] [rbp+Fh]
  int v36; // [rsp+E0h] [rbp+17h]
  int v37; // [rsp+E4h] [rbp+1Bh]

  *(_OWORD *)&v21[1] = 0;
  v22 = (__m128i)_xmm;
  LOWORD(v21[1]) = 0;
  v9 = 2;
  if ( a5 != 0 )
  {
    if ( a5 == 1 )
    {
      v10 = L"HANDLE_TYPE_ID_PIPE";
    }
    else
    {
      v10 = L"HANDLE_TYPE_ID_UNKNOWN";
      if ( a5 != 2 )
        v10 = L"INVALID_VALUE";
    }
  }
  else
  {
    v10 = L"HANDLE_TYPE_ID_FILE";
  }
  std::wstring::operator=(&v21[1], v10, (__int64)a3);
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = VmHandleBrokerTraceProvider::Provider();
  v12 = (int)v11;
  if ( *(_DWORD *)v11 > 5u )
  {
    v13 = &v21[1];
    if ( v22.m128i_i64[1] > 7uLL )
      v13 = (char **)v21[1];
    LODWORD(v20) = GetCurrentThreadId();
    v21[0] = nullptr;
    v14 = *((_QWORD *)this + 34);
    if ( *(_BYTE *)(v14 + 4) == 0
      || (v15 = v14 + 24, *(_DWORD *)(v14 + 24) == 0)
      && *(_DWORD *)(v14 + 28) == 0
      && *(_DWORD *)(v14 + 32) == 0
      && *(_DWORD *)(v14 + 36) == 0 )
    {
      v15 = 0;
    }
    v16 = v14 + 8;
    v17 = -1;
    if ( v13 != nullptr )
    {
      v18 = -1;
      do
        ++v18;
      while ( *((_WORD *)v13 + v18) != 0 );
      v19 = 2 * v18 + 2;
    }
    else
    {
      v13 = (char **)&unk_1800133A4;
      v19 = 2;
    }
    v35 = v13;
    v36 = v19;
    v37 = 0;
    v33 = a4;
    v34 = 16;
    v31 = a3;
    v32 = 16;
    if ( a2 != nullptr )
    {
      do
        ++v17;
      while ( a2[v17] != 0 );
      v9 = 2 * v17 + 2;
    }
    else
    {
      a2 = (const unsigned __int16 *)&unk_1800133A4;
    }
    v28 = a2;
    v29 = v9;
    v30 = 0;
    v26 = &v20;
    v27 = 4;
    v24 = v21;
    v25 = 8;
    tlgWriteTransfer_EventWriteTransfer(v12, (int)&dword_180017598, v16, v15, 8u, &v23);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle *)((char *)this + 288));
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21[1]);
}


// ==================== 0x18000f1a0: ?StopActivity@VmHandleBrokerCopyHandlesTo@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_18001760D,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_1800179D3,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000f470: ?StopActivity@VmHandleBrokerGetHandle@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180017881,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_1800177AF,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000f740: ?StopActivity@VmHandleBrokerPutHandle@VmHandleBrokerTraceProvider@@MEAAXXZ ====================
void __fastcall VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::StopActivity(
        VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // r14
  _DWORD **v6; // rsi
  RTL_SRWLOCK *v7; // rcx
  const struct _tlgProvider_t *v8; // r9
  const unsigned __int16 *v9; // rcx
  _DWORD *v10; // r8
  __int64 v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rsi
  DWORD CurrentThreadId; // eax
  _DWORD *v15; // r8
  int v16; // ecx
  const _GUID *v17; // r9
  int v18; // [rsp+C0h] [rbp-80h] BYREF
  int v19; // [rsp+C4h] [rbp-7Ch] BYREF
  int v20; // [rsp+C8h] [rbp-78h] BYREF
  int v21; // [rsp+CCh] [rbp-74h] BYREF
  int v22; // [rsp+D0h] [rbp-70h] BYREF
  int v23; // [rsp+D4h] [rbp-6Ch] BYREF
  int v24; // [rsp+D8h] [rbp-68h] BYREF
  __int64 v25; // [rsp+E0h] [rbp-60h] BYREF
  const unsigned __int16 *v26; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F0h] [rbp-50h] BYREF
  const unsigned __int16 *v28; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v29; // [rsp+100h] [rbp-40h] BYREF
  const unsigned __int16 *v30; // [rsp+108h] [rbp-38h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-30h] BYREF
  __int64 v32; // [rsp+118h] [rbp-28h] BYREF
  const unsigned __int16 *v33; // [rsp+120h] [rbp-20h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-18h] BYREF
  __int64 v35; // [rsp+130h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+138h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 < 0 && v4 == v3[22] )
  {
    v5 = v3 + 20;
    v6 = v1;
    if ( v3 != (int *)-80LL )
    {
      SRWLock = nullptr;
      wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
        (__int64)this,
        &SRWLock);
      v7 = SRWLock;
      **v1 = 2;
      if ( v7 != nullptr )
        ReleaseSRWLockExclusive(v7);
      v8 = VmHandleBrokerTraceProvider::Provider();
      if ( *(_DWORD *)v8 > 5u )
      {
        v9 = *((const unsigned __int16 **)v5 + 6);
        v10 = *v1;
        v21 = v5[26];
        v11 = *((_QWORD *)v5 + 12);
        v25 = 0;
        v29 = v11;
        v30 = *((const unsigned __int16 **)v5 + 11);
        v22 = v5[20];
        v31 = *((const unsigned __int16 **)v5 + 9);
        v23 = v5[8];
        v32 = *((_QWORD *)v5 + 3);
        v24 = *v5;
        v33 = *((const unsigned __int16 **)v5 + 16);
        v18 = v5[16];
        v34 = *((const unsigned __int16 **)v5 + 7);
        LODWORD(SRWLock) = v5[2];
        v26 = v9;
        v19 = v5[17];
        v20 = v5[4];
        v27 = *((_QWORD *)v5 + 15);
        v28 = *((const unsigned __int16 **)v5 + 14);
        v35 = 0x1000000;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
          v8,
          &unk_180017A2F,
          (const _GUID *)(v10 + 2),
          (const _GUID *)v8,
          (const struct _tlgWrapperByVal<8> *)&v25,
          (const struct _tlgWrapperByVal<8> *)&v35,
          (const struct _tlgWrapperByVal<4> *)&SRWLock,
          &v34,
          (const struct _tlgWrapperByVal<4> *)&v18,
          &v33,
          (const struct _tlgWrapperByVal<4> *)&v24,
          (const struct _tlgWrapSz<unsigned short> *)&v32,
          (const struct _tlgWrapperByVal<4> *)&v23,
          &v31,
          (const struct _tlgWrapperByVal<4> *)&v22,
          &v30,
          (const struct _tlgWrapSz<unsigned short> *)&v29,
          (const struct _tlgWrapperByVal<4> *)&v21,
          &v28,
          (const struct _tlgWrapSz<unsigned short> *)&v27,
          (const struct _tlgWrapperByVal<4> *)&v20,
          (const struct _tlgWrapperByVal<4> *)&v19,
          &v26);
      }
      goto LABEL_13;
    }
  }
  else
  {
    v6 = v1;
  }
  SRWLock = nullptr;
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v12 = SRWLock;
  **v6 = 2;
  if ( v12 != nullptr )
    ReleaseSRWLockExclusive(v12);
  v13 = VmHandleBrokerTraceProvider::Provider();
  if ( *(_DWORD *)v13 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v15 = *v1;
    LODWORD(SRWLock) = CurrentThreadId;
    v16 = v15[18];
    v25 = 0;
    v18 = v16;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v13,
      &unk_180017BF0,
      (const _GUID *)(v15 + 2),
      v17,
      (const struct _tlgWrapperByVal<8> *)&v25,
      (const struct _tlgWrapperByVal<4> *)&v18,
      (const struct _tlgWrapperByVal<4> *)&SRWLock);
  }
LABEL_13:
  wil::ActivityBase<VmHandleBrokerTraceProvider,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x18000fa04: ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
void __noreturn wil::details::in1diag3::Throw_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-48h]
  void *v7; // [rsp+30h] [rbp-38h]
  char *v8; // [rsp+48h] [rbp-20h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<0>(this, a2, a3, retaddr, v6, retaddr, v7, a5, (char *)&a6, v8);
}


// ==================== 0x18000fa38: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_Win32(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        unsigned int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  unsigned int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  wil::details::ReportFailure_Win32<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000fa54: ?_Throw_bad_variant_access@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_bad_variant_access()
{
  __int128 pExceptionObject; // [rsp+20h] [rbp-28h] BYREF
  __int64 v1; // [rsp+30h] [rbp-18h]

  pExceptionObject = 0;
  v1 = 0;
  std::bad_variant_access::bad_variant_access((std::bad_variant_access *)&pExceptionObject);
  throw (std::bad_variant_access *)&pExceptionObject;
}


// ==================== 0x18000fa8c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000fab0: ?what@bad_variant_access@std@@UEBAPEBDXZ ====================
const char *__fastcall std::bad_variant_access::what(std::bad_variant_access *this)
{
  return "bad variant access";
}


// ==================== 0x18000fbe0: _alloca_probe ====================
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


// ==================== 0x18000fd48: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_18000214C;
}


// ==================== 0x18000fd87: `Microsoft::WRL::Details::MakeAndInitialize<VmHandleBrokerManager,IUnknown>'::`1'::dtor$0 ====================
void __fastcall `Microsoft::WRL::Details::MakeAndInitialize<VmHandleBrokerManager,IUnknown>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::Details::MakeAllocator<VmHandleBrokerManager>::~MakeAllocator<VmHandleBrokerManager>((Microsoft::WRL::Details::MakeAllocator<class VmHandleBrokerManager> *)(a2 + 48));
}


// ==================== 0x18000fd99: `Microsoft::WRL::Details::MakeAndInitialize<VmHandleBrokerManager,IUnknown>'::`1'::dtor$1 ====================
void __fastcall `Microsoft::WRL::Details::MakeAndInitialize<VmHandleBrokerManager,IUnknown>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 40), *(void **)(a2 + 32));
}


// ==================== 0x18000fdbc: `VmHandleBrokerManager::VmHandleBrokerManager'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerManager::VmHandleBrokerManager'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>(*(Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<6>, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, class Microsoft::WRL::FtmBase> **)(a2 + 48));
}


// ==================== 0x18000fdce: `VmHandleBrokerManager::VmHandleBrokerManager'::`1'::dtor$1 ====================
void __fastcall `VmHandleBrokerManager::VmHandleBrokerManager'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>::~map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>((std::map<class Vml::VmGuid, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>, struct std::less<class Vml::VmGuid>, class std::allocator<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>>> *)(*(_QWORD *)(a2 + 48) + 56LL));
}


// ==================== 0x18000fde4: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18000fe49: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18000fe6d: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18000fed6: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18000ff49: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18000ffa1: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18001000a: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18001007d: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800100f0: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x180010114: `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$0 ====================
void __fastcall `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<VmHandleBroker>::~ComPtr<VmHandleBroker>(*(Microsoft::WRL::ComPtr<VmHandleBroker> **)(a2 + 40));
  }
}


// ==================== 0x180010141: `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$1 ====================
void __fastcall `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    Microsoft::WRL::ComPtr<VmHandleBroker>::~ComPtr<VmHandleBroker>(*(Microsoft::WRL::ComPtr<VmHandleBroker> **)(a2 + 40));
  }
}


// ==================== 0x18001016e: `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$2 ====================
void __fastcall `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Microsoft::WRL::Details::MakeAllocator<VmHandleBrokerManager>::~MakeAllocator<VmHandleBrokerManager>((Microsoft::WRL::Details::MakeAllocator<class VmHandleBrokerManager> *)(a2 + 64));
}


// ==================== 0x180010180: `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$3 ====================
void __fastcall `wil::MakeOrThrow<VmHandleBroker,_GUID const &,_GUID const &>'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 56), *(void **)(a2 + 48));
}


// ==================== 0x1800101a3: `std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>,std::less<Vml::VmGuid>,std::allocator<std::pair<Vml::VmGuid const ,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy> > > >::try_emplace<wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy> &>'::`1'::dtor$2 ====================
void __fastcall `std::map<Vml::VmGuid,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>,std::less<Vml::VmGuid>,std::allocator<std::pair<Vml::VmGuid const ,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy> > > >::try_emplace<wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy> &>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,wil::com_ptr_t<IVmHandleBroker,wil::err_exception_policy>>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class wil::com_ptr_t<struct IVmHandleBroker, struct wil::err_exception_policy>>, void *>>> *)(a2 + 32));
}


// ==================== 0x1800101b5: `std::map<Vml::VmGuid,Vml::VmGuid,std::less<Vml::VmGuid>,std::allocator<std::pair<Vml::VmGuid const ,Vml::VmGuid> > >::try_emplace<_GUID const &>'::`1'::dtor$2 ====================
void __fastcall `std::map<Vml::VmGuid,Vml::VmGuid,std::less<Vml::VmGuid>,std::allocator<std::pair<Vml::VmGuid const ,Vml::VmGuid> > >::try_emplace<_GUID const &>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,Vml::VmGuid>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<Vml::VmGuid const,Vml::VmGuid>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<class Vml::VmGuid const, class Vml::VmGuid>, void *>>> *)(a2 + 32));
}


// ==================== 0x1800101c7: `VmHandleBrokerManager::CloseAllBrokeredHandles'::`1'::catch$0 ====================
__int64 __fastcall `VmHandleBrokerManager::CloseAllBrokeredHandles'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x108,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x180010203: `VmHandleBrokerManager::ContainsBrokeredHandles'::`1'::catch$0 ====================
__int64 __fastcall `VmHandleBrokerManager::ContainsBrokeredHandles'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0xF3,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001023f: `VmHandleBrokerManager::CreateHandleBrokerForDevice'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerManager::CreateHandleBrokerForDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker::~VmHandleBrokerManagerCreateBroker((VmHandleBrokerTraceProvider::VmHandleBrokerManagerCreateBroker *)(a2 + 80));
}


// ==================== 0x180010251: `VmHandleBrokerManager::TransferOwnershipTo'::`1'::dtor$3 ====================
void __fastcall `VmHandleBrokerManager::TransferOwnershipTo'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 64));
}


// ==================== 0x180010263: `VmHandleBrokerManager::CreateHandleBrokerForDevice'::`1'::catch$9 ====================
__int64 __fastcall `VmHandleBrokerManager::CreateHandleBrokerForDevice'::`1'::catch$9(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 488),
                           (void *)0x2D,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800102a2: `VmHandleBrokerManager::DeleteHandleBrokerForDevice'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerManager::DeleteHandleBrokerForDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker::~VmHandleBrokerManagerDeleteBroker((VmHandleBrokerTraceProvider::VmHandleBrokerManagerDeleteBroker *)(a2 + 64));
}


// ==================== 0x1800102b4: `VmHandleBrokerManager::DeleteHandleBrokerForDevice'::`1'::catch$5 ====================
__int64 __fastcall `VmHandleBrokerManager::DeleteHandleBrokerForDevice'::`1'::catch$5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 472),
                           (void *)0x9C,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800102f3: `VmHandleBrokerManager::GetHandleBrokerForDevice'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerManager::GetHandleBrokerForDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker::~VmHandleBrokerManagerGetBroker((VmHandleBrokerTraceProvider::VmHandleBrokerManagerGetBroker *)(a2 + 64));
}


// ==================== 0x180010305: `VmHandleBrokerManager::GetHandleBrokerForDevice'::`1'::catch$8 ====================
__int64 __fastcall `VmHandleBrokerManager::GetHandleBrokerForDevice'::`1'::catch$8(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 440),
                           (void *)0x4E,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x180010344: `VmHandleBrokerManager::SetHandleBrokerForDevice'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerManager::SetHandleBrokerForDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker::~VmHandleBrokerManagerSetBroker((VmHandleBrokerTraceProvider::VmHandleBrokerManagerSetBroker *)(a2 + 96));
}


// ==================== 0x180010356: `VmHandleBrokerManager::SetHandleBrokerForDevice'::`1'::catch$4 ====================
__int64 __fastcall `VmHandleBrokerManager::SetHandleBrokerForDevice'::`1'::catch$4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 504),
                           (void *)0x79,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x180010395: `VmHandleBrokerManager::TransferOwnershipTo'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerManager::TransferOwnershipTo'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo::~VmHandleBrokerManagerTransferOwnershipTo((VmHandleBrokerTraceProvider::VmHandleBrokerManagerTransferOwnershipTo *)(a2 + 96));
}


// ==================== 0x1800103a7: `VmHandleBroker::CopyHandlesTo'::`1'::dtor$1 ====================
void __fastcall `VmHandleBroker::CopyHandlesTo'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 80));
}


// ==================== 0x1800103b9: `VmHandleBrokerManager::TransferOwnershipTo'::`1'::catch$17 ====================
__int64 __fastcall `VmHandleBrokerManager::TransferOwnershipTo'::`1'::catch$17(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 488),
                           (void *)0xD7,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\manager\\vmhandlebrokermanager.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800103f8: ``anonymous namespace'::`dynamic initializer for 'SystemOnlyAccessSd'''::`1'::dtor$0 ====================
void ``anonymous namespace'::`dynamic initializer for 'SystemOnlyAccessSd'''::`1'::dtor$0()
{
  Vml::VmLocalPtr<_SECURITY_DESCRIPTOR>::~VmLocalPtr<_SECURITY_DESCRIPTOR>((Vml::VmLocalPtr<_SECURITY_DESCRIPTOR> *)hMem);
}


// ==================== 0x18001040a: `ModificationInterfaceAccess::ThrowIfCallerNotSystem'::`1'::dtor$1 ====================
void __fastcall `ModificationInterfaceAccess::ThrowIfCallerNotSystem'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 80));
  }
}


// ==================== 0x180010437: `DuplicateHandleHelper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > >'::`1'::dtor$0 ====================
void __fastcall `DuplicateHandleHelper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 96));
  }
}


// ==================== 0x180010464: `VmHandleBroker::VmHandleBroker'::`1'::dtor$0 ====================
void __fastcall `VmHandleBroker::VmHandleBroker'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>::~RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,IVmHandleBrokerManager,IVmHandleBrokerManagerModification,Microsoft::WRL::FtmBase>(*(Microsoft::WRL::RuntimeClass<struct Microsoft::WRL::RuntimeClassFlags<6>, struct IVmHandleBrokerManager, struct IVmHandleBrokerManagerModification, class Microsoft::WRL::FtmBase> **)(a2 + 64));
}


// ==================== 0x180010476: `VmHandleBroker::CloseHandles'::`1'::catch$5 ====================
__int64 __fastcall `VmHandleBroker::CloseHandles'::`1'::catch$5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x113,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800104b2: `VmHandleBroker::CopyHandlesTo'::`1'::dtor$0 ====================
void __fastcall `VmHandleBroker::CopyHandlesTo'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo::~VmHandleBrokerCopyHandlesTo((VmHandleBrokerTraceProvider::VmHandleBrokerCopyHandlesTo *)(a2 + 96));
}


// ==================== 0x1800104c4: `VmHandleBroker::CopyHandlesTo'::`1'::dtor$2 ====================
void __fastcall `VmHandleBroker::CopyHandlesTo'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 32));
}


// ==================== 0x1800104d6: `VmHandleBroker::CopyHandlesTo'::`1'::catch$9 ====================
__int64 __fastcall `VmHandleBroker::CopyHandlesTo'::`1'::catch$9(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 472),
                           (void *)0x138,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           a4);
  return 0;
}


// ==================== 0x180010515: `VmHandleBroker::Duplicate'::`1'::dtor$0 ====================
void __fastcall `VmHandleBroker::Duplicate'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    VmHandleBroker::VmHandleWrapper::~VmHandleWrapper(*(VmHandleBroker::VmHandleWrapper **)(a2 + 96));
  }
}


// ==================== 0x180010542: `VmHandleBroker::Duplicate'::`1'::dtor$38 ====================
void __fastcall `VmHandleBroker::Duplicate'::`1'::dtor$38(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~4u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 72));
  }
}


// ==================== 0x18001056f: `VmHandleBroker::GetDeviceId'::`1'::catch$0 ====================
__int64 __fastcall `VmHandleBroker::GetDeviceId'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x154,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800105ab: `VmHandleBroker::GetDeviceInstanceId'::`1'::catch$0 ====================
__int64 __fastcall `VmHandleBroker::GetDeviceInstanceId'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x146,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800105e7: `VmHandleBroker::GetHandle'::`1'::dtor$0 ====================
void __fastcall `VmHandleBroker::GetHandle'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle::~VmHandleBrokerGetHandle((VmHandleBrokerTraceProvider::VmHandleBrokerGetHandle *)(a2 + 128));
}


// ==================== 0x1800105f9: `VmHandleBroker::GetHandle'::`1'::dtor$1 ====================
void __fastcall `VmHandleBroker::GetHandle'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 120));
}


// ==================== 0x18001060b: `VmHandleBroker::PutHandle'::`1'::dtor$2 ====================
void __fastcall `VmHandleBroker::PutHandle'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  VmHandleBroker::VmHandleWrapper::~VmHandleWrapper((VmHandleBroker::VmHandleWrapper *)(a2 + 96));
}


// ==================== 0x18001061d: `VmHandleBroker::GetHandle'::`1'::dtor$46 ====================
void __fastcall `VmHandleBroker::GetHandle'::`1'::dtor$46(__int64 a1, __int64 a2)
{
  std::variant<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~variant<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(*(std::variant<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>> **)(a2 + 32));
}


// ==================== 0x18001062f: `VmHandleBroker::GetHandle'::`1'::catch$66 ====================
__int64 __fastcall `VmHandleBroker::GetHandle'::`1'::catch$66(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 520),
                           (void *)0xCF,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001066e: `VmHandleBroker::GetHandleCount'::`1'::catch$5 ====================
__int64 __fastcall `VmHandleBroker::GetHandleCount'::`1'::catch$5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x103,
                           (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800106aa: `VmHandleBroker::PutHandle'::`1'::dtor$0 ====================
void __fastcall `VmHandleBroker::PutHandle'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::~VmHandleBrokerPutHandle((VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle *)(a2 + 160));
}


// ==================== 0x1800106bc: `VmHandleBroker::PutHandle'::`1'::dtor$1 ====================
void __fastcall `VmHandleBroker::PutHandle'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 144));
}


// ==================== 0x1800106ce: `VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::StartActivity'::`1'::dtor$0 ====================
void __fastcall `VmHandleBrokerTraceProvider::VmHandleBrokerPutHandle::StartActivity'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x1800106e0: `VmHandleBroker::PutHandle'::`1'::dtor$10 ====================
void __fastcall `VmHandleBroker::PutHandle'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<std::wstring const,VmHandleBroker::VmHandleWrapper>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, struct VmHandleBroker::VmHandleWrapper>, void *>>> *)(a2 + 48));
}


// ==================== 0x1800106f2: `VmHandleBroker::PutHandle'::`1'::catch$38 ====================
__int64 __fastcall `VmHandleBroker::PutHandle'::`1'::catch$38(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 144) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 552),
                            (void *)0xEF,
                            (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\broker\\vmhandlebroker.cpp",
                            a4);
  return 0;
}


// ==================== 0x180010740: `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_'' ====================
__int64 `dynamic atexit destructor for 'Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_''()
{
  __int64 result; // rax

  if ( byte_18001D010 != 0 )
  {
    result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)(
               &Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_,
               0);
    byte_18001D010 = 0;
  }
  return result;
}


// ==================== 0x1800107d0: `anonymous namespace'::`dynamic atexit destructor for 'SystemOnlyAccessSd'' ====================
void __fastcall `anonymous namespace'::`dynamic atexit destructor for 'SystemOnlyAccessSd''()
{
  if ( hMem[0] != nullptr )
    LocalFree(hMem[0]);
}

