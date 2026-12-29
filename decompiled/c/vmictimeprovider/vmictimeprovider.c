// Binary: vmictimeprovider.dll
// Group:  vmictimeprovider.c
// Functions: 188

// ==================== 0x180001008: ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapSz<unsigned short> *a5)
{
  int v5; // r10d
  _WORD *v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  struct _EVENT_DATA_DESCRIPTOR v10; // [rsp+30h] [rbp-48h] BYREF
  _WORD *v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  int v13; // [rsp+5Ch] [rbp-1Ch]

  v5 = (int)a1;
  v6 = *(_WORD **)a5;
  if ( *(_QWORD *)a5 != 0 )
  {
    v7 = -1;
    do
      ++v7;
    while ( v6[v7] != 0 );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v6 = &unk_18000B864;
    v8 = 2;
  }
  v12 = v8;
  v11 = v6;
  v13 = 0;
  return tlgWriteTransfer_EventWriteTransfer(v5, (int)a2, 0, 0, 3u, &v10);
}


// ==================== 0x180001098: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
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
    v24 = &unk_18000B864;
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
    v27 = &word_18000B860;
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
    v30 = &unk_18000B864;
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
    v33 = &word_18000B860;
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
    v36 = &word_18000B860;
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
    v39 = &unk_18000B864;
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
    v41 = &word_18000B860;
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
    v44 = &word_18000B860;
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


// ==================== 0x180001350: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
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
  int v22; // r11d
  __int64 v23; // rdx
  const unsigned __int16 *v24; // r8
  __int64 v25; // rax
  int v26; // eax
  int v27; // r9d
  _WORD *v28; // r8
  __int64 v29; // rax
  int v30; // eax
  const unsigned __int16 *v31; // r8
  __int64 v32; // rax
  int v33; // eax
  _WORD *v34; // r8
  __int64 v35; // rax
  int v36; // eax
  const unsigned __int16 *v37; // r8
  __int64 v38; // rax
  int v39; // eax
  const unsigned __int16 *v40; // r8
  __int64 v41; // rax
  int v42; // eax
  _WORD *v43; // r8
  __int64 v44; // rax
  const unsigned __int16 *v45; // r8
  __int64 v46; // rax
  int v47; // eax
  const unsigned __int16 *v48; // r8
  int v49; // edx
  struct _EVENT_DATA_DESCRIPTOR v51; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<4> *v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  const unsigned __int16 *v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+78h] [rbp-88h]
  int v58; // [rsp+7Ch] [rbp-84h]
  const struct _tlgWrapperByVal<4> *v59; // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+88h] [rbp-78h]
  const unsigned __int16 *v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+9Ch] [rbp-64h]
  const struct _tlgWrapperByVal<4> *v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  _WORD *v66; // [rsp+B0h] [rbp-50h]
  int v67; // [rsp+B8h] [rbp-48h]
  int v68; // [rsp+BCh] [rbp-44h]
  const struct _tlgWrapperByVal<4> *v69; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  const unsigned __int16 *v71; // [rsp+D0h] [rbp-30h]
  int v72; // [rsp+D8h] [rbp-28h]
  int v73; // [rsp+DCh] [rbp-24h]
  const struct _tlgWrapperByVal<4> *v74; // [rsp+E0h] [rbp-20h]
  __int64 v75; // [rsp+E8h] [rbp-18h]
  const unsigned __int16 *v76; // [rsp+F0h] [rbp-10h]
  int v77; // [rsp+F8h] [rbp-8h]
  int v78; // [rsp+FCh] [rbp-4h]
  _WORD *v79; // [rsp+100h] [rbp+0h]
  int v80; // [rsp+108h] [rbp+8h]
  int v81; // [rsp+10Ch] [rbp+Ch]
  const struct _tlgWrapperByVal<4> *v82; // [rsp+110h] [rbp+10h]
  __int64 v83; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v84; // [rsp+120h] [rbp+20h]
  int v85; // [rsp+128h] [rbp+28h]
  int v86; // [rsp+12Ch] [rbp+2Ch]
  _WORD *v87; // [rsp+130h] [rbp+30h]
  int v88; // [rsp+138h] [rbp+38h]
  int v89; // [rsp+13Ch] [rbp+3Ch]
  const struct _tlgWrapperByVal<4> *v90; // [rsp+140h] [rbp+40h]
  __int64 v91; // [rsp+148h] [rbp+48h]
  const struct _tlgWrapperByVal<4> *v92; // [rsp+150h] [rbp+50h]
  __int64 v93; // [rsp+158h] [rbp+58h]
  const unsigned __int16 *v94; // [rsp+160h] [rbp+60h]
  int v95; // [rsp+168h] [rbp+68h]
  int v96; // [rsp+16Ch] [rbp+6Ch]

  v22 = (int)a2;
  v23 = -1;
  v24 = *a22;
  if ( *a22 != nullptr )
  {
    v25 = -1;
    do
      ++v25;
    while ( *((_BYTE *)v24 + v25) != 0 );
    v26 = v25 + 1;
  }
  else
  {
    v24 = &word_18000B860;
    v26 = 1;
  }
  v95 = v26;
  v27 = 2;
  v92 = a21;
  v90 = a20;
  v94 = v24;
  v96 = 0;
  v93 = 4;
  v28 = *(_WORD **)a19;
  v91 = 4;
  if ( v28 != nullptr )
  {
    v29 = -1;
    do
      ++v29;
    while ( v28[v29] != 0 );
    v30 = 2 * v29 + 2;
  }
  else
  {
    v28 = &unk_18000B864;
    v30 = 2;
  }
  v88 = v30;
  v87 = v28;
  v89 = 0;
  v31 = *a18;
  if ( *a18 != nullptr )
  {
    v32 = -1;
    do
      ++v32;
    while ( *((_BYTE *)v31 + v32) != 0 );
    v33 = v32 + 1;
  }
  else
  {
    v31 = &word_18000B860;
    v33 = 1;
  }
  v85 = v33;
  v82 = a17;
  v84 = v31;
  v86 = 0;
  v83 = 4;
  v34 = *(_WORD **)a16;
  if ( *(_QWORD *)a16 != 0 )
  {
    v35 = -1;
    do
      ++v35;
    while ( v34[v35] != 0 );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v34 = &unk_18000B864;
    v36 = 2;
  }
  v80 = v36;
  v79 = v34;
  v81 = 0;
  v37 = *a15;
  if ( *a15 != nullptr )
  {
    v38 = -1;
    do
      ++v38;
    while ( *((_BYTE *)v37 + v38) != 0 );
    v39 = v38 + 1;
  }
  else
  {
    v37 = &word_18000B860;
    v39 = 1;
  }
  v77 = v39;
  v74 = a14;
  v76 = v37;
  v78 = 0;
  v75 = 4;
  v40 = *a13;
  if ( *a13 != nullptr )
  {
    v41 = -1;
    do
      ++v41;
    while ( *((_BYTE *)v40 + v41) != 0 );
    v42 = v41 + 1;
  }
  else
  {
    v40 = &word_18000B860;
    v42 = 1;
  }
  v72 = v42;
  v69 = a12;
  v71 = v40;
  v73 = 0;
  v70 = 4;
  v43 = *(_WORD **)a11;
  if ( *(_QWORD *)a11 != 0 )
  {
    v44 = -1;
    do
      ++v44;
    while ( v43[v44] != 0 );
    v27 = 2 * v44 + 2;
  }
  else
  {
    v43 = &unk_18000B864;
  }
  v64 = a10;
  v66 = v43;
  v67 = v27;
  v68 = 0;
  v45 = *a9;
  v65 = 4;
  if ( v45 != nullptr )
  {
    v46 = -1;
    do
      ++v46;
    while ( *((_BYTE *)v45 + v46) != 0 );
    v47 = v46 + 1;
  }
  else
  {
    v45 = &word_18000B860;
    v47 = 1;
  }
  v62 = v47;
  v59 = a8;
  v61 = v45;
  v63 = 0;
  v60 = 4;
  v48 = *a7;
  if ( *a7 != nullptr )
  {
    do
      ++v23;
    while ( *((_BYTE *)v48 + v23) != 0 );
    v49 = v23 + 1;
  }
  else
  {
    v48 = &word_18000B860;
    v49 = 1;
  }
  v54 = a6;
  v52 = a5;
  v56 = v48;
  v57 = v49;
  v58 = 0;
  v55 = 4;
  v53 = 8;
  return tlgWriteTransfer_EventWriteTransfer((int)a1, v22, 0, 0, 0x14u, &v51);
}


// ==================== 0x180001970: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001994: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800019a4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x1800019c0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x1800019f0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001a48: dllmain_crt_process_attach ====================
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


// ==================== 0x180001b60: dllmain_crt_process_detach ====================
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


// ==================== 0x180001be8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001CC6LL);
  }
  return v7;
}


// ==================== 0x180001d20: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001d94: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180001dd8: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001e18: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001e54: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001e70: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001ea0: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001ebc: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001f24: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001f5c: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001f78: __scrt_initialize_crt ====================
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


// ==================== 0x180001fb8: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180002042LL);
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


// ==================== 0x18000204c: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x1800020ec: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002118: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002148: _onexit ====================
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


// ==================== 0x180002188: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800021a8: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800022a4: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  if ( fdwReason == 1 )
    DisableThreadLibraryCalls(hinstDLL);
  return true;
}


// ==================== 0x1800022d0: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1800022e4: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x1800022f8: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x18000231c: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x18000232c: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x18000233c: __scrt_fastfail ====================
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


// ==================== 0x180002538: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002658: capture_previous_context ====================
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


// ==================== 0x180002814: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x18000283c: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180002864: __isa_available_init ====================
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


// ==================== 0x180002a18: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002a24: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002a38: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002a66: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002a72: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002a7e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002a96: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002aa2: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002aae: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002aba: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002ac6: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002ad2: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002ade: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002aea: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002af6: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002b02: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002b0e: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002b1a: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002b26: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002b40: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002b4c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002b58: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002b64: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002b70: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002b88: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002b94: _vsnwprintf ====================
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


// ==================== 0x180002bfc: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180002c20: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x180002c2b: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002c38: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002c44: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002c50: ?<lambda_invoker_cdecl>@<lambda_a4825cd854356caf4d97f95c7e625f55>@@CA@XZ ====================
void __fastcall <lambda_a4825cd854356caf4d97f95c7e625f55>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`ICTimeSyncTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) && !fPending )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x180002cc8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002cd4: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Base<2,0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  const unsigned __int16 *v8; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v9; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_Return<2>(this, a2, a3, a4, a5, a6, a7, a8, v8, v9);
}


// ==================== 0x180002d1c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002d54: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180002d8c: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  int v7; // edx
  __int64 v8; // rcx
  __int64 v9; // rax
  const char *v11; // r9
  char *v12; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-B8h]
  __int64 v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+58h] [rbp-A8h]
  _BYTE v17[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v19[2048]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v19, 0, sizeof(v19));
  v18[0] = 0;
  v8 = -1;
  do
    ++v8;
  while ( v19[v8] != 0 );
  v15 = 0;
  v16 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v17, &v19[v8], 2048 - v8, v18),
        v15 = *(_QWORD *)v9,
        v16 = *(_DWORD *)(v9 + 8),
        (int)v15 >= 0) )
  {
    LODWORD(v15) = -2147024322;
    HIDWORD(v15) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL, v7);
    v16 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)0x288,
      (unsigned int)"onecore\\vm\\ic\\features\\timesync\\provider\\ictimesyncprovider.cpp",
      v11,
      v12,
      a6,
      &v15,
      (const struct wil::details::ResultStatus *)v19,
      v13,
      v14);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0x288,
    (unsigned int)"onecore\\vm\\ic\\features\\timesync\\provider\\ictimesyncprovider.cpp",
    nullptr,
    nullptr,
    a6,
    &v15,
    (const struct wil::details::ResultStatus *)v19);
  return (unsigned int)v15;
}


// ==================== 0x180002ef4: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180002f78: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  int v8; // edx
  DWORD LastError; // ebx
  unsigned int v10; // r8d
  const char *v11; // r9
  const char *v13; // [rsp+20h] [rbp-48h]
  wil::details *v14; // [rsp+30h] [rbp-38h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, v10, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x180003030: ??$ReportFailure_GetLastErrorMsg@$01@details@wil@@YAKPEAXIPEBD1101PEAD@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastErrorMsg<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        struct wil::details::ResultStatus *a7,
        const char *a8)
{
  unsigned int v9; // esi
  int v11; // edx
  int LastError; // ebx
  unsigned __int64 v13; // rcx
  const char *v14; // r9
  const char *v16; // [rsp+20h] [rbp-48h]
  wil::details *v17; // [rsp+30h] [rbp-38h]
  int v18; // [rsp+38h] [rbp-30h]
  char *v19; // [rsp+48h] [rbp-20h]
  _DWORD v20[4]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v17) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v9, a3, nullptr, nullptr, a6, v17, v18);
    LastError = 668;
  }
  if ( LastError > 0 )
    v13 = (unsigned __int16)LastError | 0x80070000;
  else
    v13 = (unsigned int)LastError;
  v20[0] = v13;
  v20[1] = wil::details::HrToNtStatus((wil::details *)v13, v11);
  v20[2] = 0;
  wil::details::ReportFailure_Msg<2>(this, (void *)v9, a3, v14, v16, a6, v20, a7, a8, v19);
  SetLastError(LastError);
  return (unsigned int)LastError;
}


// ==================== 0x180003120: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall wil::details::ReportFailure_Hr<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // r8d
  wil::details *v8; // r9
  const char *v9; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v10; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v8, (void *)v7, v7, (const char *)v8, v9, a6, v13, v10, v11, v12);
}


// ==================== 0x180003174: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11, nullptr);
}


// ==================== 0x1800031d8: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003238: ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_HrMsg<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        wil::details *a7,
        struct wil::details::ResultStatus *a8,
        const char *a9)
{
  const char *v9; // r9
  unsigned int v10; // r8d
  wil::details *v11; // r10
  const char *v12; // [rsp+20h] [rbp-48h]
  char *v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Msg<2>(v11, (void *)(unsigned int)v9, v10, v9, v12, a6, v14, a8, a9, v13);
}


// ==================== 0x1800032a4: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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
  _BYTE v19[24]; // [rsp+60h] [rbp-18h] BYREF

  v10 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v12 = *(_QWORD *)v10;
  v18 = *(_DWORD *)(v10 + 8);
  v17 = v12;
  wil::details::ReportFailure_Msg<0>(v14, (void *)v11, (unsigned int)v13, v13, v15, a6, &v17, a8, a9, v16);
}


// ==================== 0x18000331c: ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_Msg<2>(
        wil::details *this,
        unsigned __int16 *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9)
{
  unsigned int v11; // ebp
  char *v12; // [rsp+20h] [rbp-1068h]
  _BYTE v13[4096]; // [rsp+50h] [rbp-1038h] BYREF

  v11 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v13, a2, (unsigned __int64)a8, a9, v12);
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v11,
    a3,
    nullptr,
    nullptr,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v13);
}


// ==================== 0x1800033c4: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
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


// ==================== 0x180003434: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800036c8: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25, (int)a7);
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


// ==================== 0x1800039a8: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        const char *a6,
        int *a7)
{
  int v7; // esi
  int v9; // ebx
  int v10; // ecx
  __int64 v11; // rdx
  const struct wil::FailureInfo *v12; // rdx
  wil::details::in1diag3 *v13; // rcx
  const struct wil::FailureInfo *v14; // r9
  bool v15; // zf
  int v16; // [rsp+20h] [rbp-E0h] BYREF
  int v17; // [rsp+24h] [rbp-DCh]
  int v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v20; // [rsp+30h] [rbp-D0h]
  __int64 v21; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v23; // [rsp+48h] [rbp-B8h]
  __int64 v24; // [rsp+50h] [rbp-B0h]
  const char *v25; // [rsp+58h] [rbp-A8h]
  int v26; // [rsp+60h] [rbp-A0h]
  int v27; // [rsp+64h] [rbp-9Ch]
  __int64 v28; // [rsp+68h] [rbp-98h]
  __int128 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int128 v31; // [rsp+88h] [rbp-78h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v34; // [rsp+A8h] [rbp-58h]
  wil::details *v35; // [rsp+B0h] [rbp-50h]
  char v36[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v7 = (int)a2;
  memset_0(&v16, 0, 0x98u);
  OutputString[0] = 0;
  v36[0] = 0;
  v18 = *a7;
  v19 = a7[1];
  v9 = wil::details::RecordReturn((wil::details *)(unsigned int)v18, (int)a7);
  v16 = 1;
  v10 = 0;
  if ( *(_DWORD *)(v11 + 8) == 1 )
    v10 = 8;
  v17 = v10;
  v20 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v21 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v25 = "wil";
  v26 = v7;
  v27 = v9;
  v23 = 0;
  v24 = 0;
  v34 = a6;
  v35 = this;
  v28 = 0;
  v31 = 0;
  v32 = 0;
  v29 = 0;
  v30 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v13);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v16);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v16, v36, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v16);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v17 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v16);
  if ( v18 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v13);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v15 = !IsDebuggerPresent())
      : (v15 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v13) == 0),
        v15)
    || (v17 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v16, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v16, v14);
    OutputDebugStringW(OutputString);
  }
  if ( ((v17 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v13);
  if ( (v17 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v16, v12);
}


// ==================== 0x180003c58: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003d74: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003dfc: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x18000445c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  unsigned int v14; // r8d
  unsigned int v15; // esi
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  unsigned int v18; // r8d
  const char *v19; // r9
  unsigned int v20; // r8d
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v22; // rcx
  unsigned int v23; // r8d
  const char *v24; // r9
  unsigned int v25; // r8d
  const char *v26; // r9
  int v27; // eax
  unsigned int v28; // r8d
  unsigned int v29; // ebx
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  int v34; // [rsp+20h] [rbp-E0h]
  int v35; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v36; // [rsp+30h] [rbp-D0h] BYREF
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
  v36 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v36, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15, v34);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15, v35);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v36);
  if ( 4 * v36 != 0 )
  {
    *a2 = v22;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_14;
  }
  v27 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
          Name,
          &hHandle,
          a2);
  v29 = v27;
  if ( v27 >= 0 )
  {
LABEL_14:
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v23, v24);
    if ( hHandle != nullptr && !CloseHandle(hHandle) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v25, v26);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)(unsigned int)v27, 120);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v30, v31);
  if ( hHandle != nullptr && !CloseHandle(hHandle) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
  return v29;
}


// ==================== 0x180004730: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004744: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180004760: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x1800047e0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180004810: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::GetContextAndNotifyFailure(unsigned __int64 this, struct wil::FailureInfo *a2, char *a3)
{
  wil::details *v5; // rdi
  char v6; // bp
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v7; // rbx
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


// ==================== 0x180004990: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x1800049d4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18000B860;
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


// ==================== 0x180004c9c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180004d08: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180004d64: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180004ea8: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180004fa0: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x18000506c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::GetValueFromSemaphore(HANDLE hHandle, int *a2)
{
  DWORD v4; // eax
  unsigned int v5; // r8d
  const char *v6; // r9
  __int64 v7; // rdx
  __int64 v9; // rdx
  DWORD v10; // eax
  int PreviousCount; // [rsp+20h] [rbp-18h] BYREF
  int v12; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = WaitForSingleObject(hHandle, 0);
  if ( v4 == -1 )
  {
    v7 = 153;
    return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
  }
  if ( v4 == 0 || v4 == 258 )
  {
    PreviousCount = 0;
    if ( v4 != 0 )
    {
      v12 = 0;
      if ( !ReleaseSemaphore(hHandle, 1, &v12) )
      {
        v7 = 177;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v12 != 0 )
      {
        v9 = 178;
        goto LABEL_25;
      }
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 181;
        goto LABEL_25;
      }
      v10 = WaitForSingleObject(hHandle, 0);
      if ( v10 == -1 )
      {
        v7 = 184;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      if ( v10 != 0 )
      {
        v9 = 185;
        goto LABEL_25;
      }
    }
    else
    {
      if ( !ReleaseSemaphore(hHandle, 1, &PreviousCount) )
      {
        v7 = 162;
        return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)v7, v5, v6);
      }
      ++PreviousCount;
      if ( ReleaseSemaphore(hHandle, 1, nullptr) || GetLastError() != 298 )
      {
        v9 = 167;
        goto LABEL_25;
      }
    }
    *a2 = PreviousCount;
    return 0;
  }
  v9 = 154;
LABEL_25:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, v5, (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x180005200: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800053d0: ?ICTimeSyncCompileSample@@YAX_J0_KEEPEAUTimeSample@@@Z ====================
void __fastcall ICTimeSyncCompileSample(
        signed __int64 a1,
        signed __int64 a2,
        unsigned __int64 a3,
        BYTE a4,
        BYTE a5,
        TimeSample *a6)
{
  WCHAR *wszUniqueName; // rcx
  __int64 v11; // rdx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  BYTE v14; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-61h] BYREF
  signed __int64 v16; // [rsp+48h] [rbp-59h] BYREF
  signed __int64 v17; // [rsp+50h] [rbp-51h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-49h] BYREF
  const char *v19; // [rsp+78h] [rbp-29h]
  __int64 v20; // [rsp+80h] [rbp-21h]
  signed __int64 *v21; // [rsp+88h] [rbp-19h]
  __int64 v22; // [rsp+90h] [rbp-11h]
  signed __int64 *v23; // [rsp+98h] [rbp-9h]
  __int64 v24; // [rsp+A0h] [rbp-1h]
  unsigned __int64 *v25; // [rsp+A8h] [rbp+7h]
  __int64 v26; // [rsp+B0h] [rbp+Fh]
  BYTE *v27; // [rsp+B8h] [rbp+17h]
  __int64 v28; // [rsp+C0h] [rbp+1Fh]

  if ( (unsigned int)dword_180010000 > 5 )
  {
    v15 = a3;
    v27 = &v14;
    v16 = a2;
    v25 = &v15;
    v17 = a1;
    v23 = &v16;
    v14 = a5;
    v21 = &v17;
    v28 = 1;
    v19 = "TimeSync";
    v26 = 8;
    v24 = 8;
    v22 = 8;
    v20 = 9;
    tlgWriteTransfer_EventWriteTransfer((int)&dword_180010000, (int)&dword_18000CE5B, 0, 0, 7u, &v18);
  }
  memset_0(a6, 0, sizeof(TimeSample));
  ((void (__fastcall *)(__int64, unsigned __int64 *))qword_180010AC0)(5, &a6->nSysTickCount);
  ((void (__fastcall *)(__int64, signed __int64 *))qword_180010AC0)(4, &a6->nSysPhaseOffset);
  wszUniqueName = a6->wszUniqueName;
  a6->dwSize = 568;
  a6->dwRefid = 1347702102;
  a6->toOffset = a1;
  a6->toDelay = a2;
  a6->tpDispersion = a3;
  v11 = 256;
  a6->nLeapFlags = a4;
  a6->nStratum = a5;
  a6->dwTSFlags = 3;
  do
  {
    if ( v11 == -2147483390 )
      break;
    v12 = *(WCHAR *)((char *)wszUniqueName + (char *)L"VM IC Time Synchronization Provider" - (char *)a6->wszUniqueName);
    if ( v12 == 0 )
      break;
    *wszUniqueName++ = v12;
    --v11;
  }
  while ( v11 != 0 );
  v13 = wszUniqueName - 1;
  if ( v11 != 0 )
    v13 = wszUniqueName;
  *v13 = 0;
}


// ==================== 0x180005590: ?ICTimeSyncProviderLaunch@@YA_NXZ ====================
char __fastcall ICTimeSyncProviderLaunch()
{
  char v0; // bl
  const struct _tlgProvider_t *v1; // rax
  const char *v3; // [rsp+20h] [rbp-48h]
  int v4; // [rsp+30h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v0 = 0;
  v4 = 0;
  g_ThreadHandle = (HANDLE)((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 (__fastcall *)(), _QWORD, _DWORD, int *))_o__beginthreadex)(
                             0,
                             0,
                             ICTimeSyncProviderLaunchCallback,
                             0,
                             0,
                             &v4);
  if ( (char *)g_ThreadHandle - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)0x222,
      (unsigned int)"onecore\\vm\\ic\\features\\timesync\\provider\\ictimesyncprovider.cpp",
      "Failed to create thread",
      v3);
    g_ThreadHandle = nullptr;
  }
  else
  {
    v0 = 1;
    v1 = ICTimeSyncTraceProvider::Provider();
    if ( *(_DWORD *)v1 > 5u )
      tlgWriteTransfer_EventWriteTransfer((int)v1, (int)&dword_18000CF36, 0, 0, 2u, &v5);
  }
  return v0;
}


// ==================== 0x180005660: ICTimeSyncProviderLaunchCallback ====================
// Hidden C++ exception states: #wind=1
__int64 ICTimeSyncProviderLaunchCallback()
{
  int v0; // r14d
  unsigned int v1; // esi
  unsigned int v2; // r8d
  const char *v3; // r9
  _QWORD *v4; // rdi
  void *v5; // rbx
  bool v6; // dl
  const struct _tlgProvider_t *v8; // rax
  const struct _tlgProvider_t *v9; // rax
  unsigned int v10; // eax
  __int64 v11; // [rsp+0h] [rbp-78h] BYREF
  PEVENT_DATA_DESCRIPTOR v12; // [rsp+28h] [rbp-50h]
  _QWORD *v13; // [rsp+30h] [rbp-48h]
  HANDLE Handles[2]; // [rsp+38h] [rbp-40h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v15; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v0 = 0;
  LODWORD(v13) = 0;
  v1 = 0;
  try
  {
    while ( WaitForSingleObject(g_ICTimeSyncProviderTerminate, 0) == 258 )
    {
      v4 = operator new(0x20u);
      *v4 = 0;
      v4[1] = 0;
      v4[2] = 0;
      v4[3] = 0;
      v5 = v4;
      v13 = v4;
      v0 |= 1u;
      if ( ICTimeSyncSharedMemory::Initialize((ICTimeSyncSharedMemory *)v4, v6) )
      {
        v1 = 0;
        EnterCriticalSection(&g_ICTimeSyncProviderLock);
        v5 = nullptr;
        v13 = nullptr;
        g_ICTimeSyncSharedMemory = (ICTimeSyncSharedMemory *)v4;
        LeaveCriticalSection(&g_ICTimeSyncProviderLock);
        while ( WaitForSingleObject(g_ICTimeSyncProviderTerminate, 0) == 258 )
        {
          Handles[0] = *(HANDLE *)(*((_QWORD *)g_ICTimeSyncSharedMemory + 2) + 8LL);
          Handles[1] = *(HANDLE *)(*((_QWORD *)g_ICTimeSyncSharedMemory + 3) + 8LL);
          if ( WaitForMultipleObjects(2u, Handles, false, 0x493E0u) != 0 )
          {
            v8 = ICTimeSyncTraceProvider::Provider();
            if ( *(_DWORD *)v8 > 5u )
              tlgWriteTransfer_EventWriteTransfer((int)v8, (int)&dword_18000CEDA, 0, 0, 2u, &v15);
            break;
          }
          v9 = ICTimeSyncTraceProvider::Provider();
          if ( *(_DWORD *)v9 > 5u )
            tlgWriteTransfer_EventWriteTransfer((int)v9, (int)&dword_18000CF09, 0, 0, 2u, &v15);
          ((void (*)(void))qword_180010AD0)();
        }
        EnterCriticalSection(&g_ICTimeSyncProviderLock);
        ICTimeSyncSharedMemory::Delete(g_ICTimeSyncSharedMemory);
        if ( g_ICTimeSyncSharedMemory != nullptr )
          operator delete(g_ICTimeSyncSharedMemory);
        g_ICTimeSyncSharedMemory = nullptr;
        LeaveCriticalSection(&g_ICTimeSyncProviderLock);
      }
      else
      {
        if ( v1 > 5 )
        {
          v10 = wil::verify_hresult<long>((wil *)0x80004004LL);
          wil::details::in1diag3::Throw_HrMsg(
            retaddr,
            (void *)0x258,
            (unsigned int)"onecore\\vm\\ic\\features\\timesync\\provider\\ictimesyncprovider.cpp",
            (const char *)v10,
            (int)"Repeatedly failed to initialize shared memory",
            (const char *)v12);
        }
        ++v1;
        if ( WaitForSingleObject(g_ICTimeSyncProviderTerminate, 5000 * v1 * v1) != 258 )
        {
          operator delete(v4);
          return 0;
        }
      }
      if ( v5 != nullptr )
        operator delete(v5);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, &v11, v2, v3);
  }
  return 0;
}


// ==================== 0x180005900: ?Initialize@TraceLoggingProvider@wil@@MEAAXXZ ====================
void __fastcall wil::TraceLoggingProvider::Initialize(wil::TraceLoggingProvider *this)
{
  ;
}


// ==================== 0x18000590c: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180005c24: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180005cc0: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180005ce0: ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ ====================
__int64 wil::details::in1diag3::Log_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        char *a4,
        const char *a5,
        ...)
{
  const char *v6; // [rsp+20h] [rbp-38h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorMsg<2>(
           this,
           a2,
           a3,
           a4,
           v6,
           retaddr,
           (struct wil::details::ResultStatus *)a4,
           (const char *)&a5);
}


// ==================== 0x180005d30: ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Log_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        char *a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  const char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>(
    this,
    a2,
    a3,
    a5,
    v8,
    retaddr,
    v9,
    (struct wil::details::ResultStatus *)a5,
    (const char *)&a6);
  return v6;
}


// ==================== 0x180005d88: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  unsigned __int64 v6; // rax
  wil::details::in1diag3 *v7; // rcx
  unsigned int v8; // r8d
  _DWORD *v9; // rbx
  WCHAR *v10; // rcx
  unsigned __int64 v11; // rsi
  __int64 v12; // rdi
  unsigned __int64 i; // rdx
  WCHAR v14; // ax
  WCHAR *v15; // rax
  LONG v16; // r8d
  unsigned __int64 v17; // r14
  LONG v18; // esi
  wil::details *v19; // rcx
  HANDLE Semaphore; // rdi
  signed int LastErrorFailHr; // eax
  unsigned __int64 v22; // rdx
  unsigned int v23; // r8d
  unsigned int v24; // edi
  __int64 v25; // rdx
  LONG v26; // r8d
  wil::details *v27; // rcx
  HANDLE v28; // rdi
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  __int64 v32; // rax
  DWORD dwFlags; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsa; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsb; // [rsp+20h] [rbp-E0h]
  __m128i v36; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR Name[264]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a3 = 0;
  v6 = (unsigned __int64)wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  v9 = (_DWORD *)v6;
  if ( v6 != 0 )
  {
    v36 = 0;
    if ( (v6 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v10 = Name;
    v11 = v6 >> 2;
    v12 = a1 - (_QWORD)Name;
    for ( i = 260; i != 0; --i )
    {
      if ( i == -2147483386 )
        break;
      v14 = *(WCHAR *)((char *)v10 + v12);
      if ( v14 == 0 )
        break;
      *v10++ = v14;
    }
    v15 = v10 - 1;
    if ( i != 0 )
      v15 = v10;
    *v15 = 0;
    StringCchCatW(Name, i, L"_p0");
    v16 = 1;
    v17 = v11 >> 31;
    v18 = v11 & 0x7FFFFFFF;
    if ( v18 != 0 )
      v16 = v18;
    Semaphore = CreateSemaphoreExW(nullptr, v18, v16, Name, 0, 0x1F0003u);
    if ( Semaphore != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v36,
        Semaphore);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v19);
      v24 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v25 = 136;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v25,
          v23,
          (const char *)(unsigned int)LastErrorFailHr,
          dwFlagsa);
        wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)v24, dwFlagsb);
        wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v36);
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v9);
        return v24;
      }
    }
    StringCchCatW(Name, v22, L"h");
    v26 = 1;
    if ( (_DWORD)v17 != 0 )
      v26 = v17;
    v28 = CreateSemaphoreExW(nullptr, v17, v26, Name, 0, 0x1F0003u);
    if ( v28 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        &v36.m128i_u64[1],
        v28);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v27);
      v24 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v25 = 141;
        goto LABEL_20;
      }
    }
    *v9 = 1;
    *((_QWORD *)v9 + 1) = *a2;
    v32 = v36.m128i_i64[0];
    *a2 = 0;
    *((_OWORD *)v9 + 1) = __PAIR128__(v36.m128i_u64[1], v32);
    v36 = 0u;
    memset_0((char *)v9 + 34, 0, 0x56u);
    *((_WORD *)v9 + 16) = 88;
    v9[9] = 1;
    memset_0(v9 + 10, 0, 0x50u);
    *a3 = v9;
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v36);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v8, (const char *)0x8007000ELL, dwFlags);
    return 2147942414LL;
  }
}


// ==================== 0x180006040: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180006180: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800061c0: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800061fc: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
void __fastcall wil::details::PrintLoggingMessage(wil::details *this, unsigned __int16 *a2, __int64 a3, va_list a4)
{
  wchar_t Format[2048]; // [rsp+20h] [rbp-1028h] BYREF

  if ( a3 != 0 )
  {
    if ( a4 != nullptr )
    {
      StringCchPrintfW(Format, 0x800u, L"%hs", a3);
      if ( (unsigned int)vsnwprintf((wchar_t *)this, 0x7FFu, Format, a4) > 0x7FE )
        *((_WORD *)this + 2047) = 0;
    }
    else
    {
      StringCchPrintfW((unsigned __int16 *)this, 0x800u, L"%hs", a3);
    }
  }
  else
  {
    *(_WORD *)this = 0;
  }
}


// ==================== 0x1800062a0: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180006360: ?Provider@ICTimeSyncTraceProvider@@SAPEBU_tlgProvider_t@@XZ ====================
static const struct _tlgProvider_t *__fastcall ICTimeSyncTraceProvider::Provider()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`ICTimeSyncTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_180010B70 = 0;
    dword_180010B7C = 0;
    Context = &qword_180010B68;
    qword_180010B68 = (__int64)&ICTimeSyncTraceProvider::`vftable';
    byte_180010B78 = 0;
    CallbackContext = &`ICTimeSyncTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_a4825cd854356caf4d97f95c7e625f55>::<lambda_invoker_cdecl>);
    qword_180010B70 = (__int64)CallbackContext;
    byte_180010B78 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_180010B7C = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180010B68 + 8))(&qword_180010B68);
    InitOnceComplete(&`ICTimeSyncTraceProvider::Instance'::`2'::wrapper, 0, &qword_180010B68);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}


// ==================== 0x180006474: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x1800064c0: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x1800064e0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x1800064f4: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006514: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180006534: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800066c4: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18000CD06,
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


// ==================== 0x180006824: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::TraceLoggingProvider::ReportTraceLoggingFailure(
        wil::TraceLoggingProvider *this,
        const struct wil::FailureInfo *a2,
        const _GUID *a3,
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
      &unk_18000CB5B,
      a3,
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


// ==================== 0x180006990: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180006a90: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180006aa4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastErrorHr<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180006ac4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180006af0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180006b64: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180006d78: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800072a8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x18000739c: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180007444: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x1800074d4: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180007500: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000752c: ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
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


// ==================== 0x180007560: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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
  __int64 v14; // r8
  unsigned int LastError; // edi
  unsigned int v16; // r8d
  const char *v17; // r9
  HANDLE v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  void *v22; // rdi
  int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // esi
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  __int64 v36; // r8
  const char *v37; // r9
  int v38; // [rsp+28h] [rbp-E0h] BYREF
  int v39[3]; // [rsp+2Ch] [rbp-DCh] BYREF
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
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v36, v37);
    return 0;
  }
  v39[0] = 0;
  v38 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v39);
  LastError = ValueFromSemaphore;
  if ( ValueFromSemaphore < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0xD3, v14, (const char *)(unsigned int)ValueFromSemaphore);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v16, v17);
    return LastError;
  }
  StringCchCatW(Name, v13, (char *)L"h");
  v19 = OpenSemaphoreW(0x1F0003u, false, Name);
  v22 = v19;
  if ( v19 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v20, v21);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
    return LastError;
  }
  v23 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v19, &v38);
  v25 = v23;
  if ( v23 >= 0 )
  {
    if ( !CloseHandle(v22) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    *a3 = v39[0] | (unsigned __int64)((__int64)v38 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, v24, (const char *)(unsigned int)v23);
  if ( !CloseHandle(v22) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v25;
}


// ==================== 0x180007830: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000789c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000794c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180007978: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180007988: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800079a4: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180007aa0: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180007b20: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180007c30: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180007c50: TimeProvClose ====================
HRESULT __stdcall TimeProvClose(TimeProvHandle hTimeProv)
{
  HANDLE v2; // rcx
  DWORD v3; // eax
  REGHANDLE v4; // rcx
  const char *v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( g_ThreadHandle != nullptr )
  {
    SetEvent(g_ICTimeSyncProviderTerminate);
    EnterCriticalSection(&g_ICTimeSyncProviderLock);
    if ( g_ICTimeSyncSharedMemory != nullptr )
      SetEvent(*(HANDLE *)(*((_QWORD *)g_ICTimeSyncSharedMemory + 2) + 8LL));
    LeaveCriticalSection(&g_ICTimeSyncProviderLock);
    v2 = g_ThreadHandle;
    if ( (char *)g_ThreadHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      do
      {
        v3 = WaitForSingleObject(v2, 0x7D0u);
        if ( v3 != 0 )
        {
          if ( v3 == 258 )
          {
            v2 = g_ThreadHandle;
            continue;
          }
          wil::details::in1diag3::Log_GetLastErrorMsg(
            retaddr,
            (void *)0x8C,
            (unsigned int)"onecore\\vm\\ic\\framework\\ICUtilMisc.h",
            "Wait failed",
            v6);
        }
        CloseHandle(g_ThreadHandle);
        v2 = nullptr;
        g_ThreadHandle = nullptr;
      }
      while ( v2 != nullptr );
    }
  }
  CloseHandle(g_ICTimeSyncProviderTerminate);
  DeleteCriticalSection(&g_ICTimeSyncProviderLock);
  v4 = RegHandle;
  RegHandle = 0;
  dword_180010000 = 0;
  EventUnregister(v4);
  return hTimeProv != (TimeProvHandle)1 ? 0x80004005 : 0;
}


// ==================== 0x180007da0: TimeProvCommand ====================
HRESULT __stdcall TimeProvCommand(TimeProvHandle hTimeProv, TimeProvCmd eCmd, TimeProvArgs pvArgs)
{
  HRESULT v5; // ebx
  const struct _tlgProvider_t *v11; // rax
  const _GUID *v12; // r8
  const _GUID *v13; // r9
  const wchar_t *v14; // rcx
  const struct _tlgProvider_t *v15; // rax
  const _GUID *v16; // r8
  const _GUID *v17; // r9
  ICTimeSyncSharedMemory *v18; // rcx
  const struct _tlgProvider_t *v19; // rax
  const struct _tlgProvider_t *v20; // rax
  const _GUID *v21; // r8
  const _GUID *v22; // r9
  const char *v23; // [rsp+28h] [rbp-71h]
  const wchar_t *v24; // [rsp+30h] [rbp-69h] BYREF
  int v25; // [rsp+38h] [rbp-61h] BYREF
  int v26; // [rsp+3Ch] [rbp-5Dh] BYREF
  __int64 v27[2]; // [rsp+40h] [rbp-59h] BYREF
  char v28[16]; // [rsp+50h] [rbp-49h]
  struct _EVENT_DATA_DESCRIPTOR v29; // [rsp+60h] [rbp-39h] BYREF
  const char *v30; // [rsp+80h] [rbp-19h]
  __int64 v31; // [rsp+88h] [rbp-11h]
  const wchar_t **v32; // [rsp+90h] [rbp-9h]
  __int64 v33; // [rsp+98h] [rbp-1h]
  int *v34; // [rsp+A0h] [rbp+7h]
  __int64 v35; // [rsp+A8h] [rbp+Fh]
  int *v36; // [rsp+B0h] [rbp+17h]
  __int64 v37; // [rsp+B8h] [rbp+1Fh]
  struct _EVENT_DATA_DESCRIPTOR v38; // [rsp+C0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  if ( hTimeProv != (TimeProvHandle)1 )
    return -2147467259;
  v5 = 0;
  if ( eCmd != TPC_TimeJumped )
  {
    if ( eCmd != TPC_UpdateConfig )
    {
      if ( eCmd == TPC_PollIntervalChanged )
      {
        v20 = ICTimeSyncTraceProvider::Provider();
        if ( *(_DWORD *)v20 > 5u )
        {
          v24 = L"TPC_PollIntervalChanged";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v20,
            &unk_18000CE29,
            v21,
            v22,
            (const struct _tlgWrapSz<unsigned short> *)&v24);
        }
        ((void (__fastcall *)(__int64, void *))qword_180010AC0)(9, &g_PollInterval);
        return v5;
      }
      if ( eCmd == TPC_GetSamples )
      {
        v15 = ICTimeSyncTraceProvider::Provider();
        if ( *(_DWORD *)v15 > 5u )
        {
          v24 = L"TPC_GetSamples";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
            v15,
            &unk_18000CE29,
            v16,
            v17,
            (const struct _tlgWrapSz<unsigned short> *)&v24);
        }
        if ( pvArgs != nullptr && *((_DWORD *)pvArgs + 2) >= 0x238u )
        {
          *(_QWORD *)((char *)pvArgs + 12) = 0;
          EnterCriticalSection(&g_ICTimeSyncProviderLock);
          if ( g_ICTimeSyncSharedMemory != nullptr )
          {
            *(_OWORD *)v27 = 0;
            *(_OWORD *)v28 = 0;
            ICTimeSyncSharedMemory::ReadSample(v18, (struct _IC_TIMESYNC_PROVIDER_MSG_DATA *)v27);
            v19 = ICTimeSyncTraceProvider::Provider();
            if ( (v28[8] & 1) != 0 )
            {
              if ( *(_DWORD *)v19 > 5u )
                tlgWriteTransfer_EventWriteTransfer((int)v19, (int)&dword_18000CCDE, 0, 0, 2u, &v38);
              ICTimeSyncCompileSample(
                v27[0],
                v27[1],
                *(unsigned __int64 *)v28,
                v28[12],
                v28[13],
                *(TimeSample **)pvArgs);
              *((_DWORD *)pvArgs + 3) = 1;
              *((_DWORD *)pvArgs + 4) = 1;
            }
            else if ( *(_DWORD *)v19 > 5u )
            {
              tlgWriteTransfer_EventWriteTransfer((int)v19, (int)&dword_18000CB31, 0, 0, 2u, &v38);
            }
          }
          LeaveCriticalSection(&g_ICTimeSyncProviderLock);
          if ( (unsigned int)dword_180010000 > 5 )
          {
            v25 = *((_DWORD *)pvArgs + 4);
            v26 = *((_DWORD *)pvArgs + 3);
            LODWORD(v24) = *((_DWORD *)pvArgs + 2);
            v36 = &v25;
            v34 = &v26;
            v32 = &v24;
            v30 = "TimeSync";
            v37 = 4;
            v35 = 4;
            v33 = 4;
            v31 = 9;
            tlgWriteTransfer_EventWriteTransfer((int)&dword_180010000, (int)&dword_18000CC91, 0, 0, 6u, &v29);
          }
        }
        else
        {
          v5 = 122;
          wil::details::in1diag3::Log_HrMsg(
            retaddr,
            (void *)0xE8,
            (__int64)"onecore\\vm\\ic\\features\\timesync\\provider\\ictimesyncprovider.cpp",
            (const char *)0x7A,
            "nullptr or insufficient buffer in call to TPC_GetSamples",
            v23);
        }
        return v5;
      }
      if ( eCmd != TPC_NetTopoChange )
      {
        if ( eCmd != TPC_Query )
        {
          if ( eCmd == TPC_Shutdown )
          {
            v11 = ICTimeSyncTraceProvider::Provider();
            if ( *(_DWORD *)v11 > 5u )
            {
              v14 = L"TPC_Shutdown";
              goto LABEL_39;
            }
          }
          else
          {
            v11 = ICTimeSyncTraceProvider::Provider();
            if ( *(_DWORD *)v11 > 5u )
            {
              v14 = L"Unknown or unhandled provider command";
LABEL_39:
              v24 = v14;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                v11,
                &unk_18000CE29,
                v12,
                v13,
                (const struct _tlgWrapSz<unsigned short> *)&v24);
            }
          }
        }
        else
        {
          v11 = ICTimeSyncTraceProvider::Provider();
          if ( *(_DWORD *)v11 > 5u )
          {
            v14 = L"TPC_Query";
            goto LABEL_39;
          }
        }
      }
      else
      {
        v11 = ICTimeSyncTraceProvider::Provider();
        if ( *(_DWORD *)v11 > 5u )
        {
          v14 = L"TPC_NetTopoChange";
          goto LABEL_39;
        }
      }
    }
    else
    {
      v11 = ICTimeSyncTraceProvider::Provider();
      if ( *(_DWORD *)v11 > 5u )
      {
        v14 = L"TPC_UpdateConfig";
        goto LABEL_39;
      }
    }
  }
  else
  {
    v11 = ICTimeSyncTraceProvider::Provider();
    if ( *(_DWORD *)v11 > 5u )
    {
      v14 = L"TPC_TimeJumped";
      goto LABEL_39;
    }
  }
  return v5;
}


// ==================== 0x180008130: TimeProvOpen ====================
HRESULT __stdcall TimeProvOpen(PWSTR wszName, TimeProvSysCallbacks *pSysCallbacks, TimeProvHandle *phTimeProv)
{
  HRESULT result; // eax
  const struct _tlgProvider_t *v17; // rax
  const _GUID *v18; // r8
  const _GUID *v19; // r9
  __int128 v20; // [rsp+30h] [rbp-28h] BYREF

  if ( (unsigned __int8)HviIsAnyHypervisorPresent() == 0 )
    return -2147024846;
  v20 = 0;
  if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
  {
    _RAX = 1073741827;
    __asm { cpuid }
    *(_QWORD *)&v20 = __PAIR64__(_RBX, _RAX);
    *((_QWORD *)&v20 + 1) = __PAIR64__(_RDX, _RCX);
  }
  if ( (v20 & 0x100000000000LL) != 0 )
  {
    v20 = 0;
    if ( (unsigned __int8)HviIsHypervisorMicrosoftCompatible() != 0 )
    {
      _RAX = 1073741828;
      __asm { cpuid }
      *(_QWORD *)&v20 = __PAIR64__(_RBX, _RAX);
      *((_QWORD *)&v20 + 1) = __PAIR64__(_RDX, _RCX);
    }
    if ( (v20 & 0x1000) == 0 )
      return -2147024846;
  }
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180010000);
  v17 = ICTimeSyncTraceProvider::Provider();
  if ( *(_DWORD *)v17 > 5u )
  {
    *(_QWORD *)&v20 = wszName;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
      v17,
      &unk_18000CEAE,
      v18,
      v19,
      (const struct _tlgWrapSz<unsigned short> *)&v20);
  }
  g_ProviderCallbackList = *(_OWORD *)&pSysCallbacks->dwSize;
  unk_180010AC8 = *(_OWORD *)&pSysCallbacks->pfnLogTimeProvEvent;
  qword_180010AD8 = (__int64)pSysCallbacks->pfnSetProviderStatus;
  InitializeCriticalSection(&g_ICTimeSyncProviderLock);
  g_ICTimeSyncProviderTerminate = CreateEventW(nullptr, true, false, nullptr);
  if ( g_ICTimeSyncProviderTerminate != nullptr && ICTimeSyncProviderLaunch() != 0 )
  {
    *phTimeProv = (TimeProvHandle)1;
    return 0;
  }
  else
  {
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}


// ==================== 0x180008370: HviIsAnyHypervisorPresent ====================
bool HviIsAnyHypervisorPresent()
{
  char v1; // r8

  _RAX = 1;
  v1 = 0;
  __asm { cpuid }
  if ( (int)_RCX < 0 )
  {
    _RAX = 1073741825;
    __asm { cpuid }
    return (_DWORD)_RAX != 1986945624;
  }
  return v1;
}


// ==================== 0x1800083cc: HviIsHypervisorMicrosoftCompatible ====================
bool HviIsHypervisorMicrosoftCompatible()
{
  if ( HviIsAnyHypervisorPresent() )
  {
    _RAX = 1073741825;
    __asm { cpuid }
  }
  else
  {
    LODWORD(_RAX) = 0;
  }
  return (_DWORD)_RAX == 824407624;
}


// ==================== 0x180008424: ??$Log_IfNullAllocMsg@PEAX$0A@@in1diag3@details@wil@@YAPEAXPEAXIPEBD01ZZ ====================
// Hidden C++ exception states: #wind=1
const char *wil::details::in1diag3::Log_IfNullAllocMsg<void *,0>(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  const char *retaddr; // [rsp+68h] [rbp+0h]

  if ( a4 == nullptr )
  {
    LODWORD(v9) = -2147024882;
    wil::details::ReportFailure_HrMsg<2>(this, a2, a3, retaddr, v8, retaddr, v9, a5, (const char *)&a6);
  }
  return a4;
}


// ==================== 0x180008488: ??$ReportFailure_Win32Msg@$01@details@wil@@YAJPEAXIPEBD110K1PEAD@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32Msg<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7,
        struct wil::details::ResultStatus *a8,
        char *a9)
{
  unsigned int v9; // ebx
  const char *v10; // r9
  unsigned int v11; // r8d
  wil::details *v12; // r10
  const char *v14; // [rsp+20h] [rbp-48h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v9 = (unsigned __int16)a7 | 0x80070000;
  v15[0] = v9;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)v9);
  wil::details::ReportFailure_Msg<2>(v12, (unsigned __int16 *)(unsigned int)v10, v11, v10, v14, a6, v15, a8, a9);
  return v9;
}


// ==================== 0x180008510: ?Delete@ICTimeSyncIpc@@UEAAXXZ ====================
void __fastcall ICTimeSyncIpc::Delete(ICTimeSyncIpc *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = *((void **)this + 1);
  if ( v2 != nullptr )
  {
    CloseHandle(v2);
    *((_QWORD *)this + 1) = 0;
  }
  v3 = *((void **)this + 3);
  if ( v3 != nullptr )
    operator delete(v3);
  *((_QWORD *)this + 3) = 0;
}


// ==================== 0x180008560: ?Delete@ICTimeSyncIpcMem@@UEAAXXZ ====================
void __fastcall ICTimeSyncIpcMem::Delete(ICTimeSyncIpcMem *this)
{
  const void *v2; // rcx

  v2 = *((const void **)this + 4);
  if ( v2 != nullptr )
  {
    UnmapViewOfFile(v2);
    *((_QWORD *)this + 4) = 0;
  }
  ICTimeSyncIpc::Delete(this);
}


// ==================== 0x180008598: ?Delete@ICTimeSyncSharedMemory@@QEAAXXZ ====================
void __fastcall ICTimeSyncSharedMemory::Delete(ICTimeSyncSharedMemory *this)
{
  void (__fastcall ***v2)(_QWORD); // rcx
  _QWORD *v3; // rcx
  void (__fastcall ***v4)(_QWORD); // rcx
  _QWORD *v5; // rcx
  void (__fastcall ***v6)(_QWORD); // rcx
  _QWORD *v7; // rcx
  void (__fastcall ***v8)(_QWORD); // rcx
  _QWORD *v9; // rcx

  v2 = *(void (__fastcall ****)(_QWORD))this;
  if ( v2 != nullptr )
  {
    (**v2)(v2);
    v3 = *(_QWORD **)this;
    if ( *(_QWORD *)this != 0 )
    {
      *v3 = &ICTimeSyncIpc::`vftable';
      operator delete(v3);
    }
    *(_QWORD *)this = 0;
  }
  v4 = *((void (__fastcall ****)(_QWORD))this + 1);
  if ( v4 != nullptr )
  {
    (**v4)(v4);
    v5 = *((_QWORD **)this + 1);
    if ( v5 != nullptr )
    {
      *v5 = &ICTimeSyncIpc::`vftable';
      operator delete(v5);
    }
    *((_QWORD *)this + 1) = 0;
  }
  v6 = *((void (__fastcall ****)(_QWORD))this + 3);
  if ( v6 != nullptr )
  {
    (**v6)(v6);
    v7 = *((_QWORD **)this + 3);
    if ( v7 != nullptr )
    {
      *v7 = &ICTimeSyncIpc::`vftable';
      operator delete(v7);
    }
    *((_QWORD *)this + 3) = 0;
  }
  v8 = *((void (__fastcall ****)(_QWORD))this + 2);
  if ( v8 != nullptr )
  {
    (**v8)(v8);
    v9 = *((_QWORD **)this + 2);
    if ( v9 != nullptr )
    {
      *v9 = &ICTimeSyncIpc::`vftable';
      operator delete(v9);
    }
    *((_QWORD *)this + 2) = 0;
  }
  *(_WORD *)ICTimeSyncIpc::gm_UniqueId = 0;
}


// ==================== 0x180008690: ?Initialize@ICTimeSyncIpc@@QEAA_N_N@Z ====================
char __fastcall ICTimeSyncIpc::Initialize(ICTimeSyncIpc *this)
{
  __int64 v1; // rsi
  __int64 v2; // rax
  char v3; // bl
  __int64 v5; // rcx
  unsigned __int64 v6; // rbp
  size_t v7; // rax
  void *v8; // rax

  v1 = *((_QWORD *)this + 2);
  v2 = -1;
  v3 = 0;
  do
    ++v2;
  while ( *(_WORD *)(v1 + 2 * v2) != 0 );
  v5 = -1;
  do
    ++v5;
  while ( *(_WORD *)&ICTimeSyncIpc::gm_UniqueId[2 * v5] != 0 );
  v6 = v2 + v5 + 1;
  v7 = 2 * v6;
  if ( !is_mul_ok(v6, 2u) )
    v7 = -1;
  v8 = operator new[](v7, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)this + 3) = v8;
  if ( v8 != nullptr )
  {
    _o_wcscpy_s(v8, v6, v1);
    _o_wcscat_s(*((_QWORD *)this + 3), v6, ICTimeSyncIpc::gm_UniqueId);
    return (*(__int64 (__fastcall **)(ICTimeSyncIpc *, _QWORD))(*(_QWORD *)this + 8LL))(this, 0);
  }
  return v3;
}


// ==================== 0x180008764: ?Initialize@ICTimeSyncSharedMemory@@QEAA_N_N@Z ====================
char __fastcall ICTimeSyncSharedMemory::Initialize(ICTimeSyncIpc **this)
{
  ICTimeSyncIpc *v2; // rax
  ICTimeSyncIpc *v3; // rax
  char v4; // bl
  _QWORD *v5; // rax
  _QWORD *v6; // rax
  const bool *v7; // rcx

  v2 = (ICTimeSyncIpc *)operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  if ( v2 == nullptr )
  {
    *this = nullptr;
    v4 = 0;
LABEL_18:
    ICTimeSyncSharedMemory::Delete((ICTimeSyncSharedMemory *)this);
    return v4;
  }
  *((_QWORD *)v2 + 1) = 0;
  *((_QWORD *)v2 + 3) = 0;
  *((_QWORD *)v2 + 4) = 0;
  *((_QWORD *)v2 + 2) = L"Global\\vmictimesync-mem-";
  *(_QWORD *)v2 = &ICTimeSyncIpcMem::`vftable';
  *this = v2;
  v3 = (ICTimeSyncIpc *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  if ( v3 != nullptr )
  {
    *((_QWORD *)v3 + 1) = 0;
    *((_QWORD *)v3 + 3) = 0;
    *((_QWORD *)v3 + 2) = L"Global\\vmictimesync-mux-";
    *(_QWORD *)v3 = &ICTimeSyncIpcMux::`vftable';
  }
  *(this + 1) = v3;
  v4 = v3 != nullptr;
  if ( v3 == nullptr )
    goto LABEL_18;
  v5 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  if ( v5 != nullptr )
  {
    v5[1] = 0;
    v5[3] = 0;
    v5[2] = L"Global\\vmictimesync-sem-";
    *v5 = &ICTimeSyncIpcSem::`vftable';
    *((_BYTE *)v5 + 32) = 0;
  }
  *(this + 2) = (ICTimeSyncIpc *)v5;
  v4 = v5 != nullptr;
  if ( v5 == nullptr )
    goto LABEL_18;
  v6 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  if ( v6 != nullptr )
  {
    v6[1] = 0;
    v7 = L"Global\\vmictimesync-stop-";
    v6[3] = 0;
    v6[2] = L"Global\\vmictimesync-stop-";
    *v6 = &ICTimeSyncIpcSem::`vftable';
    *((_BYTE *)v6 + 32) = 1;
  }
  *(this + 3) = (ICTimeSyncIpc *)v6;
  v4 = v6 != nullptr;
  if ( v6 == nullptr )
    goto LABEL_18;
  v4 = ICTimeSyncIpc::InitializeUniqueId((bool)v7);
  if ( v4 == 0 )
    goto LABEL_18;
  v4 = ICTimeSyncIpc::Initialize(*this);
  if ( v4 == 0 )
    goto LABEL_18;
  v4 = ICTimeSyncIpc::Initialize(*(this + 1));
  if ( v4 == 0 )
    goto LABEL_18;
  v4 = ICTimeSyncIpc::Initialize(*(this + 2));
  if ( v4 == 0 )
    goto LABEL_18;
  v4 = ICTimeSyncIpc::Initialize(*(this + 3));
  if ( v4 == 0 )
    goto LABEL_18;
  return v4;
}


// ==================== 0x180008930: ?InitializeSelf@ICTimeSyncIpcMem@@MEAA_N_N@Z ====================
bool __fastcall ICTimeSyncIpcMem::InitializeSelf(ICTimeSyncIpcMem *this, char a2)
{
  bool v4; // bl
  HANDLE v5; // rax
  const char *v6; // rbx
  const char *dwMaximumSizeLow; // [rsp+20h] [rbp-38h]
  const char *lpName; // [rsp+28h] [rbp-30h]
  struct _SECURITY_ATTRIBUTES FileMappingAttributes; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  memset(&FileMappingAttributes, 0, sizeof(FileMappingAttributes));
  v4 = ICTimeSyncIpc::SecurityAttributesCreate(&FileMappingAttributes);
  if ( v4 )
  {
    if ( a2 != 0 )
      v5 = CreateFileMappingW(
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &FileMappingAttributes,
             4u,
             0,
             0x20u,
             *((LPCWSTR *)this + 3));
    else
      v5 = OpenFileMappingW(0xF001Fu, false, *((LPCWSTR *)this + 3));
    *((_QWORD *)this + 1) = v5;
    if ( (((unsigned __int64)v5 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( a2 != 0 && GetLastError() == 183 )
      {
        v4 = false;
        wil::details::in1diag3::Log_GetLastErrorMsg(
          retaddr,
          (void *)0x306,
          (unsigned int)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
          "Mapping already exists",
          dwMaximumSizeLow);
      }
      else
      {
        v6 = (const char *)MapViewOfFile(*((HANDLE *)this + 1), 0xF001Fu, 0, 0, 0x20u);
        *((_QWORD *)this + 4) = v6;
        wil::details::in1diag3::Log_IfNullAllocMsg<void *,0>(
          retaddr,
          (void *)0x31B,
          (__int64)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
          v6,
          (struct wil::details::ResultStatus *)"Failed to allocate shared memory object",
          lpName);
        v4 = v6 != nullptr;
      }
    }
    else
    {
      v4 = false;
      wil::details::in1diag3::Log_Win32Msg(
        retaddr,
        (void *)0x30B,
        (unsigned int)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
        (const char *)0xE,
        (unsigned int)"Failed to create/open file mapping",
        lpName);
    }
  }
  if ( FileMappingAttributes.lpSecurityDescriptor != nullptr )
    LocalFree(FileMappingAttributes.lpSecurityDescriptor);
  return v4;
}


// ==================== 0x180008ad0: ?InitializeSelf@ICTimeSyncIpcMux@@MEAA_N_N@Z ====================
bool __fastcall ICTimeSyncIpcMux::InitializeSelf(ICTimeSyncIpcMux *this, char a2)
{
  bool v4; // bl
  const WCHAR *v5; // r8
  char *v6; // rax
  char *v7; // r9
  __int64 v8; // rdx
  struct _SECURITY_ATTRIBUTES MutexAttributes; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(&MutexAttributes, 0, sizeof(MutexAttributes));
  v4 = ICTimeSyncIpc::SecurityAttributesCreate(&MutexAttributes);
  if ( v4 )
  {
    v5 = *((const WCHAR **)this + 3);
    if ( a2 != 0 )
      v6 = (char *)CreateMutexW(&MutexAttributes, false, v5);
    else
      v6 = (char *)OpenMutexW(0x1F0001u, false, v5);
    *((_QWORD *)this + 1) = v6;
    if ( (unsigned __int64)(v6 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v7 = "Failed to create/open mutex";
      v8 = 958;
      goto LABEL_10;
    }
    v4 = true;
    if ( a2 != 0 && GetLastError() == 183 )
    {
      v7 = "Mutex already exists";
      v8 = 953;
LABEL_10:
      v4 = false;
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
        v7,
        *(const char **)&MutexAttributes.nLength);
    }
  }
  if ( MutexAttributes.lpSecurityDescriptor != nullptr )
    LocalFree(MutexAttributes.lpSecurityDescriptor);
  return v4;
}


// ==================== 0x180008be0: ?InitializeSelf@ICTimeSyncIpcSem@@MEAA_N_N@Z ====================
bool __fastcall ICTimeSyncIpcSem::InitializeSelf(ICTimeSyncIpcSem *this, char a2)
{
  bool v4; // bl
  BOOL v5; // edx
  char *v6; // rax
  char *v7; // r9
  __int64 v8; // rdx
  struct _SECURITY_ATTRIBUTES EventAttributes; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  memset(&EventAttributes, 0, sizeof(EventAttributes));
  v4 = ICTimeSyncIpc::SecurityAttributesCreate(&EventAttributes);
  if ( v4 )
  {
    v5 = false;
    if ( a2 != 0 )
    {
      LOBYTE(v5) = *((_BYTE *)this + 32) != 0;
      v6 = (char *)CreateEventW(&EventAttributes, v5, false, *((LPCWSTR *)this + 3));
    }
    else
    {
      v6 = (char *)OpenEventW(0x1F0003u, false, *((LPCWSTR *)this + 3));
    }
    *((_QWORD *)this + 1) = v6;
    if ( (unsigned __int64)(v6 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
    {
      v4 = false;
      v7 = "Failed to create/open event";
      v8 = 1143;
      goto LABEL_10;
    }
    v4 = true;
    if ( a2 != 0 && GetLastError() == 183 )
    {
      v7 = "Event already exists";
      v8 = 1138;
LABEL_10:
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)v8,
        (unsigned int)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
        v7,
        *(const char **)&EventAttributes.nLength);
    }
  }
  if ( EventAttributes.lpSecurityDescriptor != nullptr )
    LocalFree(EventAttributes.lpSecurityDescriptor);
  return v4;
}


// ==================== 0x180008cf4: ?InitializeUniqueId@ICTimeSyncIpc@@SA_N_N@Z ====================
static bool __fastcall ICTimeSyncIpc::InitializeUniqueId()
{
  unsigned int v0; // ebx
  const char *v1; // rax
  __int64 v2; // rdx
  const char *lpcbData; // [rsp+28h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-30h] BYREF
  RPC_WSTR String; // [rsp+38h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-20h] BYREF
  DWORD Type; // [rsp+44h] [rbp-1Ch] BYREF
  __int128 v9; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  cbData = 0;
  Type = 0;
  hKey = nullptr;
  String = nullptr;
  v9 = 0;
  v0 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SYSTEM\\CurrentControlSet\\Services\\W32Time\\TimeProviders\\VMICTimeProvider\\Parameters\\IPC",
         0,
         0x20019u,
         &hKey);
  if ( v0 != 0 )
  {
    v1 = "Failed to open TimeSync IPC key";
    v2 = 262;
LABEL_11:
    wil::details::in1diag3::Log_Win32Msg(
      retaddr,
      (void *)v2,
      (unsigned int)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
      (const char *)v0,
      (unsigned int)v1,
      lpcbData);
    goto LABEL_12;
  }
  cbData = 74;
  v0 = RegQueryValueExW(hKey, L"UniqueId", nullptr, &Type, ICTimeSyncIpc::gm_UniqueId, &cbData);
  if ( v0 != 0 )
  {
    v1 = "Failed to read TimeSync IPC unique id";
    v2 = 279;
    goto LABEL_11;
  }
  if ( cbData < 0x48 || Type != 1 )
  {
    v0 = 13;
    v1 = "Invalid size or type for TimeSync IPC unique id";
    v2 = 285;
    goto LABEL_11;
  }
  if ( word_180010C08 != 0 )
    word_180010C08 = 0;
  v0 = 0;
LABEL_12:
  if ( hKey != nullptr )
    RegCloseKey(hKey);
  if ( String != nullptr )
    RpcStringFreeW(&String);
  return v0 == 0;
}


// ==================== 0x180008e58: ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ ====================
__int64 wil::details::in1diag3::Log_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        struct wil::details::ResultStatus *a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  const char *v8; // [rsp+20h] [rbp-48h]
  wil::details *v9; // [rsp+30h] [rbp-38h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_Win32Msg<2>(this, a2, a3, a4, v8, retaddr, v9, a5, (char *)&a6);
  return v6;
}


// ==================== 0x180008eb0: ?ReadSample@ICTimeSyncSharedMemory@@QEAAXPEAU_IC_TIMESYNC_PROVIDER_MSG_DATA@@@Z ====================
void __fastcall ICTimeSyncSharedMemory::ReadSample(
        ICTimeSyncSharedMemory *this,
        struct _IC_TIMESYNC_PROVIDER_MSG_DATA *a2)
{
  __int64 v3; // rdi
  char *v4; // rbx

  v3 = *(_QWORD *)(*(_QWORD *)g_ICTimeSyncSharedMemory + 32LL);
  v4 = (char *)g_ICTimeSyncSharedMemory + 8;
  WaitForSingleObject(*(HANDLE *)(*((_QWORD *)g_ICTimeSyncSharedMemory + 1) + 8LL), 0xFFFFFFFF);
  *(_OWORD *)a2 = *(_OWORD *)v3;
  *((_OWORD *)a2 + 1) = *(_OWORD *)(v3 + 16);
  *(_DWORD *)(v3 + 24) = 0;
  ReleaseMutex(*(HANDLE *)(*(_QWORD *)v4 + 8LL));
}


// ==================== 0x180008f4c: ?SecurityAttributesCreate@ICTimeSyncIpc@@SA_NPEAU_SECURITY_ATTRIBUTES@@@Z ====================
static char __fastcall ICTimeSyncIpc::SecurityAttributesCreate(_SECURITY_ATTRIBUTES *a1)
{
  char *v2; // r9
  __int64 v3; // rdx
  char v4; // bl
  const WCHAR *v5; // rcx
  PSECURITY_DESCRIPTOR v6; // rax
  PSECURITY_DESCRIPTOR SecurityDescriptor; // [rsp+20h] [rbp-148h] BYREF
  struct _OSVERSIONINFOW VersionInformation; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  SecurityDescriptor = nullptr;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
  {
    v2 = "GetVersionEx failed";
    v3 = 128;
LABEL_11:
    v4 = 0;
    wil::details::in1diag3::Log_GetLastErrorMsg(
      retaddr,
      (void *)v3,
      (unsigned int)"onecore\\vm\\ic\\features\\timesync\\common\\ictimesyncipc.cpp",
      v2,
      (const char *)SecurityDescriptor);
    return v4;
  }
  v4 = 1;
  if ( VersionInformation.dwMajorVersion < 6 )
  {
    if ( VersionInformation.dwMajorVersion != 5
      || (v5 = L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;LS)", VersionInformation.dwMinorVersion == 0) )
    {
      v5 = L"D:P(A;;GA;;;SY)(A;;GA;;;BA)";
    }
  }
  else
  {
    v5 = L"D:P(A;;GA;;;SY)(A;;GA;;;BA)(A;;GA;;;LS)(A;;GA;;;S-1-5-80-3098585136-2538892366-1097114017-2832417424-2016953023)";
  }
  if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v5, 1u, &SecurityDescriptor, nullptr) )
  {
    v2 = "Failed to create security descriptor";
    v3 = 141;
    goto LABEL_11;
  }
  *(&a1->nLength + 1) = 0;
  *(&a1->bInheritHandle + 1) = false;
  v6 = SecurityDescriptor;
  a1->bInheritHandle = false;
  a1->lpSecurityDescriptor = v6;
  a1->nLength = 24;
  return v4;
}


// ==================== 0x180009210: _alloca_probe ====================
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


// ==================== 0x180009386: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_180002C10;
}


// ==================== 0x1800093a7: `ICTimeSyncProviderLaunchCallback'::`1'::dtor$0 ====================
void __fastcall `ICTimeSyncProviderLaunchCallback'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<ICTimeSyncSharedMemory>::~unique_ptr<ICTimeSyncSharedMemory>((std::unique_ptr<class ICTimeSyncSharedMemory, struct std::default_delete<class ICTimeSyncSharedMemory>> *)(a2 + 48));
}


// ==================== 0x1800093b9: `ICTimeSyncProviderLaunchCallback'::`1'::catch$3 ====================
__int64 __fastcall `ICTimeSyncProviderLaunchCallback'::`1'::catch$3(
        __int64 a1,
        wil::details::in1diag3 **a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(a2[15], a2, a3, a4);
  return 0;
}


// ==================== 0x1800093e7: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18000944c: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x180009470: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x1800094d9: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18000954c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x1800095a4: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18000960d: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x180009680: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800096f3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}

