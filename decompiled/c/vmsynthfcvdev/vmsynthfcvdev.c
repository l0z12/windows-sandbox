// Binary: vmsynthfcvdev.dll
// Group:  vmsynthfcvdev.c
// Functions: 682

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
        const WCHAR **a12,
        const struct _tlgWrapperByVal<4> *a13,
        const unsigned __int16 **a14,
        const struct _tlgWrapperByVal<4> *a15,
        const unsigned __int16 **a16,
        const WCHAR **a17,
        const struct _tlgWrapperByVal<4> *a18,
        const unsigned __int16 **a19,
        const WCHAR **a20)
{
  int v20; // r11d
  int v21; // r10d
  __int64 v22; // rcx
  int v23; // r9d
  const WCHAR *v24; // rdx
  __int64 v25; // rax
  int v26; // eax
  const unsigned __int16 *v27; // r8
  __int64 v28; // rax
  int v29; // eax
  const WCHAR *v30; // r8
  __int64 v31; // rax
  int v32; // eax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  const unsigned __int16 *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  const WCHAR *v39; // r8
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
  const WCHAR *v64; // [rsp+C0h] [rbp-40h]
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
  const WCHAR *v77; // [rsp+110h] [rbp+10h]
  int v78; // [rsp+118h] [rbp+18h]
  int v79; // [rsp+11Ch] [rbp+1Ch]
  const struct _tlgWrapperByVal<4> *v80; // [rsp+120h] [rbp+20h]
  __int64 v81; // [rsp+128h] [rbp+28h]
  const unsigned __int16 *v82; // [rsp+130h] [rbp+30h]
  int v83; // [rsp+138h] [rbp+38h]
  int v84; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v85; // [rsp+140h] [rbp+40h]
  int v86; // [rsp+148h] [rbp+48h]
  int v87; // [rsp+14Ch] [rbp+4Ch]

  v20 = (int)a2;
  v21 = (int)a1;
  v22 = -1;
  v23 = 2;
  v24 = *a20;
  if ( *a20 != nullptr )
  {
    v25 = -1;
    do
      ++v25;
    while ( v24[v25] != 0 );
    v26 = 2 * v25 + 2;
  }
  else
  {
    v24 = &pwszBaseUri;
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
    v27 = &word_18002563D;
    v29 = 1;
  }
  v83 = v29;
  v80 = a18;
  v82 = v27;
  v84 = 0;
  v81 = 4;
  v30 = *a17;
  if ( *a17 != nullptr )
  {
    v31 = -1;
    do
      ++v31;
    while ( v30[v31] != 0 );
    v32 = 2 * v31 + 2;
  }
  else
  {
    v30 = &pwszBaseUri;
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
    v33 = &word_18002563D;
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
    v36 = &word_18002563D;
    v38 = 1;
  }
  v70 = v38;
  v67 = a13;
  v69 = v36;
  v71 = 0;
  v68 = 4;
  v39 = *a12;
  if ( *a12 != nullptr )
  {
    v40 = -1;
    do
      ++v40;
    while ( v39[v40] != 0 );
    v23 = 2 * v40 + 2;
  }
  else
  {
    v39 = &pwszBaseUri;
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
    v41 = &word_18002563D;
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
    v44 = &word_18002563D;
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


// ==================== 0x1800012c0: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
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
        const WCHAR **a11,
        const struct _tlgWrapperByVal<4> *a12,
        const unsigned __int16 **a13,
        const struct _tlgWrapperByVal<4> *a14,
        const unsigned __int16 **a15,
        const WCHAR **a16,
        const struct _tlgWrapperByVal<4> *a17,
        const unsigned __int16 **a18,
        const WCHAR **a19,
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
  const WCHAR *v29; // rdx
  __int64 v30; // rax
  int v31; // eax
  const unsigned __int16 *v32; // rdx
  __int64 v33; // rax
  int v34; // eax
  const WCHAR *v35; // rdx
  __int64 v36; // rax
  int v37; // eax
  const unsigned __int16 *v38; // rdx
  __int64 v39; // rax
  int v40; // eax
  const unsigned __int16 *v41; // rdx
  __int64 v42; // rax
  int v43; // eax
  const WCHAR *v44; // rdx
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
  const WCHAR *v67; // [rsp+B0h] [rbp-50h]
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
  const WCHAR *v80; // [rsp+100h] [rbp+0h]
  int v81; // [rsp+108h] [rbp+8h]
  int v82; // [rsp+10Ch] [rbp+Ch]
  const struct _tlgWrapperByVal<4> *v83; // [rsp+110h] [rbp+10h]
  __int64 v84; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v85; // [rsp+120h] [rbp+20h]
  int v86; // [rsp+128h] [rbp+28h]
  int v87; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v88; // [rsp+130h] [rbp+30h]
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
    v25 = &word_18002563D;
    v27 = 1;
  }
  v96 = v27;
  v28 = 2;
  v93 = a21;
  v91 = a20;
  v95 = v25;
  v97 = 0;
  v94 = 4;
  v29 = *a19;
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
    v29 = &pwszBaseUri;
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
    v32 = &word_18002563D;
    v34 = 1;
  }
  v86 = v34;
  v83 = a17;
  v85 = v32;
  v87 = 0;
  v84 = 4;
  v35 = *a16;
  if ( *a16 != nullptr )
  {
    v36 = -1;
    do
      ++v36;
    while ( v35[v36] != 0 );
    v37 = 2 * v36 + 2;
  }
  else
  {
    v35 = &pwszBaseUri;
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
    v38 = &word_18002563D;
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
    v41 = &word_18002563D;
    v43 = 1;
  }
  v73 = v43;
  v70 = a12;
  v72 = v41;
  v74 = 0;
  v71 = 4;
  v44 = *a11;
  if ( *a11 != nullptr )
  {
    v45 = -1;
    do
      ++v45;
    while ( v44[v45] != 0 );
    v28 = 2 * v45 + 2;
  }
  else
  {
    v44 = &pwszBaseUri;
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
    v46 = &word_18002563D;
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
    v49 = &word_18002563D;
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


// ==================== 0x1800017bc: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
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
        const WCHAR **a12,
        const struct _tlgWrapperByVal<4> *a13,
        const unsigned __int16 **a14,
        const struct _tlgWrapperByVal<4> *a15,
        const unsigned __int16 **a16,
        const WCHAR **a17,
        const struct _tlgWrapperByVal<4> *a18,
        const unsigned __int16 **a19,
        const WCHAR **a20,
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
  const WCHAR *v30; // r8
  __int64 v31; // rax
  int v32; // eax
  const unsigned __int16 *v33; // r8
  __int64 v34; // rax
  int v35; // eax
  const WCHAR *v36; // r8
  __int64 v37; // rax
  int v38; // eax
  const unsigned __int16 *v39; // r8
  __int64 v40; // rax
  int v41; // eax
  const unsigned __int16 *v42; // r8
  __int64 v43; // rax
  int v44; // eax
  const WCHAR *v45; // r8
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
  const WCHAR *v70; // [rsp+C0h] [rbp-40h]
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
  const WCHAR *v83; // [rsp+110h] [rbp+10h]
  int v84; // [rsp+118h] [rbp+18h]
  int v85; // [rsp+11Ch] [rbp+1Ch]
  const struct _tlgWrapperByVal<4> *v86; // [rsp+120h] [rbp+20h]
  __int64 v87; // [rsp+128h] [rbp+28h]
  const unsigned __int16 *v88; // [rsp+130h] [rbp+30h]
  int v89; // [rsp+138h] [rbp+38h]
  int v90; // [rsp+13Ch] [rbp+3Ch]
  const WCHAR *v91; // [rsp+140h] [rbp+40h]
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
    v26 = &word_18002563D;
    v28 = 1;
  }
  v99 = v28;
  v29 = 2;
  v96 = a22;
  v94 = a21;
  v98 = v26;
  v100 = 0;
  v97 = 4;
  v30 = *a20;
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
    v30 = &pwszBaseUri;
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
    v33 = &word_18002563D;
    v35 = 1;
  }
  v89 = v35;
  v86 = a18;
  v88 = v33;
  v90 = 0;
  v87 = 4;
  v36 = *a17;
  if ( *a17 != nullptr )
  {
    v37 = -1;
    do
      ++v37;
    while ( v36[v37] != 0 );
    v38 = 2 * v37 + 2;
  }
  else
  {
    v36 = &pwszBaseUri;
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
    v39 = &word_18002563D;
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
    v42 = &word_18002563D;
    v44 = 1;
  }
  v76 = v44;
  v73 = a13;
  v75 = v42;
  v77 = 0;
  v74 = 4;
  v45 = *a12;
  if ( *a12 != nullptr )
  {
    v46 = -1;
    do
      ++v46;
    while ( v45[v46] != 0 );
    v29 = 2 * v46 + 2;
  }
  else
  {
    v45 = &pwszBaseUri;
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
    v47 = &word_18002563D;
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
    v50 = &word_18002563D;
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


// ==================== 0x180001ad0: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z ====================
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


// ==================== 0x180001b60: `dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext'' ====================
void *`dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext''()
{
  _BYTE *v0; // rbx

  v0 = *((_BYTE **)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v0[2608] = 0;
  memset_0(v0 + 2610, 0, 0xCAu);
  return memset_0(v0 + 2812, 0, 0x4Au);
}


// ==================== 0x180001de0: `dynamic initializer for 'g_Failures'' ====================
int `dynamic initializer for 'g_Failures''()
{
  InitializeCriticalSection(&g_Failures);
  byte_18003B4B0 = 0;
  dword_18003B4B4 = 0;
  qword_18003B4B8 = 0;
  qword_18003B458 = 0;
  xmmword_18003B438 = 0;
  xmmword_18003B448 = 0;
  memset_0(&unk_18003B460, 0, 0x50u);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_Failures'');
}


// ==================== 0x180001e50: `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::gm_SingletonLock'');
}


// ==================== 0x180001e80: `dynamic initializer for 'Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock'');
}


// ==================== 0x180001eb0: `dynamic initializer for 'Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock'');
}


// ==================== 0x180001ee0: `dynamic initializer for 'g_Module'' ====================
int `dynamic initializer for 'g_Module''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_Module'');
}


// ==================== 0x180001f00: `dynamic initializer for 'g_SynthFcVmlEtwTrace'' ====================
int `dynamic initializer for 'g_SynthFcVmlEtwTrace''()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  unsigned __int16 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h]

  *(_QWORD *)&v6 = 0x4D033B585B621A17LL;
  *((_QWORD *)&v6 + 1) = 0xAE799C4E4F31F094uLL;
  v0 = 0;
  v1 = 32;
  g_SynthFcVmlEtwTrace = v6;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2++;
      v4 = v0 + 4 * v3;
      *((_QWORD *)&g_SynthFcVmlEtwTrace + v4 + 42) = &MSVML_SYNTHFCVDEV_INFO;
      *((_QWORD *)&g_SynthFcVmlEtwTrace + v4 + 41) = &MSVML_SYNTHFCVDEV_WARNING;
      *((_QWORD *)&g_SynthFcVmlEtwTrace + v4 + 40) = &MSVML_SYNTHFCVDEV_ERROR;
      *((_QWORD *)&g_SynthFcVmlEtwTrace + v4 + 39) = &MSVML_SYNTHFCVDEV_CRITICAL;
    }
    while ( v2 < 0x20u );
    v0 += 128;
    --v1;
  }
  while ( v1 != 0 );
  qword_18003A870 = 0;
  qword_18003A868 = 0;
  qword_18003A860 = 0;
  qword_18003A858 = 0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_SynthFcVmlEtwTrace'');
}


// ==================== 0x180001ff0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180002014: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180002024: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180002040: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180002070: dllmain_crt_dispatch ====================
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


// ==================== 0x1800020c8: dllmain_crt_process_attach ====================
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


// ==================== 0x1800021e0: dllmain_crt_process_detach ====================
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


// ==================== 0x180002268: dllmain_dispatch ====================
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
      JUMPOUT(0x180002346LL);
  }
  return v7;
}


// ==================== 0x1800023a0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x1800023f0: __dyn_tls_init ====================
void __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 (__fastcall **i)(); // rbx

  if ( a2 == 2 )
  {
    v2 = (unsigned int)tls_index;
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_BYTE *)(v3 + 16) != 1 )
    {
      *(_BYTE *)(v3 + 16) = 1;
      for ( i = &off_180024FE8; i != (__int64 (__fastcall **)())&unk_180024FF0; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}


// ==================== 0x180002494: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x1800024d8: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x1800024fc: __scrt_acquire_startup_lock ====================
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


// ==================== 0x18000253c: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180002578: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180002594: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800025c4: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800025e0: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180002648: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180002680: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x18000269c: __scrt_initialize_crt ====================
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


// ==================== 0x1800026dc: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180002766LL);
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


// ==================== 0x180002770: __scrt_is_nonwritable_in_current_image ====================
bool __fastcall _scrt_is_nonwritable_in_current_image(__int64 a1)
{
  _DWORD *v2; // rcx
  unsigned __int64 v3; // r8
  _DWORD *v4; // rdx
  _DWORD *v5; // r9
  unsigned __int64 v6; // rcx

  if ( LOWORD(MEMORY[0x180000000].unused) != 23117 )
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


// ==================== 0x180002810: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x18000283c: __scrt_uninitialize_crt ====================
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


// ==================== 0x18000286c: _onexit ====================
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


// ==================== 0x1800028ac: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800028cc: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000290c: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x18000297c: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x1800029e4: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](size_t a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x1800029f0: ??_L@YAXPEAX_K1P6AX0@Z2@Z ====================
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


// ==================== 0x180002b1c: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180002b30: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180002b44: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002b68: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002b78: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002b88: __scrt_fastfail ====================
void __fastcall _scrt_fastfail(unsigned int a1)
{
  ULONG64 Rip; // rbx
  struct _RUNTIME_FUNCTION *v3; // rax
  BOOL v4; // ebx
  struct _EXCEPTION_POINTERS ExceptionInfo; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v6[4]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD64 v7; // [rsp+60h] [rbp-A0h]
  CONTEXT ContextRecord; // [rsp+F0h] [rbp-10h] BYREF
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


// ==================== 0x180002d78: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002e98: capture_previous_context ====================
struct _RUNTIME_FUNCTION *__fastcall capture_previous_context(PCONTEXT ContextRecord)
{
  ULONG64 Rip; // rsi
  int i; // edi
  struct _RUNTIME_FUNCTION *result; // rax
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
    result = (struct _RUNTIME_FUNCTION *)RtlVirtualUnwind(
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


// ==================== 0x180002f24: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002f4c: __isa_available_init ====================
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


// ==================== 0x180003100: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x18000310c: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180003120: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x18000313c: __castguard_check_failure_fastfail ====================
signed __int64 __fastcall _castguard_check_failure_fastfail(__int64 a1)
{
  signed __int64 result; // rax

  result = &_CastGuardVftablesEnd - (_UNKNOWN *)&off_180027D00;
  if ( a1 - (__int64)&off_180027D00 <= (unsigned __int64)(&_CastGuardVftablesEnd - (_UNKNOWN *)&off_180027D00) )
    __fastfail(0x41u);
  return result;
}


// ==================== 0x180003166: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180003172: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000317e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180003196: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x1800031a2: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x1800031ae: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x1800031ba: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x1800031c6: __stdio_common_vsnwprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vsnwprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        size_t MaxCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vsnwprintf_s(Options, Buffer, BufferCount, MaxCount, Format, Locale, ArgList);
}


// ==================== 0x1800031d2: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x1800031de: __stdio_common_vswprintf_s ====================
// attributes: thunk
int __cdecl _stdio_common_vswprintf_s(
        unsigned __int64 Options,
        wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return _o___stdio_common_vswprintf_s(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x1800031ea: _o___stdio_common_vswscanf_0 ====================
// attributes: thunk
int __cdecl o___stdio_common_vswscanf_0(
        unsigned __int64 Options,
        const wchar_t *Buffer,
        size_t BufferCount,
        const wchar_t *Format,
        _locale_t Locale,
        va_list ArgList)
{
  return __stdio_common_vswscanf(Options, Buffer, BufferCount, Format, Locale, ArgList);
}


// ==================== 0x1800031f6: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180003202: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x18000320e: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000321a: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180003226: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180003232: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x18000323e: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x18000324a: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180003260: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x18000326c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180003278: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180003284: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180003290: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x18000329c: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x1800032a8: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x1800032b4: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x1800032c0: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x1800032d8: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x1800032e4: _vsnwprintf_s ====================
int __cdecl vsnwprintf_s(
        wchar_t *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const wchar_t *const Format,
        va_list ArgList)
{
  unsigned __int64 *v9; // rax
  int result; // eax

  v9 = _local_stdio_printf_options();
  result = _stdio_common_vsnwprintf_s(*v9, Buffer, BufferCount, MaxCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180003354: _vsnwprintf ====================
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


// ==================== 0x1800033bc: vswprintf_s ====================
int __cdecl vswprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, va_list ArgList)
{
  unsigned __int64 *v8; // rax
  int result; // eax

  v8 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v8, Buffer, BufferCount, Format, nullptr, ArgList);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180003420: swprintf_s ====================
int swprintf_s(wchar_t *const Buffer, const size_t BufferCount, const wchar_t *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = _stdio_common_vswprintf_s(*v6, Buffer, BufferCount, Format, nullptr, va);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180003478: swscanf_s ====================
int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, nullptr, va);
}


// ==================== 0x1800034cc: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x1800034d8: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x1800034f0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003520: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003550: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x1800035d0: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003670: ?<lambda_invoker_cdecl>@<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>@@CA@XZ ====================
void __fastcall <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 1u, &fPending, &Context) && fPending == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x1800036e8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800036f4: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000373c: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003774: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800037a0: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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
  __int64 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+58h] [rbp-A8h]
  _BYTE v21[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v22[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v23[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v23, 0, sizeof(v23));
  v22[0] = 0;
  v10 = -1;
  do
    ++v10;
  while ( v23[v10] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v11 = g_pfnResultFromCaughtExceptionInternal(v21, &v23[v10], 2048 - v10, v22),
        v13 = *(_QWORD *)v11,
        LODWORD(v11) = *(_DWORD *)(v11 + 8),
        v19 = v13,
        v20 = v11,
        (int)v13 >= 0) )
  {
    LODWORD(v19) = -2147024322;
    HIDWORD(v19) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL, v9);
    v20 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v15,
      v16,
      a6,
      &v19,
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
    &v19,
    (const struct wil::details::ResultStatus *)v23,
    v17,
    v18);
  return (unsigned int)v19;
}


// ==================== 0x1800038e8: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x18000396c: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastError<0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7)
{
  unsigned int v8; // edi
  signed int LastErrorFail; // eax
  __int64 v11; // rax
  __int64 v12; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const char *v15; // [rsp+20h] [rbp-58h]
  void *v16; // [rsp+30h] [rbp-48h]
  const struct wil::details::ResultStatus *v17; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v18; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v19; // [rsp+48h] [rbp-30h]
  __int64 v20; // [rsp+50h] [rbp-28h] BYREF
  int v21; // [rsp+58h] [rbp-20h]
  _BYTE v22[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6, v16);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v22, (unsigned int)LastErrorFail);
  v12 = *(_QWORD *)v11;
  v21 = *(_DWORD *)(v11 + 8);
  v20 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, a3, v13, v15, a6, &v20, v17, v18, v19);
}


// ==================== 0x1800039e8: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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
  const char *v10; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  wil::details *v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-20h]
  _DWORD v17[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v13) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v6, (unsigned int)"wil", nullptr, nullptr, a6, v13, v14);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v17[0] = LastError;
  v17[1] = wil::details::HrToNtStatus((wil::details *)LastError, v8);
  v17[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v6, (unsigned int)"wil", v10, v12, a6, v17, nullptr, v15, v16);
  return LastError;
}


// ==================== 0x180003ab0: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003b08: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003b6c: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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

  v8 = wil::details::ResultStatus::FromResult(v18, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v17 = *(_DWORD *)(v8 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<3,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v16, nullptr, v14, v15);
}


// ==================== 0x180003bd0: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003c2c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003ec0: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180004184: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180004444: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180004560: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r10d
  __int64 v11; // xmm0_8
  const char *v12; // r9
  wil::details *v13; // r11
  const char *v14; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _BYTE v20[24]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v20, v8);
  v11 = *(_QWORD *)v9;
  v19 = *(_DWORD *)(v9 + 8);
  v18 = v11;
  wil::details::ReportFailure_Base<0,0>(v13, (void *)v10, (unsigned int)v12, v12, v14, a6, &v18, v15, v16, v17);
}


// ==================== 0x1800045c8: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180004650: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x1800046d0: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<void * const, Vml::VmpModuleInfo>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<void * const, Vml::VmpModuleInfo>, void *> *)((char *)v6 + 40));
    operator delete(v6);
  }
}


// ==================== 0x180004734: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int16 *v4; // r12
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // r14
  size_t v14; // r8
  unsigned __int16 *v15; // rdi
  unsigned __int16 *v16; // rbx
  __int64 j; // rcx
  __int64 v18; // rcx
  __int64 i; // rcx
  unsigned __int64 v21[9]; // [rsp+20h] [rbp-48h] BYREF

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
  v21[0] = v6;
  v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, v21);
  Src[2] = v9;
  v13 = v12;
  v14 = 2LL * (_QWORD)v4;
  Src[3] = (unsigned __int16 *)v21[0];
  v15 = &v12[(_QWORD)v4];
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Src, v14);
    if ( a4 != 0 )
    {
      for ( i = a4; i != 0; --i )
        *v15++ = 0;
    }
    v13[(_QWORD)v4 + a4] = 0;
  }
  else
  {
    v16 = *Src;
    memcpy_0(v12, *Src, v14);
    if ( a4 != 0 )
    {
      for ( j = a4; j != 0; --j )
        *v15++ = 0;
    }
    v13[(_QWORD)v4 + a4] = 0;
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
  *Src = v13;
  return Src;
}


// ==================== 0x180004870: ??$insert@U?$pair@PEAXVVmpModuleInfo@Vml@@@std@@$0A@@?$map@PEAXVVmpModuleInfo@Vml@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXVVmpModuleInfo@Vml@@@1@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<void *,Vml::VmpModuleInfo>::insert<std::pair<void *,Vml::VmpModuleInfo>,0>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *v5; // r12
  __int64 v6; // r13
  __int64 v7; // rax
  char v8; // r14
  __int64 inserted; // rcx
  unsigned __int64 v10; // rdx
  char *v11; // rsi
  __m128i v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+30h] [rbp-20h]

  v5 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
  v6 = *(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap;
  v7 = *(_QWORD *)(*(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 8LL);
  v14 = (__m128i)(unsigned __int64)v7;
  v8 = 0;
  inserted = v6;
  if ( *(_BYTE *)(v7 + 25) == 0 )
  {
    v10 = *a3;
    do
    {
      v14.m128i_i64[0] = v7;
      if ( *(_QWORD *)(v7 + 32) >= v10 )
      {
        v14.m128i_i32[2] = 1;
        inserted = v7;
        v7 = *(_QWORD *)v7;
      }
      else
      {
        v14.m128i_i32[2] = 0;
        v7 = *(_QWORD *)(v7 + 16);
      }
    }
    while ( *(_BYTE *)(v7 + 25) == 0 );
  }
  if ( *(_BYTE *)(inserted + 25) != 0 || (unsigned __int64)*a3 < *(_QWORD *)(inserted + 32) )
  {
    if ( *((_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 1) == 0x276276276276276LL )
      std::_Throw_tree_length_error();
    v13.m128i_i64[0] = (__int64)Vml::VmpModuleInfo::gm_ModuleInfoMap;
    v11 = (char *)operator new(0x68u);
    v13.m128i_i64[1] = (__int64)v11;
    *((_QWORD *)v11 + 4) = *a3;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 40),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a3 + 1));
    *((_DWORD *)v11 + 24) = *((_DWORD *)a3 + 16);
    *(_OWORD *)(v11 + 72) = *(_OWORD *)(a3 + 5);
    *((_QWORD *)v11 + 11) = a3[7];
    *(_QWORD *)v11 = v6;
    *((_QWORD *)v11 + 1) = v6;
    *((_QWORD *)v11 + 2) = v6;
    *((_WORD *)v11 + 12) = 0;
    v13 = v14;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,unsigned char>>>::_Insert_node(
                 v5,
                 &v13,
                 v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x1800049a4: ??$swprintf_s@$09@@YAHAEAY09GPEBGZZ ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}


// ==================== 0x1800049f0: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180005620: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
char __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::operator()(
        __int64 a1,
        void **a2,
        size_t *a3,
        void **a4,
        unsigned __int64 *a5,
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


// ==================== 0x18000587c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  bool v9; // dl
  char *v10; // r9
  void *v11; // rsi
  int ValueInternal; // eax
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v19; // rcx
  HANDLE v20; // rbx
  _QWORD *v21; // rax
  _QWORD *v22; // rdi
  unsigned int v23; // r14d
  int v24; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  __int64 v30; // rax
  __int64 v31; // rax
  unsigned int v32; // r8d
  const char *v33; // r9
  unsigned int v34; // r8d
  const char *v35; // r9
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  int v38; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v41; // [rsp+40h] [rbp-C0h] BYREF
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
    v11 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
    v11 = v6;
  }
  v39 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v39, (bool *)v10);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v36);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v37);
    if ( v11 != nullptr && !ReleaseMutex(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v39);
  if ( 4 * v39 != 0 )
  {
    *a2 = v19;
    v20 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v21 = wil::details::ProcessHeapAlloc(8u, 0x78u, v13);
  v22 = v21;
  if ( v21 != nullptr )
  {
    v41 = 0;
    v24 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v41, Name, v21);
    v23 = v24;
    if ( v24 >= 0 )
    {
      v30 = v41.m128i_i64[0];
      v22[1] = v6;
      v20 = nullptr;
      v22[2] = v30;
      v31 = v41.m128i_i64[1];
      v41 = 0u;
      *(_DWORD *)v22 = 1;
      hHandle = nullptr;
      v22[3] = v31;
      memset_0((char *)v22 + 34, 0, 0x56u);
      *((_WORD *)v22 + 16) = 88;
      *((_DWORD *)v22 + 9) = 1;
      memset_0(v22 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v22;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
LABEL_24:
      if ( v11 != nullptr && !ReleaseMutex(v11) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v20 != nullptr && !CloseHandle(v20) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v24, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
  }
  else
  {
    v23 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v23, v38);
  if ( v11 != nullptr && !ReleaseMutex(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v23;
}


// ==================== 0x180005c7c: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rbx
  DWORD v8; // eax
  bool v9; // dl
  char *v10; // r9
  void *v11; // r14
  int ValueInternal; // eax
  unsigned __int64 v13; // r8
  unsigned int v14; // edi
  unsigned int v15; // r8d
  const char *v16; // r9
  unsigned int v17; // r8d
  const char *v18; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v19; // rcx
  HANDLE v20; // rbx
  char *v21; // rax
  char *v22; // rdi
  unsigned int v23; // esi
  int v24; // eax
  HANDLE ProcessHeap; // rax
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  __int64 v30; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  int v35; // [rsp+20h] [rbp-E0h]
  int v36; // [rsp+20h] [rbp-E0h]
  int v37; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v40; // [rsp+40h] [rbp-C0h] BYREF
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
    v11 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
    v11 = v6;
  }
  v38 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v38, (bool *)v10);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (unsigned int)"wil",
      (const char *)(unsigned int)ValueInternal,
      304);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)v14, v35);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, (unsigned int)"wil", (const char *)v14, v36);
    if ( v11 != nullptr && !ReleaseMutex(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v15, v16);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v17, v18);
    return v14;
  }
  v19 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v38);
  if ( 4 * v38 != 0 )
  {
    *a2 = v19;
    v20 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v19 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v21 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u, v13);
  v22 = v21;
  if ( v21 != nullptr )
  {
    v40 = 0;
    v24 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v40, Name, v21);
    v23 = v24;
    if ( v24 >= 0 )
    {
      *((_QWORD *)v22 + 2) = v40.m128i_i64[0];
      v30 = v40.m128i_i64[1];
      *((_QWORD *)v22 + 1) = v6;
      v20 = nullptr;
      v40 = 0u;
      *((_QWORD *)v22 + 3) = v30;
      *(_DWORD *)v22 = 1;
      memset_0(v22 + 40, 0, 0x108u);
      *((_QWORD *)v22 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v22 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v22 + 232), 0, 0);
      *((_QWORD *)v22 + 34) = 0;
      *((_QWORD *)v22 + 35) = 0;
      *((_QWORD *)v22 + 36) = 0;
      *((_QWORD *)v22 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v22;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
LABEL_24:
      if ( v11 != nullptr && !ReleaseMutex(v11) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
      if ( v20 != nullptr && !CloseHandle(v20) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v24, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v40);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v22);
  }
  else
  {
    v23 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, 304);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, (unsigned int)"wil", (const char *)v23, v37);
  if ( v11 != nullptr && !ReleaseMutex(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v26, v27);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
  return v23;
}


// ==================== 0x180006090: ?AttachToProcess@?$VmDllModule@VSynthFcModule@@@Vml@@AEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmDllModule<SynthFcModule>::AttachToProcess(Vml::VmDllModule<SynthFcModule> *this, HINSTANCE a2)
{
  ULONGLONG *p_Data1; // rbx
  void *v3; // rax
  Vml::VmModule<SynthFcModule> *v4; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx
  __int64 (*v6)(void); // rax
  __int64 v7; // rax
  const struct wil::FailureInfo *v8; // rdx
  const struct wil::FailureInfo *v9; // rdx
  _BYTE v10[160]; // [rsp+30h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (struct Vml::VmModuleBase *)&g_Module;
  VmlDebugSetDefaultTraceFilter();
  try
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    if ( wil::details::g_pfnLoggingCallback != nullptr
      && (char *)wil::details::g_pfnLoggingCallback != (char *)VmlpTraceWilFailure )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v8);
    }
    wil::details::g_pfnLoggingCallback = (__int64 (__fastcall *)(_QWORD))VmlpTraceWilFailure;
    p_Data1 = (ULONGLONG *)&ProviderId->Data1;
    if ( ProviderId == nullptr )
    {
      p_Data1 = (ULONGLONG *)&g_SynthFcVmlEtwTrace;
      ProviderId = (LPCGUID)&g_SynthFcVmlEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)p_Data1, VmlEtwTraceFilterCallback, nullptr, p_Data1 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (_VML_ETW_TRACE *)p_Data1;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
    {
      v3 = (void *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v3);
    }
    if ( wil::details::g_pfnTelemetryCallback != 0
      && (void (__fastcall *)(bool, const struct wil::FailureInfo *))wil::details::g_pfnTelemetryCallback != VmWorkerTrace::FallbackTelemetryCallback )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v9);
    }
    wil::details::g_pfnTelemetryCallback = (__int64)VmWorkerTrace::FallbackTelemetryCallback;
    *((_DWORD *)VmWorkerTrace::Instance() + 5) = 2;
    for ( i = &g_ObjectMap; *i != nullptr; i += 6 )
    {
      v6 = (__int64 (*)(void))i[2];
      if ( v6 != nullptr )
      {
        v7 = v6();
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  catch ( ... )
  {
    Vml::VmModule<SynthFcModule>::Finalize(v4);
    throw;
  }
}


// ==================== 0x180006258: ?CacheModulePath@Details@Vml@@YAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::Details::CacheModulePath(Vml::Details *this)
{
  const char *v1; // r9
  const char *v2; // r9
  __int64 v3; // rax
  WCHAR *v4; // rdx
  WINBOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = 0;
  if ( !InitOnceBeginInitialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37C,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      v1);
  if ( fPending != 0 )
  {
    if ( GetModuleFileNameW((HMODULE)0x180000000LL, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x30,
        (unsigned int)"onecore\\vm\\common\\vml\\VmModuleUtils.h",
        v2);
    v3 = -1;
    do
      ++v3;
    while ( Vml::Details::g_ModulePath[v3] != 0 );
    if ( v3 != 0 )
    {
      v4 = &Vml::Details::g_ModulePath[v3 - 1];
      do
      {
        if ( *v4 == 47 )
          break;
        if ( *v4 == 92 )
          break;
        --v4;
        --v3;
      }
      while ( v3 != 0 );
    }
    Vml::Details::g_ModuleName = &Vml::Details::g_ModulePath[v3];
    InitOnceComplete(&Vml::Details::g_ModulePathInitOnce, 0, nullptr);
  }
}


// ==================== 0x180006384: ?Create@VmRegistryKey@Vml@@QEAAHPEAUHKEY__@@PEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z ====================
__int64 __fastcall Vml::VmRegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  unsigned int v5; // r8d
  DWORD dwOptions; // [rsp+20h] [rbp-48h]
  DWORD v8; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  v8 = 0;
  v4 = RegCreateKeyExW(a2, a3, 0, nullptr, 0, 0xF003Fu, nullptr, this, &v8);
  if ( v4 != 0 )
    wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x285, v5, (const char *)v4, dwOptions);
  LOBYTE(v3) = v8 == 1;
  return v3;
}


// ==================== 0x180006418: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x1800065e0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x1800065f4: ?DllGetClassObject@?$VmComDllModule@VSynthFcModule@@V?$VmDllModule@VSynthFcModule@@@Vml@@@Vml@@QEAAJAEBU_GUID@@0PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::DllGetClassObject(
        Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *this,
        const _GUID *a2,
        const _GUID *a3,
        void **a4)
{
  __int64 v7; // rbx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near *v9; // rdx
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-18h]
  int v13; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x167C,
        (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)0x80004003LL,
        v12);
    *a4 = nullptr;
    v7 = 0;
    v13 = 0;
    for ( i = &g_ObjectMap; ; i += 6 )
    {
      v9 = *i;
      if ( *i == nullptr )
        break;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)v9 && *(_QWORD *)a2->Data4 == *((_QWORD *)v9 + 1) )
      {
        v7 = ((__int64 (__fastcall *)(struct Vml::_VML_COM_INTERFACE_ENTRY __near **))i[2])(i);
        v13 = v7;
        break;
      }
    }
    if ( v7 != 0 )
    {
      v10 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, void **))v7)(v7, a3, a4);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x168F,
          (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
          (const char *)(unsigned int)v10,
          v13);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      result = 0;
    }
    else
    {
      result = 2147746065LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           (const char *)a4);
  }
  return result;
}


// ==================== 0x180006700: ?DllMain@?$VmDllModule@VSynthFcModule@@@Vml@@QEAAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall Vml::VmDllModule<SynthFcModule>::DllMain(
        Vml::VmDllModule<SynthFcModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax

  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<SynthFcModule>::AttachToProcess(this, a2);
    }
    else if ( a4 == nullptr )
    {
      v4 = &g_ObjectMap;
      if ( g_ObjectMap != nullptr )
      {
        do
        {
          v5 = (void (*)(void))v4[3];
          if ( v5 != nullptr )
            v5();
          v4 += 6;
        }
        while ( *v4 != nullptr );
      }
      Vml::VmModule<SynthFcModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}


// ==================== 0x180006764: ?DllRegisterServer@?$VmComDllModule@VSynthFcModule@@V?$VmDllModule@VSynthFcModule@@@Vml@@@Vml@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::DllRegisterServer(
        Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *this)
{
  __int64 (*v1)(void); // rax
  HKEY v2; // rbx
  const unsigned __int16 *v3; // r8
  const char *v4; // r9
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rdi
  __int64 result; // rax
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  HKEY v15; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    Vml::Details::CacheModulePath(this);
    for ( i = &g_ObjectMap; *i != nullptr; i += 6 )
    {
      v1 = (__int64 (*)(void))i[4];
      if ( v1 != nullptr )
      {
        v15 = nullptr;
        v2 = (HKEY)v1();
        v15 = v2;
        hKey = nullptr;
        v3 = L"InprocHandler32";
        if ( *((_DWORD *)i + 3) == 0 )
          v3 = L"InprocServer32";
        if ( (unsigned int)Vml::VmRegistryKey::Create(&hKey, v2, v3) != 0 )
        {
          v5 = -1;
          do
            ++v5;
          while ( Vml::Details::g_ModulePath[v5] != 0 );
          v6 = RegSetValueExW(hKey, nullptr, 0, 1u, (const BYTE *)Vml::Details::g_ModulePath, 2 * v5 + 2);
          if ( v6 != 0 )
            wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v7, (const char *)v6, lpData);
          v8 = RegSetValueExW(hKey, L"ThreadingModel", 0, 1u, L"Free", 0xAu);
          if ( v8 != 0 )
            wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v9, (const char *)v8, lpDataa);
        }
        if ( hKey != nullptr )
        {
          RegCloseKey(hKey);
          hKey = nullptr;
        }
        if ( v2 != nullptr )
          RegCloseKey(v2);
      }
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           v4);
  }
  return result;
}


// ==================== 0x180006900: ?DllUnregisterServer@?$VmComDllModule@VSynthFcModule@@V?$VmDllModule@VSynthFcModule@@@Vml@@@Vml@@QEAAJXZ ====================
__int64 __fastcall Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::DllUnregisterServer(
        Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v4; // rbx
  void (*v5)(void); // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = &g_ObjectMap;
  try
  {
    while ( *v4 != nullptr )
    {
      v5 = (void (*)(void))v4[5];
      if ( v5 != nullptr )
        v5();
      v4 += 6;
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16D5,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           a4);
  }
  return result;
}


// ==================== 0x180006940: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
bool __fastcall wil::details::FeatureStateManager::EnsureStateData(RTL_SRWLOCK *this)
{
  DWORD LastError; // ebp
  __int64 v3; // rsi
  const char *v4; // rcx
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v6; // [rsp+20h] [rbp-18h] BYREF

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


// ==================== 0x180006a20: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
void __fastcall wil::details::FeatureStateManager::EnsureTimerUnderLock(char *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *v1; // rsi
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v5; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-18h] BYREF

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


// ==================== 0x180006aec: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  LODWORD(v5) = -2147418113;
  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x180006b10: ?FallbackTelemetryCallback@VmWorkerTrace@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmWorkerTrace::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  VmWorkerTrace *v4; // rax
  __int64 v5; // rdx

  v4 = VmWorkerTrace::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(VmWorkerTrace *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}


// ==================== 0x180006b4c: ?Finalize@?$VmModule@VSynthFcModule@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmModule<SynthFcModule>::Finalize(Vml::VmModule<SynthFcModule> *this)
{
  std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *v1; // rbx
  __int64 v2; // rax
  REGHANDLE v3; // rcx

  Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero();
  if ( g_VmlEtwTrace != nullptr )
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    EventUnregister(*((_QWORD *)g_VmlEtwTrace + 2));
    AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    v1 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
    {
      std::map<void *,Vml::VmpModuleInfo>::~map<void *,Vml::VmpModuleInfo>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
      operator delete(v1);
    }
    Vml::VmpModuleInfo::gm_ModuleInfoMap = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    g_VmlEtwTrace = nullptr;
  }
  if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
  {
    v2 = ((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
    v3 = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(v2 + 32) = 0;
    *(_DWORD *)v2 = 0;
    EventUnregister(v3);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}


// ==================== 0x180006c40: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::UsageIndexProperty *a2,
        unsigned __int8 *a3,
        void *a4,
        size_t Size,
        unsigned int a6)
{
  _DWORD *v6; // rsi
  char v7; // di
  int v8; // ebx
  unsigned __int8 *v9; // r13
  wil::details_abi::RawUsageIndex *v11; // r14
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rcx
  bool v14; // zf
  unsigned __int64 v15; // rcx
  _WORD *v16; // rax
  unsigned __int64 v17; // r8
  void *v18; // rsi
  unsigned __int8 *v19; // rbx
  unsigned __int8 *v20; // rax
  unsigned __int8 *v21; // r8
  __int64 v22; // rcx
  int v23; // r14d
  char v25; // al
  _WORD *v26; // rax
  _DWORD *v27; // rax
  int v28; // r8d
  unsigned __int8 *v30; // [rsp+38h] [rbp-40h] BYREF
  void *Buf1; // [rsp+40h] [rbp-38h]
  __int16 v32; // [rsp+48h] [rbp-30h] BYREF
  char v33; // [rsp+4Ah] [rbp-2Eh]
  int v34; // [rsp+4Ch] [rbp-2Ch]
  unsigned __int16 v35; // [rsp+50h] [rbp-28h]
  void *Buf2[2]; // [rsp+58h] [rbp-20h]

  v6 = (_DWORD *)((char *)a2 + 4);
  v7 = 0;
  v32 = *((_WORD *)this + 3);
  v8 = -1;
  v9 = a3;
  v33 = *((_BYTE *)this + 8);
  Buf1 = a4;
  v11 = this;
  v34 = 0;
  v35 = 0;
  *(__m128i *)Buf2 = 0;
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v23 = 0;
    if ( *v6 == 0 )
      return v9;
    while ( 1 )
    {
      v30 = v9;
      if ( !wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v32,
              &v30,
              *((unsigned __int8 **)this + 4)) )
        break;
      if ( Size == v35 )
        v8 = memcmp_0(Buf1, Buf2[1], Size);
      else
        v8 = Size - v35;
      if ( v8 <= 0 )
        goto LABEL_35;
      v9 = v30;
      if ( (unsigned int)++v23 >= *v6 )
        return v9;
    }
    if ( *v6 != v23 )
    {
      v25 = *((_BYTE *)a2 + 2);
      *v6 = v23;
      if ( v25 == 1 )
      {
        v26 = *((_WORD **)a2 + 2);
        v22 = (unsigned __int16)v23;
        if ( v26 != nullptr )
        {
          *v26 = v23;
          goto LABEL_35;
        }
      }
      else
      {
        if ( v25 != 2 )
          goto LABEL_35;
        v27 = *((_DWORD **)a2 + 2);
        if ( v27 != nullptr )
        {
          if ( v6 != nullptr )
          {
            *v27 = v23;
            goto LABEL_35;
          }
          v22 = 0;
          *v27 = 0;
        }
      }
      *(_DWORD *)_o__errno(v22) = 22;
      invalid_parameter_noinfo();
    }
LABEL_35:
    v11 = this;
    goto LABEL_36;
  }
  v12 = (*((_QWORD *)this + 4) - (_QWORD)a3) / *((_QWORD *)this + 2);
  v13 = (unsigned int)*v6;
  if ( v13 > v12 && (_DWORD)v13 != (_DWORD)v12 )
  {
    v14 = *((_BYTE *)a2 + 2) == 1;
    *v6 = v12;
    if ( v14 )
    {
      v15 = (unsigned __int16)v12;
      v16 = *((_WORD **)a2 + 2);
      if ( v16 != nullptr )
      {
        *v16 = v15;
        goto LABEL_13;
      }
    }
    else
    {
      if ( *((_BYTE *)a2 + 2) != 2 )
        goto LABEL_13;
      v15 = *((_QWORD *)a2 + 2);
      if ( v15 != 0 )
      {
        if ( a2 != (wil::details_abi::UsageIndexProperty *)-4LL )
        {
          *(_DWORD *)v15 = v12;
          goto LABEL_13;
        }
        *(_DWORD *)v15 = 0;
      }
    }
    *(_DWORD *)_o__errno(v15) = 22;
    invalid_parameter_noinfo();
  }
LABEL_13:
  v17 = (unsigned int)*v6;
  v18 = Buf1;
  v19 = &v9[*((_QWORD *)v11 + 2) * (unsigned int)v17];
  v20 = wil::details_abi::RawUsageIndex::LowerBound(v11, v9, v17, Buf1, Size);
  v9 = v20;
  if ( v20 >= v19 )
    return v9;
  v21 = *((unsigned __int8 **)v11 + 4);
  v30 = v20;
  wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v32, &v30, v21);
  if ( Size == v35 )
    v8 = memcmp_0(v18, Buf2[1], Size);
  else
    v8 = Size - v35;
LABEL_36:
  if ( v8 != 0 )
    return v9;
  if ( v33 != 0 )
  {
    v28 = v34 + a6;
    if ( v34 != v34 + a6 )
    {
      if ( v33 == 1 )
      {
        if ( Buf2[0] != nullptr )
        {
          *(_WORD *)Buf2[0] = v28;
          goto LABEL_47;
        }
      }
      else
      {
        if ( v33 != 2 )
          goto LABEL_47;
        if ( Buf2[0] != nullptr )
        {
          *(_DWORD *)Buf2[0] = v28;
          goto LABEL_47;
        }
      }
      *(_DWORD *)_o__errno(v22) = 22;
      invalid_parameter_noinfo();
    }
LABEL_47:
    v7 = 1;
    goto LABEL_48;
  }
  if ( *((_BYTE *)v11 + 56) != 0 )
    goto LABEL_47;
LABEL_48:
  *((_BYTE *)v11 + 56) = v7;
  return nullptr;
}


// ==================== 0x180006ed0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180006f50: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180006f80: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1800070f4: ?GetCurrentModuleName@Vml@@YAPEBGXZ ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}


// ==================== 0x180007110: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180007154: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18002563D;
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


// ==================== 0x18000741c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180007488: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x1800074e4: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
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


// ==================== 0x1800075a0: ?GetModuleInfoFromPc@VmpModuleInfo@Vml@@SAPEBV12@PEAX@Z ====================
// Hidden C++ exception states: #wind=3
static const Vml::VmpModuleInfo *__fastcall Vml::VmpModuleInfo::GetModuleInfoFromPc(PVOID PcValue)
{
  __int64 v2; // rbx
  _QWORD *v3; // rdx
  __int64 *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *i; // rax
  __int64 j; // rcx
  HMODULE v8; // rbx
  HANDLE CurrentProcess; // rax
  unsigned __int16 v10; // r8
  void *v11; // rdi
  WCHAR *v12; // rdx
  DWORD ModuleFileNameW; // eax
  unsigned __int16 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-D8h]
  LPWSTR lpFilename[2]; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v20; // [rsp+40h] [rbp-B8h]
  struct _MODULEINFO modinfo; // [rsp+50h] [rbp-A8h] BYREF
  int v22; // [rsp+68h] [rbp-90h]
  PVOID v23; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v24[32]; // [rsp+78h] [rbp-80h] BYREF
  struct _MODULEINFO v25; // [rsp+98h] [rbp-60h]
  int v26; // [rsp+B0h] [rbp-48h]
  char v27[12]; // [rsp+C0h] [rbp-38h] BYREF
  int v28; // [rsp+CCh] [rbp-2Ch]
  PVOID BaseOfImage; // [rsp+D8h] [rbp-20h] BYREF

  v2 = 0;
  if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
  {
    AcquireSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr && *((_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 1) != 0 )
    {
      v3 = *(_QWORD **)Vml::VmpModuleInfo::gm_ModuleInfoMap;
      v4 = *(__int64 **)(*(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 8LL);
      v28 = 0;
      v5 = v3;
      while ( *((_BYTE *)v4 + 25) == 0 )
      {
        if ( v4[4] >= (unsigned __int64)PcValue )
        {
          v5 = v4;
          v4 = (__int64 *)*v4;
        }
        else
        {
          v4 = (__int64 *)v4[2];
        }
      }
      if ( v5 == v3
        || (unsigned __int64)PcValue < v5[9]
        || (unsigned __int64)PcValue >= v5[9] + (unsigned __int64)*((unsigned int *)v5 + 20) )
      {
        if ( v5 != (_QWORD *)*v3 )
        {
          if ( *((_BYTE *)v5 + 25) != 0 )
          {
            i = (_QWORD *)v5[2];
          }
          else
          {
            i = (_QWORD *)*v5;
            if ( *(_BYTE *)(*v5 + 25LL) != 0 )
            {
              for ( i = (_QWORD *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (_QWORD *)*i; i = (_QWORD *)i[1] )
                v5 = i;
              if ( *((_BYTE *)v5 + 25) != 0 )
                i = v5;
            }
            else
            {
              for ( j = i[2]; *(_BYTE *)(j + 25) == 0; j = *(_QWORD *)(j + 16) )
                i = (_QWORD *)j;
            }
          }
          if ( (unsigned __int64)PcValue >= i[9]
            && (unsigned __int64)PcValue < i[9] + (unsigned __int64)*((unsigned int *)i + 20) )
          {
            v2 = (__int64)(i + 5);
          }
        }
      }
      else
      {
        v2 = (__int64)(v5 + 5);
      }
    }
    ReleaseSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( v2 == 0 )
    {
      AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
      if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
      {
        BaseOfImage = nullptr;
        if ( RtlPcToFileHeader(PcValue, &BaseOfImage) != nullptr )
        {
          v8 = (HMODULE)BaseOfImage;
          *(_OWORD *)lpFilename = 0;
          v20 = (__m128i)_xmm;
          LOWORD(lpFilename[0]) = 0;
          v22 = 0;
          CurrentProcess = GetCurrentProcess();
          try
          {
            v11 = CurrentProcess;
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename,
              0x104u,
              v10);
            v12 = (WCHAR *)lpFilename;
            if ( v20.m128i_i64[1] > 7uLL )
              v12 = lpFilename[0];
            ModuleFileNameW = GetModuleFileNameW(v8, v12, 0x105u);
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename,
              ModuleFileNameW,
              v14);
            memset(&modinfo, 0, sizeof(modinfo));
            K32GetModuleInformation(v11, v8, &modinfo, 0x18u);
            v15 = RtlpImageNtHeader(v8);
            if ( v15 != 0 )
              v22 = *(_DWORD *)(v15 + 8);
            v23 = BaseOfImage;
            std::wstring::wstring(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename);
            v26 = v22;
            v25 = modinfo;
            v2 = *(_QWORD *)std::map<void *,Vml::VmpModuleInfo>::insert<std::pair<void *,Vml::VmpModuleInfo>,0>(
                              v16,
                              (__int64)v27,
                              (__int64 *)&v23)
               + 40LL;
            v18 = v2;
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename);
          }
          catch ( ... )
          {
            v2 = v18;
          }
        }
      }
      ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    }
  }
  return (const Vml::VmpModuleInfo *)v2;
}


// ==================== 0x18000789c: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180007994: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180007a60: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v9, (unsigned int)"wil", (const char *)0x8000FFFFLL, PreviousCount);
  return 2147549183LL;
}


// ==================== 0x180007bfc: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180007dcc: ?Initalize@VmpModuleInfo@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Vml::VmpModuleInfo::Initalize()
{
  _QWORD *v0; // rax
  std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *v1; // [rsp+30h] [rbp+8h]

  InitializeSRWLock(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  try
  {
    v1 = (std::_Tree<class std::_Tmap_traits<void *, Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, Vml::VmpModuleInfo>>, 0>> *)operator new(0x10u);
    *(_QWORD *)v1 = 0;
    *((_QWORD *)v1 + 1) = 0;
    v0 = operator new(0x68u);
    *v0 = v0;
    v0[1] = v0;
    v0[2] = v0;
    *((_WORD *)v0 + 12) = 257;
    *(_QWORD *)v1 = v0;
    Vml::VmpModuleInfo::gm_ModuleInfoMap = v1;
  }
  catch ( ... )
  {
  }
  ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
}


// ==================== 0x180007e60: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180007e6c: ?Instance@VmWorkerTrace@@KAPEAV1@XZ ====================
static VmWorkerTrace *__fastcall VmWorkerTrace::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending != 0 )
  {
    qword_18003B0E8 = 0;
    dword_18003B0F4 = 0;
    Context = &qword_18003B0E0;
    qword_18003B0E0 = (__int64)&VmWorkerTrace::`vftable';
    byte_18003B0F0 = 0;
    CallbackContext = &`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
    qword_18003B0E8 = (__int64)CallbackContext;
    byte_18003B0F0 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_18003B0F4 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18003B0E0 + 8))(&qword_18003B0E0);
    InitOnceComplete(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &qword_18003B0E0);
  }
  return (VmWorkerTrace *)Context;
}


// ==================== 0x180007f7c: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x1800080c0: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1800083d8: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180008474: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
unsigned __int8 *__fastcall wil::details_abi::RawUsageIndex::LowerBound(
        wil::details_abi::RawUsageIndex *this,
        unsigned __int8 *a2,
        unsigned __int64 a3,
        void *a4,
        size_t Size)
{
  unsigned __int64 v6; // rbx
  unsigned __int8 *v9; // r8
  int v10; // ecx
  unsigned __int8 *v12; // [rsp+20h] [rbp-58h] BYREF
  __int16 v13; // [rsp+28h] [rbp-50h] BYREF
  char v14; // [rsp+2Ah] [rbp-4Eh]
  int v15; // [rsp+2Ch] [rbp-4Ch]
  unsigned __int16 v16; // [rsp+30h] [rbp-48h]
  void *Buf2[2]; // [rsp+38h] [rbp-40h]

  v13 = *((_WORD *)this + 3);
  v14 = *((_BYTE *)this + 8);
  v6 = a3;
  v15 = 0;
  v16 = 0;
  *(__m128i *)Buf2 = 0;
  while ( v6 != 0 )
  {
    v9 = *((unsigned __int8 **)this + 4);
    v12 = &a2[*((_QWORD *)this + 2) * (v6 >> 1)];
    wil::details_abi::UsageIndexProperty::Read((wil::details_abi::UsageIndexProperty *)&v13, &v12, v9);
    if ( Size == v16 )
      v10 = memcmp_0(a4, Buf2[1], Size);
    else
      v10 = Size - v16;
    if ( v10 <= 0 )
    {
      v6 >>= 1;
    }
    else
    {
      a2 = v12;
      v6 += -1LL - (v6 >> 1);
    }
  }
  return a2;
}


// ==================== 0x180008580: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1800086c0: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800086fc: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180008760: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000879c: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x1800088b0: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180008970: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::ProcessShutdown(wil::details_abi::FeatureStateData *this)
{
  _BYTE v2[64]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v3[64]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v4[64]; // [rsp+A0h] [rbp-58h] BYREF

  wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)v2);
  if ( *((_BYTE *)this + 64) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v2,
      (wil::details_abi::FeatureStateData *)((char *)this + 8));
  if ( *((_BYTE *)this + 128) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v3,
      (wil::details_abi::FeatureStateData *)((char *)this + 72));
  if ( *((_BYTE *)this + 192) != 0 )
    wil::details_abi::RawUsageIndex::Swap(
      (wil::details_abi::RawUsageIndex *)v4,
      (wil::details_abi::FeatureStateData *)((char *)this + 136));
  wil::details_abi::UsageIndexes::Record((wil::details_abi::UsageIndexes *)v2);
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)v2);
}


// ==================== 0x180008a18: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
void __fastcall wil::details::FeatureStateManager::QueueBackgroundSRUMUsageReporting(
        RTL_SRWLOCK *pv,
        DWORD a2,
        unsigned __int16 a3,
        int a4)
{
  RTL_SRWLOCK *v8; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *Ptr; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-58h] BYREF
  int v13; // [rsp+28h] [rbp-50h]

  if ( LOBYTE(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 5);
    pftDueTime.dwLowDateTime = a2;
    pftDueTime.dwHighDateTime = a3;
    v13 = a4;
    wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[29], &pftDueTime, 0xCu);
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


// ==================== 0x180008b70: ?RaiseExceptionAndTerminate@Vml@@YAXIIPEA_K@Z ====================
void __fastcall Vml::RaiseExceptionAndTerminate(Vml *this, unsigned int a2, const void *a3, unsigned __int64 *a4)
{
  DWORD v6; // ebx
  DWORD v7; // eax
  struct _EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  v6 = (unsigned int)this;
  memset_0(&pExceptionRecord.NumberParameters + 1, 0, 0x7Cu);
  pExceptionRecord.ExceptionRecord = nullptr;
  pExceptionRecord.NumberParameters = 0;
  pExceptionRecord.ExceptionAddress = Vml::RaiseExceptionAndTerminate;
  pExceptionRecord.ExceptionCode = v6;
  pExceptionRecord.ExceptionFlags = 1;
  if ( a3 != nullptr )
  {
    v7 = 15;
    if ( a2 <= 0xF )
      v7 = a2;
    pExceptionRecord.NumberParameters = v7;
    memcpy_0(pExceptionRecord.ExceptionInformation, a3, 8LL * v7);
  }
  RaiseFailFastException(&pExceptionRecord, nullptr, 0);
}


// ==================== 0x180008c08: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180008d50: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180008d9c: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180008eac: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180008ed0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180008ee4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180009020: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180009040: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180009060: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind, unsigned int, 2> *this,
        enum wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  enum wil_details_ServiceReportingKind v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v6, 4u, &v5, 4u, a4);
}


// ==================== 0x1800090b4: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 0> *this,
        wil_details_ServiceReportingKind a2,
        int a3)
{
  int v4; // [rsp+30h] [rbp-28h] BYREF
  wil_details_ServiceReportingKind v5; // [rsp+38h] [rbp-20h] BYREF

  v5 = a2;
  v4 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v5, 4u, &v4, 4u, 1u);
}


// ==================== 0x18000910c: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details_abi::FeatureStateData::RecordUsage(PSRWLOCK SRWLock)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const wil::details_abi::RawUsageIndex *v4; // r9
  _BYTE v5[64]; // [rsp+20h] [rbp-D8h] BYREF
  _BYTE v6[64]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE v7[64]; // [rsp+A0h] [rbp-58h] BYREF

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


// ==================== 0x1800091d0: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
bool __fastcall wil::details_abi::RawUsageIndex::RecordUsage(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        unsigned __int64 a5,
        unsigned int a6)
{
  unsigned __int64 v11; // r8
  void *v12; // rsi
  void *v13; // rdi
  HANDLE ProcessHeap; // rax
  HANDLE v15; // rax
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  void *v18[2]; // [rsp+30h] [rbp-78h] BYREF
  __m128i v19; // [rsp+40h] [rbp-68h]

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


// ==================== 0x18000934c: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
char __fastcall wil::details_abi::RawUsageIndex::RecordUsageInternal(
        wil::details_abi::RawUsageIndex *this,
        void *Buf1,
        size_t Size,
        void *a4,
        size_t a5,
        unsigned int a6)
{
  __int64 v7; // rdi
  void *v8; // r13
  char *v11; // rdi
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int v14; // esi
  unsigned int v15; // r14d
  unsigned int v16; // esi
  unsigned __int8 *v17; // r8
  char v18; // si
  __int64 v19; // rcx
  char v20; // r14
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
  char v34; // [rsp+30h] [rbp-79h]
  __int16 v36; // [rsp+48h] [rbp-61h] BYREF
  char v37; // [rsp+4Ah] [rbp-5Fh]
  unsigned int v38; // [rsp+4Ch] [rbp-5Dh]
  __int16 v39; // [rsp+50h] [rbp-59h]
  __int64 v40; // [rsp+58h] [rbp-51h]
  void *v41; // [rsp+60h] [rbp-49h]
  void *Src; // [rsp+68h] [rbp-41h] BYREF
  unsigned __int16 v43; // [rsp+70h] [rbp-39h] BYREF
  char v44; // [rsp+72h] [rbp-37h]
  unsigned int v45; // [rsp+74h] [rbp-35h]
  unsigned __int16 v46; // [rsp+78h] [rbp-31h]
  void *Buf2[2]; // [rsp+80h] [rbp-29h]
  __int16 v48; // [rsp+90h] [rbp-19h] BYREF
  char v49; // [rsp+92h] [rbp-17h]
  int v50; // [rsp+94h] [rbp-15h]
  __int16 v51; // [rsp+98h] [rbp-11h]
  __m128i v52; // [rsp+A0h] [rbp-9h]

  v7 = *((_QWORD *)this + 3);
  v8 = a4;
  if ( v7 == 0 )
    return 0;
  v43 = *((_WORD *)this + 1);
  v11 = (char *)(v7 + 10);
  v44 = *((_BYTE *)this + 4);
  v45 = 0;
  v46 = 0;
  *(__m128i *)Buf2 = 0;
  v34 = 0;
  while ( 1 )
  {
    v17 = *((unsigned __int8 **)this + 4);
    Src = v11;
    v18 = wil::details_abi::UsageIndexProperty::Read(
            (wil::details_abi::UsageIndexProperty *)&v43,
            (unsigned __int8 **)&Src,
            v17);
    if ( v18 == 0 )
    {
      v11 = (char *)Src;
      *((_QWORD *)this + 4) = Src;
      goto LABEL_33;
    }
    if ( Size == v46 )
      v12 = (unsigned int)memcmp_0(Buf1, Buf2[1], Size);
    else
      v12 = (unsigned int)Size - v46;
    if ( (int)v12 < 0 )
    {
      Src = v11;
      goto LABEL_33;
    }
    if ( (_DWORD)v12 == 0 )
      break;
    v11 = (char *)Src;
    if ( *((_QWORD *)this + 2) != 0 )
    {
      v13 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
      v14 = v45;
      if ( v45 > v13 && v45 != (_DWORD)v13 )
      {
        v14 = (*((_QWORD *)this + 4) - *((_QWORD *)this + 3)) / *((_QWORD *)this + 2);
        v45 = v14;
        if ( v44 == 1 )
        {
          if ( Buf2[0] != nullptr )
          {
            *(_WORD *)Buf2[0] = v13;
            goto LABEL_18;
          }
        }
        else
        {
          if ( v44 != 2 )
            goto LABEL_18;
          if ( Buf2[0] != nullptr )
          {
            *(_DWORD *)Buf2[0] = v13;
            goto LABEL_18;
          }
        }
        *(_DWORD *)_o__errno(v12) = 22;
        invalid_parameter_noinfo();
      }
LABEL_18:
      v11 += *((_QWORD *)this + 2) * v14;
    }
    else
    {
      v15 = v45;
      v16 = 0;
      v48 = *((_WORD *)this + 3);
      v49 = *((_BYTE *)this + 8);
      v50 = 0;
      v51 = 0;
      v52 = 0;
      if ( v45 != 0 )
      {
        do
        {
          if ( wil::details_abi::UsageIndexProperty::Read(
                 (wil::details_abi::UsageIndexProperty *)&v48,
                 (unsigned __int8 **)&Src,
                 *((unsigned __int8 **)this + 4)) == 0 )
            break;
          ++v16;
        }
        while ( v16 < v15 );
        v11 = (char *)Src;
        v8 = a4;
      }
      if ( v15 != v16 )
      {
        v45 = v16;
        if ( v44 == 1 )
        {
          if ( Buf2[0] == nullptr )
            goto LABEL_30;
          *(_WORD *)Buf2[0] = v16;
        }
        else if ( v44 == 2 )
        {
          if ( Buf2[0] != nullptr )
          {
            *(_DWORD *)Buf2[0] = v16;
          }
          else
          {
LABEL_30:
            *(_DWORD *)_o__errno(v12) = 22;
            invalid_parameter_noinfo();
          }
        }
      }
    }
  }
  Src = wil::details_abi::RawUsageIndex::FindInsertionPointOrIncrement(
          this,
          (wil::details_abi::UsageIndexProperty *)&v43,
          (unsigned __int8 *)Src,
          v8,
          a5,
          a6);
  v11 = (char *)Src;
  if ( Src == nullptr )
    return 1;
  v34 = 1;
LABEL_33:
  v19 = 0;
  v20 = v44;
  if ( v34 != 0 )
  {
    v22 = Buf2[0];
    v21 = v45;
  }
  else
  {
    v21 = 1;
    v45 = 1;
    v22 = nullptr;
    v46 = Size;
    Buf2[0] = nullptr;
    Buf2[1] = Buf1;
    if ( v43 != 0 )
      v19 = v43;
    else
      v19 = (unsigned __int16)Size + 2LL;
    if ( v44 == 1 )
    {
      v19 += 2;
    }
    else if ( v44 == 2 )
    {
      v19 += 4;
    }
  }
  v24 = *((unsigned __int16 *)this + 3);
  v25 = *((_BYTE *)this + 8);
  v38 = a6;
  v39 = a5;
  v36 = v24;
  v37 = v25;
  v40 = 0;
  v41 = a4;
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
  v27 = v24 + v19;
  v28 = *((_QWORD *)this + 4);
  if ( ((v26 - v28) & -(__int64)(v28 < v26)) >= v24 + v19 )
  {
    v29 = &v11[v27];
    v30 = v26 - v27 - (_QWORD)v11;
    v31 = v28 - (_QWORD)v11;
    if ( v31 != 0 )
    {
      if ( v29 != nullptr && v11 != nullptr )
      {
        if ( v30 >= v31 )
        {
          memmove_0(v29, v11, v31);
          goto LABEL_61;
        }
        *(_DWORD *)_o__errno(v29) = 34;
      }
      else
      {
        *(_DWORD *)_o__errno(v29) = 22;
      }
      invalid_parameter_noinfo();
    }
LABEL_61:
    v32 = (unsigned __int8 *)(v27 + *((_QWORD *)this + 4));
    *((_QWORD *)this + 4) = v32;
    if ( v34 != 0 )
    {
      if ( v20 != 0 )
      {
        v33 = v21 + 1;
        if ( v20 == 1 )
        {
          if ( v22 != nullptr )
          {
            *v22 = v33;
            goto LABEL_71;
          }
        }
        else
        {
          if ( v20 != 2 )
            goto LABEL_71;
          if ( v22 != nullptr )
          {
            *(_DWORD *)v22 = v33;
            goto LABEL_71;
          }
        }
        *(_DWORD *)_o__errno(v29) = 22;
        invalid_parameter_noinfo();
      }
    }
    else
    {
      wil::details_abi::UsageIndexProperty::Write(
        (wil::details_abi::UsageIndexProperty *)&v43,
        (unsigned __int8 **)&Src,
        v32);
    }
LABEL_71:
    wil::details_abi::UsageIndexProperty::Write(
      (wil::details_abi::UsageIndexProperty *)&v36,
      (unsigned __int8 **)&Src,
      *((unsigned __int8 **)this + 4));
    *((_BYTE *)this + 56) = 1;
    return 1;
  }
  return 0;
}


// ==================== 0x180009764: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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
  unsigned __int8 *v28[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v29; // [rsp+50h] [rbp-B0h] BYREF
  void **v30; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v31; // [rsp+60h] [rbp-A0h]
  _WORD *v32; // [rsp+70h] [rbp-90h]
  wil::details::in1diag3 *v33; // [rsp+C0h] [rbp-40h]
  __int128 v34; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v35; // [rsp+E0h] [rbp-20h]
  __int64 v36; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v37; // [rsp+F8h] [rbp-8h] BYREF
  char v38; // [rsp+FAh] [rbp-6h]
  int v39; // [rsp+FCh] [rbp-4h]
  unsigned __int16 v40; // [rsp+100h] [rbp+0h]
  __m128i v41; // [rsp+108h] [rbp+8h]
  __int64 v42; // [rsp+118h] [rbp+18h] BYREF
  int v43; // [rsp+120h] [rbp+20h] BYREF
  int v44; // [rsp+128h] [rbp+28h] BYREF
  _WORD v45[2]; // [rsp+130h] [rbp+30h] BYREF
  char v46; // [rsp+134h] [rbp+34h]
  __int16 v47; // [rsp+136h] [rbp+36h]
  char v48; // [rsp+138h] [rbp+38h]
  __int64 v49; // [rsp+140h] [rbp+40h]
  __int64 v50; // [rsp+148h] [rbp+48h]
  __m128i v51; // [rsp+150h] [rbp+50h]
  LPVOID lpMem; // [rsp+160h] [rbp+60h]
  __int16 v53; // [rsp+168h] [rbp+68h]
  char v54; // [rsp+16Ah] [rbp+6Ah]
  __int64 v55; // [rsp+170h] [rbp+70h] BYREF
  __int64 v56; // [rsp+178h] [rbp+78h] BYREF
  __int64 v57; // [rsp+180h] [rbp+80h] BYREF
  __int64 v58; // [rsp+188h] [rbp+88h] BYREF
  _BYTE v59[4096]; // [rsp+190h] [rbp+90h] BYREF

  v4 = a3;
  v5 = this;
  v6 = (wil::details_abi *)((char *)this + 8 * (_QWORD)a2);
  v7 = 0;
  v56 = 0;
  while ( 1 )
  {
    LOBYTE(a3) = *(_BYTE *)(v4 + 8);
    v8 = *(unsigned __int16 *)(v4 + 6);
    LOBYTE(a2) = *(_BYTE *)(v4 + 4);
    v9 = *(_WORD *)(v4 + 2);
    v45[0] = *(_WORD *)v4;
    v45[1] = v9;
    v46 = (char)a2;
    v47 = v8;
    v48 = a3;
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
      v49 = v10;
    }
    else
    {
      v49 = 0;
    }
    v50 = 0;
    v51 = 0;
    lpMem = nullptr;
    v53 = 0;
    v54 = 0;
    v44 = 0;
    v43 = 4096;
    WnfStateData = (wil::details *)(unsigned int)wil_details_NtQueryWnfStateData(
                                                   (_DWORD)v5,
                                                   (_DWORD)a2,
                                                   a3,
                                                   (unsigned int)&v44,
                                                   (__int64)v59,
                                                   (__int64)&v43);
    wil::details::NtStatusToHr(WnfStateData);
    if ( (_DWORD)WnfStateData != 0 )
    {
      v12 = 0;
      v43 = 0;
      v44 = 0;
    }
    else
    {
      v12 = v43;
    }
    wil::details_abi::RawUsageIndex::SetBuffer((wil::details_abi::RawUsageIndex *)v45, v59, v12, 0x1000u);
    if ( HIBYTE(v53) != 0 )
      break;
    v55 = 0;
    *(_QWORD *)&v34 = &v55;
    *((_QWORD *)&v34 + 1) = &v56;
    v35.m128i_i64[0] = (__int64)v45;
    v30 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
    v31 = v34;
    v32 = v45;
    v33 = (wil::details::in1diag3 *)&v30;
    v28[1] = (unsigned __int8 *)&v29;
    v28[0] = (unsigned __int8 *)(*(_QWORD *)(v4 + 24) + 10LL);
    v13 = *(_BYTE *)(v4 + 4);
    LOWORD(v34) = *(_WORD *)(v4 + 2);
    BYTE2(v34) = v13;
    DWORD1(v34) = 0;
    WORD4(v34) = 0;
    v35 = 0;
    v14 = *(_BYTE *)(v4 + 8);
    v37 = *(_WORD *)(v4 + 6);
    v38 = v14;
    v39 = 0;
    v40 = 0;
    v41 = 0;
LABEL_20:
    while ( wil::details_abi::UsageIndexProperty::Read(
              (wil::details_abi::UsageIndexProperty *)&v34,
              v28,
              *(unsigned __int8 **)(v4 + 32)) != 0 )
    {
      v15 = 0;
      v16 = DWORD1(v34);
      if ( DWORD1(v34) != 0 )
      {
        v17 = v35.m128i_i64[1];
        while ( wil::details_abi::UsageIndexProperty::Read(
                  (wil::details_abi::UsageIndexProperty *)&v37,
                  v28,
                  *(unsigned __int8 **)(v4 + 32)) != 0 )
        {
          v43 = v39;
          v57 = v40;
          v42 = v41.m128i_i64[1];
          v58 = WORD4(v34);
          v36 = v17;
          if ( v33 == nullptr )
            wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
          v26 = &v57;
          if ( (*(unsigned __int8 (__fastcall **)(wil::details::in1diag3 *, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v33 + 32LL))(
                 v33,
                 &v36,
                 &v58,
                 &v42) == 0 )
          {
            if ( v33 != nullptr )
              (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v33 + 24LL))(v33);
            v19 = 0;
            goto LABEL_24;
          }
          if ( ++v15 >= v16 )
            goto LABEL_20;
        }
      }
    }
    if ( v33 != nullptr )
      (*(void (__fastcall **)(wil::details::in1diag3 *))(*(_QWORD *)v33 + 24LL))(v33);
    v19 = 1;
LABEL_24:
    if ( (_BYTE)v53 == 0 )
      goto LABEL_32;
    updated = wil_details_NtUpdateWnfStateData((_DWORD)v5, v50, v51.m128i_i32[0] - (int)v50, v18, (_DWORD)v26, v44, 1);
    if ( updated != -1073741823 )
    {
      if ( updated != 0 )
        wil_details_NtUpdateWnfStateData((_DWORD)v5, v50, v51.m128i_i32[0] - v50, v21, v27, 0, 0);
LABEL_32:
      v5 = (wil::details_abi *)((char *)v5 + 8);
      v56 = v55;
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


// ==================== 0x180009b1c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  DWORD LastError; // ebp
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rcx
  unsigned int v9; // r8d
  const char *v10; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v12; // r8d
  const char *v13; // r9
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
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v12, v13);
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
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v6, v7);
        SetLastError(LastError);
      }
      wil::details_abi::ThreadLocalStorage<wil::details_abi::ThreadLocalData>::~ThreadLocalStorage<wil::details_abi::ThreadLocalData>((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 40));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)((char *)this + 16));
      v8 = *((void **)this + 1);
      if ( v8 != nullptr && !CloseHandle(v8) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v9, v10);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x180009cb8: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  DWORD LastError; // ebp
  unsigned int v6; // r8d
  const char *v7; // r9
  void *v8; // rcx
  unsigned int v9; // r8d
  const char *v10; // r9
  HANDLE ProcessHeap; // rax
  unsigned int v12; // r8d
  const char *v13; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    if ( --*(_DWORD *)this == 0 )
      wil::details_abi::FeatureStateData::ProcessShutdown((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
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
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v4);
    }
    if ( --*(_DWORD *)this != 0 )
    {
      if ( v2 != nullptr && !ReleaseMutex(v2) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v12, v13);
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
          wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v6, v7);
        SetLastError(LastError);
      }
      wil::details_abi::FeatureStateData::~FeatureStateData((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 32));
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)((char *)this + 16));
      v8 = *((void **)this + 1);
      if ( v8 != nullptr && !CloseHandle(v8) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v9, v10);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
  }
}


// ==================== 0x180009e64: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
  const WCHAR *v8; // [rsp+B8h] [rbp+7h] BYREF
  const unsigned __int16 *v9; // [rsp+C0h] [rbp+Fh] BYREF
  const WCHAR *v10; // [rsp+C8h] [rbp+17h] BYREF
  const unsigned __int16 *v11; // [rsp+D0h] [rbp+1Fh] BYREF
  const unsigned __int16 *v12; // [rsp+D8h] [rbp+27h] BYREF
  const WCHAR *v13; // [rsp+E0h] [rbp+2Fh] BYREF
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
    v8 = *((const WCHAR **)a2 + 15);
    v9 = *((const unsigned __int16 **)a2 + 14);
    v18 = *((_DWORD *)a2 + 26);
    v10 = *((const WCHAR **)a2 + 12);
    v11 = *((const unsigned __int16 **)a2 + 11);
    v19 = *((_DWORD *)a2 + 20);
    v12 = *((const unsigned __int16 **)a2 + 9);
    v20 = *((_DWORD *)a2 + 8);
    v13 = *((const WCHAR **)a2 + 3);
    v5 = *(_DWORD *)a2;
    v14 = *((const unsigned __int16 **)a2 + 16);
    v6 = *((_DWORD *)a2 + 16);
    v15 = *((const unsigned __int16 **)a2 + 7);
    v7 = *((_DWORD *)a2 + 2);
    v16 = 0x1000000;
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v4,
      &unk_18002A927,
      (const _GUID *)0x200000000000LL,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v17,
      (const struct _tlgWrapperByVal<8> *)&v16,
      (const struct _tlgWrapperByVal<4> *)&v7,
      &v15,
      (const struct _tlgWrapperByVal<4> *)&v6,
      &v14,
      (const struct _tlgWrapperByVal<4> *)&v5,
      &v13,
      (const struct _tlgWrapperByVal<4> *)&v20,
      &v12,
      (const struct _tlgWrapperByVal<4> *)&v19,
      &v11,
      &v10,
      (const struct _tlgWrapperByVal<4> *)&v18,
      &v9,
      &v8);
  }
}


// ==================== 0x180009fc4: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
  const WCHAR *v11; // [rsp+D8h] [rbp-60h] BYREF
  const unsigned __int16 *v12; // [rsp+E0h] [rbp-58h] BYREF
  const WCHAR *v13; // [rsp+E8h] [rbp-50h] BYREF
  const unsigned __int16 *v14; // [rsp+F0h] [rbp-48h] BYREF
  const unsigned __int16 *v15; // [rsp+F8h] [rbp-40h] BYREF
  const WCHAR *v16; // [rsp+100h] [rbp-38h] BYREF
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
    v11 = *((const WCHAR **)a2 + 15);
    v12 = *((const unsigned __int16 **)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = *((const WCHAR **)a2 + 12);
    v14 = *((const unsigned __int16 **)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = *((const unsigned __int16 **)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = *((const WCHAR **)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = *((const unsigned __int16 **)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = *((const unsigned __int16 **)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_18002A7F1,
      nullptr,
      a4,
      (const struct _tlgWrapperByVal<8> *)&v19,
      (const struct _tlgWrapperByVal<4> *)&v9,
      &v18,
      (const struct _tlgWrapperByVal<4> *)&v8,
      &v17,
      (const struct _tlgWrapperByVal<4> *)&v7,
      &v16,
      (const struct _tlgWrapperByVal<4> *)&v6,
      &v15,
      (const struct _tlgWrapperByVal<4> *)&v5,
      &v14,
      &v13,
      (const struct _tlgWrapperByVal<4> *)&v22,
      &v12,
      &v11,
      (const struct _tlgWrapperByVal<4> *)&v21,
      (const struct _tlgWrapperByVal<4> *)&v20,
      &v10);
  }
}


// ==================== 0x18000a130: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x18000a230: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x18000a244: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000a264: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000a284: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000a2b0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x18000a330: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x18000a3b0: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x18000a5c4: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::SetBuffer(
        wil::details_abi::RawUsageIndex *this,
        _WORD *a2,
        unsigned __int64 a3,
        const char *a4)
{
  void *v8; // rsi
  HANDLE ProcessHeap; // rax
  _WORD *v10; // rcx
  char v11; // al
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned __int64)a4 < 0xA )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x148A,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Staging.h",
      a4);
  v8 = *((void **)this + 6);
  *((_QWORD *)this + 6) = 0;
  if ( v8 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v8);
  }
  *((_QWORD *)this + 3) = a2;
  *((_QWORD *)this + 4) = (char *)a2 + a3;
  *((_QWORD *)this + 5) = &a4[(_QWORD)a2];
  *((_BYTE *)this + 57) = 0;
  if ( a3 < 0xA )
    goto LABEL_14;
  v10 = a2 + 1;
  if ( *a2 != 0 || (v11 = 0, *v10 > *(_WORD *)this) )
    v11 = 1;
  *((_BYTE *)this + 57) = v11;
  if ( *a2 != 0
    || *v10 != *(_WORD *)this
    || a2[2] != *((_WORD *)this + 1)
    || *((_BYTE *)a2 + 8) != *((_BYTE *)this + 4)
    || a2[3] != *((_WORD *)this + 3)
    || *((_BYTE *)a2 + 9) != *((_BYTE *)this + 8) )
  {
LABEL_14:
    *a2 = 0;
    a2[1] = *(_WORD *)this;
    a2[2] = *((_WORD *)this + 1);
    *((_BYTE *)a2 + 8) = *((_BYTE *)this + 4);
    a2[3] = *((_WORD *)this + 3);
    *((_BYTE *)a2 + 9) = *((_BYTE *)this + 8);
    *((_QWORD *)this + 4) = *((_QWORD *)this + 3) + 10LL;
  }
}


// ==================== 0x18000a6f8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000ac28: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x18000ad1c: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x18000adc4: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x18000ae54: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
void __fastcall wil::details::FeatureStateManager::SubscribeToEnabledStateChanges(
        RTL_SRWLOCK *this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ **a2,
        void (*a3)(void *),
        void *a4)
{
  RTL_SRWLOCK *v8; // rbx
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


// ==================== 0x18000af4c: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x18000b060: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000b0f8: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
void __fastcall wil::details_abi::RawUsageIndex::Swap(
        wil::details_abi::RawUsageIndex *this,
        wil::details_abi::RawUsageIndex *a2)
{
  __int64 v2; // rbp
  __int64 v5; // xmm0_8
  __int64 v6; // rax
  void *v7; // rsi
  HANDLE ProcessHeap; // rax
  void *v9; // rsi
  HANDLE v10; // rax
  char v11; // cl
  char v12; // al
  char v13; // cl
  __int64 v14; // [rsp+20h] [rbp-38h]
  __int128 v15; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)this + 6);
  v15 = *(_OWORD *)((char *)this + 24);
  v5 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 6) = 0;
  v14 = v5;
  *(_OWORD *)((char *)this + 24) = *(_OWORD *)((char *)a2 + 24);
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 5);
  v6 = *((_QWORD *)a2 + 6);
  *((_QWORD *)a2 + 6) = 0;
  v7 = *((void **)this + 6);
  *((_QWORD *)this + 6) = v6;
  if ( v7 != nullptr )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v7);
  }
  *(_OWORD *)((char *)a2 + 24) = v15;
  *((_QWORD *)a2 + 5) = v14;
  v9 = *((void **)a2 + 6);
  *((_QWORD *)a2 + 6) = v2;
  if ( v9 != nullptr )
  {
    v10 = GetProcessHeap();
    HeapFree(v10, 0, v9);
  }
  v11 = *((_BYTE *)this + 56);
  *((_BYTE *)this + 56) = *((_BYTE *)a2 + 56);
  v12 = *((_BYTE *)a2 + 57);
  *((_BYTE *)a2 + 56) = v11;
  v13 = *((_BYTE *)this + 57);
  *((_BYTE *)this + 57) = v12;
  *((_BYTE *)a2 + 57) = v13;
}


// ==================== 0x18000b1dc: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x18000b200: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000b22c: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x18000b248: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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
  __int64 v19; // r8
  const char *v20; // r9
  void *v21; // rdi
  int v22; // eax
  unsigned int v23; // esi
  unsigned int v24; // r8d
  const char *v25; // r9
  unsigned int v26; // r8d
  const char *v27; // r9
  unsigned int v28; // r8d
  const char *v29; // r9
  unsigned int v30; // r8d
  const char *v31; // r9
  unsigned int v32; // r8d
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  int v36; // [rsp+28h] [rbp-E0h] BYREF
  int v37[3]; // [rsp+2Ch] [rbp-DCh] BYREF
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
      return wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, v34, v35);
    return 0;
  }
  v37[0] = 0;
  v36 = 0;
  ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v10, v37);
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
  v21 = v18;
  if ( v18 == nullptr )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, v19, v20);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v32, v33);
    return LastError;
  }
  v22 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v18, &v36);
  v23 = v22;
  if ( v22 >= 0 )
  {
    if ( !CloseHandle(v21) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v28, v29);
    *a3 = v37[0] | (unsigned __int64)((__int64)v36 << 31);
    if ( !CloseHandle(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v30, v31);
    return 0;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v22);
  if ( !CloseHandle(v21) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v24, v25);
  if ( !CloseHandle(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v26, v27);
  return v23;
}


// ==================== 0x18000b520: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x18000b594: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x18000b620: ?VmlDebugSetDefaultTraceFilter@@YAXXZ ====================
void __fastcall VmlDebugSetDefaultTraceFilter()
{
  _QWORD *v0; // rdi
  __int64 *v1; // rdx
  volatile __int64 *v2; // rcx
  __int64 i; // r8
  __int64 v4; // rax
  int j; // ebx
  DWORD pcbData; // [rsp+48h] [rbp+7h] BYREF
  int pvData; // [rsp+4Ch] [rbp+Bh] BYREF
  HKEY hkey; // [rsp+50h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+58h] [rbp+17h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v11; // [rsp+68h] [rbp+27h] BYREF
  WCHAR Value[12]; // [rsp+70h] [rbp+2Fh] BYREF

  v0 = &g_TraceEnabled;
  g_TraceLevel = 2;
  v1 = (__int64 *)&unk_180026220;
  v2 = (volatile __int64 *)&g_TraceEnabled;
  for ( i = 32; i != 0; --i )
  {
    v4 = *v1++;
    _InterlockedExchange64(v2++, v4);
  }
  hKey = nullptr;
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         0x20019u,
         &hKey) == 0 )
  {
    pvData = 0;
    v11 = 0;
    hkey = nullptr;
    if ( RegOpenKeyExW(hKey, L"VML", 0, 0x20019u, &hkey) == 0 )
    {
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"TraceFlags", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"StopLevel", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      RegGetValueW(hkey, nullptr, L"DebugBreakEnabled", 0x10u, nullptr, &pvData, &pcbData);
      pcbData = 4;
      if ( RegGetValueW(hkey, nullptr, L"TraceLevel", 0x10u, nullptr, &pvData, &pcbData) == 0 )
        g_TraceLevel = pvData;
      phkResult = nullptr;
      if ( RegOpenKeyExW(hkey, L"TraceLevelsEnabled", 0, 0x20019u, &phkResult) == 0 )
      {
        for ( j = 0; j < 32; ++j )
        {
          swprintf_s<10>(Value, L"Trace%i", (unsigned int)j);
          pcbData = 8;
          if ( RegGetValueW(phkResult, nullptr, Value, 0x40u, nullptr, &v11, &pcbData) == 0 )
            *v0 = v11;
          ++v0;
        }
      }
      if ( phkResult != nullptr )
        RegCloseKey(phkResult);
    }
    pcbData = 4;
    RegGetValueW(hKey, nullptr, L"ClientAssertMask", 0x10u, nullptr, &pvData, &pcbData);
    if ( hkey != nullptr )
      RegCloseKey(hkey);
  }
  if ( hKey != nullptr )
    RegCloseKey(hKey);
}


// ==================== 0x18000b930: ?VmlEtwTraceFilterCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
void __fastcall VmlEtwTraceFilterCallback(
        LPCGUID SourceId,
        ULONG IsEnabled,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword,
        ULONGLONG MatchAllKeyword,
        PEVENT_FILTER_DESCRIPTOR FilterData)
{
  unsigned int v6; // edx
  ULONGLONG Ptr; // rcx
  ULONG Type; // r10d
  __int64 *v9; // r8
  unsigned __int16 v10; // r9

  v6 = 0;
  if ( FilterData != nullptr
    && (Ptr = FilterData->Ptr, FilterData->Ptr != 0)
    && FilterData->Size == 264
    && (Type = FilterData->Type, v9 = (__int64 *)(Ptr + 8), v10 = *(_WORD *)(Ptr + 4), Ptr != -8)
    && *(_DWORD *)Ptr != 0 )
  {
    do
    {
      switch ( Type )
      {
        case 1u:
          _InterlockedExchange64(&g_TraceEnabled[v6], *v9);
          break;
        case 2u:
          _InterlockedOr64(&g_TraceEnabled[v6], *v9);
          break;
        case 3u:
          _InterlockedAnd64(&g_TraceEnabled[v6], ~*v9);
          break;
        default:
          break;
      }
      ++v6;
      ++v9;
    }
    while ( v6 < 0x20 );
    g_TraceLevel = v10;
  }
  else
  {
    VmlDebugSetDefaultTraceFilter();
  }
}


// ==================== 0x18000b9c0: ?VmlIsEtwTraceEnabled@@YAEG@Z ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  signed __int64 v4; // rax
  _VML_ETW_TRACE *v5; // r8
  char v6; // bl

  v1 = a1 & 0x1F;
  v2 = ((unsigned __int64)a1 >> 5) & 0x1F;
  v3 = a1 >> 14;
  v4 = g_TraceEnabled[v2];
  if ( _bittest64(&v4, (unsigned __int8)v1) )
  {
    v5 = g_VmlEtwTrace;
    v6 = 0;
    if ( g_VmlEtwTrace != nullptr && (v3 <= g_TraceLevel || (a1 & 0x1000) != 0 || (a1 & 0x2000) != 0) )
    {
      if ( (a1 & 0x3000) != 0 )
      {
        if ( EventEnabled(*((_QWORD *)g_VmlEtwTrace + 2), *((PCEVENT_DESCRIPTOR *)g_VmlEtwTrace + v3 + 4135)) != 0 )
          return 1;
        v5 = g_VmlEtwTrace;
      }
      if ( EventEnabled(*((_QWORD *)v5 + 2), *((PCEVENT_DESCRIPTOR *)v5 + 128 * v2 + 4 * v1 + v3 + 39)) == 0 )
        return v6;
      return 1;
    }
  }
  return 0;
}


// ==================== 0x18000baa4: ?VmlpEtwInitializeModuleDescriptors@@YAKPEAPEAXKPEAUVmlEventDataForStackTrace@@@Z ====================
__int64 __fastcall VmlpEtwInitializeModuleDescriptors(void **a1, unsigned int a2, struct VmlEventDataForStackTrace *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  const Vml::VmpModuleInfo *ModuleInfoFromPc; // rsi
  const Vml::VmpModuleInfo **v9; // rdi
  const Vml::VmpModuleInfo **v10; // r9
  unsigned __int64 v11; // rcx
  const Vml::VmpModuleInfo **v12; // rax
  unsigned int v13; // r8d
  char *v14; // r9
  __int64 *v15; // rcx
  char *v16; // rdx
  int v17; // r10d
  __int64 v18; // rax

  v3 = 0;
  v4 = 0;
  if ( a2 != 0 )
  {
    while ( 1 )
    {
      ModuleInfoFromPc = Vml::VmpModuleInfo::GetModuleInfoFromPc(*a1);
      if ( ModuleInfoFromPc != nullptr )
        break;
LABEL_13:
      ++v4;
      ++a1;
      if ( v4 >= a2 )
        goto LABEL_14;
    }
    v9 = (const Vml::VmpModuleInfo **)((char *)a3 + 2016);
    v10 = (const Vml::VmpModuleInfo **)((char *)a3 + 8 * v3 + 2016);
    v11 = (8 * (v3 + 252LL) - 2016) >> 3;
    while ( (__int64)v11 > 0 )
    {
      v12 = &v9[v11 >> 1];
      if ( *v12 >= ModuleInfoFromPc )
      {
        v11 >>= 1;
      }
      else
      {
        v9 = v12 + 1;
        v11 += -1LL - (v11 >> 1);
      }
    }
    if ( v9 != v10 )
    {
      if ( *v9 == ModuleInfoFromPc )
        goto LABEL_12;
      memmove_0(v9 + 1, v9, (char *)v10 - (char *)v9);
    }
    ++v3;
    *v9 = ModuleInfoFromPc;
LABEL_12:
    if ( v3 >= 0x1E )
      goto LABEL_14;
    goto LABEL_13;
  }
LABEL_14:
  v13 = 0;
  if ( v3 != 0 )
  {
    v14 = (char *)a3 + 2016;
    do
    {
      v15 = *(__int64 **)v14;
      v16 = (char *)a3 + 64 * v13 + 96;
      v17 = 2 * *(_DWORD *)(*(_QWORD *)v14 + 16LL) + 2;
      v18 = *(_QWORD *)v14;
      if ( *(_QWORD *)(*(_QWORD *)v14 + 24LL) > 7u )
        v18 = *v15;
      *((_DWORD *)v16 + 3) = 0;
      ++v13;
      *((_DWORD *)v16 + 7) = 0;
      v14 += 8;
      *((_DWORD *)v16 + 11) = 0;
      *((_DWORD *)v16 + 15) = 0;
      *(_QWORD *)v16 = v18;
      *((_QWORD *)v16 + 2) = v15 + 4;
      *((_DWORD *)v16 + 2) = v17;
      *((_DWORD *)v16 + 6) = 8;
      *((_QWORD *)v16 + 4) = v15 + 5;
      *((_DWORD *)v16 + 10) = 4;
      *((_QWORD *)v16 + 6) = v15 + 7;
      *((_DWORD *)v16 + 14) = 4;
    }
    while ( v13 < v3 );
  }
  return v3;
}


// ==================== 0x18000bc10: ?VmlpEtwUnifiedTraceOutput@@YAXGPEBG@Z ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  _VML_ETW_TRACE *v2; // rsi
  unsigned __int16 v5; // r13
  const unsigned __int16 *v6; // rax
  __int64 i; // rdx
  signed int v8; // ecx
  __int64 v9; // r14
  struct VmlEventDataForStackTrace *v10; // rbx
  struct _EVENT_DATA_DESCRIPTOR *v11; // rax
  struct _EVENT_DATA_DESCRIPTOR *v12; // rdi
  __int16 v13; // r12
  __int64 v14; // r15
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v16; // rdx
  const unsigned __int16 *v17; // r10
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // r8
  const unsigned __int16 *v22; // rbp
  int v23; // r11d
  char *v24; // rdx
  __int64 v25; // rax
  int v26; // r9d
  __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rax
  void **v30; // rbp
  __int64 v31; // r8
  unsigned int v32; // edx
  int v33; // eax
  ULONG v34; // r14d
  bool v35; // cf
  const EVENT_DESCRIPTOR *EventDescriptor; // [rsp+20h] [rbp-A8h]
  unsigned int v37; // [rsp+28h] [rbp-A0h] BYREF
  int v38; // [rsp+2Ch] [rbp-9Ch] BYREF
  char v39; // [rsp+30h] [rbp-98h] BYREF

  v2 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    v5 = a1 >> 14;
    EventDescriptor = *((const EVENT_DESCRIPTOR **)g_VmlEtwTrace
                      + 128 * (unsigned __int64)((a1 >> 5) & 0x1F)
                      + 4 * (a1 & 0x1Fu)
                      + (a1 >> 14)
                      + 39);
    if ( a2 != nullptr )
    {
      v6 = a2;
      for ( i = 1024; i != 0; --i )
      {
        if ( *v6 == 0 )
          break;
        ++v6;
      }
      v8 = i == 0 ? 0x80070057 : 0;
      if ( i != 0 )
      {
        v9 = (2 * (1024 - i)) & -(__int64)(i != 0);
        goto LABEL_10;
      }
    }
    else
    {
      v8 = -2147024809;
    }
    LODWORD(v9) = 0;
LABEL_10:
    if ( v8 < 0 )
      return;
    v10 = nullptr;
    if ( (a1 & 0x800) != 0
      && (v11 = (struct _EVENT_DATA_DESCRIPTOR *)operator new(0x8D0u, (const std::nothrow_t *)&std::nothrow),
          v2 = g_VmlEtwTrace,
          v10 = (struct VmlEventDataForStackTrace *)v11,
          v11 != nullptr) )
    {
      v12 = v11;
    }
    else
    {
      v11 = nullptr;
      v12 = (struct _EVENT_DATA_DESCRIPTOR *)&v39;
    }
    v13 = a1 & 0xF7FF;
    if ( v11 != nullptr )
      v13 = a1;
    memset_0(&v12[1], 0, 0x50u);
    v12->Ptr = (ULONGLONG)a2;
    v14 = (unsigned int)tls_index;
    v12->Size = v9 + 2;
    ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
    v12->Reserved = 0;
    v16 = ThreadLocalStoragePointer[v14];
    v17 = (const unsigned __int16 *)(v16 + 2812);
    v18 = -1;
    v19 = -1;
    do
      ++v19;
    while ( v17[v19] != 0 );
    v20 = v16 + 2608;
    v21 = -1;
    do
      ++v21;
    while ( *(_WORD *)(v20 + 2 * v21 + 2) != 0 );
    v22 = L" - ";
    v23 = 8;
    if ( v19 != 0 )
    {
      v26 = 2 * v19 + 2;
    }
    else
    {
      v24 = (char *)v2 + 234;
      v25 = -1;
      do
        ++v25;
      while ( *(_WORD *)&v24[2 * v25] != 0 );
      v26 = 2 * v25 + 2;
      if ( v25 == 0 )
        v26 = 8;
      v27 = -1;
      do
        ++v27;
      while ( *(_WORD *)&v24[2 * v27] != 0 );
      v17 = L" - ";
      if ( v27 != 0 )
        v17 = (const unsigned __int16 *)((char *)v2 + 234);
    }
    v12[2].Ptr = (ULONGLONG)v17;
    v12[2].Size = v26;
    v12[2].Reserved = 0;
    if ( v21 != 0 )
    {
      v23 = 2 * v21 + 2;
      v22 = (const unsigned __int16 *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 2610LL);
    }
    else
    {
      v28 = (char *)v2 + 32;
      v29 = -1;
      do
        ++v29;
      while ( *(_WORD *)&v28[2 * v29] != 0 );
      if ( v29 != 0 )
        v23 = 2 * v29 + 2;
      do
        ++v18;
      while ( *(_WORD *)&v28[2 * v18] != 0 );
      if ( v18 != 0 )
        v22 = (const unsigned __int16 *)((char *)v2 + 32);
    }
    v12[1].Ptr = (ULONGLONG)v22;
    v30 = nullptr;
    v12[1].Size = v23;
    v12[1].Reserved = 0;
    v38 = 0;
    v37 = 0;
    if ( (v13 & 0x800) != 0 )
    {
      v31 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14);
      v32 = *(_DWORD *)(v31 + 544);
      v37 = v32;
      if ( v32 != 0 )
        v30 = (void **)(v31 + 32);
      v33 = VmlpEtwInitializeModuleDescriptors(v30, v32, v10);
      v2 = g_VmlEtwTrace;
      v38 = v33;
      v34 = 4 * v33 + 6;
    }
    else
    {
      v34 = 6;
    }
    *(_QWORD *)&v12[3].Size = 4;
    v12[3].Ptr = (ULONGLONG)&v37;
    v35 = g_TraceLevel < v5;
    v12[4].Size = 8 * v37;
    v12[5].Ptr = (ULONGLONG)&v38;
    v12[4].Ptr = (ULONGLONG)v30;
    v12[4].Reserved = 0;
    *(_QWORD *)&v12[5].Size = 4;
    if ( v35 || (v13 & 0x2000) != 0 )
    {
      if ( (v13 & 0x2000) != 0 )
      {
LABEL_53:
        EventWrite(*((_QWORD *)v2 + 2), *((PCEVENT_DESCRIPTOR *)v2 + v5 + 4135), v34, v12);
LABEL_54:
        if ( v10 != nullptr )
          operator delete(v10);
        return;
      }
    }
    else
    {
      EventWrite(*((_QWORD *)v2 + 2), EventDescriptor, v34, v12);
      v2 = g_VmlEtwTrace;
    }
    if ( (v13 & 0x1000) == 0 || *(_BYTE *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + v14) + 2608LL) == 0 )
      goto LABEL_54;
    goto LABEL_53;
  }
}


// ==================== 0x18000bfd0: ?VmlpTraceWilFailure@@YAXAEBUFailureInfo@wil@@@Z ====================
void __fastcall VmlpTraceWilFailure(const struct wil::FailureInfo *a1)
{
  int v2; // ebx
  wil *v3; // rdi
  const struct wil::FailureInfo *v4; // r9
  __int64 v5; // rcx

  if ( (unsigned int)VmlIsDebugTraceEnabled(20480) != 0 )
  {
    v2 = VmlpDebugTraceCaptureStackTrace();
    v3 = (wil *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 560LL);
    if ( (int)wil::GetFailureLogString(v3, (unsigned __int16 *)0x400, (__int64)a1, v4) >= 0 )
    {
      LOWORD(v5) = v2 != 0 ? 22528 : 20480;
      ((void (__fastcall *)(__int64, wil *))g_TraceOutput)(v5, v3);
    }
  }
}


// ==================== 0x18000c068: ?WaitUntilAllocatedObjectCountIsZero@VmSharableObject@Vml@@SAXXZ ====================
static void __fastcall Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero()
{
  unsigned int v0; // ebx
  DWORD TickCount; // esi
  unsigned int v2; // edi
  DWORD v3; // r8d
  unsigned int v4; // eax
  BOOL v5; // eax
  unsigned int v6; // ecx
  Vml *v7; // rcx
  const unsigned __int16 *CurrentModuleName; // rbx
  unsigned __int64 *v9; // r9
  unsigned int v10[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v11; // [rsp+48h] [rbp-20h]
  int v12; // [rsp+50h] [rbp-18h] BYREF
  DWORD v13; // [rsp+54h] [rbp-14h] BYREF

  if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
  {
    v12 = 0;
    v13 = 4;
    if ( RegGetValueW(
           HKEY_LOCAL_MACHINE,
           L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\VML",
           L"LeakWaitSeconds",
           0x10u,
           nullptr,
           &v12,
           &v13) != 0 )
    {
      v0 = 120;
      v12 = 120;
    }
    else
    {
      v0 = v12;
    }
    if ( v0 != -1 )
    {
      if ( v0 >= 4 )
      {
        if ( v0 > 0xFFFFFED7 )
          v0 = 0xFFFFFED7;
      }
      else
      {
        v0 = 4;
      }
      v0 *= 1000;
      v12 = v0;
    }
    TickCount = GetTickCount();
    AcquireSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
    v2 = Vml::VmSharableObject::gm_AllocatedObjectCount;
    if ( Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    {
      while ( 1 )
      {
        v3 = v0;
        if ( v0 != -1 )
        {
          v4 = GetTickCount() - TickCount;
          if ( v4 >= v0 )
            v3 = 0;
          else
            v3 = v0 - v4;
        }
        v5 = SleepConditionVariableSRW(
               &Vml::VmSharableObject::gm_AllocatedObjectCountIsZeroCondition,
               &Vml::VmSharableObject::gm_AllocatedObjectLock,
               v3,
               0);
        v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        if ( !v5 && Vml::VmSharableObject::gm_AllocatedObjectCount < v2 )
          break;
        if ( v0 != -1 )
          goto LABEL_20;
LABEL_22:
        v2 = v6;
        if ( v6 == 0 )
          goto LABEL_23;
      }
      v0 = 4000;
      TickCount = GetTickCount();
LABEL_20:
      if ( GetTickCount() - TickCount >= v0 )
      {
        CurrentModuleName = Vml::GetCurrentModuleName(v7);
        if ( (unsigned int)VmlIsDebugTraceEnabled(32774) != 0 )
          VmlDebugTrace(
            32774,
            L"%hs is taking a long time - giving up on module: %ws\n",
            "Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero",
            CurrentModuleName);
        if ( (unsigned int)VmlIsDebugTraceEnabled(32774) != 0 )
          VmlDebugTrace(
            32774,
            L"Detected a leaked instance - this leak should be fixed ASAP - terminating process rather than waiting foreve"
             "r or risking crash during module cleanup due to invalid state.\n");
        v11 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        *(_QWORD *)v10 = 1465205071;
        Vml::RaiseExceptionAndTerminate((Vml *)0xC0000194LL, 2u, v10, v9);
        JUMPOUT(0x18000C26CLL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}


// ==================== 0x18000c280: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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
        (DWORD)this,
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


// ==================== 0x18000c3d0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x18000c410: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_1800312A0;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_180031228, v2);
}


// ==================== 0x18000c470: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000c4dc: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000c590: ?WilInternalTelAssertUM@details@wil@@YAXPEBDPEBX@Z ====================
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


// ==================== 0x18000c660: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x18000c68c: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000c798: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x18000c7a8: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000c7c4: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEE@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBEE@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@$$CBEE@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,unsigned char>>>::_Insert_node(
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


// ==================== 0x18000c9f4: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000ca14: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Win32(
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

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Win32<0>(
    this,
    a2,
    (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x18000ca3c: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000ca64: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x18000ca7c: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000caa0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000cac4: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x18000cbc0: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x18000cc64: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x18000cd54: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x18000cdec: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x18000ce6c: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
void __fastcall std::wstring::resize(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 v4; // rdx
  unsigned __int16 *v5; // r8
  unsigned __int64 v6; // rcx
  bool v7; // cc
  unsigned __int16 *v8; // rdi

  v3 = (unsigned __int64 *)((char *)this + 16);
  v4 = *((_QWORD *)this + 2);
  v5 = (unsigned __int16 *)this;
  if ( a2 <= v4 )
  {
    if ( *((_QWORD *)this + 3) > 7u )
      v5 = *(unsigned __int16 **)this;
    *v3 = a2;
LABEL_11:
    v5[a2] = 0;
    return;
  }
  v6 = a2 - v4;
  if ( a2 - v4 <= *((_QWORD *)v5 + 3) - v4 )
  {
    v7 = *((_QWORD *)v5 + 3) <= 7u;
    *v3 = a2;
    if ( !v7 )
      v5 = *(unsigned __int16 **)v5;
    v8 = &v5[v4];
    if ( v6 != 0 )
    {
      while ( v6 != 0 )
      {
        *v8++ = 0;
        --v6;
      }
    }
    goto LABEL_11;
  }
  std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
    (unsigned __int16 **)v5,
    v6,
    (__int64)v5,
    a2 - v4);
}


// ==================== 0x18000cef0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x18000d000: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000d01c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000d210: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_180031348 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}


// ==================== 0x18000d240: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::DllGetClassObject(
           (Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}


// ==================== 0x18000d254: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<SynthFcModule>::DllMain(
           (Vml::VmDllModule<SynthFcModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}


// ==================== 0x18000d270: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *v0; // rcx

  return Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::DllRegisterServer(v0);
}


// ==================== 0x18000d280: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::DllUnregisterServer(v1, v0, v2, v3);
}


// ==================== 0x18000d28c: RtlpImageNtHeader ====================
_DWORD *__fastcall RtlpImageNtHeader(__int64 a1)
{
  __int64 v1; // rdx
  _DWORD *v2; // rax

  v1 = 0;
  if ( (unsigned __int64)(a1 - 1) <= 0xFFFFFFFFFFFFFFFDuLL
    && *(_WORD *)a1 == 23117
    && *(_DWORD *)(a1 + 60) < 0x10000000u )
  {
    v2 = (_DWORD *)(a1 + *(int *)(a1 + 60));
    if ( *v2 != 17744 )
      return nullptr;
    return v2;
  }
  return (_DWORD *)v1;
}


// ==================== 0x18000d2e8: VmlDebugTrace ====================
void VmlDebugTrace(unsigned __int16 a1, const wchar_t *a2, ...)
{
  DWORD LastError; // esi
  wchar_t *v4; // rbx
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  if ( (a1 & 0x800) == 0 && (a1 & 0xC000u) <= 0x4000 && (unsigned int)VmlpDebugTraceCaptureStackTrace() != 0 )
    a1 |= 0x800u;
  v4 = (wchar_t *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 560LL);
  vsnwprintf_s(v4, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, a2, va);
  ((void (__fastcall *)(_QWORD, wchar_t *))g_TraceOutput)(a1, v4);
  SetLastError(LastError);
}


// ==================== 0x18000d3bc: VmlDebugTraceWithError ====================
void VmlDebugTraceWithError(unsigned __int16 a1, __int64 a2, DWORD a3, ...)
{
  DWORD LastError; // r14d
  wchar_t *v6; // rax
  wchar_t *v7; // rdi
  WCHAR *v8; // rax
  WCHAR *v9; // rbx
  DWORD v10; // eax
  __int64 v11; // rcx
  va_list *Arguments; // [rsp+30h] [rbp-78h]
  va_list va; // [rsp+C8h] [rbp+20h] BYREF

  va_start(va, a3);
  LastError = GetLastError();
  v6 = (wchar_t *)malloc(0x810u);
  v7 = v6;
  if ( v6 != nullptr )
  {
    *(_DWORD *)v6 = 56797;
    v7 = v6 + 8;
  }
  v8 = (WCHAR *)malloc(0x810u);
  v9 = v8;
  if ( v8 != nullptr )
  {
    *(_DWORD *)v8 = 56797;
    v9 = v8 + 8;
  }
  vsnwprintf_s(v7, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  v10 = FormatMessageW(0x1000u, nullptr, a3, 0, v9, 0x400u, nullptr);
  if ( v10 != 0 )
  {
    if ( v10 - 3 <= 0x3FC )
    {
      v11 = v10 - 2;
      if ( v9[v11] == 13 && v9[v10 - 1] == 10 )
        v9[v11] = 0;
    }
  }
  else
  {
    _o_wcscpy_s(v9, 1024, L"unknown error");
  }
  LODWORD(Arguments) = a3;
  VmlDebugTrace(
    a1,
    L"[%hs()@%d] %ls: %ls (0x%08x)\n",
    *(_QWORD *)(a2 + 8),
    *(unsigned int *)(a2 + 16),
    v7,
    v9,
    Arguments);
  if ( v7 != nullptr && *((_DWORD *)v7 - 4) == 56797 )
    free(v7 - 8);
  if ( v9 != nullptr && *((_DWORD *)v9 - 4) == 56797 )
    free(v9 - 8);
  SetLastError(LastError);
}


// ==================== 0x18000d5b4: VmlIsDebugTraceEnabled ====================
__int64 __fastcall VmlIsDebugTraceEnabled(unsigned __int16 a1)
{
  signed __int64 v1; // rdx

  v1 = g_TraceEnabled[(a1 >> 5) & 0x1F];
  if ( _bittest64(&v1, a1 & 0x1F)
    && g_TraceEventEnabled != nullptr
    && ((unsigned __int16)(a1 >> 14) <= g_TraceLevel || (a1 & 0x1000) != 0 || (a1 & 0x2000) != 0) )
  {
    return (unsigned __int8)((__int64 (*)(void))g_TraceEventEnabled)();
  }
  else
  {
    return 0;
  }
}


// ==================== 0x18000d62c: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}


// ==================== 0x18000d720: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000d7c8: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000d884: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBEE@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEE@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBEE@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBEE@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,unsigned char>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,unsigned char>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned char const, unsigned char>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *> *v6; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,unsigned char>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned char const,unsigned char>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *> **)v3;
    operator delete(v6);
  }
}


// ==================== 0x18000d8d0: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_SCSI_ADDRESS@@U1@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_SCSI_ADDRESS@@U1@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_SCSI_ADDRESS@@U1@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_SCSI_ADDRESS@@U1@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<_SCSI_ADDRESS const,_SCSI_ADDRESS>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_SCSI_ADDRESS const,_SCSI_ADDRESS>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>, void *> *v3; // rbx
  struct std::_Tree_node<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>, void *> *v6; // rcx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<_SCSI_ADDRESS const,_SCSI_ADDRESS>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<_SCSI_ADDRESS const,_SCSI_ADDRESS>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<_SCSI_ADDRESS const, _SCSI_ADDRESS>, void *> **)v3;
    operator delete(v6);
  }
}


// ==================== 0x18000d91c: ??$insert@U?$pair@EE@std@@$0A@@?$map@EEU?$less@E@std@@V?$allocator@U?$pair@$$CBEE@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBEE@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@EE@1@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall std::map<unsigned char,unsigned char>::insert<std::pair<unsigned char,unsigned char>,0>(
        __int64 *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v6; // rbp
  __int64 v7; // rax
  char v8; // bl
  __int64 inserted; // rcx
  _BYTE *v10; // rax
  __m128i v12; // [rsp+20h] [rbp-48h]
  __m128i v13; // [rsp+40h] [rbp-28h] BYREF

  v6 = *a1;
  v7 = *(_QWORD *)(*a1 + 8);
  v12 = (__m128i)(unsigned __int64)v7;
  v8 = 0;
  inserted = *a1;
  while ( *(_BYTE *)(v7 + 25) == 0 )
  {
    v12.m128i_i64[0] = v7;
    if ( *(_BYTE *)(v7 + 26) >= *a3 )
    {
      v12.m128i_i32[2] = 1;
      inserted = v7;
      v7 = *(_QWORD *)v7;
    }
    else
    {
      v12.m128i_i32[2] = 0;
      v7 = *(_QWORD *)(v7 + 16);
    }
  }
  if ( *(_BYTE *)(inserted + 25) != 0 || *a3 < *(_BYTE *)(inserted + 26) )
  {
    if ( a1[1] == 0x7FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v13 = (__m128i)(unsigned __int64)a1;
    v10 = operator new(0x20u);
    v10[26] = *a3;
    v10[27] = a3[1];
    *(_QWORD *)v10 = v6;
    *((_QWORD *)v10 + 1) = v6;
    *((_QWORD *)v10 + 2) = v6;
    *((_WORD *)v10 + 12) = 0;
    v13 = v12;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,unsigned char>>>::_Insert_node(
                 a1,
                 (__int64)&v13,
                 (__int64)v10);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x18000dbbc: ?AddGuestToHostMapping@GuestScsiAddressGenerator@@QEAAJAEAU_SCSI_ADDRESS@@0@Z ====================
__int64 __fastcall GuestScsiAddressGenerator::AddGuestToHostMapping(
        GuestScsiAddressGenerator *this,
        _SCSI_ADDRESS *a2,
        _SCSI_ADDRESS *a3)
{
  _SCSI_ADDRESS *v4; // rdi
  unsigned int v5; // r9d
  UCHAR PathId; // dl
  __int64 v7; // rax
  char *v8; // rbx
  GuestScsiAddressGenerator *v9; // r8
  GuestScsiAddressGenerator *v10; // rax
  GuestScsiAddressGenerator *v11; // rcx
  const struct Vml::ExceptionTraceParameters *v12; // r8
  int HResultFromThrownExceptionAndTrace; // [rsp+20h] [rbp-48h] BYREF
  char *v15; // [rsp+28h] [rbp-40h]
  _SCSI_ADDRESS *v16; // [rsp+30h] [rbp-38h]
  char v17[12]; // [rsp+38h] [rbp-30h] BYREF
  int v18; // [rsp+44h] [rbp-24h]

  v4 = a2;
  v16 = a2;
  v5 = 0;
  PathId = a2->PathId;
  if ( PathId >= 8u )
    return (unsigned int)-2147024809;
  v7 = a3->PathId;
  if ( *((_BYTE *)this + v7 + 384) == 0xFF )
  {
    *((_BYTE *)this + v7 + 384) = PathId;
    *((_BYTE *)this + 640) = v4->PathId + 1;
  }
  v8 = (char *)this + 48 * v4->PathId;
  v15 = v8;
  v9 = *((GuestScsiAddressGenerator **)v8 + 4);
  v10 = *((GuestScsiAddressGenerator **)v9 + 1);
  v18 = 0;
  v11 = v9;
  while ( *((_BYTE *)v10 + 25) == 0 )
  {
    if ( *((_BYTE *)v10 + 26) >= a3->TargetId )
    {
      v11 = v10;
      v10 = *(GuestScsiAddressGenerator **)v10;
    }
    else
    {
      v10 = *((GuestScsiAddressGenerator **)v10 + 2);
    }
  }
  if ( *((_BYTE *)v11 + 25) == 0 && a3->TargetId >= *((_BYTE *)v11 + 26) && v11 != v9 )
    return v5;
  if ( *((_QWORD *)v8 + 2) == 0 )
  {
    v5 = GuestScsiAddressGenerator::InitializeBitMapBuffer(
           v11,
           (unsigned int **)v8 + 2,
           (unsigned int)v9,
           (_RTL_BITMAP *)v8);
    if ( (v5 & 0x80000000) != 0 )
      return v5;
  }
  RtlSetBit((PRTL_BITMAP)v8, v4->TargetId);
  try
  {
    LOBYTE(HResultFromThrownExceptionAndTrace) = a3->TargetId;
    BYTE1(HResultFromThrownExceptionAndTrace) = v4->TargetId;
    std::map<unsigned char,unsigned char>::insert<std::pair<unsigned char,unsigned char>,0>(
      (__int64 *)v8 + 4,
      (__int64)v17,
      &HResultFromThrownExceptionAndTrace);
    v5 = 0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x41C0,
                                           (unsigned __int16)&off_180024558,
                                           v12);
    v5 = HResultFromThrownExceptionAndTrace;
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v8 = v15;
      v4 = v16;
      goto LABEL_18;
    }
    return v5;
  }
LABEL_18:
  v8[24] = (v4->TargetId + 1) & 0x7F;
  return v5;
}


// ==================== 0x18000dcf0: ?AssignGuestAddress@GuestScsiAddressGenerator@@QEAAJAEAU_SCSI_ADDRESS@@0@Z ====================
__int64 __fastcall GuestScsiAddressGenerator::AssignGuestAddress(
        GuestScsiAddressGenerator *this,
        _SCSI_ADDRESS *a2,
        _SCSI_ADDRESS *a3)
{
  _SCSI_ADDRESS *v4; // rsi
  unsigned int v6; // r9d
  UCHAR v7; // cl
  UCHAR v8; // al
  char *v9; // rbx
  __int64 *v10; // r15
  GuestScsiAddressGenerator *v11; // r8
  GuestScsiAddressGenerator *v12; // rax
  GuestScsiAddressGenerator *v13; // rcx
  UCHAR TargetId; // dl
  char *v15; // r14
  ULONG ClearBitsAndSet; // eax
  char v17; // bl
  const struct Vml::ExceptionTraceParameters *v18; // r8
  char v20; // [rsp+20h] [rbp-68h]
  int HResultFromThrownExceptionAndTrace; // [rsp+24h] [rbp-64h] BYREF
  char *v22; // [rsp+28h] [rbp-60h]
  _SCSI_ADDRESS *v23; // [rsp+30h] [rbp-58h]
  _SCSI_ADDRESS *v24; // [rsp+38h] [rbp-50h]
  char v25[12]; // [rsp+40h] [rbp-48h] BYREF
  int v26; // [rsp+4Ch] [rbp-3Ch]

  v4 = a2;
  v24 = a2;
  v23 = a3;
  v6 = 0;
  *a3 = 0;
  a3->Length = 8;
  v7 = *((_BYTE *)this + a2->PathId + 384);
  a3->PathId = v7;
  if ( v7 == 0xFF )
  {
    v8 = *((_BYTE *)this + 640);
    if ( v8 == 8 )
      return (unsigned int)-2147023446;
    a3->PathId = v8;
    *((_BYTE *)this + a2->PathId + 384) = (*((_BYTE *)this + 640))++;
  }
  v9 = (char *)this + 48 * a3->PathId;
  v10 = (__int64 *)(v9 + 32);
  v11 = *((GuestScsiAddressGenerator **)v9 + 4);
  v12 = *((GuestScsiAddressGenerator **)v11 + 1);
  v26 = 0;
  v13 = v11;
  if ( *((_BYTE *)v12 + 25) == 0 )
  {
    TargetId = a2->TargetId;
    do
    {
      if ( *((_BYTE *)v12 + 26) >= TargetId )
      {
        v13 = v12;
        v12 = *(GuestScsiAddressGenerator **)v12;
      }
      else
      {
        v12 = *((GuestScsiAddressGenerator **)v12 + 2);
      }
    }
    while ( *((_BYTE *)v12 + 25) == 0 );
  }
  if ( *((_BYTE *)v13 + 25) == 0 && v4->TargetId >= *((_BYTE *)v13 + 26) && v13 != v11 )
  {
    a3->TargetId = *((_BYTE *)v13 + 27);
LABEL_22:
    a3->Lun = v4->Lun;
    return v6;
  }
  if ( *((_QWORD *)v9 + 2) == 0 )
  {
    v6 = GuestScsiAddressGenerator::InitializeBitMapBuffer(
           v13,
           (unsigned int **)v9 + 2,
           (unsigned int)v11,
           (_RTL_BITMAP *)v9);
    if ( (v6 & 0x80000000) != 0 )
      return v6;
  }
  v15 = v9 + 24;
  v22 = v9 + 24;
  ClearBitsAndSet = RtlFindClearBitsAndSet((PRTL_BITMAP)v9, 1u, (unsigned __int8)v9[24]);
  v17 = ClearBitsAndSet;
  if ( ClearBitsAndSet == -1 )
    return (unsigned int)-2147467259;
  try
  {
    v20 = ClearBitsAndSet;
    a3->TargetId = ClearBitsAndSet;
    LOBYTE(HResultFromThrownExceptionAndTrace) = v4->TargetId;
    BYTE1(HResultFromThrownExceptionAndTrace) = ClearBitsAndSet;
    std::map<unsigned char,unsigned char>::insert<std::pair<unsigned char,unsigned char>,0>(
      v10,
      (__int64)v25,
      &HResultFromThrownExceptionAndTrace);
    v6 = 0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x41C0,
                                           (unsigned __int16)&off_180024568,
                                           v18);
    v6 = HResultFromThrownExceptionAndTrace;
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v15 = v22;
      a3 = v23;
      v4 = v24;
      v17 = v20;
      goto LABEL_21;
    }
    return v6;
  }
LABEL_21:
  *v15 = (v17 + 1) & 0x7F;
  goto LABEL_22;
}


// ==================== 0x18000de7c: ?GetHResultFromThrownExceptionAndTrace@Vml@@YAJGPEBUExceptionTraceParameters@1@@Z ====================
__int64 __fastcall Vml::GetHResultFromThrownExceptionAndTrace(
        Vml *this,
        __int64 *a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  unsigned __int16 v4; // si
  DWORD v5; // ebx
  __int64 v6; // rax
  _QWORD v8[2]; // [rsp+20h] [rbp-28h] BYREF
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]

  v4 = (unsigned __int16)this;
  v5 = wil::ResultFromCaughtException(this);
  if ( (unsigned int)VmlIsDebugTraceEnabled(v4) != 0 )
  {
    v6 = *a2;
    v10 = 0;
    v8[1] = v6;
    v9 = *((_DWORD *)a2 + 2);
    v8[0] = L"Caught exception";
    VmlDebugTraceWithError(v4, (__int64)v8, v5);
  }
  return v5;
}


// ==================== 0x18000deec: ?InitializeBitMapBuffer@GuestScsiAddressGenerator@@AEAAJPEAPEAKKAEAU_RTL_BITMAP@@@Z ====================
__int64 __fastcall GuestScsiAddressGenerator::InitializeBitMapBuffer(
        GuestScsiAddressGenerator *this,
        unsigned int **a2,
        __int64 a3,
        _RTL_BITMAP *a4)
{
  unsigned int v5; // ebx
  unsigned int *v7; // rax

  v5 = 0;
  v7 = (unsigned int *)operator new[](0x10u, (const std::nothrow_t *)&std::nothrow);
  *a2 = v7;
  if ( v7 != nullptr )
  {
    *(_OWORD *)v7 = 0;
    RtlInitializeBitMap(a4, *a2, 0x80u);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}


// ==================== 0x18000df58: ?ResultFromCaughtException@wil@@YAJXZ ====================
__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-38h]
  _BYTE v3[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v4[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4[0] = 0;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (int)(result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0, 0, v4)) >= 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0xDC1, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}


// ==================== 0x18000dfcc: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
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
  wil::details::ReportFailure_Hr<3>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000dfec: ??$_snwprintf_s@$0BAE@@@YAHAEAY0BAE@G_KPEBGZZ ====================
int _snwprintf_s<260>(wchar_t *a1, size_t a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return vsnwprintf_s(a1, 0x104u, a2, a3, va);
}


// ==================== 0x18000e158: ?GetLunPnpInstancePath@SynthFcLun@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
__int64 __fastcall SynthFcLun::GetLunPnpInstancePath(
        SynthFcLun *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned int v3; // ebx
  const unsigned __int16 *v4; // rdx
  const struct Vml::ExceptionTraceParameters *v5; // r8

  v3 = 0;
  v4 = (const unsigned __int16 *)((char *)this + 32);
  if ( a2 != (SynthFcLun *)((char *)this + 32) )
  {
    if ( *((_QWORD *)this + 7) > 7u )
      v4 = *(const unsigned __int16 **)v4;
    try
    {
      std::wstring::assign(a2, v4, *((_QWORD *)this + 6));
    }
    catch ( ... )
    {
      return (unsigned int)Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_180024588, v5);
    }
  }
  return v3;
}


// ==================== 0x18000e198: ?GetLunUniqueIdentifier@SynthFcLun@@QEAAJPEAPEAEPEAK@Z ====================
__int64 __fastcall SynthFcLun::GetLunUniqueIdentifier(SynthFcLun *this, unsigned __int8 **a2, unsigned int *a3)
{
  unsigned int v4; // esi
  unsigned __int8 *v5; // rdi
  unsigned int v6; // r15d
  unsigned int v7; // ebx
  const void *v8; // r12
  int v9; // r13d
  int v10; // eax
  unsigned __int8 *v11; // rdx
  __int64 v12; // r9
  int v13; // r8d
  int v14; // ecx
  unsigned __int8 *v15; // rax
  const unsigned __int16 *v16; // rbx
  _VML_ETW_TRACE *v17; // rdi
  unsigned __int8 *v19; // [rsp+20h] [rbp-69h] BYREF
  unsigned __int8 **v20; // [rsp+28h] [rbp-61h]
  unsigned int *v21; // [rsp+30h] [rbp-59h]
  unsigned int v22; // [rsp+38h] [rbp-51h] BYREF
  unsigned int v23; // [rsp+3Ch] [rbp-4Dh] BYREF
  unsigned int v24; // [rsp+40h] [rbp-49h] BYREF
  unsigned int v25; // [rsp+44h] [rbp-45h] BYREF
  unsigned int v26; // [rsp+48h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v28; // [rsp+60h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v29; // [rsp+70h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v30; // [rsp+80h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v31; // [rsp+90h] [rbp+7h] BYREF

  v21 = a3;
  v20 = a2;
  *a2 = nullptr;
  v4 = 0;
  *a3 = 0;
  v5 = nullptr;
  v6 = 0;
  v19 = nullptr;
  v7 = 15;
  v8 = nullptr;
  v9 = 15;
  if ( *((_QWORD *)this + 8) != 0 )
  {
    v8 = *((const void **)this + 8);
    v6 = *((_DWORD *)this + 18);
    goto LABEL_29;
  }
  v10 = SynthFcLun::PopulateDeviceDesciptor(this, &v19);
  v5 = v19;
  v4 = v10;
  if ( v10 >= 0 )
  {
    v11 = v19 + 12;
    if ( *((_DWORD *)v19 + 2) == 0 )
      goto LABEL_32;
    v12 = *((unsigned int *)v19 + 2);
    while ( 1 )
    {
      v13 = *((_DWORD *)v11 + 3);
      if ( v13 != 0 )
      {
        if ( v13 != 2 )
          goto LABEL_26;
        v13 = 2;
        if ( v9 == 0 )
          goto LABEL_26;
      }
      v14 = *((_DWORD *)v11 + 1);
      if ( v7 == v14 )
      {
        if ( v6 >= *((unsigned __int16 *)v11 + 4) )
          goto LABEL_26;
LABEL_25:
        v6 = *((unsigned __int16 *)v11 + 4);
        v8 = v11 + 16;
        v7 = *((_DWORD *)v11 + 1);
        v9 = v13;
        goto LABEL_26;
      }
      if ( v14 == 8 || v14 == 3 && v7 != 8 )
        goto LABEL_25;
      if ( v14 == 2 )
      {
        if ( v7 == 8 )
          goto LABEL_26;
        if ( v7 != 3 )
          goto LABEL_25;
      }
      if ( v14 == 1 )
      {
        if ( v7 == 8 || v7 == 3 )
          goto LABEL_26;
        if ( v7 != 2 )
          goto LABEL_25;
      }
      if ( v14 == 0 && v7 != 8 && v7 - 1 > 2 )
        goto LABEL_25;
LABEL_26:
      v11 += *((unsigned __int16 *)v11 + 5);
      if ( --v12 == 0 )
      {
        if ( v7 == 8 || v7 <= 3 )
        {
LABEL_29:
          v15 = (unsigned __int8 *)operator new[](v6, (const std::nothrow_t *)&std::nothrow);
          *v20 = v15;
          if ( v15 != nullptr )
          {
            memcpy_0(v15, v8, v6);
            *v21 = v6;
          }
          else
          {
            v4 = 0x8007000E;
          }
          break;
        }
LABEL_32:
        v4 = 0x80070490;
        break;
      }
    }
  }
  if ( v5 != nullptr )
    operator delete(v5);
  if ( v4 == -2147023728 )
  {
    v16 = (const unsigned __int16 *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) > 7u )
      v16 = *(const unsigned __int16 **)v16;
    v17 = g_VmlEtwTrace;
    if ( g_VmlEtwTrace != nullptr )
    {
      VmCreateDataDescriptor(&v31, &v26, *((const unsigned __int16 **)this + 15));
      VmCreateDataDescriptor(&v30, &v25, *((const unsigned __int16 **)this + 14));
      VmCreateDataDescriptor(&v29, &v24, v16);
      VmCreateDataDescriptor(&v28, &v23, *((const unsigned __int16 **)this + 13));
      VmCreateDataDescriptor(&UserData, &v22, *((const unsigned __int16 **)this + 12));
      EventWrite(*((_QWORD *)v17 + 2), &MSSYNTHFC_LUN_IDENTITY_DATA_MISSING_ERROR, 5u, &UserData);
    }
  }
  return v4;
}


// ==================== 0x18000e3e0: ?IsLunHandleValid@SynthFcLun@@QEAAHXZ ====================
__int64 __fastcall SynthFcLun::IsLunHandleValid(SynthFcLun *this)
{
  void *v1; // rcx
  unsigned int v2; // ebx
  DWORD v4; // [rsp+40h] [rbp-28h] BYREF
  __int64 v5; // [rsp+48h] [rbp-20h] BYREF

  v1 = *((void **)this + 1);
  v2 = 0;
  v5 = 0;
  v4 = 0;
  if ( v1 != (void *)-1LL )
    return DeviceIoControl(v1, 0x41018u, nullptr, 0, &v5, 8u, &v4, nullptr);
  return v2;
}


// ==================== 0x18000e464: ?NoteFailure@FailureTracking@@QEAAXPEADI@Z ====================
void __fastcall FailureTracking::NoteFailure(FailureTracking *this, char *a2, int a3)
{
  EnterCriticalSection(&g_Failures);
  *((_QWORD *)&g_Failures + byte_18003B4B0 + 10) = a2;
  qword_18003B4B8 = (__int64)a2;
  *((_DWORD *)&g_Failures + byte_18003B4B0 + 10) = a3;
  dword_18003B4B4 = a3;
  if ( ++byte_18003B4B0 == 10 )
    byte_18003B4B0 = 0;
  LeaveCriticalSection(&g_Failures);
}


// ==================== 0x18000e4f4: ?PopulateDeviceDesciptor@SynthFcLun@@AEAAJPEAPEAE@Z ====================
__int64 __fastcall SynthFcLun::PopulateDeviceDesciptor(SynthFcLun *this, unsigned __int8 **a2)
{
  unsigned int v2; // ebx
  void *v5; // rcx
  int v6; // edi
  signed int LastError; // eax
  int v8; // ebx
  unsigned __int8 *v9; // rax
  DWORD lpOutBuffer[4]; // [rsp+40h] [rbp-30h] BYREF
  DWORD BytesReturned; // [rsp+50h] [rbp-20h] BYREF
  _DWORD InBuffer[4]; // [rsp+58h] [rbp-18h] BYREF

  v2 = 0;
  InBuffer[0] = 2;
  *a2 = nullptr;
  BytesReturned = 0;
  InBuffer[2] = 0;
  InBuffer[1] = 0;
  v5 = *((void **)this + 1);
  v6 = 0;
  *(_OWORD *)lpOutBuffer = 0;
  if ( DeviceIoControl(v5, 0x2D1400u, InBuffer, 0xCu, lpOutBuffer, 0x10u, &BytesReturned, nullptr)
    || (LastError = GetLastError(), v6 = LastError, LastError == 122) )
  {
    v9 = (unsigned __int8 *)operator new[](lpOutBuffer[1], (const std::nothrow_t *)&std::nothrow);
    *a2 = v9;
    if ( v9 == nullptr
      || DeviceIoControl(*((HANDLE *)this + 1), 0x2D1400u, InBuffer, 0xCu, v9, lpOutBuffer[1], &BytesReturned, nullptr) )
    {
      return v2;
    }
    if ( v6 <= 0 )
    {
      v2 = v6;
      goto LABEL_12;
    }
    v8 = (unsigned __int16)v6;
LABEL_11:
    v2 = v8 | 0x80070000;
    goto LABEL_12;
  }
  if ( LastError > 0 )
  {
    v8 = (unsigned __int16)LastError;
    goto LABEL_11;
  }
  v2 = LastError;
LABEL_12:
  if ( (v2 & 0x80000000) != 0 && *a2 != nullptr )
  {
    operator delete(*a2);
    *a2 = (unsigned __int8 *)33059;
  }
  return v2;
}


// ==================== 0x18000e644: ?PowerOff@SynthFcLun@@QEAAJXZ ====================
__int64 __fastcall SynthFcLun::PowerOff(HANDLE *this)
{
  if ( *this != (HANDLE)-1LL )
  {
    CloseHandle(*this);
    *this = (HANDLE)-1LL;
  }
  *((_DWORD *)this + 32) = 5;
  return 0;
}


// ==================== 0x18000e680: ?PowerOn@SynthFcLun@@QEAAJPEAX@Z ====================
__int64 __fastcall SynthFcLun::PowerOn(_SCSI_ADDRESS *this, void *a2, unsigned int a3, int a4)
{
  unsigned int v4; // ebx
  const unsigned __int16 *v8; // rdx
  void *Device; // rax
  unsigned __int8 v10; // r9
  signed int LastError; // eax
  FailureTracking *v12; // rcx
  int v13; // r8d
  signed int v14; // eax
  bool v15; // zf
  unsigned __int8 v16; // al
  void *v17; // rcx
  signed int v18; // eax
  enum CreateStorageDeviceFlags nInBufferSize; // [rsp+20h] [rbp-48h]
  const _GUID *nInBufferSizea; // [rsp+20h] [rbp-48h]
  const _GUID *v21; // [rsp+28h] [rbp-40h]
  unsigned int v22; // [rsp+28h] [rbp-40h]
  const char *v23; // [rsp+30h] [rbp-38h]
  const _GUID *v24; // [rsp+30h] [rbp-38h]
  unsigned int v25; // [rsp+38h] [rbp-30h]
  const _GUID *v26; // [rsp+40h] [rbp-28h]
  _DWORD InBuffer[2]; // [rsp+50h] [rbp-18h] BYREF

  v4 = 0;
  if ( *((_DWORD *)this + 32) == 0 )
    return 2147947423LL;
  v8 = (const unsigned __int16 *)(this + 4);
  if ( *((_QWORD *)this + 7) > 7u )
    v8 = *(const unsigned __int16 **)v8;
  Device = CreateDevice((const unsigned __int16 *)this, v8, a3, a4, nInBufferSize, v21, v23, v25, v26);
  *this = (_SCSI_ADDRESS)Device;
  if ( Device == (void *)-1LL )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      v4 = (unsigned __int16)LastError | 0x80070000;
    else
      v4 = LastError;
    v13 = 988;
  }
  else if ( (unsigned int)MountDevice(Device, a2, this + 2, v10, nInBufferSizea, v22, v24) != 0 )
  {
    v15 = *((_DWORD *)this + 33) == 1;
    *((_DWORD *)this + 32) = 4;
    if ( !v15 )
      return v4;
    v16 = *((_BYTE *)this + 132);
    v17 = (void *)*this;
    InBuffer[0] = 1073741825;
    InBuffer[1] = v16;
    if ( (unsigned int)SyncDeviceIoControl(v17, 0x2481C4u, nullptr, InBuffer, 8u, nullptr, 0, nullptr) != 0 )
      return v4;
    v18 = GetLastError();
    if ( v18 > 0 )
      v4 = (unsigned __int16)v18 | 0x80070000;
    else
      v4 = v18;
    v13 = 1005;
  }
  else
  {
    v14 = GetLastError();
    if ( v14 > 0 )
      v4 = (unsigned __int16)v14 | 0x80070000;
    else
      v4 = v14;
    v13 = 994;
  }
  FailureTracking::NoteFailure(v12, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfclun.cpp", v13);
  return v4;
}


// ==================== 0x18000e7e4: ?PreemptCommand@@YAKPEAX_K1@Z ====================
unsigned int __fastcall PreemptCommand(void *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // [rsp+30h] [rbp-40h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v6; // [rsp+48h] [rbp-28h]
  _CDB v7; // [rsp+50h] [rbp-20h] BYREF

  v5[7] = a2;
  v7 = 0;
  v5[15] = a3;
  *(_WORD *)&v7.CDB6GENERIC.OperationCode = 1119;
  v5[6] = BYTE1(a2);
  v5[5] = BYTE2(a2);
  v5[4] = BYTE3(a2);
  v5[3] = BYTE4(a2);
  v5[2] = BYTE5(a2);
  v5[1] = BYTE6(a2);
  v5[14] = BYTE1(a3);
  v5[13] = BYTE2(a3);
  v5[12] = BYTE3(a3);
  v5[11] = BYTE4(a3);
  v5[10] = BYTE5(a3);
  v5[8] = HIBYTE(a3);
  v7.CDB6GENERIC.CommandUniqueBytes[0] = 5;
  v4 = 24;
  *(_WORD *)((char *)&v7.SEND_DIAGNOSTIC + 7) = 6144;
  v6 = 0;
  v5[0] = HIBYTE(a2);
  v5[9] = BYTE6(a3);
  return SendCdbToDevice(a1, &v7, HIBYTE(a3), v5, &v4, 0);
}


// ==================== 0x18000e8ec: ?ProcessSenseData@@YAHPEAU_SENSE_DATA@@PEAT_CDB@@@Z ====================
__int64 __fastcall ProcessSenseData(_SENSE_DATA *a1, _CDB *a2)
{
  unsigned int v2; // esi
  unsigned __int8 SenseKey; // bl
  UCHAR AdditionalSenseCode; // di
  char v7; // dl
  unsigned __int8 v8; // al
  _SENSE_DATA *v9; // rcx
  bool v10; // cc
  UCHAR *CommandSpecificInformation; // rax
  unsigned int v12; // eax

  v2 = 0;
  SenseKey = 0xFFu;
  AdditionalSenseCode = 0xFFu;
  if ( a1 == nullptr )
    goto LABEL_22;
  v7 = 0;
  v8 = a1->ErrorCode - 114;
  v9 = a1 + 1;
  v10 = v8 <= 1u;
  CommandSpecificInformation = a1->CommandSpecificInformation;
  if ( v10 )
  {
    if ( CommandSpecificInformation > (UCHAR *)v9 )
      goto LABEL_12;
    AdditionalSenseCode = *((_BYTE *)a1 + 2);
    SenseKey = a1->SegmentNumber & 0xF;
  }
  else
  {
    if ( CommandSpecificInformation > (UCHAR *)v9 )
      goto LABEL_12;
    v12 = a1->AdditionalSenseLength + 8;
    if ( v12 > 0x12 )
      v12 = 18;
    SenseKey = a1->SenseKey;
    if ( &a1->AdditionalSenseCodeQualifier > (UCHAR *)((char *)a1 + v12) )
      AdditionalSenseCode = 0;
    else
      AdditionalSenseCode = a1->AdditionalSenseCode;
  }
  v7 = 1;
LABEL_12:
  if ( v7 != 0 )
  {
    if ( SenseKey == 2 )
    {
      if ( AdditionalSenseCode == 4 )
        v2 = 1;
    }
    else if ( SenseKey == 6 && (AdditionalSenseCode == 63 || (unsigned __int8)(AdditionalSenseCode - 41) <= 1u) )
    {
      v2 = 1;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0xC1C0u) != 0 )
      VmlDebugTrace(
        0xC1C0u,
        L"SCSI Opcode 0x%X : Response has Sense Key 0x%X, Additional Sense Code 0x%X. retry %d\n",
        a2->CDB6GENERIC.OperationCode,
        SenseKey,
        AdditionalSenseCode,
        v2);
    return v2;
  }
LABEL_22:
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x41C0u) != 0 )
    VmlDebugTrace(0x41C0u, L"SCSI Opcode 0x%X : No valid Sense available in response\n", a2->CDB6GENERIC.OperationCode);
  return v2;
}


// ==================== 0x18000ea18: ?ReadKeys@@YAKPEAXPEAPEAUPRI_REGISTRATION_LIST@@@Z ====================
__int64 __fastcall ReadKeys(void *a1, PRI_REGISTRATION_LIST **a2)
{
  unsigned int v4; // ebx
  PRI_REGISTRATION_LIST *v5; // rdi
  unsigned __int8 v6; // r8
  unsigned int v7; // ebx
  PRI_REGISTRATION_LIST *v8; // rax
  unsigned __int8 v9; // r8
  unsigned int v11; // [rsp+30h] [rbp-20h] BYREF
  _CDB v12; // [rsp+38h] [rbp-18h] BYREF

  if ( a2 != nullptr )
  {
    *a2 = nullptr;
    v12 = 0;
    *(_WORD *)&v12.CDB6GENERIC.OperationCode = 94;
    v5 = (PRI_REGISTRATION_LIST *)malloc(8u);
    if ( v5 == nullptr )
      return 14;
    *(_WORD *)((char *)&v12.SEND_DIAGNOSTIC + 7) = 2048;
    v11 = 8;
    v4 = SendCdbToDevice(a1, &v12, v6, v5, &v11, 1);
    if ( v4 == 0 )
    {
      HIBYTE(v11) = v5->AdditionalLength[0];
      BYTE2(v11) = v5->AdditionalLength[1];
      BYTE1(v11) = v5->AdditionalLength[2];
      LOBYTE(v11) = v5->AdditionalLength[3];
      if ( v11 == 0 )
        goto LABEL_7;
      LOWORD(v11) = v11 + 8;
      v7 = (unsigned __int16)v11;
      free(v5);
      v8 = (PRI_REGISTRATION_LIST *)malloc(v7);
      v5 = v8;
      if ( v8 == nullptr )
        return 14;
      v12.CDB10.TransferBlocksMsb = BYTE1(v11);
      v12.CDB10.TransferBlocksLsb = v7;
      v11 = v7;
      v4 = SendCdbToDevice(a1, &v12, v9, v8, &v11, 1);
      if ( v4 == 0 )
      {
LABEL_7:
        *a2 = v5;
        return v4;
      }
    }
    free(v5);
    return v4;
  }
  return 87;
}


// ==================== 0x18000eb7c: ?RegisterIgnore@@YAKPEAX_K1@Z ====================
unsigned int __fastcall RegisterIgnore(void *a1, __int64 a2)
{
  unsigned int v3; // [rsp+30h] [rbp-40h] BYREF
  __int64 v4; // [rsp+38h] [rbp-38h] BYREF
  char v5; // [rsp+40h] [rbp-30h]
  char v6; // [rsp+41h] [rbp-2Fh]
  char v7; // [rsp+42h] [rbp-2Eh]
  char v8; // [rsp+43h] [rbp-2Dh]
  char v9; // [rsp+44h] [rbp-2Ch]
  char v10; // [rsp+45h] [rbp-2Bh]
  char v11; // [rsp+46h] [rbp-2Ah]
  char v12; // [rsp+47h] [rbp-29h]
  __int64 v13; // [rsp+48h] [rbp-28h]
  _CDB v14; // [rsp+50h] [rbp-20h] BYREF

  v12 = a2;
  v3 = 24;
  v14 = 0;
  *(_WORD *)&v14.CDB6GENERIC.OperationCode = 1631;
  *(_WORD *)((char *)&v14.SEND_DIAGNOSTIC + 7) = 6144;
  v11 = BYTE1(a2);
  v10 = BYTE2(a2);
  v9 = BYTE3(a2);
  v8 = BYTE4(a2);
  v7 = BYTE5(a2);
  v5 = HIBYTE(a2);
  v13 = 0;
  v4 = 0;
  v6 = BYTE6(a2);
  return SendCdbToDevice(a1, &v14, 0, &v4, &v3, 0);
}


// ==================== 0x18000ec3c: ?RetrieveSaveStateData@SynthFcLun@@QEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall SynthFcLun::RetrieveSaveStateData(SynthFcLun *this, struct IVirtualDeviceRepository *a2)
{
  unsigned __int64 v3; // rdx
  int v5; // ebx
  void *v6; // rax
  void *v7; // rdi
  void *v8; // rcx
  size_t Size; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C0h] BYREF
  wchar_t v13[264]; // [rsp+50h] [rbp-B0h] BYREF

  v11 = 0;
  v12 = 0;
  v3 = *((_QWORD *)this + 3);
  LODWORD(Size) = 0;
  _snwprintf_s<260>(v13, 0x104u, L"Device-%u-ProtocolVersion", HIBYTE(v3) + (BYTE5(v3) << 16) + (BYTE6(v3) << 8));
  v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, __int64 *))(*(_QWORD *)a2 + 192LL))(
         a2,
         v13,
         &v11);
  if ( v5 >= 0 )
  {
    if ( (_DWORD)v11 == 1 )
    {
      _snwprintf_s<260>(
        v13,
        0x104u,
        L"Device-%u-NumDataBlocks",
        (unsigned int)HIBYTE(*((_QWORD *)this + 3))
      + ((unsigned __int8)((unsigned __int16)WORD2(*((_QWORD *)this + 3)) >> 8) << 16)
      + ((unsigned __int8)BYTE6(*((_QWORD *)this + 3)) << 8));
      v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, __int64 *))(*(_QWORD *)a2 + 192LL))(
             a2,
             v13,
             &v12);
      if ( v5 >= 0 )
      {
        if ( v12 == 1 )
        {
          _snwprintf_s<260>(
            v13,
            0x104u,
            L"Device-%u-DataBlock-%u",
            (unsigned int)HIBYTE(*((_QWORD *)this + 3))
          + ((unsigned __int8)((unsigned __int16)WORD2(*((_QWORD *)this + 3)) >> 8) << 16)
          + ((unsigned __int8)BYTE6(*((_QWORD *)this + 3)) << 8),
            0);
          v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, size_t *))(*(_QWORD *)a2 + 288LL))(
                 a2,
                 v13,
                 &Size);
          if ( v5 >= 0 )
          {
            v6 = malloc((unsigned int)Size);
            v7 = v6;
            if ( v6 != nullptr )
            {
              memset_0(v6, 0, (unsigned int)Size);
              v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, void *, _QWORD))(*(_QWORD *)a2 + 168LL))(
                     a2,
                     v13,
                     v7,
                     (unsigned int)Size);
              if ( v5 < 0 )
              {
                free(v7);
              }
              else
              {
                v8 = *((void **)this + 10);
                if ( v8 != nullptr )
                  free(v8);
                *((_QWORD *)this + 10) = v7;
              }
            }
            else
            {
              return (unsigned int)-2147024882;
            }
          }
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
    else
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)v5;
}


// ==================== 0x18000ee84: ?Save@SynthFcLun@@QEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall SynthFcLun::Save(SynthFcLun *this, struct IVirtualDeviceRepository *a2)
{
  char v4; // r13
  char v5; // r15
  __int64 v6; // r14
  void *v7; // rax
  void *v8; // rdi
  signed int v9; // ebx
  signed int LastError; // eax
  void *v11; // rcx
  unsigned int v12; // ebx
  unsigned int v14; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v15; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v16; // [rsp+58h] [rbp-A8h]
  wchar_t v17[264]; // [rsp+60h] [rbp-A0h] BYREF

  v16 = 0;
  v15 = 0;
  v4 = 0;
  v5 = 1;
  v6 = 0;
  v7 = operator new[](0x4000u, (const std::nothrow_t *)&std::nothrow);
  v8 = v7;
  if ( v7 != nullptr )
  {
    memset_0(v7, 0, 0x4000u);
    if ( (unsigned int)SyncDeviceIoControl(*(HANDLE *)this, 0x2481ACu, nullptr, nullptr, 0, &v15, 0x18u, nullptr) != 0 )
    {
      v4 = 1;
      _snwprintf_s<260>(
        v17,
        0x104u,
        L"Device-%u-ProtocolVersion",
        (unsigned int)HIBYTE(*((_QWORD *)this + 2))
      + ((unsigned __int8)((unsigned __int16)WORD2(*((_QWORD *)this + 2)) >> 8) << 16)
      + ((unsigned __int8)BYTE6(*((_QWORD *)this + 2)) << 8));
      v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, _QWORD))(*(_QWORD *)a2 + 256LL))(
             a2,
             v17,
             (unsigned int)v15);
      if ( v9 >= 0 )
      {
        do
        {
          v11 = *(void **)this;
          v14 = 0;
          if ( (unsigned int)SyncDeviceIoControl(v11, 0x2481B0u, nullptr, nullptr, 0, v8, 0x4000u, &v14) != 0 )
          {
            v5 = 0;
          }
          else if ( GetLastError() != 234 )
          {
            goto LABEL_4;
          }
          v12 = v14;
          if ( v14 == 0 )
            break;
          _snwprintf_s<260>(
            v17,
            0x104u,
            L"Device-%u-DataBlock-%u",
            (unsigned int)HIBYTE(*((_QWORD *)this + 2))
          + ((unsigned __int8)((unsigned __int16)WORD2(*((_QWORD *)this + 2)) >> 8) << 16)
          + ((unsigned __int8)BYTE6(*((_QWORD *)this + 2)) << 8),
            v6);
          v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, void *, _QWORD))(*(_QWORD *)a2 + 232LL))(
                 a2,
                 v17,
                 v8,
                 v12);
          if ( v9 < 0 )
            goto LABEL_15;
          ++v6;
        }
        while ( v5 != 0 );
        _snwprintf_s<260>(
          v17,
          0x104u,
          L"Device-%u-NumDataBlocks",
          (unsigned int)HIBYTE(*((_QWORD *)this + 2))
        + ((unsigned __int8)((unsigned __int16)WORD2(*((_QWORD *)this + 2)) >> 8) << 16)
        + ((unsigned __int8)BYTE6(*((_QWORD *)this + 2)) << 8));
        v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
               a2,
               v17,
               v6);
      }
    }
    else
    {
LABEL_4:
      LastError = GetLastError();
      v9 = LastError;
      if ( LastError > 0 )
        v9 = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_15:
    operator delete(v8);
    if ( v4 != 0 )
      SyncDeviceIoControl(*(HANDLE *)this, 0x2481B4u, nullptr, nullptr, 0, nullptr, 0, nullptr);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}


// ==================== 0x18000f15c: ?SendCdbToDevice@@YAKPEAXPEAT_CDB@@E0PEAKH@Z ====================
__int64 __fastcall SendCdbToDevice(void *a1, _CDB *a2, __int64 a3, void *a4, unsigned int *a5, int a6)
{
  DWORD LastError; // ebx
  unsigned int v9; // r12d
  unsigned __int64 nOutBufferSize; // rbp
  _WORD *lpOutBuffer; // rdi
  __int16 v13; // ax
  DWORD v14; // eax
  DWORD v15; // ecx
  DWORD v16; // eax
  bool v17; // cf
  DWORD BytesReturned; // [rsp+50h] [rbp-48h] BYREF

  LastError = 0;
  v9 = 0;
  if ( a2 == nullptr )
    return 87;
  if ( *a5 != 0 )
  {
    if ( a4 == nullptr )
      return 87;
  }
  else if ( a6 != 0 )
  {
    return 87;
  }
  nOutBufferSize = *a5 + 80LL;
  if ( nOutBufferSize > 0xFFFFFFFF )
    return 87;
  lpOutBuffer = malloc(*a5 + 80LL);
  if ( lpOutBuffer != nullptr )
  {
    while ( 1 )
    {
      memset_0(lpOutBuffer, 0, nOutBufferSize);
      v13 = *((_WORD *)&a2->CDB6FORMAT + 4);
      *(_QWORD *)(lpOutBuffer + 18) = *(_QWORD *)&a2->CDB6GENERIC.OperationCode;
      lpOutBuffer[22] = v13;
      *(_WORD *)((char *)lpOutBuffer + 3) = -1;
      *((_BYTE *)lpOutBuffer + 8) = a6 != 0;
      v14 = *a5;
      *((_DWORD *)lpOutBuffer + 3) = *a5;
      *lpOutBuffer = 56;
      lpOutBuffer[3] = 4618;
      *((_DWORD *)lpOutBuffer + 4) = 20;
      *((_DWORD *)lpOutBuffer + 8) = 56;
      *((_QWORD *)lpOutBuffer + 3) = 74;
      *((_BYTE *)lpOutBuffer + 5) = -1;
      if ( a6 == 0 )
      {
        memcpy_0(lpOutBuffer + 37, a4, v14);
        v14 = *a5;
      }
      BytesReturned = v14;
      if ( !DeviceIoControl(
              a1,
              0x4D004u,
              lpOutBuffer,
              nOutBufferSize,
              lpOutBuffer,
              nOutBufferSize,
              &BytesReturned,
              nullptr) )
      {
        LastError = GetLastError();
        goto LABEL_27;
      }
      if ( *((_BYTE *)lpOutBuffer + 2) == 0 )
        break;
      if ( *((_BYTE *)lpOutBuffer + 2) != 2
        || v9 >= 4
        || (unsigned int)ProcessSenseData((_SENSE_DATA *)(lpOutBuffer + 28), a2) == 0 )
      {
        LastError = 13;
        goto LABEL_27;
      }
      ++v9;
    }
    if ( a6 != 0 )
    {
      v15 = *a5;
      v16 = BytesReturned;
      v17 = BytesReturned < *a5;
      *a5 = BytesReturned;
      if ( v17 )
        v15 = v16;
      memcpy_0(a4, lpOutBuffer + 37, v15);
    }
LABEL_27:
    free(lpOutBuffer);
  }
  else
  {
    if ( a6 != 0 && *a5 != 0 )
      memset_0(a4, 0, *a5);
    return 8;
  }
  return LastError;
}


// ==================== 0x18000f358: ?SetLunPnpInstancePath@SynthFcLun@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
__int64 __fastcall SynthFcLun::SetLunPnpInstancePath(
        SynthFcLun *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  SynthFcLun *v2; // rsi
  _QWORD *v3; // r14
  unsigned int v4; // ebx
  char *v5; // rdi
  unsigned __int64 v6; // r8
  const struct Vml::ExceptionTraceParameters *v7; // r8
  __int64 v8; // rcx
  HANDLE FileW; // rax
  signed int LastError; // eax
  char *v12; // [rsp+40h] [rbp-28h]
  int HResultFromThrownExceptionAndTrace; // [rsp+80h] [rbp+18h]
  char *v15; // [rsp+88h] [rbp+20h]

  v2 = this;
  v3 = (_QWORD *)((char *)this + 8);
  v12 = (char *)this + 8;
  if ( *((_QWORD *)this + 1) != -1 )
    return (unsigned int)-2147024809;
  v5 = (char *)this + 32;
  v15 = (char *)this + 32;
  if ( (SynthFcLun *)((char *)this + 32) != a2 )
  {
    v6 = *((_QWORD *)a2 + 2);
    if ( *((_QWORD *)a2 + 3) > 7u )
      a2 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
    try
    {
      std::wstring::assign((SynthFcLun *)((char *)this + 32), (const unsigned __int16 *const)a2, v6);
    }
    catch ( ... )
    {
      HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                             (Vml *)0x41C0,
                                             (__int64 *)&off_180024578,
                                             v7);
      v4 = HResultFromThrownExceptionAndTrace;
      if ( HResultFromThrownExceptionAndTrace < 0 )
        return v4;
      v2 = this;
      v5 = v15;
      v3 = v12;
LABEL_9:
      v8 = *((_QWORD *)v2 + 2);
      if ( (BYTE5(v8) != 0xFF || BYTE6(v8) != 0xFF || HIBYTE(v8) != 0xFF) && *((_DWORD *)v2 + 32) == 0 )
        *((_DWORD *)v2 + 32) = 1;
      if ( *((_QWORD *)v5 + 3) > 7u )
        v5 = *(char **)v5;
      FileW = CreateFileW((LPCWSTR)v5, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
      *v3 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
          return (unsigned __int16)LastError | 0x80070000;
      }
      return v4;
    }
  }
  v4 = 0;
  goto LABEL_9;
}


// ==================== 0x18000f480: ?SetVirtualMachineAndDeviceIds@SynthFcLun@@QEAAJPEBG000@Z ====================
__int64 __fastcall SynthFcLun::SetVirtualMachineAndDeviceIds(
        SynthFcLun *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  *((_QWORD *)this + 12) = a2;
  *((_QWORD *)this + 13) = a3;
  *((_QWORD *)this + 14) = a4;
  *((_QWORD *)this + 15) = a5;
  return 0;
}


// ==================== 0x18000f4b0: ?VmCreateDataDescriptor@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@AEAIPEBG@Z ====================
void __fastcall VmCreateDataDescriptor(_EVENT_DATA_DESCRIPTOR *a1, unsigned int *a2, const unsigned __int16 *a3)
{
  ULONG v4; // r10d
  const unsigned __int16 *v5; // rax
  __int64 i; // rdx
  signed int v7; // ecx
  __int64 v8; // rax

  *a2 = 1;
  v4 = 2;
  if ( a3 != nullptr )
  {
    v5 = a3;
    for ( i = 2048; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    v7 = i == 0 ? 0x80070057 : 0;
    if ( i != 0 )
    {
      v8 = (2 * (2048 - i)) & -(__int64)(i != 0);
      goto LABEL_9;
    }
  }
  else
  {
    v7 = -2147024809;
  }
  LODWORD(v8) = 0;
LABEL_9:
  if ( v7 < 0 )
    a3 = &pwszBaseUri;
  else
    v4 = v8 + 2;
  a1->Ptr = (ULONGLONG)a3;
  a1->Size = v4;
  a1->Reserved = 0;
}


// ==================== 0x18000f540: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::assign(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const Src,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rbp
  __int64 v8; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  unsigned __int16 *v12; // rax
  unsigned __int64 v13; // rcx
  unsigned __int16 *v14; // rbp
  size_t v15; // rbx
  char *v16; // rcx
  char *v17; // r8
  char *v18; // rcx
  unsigned __int64 v20[7]; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_QWORD *)this + 3);
  if ( a3 > v3 )
  {
    v9 = 0x7FFFFFFFFFFFFFFELL;
    if ( a3 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    v10 = a3 | 7;
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v11 = v3 >> 1;
      if ( v3 <= 0x7FFFFFFFFFFFFFFELL - (v3 >> 1) )
      {
        v9 = v11 + v3;
        if ( v10 >= v11 + v3 )
          v9 = a3 | 7;
      }
    }
    v20[0] = v9;
    v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v9, v20);
    v13 = v20[0];
    *((_QWORD *)this + 2) = a3;
    v14 = v12;
    *((_QWORD *)this + 3) = v13;
    v15 = a3;
    memcpy_0(v12, Src, v15 * 2);
    v14[v15] = 0;
    if ( v3 > 7 )
    {
      v16 = *(char **)this;
      if ( 2 * v3 + 2 >= 0x1000 )
      {
        v17 = *((char **)v16 - 1);
        v18 = (char *)(v16 - v17);
        if ( (unsigned __int64)(v18 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v18, 2 * v3 + 41);
          __debugbreak();
        }
        v16 = v17;
      }
      operator delete(v16);
    }
    *(_QWORD *)this = v14;
  }
  else
  {
    v7 = this;
    if ( v3 > 7 )
      v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
    *((_QWORD *)this + 2) = a3;
    v8 = 2 * a3;
    memmove_0(v7, Src, 2 * a3);
    *(_WORD *)((char *)v7 + v8) = 0;
  }
  return this;
}


// ==================== 0x18000f65c: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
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
  const char *v12; // r9
  char *v13; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-B8h]
  __int64 v16; // [rsp+50h] [rbp-B0h] BYREF
  int v17; // [rsp+58h] [rbp-A8h]
  _BYTE v18[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v19[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v20[2048]; // [rsp+80h] [rbp-80h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v20, 0, sizeof(v20));
  v19[0] = 0;
  v9 = -1;
  do
    ++v9;
  while ( v20[v9] != 0 );
  v16 = 0;
  v17 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v10 = g_pfnResultFromCaughtExceptionInternal(v18, &v20[v9], 2048 - v9, v19),
        v16 = *(_QWORD *)v10,
        v17 = *(_DWORD *)(v10 + 8),
        (int)v16 >= 0) )
  {
    LODWORD(v16) = -2147024322;
    HIDWORD(v16) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v17 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v7,
      a3,
      v12,
      v13,
      a6,
      &v16,
      (const struct wil::details::ResultStatus *)v20,
      v14,
      v15);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v7,
    a3,
    nullptr,
    nullptr,
    a6,
    &v16,
    (const struct wil::details::ResultStatus *)v20);
  return (unsigned int)v16;
}


// ==================== 0x18000fb60: ?AddRef@?$VmComClassObject@VSynthFcVdev@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<SynthFcVdev>::AddRef(Vml::VmComClassObject<SynthFcVdev> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<SynthFcVdev> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}


// ==================== 0x18000fb84: ?AddUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
__int64 __fastcall Vml::VmSharableObject::AddUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r10
  int v5; // edx
  char v6; // cl
  unsigned int v7; // ebx
  const char *v8; // r9
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v12; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v4 = v2;
    v5 = v2 & 0xFFFFFF;
    if ( (v2 & 0xFFFFFF) != 0 )
      goto LABEL_5;
    if ( (v2 & 0x7000000) == 0 )
      goto LABEL_6;
    if ( (BYTE3(v2) & 7) == 3 )
    {
LABEL_5:
      if ( v5 != 0xFFFFFF )
      {
LABEL_6:
        v6 = 1;
        goto LABEL_8;
      }
    }
    v6 = 0;
LABEL_8:
    if ( v6 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v7 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    v12 = __PAIR64__(HIDWORD(v2), v7);
    if ( v5 == 0 )
    {
      if ( (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v8 = (const char *)(HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF);
      HIDWORD(v12) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v8);
        HIDWORD(v12) = ((_DWORD)v8 + 0x1000000) ^ ((unsigned int)v8 ^ ((_DWORD)v8 + 0x1000000)) & 0xFFFFFF;
      }
      v7 = v2 & 0xF8000000 | (v2 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v12) = v7;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v12, v2);
  }
  while ( v2 != v4 );
  if ( (v2 & 0xFFFFFF) == 0 )
  {
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v2 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
        Vml::VmSharableObject::IncrementWeakUserCount(i);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v7 & 0xFFFFFF;
}


// ==================== 0x18000fd0c: ?AddWeakUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
__int64 __fastcall Vml::VmSharableObject::AddWeakUserInternal(Vml::VmSharableObject *this, const type_info *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r8
  int v6; // ebx
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v4 = v2;
    if ( (v2 & 0x7000000) != 0 && (v2 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v10) = v2;
    v6 = HIDWORD(v2) ^ (HIDWORD(v2) ^ (HIDWORD(v2) + 1)) & 0xFFFFFF;
    HIDWORD(v10) = v6;
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v6 = (v6 + 0x1000000) ^ ((v6 + 0x1000000) ^ v6) & 0xFFFFFF;
      HIDWORD(v10) = v6;
      LODWORD(v10) = v2 & 0xF8FFFFFF | 0x3000000;
    }
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
  }
  while ( v2 != v4 );
  if ( (v2 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v2 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::AddWeakUserInternal(
        i,
        (const type_info *)&Vml::WhileQualifier<Vml::VmSharableObject *>::IsWeaklyUsedQualifier `RTTI Type Descriptor');
  }
  return v6 & 0xFFFFFF;
}


// ==================== 0x18000fe50: ?CreateInstance@?$VmComClassObject@VSynthFcVdev@@@Vml@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComClassObject<SynthFcVdev>::CreateInstance(
        Vml::VmComClassObject<SynthFcVdev> *this,
        IUnknown *a2,
        const _GUID *a3,
        SynthFcVdev **a4)
{
  SynthFcVdev *v7; // rax
  const type_info *v8; // rdx
  SynthFcVdev *v9; // rbx
  Vml::VmSharableObject *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdi
  int v13; // esi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-38h]
  void *v17; // [rsp+20h] [rbp-38h]
  SynthFcVdev *v18; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)0x80004003LL,
        v16);
    *a4 = nullptr;
    if ( a2 != nullptr
      && (a3->Data1 != 0u || a3->Data2 != 0u || a3->Data3 != 0u || *(_QWORD *)a3->Data4 != 0x46000000000000C0LL) )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80004002LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)v15,
        v16);
    }
    v18 = nullptr;
    v17 = operator new(0x568u);
    memset_0(v17, 0, 0x568u);
    v7 = SynthFcVdev::SynthFcVdev((SynthFcVdev *)v17);
    v9 = v7;
    if ( v7 != nullptr )
      v10 = (SynthFcVdev *)((char *)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8);
    else
      v10 = nullptr;
    Vml::VmSharableObject::AddUserInternal(v10, v8);
    v12 = ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr);
    if ( a2 != nullptr )
    {
      *((_QWORD *)v9 + 2) = a2;
      v18 = v9;
      v13 = 0;
    }
    else
    {
      v13 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, SynthFcVdev **))v12)(
              ((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr),
              a3,
              &v18);
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v12 + 16LL))(((unsigned __int64)v9 + 24) & -(__int64)(v9 != nullptr));
      v9 = v18;
    }
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)(unsigned int)v13,
        (int)v17);
    *a4 = v9;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           v11);
  }
  return result;
}


// ==================== 0x18000ffe0: ?CreateUnknown@?$VmComSingletonObject@V?$VmComClassObject@VSynthFcVdev@@@Vml@@@Vml@@SAPEAUIUnknown@@XZ ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<SynthFcVdev>>::CreateUnknown()
{
  Vml::VmComClassObject<SynthFcVdev> *v0; // rbx
  unsigned int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonLock);
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL
    && Vml::VmSharableObject::TryAddUser(
         (Vml::VmComClassObject<SynthFcVdev> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance
                                              + *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance
                                                         + 1)
                                                       + 4LL)
                                              + 8),
         (unsigned int *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance
       + 2) )
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance;
  }
  else
  {
    v0 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::OpenSharedInternal();
  }
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonLock);
  if ( v0 == nullptr )
  {
    v2 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
      (const char *)v2,
      v3);
  }
  return (IUnknown *)((char *)v0 + 16);
}


// ==================== 0x180010080: ?DecrementContainedObjectCount@VmSharableObject@Vml@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::DecrementContainedObjectCount(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // r8
  Vml::VmSharableObject *v3; // r11
  signed __int64 v4; // rax
  signed __int64 v5; // r10
  unsigned int v6; // edx
  signed __int64 v7; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  while ( 1 )
  {
    v2 = this;
    v3 = this;
    v4 = *((_QWORD *)this + 2);
    do
    {
      v5 = v4;
      if ( HIBYTE(HIDWORD(v4)) == 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x11D4,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      LODWORD(v7) = v4;
      v6 = HIDWORD(v4) & 0xFFFFFF | ((HIBYTE(HIDWORD(v4)) - 1) << 24);
      HIDWORD(v7) = v6;
      if ( v6 < 0x1000000 && *((_QWORD *)this + 1) == 0 )
        LODWORD(v7) = v4 & 0xF8FFFFFF | 0x2000000;
      v4 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v7, v4);
    }
    while ( v4 != v5 );
    if ( v6 >= 0x1000000 )
      break;
    this = *((Vml::VmSharableObject **)this + 1);
    if ( this == nullptr )
    {
      (**(void (__fastcall ***)(Vml::VmSharableObject *, __int64))v2)(v2, 1);
      return;
    }
    if ( (*((_QWORD *)v2 + 2) & 0x40000000) != 0 )
    {
      (*(void (__fastcall **)(Vml::VmSharableObject *, Vml::VmSharableObject *, _QWORD, wil::details::in1diag3 *))(*(_QWORD *)this + 40LL))(
        this,
        v3,
        *((_QWORD *)v2 + 5),
        retaddr);
      Vml::VmSharableObject::DecrementWeakUserCount(this);
      return;
    }
  }
}


// ==================== 0x180010174: ?DecrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
// Hidden C++ exception states: #try_helpers=1
__int64 __fastcall Vml::VmSharableObject::DecrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v2; // rax
  signed __int64 v3; // r9
  int v4; // ecx
  int v5; // ebx
  unsigned int v6; // ecx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v10; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v3 = v2;
    if ( (v2 & 0xFFFFFF) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xD6F,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)v2);
    HIDWORD(v10) = HIDWORD(v2);
    LODWORD(v10) = v2 & 0xFF000000 | (v2 - 1) & 0xFFFFFF;
    v4 = (v2 - 1) & 0xFFFFFF;
    v5 = v10;
    if ( v4 == 1 )
    {
      HIDWORD(v10) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      goto LABEL_11;
    }
    if ( v4 == 0 )
    {
      v6 = BYTE3(v2) & 7;
      if ( v6 == 7 )
      {
        v5 = v2 & 0xF8000000 | (v2 - 1) & 0xFFFFFF | 0x5000000;
      }
      else
      {
        if ( v6 != 4 )
          goto LABEL_11;
        v5 = v2 & 0xF8000000 | (v2 - 1) & 0xFFFFFF | 0x6000000;
      }
      LODWORD(v10) = v5;
    }
LABEL_11:
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v10, v2);
  }
  while ( v2 != v3 );
  v7 = v5 & 0xFFFFFF;
  if ( v7 == 1 )
  {
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 32LL))(this);
    goto LABEL_16;
  }
  if ( v7 == 0 )
  {
    Vml::VmSharableObject::OnLastUserRemoved(this);
LABEL_16:
    Vml::VmSharableObject::DecrementWeakUserCount(this);
  }
  return v7;
}


// ==================== 0x18001028c: ?DecrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmSharableObject::DecrementWeakUserCount(Vml::VmSharableObject *this)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rdx
  unsigned int v5; // esi
  signed __int64 v6; // rbx
  bool v7; // zf
  signed __int64 v8; // rax
  Vml::VmSharableObject *i; // rbx
  const char *v10; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v13; // [rsp+30h] [rbp+8h]

  v2 = *((_QWORD *)this + 2);
  do
  {
    v3 = v2;
    v4 = HIDWORD(v2);
    if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1038,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)0xFFFFFF);
    LODWORD(v13) = v2;
    v5 = (HIDWORD(v2) - 1) & 0xFFFFFF;
    if ( v5 == 0 )
      LODWORD(v13) = v2 & 0xF8FFFFFF | 0x1000000;
    HIDWORD(v13) = HIDWORD(v2) ^ ((HIDWORD(v2) - 1) ^ HIDWORD(v2)) & 0xFFFFFF;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v13, v2);
  }
  while ( v2 != v3 );
  if ( v5 == 0 )
  {
    v6 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *, unsigned __int64, unsigned __int64, __int64))(*(_QWORD *)this + 24LL))(
      this,
      v4,
      v3,
      0xFFFFFF);
    if ( *((_QWORD *)this + 8) == -1 )
    {
      *((_QWORD *)this + 8) = 0;
    }
    else if ( *((_QWORD *)this + 8) != 0 && !ResetEvent(*((HANDLE *)this + 8)) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1650,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        v10);
    }
    if ( *((_QWORD *)this + 9) != 0 )
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 48LL))(*((_QWORD *)this + 9));
    do
    {
      v8 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v6 & 0xFFFFFFFFE0FFFFFFuLL, v6);
      v7 = v6 == v8;
      v6 = v8;
    }
    while ( !v7 );
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::DecrementWeakUserCount(i);
    Vml::VmSharableObject::DecrementContainedObjectCount(this);
  }
  return v5;
}


// ==================== 0x1800103f0: ?GetTelemetryProviderGuid@?$VmModule@VSynthFcModule@@@Vml@@UEBAPEBU_GUID@@XZ ====================
const _GUID *__fastcall Vml::VmModule<SynthFcModule>::GetTelemetryProviderGuid(Vml::VmModule<SynthFcModule> *this)
{
  return nullptr;
}


// ==================== 0x1800103fc: ?IncrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
__int64 __fastcall Vml::VmSharableObject::IncrementUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r10
  int v4; // edx
  char v5; // cl
  unsigned int v6; // ebx
  const char *v7; // r9
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v11; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    v4 = v1 & 0xFFFFFF;
    if ( (v1 & 0xFFFFFF) != 0 )
      goto LABEL_5;
    if ( (v1 & 0x7000000) == 0 )
      goto LABEL_6;
    if ( (BYTE3(v1) & 7) == 3 )
    {
LABEL_5:
      if ( v4 != 0xFFFFFF )
      {
LABEL_6:
        v5 = 1;
        goto LABEL_8;
      }
    }
    v5 = 0;
LABEL_8:
    if ( v5 == 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xBB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v6 = v1 & 0xFF000000 | (v1 + 1) & 0xFFFFFF;
    v11 = __PAIR64__(HIDWORD(v1), v6);
    if ( v4 == 0 )
    {
      if ( (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v7 = (const char *)(HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF);
      HIDWORD(v11) = HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF;
      if ( (v1 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            v7);
        HIDWORD(v11) = ((_DWORD)v7 + 0x1000000) ^ ((unsigned int)v7 ^ ((_DWORD)v7 + 0x1000000)) & 0xFFFFFF;
      }
      v6 = v1 & 0xF8000000 | (v1 + 1) & 0xFFFFFF | 0x4000000;
      LODWORD(v11) = v6;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v11, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF) == 0 )
  {
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (v1 & 0xFF00000000000000uLL) == 0 )
        Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
      for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
        Vml::VmSharableObject::IncrementWeakUserCount(i);
    }
    Vml::VmSharableObject::OnFirstUserAdded(this);
  }
  return v6 & 0xFFFFFF;
}


// ==================== 0x180010580: ?IncrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
__int64 __fastcall Vml::VmSharableObject::IncrementWeakUserCount(Vml::VmSharableObject *this)
{
  signed __int64 v1; // rax
  signed __int64 v3; // r8
  int v5; // ebx
  Vml::VmSharableObject *i; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

  v1 = *((_QWORD *)this + 2);
  do
  {
    v3 = v1;
    if ( (v1 & 0x7000000) != 0 && (v1 & 0xFFFFFF00000000LL) == 0 || (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xEB0,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    LODWORD(v9) = v1;
    v5 = HIDWORD(v1) ^ (HIDWORD(v1) ^ (HIDWORD(v1) + 1)) & 0xFFFFFF;
    HIDWORD(v9) = v5;
    if ( (v1 & 0xFFFFFF00000000LL) == 0 )
    {
      if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xEBB,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v5 = (v5 + 0x1000000) ^ ((v5 + 0x1000000) ^ v5) & 0xFFFFFF;
      HIDWORD(v9) = v5;
      LODWORD(v9) = v1 & 0xF8FFFFFF | 0x3000000;
    }
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v9, v1);
  }
  while ( v1 != v3 );
  if ( (v1 & 0xFFFFFF00000000LL) == 0 )
  {
    if ( (v1 & 0xFF00000000000000uLL) == 0 )
      Vml::VmSharableObject::OnFirstContainedObjectAdded(this);
    for ( i = *((Vml::VmSharableObject **)this + 3); i != nullptr; i = *((Vml::VmSharableObject **)i + 4) )
      Vml::VmSharableObject::IncrementWeakUserCount(i);
  }
  return v5 & 0xFFFFFF;
}


// ==================== 0x1800106b0: ?InnerAddRef@SynthFcVdev@@UEAAKXZ ====================
unsigned int __fastcall SynthFcVdev::InnerAddRef(SynthFcVdev *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (SynthFcVdev *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}


// ==================== 0x1800106e0: ?InnerQueryInterface@?$VmComClassObject@VSynthFcVdev@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<SynthFcVdev>::InnerQueryInterface(
        Vml::VmComClassObject<SynthFcVdev> *this,
        const _GUID *a2,
        void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 != 1u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (Vml::VmComClassObject<SynthFcVdev> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<SynthFcVdev> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180010760: ?InnerRelease@SynthFcVdev@@UEAAKXZ ====================
unsigned int __fastcall SynthFcVdev::InnerRelease(SynthFcVdev *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (SynthFcVdev *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(SynthFcVdev *))(*(_QWORD *)this + 40LL))(this);
}


// ==================== 0x1800107a0: ?LockServer@?$VmComClassObject@VSynthFcVdev@@@Vml@@UEAAJH@Z ====================
__int64 __fastcall Vml::VmComClassObject<SynthFcVdev>::LockServer(Vml::VmComClassObject<SynthFcVdev> *this)
{
  const char *v1; // r9
  __int64 result; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
        VmlDebugTrace(
          2u,
          L"A derivative of VmModuleBase has not been constructed!\n"
           "   This usually occurs because a portion of the VML has been\n"
           "   used in a component that is not built from one of the VML\n"
           "   module classes.\n");
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xA9,
        (__int64)"onecore\\vm\\common\\vml\\VmModules.h",
        v3);
    }
    (*(void (__fastcall **)(struct Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           v1);
  }
  return result;
}


// ==================== 0x180010810: ?LockServer@?$VmComDllModule@VSynthFcModule@@V?$VmDllModule@VSynthFcModule@@@Vml@@@Vml@@UEAAXH@Z ====================
void __fastcall Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule>>::LockServer(
        Vml::VmComDllModule<SynthFcModule, class Vml::VmDllModule<SynthFcModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}


// ==================== 0x180010828: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<2>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180010848: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(this, a2, a3, nullptr, nullptr, retaddr, v6);
  return v4;
}


// ==================== 0x18001087c: ?NotifyUnprepared@VmSharableObject@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmSharableObject::NotifyUnprepared(Vml::VmSharableObject *this, const type_info *a2)
{
  void *v2; // rax
  __int64 *v4; // rdi
  __int64 v5; // rax
  void (__fastcall *v6)(__int64 *, Vml::VmSharableObject **); // rbx
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Vml::VmSharableObject *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *((void **)this + 8);
  while ( v2 == nullptr )
  {
    v2 = (void *)_InterlockedCompareExchange64((volatile signed __int64 *)this + 8, -1, 0);
    if ( v2 == nullptr )
      goto LABEL_4;
  }
  if ( !SetEvent(v2) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x16FE,
      (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
      v7);
LABEL_4:
  if ( *((_QWORD *)this + 9) != 0 )
  {
    v4 = *((__int64 **)this + 9);
    v5 = *v4;
    v9 = this;
    v6 = *(void (__fastcall **)(__int64 *, Vml::VmSharableObject **))(v5 + 56);
    Vml::VmSharableObject::AddWeakUserInternal(this, a2);
    v6(v4, &v9);
    if ( v9 != nullptr )
      Vml::VmSharableObject::DecrementWeakUserCount(v9);
  }
}


// ==================== 0x180010930: ?OnAddRefBounce@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x192D,
    (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
    v1);
}


// ==================== 0x180010970: ?OnFirstContainedObjectAdded@VmSharableObject@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmSharableObject::OnFirstContainedObjectAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v1; // rdx
  __int64 v2; // rax
  signed __int64 v3; // rax
  signed __int64 v4; // r10
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v6; // [rsp+30h] [rbp+8h]

  v1 = this;
  if ( *((_QWORD *)this + 1) != 0 )
  {
    while ( 1 )
    {
      v2 = *((_QWORD *)v1 + 2);
      v1 = *((Vml::VmSharableObject **)v1 + 1);
      if ( (v2 & 0x40000000) != 0 )
        break;
      v3 = *((_QWORD *)v1 + 2);
      do
      {
        v4 = v3;
        if ( (HIDWORD(v3) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x1175,
            (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
            (const char *)retaddr);
        LODWORD(v6) = v3;
        HIDWORD(v6) = HIDWORD(v3) & 0xFFFFFF | ((HIDWORD(v3) & 0xFF000000) + 0x1000000);
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)v1 + 2, v6, v3);
      }
      while ( v3 != v4 );
      if ( HIDWORD(v3) >= 0x1000000 || *((_QWORD *)v1 + 1) == 0 )
        return;
    }
    Vml::VmSharableObject::IncrementWeakUserCount(v1);
  }
}


// ==================== 0x180010a24: ?OnFirstUserAdded@VmSharableObject@Vml@@AEAAXXZ ====================
void __fastcall Vml::VmSharableObject::OnFirstUserAdded(Vml::VmSharableObject *this)
{
  Vml::VmSharableObject *v2; // rbx
  Vml::VmSharableObject *v3; // rcx
  signed __int64 v4; // rbx
  bool v5; // zf
  signed __int64 v6; // rax

  try
  {
    v2 = *((Vml::VmSharableObject **)this + 3);
    if ( v2 != nullptr )
    {
      *((_QWORD *)this + 3) = 0;
      do
      {
        Vml::VmSharableObject::IncrementUserCount(v2);
        v3 = *((Vml::VmSharableObject **)v2 + 4);
        *((_QWORD *)v2 + 4) = *((_QWORD *)this + 3);
        *((_QWORD *)this + 3) = v2;
        v2 = v3;
      }
      while ( v3 != nullptr );
    }
    v4 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 8LL))(this);
    do
    {
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v4 | 0x7000000, v4);
      v5 = v4 == v6;
      v4 = v6;
    }
    while ( !v5 );
  }
  catch ( ... )
  {
    _InterlockedOr64((volatile signed __int64 *)this + 2, 0x8000000u);
    Vml::VmSharableObject::DecrementUserCount(this);
    throw;
  }
}


// ==================== 0x180010aac: ?OnLastUserRemoved@VmSharableObject@Vml@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::OnLastUserRemoved(Vml::VmSharableObject *this, const type_info *a2)
{
  Vml::VmSharableObject *v2; // rdi
  unsigned int v3; // ebx
  signed __int64 v4; // rbx
  bool v5; // zf
  signed __int64 v6; // rax
  Vml::VmSharableObject *v7; // rbx
  Vml::VmSharableObject *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  signed __int64 v10; // [rsp+40h] [rbp+8h]

  v2 = this;
  v3 = BYTE3(*((_QWORD *)this + 2)) & 7;
  if ( v3 == 5 )
  {
    if ( (*((_QWORD *)this + 2) & 0x10000000) != 0 )
      goto LABEL_12;
    v4 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 16LL))(this);
    do
    {
      HIDWORD(v10) = HIDWORD(v4);
      LODWORD(v10) = v4 & 0xF8FFFFFF | 0x6000000;
      v6 = _InterlockedCompareExchange64((volatile signed __int64 *)v2 + 2, v10, v4);
      v5 = v4 == v6;
      v4 = v6;
    }
    while ( !v5 );
    this = v2;
    goto LABEL_11;
  }
  if ( (BYTE3(*((_QWORD *)this + 2)) & 7) == 6 )
  {
    if ( (*((_QWORD *)this + 2) & 0x8000000) == 0 )
      goto LABEL_12;
LABEL_11:
    Vml::VmSharableObject::NotifyUnprepared(this, a2);
    goto LABEL_12;
  }
  wil::details::in1diag3::Log_Hr(
    retaddr,
    (void *)0xDE8,
    (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
    (const char *)0x8000FFFFLL);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTrace(
      0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\vm\\common\\vml\\VmSharableObject.h",
      3560,
      "lifecycleState",
      v3);
LABEL_12:
  v7 = *((Vml::VmSharableObject **)v2 + 3);
  if ( v7 != nullptr )
  {
    *((_QWORD *)v2 + 3) = 0;
    do
    {
      Vml::VmSharableObject::DecrementUserCount(v7);
      v8 = *((Vml::VmSharableObject **)v7 + 4);
      *((_QWORD *)v7 + 4) = *((_QWORD *)v2 + 3);
      *((_QWORD *)v2 + 3) = v7;
      v7 = v8;
    }
    while ( v8 != nullptr );
  }
}


// ==================== 0x180010bc0: ?OnReleaseUnderflow@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x196F,
    (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
    v1);
}


// ==================== 0x180010c00: ?OpenSharedInternal@?$VmSingletonObject@V?$VmComClassObject@VSynthFcVdev@@@Vml@@V12@@Vml@@CAPEAV?$VmComClassObject@VSynthFcVdev@@@2@XZ ====================
static Vml::VmComClassObject<SynthFcVdev> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::OpenSharedInternal()
{
  Vml::VmComClassObject<SynthFcVdev> *v0; // rbx
  _QWORD *v1; // rdi
  const struct Vml::ExceptionTraceParameters *v2; // r8
  __int64 v3; // rcx
  const type_info *v4; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance == (Vml::VmComClassObject<SynthFcVdev> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &Vml::VmComClassObject<SynthFcVdev>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           `Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthFcVdev>,class Vml::VmComClassObject<class SynthFcV"
        "dev> >::OpenSharedInternal");
    return nullptr;
  }
  if ( Vml::VmModuleBase::gm_ModuleBase == nullptr )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(2u) != 0 )
      VmlDebugTrace(
        2u,
        L"A derivative of VmModuleBase has not been constructed!\n"
         "   This usually occurs because a portion of the VML has been\n"
         "   used in a component that is not built from one of the VML\n"
         "   module classes.\n");
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xA9,
      (__int64)"onecore\\vm\\common\\vml\\VmModules.h",
      v6);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *v1 = &Vml::VmComClassObject<SynthFcVdev>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<SynthFcVdev>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<SynthFcVdev>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>'};
  v3 = *(int *)(v1[1] + 4LL);
  v4 = (const type_info *)(unsigned int)(v3 - 24);
  *(_DWORD *)((char *)v1 + v3 + 4) = (_DWORD)v4;
  v0 = (Vml::VmComClassObject<SynthFcVdev> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v4);
  goto LABEL_10;
}


// ==================== 0x180010d50: ?QueryInterface@?$VmComClassObject@VSynthFcVdev@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<SynthFcVdev>::QueryInterface(
        Vml::VmComClassObject<SynthFcVdev> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<SynthFcVdev>::InnerQueryInterface(
           (Vml::VmComClassObject<SynthFcVdev> *)((char *)this - 16),
           a2,
           a3);
}


// ==================== 0x180010d60: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VSynthFcVdev@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthFcVdev>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<SynthFcVdevManager>::QuiesceSelf((Vml::VmComSingletonObject<SynthFcVdevManager> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x180010d78: ?QuiesceSelf@?$VmComSingletonObject@VSynthFcVdevManager@@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<SynthFcVdevManager>::QuiesceSelf(
        Vml::VmComSingletonObject<SynthFcVdevManager> *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *(int *)(*((_QWORD *)this - 2) + 4LL);
  if ( *(_QWORD *)((char *)this + v4 - 8) != 0 )
  {
    if ( (*(_QWORD *)((_BYTE *)this + v4) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x169E,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v5 = *(_QWORD *)((char *)this + v4 - 8);
    if ( *(_QWORD *)(v5 + 8) != 0 && (*(_QWORD *)(v5 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
  }
}


// ==================== 0x180010df0: ?QuiesceSelf@VmSharableObject@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSharableObject::QuiesceSelf(Vml::VmSharableObject *this, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_QWORD *)this + 1) != 0 )
  {
    if ( (*((_QWORD *)this + 2) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x169E,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
    v4 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v4 + 8) != 0 && (*(_QWORD *)(v4 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        a4);
  }
}


// ==================== 0x180010e60: ?Release@SynthFcVdevManager@@UEAAKXZ ====================
unsigned int __fastcall SynthFcVdevManager::Release(SynthFcVdevManager *this)
{
  _QWORD *v1; // rdx
  Vml::VmSharableObject *v2; // rcx

  v1 = (_QWORD *)((char *)this - 16);
  v2 = nullptr;
  if ( v1 != nullptr )
    v2 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}


// ==================== 0x180010ea0: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Win32<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x180010ec0: ?TryAddUser@VmSharableObject@Vml@@QEAA_NPEAK@Z ====================
char __fastcall Vml::VmSharableObject::TryAddUser(Vml::VmSharableObject *this, unsigned int *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r9
  char v5; // cl
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)this + 2);
  while ( 1 )
  {
    v4 = v2;
    if ( (v2 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCD5,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)v2);
    HIDWORD(v8) = HIDWORD(v2);
    v5 = 0;
    if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
      break;
    LODWORD(v8) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 2, v8, v2);
    if ( v2 == v4 )
      return 1;
  }
  return v5;
}


// ==================== 0x180010f50: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VSynthFcVdev@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthFcVdev>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<SynthFcVdev>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthFcVdev>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x180010f68: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VSynthFcVdev@@@Vml@@@Vml@@MEAAXXZ ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<SynthFcVdev>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<SynthFcVdev>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::UnprepareSelf(this);
}


// ==================== 0x180010f74: ?UnprepareSelf@?$VmSingletonObject@V?$VmComClassObject@VSynthFcVdev@@@Vml@@V12@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthFcVdev>, class Vml::VmComClassObject<class SynthFcVdev>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthFcVdev>, class Vml::VmComClassObject<class SynthFcVdev>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<SynthFcVdev> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance
                                              + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<class SynthFcVdev>, class Vml::VmComClassObject<class SynthFcVdev>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonLock);
}


// ==================== 0x180010fd0: ?_AddRef@VmComObject@Vml@@IEAAKPEAVVmSharableObject@2@@Z ====================
int __fastcall Vml::VmComObject::_AddRef(Vml::VmComObject *this, Vml::VmSharableObject *a2)
{
  signed __int64 v2; // rax
  signed __int64 v4; // r11
  int v5; // edx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v8; // [rsp+38h] [rbp+10h]

  v2 = *((_QWORD *)a2 + 2);
  while ( 1 )
  {
    v4 = v2;
    if ( (v2 & 0x7000000) == 0x2000000 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xCD5,
        (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
        (const char *)this);
    HIDWORD(v8) = HIDWORD(v2);
    if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
      break;
    v5 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    LODWORD(v8) = v5;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)a2 + 2, v8, v2);
    if ( v2 == v4 )
      return v5 & 0xFFFFFF;
  }
  return (*(unsigned int (__fastcall **)(Vml::VmComObject *))(*(_QWORD *)this + 32LL))(this);
}


// ==================== 0x180011070: ?_RegisterClass@?$VmComObjectBase@VSynthFcVdev@@V?$VmComMultiInstanceObject@VSynthFcVdev@@@Vml@@$0A@@Vml@@SAPEAUHKEY__@@XZ ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // eax
  __int64 v11; // r8
  unsigned int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rax
  unsigned int v15; // eax
  __int64 v16; // r8
  unsigned int v17; // eax
  __int64 v18; // r8
  unsigned int v19; // eax
  __int64 v20; // r8
  HKEY v21; // rbx
  HKEY result; // rax
  int lpData; // [rsp+20h] [rbp-78h]
  unsigned int lpDataa; // [rsp+20h] [rbp-78h]
  unsigned int lpDatab; // [rsp+20h] [rbp-78h]
  unsigned int lpDatac; // [rsp+20h] [rbp-78h]
  unsigned int lpDatad; // [rsp+20h] [rbp-78h]
  unsigned int lpDatae; // [rsp+20h] [rbp-78h]
  unsigned int lpDataf; // [rsp+20h] [rbp-78h]
  unsigned int lpDatag; // [rsp+20h] [rbp-78h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-68h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-60h] BYREF
  HKEY v33; // [rsp+40h] [rbp-58h] BYREF
  HKEY v34; // [rsp+48h] [rbp-50h] BYREF
  HKEY v35; // [rsp+50h] [rbp-48h] BYREF
  HKEY v36; // [rsp+58h] [rbp-40h] BYREF
  HKEY v37; // [rsp+60h] [rbp-38h] BYREF
  HKEY v38; // [rsp+68h] [rbp-30h] BYREF
  HKEY v39; // [rsp+70h] [rbp-28h] BYREF
  HKEY v40; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v35 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v35, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", a4);
  v39 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v39, v35, L"CLSID", v4);
  hKey = nullptr;
  lpsz = nullptr;
  v5 = StringFromCLSID(&CLSID_SynthFcVdev, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v5,
      lpData);
  try
  {
    Vml::VmRegistryKey::Create(&hKey, v39, lpsz);
    v6 = RegSetValueExW(hKey, nullptr, 0, 1u, L"SynthFcVdev", 0x18u);
    if ( v6 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v7, (const char *)v6, lpDataa);
    v40 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v40, hKey, L"ProgID") != 0 )
    {
      v8 = RegSetValueExW(v40, nullptr, 0, 1u, L"SynthFcVdev.1", 0x1Cu);
      if ( v8 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v9, (const char *)v8, lpDatab);
    }
    v38 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v38, hKey, L"VersionIndependentProgID") != 0 )
    {
      v10 = RegSetValueExW(v38, nullptr, 0, 1u, L"SynthFcVdev", 0x18u);
      if ( v10 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v11, (const char *)v10, lpDatac);
    }
    v34 = nullptr;
    Vml::VmRegistryKey::Create(&v34, v35, L"SynthFcVdev.1");
    v12 = RegSetValueExW(v34, nullptr, 0, 1u, L"SynthFcVdev.1", 0x1Cu);
    if ( v12 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v13, (const char *)v12, lpDatad);
    v37 = nullptr;
    Vml::VmRegistryKey::Create(&v37, v34, L"CLSID");
    v14 = -1;
    do
      ++v14;
    while ( lpsz[v14] != 0 );
    v15 = RegSetValueExW(v37, nullptr, 0, 1u, (const BYTE *)lpsz, 2 * v14 + 2);
    if ( v15 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v16, (const char *)v15, lpDatae);
    v33 = nullptr;
    Vml::VmRegistryKey::Create(&v33, v35, L"SynthFcVdev");
    v17 = RegSetValueExW(v33, nullptr, 0, 1u, L"SynthFcVdev", 0x18u);
    if ( v17 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v18, (const char *)v17, lpDataf);
    v36 = nullptr;
    Vml::VmRegistryKey::Create(&v36, v33, L"CurVer");
    v19 = RegSetValueExW(v36, nullptr, 0, 1u, L"SynthFcVdev.1", 0x1Cu);
    if ( v19 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v20, (const char *)v19, lpDatag);
    if ( v36 != nullptr )
    {
      RegCloseKey(v36);
      v36 = nullptr;
    }
    if ( v33 != nullptr )
    {
      RegCloseKey(v33);
      v33 = nullptr;
    }
    if ( v37 != nullptr )
    {
      RegCloseKey(v37);
      v37 = nullptr;
    }
    if ( v34 != nullptr )
    {
      RegCloseKey(v34);
      v34 = nullptr;
    }
    if ( v38 != nullptr )
    {
      RegCloseKey(v38);
      v38 = nullptr;
    }
    if ( v40 != nullptr )
      RegCloseKey(v40);
    v21 = hKey;
    hKey = nullptr;
    if ( v39 != nullptr )
    {
      RegCloseKey(v39);
      v39 = nullptr;
    }
    if ( v35 != nullptr )
      RegCloseKey(v35);
    result = v21;
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)&hKey);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass();
    throw;
  }
  return result;
}


// ==================== 0x1800114f0: ?_UnregisterClass@?$VmComObjectBase@VSynthFcVdev@@V?$VmComMultiInstanceObject@VSynthFcVdev@@@Vml@@$0A@@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  __int64 v8; // r8
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int v11; // eax
  __int64 v12; // r8
  unsigned int v13; // eax
  __int64 v14; // r8
  unsigned int v15; // r9d
  unsigned int v16; // eax
  __int64 v17; // r8
  unsigned int v18; // eax
  __int64 v19; // r8
  unsigned int v20; // r9d
  unsigned int v21; // eax
  __int64 v22; // r8
  unsigned int v23; // eax
  __int64 v24; // r8
  unsigned int v25; // eax
  __int64 v26; // r8
  int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-48h] BYREF
  HKEY v30; // [rsp+38h] [rbp-40h] BYREF
  HKEY v31; // [rsp+40h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-30h] BYREF
  HKEY v33; // [rsp+50h] [rbp-28h] BYREF
  HKEY v34; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v31 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v31, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", a4);
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&hKey, v31, L"CLSID", v4);
  lpsz = nullptr;
  v5 = StringFromCLSID(&CLSID_SynthFcVdev, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v5,
      phkResult);
  v30 = nullptr;
  v6 = RegOpenKeyExW(hKey, lpsz, 0, 0xF003Fu, &v30);
  try
  {
    if ( v6 != 0 )
    {
      if ( v6 != 2 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x1F9,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v6,
          phkResulta);
    }
    else
    {
      v7 = RegDeleteKeyExW(v30, L"InprocServer32", 0, 0);
      if ( v7 != 2 && v7 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v8, (const char *)v7, phkResulta);
      v9 = RegDeleteKeyExW(v30, L"LocalServer32", 0, 0);
      if ( v9 != 2 && v9 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v10, (const char *)v9, phkResulta);
      v11 = RegDeleteKeyExW(v30, L"ProgID", 0, 0);
      if ( v11 != 2 && v11 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v12, (const char *)v11, phkResulta);
      v13 = RegDeleteKeyExW(v30, L"VersionIndependentProgID", 0, 0);
      if ( v13 != 2 && v13 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v14, (const char *)v13, phkResulta);
      v34 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v34, v31, (LPCWSTR)L"SynthFcVdev.1", v15);
      v16 = RegDeleteKeyExW(v34, L"CLSID", 0, 0);
      if ( v16 != 2 && v16 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v17, (const char *)v16, phkResulta);
      v18 = RegDeleteKeyExW(v31, (LPCWSTR)L"SynthFcVdev.1", 0, 0);
      if ( v18 != 2 && v18 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v19, (const char *)v18, phkResulta);
      v33 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v33, v31, (LPCWSTR)L"SynthFcVdev", v20);
      v21 = RegDeleteKeyExW(v33, L"CurVer", 0, 0);
      if ( v21 != 2 && v21 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v22, (const char *)v21, phkResulta);
      v23 = RegDeleteKeyExW(v31, (LPCWSTR)L"SynthFcVdev", 0, 0);
      if ( v23 != 2 && v23 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v24, (const char *)v23, phkResulta);
      if ( v30 != nullptr )
      {
        RegCloseKey(v30);
        v30 = nullptr;
      }
      v25 = RegDeleteKeyExW(hKey, lpsz, 0, 0);
      if ( v25 != 2 && v25 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v26, (const char *)v25, phkResulta);
      if ( v33 != nullptr )
      {
        RegCloseKey(v33);
        v33 = nullptr;
      }
      if ( v34 != nullptr )
        RegCloseKey(v34);
    }
  }
  catch ( ... )
  {
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
  }
  if ( v30 != nullptr )
  {
    RegCloseKey(v30);
    v30 = nullptr;
  }
  if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
    hKey = nullptr;
  }
  if ( v31 != nullptr )
    RegCloseKey(v31);
}


// ==================== 0x1800118f0: ??$FormatString@$0CH@@Details@Marshal@@YAXAEAY0CH@GPEBGZZ ====================
void Marshal::Details::FormatString<39>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x27u, a2, (va_list)&v3) > 0x26 )
    abort();
}


// ==================== 0x180011954: ??$FromConfigurationXml@USynthFcDevice@Storage@Devices@Config@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEAUISequentialStream@@_NPEAUSynthFcDevice@Storage@Devices@Config@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice,>(__int64 a1, IUnknown *a2)
{
  HRESULT XmlReaderInputWithEncodingName; // eax
  HRESULT v4; // eax
  int v5; // eax
  int v6; // eax
  char ObjectXml; // al
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rcx
  int pwszBaseUri; // [rsp+20h] [rbp-A1h]
  void *ppvObject; // [rsp+40h] [rbp-81h] BYREF
  int v14; // [rsp+48h] [rbp-79h]
  __int64 v15[2]; // [rsp+50h] [rbp-71h] BYREF
  __int64 v16; // [rsp+60h] [rbp-61h]
  void **v17; // [rsp+70h] [rbp-51h]
  __m128i *v18; // [rsp+78h] [rbp-49h]
  __int64 v19; // [rsp+80h] [rbp-41h]
  void *v20; // [rsp+88h] [rbp-39h] BYREF
  _OWORD v21[2]; // [rsp+90h] [rbp-31h] BYREF
  __int64 v22; // [rsp+B0h] [rbp-11h]
  char v23; // [rsp+B8h] [rbp-9h]
  int v24; // [rsp+B9h] [rbp-8h]
  __int16 v25; // [rsp+BDh] [rbp-4h]
  char v26; // [rsp+BFh] [rbp-2h]
  IXmlReaderInput *ppInput[2]; // [rsp+C0h] [rbp-1h] BYREF
  __m128i v28; // [rsp+D0h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+E0h] [rbp+1Fh]
  __int64 v30; // [rsp+E8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+57h]

  v14 = 0;
  ppInput[0] = nullptr;
  XmlReaderInputWithEncodingName = CreateXmlReaderInputWithEncodingName(
                                     a2,
                                     nullptr,
                                     L"UTF-16",
                                     true,
                                     &::pwszBaseUri,
                                     ppInput);
  if ( XmlReaderInputWithEncodingName < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43E,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)XmlReaderInputWithEncodingName,
      pwszBaseUri);
  v14 = 2;
  ppvObject = nullptr;
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, nullptr);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x441,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v4,
      pwszBaseUri);
  v5 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppInput[0]);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x442,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v5,
      pwszBaseUri);
  v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1, 1);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x444,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v6,
      pwszBaseUri);
  if ( ppInput[0] != nullptr )
    ((void (__fastcall *)(IXmlReaderInput *))ppInput[0]->lpVtbl->Release)(ppInput[0]);
  v20 = ppvObject;
  v21[0] = 0;
  v21[1] = _xmm;
  LOWORD(v21[0]) = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  v25 = 0;
  v26 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 2;
  v17 = &Marshal::UnmarshalContext::`vftable';
  v18 = &v28;
  v19 = 0;
  ppInput[0] = (IXmlReaderInput *)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,std::wstring,std::wstring,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,bool,Marshal::ModifiedType<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  ppInput[1] = (IXmlReaderInput *)&`VstorlibTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
  v15[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,std::wstring,std::wstring,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,bool,Marshal::ModifiedType<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v15[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  ObjectXml = Marshal::Details::ReadObjectXml(
                (Marshal::Details *)&v20,
                (__int64)&Config::Devices::Storage::SynthFcDevice_ClassData,
                (__int64)v15,
                (__int64)ppInput);
  v8 = v29;
  v29 = 0;
  v9 = v28.m128i_i64[1];
  v10 = v28.m128i_i64[0];
  v28 = 0u;
  *(_BYTE *)a1 = ObjectXml;
  v16 = 0;
  v15[1] = 0;
  v15[0] = 0;
  *(_QWORD *)(a1 + 8) = v10;
  *(_QWORD *)(a1 + 16) = v9;
  *(_QWORD *)(a1 + 24) = v8;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v15);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  if ( ppvObject != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  return a1;
}


// ==================== 0x180011c0c: ??$FromRepositoryXml@AEAPEAUIVirtualDeviceRepository@@USynthFcDevice@Storage@Devices@Config@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAPEAUIVirtualDeviceRepository@@PEAUSynthFcDevice@Storage@Devices@Config@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice,>(
        __int64 a1,
        __int64 *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  _QWORD *v6; // rax
  gsl::details *v7; // rcx
  IUnknown *v8; // rcx
  _QWORD *v9; // rcx
  int v11; // [rsp+20h] [rbp-50h]
  _QWORD v12[3]; // [rsp+38h] [rbp-38h] BYREF
  IUnknown *v13; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v14; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v12[2] = a1;
  v14 = nullptr;
  wil::MakeOrThrow<Marshal::Details::UTF16StringWriter,>(&v14);
  v4 = *a2;
  LODWORD(v13) = 0;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *, IUnknown **))(*(_QWORD *)v4 + 320LL))(v4, v14, &v13);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalVirtualDeviceRepository.h",
      (const char *)(unsigned int)v5,
      v11);
  v6 = v14 + 2;
  v7 = (gsl::details *)v14[4];
  if ( v14[5] > 7u )
    v6 = (_QWORD *)*v6;
  if ( v7 == (gsl::details *)-1LL || v6 == nullptr && v7 != nullptr )
  {
LABEL_16:
    gsl::details::terminate(v7);
    __debugbreak();
  }
  v13 = nullptr;
  if ( (unsigned __int64)v7 >= 0x7FFFFFFFFFFFFFFFLL
    || (v7 = (gsl::details *)(2LL * (_QWORD)v7), v12[0] = v7, v12[1] = v6, v6 == nullptr) && v7 != nullptr )
  {
    gsl::details::terminate(v7);
    goto LABEL_16;
  }
  wil::MakeOrThrow<Marshal::Details::ByteArrayReader,gsl::span<enum gsl::byte const,-1>>(&v13, v12);
  Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice,>(a1, v13);
  v8 = v13;
  if ( v13 != nullptr )
  {
    v13 = nullptr;
    ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
  }
  v9 = v14;
  if ( v14 != nullptr )
  {
    v14 = nullptr;
    (*(void (__fastcall **)(_QWORD *))(*v9 + 16LL))(v9);
  }
  return a1;
}


// ==================== 0x180011d70: ??$HexToUInt@G@Details@Marshal@@YA_NPEBGPEAG@Z ====================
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


// ==================== 0x180011e30: ??$IsDefaultVoid@I@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned int>(Marshal::Details *this, const void *a2)
{
  return *(_DWORD *)this == (_DWORD)a2;
}


// ==================== 0x180011e40: ??$IsDefaultVoid@U?$optional@USynthFcAllocation@Storage@Devices@Config@@@vmstd@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *((_BYTE *)this + 16) == 0;
}


// ==================== 0x180011e70: ??$IsDefaultVoid@U_GUID@@@Details@Marshal@@YA_NPEBX_K@Z ====================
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


// ==================== 0x180011ec0: ??$IsDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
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


// ==================== 0x180011f30: ??$IsDefaultVoid@VVmSynthFcWwn@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<VmSynthFcWwn>(Marshal::Details *this, const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return false;
}


// ==================== 0x180011f50: ??$IsDefaultVoid@_K@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned __int64>(Marshal::Details *this, const void *a2)
{
  return *(_QWORD *)this == (_QWORD)a2;
}


// ==================== 0x180011f60: ??$IsDefaultVoid@_N@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<bool>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (a2 != nullptr);
}


// ==================== 0x180011f74: ??$MakeOrThrow@VByteArrayReader@Details@Marshal@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@wil@@YA?AV?$ComPtr@VByteArrayReader@Details@Marshal@@@WRL@Microsoft@@$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
// Hidden C++ exception states: #wind=2
__m128i **__fastcall wil::MakeOrThrow<Marshal::Details::ByteArrayReader,gsl::span<enum gsl::byte const,-1>>(
        __m128i **a1,
        __m128i *a2)
{
  __m128i *v4; // rax
  void *v5; // rdx
  unsigned int v6; // r8d
  const char *v7; // r9
  __m128i *v8; // rdi
  __m128i v9; // xmm6
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = nullptr;
  *a1 = nullptr;
  v4 = (__m128i *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v8 = v4;
  if ( v4 != nullptr )
  {
    v9 = *a2;
    v4->m128i_i32[3] = 1;
    v4->m128i_i64[0] = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v8->m128i_i64[0] = (__int64)&Marshal::Details::ByteArrayReader::`vftable';
    v8[1] = v9;
    if ( *a1 != nullptr )
      (*(void (__fastcall **)(__m128i *))((*a1)->m128i_i64[0] + 16))(*a1);
    *a1 = v8;
  }
  if ( *a1 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v5, v6, v7);
  return a1;
}


// ==================== 0x180012040: ??$MakeOrThrow@VUTF16StringWriter@Details@Marshal@@$$V@wil@@YA?AV?$ComPtr@VUTF16StringWriter@Details@Marshal@@@WRL@Microsoft@@XZ ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::MakeOrThrow<Marshal::Details::UTF16StringWriter,>(_QWORD *a1)
{
  _OWORD *v2; // rax
  void *v3; // rdx
  unsigned int v4; // r8d
  const char *v5; // r9
  _OWORD *v6; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0;
  v2 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  v6 = v2;
  if ( v2 != nullptr )
  {
    *v2 = 0;
    v2[1] = 0;
    v2[2] = 0;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    *(_QWORD *)v6 = &Marshal::Details::UTF16StringWriter::`vftable';
    v6[1] = 0;
    *((_QWORD *)v6 + 4) = 0;
    *((_QWORD *)v6 + 5) = 7;
    *((_WORD *)v6 + 8) = 0;
    if ( *a1 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v6;
  }
  if ( *a1 == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v3, v4, v5);
  return a1;
}


// ==================== 0x180012118: ??$ReadXmlGeneric@I$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAIAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<unsigned int,>(__int64 a1, _DWORD *a2, Marshal::UnmarshalContext *a3)
{
  __int64 XmlString; // rax
  char v6; // bl
  unsigned __int64 v7; // rcx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-58h] BYREF
  Marshal::UnmarshalError v10; // [rsp+24h] [rbp-54h] BYREF
  Marshal::UnmarshalContext *v11; // [rsp+28h] [rbp-50h]
  _BYTE v12[32]; // [rsp+30h] [rbp-48h] BYREF
  wchar_t *EndPtr; // [rsp+50h] [rbp-28h] BYREF

  v11 = a3;
  try
  {
    XmlString = Marshal::Details::GetXmlString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    v6 = 0;
    EndPtr = nullptr;
    if ( *(_QWORD *)(XmlString + 24) > 7u )
      XmlString = *(_QWORD *)XmlString;
    v7 = wcstoull((const wchar_t *)XmlString, &EndPtr, 0);
    if ( *EndPtr != 0 )
    {
      pExceptionObject = 2;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    if ( (unsigned int)v7 == v7 )
    {
      *a2 = v7;
      v6 = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)4);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    result = v6;
  }
  catch ( Marshal::UnmarshalError v10 )
  {
    Marshal::UnmarshalContext::ReportError(v11, v10);
    return 0;
  }
  return result;
}


// ==================== 0x1800121e0: ??$ReadXmlGeneric@U_GUID@@UIncludeBraces@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAU_GUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@UIncludeBraces@1@@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>(
        __int64 a1,
        const unsigned __int16 *a2,
        Marshal::UnmarshalContext *a3)
{
  __int64 XmlString; // rax
  _GUID *v6; // r8
  char v7; // bl
  __int128 *v8; // rcx
  char result; // al
  Marshal::UnmarshalError v10; // [rsp+20h] [rbp-58h] BYREF
  __int128 v11; // [rsp+28h] [rbp-50h] BYREF
  __m128i v12; // [rsp+38h] [rbp-40h]
  _BYTE v13[40]; // [rsp+48h] [rbp-30h] BYREF

  try
  {
    XmlString = Marshal::Details::GetXmlString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v11 = 0;
    v12 = 0;
    v11 = *(_OWORD *)XmlString;
    v12 = *(__m128i *)(XmlString + 16);
    v7 = 0;
    *(_QWORD *)(XmlString + 16) = 0;
    *(_QWORD *)(XmlString + 24) = 7;
    *(_WORD *)XmlString = 0;
    v8 = &v11;
    if ( v12.m128i_i64[1] > 7uLL )
      v8 = (__int128 *)v11;
    if ( v12.m128i_i64[0] == 38
      && *(_WORD *)v8 == 123
      && *((_WORD *)v8 + v12.m128i_i64[0] - 1) == 125
      && Marshal::Details::ParseSizeCheckedGuid((Marshal::Details *)((char *)v8 + 2), a2, v6) )
    {
      v7 = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)10);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    result = v7;
  }
  catch ( Marshal::UnmarshalError v10 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v10);
    return 0;
  }
  return result;
}


// ==================== 0x1800122bc: ??$ReadXmlGeneric@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@4@@Z ====================
char __fastcall Marshal::Details::ReadXmlGeneric<std::wstring,>(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        Marshal::UnmarshalContext *a3)
{
  _QWORD *XmlString; // rax
  char result; // al
  Marshal::UnmarshalError v6; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v7[4]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v8[48]; // [rsp+48h] [rbp-30h] BYREF

  try
  {
    XmlString = (_QWORD *)Marshal::Details::GetXmlString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    qmemcpy(v7, XmlString, sizeof(v7));
    XmlString[2] = 0;
    XmlString[3] = 7;
    *(_WORD *)XmlString = 0;
    std::wstring::operator=(
      a2,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    result = 1;
  }
  catch ( Marshal::UnmarshalError v6 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v6);
    return 0;
  }
  return result;
}


// ==================== 0x18001232c: ??$ReadXmlGeneric@VVmSynthFcWwn@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAVVmSynthFcWwn@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall Marshal::Details::ReadXmlGeneric<VmSynthFcWwn,>(__int64 a1, __int64 a2, Marshal::UnmarshalContext *a3)
{
  __int64 XmlString; // rax
  __int128 *v6; // rax
  char v7; // bl
  char result; // al
  Marshal::UnmarshalError v9; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v10[2]; // [rsp+30h] [rbp-58h] BYREF
  __int128 v11; // [rsp+40h] [rbp-48h] BYREF
  __m128i v12; // [rsp+50h] [rbp-38h]
  _BYTE v13[40]; // [rsp+60h] [rbp-28h] BYREF

  try
  {
    XmlString = Marshal::Details::GetXmlString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v11 = 0;
    v12 = 0;
    v11 = *(_OWORD *)XmlString;
    v12 = *(__m128i *)(XmlString + 16);
    *(_QWORD *)(XmlString + 16) = 0;
    *(_QWORD *)(XmlString + 24) = 7;
    *(_WORD *)XmlString = 0;
    v6 = &v11;
    if ( v12.m128i_i64[1] > 7uLL )
      v6 = (__int128 *)v11;
    v10[0] = v6;
    v10[1] = v12.m128i_i64[0];
    v7 = FromSimpleValue(v10, a2, a3);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v11);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    result = v7;
  }
  catch ( Marshal::UnmarshalError v9 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v9);
    return 0;
  }
  return result;
}


// ==================== 0x1800123f8: ??$ReadXmlGeneric@_K$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEA_KAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<unsigned __int64,>(
        __int64 a1,
        unsigned __int64 *a2,
        Marshal::UnmarshalContext *a3)
{
  __int64 XmlString; // rax
  unsigned __int64 v5; // rax
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-48h] BYREF
  Marshal::UnmarshalError v8; // [rsp+24h] [rbp-44h] BYREF
  Marshal::UnmarshalContext *v9; // [rsp+28h] [rbp-40h]
  _BYTE v10[32]; // [rsp+30h] [rbp-38h] BYREF
  wchar_t *EndPtr; // [rsp+50h] [rbp-18h] BYREF

  try
  {
    v9 = a3;
    XmlString = Marshal::Details::GetXmlString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    EndPtr = nullptr;
    if ( *(_QWORD *)(XmlString + 24) > 7u )
      XmlString = *(_QWORD *)XmlString;
    v5 = wcstoull((const wchar_t *)XmlString, &EndPtr, 0);
    if ( *EndPtr != 0 )
    {
      pExceptionObject = 2;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    *a2 = v5;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
    result = 1;
  }
  catch ( Marshal::UnmarshalError v8 )
  {
    Marshal::UnmarshalContext::ReportError(v9, v8);
    return 0;
  }
  return result;
}


// ==================== 0x1800124ac: ??$ReadXmlGeneric@_N$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEA_NAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<bool,>(__int64 a1, char *a2, Marshal::UnmarshalContext *a3)
{
  _QWORD *XmlString; // rax
  _QWORD *v6; // rbx
  __int64 v7; // r15
  char v8; // di
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-68h] BYREF
  Marshal::UnmarshalError v11; // [rsp+24h] [rbp-64h] BYREF
  _QWORD v12[2]; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v13[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v14[32]; // [rsp+50h] [rbp-38h] BYREF

  try
  {
    XmlString = (_QWORD *)Marshal::Details::GetXmlString((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    v6 = XmlString;
    v12[0] = L"true";
    v12[1] = 4;
    if ( XmlString[3] > 7u )
      XmlString = (_QWORD *)*XmlString;
    v7 = v6[2];
    v13[0] = XmlString;
    v13[1] = v7;
    v8 = 0;
    if ( (unsigned __int8)Marshal::Details::StringEqual(v13, v12, a3) != 0 )
    {
      v8 = 1;
    }
    else
    {
      v13[0] = L"false";
      v13[1] = 5;
      if ( v6[3] > 7u )
        v6 = (_QWORD *)*v6;
      v12[0] = v6;
      v12[1] = v7;
      if ( (unsigned __int8)Marshal::Details::StringEqual(v12, v13, a3) == 0 )
      {
        pExceptionObject = 9;
        throw (Marshal::UnmarshalError *)&pExceptionObject;
      }
    }
    *a2 = v8;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
    result = 1;
  }
  catch ( Marshal::UnmarshalError v11 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v11);
    return 0;
  }
  return result;
}


// ==================== 0x1800125e0: ??$ReadXmlVoid@I$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned int,>(
        __int64 this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned int,>(this, a2, a3);
}


// ==================== 0x1800125f0: ??$ReadXmlVoid@U?$optional@USynthFcAllocation@Storage@Devices@Config@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ReadXmlVoid<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+40h] [rbp-28h] BYREF
  __m128i v7; // [rsp+50h] [rbp-18h] BYREF

  *((_BYTE *)a2 + 16) = 1;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,std::wstring,std::wstring,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,VmSynthFcWwn,bool,Marshal::ModifiedType<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v4 = v7;
  *(__m128i *)a2 = (__m128i)0LL;
  v7 = v4;
  return Marshal::Details::ReadObjectXml(
           this,
           (__int64)&Config::Devices::Storage::SynthFcAllocation_ClassData,
           (__int64)&v7,
           (__int64)v6);
}


// ==================== 0x180012690: ??$ReadXmlVoid@U_GUID@@UIncludeBraces@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ReadXmlVoid<_GUID,Marshal::IncludeBraces>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>((__int64)this, (const unsigned __int16 *)a2, a3);
}


// ==================== 0x1800126b0: ??$ReadXmlVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<std::wstring,>(
        __int64 this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<std::wstring,>(this, a2, a3);
}


// ==================== 0x1800126c0: ??$ReadXmlVoid@VVmSynthFcWwn@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<VmSynthFcWwn,>(
        __int64 this,
        __int64 a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<VmSynthFcWwn,>(this, a2, a3);
}


// ==================== 0x1800126d0: ??$ReadXmlVoid@_K$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned __int64,>(
        __int64 this,
        unsigned __int64 *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned __int64,>(this, a2, a3);
}


// ==================== 0x1800126e0: ??$ReadXmlVoid@_N$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<bool,>(
        __int64 this,
        char *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<bool,>(this, a2, a3);
}


// ==================== 0x1800126f0: ??$SetDefaultVoid@I@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned int>(Marshal::Details *this, void *a2)
{
  *(_DWORD *)this = (_DWORD)a2;
}


// ==================== 0x180012700: ??$SetDefaultVoid@U?$optional@USynthFcAllocation@Storage@Devices@Config@@@vmstd@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>>(
        Marshal::Details *this,
        void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *((_BYTE *)this + 16) = 0;
  *(_OWORD *)this = 0u;
}


// ==================== 0x180012740: ??$SetDefaultVoid@U_GUID@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<_GUID>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x180012770: ??$SetDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::wstring>(Marshal::Details *this, const unsigned __int16 *a2)
{
  unsigned __int64 v2; // r8
  Marshal::Details *v3; // rax

  if ( a2 != nullptr )
  {
    v2 = -1;
    do
      ++v2;
    while ( a2[v2] != 0 );
    std::wstring::assign(this, a2, v2);
  }
  else
  {
    v3 = this;
    if ( *((_QWORD *)this + 3) > 7u )
      v3 = *(Marshal::Details **)this;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)v3 = 0;
  }
}


// ==================== 0x1800127b0: ??$SetDefaultVoid@VVmSynthFcWwn@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<VmSynthFcWwn>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *((_QWORD *)this + 1) = 0;
}


// ==================== 0x1800127e0: ??$SetDefaultVoid@_K@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned __int64>(Marshal::Details *this, void *a2)
{
  *(_QWORD *)this = a2;
}


// ==================== 0x1800127f0: ??$SetDefaultVoid@_N@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<bool>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = a2 != nullptr;
}


// ==================== 0x180012800: ??$VmEventWrite@AEAPEAGPEBGPEBGAEAY0BA@GAEAY0BA@G@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@AEAPEAG$$QEAPEBG3AEAY0BA@G4@Z ====================
void __fastcall VmEventWrite<unsigned short * &,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        unsigned __int16 (*a7)[16],
        unsigned __int16 (*a8)[16])
{
  _VML_ETW_TRACE *v8; // rbx
  unsigned int v10; // [rsp+28h] [rbp-59h] BYREF
  unsigned int v11; // [rsp+2Ch] [rbp-55h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-4Dh] BYREF
  unsigned int v14[4]; // [rsp+38h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+58h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+68h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+78h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+88h] [rbp+7h] BYREF

  v8 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v19, v14, (const unsigned __int16 *)a8);
    VmCreateDataDescriptor(&v18, &v13, (const unsigned __int16 *)a7);
    VmCreateDataDescriptor(&v17, &v12, *a6);
    VmCreateDataDescriptor(&v16, &v11, *a5);
    VmCreateDataDescriptor(&UserData, &v10, *a4);
    EventWrite(*((_QWORD *)v8 + 2), &MSSYNTHFC_LUN_ADD_ERROR, 5u, &UserData);
  }
}


// ==================== 0x1800128ec: ??$VmEventWrite@IPEBGPEBGPEBGPEBG@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@$$QEAI$$QEAPEBG333@Z ====================
void __fastcall VmEventWrite<unsigned int,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        unsigned int *a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        const unsigned __int16 **a7,
        const unsigned __int16 **a8)
{
  _VML_ETW_TRACE *v8; // rbx
  unsigned int v10; // [rsp+2Ch] [rbp-55h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-51h] BYREF
  unsigned int v12; // [rsp+34h] [rbp-4Dh] BYREF
  unsigned int v13[4]; // [rsp+38h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+58h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+68h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+78h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+88h] [rbp+7h] BYREF

  v8 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v18, v13, *a8);
    VmCreateDataDescriptor(&v17, &v12, *a7);
    VmCreateDataDescriptor(&v16, &v11, *a6);
    VmCreateDataDescriptor(&v15, &v10, *a5);
    UserData.Reserved = 0;
    UserData.Ptr = (ULONGLONG)a4;
    UserData.Size = 4;
    EventWrite(*((_QWORD *)v8 + 2), &MSSYNTHFC_NO_LUNS_AFTER_TIMEOUT, 5u, &UserData);
  }
}


// ==================== 0x1800129d8: ??$VmEventWrite@PEBGPEBGAEAPEAGPEBGPEBG@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@$$QEAPEBG2AEAPEAG22@Z ====================
void __fastcall VmEventWrite<unsigned short const *,unsigned short const *,unsigned short * &,unsigned short const *,unsigned short const *>(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        unsigned __int16 **a6,
        const unsigned __int16 **a7,
        const unsigned __int16 **a8)
{
  _VML_ETW_TRACE *v8; // rbx
  unsigned int v11; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-65h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-61h] BYREF
  unsigned int v14; // [rsp+2Ch] [rbp-5Dh] BYREF
  unsigned int v15[4]; // [rsp+30h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+70h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-9h] BYREF

  v8 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v20, v15, *a8);
    VmCreateDataDescriptor(&v19, &v14, *a7);
    VmCreateDataDescriptor(&v18, &v13, *a6);
    VmCreateDataDescriptor(&v17, &v12, *a5);
    VmCreateDataDescriptor(&UserData, &v11, *a4);
    EventWrite(*((_QWORD *)v8 + 2), EventDescriptor, 5u, &UserData);
  }
}


// ==================== 0x180012ac4: ??$VmEventWrite@PEBGPEBGPEBGAEAY0BA@GAEAY0BA@G@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@$$QEAPEBG22AEAY0BA@G3@Z ====================
void __fastcall VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        unsigned __int16 (*a7)[16],
        unsigned __int16 (*a8)[16])
{
  _VML_ETW_TRACE *v8; // rbx
  unsigned int v11; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-65h] BYREF
  unsigned int v13; // [rsp+28h] [rbp-61h] BYREF
  unsigned int v14; // [rsp+2Ch] [rbp-5Dh] BYREF
  unsigned int v15[4]; // [rsp+30h] [rbp-59h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+60h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+70h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+80h] [rbp-9h] BYREF

  v8 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v20, v15, (const unsigned __int16 *)a8);
    VmCreateDataDescriptor(&v19, &v14, (const unsigned __int16 *)a7);
    VmCreateDataDescriptor(&v18, &v13, *a6);
    VmCreateDataDescriptor(&v17, &v12, *a5);
    VmCreateDataDescriptor(&UserData, &v11, *a4);
    EventWrite(*((_QWORD *)v8 + 2), EventDescriptor, 5u, &UserData);
  }
}


// ==================== 0x180012bac: ??$VmEventWrite@PEBGPEBGPEBGPEBGAEAY09GAEAY09G@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@$$QEAPEBG222AEAY09G3@Z ====================
void __fastcall VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[10],unsigned short (&)[10]>(
        PCEVENT_DESCRIPTOR EventDescriptor,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        const unsigned __int16 **a7,
        unsigned __int16 (*a8)[10],
        unsigned __int16 (*a9)[10])
{
  _VML_ETW_TRACE *v9; // rbx
  unsigned int v12; // [rsp+20h] [rbp-89h] BYREF
  unsigned int v13; // [rsp+24h] [rbp-85h] BYREF
  unsigned int v14; // [rsp+28h] [rbp-81h] BYREF
  unsigned int v15; // [rsp+2Ch] [rbp-7Dh] BYREF
  unsigned int v16; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v17[3]; // [rsp+34h] [rbp-75h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+60h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+70h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+80h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+90h] [rbp-19h] BYREF

  v9 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v23, v17, (const unsigned __int16 *)a9);
    VmCreateDataDescriptor(&v22, &v16, (const unsigned __int16 *)a8);
    VmCreateDataDescriptor(&v21, &v15, *a7);
    VmCreateDataDescriptor(&v20, &v14, *a6);
    VmCreateDataDescriptor(&v19, &v13, *a5);
    VmCreateDataDescriptor(&UserData, &v12, *a4);
    EventWrite(*((_QWORD *)v9 + 2), EventDescriptor, 6u, &UserData);
  }
}


// ==================== 0x180012cac: ??$VmEventWrite@PEBGPEBGPEBGPEBGHAEAY00$$CBGAEAY00$$CBG@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@$$QEAPEBG222$$QEAHAEAY00$$CBG4@Z ====================
void __fastcall VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,int,unsigned short const (&)[1],unsigned short const (&)[1]>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        const unsigned __int16 **a6,
        const unsigned __int16 **a7,
        int *a8)
{
  _VML_ETW_TRACE *v8; // rbx
  const unsigned __int16 *v10; // r8
  unsigned int v11; // [rsp+28h] [rbp-89h] BYREF
  unsigned int v12; // [rsp+2Ch] [rbp-85h] BYREF
  unsigned int v13; // [rsp+30h] [rbp-81h] BYREF
  unsigned int v14; // [rsp+34h] [rbp-7Dh] BYREF
  unsigned int v15; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned int v16; // [rsp+40h] [rbp-71h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+58h] [rbp-59h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+68h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+78h] [rbp-39h] BYREF
  int *v21; // [rsp+88h] [rbp-29h]
  int v22; // [rsp+90h] [rbp-21h]
  int v23; // [rsp+94h] [rbp-1Dh]
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+98h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v25; // [rsp+A8h] [rbp-9h] BYREF

  v8 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v25, &v16, &pwszBaseUri);
    VmCreateDataDescriptor(&v24, &v15, &pwszBaseUri);
    v10 = *a7;
    v23 = 0;
    v21 = a8;
    v22 = 4;
    VmCreateDataDescriptor(&v20, &v14, v10);
    VmCreateDataDescriptor(&v19, &v13, *a6);
    VmCreateDataDescriptor(&v18, &v12, *a5);
    VmCreateDataDescriptor(&UserData, &v11, *a4);
    EventWrite(*((_QWORD *)v8 + 2), &MSSYNTHFC_POWER_ON_SUCCESS, 7u, &UserData);
  }
}


// ==================== 0x180012dc8: ??$WriteXmlGeneric@USynthFcAllocation@Storage@Devices@Config@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NAEBUSynthFcAllocation@Storage@Devices@Config@@AEBVMarshalContext@1@U?$integral_constant@_N$0A@@std@@@Z ====================
const __int64 *__fastcall Marshal::Details::WriteXmlGeneric<Config::Devices::Storage::SynthFcAllocation>(
        _QWORD *a1,
        const __int64 *a2,
        char a3,
        const char *a4,
        int a5)
{
  const char *v5; // r10
  const __int64 *v6; // r12
  int v8; // eax
  unsigned __int64 v9; // rbx
  bool (__fastcall ***v10)(Marshal::Details *__hidden, const void *, unsigned __int64); // r8
  char v11; // si
  unsigned __int64 v12; // r15
  const struct Marshal::FieldData __near *const *v13; // rdi
  const __int64 *result; // rax
  const char *v15; // rcx
  unsigned int *v16; // rbx
  __int64 v17; // rdi
  const char *v18; // rsi
  int v19; // [rsp+20h] [rbp-58h]
  const char *v20; // [rsp+38h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  const __int64 *v22; // [rsp+88h] [rbp+10h]

  v22 = a2;
  v5 = a4;
  v6 = a2;
  if ( a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1DF,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  if ( a2 != nullptr )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const __int64 *, _QWORD))(*(_QWORD *)*a1 + 216LL))(*a1, 0, a2, 0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E3,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v8,
        v19);
    v5 = a4;
  }
  v9 = -1;
  v10 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v11 = 0;
  v12 = 0;
  v13 = &Config::Devices::Storage::SynthFcAllocation_FieldData;
  result = &Config::Devices::Storage::SynthFcDevice_ClassData;
  if ( &Config::Devices::Storage::SynthFcAllocation_FieldData != (const struct Marshal::FieldData __near *const *)&Config::Devices::Storage::SynthFcDevice_ClassData )
  {
    a2 = &Config::Devices::Storage::SynthFcDevice_ClassData;
    while ( 1 )
    {
      v15 = &v5[*((unsigned int *)v13 + 2)];
      v20 = v15;
      if ( (*((_BYTE *)v13 + 12) & 4) == 0 )
      {
        if ( (*((_BYTE *)v13 + 12) & 8) != 0 )
          v9 = v12;
        else
          v11 = 1;
        goto LABEL_13;
      }
      if ( (*((_BYTE *)v13 + 12) & 1) == 0 )
        goto LABEL_11;
      if ( ((unsigned __int8 (__fastcall *)(const char *, _QWORD))*Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value[v12])(
             v15,
             *((_QWORD *)v13 + 2)) == 0 )
        break;
LABEL_12:
      v5 = a4;
      v10 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
      a2 = &Config::Devices::Storage::SynthFcDevice_ClassData;
LABEL_13:
      ++v12;
      v13 += 4;
      if ( v13 == (const struct Marshal::FieldData __near *const *)&Config::Devices::Storage::SynthFcDevice_ClassData )
      {
        v6 = v22;
        if ( v9 < 2 && v11 != 0 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0x602,
            (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            a4);
        result = &Config::Devices::Storage::SynthFcDevice_ClassData;
        goto LABEL_17;
      }
    }
    v15 = v20;
LABEL_11:
    LOBYTE(v10) = 1;
    v19 = a5;
    ((void (__fastcall *)(_QWORD *, const struct Marshal::FieldData __near *const, bool (__fastcall ***)(Marshal::Details *__hidden, const void *, unsigned __int64), const char *))*Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value[v12])(
      a1,
      *v13,
      v10,
      v15);
    goto LABEL_12;
  }
LABEL_17:
  if ( v11 != 0 )
  {
    if ( &Config::Devices::Storage::SynthFcAllocation_FieldData != (const struct Marshal::FieldData __near *const *)&Config::Devices::Storage::SynthFcDevice_ClassData )
    {
      v16 = (unsigned int *)&unk_1800245BC;
      v17 = 0;
      do
      {
        v18 = &v5[*(v16 - 1)];
        if ( (*(_BYTE *)v16 & 4) == 0 )
        {
          if ( (*(_BYTE *)v16 & 1) == 0
            || ((unsigned __int8 (__fastcall *)(const char *, _QWORD))*Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value[v17])(
                 &v5[*(v16 - 1)],
                 *(_QWORD *)(v16 + 1)) == 0 )
          {
            v19 = a5;
            ((void (__fastcall *)(_QWORD *, _QWORD, _QWORD, const char *))*Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value[v17])(
              a1,
              *(_QWORD *)(v16 - 3),
              0,
              v18);
          }
          v5 = a4;
        }
        v16 += 8;
        v10 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
        ++v17;
        result = (const __int64 *)(v16 - 3);
      }
      while ( v16 - 3 != (unsigned int *)&Config::Devices::Storage::SynthFcDevice_ClassData );
      v6 = v22;
    }
  }
  else if ( v9 < 2 )
  {
    _mm_lfence();
    v19 = a5;
    result = (const __int64 *)((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD, const char *))*Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned __int64>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value[v9])(
                                a1,
                                0,
                                0,
                                &v5[*((unsigned int *)&Config::Devices::Storage::SynthFcAllocation_FieldData + 8 * v9 + 2)]);
  }
  if ( v6 != nullptr )
  {
    result = (const __int64 *)(*(__int64 (__fastcall **)(_QWORD, const __int64 *, _QWORD))(*(_QWORD *)*a1 + 120LL))(
                                *a1,
                                a2,
                                v10);
    if ( (int)result < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EF,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)result,
        v19);
  }
  return result;
}


// ==================== 0x180013090: ??$WriteXmlVoid@I$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<unsigned int,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _BYTE *a5)
{
  char v5; // di
  bool v8; // bl
  const wchar_t *v9; // rax
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // [rsp+28h] [rbp-30h]
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v5 = (char)a3;
  v8 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v9 = L"integer";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v9) = 0;
    v8 = (char)v9;
  }
  v10 = (const unsigned __int16 *)Marshal::Details::SimpleValueToXmlString(v13);
  LOBYTE(v11) = v5;
  Marshal::Details::WriteTextNode(this, a2, v11, v8, v10, v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
}


// ==================== 0x180013120: ??$WriteXmlVoid@U?$optional@USynthFcAllocation@Storage@Devices@Config@@@vmstd@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<vmstd::optional<Config::Devices::Storage::SynthFcAllocation>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        const void *a5)
{
  if ( *(_BYTE *)(a4 + 16) != 0 )
    Marshal::Details::WriteXmlGeneric<Config::Devices::Storage::SynthFcAllocation>(
      this,
      (const __int64 *)a2,
      (char)a3,
      (const char *)a4,
      (int)a5);
}


// ==================== 0x180013150: ??$WriteXmlVoid@U_GUID@@UIncludeBraces@Marshal@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<_GUID,Marshal::IncludeBraces>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        _BYTE *a5)
{
  char v5; // r12
  bool v7; // r14
  const wchar_t *v8; // rax
  unsigned __int64 v9; // r8
  const unsigned __int16 *v10; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // [rsp+28h] [rbp-110h]
  unsigned __int16 v13[8]; // [rsp+80h] [rbp-B8h] BYREF
  __m128i v14; // [rsp+90h] [rbp-A8h]
  wchar_t Src[40]; // [rsp+A0h] [rbp-98h] BYREF

  v5 = (char)a3;
  v7 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v8 = L"string";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v8) = 0;
    v7 = (char)v8;
  }
  LODWORD(v11) = *((unsigned __int8 *)a4 + 8);
  Marshal::Details::FormatString<39>(
    Src,
    L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
    (const unsigned __int16 *)*a4,
    *((unsigned __int16 *)a4 + 2),
    *((unsigned __int16 *)a4 + 3));
  *(_OWORD *)v13 = 0;
  v14 = 0;
  v9 = -1;
  do
    ++v9;
  while ( Src[v9] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    Src,
    v9);
  LOBYTE(v10) = v5;
  Marshal::Details::WriteTextNode(this, a2, v10, v7, v13, v11);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
}


// ==================== 0x1800132c0: ??$WriteXmlVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<std::wstring,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        const struct Marshal::MarshalContext *a6)
{
  bool v7; // r9
  const wchar_t *v8; // rax

  v7 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v8 = L"string";
    if ( (*(_BYTE *)a5 & 1) == 0 )
      LOBYTE(v8) = 0;
    v7 = (char)v8;
  }
  Marshal::Details::WriteTextNode(this, a2, a3, v7, a4, a6);
}


// ==================== 0x180013300: ??$WriteXmlVoid@VVmSynthFcWwn@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<VmSynthFcWwn,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        VmSynthFcWwn *a4,
        _BYTE *a5)
{
  char v5; // di
  bool v8; // bl
  const wchar_t *v9; // rax
  int v10; // eax
  const unsigned __int16 *v11; // r8
  int v12; // [rsp+20h] [rbp-68h]
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // [rsp+28h] [rbp-60h]
  unsigned __int16 v14[8]; // [rsp+38h] [rbp-50h] BYREF
  __m128i v15; // [rsp+48h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v5 = (char)a3;
  v8 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v9 = L"string";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v9) = 0;
    v8 = (char)v9;
  }
  *(_OWORD *)v14 = 0;
  v15 = (__m128i)_xmm;
  v14[0] = 0;
  v10 = VmSynthFcWwn::ToString(
          a4,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x11A,
      (__int64)"onecore\\vm\\common\\synthfc\\SynthFcCommon.h",
      (const char *)(unsigned int)v10,
      v12);
  LOBYTE(v11) = v5;
  Marshal::Details::WriteTextNode(this, a2, v11, v8, v14, v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}


// ==================== 0x1800133d0: ??$WriteXmlVoid@_K$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<unsigned __int64,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        _BYTE *a5)
{
  char v5; // di
  bool v8; // bl
  const wchar_t *v9; // rax
  const unsigned __int16 *v10; // rax
  const unsigned __int16 *v11; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // [rsp+28h] [rbp-30h]
  _BYTE v13[40]; // [rsp+30h] [rbp-28h] BYREF

  v5 = (char)a3;
  v8 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v9 = L"integer";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v9) = 0;
    v8 = (char)v9;
  }
  v10 = (const unsigned __int16 *)Marshal::Details::SimpleValueToXmlString(v13);
  LOBYTE(v11) = v5;
  Marshal::Details::WriteTextNode(this, a2, v11, v8, v10, v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
}


// ==================== 0x180013460: ??$WriteXmlVoid@_N$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<bool,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  char v5; // di
  const wchar_t *v8; // rbx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  const unsigned __int16 *v11; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // [rsp+28h] [rbp-30h]
  unsigned __int16 v13[8]; // [rsp+30h] [rbp-28h] BYREF
  __m128i v14; // [rsp+40h] [rbp-18h]

  v5 = (char)a3;
  LOBYTE(v8) = 0;
  if ( (_BYTE)a3 == 0 )
  {
    v8 = L"bool";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v8) = 0;
  }
  v9 = L"true";
  if ( *a4 == 0 )
    v9 = L"false";
  *(_OWORD *)v13 = 0;
  v14 = 0;
  v10 = -1;
  do
    ++v10;
  while ( v9[v10] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
    v9,
    v10);
  LOBYTE(v11) = v5;
  Marshal::Details::WriteTextNode(this, a2, v11, (bool)v8, v13, v12);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
}


// ==================== 0x180013520: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const Src,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rcx
  __int64 v7; // rbx
  unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rcx
  unsigned __int16 *v10; // rdi
  size_t v11; // rbx
  unsigned __int64 v12[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0x7FFFFFFFFFFFFFFELL;
  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    if ( (a3 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v5 = a3 | 7;
      if ( (a3 | 7) < 0xA )
        v5 = 10;
    }
    v12[0] = v5;
    v8 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v5, v12);
    v9 = v12[0];
    *((_QWORD *)this + 2) = a3;
    v10 = v8;
    *((_QWORD *)this + 3) = v9;
    v11 = a3;
    *(_QWORD *)this = v8;
    memcpy_0(v8, Src, v11 * 2);
    v10[v11] = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    v7 = 2 * a3;
    memcpy_0(this, Src, 2 * a3);
    *(_WORD *)((char *)this + v7) = 0;
  }
}


// ==================== 0x1800135e0: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@0@@Z ====================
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


// ==================== 0x180013618: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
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
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r12
  void *v13; // rax
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v16; // rbx
  __int64 v17; // rdi
  char *v18; // r13
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v20; // rcx
  char *v21; // rdx
  signed __int64 v22; // rcx
  char *v23; // rdx
  signed __int64 v24; // rcx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v25; // rdx
  char *v26; // rcx
  char *v27; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // rsi
  char *v30; // rcx
  unsigned __int64 v31; // rdx
  char *v32; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v34; // rcx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v36; // [rsp+20h] [rbp-68h]
  unsigned __int64 v37; // [rsp+28h] [rbp-60h]
  unsigned __int64 v39; // [rsp+40h] [rbp-48h]

  v4 = a3;
  v7 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v39 = v8 + 1;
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
      v37 = v11;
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
        v37 = v11;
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
          v36 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
          v19 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                + 1);
          v20 = *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this;
          if ( a2 == v19 )
          {
            if ( v20 != v19 )
            {
              v21 = (char *)v16 + 24;
              v22 = v20 - v16;
              do
              {
                *(_OWORD *)(v21 - 24) = 0;
                *((_QWORD *)v21 - 1) = 0;
                *(_QWORD *)v21 = 0;
                *(_OWORD *)(v21 - 24) = *(_OWORD *)&v21[v22 - 24];
                *(_OWORD *)(v21 - 8) = *(_OWORD *)&v21[v22 - 8];
                *(_QWORD *)&v21[v22 - 8] = 0;
                *(_QWORD *)&v21[v22] = 7;
                *(_WORD *)&v21[v22 - 24] = 0;
                *((_DWORD *)v21 + 2) = *(_DWORD *)&v21[v22 + 8];
                v21 += 40;
              }
              while ( &v21[v22 - 24] != (char *)v19 );
            }
          }
          else
          {
            if ( v20 != a2 )
            {
              v23 = (char *)v16 + 24;
              v24 = v20 - v16;
              do
              {
                *(_OWORD *)(v23 - 24) = 0;
                *((_QWORD *)v23 - 1) = 0;
                *(_QWORD *)v23 = 0;
                *(_OWORD *)(v23 - 24) = *(_OWORD *)&v23[v24 - 24];
                *(_OWORD *)(v23 - 8) = *(_OWORD *)&v23[v24 - 8];
                *(_QWORD *)&v23[v24 - 8] = 0;
                *(_QWORD *)&v23[v24] = 7;
                *(_WORD *)&v23[v24 - 24] = 0;
                *((_DWORD *)v23 + 2) = *(_DWORD *)&v23[v24 + 8];
                v23 += 40;
              }
              while ( &v23[v24 - 24] != (char *)a2 );
            }
            v36 = v16;
            v25 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                  + 1);
            if ( a2 != v25 )
            {
              v26 = v18 + 64;
              v27 = (char *)((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)((char *)a2 - v17)
                           - v16);
              do
              {
                *(_OWORD *)(v26 - 24) = 0;
                *((_QWORD *)v26 - 1) = 0;
                *(_QWORD *)v26 = 0;
                *(_OWORD *)(v26 - 24) = *(_OWORD *)&v26[(_QWORD)v27 - 64];
                *(_OWORD *)(v26 - 8) = *(_OWORD *)&v26[(_QWORD)v27 - 48];
                *(_QWORD *)&v26[(_QWORD)v27 - 48] = 0;
                *(_QWORD *)&v26[(_QWORD)v27 - 40] = 7;
                *(_WORD *)&v26[(_QWORD)v27 - 64] = 0;
                *((_DWORD *)v26 + 2) = *(_DWORD *)&v26[(_QWORD)v27 - 32];
                v26 += 40;
              }
              while ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v27[(_QWORD)v26 - 64] != v25 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
            v36,
            (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)(v18 + 40),
            v19);
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v34, v16, v37);
          throw;
        }
        v28 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v29 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v28 != v29 )
          {
            std::wstring::~wstring(v28);
            v28 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v28 + 40);
          }
          v30 = *(char **)this;
          v31 = 8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
          if ( v31 < 0x1000 )
            goto LABEL_34;
          v14 = v31 + 39;
          v32 = *((char **)v30 - 1);
          v15 = (char *)(v30 - v32);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v30 = v32;
LABEL_34:
            operator delete(v30);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v15, v14);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v16;
        *((_QWORD *)this + 1) = (char *)v16 + 40 * v39;
        *((_QWORD *)this + 2) = (char *)v16 + v12;
        return (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v18;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x180013974: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,SynthFcLun *>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,SynthFcLun *>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> *)((char *)v6 + 32));
    operator delete(v6);
  }
}


// ==================== 0x1800139d8: ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@UCaseInsensitiveLess@Vml@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::_Find_lower_bound<std::wstring>(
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


// ==================== 0x180013a78: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        unsigned __int16 **Src,
        __int64 a2,
        __int64 a3,
        unsigned __int16 a4)
{
  size_t v4; // r14
  unsigned __int64 v6; // rcx
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int16 *v11; // rsi
  size_t v12; // r14
  unsigned __int16 *v13; // rbx
  __int64 v14; // rcx
  unsigned __int64 v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = (size_t)Src[2];
  v6 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 == 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (v4 + 1) | 7;
  if ( v9 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v10 = v8 >> 1;
    if ( v8 <= 0x7FFFFFFFFFFFFFFELL - (v8 >> 1) )
    {
      v6 = v10 + v8;
      if ( v9 >= v10 + v8 )
        v6 = (v4 + 1) | 7;
    }
  }
  v16[0] = v6;
  v11 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, v16);
  Src[2] = (unsigned __int16 *)(v4 + 1);
  v12 = v4;
  Src[3] = (unsigned __int16 *)v16[0];
  if ( v8 <= 7 )
  {
    memcpy_0(v11, Src, v12 * 2);
    v11[v12] = a4;
    v11[v12 + 1] = 0;
  }
  else
  {
    v13 = *Src;
    memcpy_0(v11, *Src, v12 * 2);
    v11[v12] = a4;
    v11[v12 + 1] = 0;
    if ( 2 * v8 + 2 >= 0x1000 )
    {
      v14 = *((_QWORD *)v13 - 1);
      if ( (unsigned __int64)v13 - v14 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, 2 * v8 + 41);
        __debugbreak();
      }
      v13 = *((unsigned __int16 **)v13 - 1);
    }
    operator delete(v13);
  }
  *Src = v11;
  return Src;
}


// ==================== 0x180013bac: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
unsigned __int16 **__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        unsigned __int16 **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  unsigned __int16 *v5; // rbx
  unsigned __int64 v7; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int16 *v10; // r14
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rsi
  size_t v15; // r8
  unsigned __int16 *v16; // r15
  size_t v17; // r14
  __int64 v18; // r12
  unsigned __int16 *v19; // rbx
  __int64 v20; // rcx
  unsigned __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF

  v5 = Src[2];
  v7 = 0x7FFFFFFFFFFFFFFELL;
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)Src[3];
  v10 = (unsigned __int16 *)((char *)v5 + a2);
  v11 = ((unsigned __int64)v5 + a2) | 7;
  if ( v11 <= 0x7FFFFFFFFFFFFFFELL )
  {
    v12 = v9 >> 1;
    if ( v9 <= 0x7FFFFFFFFFFFFFFELL - (v9 >> 1) )
    {
      v7 = v12 + v9;
      if ( v11 >= v12 + v9 )
        v7 = v11;
    }
  }
  v22[0] = v7;
  v13 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v7, v22);
  Src[2] = v10;
  v14 = v13;
  v15 = 2LL * (_QWORD)v5;
  Src[3] = (unsigned __int16 *)v22[0];
  v16 = &v13[(_QWORD)v5];
  v17 = 2 * a5;
  v18 = (__int64)v5 + a5;
  if ( v9 <= 7 )
  {
    memcpy_0(v13, Src, v15);
    memcpy_0(v16, a4, v17);
    v14[v18] = 0;
  }
  else
  {
    v19 = *Src;
    memcpy_0(v13, *Src, v15);
    memcpy_0(v16, a4, v17);
    v14[v18] = 0;
    if ( 2 * v9 + 2 >= 0x1000 )
    {
      v20 = *((_QWORD *)v19 - 1);
      if ( (unsigned __int64)v19 - v20 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v20, 2 * v9 + 41);
        __debugbreak();
      }
      v19 = *((unsigned __int16 **)v19 - 1);
    }
    operator delete(v19);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x180013cfc: ??$_snwprintf_s@$0BA@@@YAHAEAY0BA@G_KPEBGZZ ====================
int _snwprintf_s<16>(wchar_t *a1, size_t a2, const unsigned __int16 *a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return vsnwprintf_s(a1, 0x10u, a2, a3, va);
}


// ==================== 0x180013d4c: ??$erase@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@std@@@std@@@std@@$0A@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@UCaseInsensitiveLess@Vml@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@std@@@std@@@1@V21@@Z ====================
__int64 **__fastcall std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>>,0>(
        __int64 a1,
        __int64 **a2,
        __int64 *a3)
{
  __int64 *i; // rbx
  __int64 *v5; // rax
  __int64 *v6; // rdx
  __int64 v7; // rdi

  i = (__int64 *)a3[2];
  v5 = a3;
  if ( *((_BYTE *)i + 25) != 0 )
  {
    for ( i = (__int64 *)a3[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
      v5 = i;
  }
  else
  {
    v6 = (__int64 *)*i;
    if ( *(_BYTE *)(*i + 25) == 0 )
    {
      do
      {
        i = v6;
        v6 = (__int64 *)*v6;
      }
      while ( *((_BYTE *)v6 + 25) == 0 );
    }
  }
  v7 = std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>::_Extract(a1, a3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 32));
  operator delete((void *)v7);
  *a2 = i;
  return a2;
}


// ==================== 0x180014b54: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  char *v7; // r8
  unsigned __int64 v8; // rdx
  char *v9; // rcx

  if ( this != a2 )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 > 7 )
    {
      v5 = *(char **)this;
      v6 = 2 * v4 + 2;
      if ( v6 >= 0x1000 )
      {
        v7 = *((char **)v5 - 1);
        v8 = v6 + 39;
        v9 = (char *)(v5 - v7);
        if ( (unsigned __int64)(v9 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v9, v8);
          __debugbreak();
        }
        v5 = v7;
      }
      operator delete(v5);
    }
    *((_QWORD *)this + 3) = 7;
    *((_QWORD *)this + 2) = 0;
    *(_WORD *)this = 0;
    *(_OWORD *)this = *(_OWORD *)a2;
    *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 7;
    *(_WORD *)a2 = 0;
  }
  return this;
}


// ==================== 0x180014bf4: ??A?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@UCaseInsensitiveLess@Vml@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@2@@std@@QEAAAEAPEAVSynthFcLun@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
// Hidden C++ exception states: #wind=2
SynthFcLun **__fastcall std::map<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>>::operator[](
        std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, SynthFcLun *, struct Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>>> *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  __int64 inserted; // rbx
  _QWORD *v5; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rcx
  __int64 v7; // rdi
  _QWORD *v8; // rsi
  __m128i v10; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h]

  std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::_Find_lower_bound<std::wstring>(
    (__int64)this,
    (__int64 **)&v11,
    a2);
  inserted = v12;
  if ( *(_BYTE *)(v12 + 25) != 0 )
    goto LABEL_7;
  v5 = (_QWORD *)(v12 + 32);
  if ( *(_QWORD *)(v12 + 56) > 7u )
    v5 = (_QWORD *)*v5;
  v6 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v6 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
  if ( (int)_o__wcsicmp(v6, v5) < 0 )
  {
LABEL_7:
    if ( *((_QWORD *)this + 1) == 0x38E38E38E38E38ELL )
      std::_Throw_tree_length_error();
    v7 = *(_QWORD *)this;
    v8 = operator new(0x48u);
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 4),
      a2);
    v8[8] = 0;
    *v8 = v7;
    v8[1] = v7;
    v8[2] = v7;
    *((_WORD *)v8 + 12) = 0;
    v10 = v11;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned char const,unsigned char>>>::_Insert_node(
                 this,
                 (__int64)&v10,
                 (__int64)v8);
  }
  return (SynthFcLun **)(inserted + 64);
}


// ==================== 0x180014d50: ??_F?$VmComPtr@UISynthFcVdevPriv@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmComPtr<ISynthFcVdevPriv>::`default constructor closure'(
        Vml::VmComPtr<struct ISynthFcVdevPriv> *this)
{
  *(_QWORD *)this = 0;
}


// ==================== 0x180014eb0: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,ISequentialStream>::AddRef(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, ISequentialStream> *this)
{
  unsigned int v1; // r9d
  signed __int32 v2; // r8d

  v1 = 0x7FFFFFFF;
  while ( 1 )
  {
    v2 = *((_DWORD *)this + 3);
    if ( v2 == 0x7FFFFFFF )
      break;
    if ( v2 == _InterlockedCompareExchange((volatile signed __int32 *)this + 3, v2 + 1, v2) )
      return (unsigned int)(v2 + 1);
  }
  return v1;
}


// ==================== 0x180014ee0: ?AddRef@SynthFcVdev@@UEAAKXZ ====================
int __fastcall SynthFcVdev::AddRef(SynthFcVdev *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (SynthFcVdev *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}


// ==================== 0x180014f20: ?AddRef@SynthFcVdev@@WBGA@EAAKXZ ====================
int __fastcall SynthFcVdev::AddRef(__int64 a1)
{
  return SynthFcVdev::AddRef((SynthFcVdev *)(a1 - 352));
}


// ==================== 0x180014f40: ?AddRef@SynthFcVdev@@WBGI@EAAKXZ ====================
int __fastcall SynthFcVdev::AddRef(__int64 a1)
{
  return SynthFcVdev::AddRef((SynthFcVdev *)(a1 - 360));
}


// ==================== 0x180014f60: ?AddRef@SynthFcVdev@@WBHA@EAAKXZ ====================
int __fastcall SynthFcVdev::AddRef(__int64 a1)
{
  return SynthFcVdev::AddRef((SynthFcVdev *)(a1 - 368));
}


// ==================== 0x180014f74: ?AllocateResourceFromCrm@SynthFcVdev@@AEAAJAEAVVmSynthFcWwn@@0PEAW4NPIV_ERROR_CODE@@@Z ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall SynthFcVdev::AllocateResourceFromCrm(
        SynthFcVdev *this,
        VmSynthFcWwn *a2,
        VmSynthFcWwn *a3,
        enum NPIV_ERROR_CODE *a4)
{
  __int64 v8; // rbx
  HRESULT v9; // eax
  const unsigned __int16 *v10; // rdx
  unsigned __int16 v11; // dx
  int v12; // r8d
  OLECHAR *v13; // rdx
  OLECHAR *v14; // rdx
  OLECHAR *v15; // rdx
  OLECHAR *v16; // rdx
  SAFEARRAY *v17; // rdi
  OLECHAR *v18; // rsi
  const char *v19; // r9
  int v20; // r12d
  int v21; // eax
  __int64 v22; // rax
  __int64 v23; // rcx
  HRESULT v24; // eax
  SAFEARRAY *v25; // rcx
  LONG v26; // r15d
  HRESULT UBound; // eax
  LONG v28; // eax
  HRESULT LBound; // eax
  unsigned int v30; // r15d
  HRESULT Vartype; // eax
  _DWORD *v32; // rcx
  HRESULT v33; // eax
  HRESULT v34; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-138h]
  int v37; // [rsp+40h] [rbp-118h]
  LONG plUbound; // [rsp+50h] [rbp-108h] BYREF
  SAFEARRAY *v40; // [rsp+58h] [rbp-100h] BYREF
  LONG plLbound[2]; // [rsp+60h] [rbp-F8h] BYREF
  int v42[2]; // [rsp+68h] [rbp-F0h] BYREF
  BSTR bstrString; // [rsp+70h] [rbp-E8h] BYREF
  SAFEARRAY *psa; // [rsp+78h] [rbp-E0h]
  __int64 v45; // [rsp+80h] [rbp-D8h]
  LPVOID v46; // [rsp+88h] [rbp-D0h] BYREF
  SAFEARRAY *v47; // [rsp+90h] [rbp-C8h]
  void *ppvData; // [rsp+98h] [rbp-C0h] BYREF
  VARIANTARG v49; // [rsp+A0h] [rbp-B8h] BYREF
  OLECHAR *psz[2]; // [rsp+B8h] [rbp-A0h] BYREF
  __m128i v51; // [rsp+C8h] [rbp-90h]
  __int64 v52; // [rsp+D8h] [rbp-80h]
  VARIANTARG pvarg; // [rsp+E0h] [rbp-78h] BYREF
  VARIANTARG v54; // [rsp+F8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v46 = nullptr;
  v40 = nullptr;
  v52 = 0;
  bstrString = nullptr;
  VariantInit(&v54);
  VariantInit(&pvarg);
  *(_OWORD *)psz = 0;
  v51 = (__m128i)_xmm;
  LOWORD(psz[0]) = 0;
  v8 = 0;
  v45 = 0;
  *(_QWORD *)v42 = 0;
  psa = nullptr;
  VariantInit(&v49);
  *a4 = 15;
  v9 = CoCreateInstance(&CLSID_VmResourcePoolManager, nullptr, 4u, &GUID_ced0372c_ce6a_4625_9fe6_7e41cedea7ff, &v46);
  try
  {
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95F,
        (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)(unsigned int)v9,
        (int)ppv);
    v10 = (const unsigned __int16 *)((char *)this + 200);
    if ( *((_QWORD *)this + 28) > 7u )
      v10 = *(const unsigned __int16 **)v10;
    Vml::VmBstr::Assign((Vml::VmBstr *)&bstrString, v10);
    Vml::VmSafeArray::Create((Vml::VmSafeArray *)&v40, v11, v12, 4u, ppv);
    v13 = (OLECHAR *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) > 7u )
      v13 = *(OLECHAR **)v13;
    Vml::VmVariant::Assign(&v49, v13);
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v40, 0, &v49);
    v14 = (OLECHAR *)((char *)this + 128);
    if ( *((_QWORD *)this + 19) > 7u )
      v14 = *(OLECHAR **)v14;
    Vml::VmVariant::Assign(&v49, v14);
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v40, 1, &v49);
    VmSynthFcWwn::ToString(
      a2,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
    v15 = (OLECHAR *)psz;
    if ( v51.m128i_i64[1] > 7uLL )
      v15 = psz[0];
    Vml::VmVariant::Assign(&v49, v15);
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v40, 2, &v49);
    VmSynthFcWwn::ToString(
      a3,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
    v16 = (OLECHAR *)psz;
    if ( v51.m128i_i64[1] > 7uLL )
      v16 = psz[0];
    Vml::VmVariant::Assign(&v49, v16);
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v40, 3, &v49);
    v17 = v40;
    v18 = bstrString;
    v20 = (*(__int64 (__fastcall **)(LPVOID, GUID *, BSTR, SAFEARRAY *))(*(_QWORD *)v46 + 96LL))(
            v46,
            &CLSID_VmSynthFcConnectionResourcePool,
            bstrString,
            v40);
    if ( v20 >= 0 )
    {
      v8 = 0;
      *(_QWORD *)plLbound = 0;
      if ( *(_QWORD *)v42 != 0 )
      {
        v21 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, LONG *))v42)(
                *(_QWORD *)v42,
                &GUID_1c4aea00_1fd5_404b_aa89_0dbfa5c0c7e0,
                plLbound);
        if ( v21 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x852,
            (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
            (const char *)(unsigned int)v21,
            (int)v42);
        v8 = *(_QWORD *)plLbound;
      }
      v45 = v8;
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v8 + 24LL))(v8, (char *)this + 1248);
      v22 = *(_QWORD *)v42;
      *(_QWORD *)v42 = 0;
      v23 = *((_QWORD *)this + 155);
      *((_QWORD *)this + 155) = v22;
      if ( v23 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
    }
    try
    {
      if ( psa != nullptr )
      {
        v47 = psa;
        ppvData = nullptr;
        v24 = SafeArrayAccessData(psa, &ppvData);
        if ( v24 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x7B2,
            (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
            (const char *)(unsigned int)v24,
            (int)v42);
        plUbound = 0;
        v25 = v47;
        if ( v47 != nullptr )
        {
          UBound = SafeArrayGetUBound(v47, 1u, &plUbound);
          if ( UBound < 0 )
            wil::details::in1diag3::_FailFast_Hr(
              retaddr,
              (void *)0x8C0,
              (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
              (const char *)(unsigned int)UBound,
              (int)v42);
          v26 = plUbound;
          plLbound[0] = 0;
          v25 = v47;
          if ( v47 != nullptr )
          {
            LBound = SafeArrayGetLBound(v47, 1u, plLbound);
            if ( LBound < 0 )
              wil::details::in1diag3::_FailFast_Hr(
                retaddr,
                (void *)0x8E0,
                (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
                (const char *)(unsigned int)LBound,
                (int)v42);
            v28 = plLbound[0];
            v25 = v47;
            goto LABEL_28;
          }
        }
        else
        {
          v26 = 0;
        }
        v28 = 0;
LABEL_28:
        v30 = v26 - v28 + 1;
        LOWORD(plUbound) = 0;
        if ( v25 != nullptr )
        {
          Vartype = SafeArrayGetVartype(v25, (VARTYPE *)&plUbound);
          if ( Vartype < 0 )
            wil::details::in1diag3::_FailFast_Hr(
              retaddr,
              (void *)0x852,
              (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
              (const char *)(unsigned int)Vartype,
              (int)v42);
          if ( (_WORD)plUbound == 12 && v30 != 0 )
          {
            v32 = ppvData;
            if ( *(_WORD *)ppvData == 19 )
              *a4 = *((enum NPIV_ERROR_CODE *)ppvData + 2);
            if ( v30 > 1 && *((_WORD *)v32 + 12) == 19 )
              *((_DWORD *)this + 304) = v32[8];
          }
          if ( v47 != nullptr )
            SafeArrayUnaccessData(v47);
        }
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x441,
        (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        v19);
      v17 = v40;
      v18 = bstrString;
      v8 = v45;
    }
  }
  catch ( ... )
  {
    v37 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x443,
            (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
            v19);
    v17 = v40;
    v18 = bstrString;
    v8 = v45;
    v20 = v37;
  }
  if ( v20 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x41C0u) != 0 )
    VmlDebugTrace(
      0x41C0u,
      L"%hs: Failed with HRESULT 0x%08X",
      "SynthFcVdev::AllocateResourceFromCrm",
      (unsigned int)v20);
  VariantClear(&v49);
  if ( psa != nullptr )
  {
    v33 = SafeArrayDestroy(psa);
    if ( v33 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
        (const char *)(unsigned int)v33,
        (int)v42);
    psa = nullptr;
  }
  if ( *(_QWORD *)v42 != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v42 + 16LL))(*(_QWORD *)v42);
  if ( v8 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
  VariantClear(&pvarg);
  VariantClear(&v54);
  if ( v18 != nullptr )
    SysFreeString(v18);
  if ( v17 != nullptr )
  {
    v34 = SafeArrayDestroy(v17);
    if ( v34 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
        (const char *)(unsigned int)v34,
        (int)v42);
  }
  if ( v46 != nullptr )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v46 + 16LL))(v46, *(_QWORD *)v46);
  return (unsigned int)v20;
}


// ==================== 0x180015610: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::Details::UnmarshalFieldContext::AppendKeySuffix(
        Marshal::Details::UnmarshalFieldContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        __int64 a3)
{
  unsigned __int64 v5; // rdx
  bool v6; // cc
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax

  v5 = *((_QWORD *)a2 + 2);
  if ( v5 >= *((_QWORD *)a2 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)a2,
      v5,
      a3,
      0x2Eu);
  }
  else
  {
    v6 = *((_QWORD *)a2 + 3) <= 7u;
    *((_QWORD *)a2 + 2) = v5 + 1;
    v7 = a2;
    if ( !v6 )
      v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
    *(_DWORD *)((char *)v7 + 2 * v5) = 46;
  }
  std::wstring::append(a2, *((const unsigned __int16 *const *)this + 3), *((_QWORD *)this + 4));
}


// ==================== 0x180015678: ?Assign@VmBstr@Vml@@QEAAXPEBG@Z ====================
void __fastcall Vml::VmBstr::Assign(BSTR *this, const unsigned __int16 *a2)
{
  BSTR v2; // rbx
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = nullptr;
  if ( a2 != nullptr )
  {
    v2 = SysAllocString(a2);
    if ( v2 == nullptr )
    {
      v4 = wil::verify_hresult<long>((wil *)0x8007000ELL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x254,
        (__int64)"onecore\\vm\\common\\vml\\VmBstr.h",
        (const char *)v4,
        v5);
    }
  }
  if ( *this != nullptr )
    SysFreeString(*this);
  *this = v2;
}


// ==================== 0x1800156f0: ?Assign@VmVariant@Vml@@QEAAXPEBG@Z ====================
void __fastcall Vml::VmVariant::Assign(VARIANTARG *pvarg, OLECHAR *psz)
{
  BSTR v3; // rdi
  HRESULT v4; // eax
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = SysAllocString(psz);
  if ( v3 == nullptr )
  {
    v5 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5FF,
      (__int64)"onecore\\vm\\common\\vml\\VmVariant.h",
      (const char *)v5,
      v6);
  }
  v4 = VariantClear(pvarg);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x723,
      (__int64)"onecore\\vm\\common\\vml\\VmVariant.h",
      (const char *)(unsigned int)v4,
      v6);
  pvarg->vt = 8;
  pvarg->bstrVal = v3;
}


// ==================== 0x180015780: ?CaptureNodeName@XmlReader@Marshal@@QEAAX_N@Z ====================
void __fastcall Marshal::XmlReader::CaptureNodeName(Marshal::XmlReader *this, char a2)
{
  __int64 v4; // rcx
  int v5; // eax
  unsigned __int64 v6; // r8
  unsigned __int16 *Src; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *(_QWORD *)this;
  Src = nullptr;
  v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **, _QWORD))(*(_QWORD *)v4 + 112LL))(v4, &Src, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2A,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v5,
      (int)Src);
  v6 = -1;
  do
    ++v6;
  while ( Src[v6] != 0 );
  std::wstring::assign((Marshal::XmlReader *)((char *)this + 8), Src, v6);
  *((_QWORD *)this + 5) = *((_QWORD *)this + 3);
  *((_BYTE *)this + 48) = a2;
}


// ==================== 0x18001582c: ?CleanupVirtualPort@SynthFcVdev@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=4
void __fastcall SynthFcVdev::CleanupVirtualPort(SynthFcVdev *this)
{
  SAFEARRAY *v2; // rdi
  unsigned __int16 v3; // dx
  int v4; // r8d
  int v5; // r14d
  _DWORD *v6; // r13
  OLECHAR *v7; // rdx
  OLECHAR *v8; // rdx
  VmSynthFcWwn *v9; // rcx
  OLECHAR *v10; // rdx
  struct IVmResourcePool *v11; // rbx
  int v12; // r12d
  int v13; // eax
  const char *v14; // r9
  int v15; // eax
  HRESULT v16; // eax
  void *v17; // [rsp+20h] [rbp-98h]
  SAFEARRAY *v18; // [rsp+38h] [rbp-80h] BYREF
  struct IVmResourcePool *v19; // [rsp+40h] [rbp-78h] BYREF
  OLECHAR *psz[2]; // [rsp+48h] [rbp-70h] BYREF
  __m128i v21; // [rsp+58h] [rbp-60h]
  VARIANTARG pvarg; // [rsp+68h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = nullptr;
  v18 = nullptr;
  *(_OWORD *)psz = 0;
  v21 = (__m128i)_xmm;
  LOWORD(psz[0]) = 0;
  VariantInit(&pvarg);
  v5 = 0;
  v6 = (_DWORD *)((char *)this + 524);
  if ( *((_DWORD *)this + 131) != 0 )
  {
    if ( *((_QWORD *)this + 155) != 0 )
    {
      try
      {
        Vml::VmSafeArray::Create((Vml::VmSafeArray *)&v18, v3, v4, 3u, v17);
        v7 = (OLECHAR *)((char *)this + 32);
        if ( *((_QWORD *)this + 7) > 7u )
          v7 = *(OLECHAR **)v7;
        Vml::VmVariant::Assign(&pvarg, v7);
        Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v18, 0, &pvarg);
        VmSynthFcWwn::ToString(
          (SynthFcVdev *)((char *)this + (*((_BYTE *)this + 328) != 0 ? 296LL : 264LL)),
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
        v8 = (OLECHAR *)psz;
        if ( v21.m128i_i64[1] > 7uLL )
          v8 = psz[0];
        Vml::VmVariant::Assign(&pvarg, v8);
        Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v18, 1, &pvarg);
        v9 = (SynthFcVdev *)((char *)this + 312);
        if ( *((_BYTE *)this + 328) == 0 )
          v9 = (SynthFcVdev *)((char *)this + 280);
        VmSynthFcWwn::ToString(
          v9,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
        v10 = (OLECHAR *)psz;
        if ( v21.m128i_i64[1] > 7uLL )
          v10 = psz[0];
        Vml::VmVariant::Assign(&pvarg, v10);
        Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&v18, 2, &pvarg);
        v11 = *((struct IVmResourcePool **)this + 155);
        v19 = v11;
        if ( v11 != nullptr )
          (*(void (__fastcall **)(struct IVmResourcePool *))(*(_QWORD *)v11 + 8LL))(v11);
        v12 = 0;
        v2 = v18;
        while ( 1 )
        {
          v13 = (*(__int64 (__fastcall **)(struct IVmResourcePool *, SAFEARRAY *))(*(_QWORD *)v11 + 48LL))(v11, v2);
          v5 = v13;
          if ( v12 != 0 )
            break;
          if ( v13 >= 0 )
            break;
          v15 = SynthFcVdev::ReconnectToResourcePoolIfDisconnected(this, &v19);
          v11 = v19;
          if ( v15 == 0 )
            break;
          v12 = 1;
        }
        if ( v5 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x54B,
            (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
            (const char *)(unsigned int)v5,
            (int)v17);
        if ( v11 != nullptr )
          (*(void (__fastcall **)(struct IVmResourcePool *))(*(_QWORD *)v11 + 16LL))(v11);
      }
      catch ( ... )
      {
        LODWORD(v19) = wil::details::in1diag3::Log_CaughtException(
                         retaddr,
                         (void *)0x558,
                         (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                         v14);
        v2 = v18;
        v5 = (int)v19;
        v6 = (_DWORD *)((char *)this + 524);
      }
    }
    if ( v5 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x41C0u) != 0 )
      VmlDebugTrace(0x41C0u, L"RP::Free failed: 0x%08X", (unsigned int)v5);
    *v6 = 0;
    VariantClear(&pvarg);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
    if ( v2 != nullptr )
    {
      v16 = SafeArrayDestroy(v2);
      if ( v16 < 0 )
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x330,
          (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
          (const char *)(unsigned int)v16,
          (int)v17);
    }
  }
  else
  {
    VariantClear(&pvarg);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
  }
}


// ==================== 0x180015b18: ?ClearRestoreLunList@SynthFcVdev@@AEAAXH@Z ====================
void __fastcall SynthFcVdev::ClearRestoreLunList(SynthFcVdev *this, int a2)
{
  _QWORD *v2; // rbx
  int v3; // eax
  SynthFcLun *v6; // rsi
  const unsigned __int16 *v7; // r8
  const unsigned __int16 *v8; // rbx
  const unsigned __int16 *v9; // r14
  const unsigned __int16 *v10; // rsi
  _VML_ETW_TRACE *v11; // r15
  _QWORD **v12; // rcx
  _QWORD *v13; // rcx
  _QWORD *v14; // rbx
  unsigned int v15; // [rsp+2Ch] [rbp-35h] BYREF
  unsigned int v16; // [rsp+30h] [rbp-31h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-2Dh] BYREF
  unsigned int v18; // [rsp+38h] [rbp-29h] BYREF
  int v19; // [rsp+40h] [rbp-21h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v21; // [rsp+58h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+68h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v23; // [rsp+78h] [rbp+17h] BYREF
  _EVENT_DATA_DESCRIPTOR v24; // [rsp+88h] [rbp+27h] BYREF

  v2 = *((_QWORD **)this + 153);
  v3 = 0;
  v19 = 0;
  while ( 1 )
  {
    v2 = (_QWORD *)*v2;
    if ( v2 == *((_QWORD **)this + 153) )
      break;
    v6 = (SynthFcLun *)v2[2];
    v19 = ++v3;
    if ( v6 != nullptr )
    {
      SynthFcLun::~SynthFcLun(v6);
      operator delete(v6);
      v3 = v19;
    }
  }
  if ( v3 != 0 && a2 != 0 )
  {
    v7 = (const unsigned __int16 *)((char *)this + 128);
    if ( *((_QWORD *)this + 19) > 7u )
      v7 = *(const unsigned __int16 **)v7;
    v8 = (const unsigned __int16 *)((char *)this + 168);
    if ( *((_QWORD *)this + 24) > 7u )
      v8 = *(const unsigned __int16 **)v8;
    v9 = (const unsigned __int16 *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) > 7u )
      v9 = *(const unsigned __int16 **)v9;
    v10 = (const unsigned __int16 *)((char *)this + 64);
    if ( *((_QWORD *)this + 11) > 7u )
      v10 = *(const unsigned __int16 **)v10;
    v11 = g_VmlEtwTrace;
    if ( g_VmlEtwTrace != nullptr )
    {
      VmCreateDataDescriptor(&v24, &v18, v7);
      VmCreateDataDescriptor(&v23, &v17, v8);
      VmCreateDataDescriptor(&v22, &v16, v9);
      VmCreateDataDescriptor(&v21, &v15, v10);
      UserData.Reserved = 0;
      UserData.Ptr = (ULONGLONG)&v19;
      UserData.Size = 4;
      EventWrite(*((_QWORD *)v11 + 2), &MSSYNTHFC_LUNS_MISSING_ERROR, 5u, &UserData);
    }
  }
  v12 = *((_QWORD ***)this + 153);
  *v12[1] = 0;
  v13 = *v12;
  if ( v13 != nullptr )
  {
    do
    {
      v14 = (_QWORD *)*v13;
      operator delete(v13);
      v13 = v14;
    }
    while ( v14 != nullptr );
  }
  **((_QWORD **)this + 153) = *((_QWORD *)this + 153);
  *(_QWORD *)(*((_QWORD *)this + 153) + 8LL) = *((_QWORD *)this + 153);
  *((_QWORD *)this + 154) = 0;
}


// ==================== 0x180015cd0: ?ContinueRestoreProcessing@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::ContinueRestoreProcessing(SynthFcVdev *this, struct IVirtualDeviceRepository *a2)
{
  int LunPnpInstancePath; // edi
  _QWORD *v5; // rbx
  __int64 v6; // rsi
  FailureTracking *v7; // rcx
  unsigned int v8; // r8d
  int v9; // r9d
  __int64 v10; // rdx
  const _GUID *v11; // r8
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  unsigned __int16 *v14; // rax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rax
  unsigned int v17; // r8d
  int v18; // r9d
  __int64 v19; // rdx
  const _GUID *v20; // r8
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rax
  unsigned int v26; // edi
  __int64 v27; // rdx
  const _GUID *v28; // r8
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // rax
  __int64 **v32; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  int v35; // r8d
  unsigned __int16 *v37; // [rsp+40h] [rbp-79h] BYREF
  unsigned __int16 *v38; // [rsp+48h] [rbp-71h] BYREF
  unsigned __int16 *v39; // [rsp+50h] [rbp-69h] BYREF
  unsigned __int16 *v40; // [rsp+58h] [rbp-61h] BYREF
  unsigned __int16 *v41; // [rsp+60h] [rbp-59h] BYREF
  _SCSI_ADDRESS v42; // [rsp+68h] [rbp-51h] BYREF
  __int128 v43; // [rsp+70h] [rbp-49h] BYREF
  __int64 v44; // [rsp+80h] [rbp-39h]
  unsigned __int64 v45; // [rsp+88h] [rbp-31h]
  _SCSI_ADDRESS v46; // [rsp+90h] [rbp-29h] BYREF
  unsigned __int16 v47[16]; // [rsp+98h] [rbp-21h] BYREF
  unsigned __int16 v48[16]; // [rsp+B8h] [rbp-1h] BYREF

  LunPnpInstancePath = 0;
  v46 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  v45 = 7;
  LOWORD(v43) = 0;
  v5 = **((_QWORD ***)this + 67);
  while ( v5 != *((_QWORD **)this + 67) )
  {
    v6 = v5[8];
    LunPnpInstancePath = SynthFcLun::GetLunPnpInstancePath(
                           (SynthFcLun *)v6,
                           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
    if ( LunPnpInstancePath < 0 )
      goto LABEL_36;
    if ( *(_DWORD *)(v6 + 128) != 2 )
    {
      LunPnpInstancePath = FcWmiUtility::GetScsiAddress(
                             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43,
                             &v46);
      if ( LunPnpInstancePath >= 0 )
      {
        LunPnpInstancePath = GuestScsiAddressGenerator::AssignGuestAddress(
                               (SynthFcVdev *)((char *)this + 552),
                               &v46,
                               &v42);
        if ( LunPnpInstancePath >= 0 )
        {
          *(_SCSI_ADDRESS *)(v6 + 16) = v42;
          if ( *(_QWORD *)(v6 + 48) != 0 && *(_DWORD *)(v6 + 128) == 0 )
            *(_DWORD *)(v6 + 128) = 1;
          LunPnpInstancePath = SynthFcLun::PowerOn((_SCSI_ADDRESS *)v6, *((void **)this + 56), v17, v18);
          if ( LunPnpInstancePath >= 0 )
          {
            v21 = (unsigned __int16 *)((char *)this + 128);
            if ( *((_QWORD *)this + 19) > 7u )
              v21 = *(unsigned __int16 **)v21;
            v39 = v21;
            v22 = (unsigned __int16 *)((char *)this + 168);
            if ( *((_QWORD *)this + 24) > 7u )
              v22 = *(unsigned __int16 **)v22;
            v38 = v22;
            v23 = (unsigned __int16 *)&v43;
            if ( v45 > 7 )
              v23 = (unsigned __int16 *)v43;
            v37 = v23;
            v24 = (unsigned __int16 *)((char *)this + 32);
            if ( *((_QWORD *)this + 7) > 7u )
              v24 = *(unsigned __int16 **)v24;
            v41 = v24;
            v25 = (unsigned __int16 *)((char *)this + 64);
            if ( *((_QWORD *)this + 11) > 7u )
              v25 = *(unsigned __int16 **)v25;
            v40 = v25;
            VmEventWrite<unsigned short const *,unsigned short const *,unsigned short * &,unsigned short const *,unsigned short const *>(
              &MSSYNTHFC_LUN_ADDED,
              v19,
              v20,
              (const unsigned __int16 **)&v40,
              (const unsigned __int16 **)&v41,
              &v37,
              (const unsigned __int16 **)&v38,
              (const unsigned __int16 **)&v39);
            goto LABEL_43;
          }
        }
      }
LABEL_36:
      v26 = LunPnpInstancePath & 0xEFFFFFFF;
      _snwprintf_s<16>(v48, 0x10u, L"%%%%%u", v26);
      _snwprintf_s<16>(v47, 0x10u, L"0x%08X", v26);
      v29 = (unsigned __int16 *)((char *)this + 32);
      if ( *((_QWORD *)this + 7) > 7u )
        v29 = *(unsigned __int16 **)v29;
      v39 = v29;
      v30 = (unsigned __int16 *)((char *)this + 64);
      if ( *((_QWORD *)this + 11) > 7u )
        v30 = *(unsigned __int16 **)v30;
      v38 = v30;
      v31 = (unsigned __int16 *)&v43;
      if ( v45 > 7 )
        v31 = (unsigned __int16 *)v43;
      v37 = v31;
      VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        &MSSYNTHFC_LUN_ADD_ERROR,
        v27,
        v28,
        (const unsigned __int16 **)&v37,
        (const unsigned __int16 **)&v38,
        (const unsigned __int16 **)&v39,
        (unsigned __int16 (*)[16])v48,
        (unsigned __int16 (*)[16])v47);
      LunPnpInstancePath = 0;
      goto LABEL_43;
    }
    LunPnpInstancePath = SynthFcLun::RetrieveSaveStateData((SynthFcLun *)v6, a2);
    if ( LunPnpInstancePath < 0 )
    {
      v35 = 2319;
      goto LABEL_54;
    }
    LunPnpInstancePath = SynthFcLun::PowerOn((_SCSI_ADDRESS *)v6, *((void **)this + 56), v8, v9);
    if ( LunPnpInstancePath < 0 )
    {
      v35 = 2326;
LABEL_54:
      FailureTracking::NoteFailure(v7, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v35);
      break;
    }
    *(_DWORD *)(v6 + 128) = 3;
    v12 = (unsigned __int16 *)((char *)this + 128);
    if ( *((_QWORD *)this + 19) > 7u )
      v12 = *(unsigned __int16 **)v12;
    v40 = v12;
    v13 = (unsigned __int16 *)((char *)this + 168);
    if ( *((_QWORD *)this + 24) > 7u )
      v13 = *(unsigned __int16 **)v13;
    v41 = v13;
    v14 = (unsigned __int16 *)&v43;
    if ( v45 > 7 )
      v14 = (unsigned __int16 *)v43;
    v37 = v14;
    v15 = (unsigned __int16 *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) > 7u )
      v15 = *(unsigned __int16 **)v15;
    v38 = v15;
    v16 = (unsigned __int16 *)((char *)this + 64);
    if ( *((_QWORD *)this + 11) > 7u )
      v16 = *(unsigned __int16 **)v16;
    v39 = v16;
    VmEventWrite<unsigned short const *,unsigned short const *,unsigned short * &,unsigned short const *,unsigned short const *>(
      &MSSYNTHFC_LUN_RESTORED,
      v10,
      v11,
      (const unsigned __int16 **)&v39,
      (const unsigned __int16 **)&v38,
      &v37,
      (const unsigned __int16 **)&v41,
      (const unsigned __int16 **)&v40);
LABEL_43:
    v32 = (__int64 **)v5[2];
    if ( *((_BYTE *)v32 + 25) != 0 )
    {
      for ( i = v5[1]; *(_BYTE *)(i + 25) == 0 && v5 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v5 = (_QWORD *)i;
      v5 = (_QWORD *)i;
    }
    else
    {
      v5 = (_QWORD *)v5[2];
      for ( j = *v32; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v5 = j;
    }
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v43);
  return (unsigned int)LunPnpInstancePath;
}


// ==================== 0x18001606c: ?Create@VmSafeArray@Vml@@QEAAXGJIPEAX@Z ====================
void __fastcall Vml::VmSafeArray::Create(SAFEARRAY **this, __int64 a2, __int64 a3, ULONG a4)
{
  SAFEARRAY *Vector; // rdi
  HRESULT v6; // eax
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Vector = SafeArrayCreateVectorEx(0xCu, 0, a4, nullptr);
  if ( Vector == nullptr )
  {
    v7 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x250,
      (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
      (const char *)v7,
      v8);
  }
  if ( *this != nullptr )
  {
    v6 = SafeArrayDestroy(*this);
    if ( v6 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x330,
        (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
        (const char *)(unsigned int)v6,
        v8);
  }
  *this = Vector;
}


// ==================== 0x180016108: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x180016118: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
__int64 __fastcall Marshal::Details::FindField(__int64 *a1, __m128i *a2, __int64 a3)
{
  unsigned int *v3; // r12
  int v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v6; // r13
  __m128i *v7; // r14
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
  __m128i v31; // [rsp+20h] [rbp-50h] BYREF
  __m128i v32; // [rsp+30h] [rbp-40h] BYREF
  __m128i *v33; // [rsp+40h] [rbp-30h]
  unsigned int *v34; // [rsp+48h] [rbp-28h]
  __int64 v35; // [rsp+50h] [rbp-20h]
  __m128i v36; // [rsp+60h] [rbp-10h] BYREF

  v3 = (unsigned int *)a1[1];
  v4 = -1;
  v5 = *((unsigned int *)a1 + 4);
  v35 = a3;
  v6 = a3;
  v33 = a2;
  v7 = a2;
  v9 = v3;
  v10 = &v3[v5];
  v34 = v10;
  if ( v5 != 0 )
  {
    v11 = *a1;
    v36 = *a2;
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
      v32 = v31;
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(&v32, &v36, a3, 0) >= 0 )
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
    v7 = v33;
    v10 = v34;
    v6 = v35;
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
    v32 = v31;
    v36 = v18;
    if ( (unsigned __int8)Marshal::Details::StringEqual(&v36, &v32, v6) != 0 )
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
          v32 = v31;
          if ( v25 >= v22 )
            v26 = v22;
          v31.m128i_i64[0] = v23.m128i_i64[0];
          v31.m128i_i64[1] = v26;
          v27 = (unsigned int)Marshal::Details::StringCompareCaseInsensitive(&v31, &v32, v21, 0) == 0;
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


// ==================== 0x180016340: ?FinishReservingResources@SynthFcVdev@@UEAAJH@Z ====================
__int64 __fastcall SynthFcVdev::FinishReservingResources(SynthFcVdev *this, int a2)
{
  signed int v4; // edi
  int TickCount64; // eax
  unsigned int v6; // r8d
  DWORD v7; // edx
  DWORD v8; // eax
  const _EVENT_DESCRIPTOR *v9; // rcx
  const _GUID *v10; // r8
  signed int LastError; // eax
  FailureTracking *v12; // rcx
  int v13; // r8d
  int v14; // eax
  unsigned __int16 *v15; // rax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rax
  __int64 v19; // r9
  __int64 v20; // rdx
  const _GUID *v21; // r8
  const unsigned __int16 *v22; // rax
  unsigned __int16 *v23; // rax
  unsigned __int16 *v24; // rax
  unsigned __int16 *v25; // rax
  bool v26; // zf
  const EVENT_DESCRIPTOR *v27; // rcx
  unsigned int v29; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int16 *v30; // [rsp+60h] [rbp-1h] BYREF
  unsigned __int16 *v31; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int16 *v32; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int16 *v33; // [rsp+78h] [rbp+17h] BYREF
  wchar_t v34[12]; // [rsp+80h] [rbp+1Fh] BYREF
  wchar_t Buffer[12]; // [rsp+98h] [rbp+37h] BYREF

  v4 = 0;
  TickCount64 = GetTickCount64();
  if ( *((_DWORD *)this + 125) == 0 || a2 != 0 )
    return 0;
  v6 = TickCount64 - *((_DWORD *)this + 98);
  v7 = 0;
  if ( v6 <= *((_DWORD *)this + 298) )
    v7 = *((_DWORD *)this + 298) - v6;
  if ( (unsigned int)(*((_DWORD *)this + 103) - 3) > 1 || *((_QWORD *)this + 50) != 0 )
  {
    v8 = WaitForSingleObject(*((HANDLE *)this + 61), v7);
    if ( v8 == -1 )
    {
      LastError = GetLastError();
      v4 = LastError;
      if ( LastError > 0 )
        v4 = (unsigned __int16)LastError | 0x80070000;
      v13 = 646;
      goto LABEL_36;
    }
    if ( v8 == 258 )
    {
      v14 = *((_DWORD *)this + 103);
      if ( v14 == 2 )
      {
        v15 = (unsigned __int16 *)((char *)this + 104);
        if ( *((_QWORD *)this + 16) > 7u )
          v15 = *(unsigned __int16 **)v15;
        v30 = v15;
        v16 = (unsigned __int16 *)((char *)this + 144);
        if ( *((_QWORD *)this + 21) > 7u )
          v16 = *(unsigned __int16 **)v16;
        v31 = v16;
        v17 = (unsigned __int16 *)((char *)this + 8);
        if ( *((_QWORD *)this + 4) > 7u )
          v17 = *(unsigned __int16 **)v17;
        v32 = v17;
        v18 = (const unsigned __int16 *)((char *)this + 40);
        if ( *((_QWORD *)this + 8) > 7u )
          v18 = *(const unsigned __int16 **)v18;
        v33 = (unsigned __int16 *)v18;
        v29 = *((_DWORD *)this + 298) / 0x3E8u;
        VmEventWrite<unsigned int,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
          v9,
          v29,
          v10,
          &v29,
          (const unsigned __int16 **)&v33,
          (const unsigned __int16 **)&v32,
          (const unsigned __int16 **)&v31,
          (const unsigned __int16 **)&v30);
        goto LABEL_37;
      }
      if ( v14 == 4 )
      {
        v19 = *((_QWORD *)this + 50);
        memset(Buffer, 0, 20);
        memset(v34, 0, 20);
        swprintf_s(Buffer, 0xAu, L"%I64u", v19);
        swprintf_s(v34, 0xAu, L"%I64u", *((_QWORD *)this + 65));
        v22 = (const unsigned __int16 *)((char *)this + 104);
        if ( *((_QWORD *)this + 16) > 7u )
          v22 = *(const unsigned __int16 **)v22;
        v33 = (unsigned __int16 *)v22;
        v23 = (unsigned __int16 *)((char *)this + 144);
        if ( *((_QWORD *)this + 21) > 7u )
          v23 = *(unsigned __int16 **)v23;
        v32 = v23;
        v24 = (unsigned __int16 *)((char *)this + 8);
        if ( *((_QWORD *)this + 4) > 7u )
          v24 = *(unsigned __int16 **)v24;
        v31 = v24;
        v25 = (unsigned __int16 *)((char *)this + 40);
        if ( *((_QWORD *)this + 8) > 7u )
          v25 = *(unsigned __int16 **)v25;
        v26 = *((_DWORD *)this + 126) == 0;
        v27 = (const EVENT_DESCRIPTOR *)&MSSYNTHFC_LUNS_MISSING_AFTER_LM_WARNING;
        v30 = v25;
        if ( v26 )
          v27 = &MSSYNTHFC_LUNS_MISSING_AFTER_LM_ERROR;
        VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[10],unsigned short (&)[10]>(
          v27,
          v20,
          v21,
          (const unsigned __int16 **)&v30,
          (const unsigned __int16 **)&v31,
          (const unsigned __int16 **)&v32,
          (const unsigned __int16 **)&v33,
          (unsigned __int16 (*)[10])Buffer,
          (unsigned __int16 (*)[10])v34);
        if ( *((_DWORD *)this + 126) == 0 )
        {
          v4 = -2147467259;
          v13 = 695;
LABEL_36:
          FailureTracking::NoteFailure(v12, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v13);
          goto LABEL_37;
        }
        v4 = 0;
      }
    }
  }
LABEL_37:
  if ( this != (SynthFcVdev *)-1240LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 31);
  if ( *((_DWORD *)this + 103) == 4 )
  {
    if ( v4 < 0 && *((_DWORD *)this + 299) == 0 )
      SynthFcVdev::CleanupVirtualPort((SynthFcVdev *)((char *)this - 24));
    SynthFcVdev::ClearRestoreLunList((SynthFcVdev *)((char *)this - 24), 0);
  }
  if ( *((_DWORD *)this + 103) == 3 && v4 >= 0 )
    SynthFcVdev::ClearRestoreLunList((SynthFcVdev *)((char *)this - 24), 1);
  *((_DWORD *)this + 103) = ((v4 >> 31) & 0xFFFFFFFC) + 5;
  if ( this != (SynthFcVdev *)-1240LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)this + 31);
  return (unsigned int)v4;
}


// ==================== 0x180016680: ?FreeReservedResources@SynthFcVdev@@UEAAJXZ ====================
__int64 __fastcall SynthFcVdev::FreeReservedResources(struct _RTL_CRITICAL_SECTION *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi

  v1 = this + 31;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-1240LL )
    EnterCriticalSection(this + 31);
  if ( *((_DWORD *)this + 125) != 0 && *((_DWORD *)this + 299) == 0 )
    SynthFcVdev::CleanupVirtualPort((SynthFcVdev *)((char *)this - 24));
  SynthFcVdev::ClearRestoreLunList((SynthFcVdev *)((char *)this - 24), 0);
  *((_DWORD *)this + 103) = 1;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}


// ==================== 0x180016700: ?FromSimpleValue@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAVVmSynthFcWwn@@AEBVUnmarshalContext@Marshal@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall FromSimpleValue(__int64 a1, VmSynthFcWwn *a2, Marshal::UnmarshalContext *a3)
{
  char result; // al
  _QWORD v6[4]; // [rsp+28h] [rbp-30h] BYREF

  memset(v6, 0, sizeof(v6));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6,
    *(const unsigned __int16 *const *)a1,
    *(_QWORD *)(a1 + 8));
  try
  {
    VmSynthFcWwn::Assign(
      a2,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    result = 1;
  }
  catch ( ... )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)22);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
    return 0;
  }
  return result;
}


// ==================== 0x180016790: ?GetDependencies@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@USynthFcDevice@Storage@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@@?$ServiceDependencies@UIVmbusServices@@UIVmManagementAccess@@@@UEAAJPEAUIVirtualDeviceRepository@@PEAIPEAPEAU_GUID@@1@Z ====================
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmManagementAccess>::Mixin<ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::GetDependencies(
        ServiceDependencies<struct IVmbusServices, struct IVmManagementAccess>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::SynthFcDevice, 256, 256, 4294967295>::Mixin<class VirtualDeviceBase>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int *a3,
        _GUID **a4,
        unsigned int *a5)
{
  unsigned int v5; // ebx
  _GUID *v8; // rax
  _GUID *v9; // rcx
  unsigned int v10; // edx
  _BYTE *v11; // r10
  unsigned int v12; // r8d
  _GUID *v13; // r9
  _GUID v14; // xmm0
  __int64 v15; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = 0;
  *a4 = nullptr;
  *a3 = 0;
  *a5 = 0;
  v8 = (_GUID *)CoTaskMemAlloc(0x20u);
  if ( v8 != nullptr )
  {
    v9 = v8;
    do
      *v9++ = 0;
    while ( v9 != &v8[2] );
    v10 = 0;
    v11 = &Details::ServiceList<IVmbusServices,IVmManagementAccess>::Optional;
    v12 = 0;
    v13 = (_GUID *)&Details::ServiceList<IVmbusServices,IVmManagementAccess>::IID;
    do
    {
      v14 = *v13;
      if ( *v11 != 0 )
        v15 = v10 - v12 + 1;
      else
        v15 = v10++;
      ++v12;
      ++v11;
      ++v13;
      v8[v15] = v14;
    }
    while ( v12 < 2 );
    *a3 = 2;
    *a4 = v8;
    *a5 = v10;
  }
  else
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL);
  }
  return v5;
}


// ==================== 0x18001686c: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::UnmarshalContext::GetKey(
        Marshal::UnmarshalContext *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  Marshal::UnmarshalContext *v4; // rcx

  v4 = *((Marshal::UnmarshalContext **)this + 2);
  if ( v4 != nullptr )
  {
    Marshal::UnmarshalContext::GetKey(v4, a2);
    (**(void (__fastcall ***)(Marshal::UnmarshalContext *, std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *))this)(
      this,
      a2);
  }
  else
  {
    std::wstring::assign(a2, L"$", 1u);
  }
}


// ==================== 0x1800168c4: ?GetLunsToRestore@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@AEA_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::GetLunsToRestore(
        SynthFcVdev *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 *a3)
{
  struct IVirtualDeviceRepository *v4; // rbx
  SynthFcVdev *v5; // r14
  FailureTracking *v6; // rcx
  int v7; // esi
  int v8; // r8d
  unsigned __int64 v9; // rcx
  unsigned int i; // r15d
  void *v11; // rax
  void *v12; // r12
  FailureTracking *v13; // rcx
  int v14; // r8d
  char *v15; // rax
  SynthFcLun *v16; // rbx
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // r9
  const unsigned __int16 *v19; // r8
  const unsigned __int16 *v20; // rdx
  int v21; // eax
  __int64 v22; // r13
  _QWORD *v23; // rax
  const struct Vml::ExceptionTraceParameters *v24; // r8
  _QWORD *v25; // rcx
  struct IVirtualDeviceRepository *v27; // [rsp+38h] [rbp-2A0h]
  int HResultFromThrownExceptionAndTrace; // [rsp+38h] [rbp-2A0h]
  unsigned __int64 v31; // [rsp+68h] [rbp-270h] BYREF
  __int64 v32; // [rsp+70h] [rbp-268h] BYREF
  unsigned __int64 v33; // [rsp+78h] [rbp-260h] BYREF
  wchar_t v34[264]; // [rsp+80h] [rbp-258h] BYREF

  v4 = a2;
  v27 = a2;
  v5 = this;
  v33 = 0;
  v32 = 0;
  LODWORD(v31) = 0;
  _snwprintf_s<260>(v34, 0x104u, L"SynthFcAdapterNumberOfLuns");
  v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, unsigned __int64 *))(*(_QWORD *)v4 + 200LL))(
         v4,
         v34,
         &v33);
  if ( v7 < 0 )
  {
    v8 = 2162;
LABEL_11:
    FailureTracking::NoteFailure(v6, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v8);
LABEL_37:
    SynthFcVdev::ClearRestoreLunList(v5, 0);
    return (unsigned int)v7;
  }
  v9 = v33;
  *a3 = v33;
  for ( i = 0; i < v9; ++i )
  {
    _snwprintf_s<260>(v34, 0x104u, L"SynthLun-%u-GuestAddress", i);
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, __int64 *, __int64))(*(_QWORD *)v4 + 168LL))(
           v4,
           v34,
           &v32,
           8);
    if ( v7 < 0 )
    {
      v8 = 2180;
      goto LABEL_11;
    }
    _snwprintf_s<260>(v34, 0x104u, L"SynthLun-%u-UniqueIdentifier", i);
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, unsigned __int64 *))(*(_QWORD *)v4 + 288LL))(
           v4,
           v34,
           &v31);
    if ( v7 < 0 )
    {
      v8 = 2193;
      goto LABEL_11;
    }
    v11 = operator new[]((unsigned int)v31, (const std::nothrow_t *)&std::nothrow);
    v12 = v11;
    if ( v11 == nullptr )
    {
      v7 = -2147024882;
      v8 = 2201;
      goto LABEL_11;
    }
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, void *, _QWORD))(*(_QWORD *)v4 + 168LL))(
           v4,
           v34,
           v11,
           (unsigned int)v31);
    if ( v7 < 0 )
    {
      v14 = 2210;
LABEL_35:
      FailureTracking::NoteFailure(v13, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v14);
      operator delete(v12);
      break;
    }
    v15 = (char *)operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
    v16 = (SynthFcLun *)v15;
    if ( v15 == nullptr )
    {
      v7 = -2147024882;
      v14 = 2218;
      goto LABEL_35;
    }
    *(_QWORD *)v15 = -1;
    *((_OWORD *)v15 + 2) = 0;
    *((_QWORD *)v15 + 6) = 0;
    *((_QWORD *)v15 + 7) = 7;
    *((_WORD *)v15 + 16) = 0;
    *((_QWORD *)v15 + 1) = -1;
    *((_QWORD *)v15 + 16) = 0;
    *((_QWORD *)v15 + 8) = 0;
    *((_DWORD *)v15 + 18) = 0;
    *((_QWORD *)v15 + 10) = 0;
    *((_DWORD *)v15 + 22) = 0;
    *(_WORD *)(v15 + 21) = -1;
    v15[23] = -1;
    *(_WORD *)(v15 + 29) = -1;
    v15[31] = -1;
    *((_DWORD *)v15 + 33) = *((unsigned __int8 *)v5 + 440);
    *((_DWORD *)v15 + 32) = 2;
    v17 = (const unsigned __int16 *)((char *)v5 + 128);
    if ( *((_QWORD *)v5 + 19) > 7u )
      v17 = *(const unsigned __int16 **)v17;
    v18 = (const unsigned __int16 *)((char *)v5 + 168);
    if ( *((_QWORD *)v5 + 24) > 7u )
      v18 = *(const unsigned __int16 **)v18;
    v19 = (const unsigned __int16 *)((char *)v5 + 32);
    if ( *((_QWORD *)v5 + 7) > 7u )
      v19 = *(const unsigned __int16 **)v19;
    v20 = (const unsigned __int16 *)((char *)v5 + 64);
    if ( *((_QWORD *)v5 + 11) > 7u )
      v20 = *(const unsigned __int16 **)v20;
    v7 = SynthFcLun::SetVirtualMachineAndDeviceIds(v16, v20, v19, v18, v17);
    if ( v7 < 0 )
    {
      v14 = 2231;
      goto LABEL_35;
    }
    *((_QWORD *)v16 + 2) = v32;
    if ( *((_QWORD *)v16 + 6) != 0 && *((_DWORD *)v16 + 32) == 0 )
      *((_DWORD *)v16 + 32) = 1;
    *((_QWORD *)v16 + 3) = v32;
    v21 = v31;
    *((_QWORD *)v16 + 8) = v12;
    *((_DWORD *)v16 + 18) = v21;
    try
    {
      v22 = *((_QWORD *)v5 + 153);
      if ( *((_QWORD *)v5 + 154) == 0xAAAAAAAAAAAAAAALL )
        std::_Xlength_error("list too long");
      v23 = operator new(0x18u);
      v23[2] = v16;
      ++*((_QWORD *)v5 + 154);
      v25 = *(_QWORD **)(v22 + 8);
      *v23 = v22;
      v23[1] = v25;
      *(_QWORD *)(v22 + 8) = v23;
      *v25 = v23;
      v7 = 0;
      v4 = v27;
    }
    catch ( ... )
    {
      HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                             (Vml *)0x41C0,
                                             (__int64 *)&off_1800247E8,
                                             v24);
      v7 = HResultFromThrownExceptionAndTrace;
      v5 = this;
      if ( HResultFromThrownExceptionAndTrace < 0 )
        goto LABEL_37;
      v4 = a2;
      v27 = a2;
    }
    v9 = v33;
  }
  if ( v7 < 0 )
    goto LABEL_37;
  return (unsigned int)v7;
}


// ==================== 0x180016c80: ?GetXmlString@Details@Marshal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUXmlReader@2@@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Marshal::Details::GetXmlString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        _BYTE *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v7; // eax
  int v8; // eax
  const unsigned __int16 *pExceptionObject; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 *v10; // [rsp+38h] [rbp-18h] BYREF
  unsigned int v11; // [rsp+40h] [rbp-10h] BYREF
  int v12; // [rsp+44h] [rbp-Ch] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]

  v12 = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v4 = *(_QWORD *)a2;
  if ( a2[48] != 0 )
  {
    pExceptionObject = nullptr;
    v11 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 **, unsigned int *))(*(_QWORD *)v4 + 128LL))(
           v4,
           &pExceptionObject,
           &v11);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v5,
        1);
    std::wstring::assign(this, pExceptionObject, v11);
  }
  else if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 160LL))(v4) == 0 )
  {
    while ( 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v12);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x11D,
          (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v7,
          1);
      if ( v12 == 15 || v12 == 0 )
        break;
      if ( v12 != 8 )
      {
        if ( (unsigned int)(v12 - 3) > 1 )
        {
          LODWORD(pExceptionObject) = 15;
          throw (Marshal::UnmarshalError *)&pExceptionObject;
        }
        v10 = nullptr;
        v11 = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **, unsigned int *))(**(_QWORD **)a2 + 128LL))(
               *(_QWORD *)a2,
               &v10,
               &v11);
        if ( v8 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x12E,
            (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            (const char *)(unsigned int)v8,
            1);
        std::wstring::append(this, v10, v11);
      }
    }
  }
  return this;
}


// ==================== 0x180016e10: ?GuidToString@CommonUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall CommonUtilities::GuidToString(__int64 a1, unsigned int *a2)
{
  __int128 *v4; // rax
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
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v40; // rax
  _DWORD v42[10]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v43; // [rsp+48h] [rbp-38h]
  __int128 v44; // [rsp+50h] [rbp-30h] BYREF
  __m128i v45; // [rsp+60h] [rbp-20h]

  v43 = a1;
  v42[0] = 3211312;
  v42[1] = 3342386;
  v42[2] = 3473460;
  v42[3] = 3604534;
  v42[4] = 3735608;
  v42[5] = 4325441;
  v42[6] = 4456515;
  v42[7] = 4587589;
  v44 = 0;
  v45 = (__m128i)_xmm;
  LOWORD(v44) = 0;
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44,
    0x24u);
  v4 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v4 = (__int128 *)v44;
  *(_WORD *)v4 = *((_WORD *)v42 + ((unsigned __int64)*a2 >> 28));
  v5 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v5 = (__int128 *)v44;
  *((_WORD *)v5 + 1) = *((_WORD *)v42 + (*((_BYTE *)a2 + 3) & 0xF));
  v6 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v6 = (__int128 *)v44;
  *((_WORD *)v6 + 2) = *((_WORD *)v42 + (((unsigned __int64)*a2 >> 20) & 0xF));
  v7 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v7 = (__int128 *)v44;
  *((_WORD *)v7 + 3) = *((_WORD *)v42 + (*((_WORD *)a2 + 1) & 0xFLL));
  v8 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v8 = (__int128 *)v44;
  *((_WORD *)v8 + 4) = *((_WORD *)v42 + ((unsigned __int8)BYTE1(*a2) >> 4));
  v9 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v9 = (__int128 *)v44;
  *((_WORD *)v9 + 5) = *((_WORD *)v42 + (((unsigned __int64)*a2 >> 8) & 0xF));
  v10 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v10 = (__int128 *)v44;
  *((_WORD *)v10 + 6) = *((_WORD *)v42 + (((unsigned __int64)*a2 >> 4) & 0xF));
  v11 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v11 = (__int128 *)v44;
  *((_WORD *)v11 + 7) = *((_WORD *)v42 + (*a2 & 0xF));
  v12 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v12 = (__int128 *)v44;
  *((_WORD *)v12 + 8) = 45;
  v13 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v13 = (__int128 *)v44;
  *((_WORD *)v13 + 9) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 12));
  v14 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v14 = (__int128 *)v44;
  *((_WORD *)v14 + 10) = *((_WORD *)v42 + (*((_BYTE *)a2 + 5) & 0xF));
  v15 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v15 = (__int128 *)v44;
  *((_WORD *)v15 + 11) = *((_WORD *)v42 + (((unsigned __int64)*((unsigned __int16 *)a2 + 2) >> 4) & 0xF));
  v16 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v16 = (__int128 *)v44;
  *((_WORD *)v16 + 12) = *((_WORD *)v42 + (a2[1] & 0xFLL));
  v17 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v17 = (__int128 *)v44;
  *((_WORD *)v17 + 13) = 45;
  v18 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v18 = (__int128 *)v44;
  *((_WORD *)v18 + 14) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 12));
  v19 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v19 = (__int128 *)v44;
  *((_WORD *)v19 + 15) = *((_WORD *)v42 + (*((_BYTE *)a2 + 7) & 0xF));
  v20 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v20 = (__int128 *)v44;
  *((_WORD *)v20 + 16) = *((_WORD *)v42 + (((unsigned __int64)*((unsigned __int16 *)a2 + 3) >> 4) & 0xF));
  v21 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v21 = (__int128 *)v44;
  *((_WORD *)v21 + 17) = *((_WORD *)v42 + (*((_WORD *)a2 + 3) & 0xFLL));
  v22 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v22 = (__int128 *)v44;
  *((_WORD *)v22 + 18) = 45;
  v23 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v23 = (__int128 *)v44;
  *((_WORD *)v23 + 19) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 8) >> 4));
  v24 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v24 = (__int128 *)v44;
  *((_WORD *)v24 + 20) = *((_WORD *)v42 + (a2[2] & 0xF));
  v25 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v25 = (__int128 *)v44;
  *((_WORD *)v25 + 21) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 9) >> 4));
  v26 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v26 = (__int128 *)v44;
  *((_WORD *)v26 + 22) = *((_WORD *)v42 + (*((_BYTE *)a2 + 9) & 0xF));
  v27 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v27 = (__int128 *)v44;
  *((_WORD *)v27 + 23) = 45;
  v28 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v28 = (__int128 *)v44;
  *((_WORD *)v28 + 24) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 10) >> 4));
  v29 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v29 = (__int128 *)v44;
  *((_WORD *)v29 + 25) = *((_WORD *)v42 + (*((_BYTE *)a2 + 10) & 0xF));
  v30 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v30 = (__int128 *)v44;
  *((_WORD *)v30 + 26) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 11) >> 4));
  v31 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v31 = (__int128 *)v44;
  *((_WORD *)v31 + 27) = *((_WORD *)v42 + (*((_BYTE *)a2 + 11) & 0xF));
  v32 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v32 = (__int128 *)v44;
  *((_WORD *)v32 + 28) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 12) >> 4));
  v33 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v33 = (__int128 *)v44;
  *((_WORD *)v33 + 29) = *((_WORD *)v42 + (a2[3] & 0xF));
  v34 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v34 = (__int128 *)v44;
  *((_WORD *)v34 + 30) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 13) >> 4));
  v35 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v35 = (__int128 *)v44;
  *((_WORD *)v35 + 31) = *((_WORD *)v42 + (*((_BYTE *)a2 + 13) & 0xF));
  v36 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v36 = (__int128 *)v44;
  *((_WORD *)v36 + 32) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 14) >> 4));
  v37 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v37 = (__int128 *)v44;
  *((_WORD *)v37 + 33) = *((_WORD *)v42 + (*((_BYTE *)a2 + 14) & 0xF));
  v38 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v38 = (__int128 *)v44;
  *((_WORD *)v38 + 34) = *((_WORD *)v42 + ((unsigned __int64)*((unsigned __int8 *)a2 + 15) >> 4));
  v39 = &v44;
  if ( v45.m128i_i64[1] > 7uLL )
    v39 = (__int128 *)v44;
  *((_WORD *)v39 + 35) = *((_WORD *)v42 + (*((_BYTE *)a2 + 15) & 0xF));
  v40 = std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v40;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v40 + 1);
  *((_QWORD *)v40 + 2) = 0;
  *((_QWORD *)v40 + 3) = 7;
  *(_WORD *)v40 = 0;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v42);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v44);
  return a1;
}


// ==================== 0x18001731c: ?HexToArray@Details@Marshal@@YA_NPEBGPEAE_K@Z ====================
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


// ==================== 0x1800173c8: ?Initialize@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@USynthFcDevice@Storage@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@@?$ServiceDependencies@UIVmbusServices@@UIVmManagementAccess@@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVmbusServices,IVmManagementAccess>::Mixin<ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::Initialize(
        ServiceDependencies<struct IVmbusServices, struct IVmManagementAccess>::Mixin<class ConfigurationSchema<struct Config::Devices::Storage::SynthFcDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBase>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  __int64 *v7; // rsi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // rcx
  unsigned int v11; // edi
  _BYTE *v12; // rbp
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, char *, __int64 *); // r14
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v22; // [rsp+28h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = (__int64 *)((char *)this + 336);
  v22 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    v12 = &Details::ServiceList<IVmbusServices,IVmManagementAccess>::Optional;
    do
    {
      v13 = v22;
      v14 = *(__int64 (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v22 + 24LL);
      v15 = *v7;
      if ( *v7 != 0 )
      {
        *v7 = 0;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      v16 = v14(v13, &Details::ServiceList<IVmbusServices,IVmManagementAccess>::IID[16 * v11], v7);
      v9 = v16;
      if ( v16 < 0 && (v16 != -2147467262 || *v12 == 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
          (const char *)(unsigned int)v16);
        v19 = v22;
        if ( v22 != 0 )
        {
          v22 = 0;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        }
        goto LABEL_18;
      }
      ++v11;
      ++v7;
      ++v12;
    }
    while ( v11 < 2 );
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v9 = ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize(
           this,
           a2,
           a3,
           a4);
    if ( v9 < 0 )
    {
      v18 = 464;
      goto LABEL_19;
    }
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)(unsigned int)v8);
    v10 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
LABEL_18:
    v18 = 463;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
}


// ==================== 0x180017590: ?Initialize@?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@USynthFcDevice@Storage@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize(
        ConfigurationSchema<struct Config::Devices::Storage::SynthFcDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBase> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  struct IVirtualDeviceRepository *v8; // rbx
  int v9; // eax
  int *v10; // rsi
  char v11; // di
  wil *v12; // rcx
  const char *v13; // r9
  __int64 result; // rax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-78h]
  int v19; // [rsp+20h] [rbp-78h]
  int *v20; // [rsp+30h] [rbp-68h]
  _BYTE v21[8]; // [rsp+38h] [rbp-60h] BYREF
  _BYTE v22[24]; // [rsp+40h] [rbp-58h] BYREF
  struct IVirtualDeviceRepository *v23; // [rsp+58h] [rbp-40h] BYREF
  int v24; // [rsp+60h] [rbp-38h] BYREF
  struct IVirtualDeviceRepository *v25; // [rsp+68h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v23 = a2;
  v6 = VirtualDeviceBase::Initialize(this, a2, a3, a4);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1FE,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v19);
    v25 = nullptr;
    v24 = -1;
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           0,
           0);
    v8 = nullptr;
    if ( v7 >= 0 )
      v8 = a2;
    v25 = v8;
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x203,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v7,
        v19);
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
           a2,
           256,
           256,
           &v24);
    if ( v9 < 0 )
    {
      v15 = wil::verify_hresult<long>((wil *)(unsigned int)v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20D,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)v15,
        v19);
    }
    try
    {
      v10 = (int *)((char *)this + 136);
      v20 = v10;
      v11 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice,>(
                        (__int64)v21,
                        (__int64 *)&v23);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v22);
      if ( v11 == 0 )
      {
        v16 = wil::verify_hresult<long>((wil *)0x8007000DLL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x217,
          (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
          (const char *)v16,
          v19);
      }
    }
    catch ( ... )
    {
      if ( (unsigned int)wil::ResultFromCaughtException(v12) == -2147024894 && v24 == -1 )
      {
        v8 = v25;
        v10 = v20;
        goto LABEL_10;
      }
      v17 = wil::verify_hresult<long>((wil *)0x8007000DLL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x224,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)v17,
        v18);
    }
LABEL_10:
    *v10 = v24;
    if ( v8 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v8 + 144LL))(v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x22F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v13);
  }
  return result;
}


// ==================== 0x180017730: ?Initialize@SynthFcVdev@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall SynthFcVdev::Initialize(
        SynthFcVdev *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v7; // eax
  int v8; // eax
  struct IVirtualDeviceRepository *v9; // rdi
  int v10; // eax
  int v11; // eax
  int v12; // ecx
  int active; // eax
  unsigned __int64 EventW; // rax
  const char *v15; // r9
  SynthFcVdevManager *v16; // rdi
  __int64 v17; // rcx
  int v18; // eax
  struct IVirtualDeviceRepository *v19; // rsi
  unsigned int v20; // eax
  const unsigned __int16 *v21; // rdx
  const char *v22; // r9
  __int64 result; // rax
  unsigned int v24; // eax
  unsigned int v25; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-48h]
  unsigned int phkResulta; // [rsp+20h] [rbp-48h]
  unsigned int v28; // [rsp+30h] [rbp-38h] BYREF
  int v29; // [rsp+34h] [rbp-34h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-30h] BYREF
  struct IVirtualDeviceRepository *v31; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey = nullptr;
  v28 = 0;
  v7 = ServiceDependencies<IVmbusServices,IVmManagementAccess>::Mixin<ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::Initialize(
         this,
         a2,
         a3,
         a4);
  try
  {
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xBE,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)(unsigned int)v7,
        phkResult);
    if ( *((_DWORD *)this + 103) != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xC2,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)0x4DF,
        phkResult);
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC5,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)0x8000FFFFLL,
        phkResult);
    if ( g_VmlEtwTrace != nullptr )
      _VML_ETW_TRACE::SetVirtualMachineId(retaddr, (const _GUID *)((char *)this + 72));
    v31 = nullptr;
    v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           0,
           0);
    v9 = nullptr;
    if ( v8 >= 0 )
      v9 = a2;
    v31 = v9;
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCB,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)(unsigned int)v8,
        phkResult);
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, char *))(*(_QWORD *)a2 + 208LL))(
            a2,
            L"/allow_reduced_fc_redundancy",
            (char *)this + 504);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xCC,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)(unsigned int)v10,
        phkResult);
    v29 = 0;
    v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, int *))(*(_QWORD *)a2 + 208LL))(
            a2,
            L"/PreallocatedResources",
            &v29);
    if ( v11 >= 0 )
    {
      v12 = v29;
    }
    else
    {
      if ( v11 != -2147024894 && v11 != -2147188715 )
      {
        v24 = wil::verify_hresult<long>((wil *)(unsigned int)v11);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x24,
          (__int64)"onecore\\vm\\common\\repository\\core\\VmRepositoryUtilities.h",
          (const char *)v24,
          phkResult);
      }
      v12 = 0;
    }
    *((_DWORD *)this + 299) = v12 != 0;
    if ( v9 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v9 + 144LL))(v9);
    if ( *((_BYTE *)this + 304) == 0 )
    {
      active = SynthFcVdev::SetActiveWwnPair((SynthFcVdev *)((char *)this - 24));
      if ( active < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD3,
          (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
          (const char *)(unsigned int)active,
          phkResult);
    }
    if ( *((_DWORD *)this + 299) != 0 )
    {
      if ( *((_BYTE *)this + 328) == 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0xD8,
          (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
          (const char *)0x8007000DLL,
          phkResult);
      *((_DWORD *)this + 298) = *((_DWORD *)this + 78);
      *((_QWORD *)this + 49) = *((_QWORD *)this + 40);
      *((_DWORD *)this + 125) = 1;
    }
    EventW = (unsigned __int64)CreateEventW(nullptr, false, false, nullptr);
    *((_QWORD *)this + 54) = EventW;
    if ( EventW == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xE2,
        (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        v15);
    *((_QWORD *)this + 58) = EventW | 1;
    EnterCriticalSection(&Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock);
    if ( (unsigned __int64)Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance - 1 <= 0xFFFFFFFFFFFFFFFDuLL
      && Vml::VmSharableObject::TryAddUser(
           (SynthFcVdevManager *)((char *)Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance
                                + *(int *)(*((_QWORD *)Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance
                                           + 1)
                                         + 4LL)
                                + 8),
           (unsigned int *)Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance + 2) != 0 )
    {
      v16 = Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance;
    }
    else
    {
      v16 = Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal();
    }
    LeaveCriticalSection(&Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock);
    if ( v16 == nullptr )
    {
      v25 = wil::verify_hresult<long>((wil *)0x8007000ELL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1C9,
        (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
        (const char *)v25,
        phkResult);
    }
    v17 = *((_QWORD *)this + 59);
    *((_QWORD *)this + 59) = (char *)v16 + 16;
    if ( v17 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    v18 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(**((_QWORD **)this + 59) + 24LL))(
            *((_QWORD *)this + 59),
            ((unsigned __int64)this + 360) & -(__int64)(this != (SynthFcVdev *)24),
            (char *)this + 480);
    if ( v18 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xEC,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)(unsigned int)v18,
        phkResult);
    *((_BYTE *)this + 408) = 1;
    *((_DWORD *)this + 103) = 1;
    v19 = (SynthFcVdev *)((char *)this + 416);
    v31 = v19;
    *(_BYTE *)v19 = 0;
    try
    {
      v20 = RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization\\FibreChannel",
              0,
              0x20019u,
              &hKey);
      if ( v20 != 0 )
      {
        if ( v20 != 2 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x1F9,
            (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
            (const char *)v20,
            phkResulta);
      }
      else
      {
        Vml::VmRegistryKey::QueryValue((Vml::VmRegistryKey *)&hKey, v21, &v28);
      }
    }
    catch ( ... )
    {
      v19 = v31;
    }
    if ( v28 != 0 )
      *(_BYTE *)v19 = 1;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x105,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           v22);
  }
  return result;
}


// ==================== 0x180017b94: ?Initialize@VirtualDeviceBase@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualDeviceBase::Initialize(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  unsigned __int16 *v7; // rdx
  unsigned __int64 v8; // r8
  int v9; // eax
  unsigned __int16 *v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  unsigned __int16 *v13[2]; // [rsp+28h] [rbp-60h] BYREF
  __m128i v14; // [rsp+38h] [rbp-50h]
  BSTR bstrString; // [rsp+48h] [rbp-40h]
  __int128 v16; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  bstrString = nullptr;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 88LL))();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        0);
    *(_OWORD *)v13 = 0;
    v14 = (__m128i)_xmm;
    LOWORD(v13[0]) = 0;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
      0x24u);
    v7 = (unsigned __int16 *)v13;
    if ( v14.m128i_i64[1] > 7uLL )
      v7 = v13[0];
    Vml::VmGuid::ToStringInternal((const _GUID *)((char *)this + 72), v7);
    std::wstring::operator=(
      (VirtualDeviceBase *)((char *)this + 8),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    v8 = -1;
    do
      ++v8;
    while ( bstrString[v8] != 0 );
    std::wstring::assign((VirtualDeviceBase *)((char *)this + 40), bstrString, v8);
    v16 = 0;
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
           a2,
           &v16,
           (char *)this + 88);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v9,
        1);
    *(_OWORD *)v13 = 0;
    v14 = (__m128i)_xmm;
    LOWORD(v13[0]) = 0;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
      0x24u);
    v10 = (unsigned __int16 *)v13;
    if ( v14.m128i_i64[1] > 7uLL )
      v10 = v13[0];
    Vml::VmGuid::ToStringInternal((const _GUID *)((char *)this + 88), v10);
    std::wstring::operator=(
      (VirtualDeviceBase *)((char *)this + 104),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
    if ( bstrString != nullptr )
      SysFreeString(bstrString);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           v11);
  }
  return result;
}


// ==================== 0x180017d70: ?InitializeMigrationAtSource@SynthFcVdev@@UEAAJW4__MIDL___MIDL_itf_pluginvdev_0000_0017_0001@@W4__MIDL___MIDL_itf_pluginvdev_0000_0017_0002@@AEBU_GUID@@PEAW43@PEBG@Z ====================
__int64 __fastcall SynthFcVdev::InitializeMigrationAtSource(
        SynthFcVdev *this,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0001 a2,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 a3,
        const _GUID *a4,
        __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 *a5,
        const unsigned __int16 *a6)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a5 = 0;
  if ( a6 == nullptr )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x133,
    (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\SynthFcVdev.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}


// ==================== 0x180017dc0: ?InitializeMigrationAtTarget@SynthFcVdev@@UEAAJW4__MIDL___MIDL_itf_pluginvdev_0000_0017_0001@@W4__MIDL___MIDL_itf_pluginvdev_0000_0017_0002@@AEBU_GUID@@PEAW43@@Z ====================
__int64 __fastcall SynthFcVdev::InitializeMigrationAtTarget(
        SynthFcVdev *this,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0001 a2,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 a3,
        const _GUID *a4,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0002 *a5)
{
  *a5 = 0;
  return 0;
}


// ==================== 0x180017de0: ?InnerQueryInterface@SynthFcVdev@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdev::InnerQueryInterface(SynthFcVdev *this, const _GUID *a2, void **a3)
{
  unsigned __int64 v4; // rax

  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 == 0x693ED7Du
      && a2->Data2 == 0x8A8Au
      && a2->Data3 == 0x4D87u
      && *(_QWORD *)a2->Data4 == 0x9C3DC6B8031168A4uLL )
    {
      v4 = (unsigned __int64)this + 24;
    }
    else if ( a2->Data1 == 0xADF14E3F
           && a2->Data2 == 0xC328u
           && a2->Data3 == 0x453Eu
           && *(_QWORD *)a2->Data4 == 0x7901E41F266624A9LL )
    {
      v4 = (unsigned __int64)this + 376;
    }
    else if ( a2->Data1 == 0xDF77FD74
           && a2->Data2 == 0x8777u
           && a2->Data3 == 0x4EE8u
           && *(_QWORD *)a2->Data4 == 0x2183F1784245E190LL )
    {
      v4 = (unsigned __int64)this + 384;
    }
    else
    {
      if ( a2->Data1 != 0xBAEC43B0
        || a2->Data2 != 0xF61u
        || a2->Data3 != 0x4AB0u
        || *(_QWORD *)a2->Data4 != 0x60B9F7D3EBDC83A1LL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 392;
    }
    this = (SynthFcVdev *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(SynthFcVdev *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180017ed0: ?InnerQueryInterface@SynthFcVdevManager@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdevManager::InnerQueryInterface(SynthFcVdevManager *this, const _GUID *a2, void **a3)
{
  if ( a3 == nullptr )
    return 2147500035LL;
  if ( a2->Data1 != 0u || a2->Data2 != 0u || a2->Data3 != 0u || *(_QWORD *)a2->Data4 != 0x46000000000000C0LL )
  {
    if ( a2->Data1 != 0xD077FD73
      || a2->Data2 != 0x8761u
      || a2->Data3 != 0x4FE9u
      || *(_QWORD *)a2->Data4 != 0x2073F12841F6E090LL )
    {
      *a3 = nullptr;
      return 2147500034LL;
    }
    this = (SynthFcVdevManager *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(SynthFcVdevManager *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180017f50: ?IsReadyForPostRestore@SynthFcVdev@@UEAAJPEAH@Z ====================
__int64 __fastcall SynthFcVdev::IsReadyForPostRestore(SynthFcVdev *this, int *a2)
{
  if ( a2 == nullptr )
    return 2147942487LL;
  *a2 = *((_DWORD *)this + 31);
  return 0;
}


// ==================== 0x180017f70: ?NotifyMigrationBrownoutTransferProgressAtSource@SynthFcVdev@@UEAAJE@Z ====================
int __fastcall SynthFcVdev::NotifyMigrationBrownoutTransferProgressAtSource(SynthFcVdev *this, unsigned __int8 a2)
{
  return StorageVDevMigrationImpl::NotifyMigrationBrownoutTransferProgressAtSourceImpl(
           (SynthFcVdev *)((char *)this + 8),
           *((void **)this + 7),
           *((_QWORD *)this + 19),
           a2);
}


// ==================== 0x180017f90: ?OnMigrationRecoveryCompletionAtSource@SynthFcVdev@@UEAAJXZ ====================
int __fastcall SynthFcVdev::OnMigrationRecoveryCompletionAtSource(SynthFcVdev *this)
{
  return StorageVDevMigrationImpl::OnMigrationRecoveryCompletionAtSourceImpl(
           (SynthFcVdev *)((char *)this + 8),
           *((void **)this + 7),
           *((_QWORD *)this + 19));
}


// ==================== 0x180017fb0: ?OpenSharedInternal@?$VmSingletonObject@VSynthFcVdevManager@@V1@@Vml@@CAPEAVSynthFcVdevManager@@XZ ====================
// Hidden C++ exception states: #wind=1
static SynthFcVdevManager *__fastcall Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal()
{
  SynthFcVdevManager *v0; // rbx
  const type_info *v1; // rdx
  const struct Vml::ExceptionTraceParameters *v2; // r8
  void *v4; // [rsp+30h] [rbp+8h]
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp+8h]
  SynthFcVdevManager *v6; // [rsp+38h] [rbp+10h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance == (SynthFcVdevManager *)-1LL )
    return v0;
  try
  {
    v4 = operator new(0xC0u);
    memset_0(v4, 0, 0xC0u);
    v0 = SynthFcVdevManager::SynthFcVdevManager((SynthFcVdevManager *)v4);
    Vml::VmSharableObject::AddUserInternal(
      (SynthFcVdevManager *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8),
      v1);
    v6 = v0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x4000,
                                           (__int64 *)&`Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal'::`8'::traceParameters,
                                           v2);
    if ( HResultFromThrownExceptionAndTrace >= 0 )
    {
      v0 = v6;
      goto LABEL_8;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class SynthFcVdevManager,class SynthFcVdevManager>::OpenSharedInternal");
    return nullptr;
  }
LABEL_8:
  Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance = v0;
  return v0;
}


// ==================== 0x180018064: ?ParseSizeCheckedGuid@Details@Marshal@@YA_NPEBGPEAU_GUID@@@Z ====================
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


// ==================== 0x1800181a0: ?Pause@SynthFcVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::Pause(SynthFcVdev *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1240);
  if ( this != (SynthFcVdev *)-1240LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 31);
  if ( (unsigned int)SyncDeviceIoControl(
                       *((HANDLE *)this + 53),
                       0x248008u,
                       (LPOVERLAPPED)((char *)this + 440),
                       nullptr,
                       0,
                       nullptr,
                       0,
                       nullptr) != 0 )
  {
    *((_DWORD *)this + 103) = 6;
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 0;
  }
  else
  {
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 2147500037LL;
  }
}


// ==================== 0x180018250: ?PostReset@SynthFcVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::PostReset(struct _RTL_CRITICAL_SECTION *this, enum VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = this + 31;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-1240LL )
    EnterCriticalSection(this + 31);
  *((_DWORD *)this + 103) = 6;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x1800182b0: ?PostRestore@SynthFcVdevManager@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdevManager::PostRestore(SynthFcVdevManager *this)
{
  int v2; // edi
  struct _RTL_CRITICAL_SECTION *v3; // rbp
  __int64 v4; // rsi
  unsigned int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v14; // [rsp+20h] [rbp-28h] BYREF
  void **v15; // [rsp+28h] [rbp-20h]

  v14 = 0;
  v2 = 0;
  v15 = &Vml::VmAutoLock::`vftable';
  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (SynthFcVdevManager *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  v4 = 0;
  v5 = *((_DWORD *)this + 20);
  if ( v5 != 0 )
  {
    while ( 1 )
    {
      v6 = *((_QWORD *)this + v4 + 6);
      if ( v6 != 0 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v14);
        if ( v2 < 0 )
          goto LABEL_20;
        if ( v14 == 0 )
          break;
      }
      v4 = (unsigned int)(v4 + 1);
      v5 = *((_DWORD *)this + 20);
      if ( (unsigned int)v4 >= v5 )
        goto LABEL_8;
    }
    v2 = 1;
  }
  else
  {
LABEL_8:
    v7 = 0;
    if ( v5 != 0 )
    {
      while ( 1 )
      {
        v8 = *((_QWORD *)this + v7 + 6);
        if ( v8 != 0 )
        {
          v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 32LL))(v8);
          if ( v2 < 0 )
            break;
        }
        v7 = (unsigned int)(v7 + 1);
        v5 = *((_DWORD *)this + 20);
        if ( (unsigned int)v7 >= v5 )
          goto LABEL_12;
      }
    }
    else
    {
LABEL_12:
      v9 = 0;
      if ( v5 != 0 )
      {
        while ( 1 )
        {
          v10 = *((_QWORD *)this + v9 + 6);
          if ( v10 != 0 )
          {
            v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
            if ( v2 < 0 )
              break;
          }
          v9 = (unsigned int)(v9 + 1);
          v5 = *((_DWORD *)this + 20);
          if ( (unsigned int)v9 >= v5 )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        v11 = 0;
        if ( v5 != 0 )
        {
          do
          {
            v12 = *((_QWORD *)this + v11 + 6);
            if ( v12 != 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v12 + 48LL))(v12);
              if ( v2 < 0 )
                break;
            }
            v11 = (unsigned int)(v11 + 1);
          }
          while ( (unsigned int)v11 < *((_DWORD *)this + 20) );
        }
      }
    }
  }
LABEL_20:
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return (unsigned int)v2;
}


// ==================== 0x180018420: ?PowerOff@SynthFcVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::PowerOff(struct _RTL_CRITICAL_SECTION *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rsi
  char *v4; // rbp
  DWORD LastError; // ebx
  __int64 *j; // rbx
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 *v9; // rcx

  v2 = this + 31;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-1240LL )
    EnterCriticalSection(this + 31);
  v4 = *((char **)this + 53);
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v4);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 53) = -1;
  j = **((__int64 ***)this + 64);
  while ( j != *((__int64 **)this + 64) )
  {
    SynthFcLun::PowerOff((HANDLE *)j[8]);
    v7 = (__int64 **)j[2];
    if ( *((_BYTE *)v7 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v9 = *v7;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v9 + 25) == 0; v9 = (__int64 *)*v9 )
        j = v9;
    }
  }
  *((_DWORD *)this + 103) = 5;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x180018534: ?PowerOn@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@H@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SynthFcVdev::PowerOn(SynthFcVdev *this, struct IVirtualDeviceRepository *a2, int a3)
{
  struct _RTL_CRITICAL_SECTION *v5; // r13
  FailureTracking *v6; // rcx
  char *FileW; // rdi
  void **v8; // r14
  void *v9; // r13
  DWORD LastError; // ebx
  int v11; // edi
  int v12; // r8d
  __int64 *v13; // r14
  __int64 (__fastcall *v14)(__int64 *, HANDLE *); // r12
  HANDLE v15; // rbx
  DWORD v16; // edi
  unsigned int v17; // r8d
  const unsigned __int16 *v18; // rax
  const unsigned __int16 *v19; // r9
  signed int v20; // eax
  FailureTracking *v21; // rcx
  __int64 v22; // rdx
  FailureTracking *v23; // rcx
  const _GUID *v24; // r8
  char *v25; // r14
  DWORD v26; // ebx
  int v27; // r8d
  int v28; // eax
  unsigned __int16 *v29; // rax
  unsigned __int16 *v30; // rax
  unsigned __int16 *v31; // rax
  char *v32; // rsi
  const struct _ADAPTER_STORAGE_SETTINGS *dwFlagsAndAttributes; // [rsp+28h] [rbp-B1h]
  int v35; // [rsp+50h] [rbp-89h] BYREF
  unsigned __int16 *v36; // [rsp+58h] [rbp-81h] BYREF
  unsigned __int16 *v37; // [rsp+60h] [rbp-79h] BYREF
  unsigned __int16 *v38; // [rsp+68h] [rbp-71h] BYREF
  char v39; // [rsp+70h] [rbp-69h] BYREF
  _QWORD v40[3]; // [rsp+80h] [rbp-59h] BYREF
  __m128i v41; // [rsp+98h] [rbp-41h]
  int v42; // [rsp+ACh] [rbp-2Dh]
  bool v43; // [rsp+B0h] [rbp-29h]
  __int64 v44; // [rsp+B1h] [rbp-28h]
  __int64 v45; // [rsp+B9h] [rbp-20h]
  __int64 v46; // [rsp+C1h] [rbp-18h]
  __int64 v47; // [rsp+C9h] [rbp-10h]
  HANDLE hObject; // [rsp+E0h] [rbp+7h] BYREF
  unsigned __int16 *v49[2]; // [rsp+E8h] [rbp+Fh] BYREF

  v35 = a3;
  memset_0(v40, 0, 0x58u);
  hObject = (HANDLE)-1LL;
  LODWORD(v36) = 0;
  v49[0] = (unsigned __int16 *)&Vml::VmAutoLock::`vftable';
  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1264);
  v49[1] = (unsigned __int16 *)((char *)this + 1264);
  if ( this != (SynthFcVdev *)-1264LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 1264));
  FileW = (char *)CreateFileW(L"\\\\.\\STORVSP\\ADAPTER", 0xE0000000, 7u, nullptr, 1u, 0x100000u, nullptr);
  v8 = (void **)((char *)this + 448);
  if ( (char *)this + 448 == &v39 )
  {
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
  }
  else
  {
    v9 = *v8;
    if ( (char *)*v8 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      LastError = GetLastError();
      CloseHandle(v9);
      SetLastError(LastError);
    }
    *v8 = FileW;
    v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1264);
  }
  if ( (((unsigned __int64)*v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v11 = -2147024882;
    v12 = 1152;
LABEL_32:
    FailureTracking::NoteFailure(v6, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v12);
    goto LABEL_26;
  }
  v13 = *((__int64 **)this + 45);
  if ( v13 != nullptr )
    _castguard_check_failure_fastfail(*v13);
  v14 = *(__int64 (__fastcall **)(__int64 *, HANDLE *))(*v13 + 24);
  v15 = hObject;
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    v16 = GetLastError();
    CloseHandle(v15);
    SetLastError(v16);
  }
  hObject = (HANDLE)-1LL;
  v11 = v14(v13, &hObject);
  if ( v11 < 0 )
  {
    v12 = 1159;
    goto LABEL_32;
  }
  v40[0] = hObject;
  v41 = *(__m128i *)((char *)this + 232);
  v42 = 2;
  v43 = *((_BYTE *)this + 328) == 0;
  v44 = *((_QWORD *)this + 34);
  v45 = *((_QWORD *)this + 36);
  v46 = *((_QWORD *)this + 38);
  v47 = *((_QWORD *)this + 40);
  v18 = (const unsigned __int16 *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) > 7u )
    v18 = *(const unsigned __int16 **)v18;
  v19 = (const unsigned __int16 *)((char *)this + 64);
  if ( *((_QWORD *)this + 11) > 7u )
    v19 = *(const unsigned __int16 **)v19;
  if ( (unsigned int)AssignAddress(
                       *((HANDLE *)this + 56),
                       (struct _ADAPTER_ADDRESS *)v40,
                       v17,
                       v19,
                       v18,
                       dwFlagsAndAttributes) == 0 )
  {
    v20 = GetLastError();
    v11 = v20;
    if ( v20 > 0 )
      v11 = (unsigned __int16)v20 | 0x80070000;
    FailureTracking::NoteFailure(v21, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 1178);
    goto LABEL_25;
  }
  if ( v35 == 0 )
  {
    SynthFcVdev::PowerOnLuns(this);
    goto LABEL_43;
  }
  v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0, 0);
  if ( v11 < 0 )
  {
    v12 = 1189;
    goto LABEL_32;
  }
  LODWORD(v36) = 1;
  v11 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 48LL))(a2, 256);
  if ( v11 >= 0 )
  {
    v11 = SynthFcVdev::RestoreAdapter(this, a2);
    if ( v11 < 0 )
    {
      v27 = 1206;
      goto LABEL_35;
    }
    v11 = SynthFcVdev::ContinueRestoreProcessing(this, a2);
    if ( v11 < 0 )
    {
      v27 = 1216;
      goto LABEL_35;
    }
    *((_DWORD *)this + 127) = 1;
    v11 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 62) + 40LL))(*((_QWORD *)this + 62));
    if ( v11 < 0 )
    {
      v27 = 1228;
      goto LABEL_35;
    }
LABEL_43:
    *((_DWORD *)this + 109) = 6;
    v11 = 0;
    if ( (_DWORD)v36 == 0 )
      goto LABEL_47;
    goto LABEL_44;
  }
  v27 = 1197;
LABEL_35:
  FailureTracking::NoteFailure(v23, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v27);
LABEL_44:
  v28 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( v28 < 0 )
  {
    if ( v11 >= 0 )
      v11 = v28;
    goto LABEL_26;
  }
LABEL_25:
  if ( v11 < 0 )
  {
LABEL_26:
    v25 = *((char **)this + 56);
    if ( (unsigned __int64)(v25 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v26 = GetLastError();
      CloseHandle(v25);
      SetLastError(v26);
    }
    *((_QWORD *)this + 56) = -1;
    goto LABEL_56;
  }
LABEL_47:
  v35 = 0;
  v29 = (unsigned __int16 *)((char *)this + 168);
  if ( *((_QWORD *)this + 24) > 7u )
    v29 = *(unsigned __int16 **)v29;
  v36 = v29;
  v30 = (unsigned __int16 *)((char *)this + 128);
  if ( *((_QWORD *)this + 19) > 7u )
    v30 = *(unsigned __int16 **)v30;
  v37 = v30;
  v31 = (unsigned __int16 *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) > 7u )
    v31 = *(unsigned __int16 **)v31;
  v38 = v31;
  v32 = (char *)this + 64;
  if ( *((_QWORD *)v32 + 3) > 7u )
    v32 = *(char **)v32;
  v49[0] = (unsigned __int16 *)v32;
  VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,int,unsigned short const (&)[1],unsigned short const (&)[1]>(
    (const _EVENT_DESCRIPTOR *)v23,
    v22,
    v24,
    (const unsigned __int16 **)v49,
    (const unsigned __int16 **)&v38,
    (const unsigned __int16 **)&v37,
    (const unsigned __int16 **)&v36,
    &v35);
LABEL_56:
  if ( v5 != nullptr )
    LeaveCriticalSection(v5);
  if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(hObject);
  return (unsigned int)v11;
}


// ==================== 0x1800189f0: ?PowerOnCold@SynthFcVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::PowerOnCold(SynthFcVdev *this, VDEVStateFlags a2)
{
  return SynthFcVdev::PowerOn((SynthFcVdev *)((char *)this - 24), nullptr, 0);
}


// ==================== 0x180018a04: ?PowerOnLuns@SynthFcVdev@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall SynthFcVdev::PowerOnLuns(SynthFcVdev *this, __int64 a2, unsigned int a3, int a4)
{
  __int64 *v5; // rbx
  SynthFcLun *v6; // rsi
  int v7; // eax
  unsigned int v8; // r14d
  __int64 v9; // rdx
  const _GUID *v10; // r8
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v13; // rax
  __int64 **v14; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  unsigned __int16 *v17; // [rsp+48h] [rbp-39h] BYREF
  unsigned __int16 *v18; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int16 *v19; // [rsp+58h] [rbp-29h] BYREF
  __int128 v20; // [rsp+60h] [rbp-21h] BYREF
  __int64 v21; // [rsp+70h] [rbp-11h]
  unsigned __int64 v22; // [rsp+78h] [rbp-9h]
  unsigned __int16 v23[16]; // [rsp+80h] [rbp-1h] BYREF
  unsigned __int16 v24[16]; // [rsp+A0h] [rbp+1Fh] BYREF

  v5 = **((__int64 ***)this + 67);
  while ( v5 != *((__int64 **)this + 67) )
  {
    v6 = (SynthFcLun *)v5[8];
    if ( ((*((_DWORD *)v6 + 32) - 1) & 0xFFFFFFFB) == 0 )
    {
      v7 = SynthFcLun::PowerOn((_SCSI_ADDRESS *)v5[8], *((void **)this + 56), a3, a4);
      if ( v7 < 0 )
      {
        v20 = 0;
        v21 = 0;
        v22 = 7;
        LOWORD(v20) = 0;
        v8 = v7 & 0xEFFFFFFF;
        _snwprintf_s<16>(v24, 0x10u, L"%%%%%u", v7 & 0xEFFFFFFF);
        _snwprintf_s<16>(v23, 0x10u, L"0x%08X", v8);
        SynthFcLun::GetLunPnpInstancePath(
          v6,
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
        v11 = (unsigned __int16 *)((char *)this + 32);
        if ( *((_QWORD *)this + 7) > 7u )
          v11 = *(unsigned __int16 **)v11;
        v17 = v11;
        v12 = (unsigned __int16 *)((char *)this + 64);
        if ( *((_QWORD *)this + 11) > 7u )
          v12 = *(unsigned __int16 **)v12;
        v18 = v12;
        v13 = (unsigned __int16 *)&v20;
        if ( v22 > 7 )
          v13 = (unsigned __int16 *)v20;
        v19 = v13;
        VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
          &MSSYNTHFC_LUN_ADD_ERROR,
          v9,
          v10,
          (const unsigned __int16 **)&v19,
          (const unsigned __int16 **)&v18,
          (const unsigned __int16 **)&v17,
          (unsigned __int16 (*)[16])v24,
          (unsigned __int16 (*)[16])v23);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v20);
      }
    }
    v14 = (__int64 **)v5[2];
    if ( *((_BYTE *)v14 + 25) != 0 )
    {
      for ( i = (__int64 *)v5[1]; *((_BYTE *)i + 25) == 0 && v5 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v5 = i;
      v5 = i;
    }
    else
    {
      v5 = (__int64 *)v5[2];
      for ( j = *v14; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v5 = j;
    }
  }
}


// ==================== 0x180018bd0: ?PowerOnRestore@SynthFcVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::PowerOnRestore(
        SynthFcVdev *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  return SynthFcVdev::PowerOn((SynthFcVdev *)((char *)this - 24), a2, 1);
}


// ==================== 0x180018bf0: ?ProcessSynthFcLunEvent@SynthFcVdev@@UEAAJPEAGW4__MIDL___MIDL_itf_synthfc_0000_0000_0001@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SynthFcVdev::ProcessSynthFcLunEvent(
        SynthFcVdev *this,
        unsigned __int16 *a2,
        enum __MIDL___MIDL_itf_synthfc_0000_0000_0001 a3)
{
  unsigned __int16 *v3; // r12
  unsigned __int16 *v4; // r15
  unsigned __int16 *v5; // r14
  struct _RTL_CRITICAL_SECTION *v6; // r13
  unsigned __int64 v7; // r8
  int ScsiAddress; // esi
  int v9; // ecx
  __int64 v10; // rdx
  const struct Vml::ExceptionTraceParameters *v11; // r8
  __int64 *v12; // rbx
  _QWORD *v13; // rdx
  __int128 *v14; // rcx
  HANDLE *v15; // r12
  enum __MIDL___MIDL_itf_synthfc_0000_0000_0001 v16; // r12d
  __int64 v17; // rdx
  const _EVENT_DESCRIPTOR *v18; // rcx
  const _GUID *v19; // r8
  unsigned __int16 *v20; // rax
  unsigned __int16 *v21; // rax
  FailureTracking *v22; // rcx
  int v23; // r8d
  __int64 *v24; // r14
  _QWORD *v25; // rdx
  __int128 *v26; // rcx
  SynthFcLun *v27; // rsi
  FailureTracking *v28; // rcx
  FailureTracking *v29; // rcx
  const unsigned __int16 *v30; // rax
  const unsigned __int16 *v31; // r9
  const unsigned __int16 *v32; // r8
  const unsigned __int16 *v33; // rdx
  const struct Vml::ExceptionTraceParameters *v34; // r8
  unsigned int v35; // r8d
  int v36; // r9d
  unsigned __int16 *v38; // rax
  unsigned __int16 *v39; // rax
  unsigned __int16 *v40; // rax
  unsigned __int16 *v41; // r15
  const EVENT_DESCRIPTOR *v42; // rcx
  unsigned __int16 *v43; // rax
  unsigned __int16 *v44; // rax
  int HResultFromThrownExceptionAndTrace; // [rsp+40h] [rbp-E8h]
  int v46; // [rsp+40h] [rbp-E8h]
  int v47; // [rsp+40h] [rbp-E8h]
  unsigned __int16 *v48; // [rsp+48h] [rbp-E0h] BYREF
  unsigned __int16 *v49; // [rsp+50h] [rbp-D8h] BYREF
  int v50; // [rsp+58h] [rbp-D0h]
  _SCSI_ADDRESS v51; // [rsp+60h] [rbp-C8h] BYREF
  int v52; // [rsp+68h] [rbp-C0h] BYREF
  int v53; // [rsp+6Ch] [rbp-BCh] BYREF
  unsigned __int16 *v54; // [rsp+70h] [rbp-B8h] BYREF
  unsigned __int16 *v55; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v56; // [rsp+80h] [rbp-A8h] BYREF
  __m128i v57; // [rsp+90h] [rbp-98h]
  _SCSI_ADDRESS v58; // [rsp+A0h] [rbp-88h] BYREF
  unsigned __int16 v59[16]; // [rsp+A8h] [rbp-80h] BYREF
  unsigned __int16 v60[16]; // [rsp+C8h] [rbp-60h] BYREF

  v3 = a2;
  v4 = (unsigned __int16 *)this;
  v49 = (unsigned __int16 *)this;
  v54 = (unsigned __int16 *)this;
  v55 = a2;
  v5 = nullptr;
  v58 = 0;
  v51 = 0;
  v56 = 0;
  v57 = (__m128i)_xmm;
  LOWORD(v56) = 0;
  v50 = 0;
  v52 = 0;
  v53 = 0;
  *(_QWORD *)v59 = &Vml::VmAutoLock::`vftable';
  v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 888);
  *(_QWORD *)&v59[4] = (char *)this + 888;
  if ( this != (SynthFcVdev *)-888LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 888));
  v7 = -1;
  do
    ++v7;
  while ( v3[v7] != 0 );
  try
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
      v3,
      v7);
    ScsiAddress = 0;
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, off_180024808, v11);
    ScsiAddress = HResultFromThrownExceptionAndTrace;
    v5 = nullptr;
    v6 = *(struct _RTL_CRITICAL_SECTION **)&v59[4];
    v4 = v49;
    if ( HResultFromThrownExceptionAndTrace < 0 )
    {
LABEL_23:
      v16 = a3;
      if ( a3 != 0 )
        goto LABEL_119;
LABEL_24:
      if ( ScsiAddress == -2147019886 )
        goto LABEL_30;
      goto LABEL_25;
    }
    v3 = v55;
  }
  v9 = *((_DWORD *)v4 + 15);
  if ( v9 != 0 )
  {
    if ( (unsigned int)(v9 - 3) < 2 )
      v50 = 1;
    if ( a3 == 1 )
    {
      std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::_Find_lower_bound<std::wstring>(
        (__int64)(v4 + 80),
        (__int64 **)v59,
        &v56);
      v12 = *(__int64 **)&v59[8];
      if ( *(_BYTE *)(*(_QWORD *)&v59[8] + 25LL) != 0 )
        goto LABEL_34;
      v13 = (_QWORD *)(*(_QWORD *)&v59[8] + 32LL);
      if ( *(_QWORD *)(*(_QWORD *)&v59[8] + 56LL) > 7u )
        v13 = (_QWORD *)*v13;
      v14 = &v56;
      if ( v57.m128i_i64[1] > 7uLL )
        v14 = (__int128 *)v56;
      if ( (int)_o__wcsicmp(v14, v13) < 0 || v12 == *((__int64 **)v4 + 20) )
      {
LABEL_34:
        ScsiAddress = -2147023728;
      }
      else
      {
        v15 = (HANDLE *)v12[8];
        SynthFcLun::PowerOff(v15);
        if ( v15 != nullptr )
        {
          SynthFcLun::~SynthFcLun((SynthFcLun *)v15);
          operator delete(v15);
        }
        std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>>,0>(
          (__int64)(v4 + 80),
          (__int64 **)&v51,
          v12);
      }
      goto LABEL_22;
    }
    if ( a3 != 0 )
      goto LABEL_22;
    if ( v50 != 0 )
    {
      ScsiAddress = SynthFcVdev::ProcessSynthFcLunEventWhileRestore((SynthFcVdev *)(v4 - 188), v3, &v52, &v53);
      if ( ScsiAddress < 0 )
      {
        v23 = 2937;
LABEL_83:
        FailureTracking::NoteFailure(v22, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v23);
LABEL_84:
        v16 = a3;
        goto LABEL_24;
      }
      if ( v52 == 1 )
      {
        if ( v53 == 1 )
        {
          SetEvent(*((HANDLE *)v4 + 17));
          *((_DWORD *)v4 + 36) = 1;
        }
        goto LABEL_119;
      }
    }
    std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::_Find_lower_bound<std::wstring>(
      (__int64)(v4 + 80),
      (__int64 **)v60,
      &v56);
    v24 = *(__int64 **)&v60[8];
    if ( *(_BYTE *)(*(_QWORD *)&v60[8] + 25LL) == 0 )
    {
      v25 = (_QWORD *)(*(_QWORD *)&v60[8] + 32LL);
      if ( *(_QWORD *)(*(_QWORD *)&v60[8] + 56LL) > 7u )
        v25 = (_QWORD *)*v25;
      v26 = &v56;
      if ( v57.m128i_i64[1] > 7uLL )
        v26 = (__int128 *)v56;
      if ( (int)_o__wcsicmp(v26, v25) >= 0 && v24 != *((__int64 **)v4 + 20) )
      {
        v27 = (SynthFcLun *)v24[8];
        if ( (unsigned int)SynthFcLun::IsLunHandleValid(v27) == 1 )
        {
          ScsiAddress = -2147019886;
          FailureTracking::NoteFailure(v28, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 2969);
          goto LABEL_119;
        }
        SynthFcLun::PowerOff((HANDLE *)v27);
        if ( v27 != nullptr )
        {
          SynthFcLun::~SynthFcLun(v27);
          operator delete(v27);
        }
        std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>>,0>(
          (__int64)(v4 + 80),
          (__int64 **)&v48,
          v24);
      }
    }
    v5 = (unsigned __int16 *)operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
    v48 = v5;
    if ( v5 == nullptr )
    {
      v5 = nullptr;
      ScsiAddress = -2147024882;
      FailureTracking::NoteFailure(v29, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 2990);
      v16 = a3;
LABEL_25:
      _snwprintf_s<16>(v59, 0x10u, L"%%%%%u", ScsiAddress & 0xEFFFFFFF);
      _snwprintf_s<16>(v60, 0x10u, L"0x%08X", ScsiAddress & 0xEFFFFFFF);
      v20 = v4 - 172;
      if ( *((_QWORD *)v4 - 40) > 7u )
        v20 = *(unsigned __int16 **)v20;
      v51 = (_SCSI_ADDRESS)v20;
      v21 = v4 - 156;
      if ( *((_QWORD *)v4 - 36) > 7u )
        v21 = *(unsigned __int16 **)v21;
      v49 = v21;
      VmEventWrite<unsigned short * &,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        v18,
        v17,
        v19,
        (const unsigned __int16 **)&v55,
        (const unsigned __int16 **)&v49,
        (const unsigned __int16 **)&v51,
        (unsigned __int16 (*)[16])v59,
        (unsigned __int16 (*)[16])v60);
LABEL_30:
      if ( v5 != nullptr )
      {
        SynthFcLun::~SynthFcLun((SynthFcLun *)v5);
        operator delete(v5);
      }
      if ( ScsiAddress >= 0 )
      {
LABEL_96:
        if ( v50 == 0 )
          goto LABEL_99;
      }
LABEL_119:
      if ( v6 != nullptr )
        LeaveCriticalSection(v6);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
      return (unsigned int)ScsiAddress;
    }
    *(_QWORD *)v5 = -1;
    *((_OWORD *)v5 + 2) = 0;
    *((_QWORD *)v5 + 6) = 0;
    *((_QWORD *)v5 + 7) = 7;
    v5[16] = 0;
    *((_QWORD *)v5 + 1) = -1;
    *((_QWORD *)v5 + 16) = 0;
    *((_QWORD *)v5 + 8) = 0;
    *((_DWORD *)v5 + 18) = 0;
    *((_QWORD *)v5 + 10) = 0;
    *((_DWORD *)v5 + 22) = 0;
    *(unsigned __int16 *)((char *)v5 + 21) = 0xFFFFu;
    *((_BYTE *)v5 + 23) = -1;
    *(unsigned __int16 *)((char *)v5 + 29) = 0xFFFFu;
    *((_BYTE *)v5 + 31) = -1;
    v48 = v5;
    *((_DWORD *)v5 + 33) = *((unsigned __int8 *)v4 + 64);
    v30 = v4 - 124;
    if ( *((_QWORD *)v4 - 28) > 7u )
      v30 = *(const unsigned __int16 **)v30;
    v31 = v4 - 104;
    if ( *((_QWORD *)v4 - 23) > 7u )
      v31 = *(const unsigned __int16 **)v31;
    v32 = v4 - 172;
    if ( *((_QWORD *)v4 - 40) > 7u )
      v32 = *(const unsigned __int16 **)v32;
    v33 = v4 - 156;
    if ( *((_QWORD *)v4 - 36) > 7u )
      v33 = *(const unsigned __int16 **)v33;
    ScsiAddress = SynthFcLun::SetVirtualMachineAndDeviceIds((SynthFcLun *)v5, v33, v32, v31, v30);
    if ( ScsiAddress < 0 )
    {
      v23 = 3001;
      goto LABEL_83;
    }
    if ( v50 != 0 )
    {
      ScsiAddress = SynthFcLun::SetLunPnpInstancePath(
                      (SynthFcLun *)v5,
                      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
      if ( ScsiAddress < 0 )
      {
        v23 = 3013;
        goto LABEL_83;
      }
      try
      {
        *std::map<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>>::operator[](
           (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, SynthFcLun *, struct Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>>> *)(v4 + 80),
           (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56) = (SynthFcLun *)v5;
      }
      catch ( ... )
      {
        v46 = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247B8, v34);
        ScsiAddress = v46;
        if ( v46 >= 0 )
        {
          v6 = *(struct _RTL_CRITICAL_SECTION **)&v59[4];
          goto LABEL_119;
        }
        goto LABEL_90;
      }
      ScsiAddress = 0;
      goto LABEL_119;
    }
    ScsiAddress = FcWmiUtility::GetScsiAddress(
                    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56,
                    &v58);
    if ( ScsiAddress < 0 )
    {
      v23 = 3031;
      goto LABEL_83;
    }
    ScsiAddress = GuestScsiAddressGenerator::AssignGuestAddress((GuestScsiAddressGenerator *)(v4 + 88), &v58, &v51);
    if ( ScsiAddress < 0 )
    {
      v23 = 3039;
      goto LABEL_83;
    }
    *((_SCSI_ADDRESS *)v5 + 2) = v51;
    if ( *((_QWORD *)v5 + 6) != 0 && *((_DWORD *)v5 + 32) == 0 )
      *((_DWORD *)v5 + 32) = 1;
    ScsiAddress = SynthFcLun::SetLunPnpInstancePath(
                    (SynthFcLun *)v5,
                    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
    if ( ScsiAddress < 0 )
    {
      v23 = 3052;
      goto LABEL_83;
    }
    if ( *((_DWORD *)v4 + 15) == 8 )
    {
      ScsiAddress = SynthFcLun::PowerOn((_SCSI_ADDRESS *)v5, *((void **)v4 + 9), v35, v36);
      if ( ScsiAddress < 0 )
      {
        v23 = 3064;
        goto LABEL_83;
      }
    }
    try
    {
      *std::map<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>>::operator[](
         (std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, SynthFcLun *, struct Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>>> *)(v4 + 80),
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56) = (SynthFcLun *)v5;
    }
    catch ( ... )
    {
      v47 = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247F8, v11);
      ScsiAddress = v47;
      if ( v47 < 0 )
      {
LABEL_90:
        v5 = v48;
        v6 = *(struct _RTL_CRITICAL_SECTION **)&v59[4];
        v4 = v49;
        goto LABEL_84;
      }
      v5 = v48;
      v6 = *(struct _RTL_CRITICAL_SECTION **)&v59[4];
      v4 = v49;
LABEL_88:
      if ( *((_DWORD *)v4 + 36) != 0 )
      {
        v16 = a3;
LABEL_99:
        v38 = v54 - 124;
        if ( v16 != 0 )
        {
          if ( *((_QWORD *)v38 + 3) > 7u )
            v38 = *(unsigned __int16 **)v38;
          v54 = v38;
          v43 = v4 - 104;
          if ( *((_QWORD *)v4 - 23) > 7u )
            v43 = *(unsigned __int16 **)v43;
          v51 = (_SCSI_ADDRESS)v43;
          v44 = v4 - 172;
          if ( *((_QWORD *)v4 - 40) > 7u )
            v44 = *(unsigned __int16 **)v44;
          v49 = v44;
          v41 = v4 - 156;
          if ( *((_QWORD *)v41 + 3) > 7u )
            v41 = *(unsigned __int16 **)v41;
          v42 = &MSSYNTHFC_LUN_REMOVED;
        }
        else
        {
          if ( *((_QWORD *)v38 + 3) > 7u )
            v38 = *(unsigned __int16 **)v38;
          v54 = v38;
          v39 = v4 - 104;
          if ( *((_QWORD *)v4 - 23) > 7u )
            v39 = *(unsigned __int16 **)v39;
          v51 = (_SCSI_ADDRESS)v39;
          v40 = v4 - 172;
          if ( *((_QWORD *)v4 - 40) > 7u )
            v40 = *(unsigned __int16 **)v40;
          v49 = v40;
          v41 = v4 - 156;
          if ( *((_QWORD *)v41 + 3) > 7u )
            v41 = *(unsigned __int16 **)v41;
          v42 = &MSSYNTHFC_LUN_ADDED;
        }
        v48 = v41;
        VmEventWrite<unsigned short const *,unsigned short const *,unsigned short * &,unsigned short const *,unsigned short const *>(
          v42,
          v10,
          (const _GUID *)v11,
          (const unsigned __int16 **)&v48,
          (const unsigned __int16 **)&v49,
          &v55,
          (const unsigned __int16 **)&v51,
          (const unsigned __int16 **)&v54);
        goto LABEL_119;
      }
      SetEvent(*((HANDLE *)v4 + 17));
      *((_DWORD *)v4 + 36) = 1;
LABEL_22:
      if ( ScsiAddress >= 0 )
      {
        v16 = a3;
        goto LABEL_96;
      }
      goto LABEL_23;
    }
    ScsiAddress = 0;
    goto LABEL_88;
  }
  if ( v6 != nullptr )
    LeaveCriticalSection(v6);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v56);
  return 2147749889LL;
}


// ==================== 0x180019438: ?ProcessSynthFcLunEventWhileRestore@SynthFcVdev@@AEAAJPEBGAEAH1@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::ProcessSynthFcLunEventWhileRestore(
        SynthFcVdev *this,
        const unsigned __int16 *a2,
        int *a3,
        SynthFcLun *a4)
{
  SynthFcVdev *v4; // rsi
  SynthFcLun *v5; // r13
  _QWORD **v6; // rdi
  unsigned __int64 v7; // r8
  const struct Vml::ExceptionTraceParameters *v8; // r8
  int ScsiAddress; // r12d
  char *v10; // rax
  FailureTracking *v11; // rcx
  _QWORD *v12; // r14
  const unsigned __int16 *v13; // rax
  const unsigned __int16 *v14; // r9
  const unsigned __int16 *v15; // r8
  const unsigned __int16 *v16; // rdx
  FailureTracking *v17; // rcx
  int v18; // r8d
  FailureTracking *v19; // rcx
  int *v20; // rbx
  _QWORD **v21; // rbx
  SynthFcLun *v22; // r12
  _QWORD **v23; // rsi
  SynthFcVdev *v24; // rdi
  bool v25; // zf
  SynthFcVdev *v26; // rbx
  _SCSI_ADDRESS v27; // rbx
  __int64 v28; // rdi
  _DWORD *v29; // rax
  const struct Vml::ExceptionTraceParameters *v30; // r8
  int *v32; // [rsp+30h] [rbp-C8h]
  int HResultFromThrownExceptionAndTrace; // [rsp+30h] [rbp-C8h]
  int v34; // [rsp+30h] [rbp-C8h]
  size_t Size; // [rsp+38h] [rbp-C0h] BYREF
  void *Buf2; // [rsp+40h] [rbp-B8h] BYREF
  SynthFcLun *v37; // [rsp+48h] [rbp-B0h]
  SynthFcVdev *v38; // [rsp+50h] [rbp-A8h]
  _QWORD *v39; // [rsp+58h] [rbp-A0h]
  SynthFcVdev *v40; // [rsp+60h] [rbp-98h]
  SynthFcVdev *v41; // [rsp+68h] [rbp-90h]
  SynthFcLun *v42; // [rsp+70h] [rbp-88h]
  int *v43; // [rsp+78h] [rbp-80h]
  void *Buf1; // [rsp+80h] [rbp-78h] BYREF
  _SCSI_ADDRESS v45; // [rsp+88h] [rbp-70h] BYREF
  _SCSI_ADDRESS v46; // [rsp+90h] [rbp-68h] BYREF
  __m128i v47[2]; // [rsp+98h] [rbp-60h] BYREF

  v42 = a4;
  v32 = a3;
  v4 = this;
  v38 = this;
  v40 = this;
  v41 = this;
  v43 = a3;
  v37 = a4;
  v5 = nullptr;
  v6 = nullptr;
  v45 = 0;
  Buf1 = nullptr;
  Buf2 = nullptr;
  Size = 0;
  v47[0] = 0;
  v47[1] = (__m128i)_xmm;
  v47[0].m128i_i16[0] = 0;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v7 = -1;
  do
    ++v7;
  while ( a2[v7] != 0 );
  try
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
      a2,
      v7);
  }
  catch ( ... )
  {
    HResultFromThrownExceptionAndTrace = Vml::GetHResultFromThrownExceptionAndTrace(
                                           (Vml *)0x41C0,
                                           (__int64 *)&off_1800247A8,
                                           v8);
    ScsiAddress = HResultFromThrownExceptionAndTrace;
    if ( HResultFromThrownExceptionAndTrace < 0 )
      goto LABEL_60;
    v5 = nullptr;
    v6 = nullptr;
    v42 = v37;
    v4 = v40;
    v38 = v40;
    v32 = v43;
  }
  v10 = (char *)operator new(0x88u, (const std::nothrow_t *)&std::nothrow);
  v12 = v10;
  v40 = (SynthFcVdev *)v10;
  if ( v10 == nullptr )
  {
    ScsiAddress = -2147024882;
    FailureTracking::NoteFailure(v11, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 3211);
    goto LABEL_60;
  }
  *(_QWORD *)v10 = -1;
  *((_OWORD *)v10 + 2) = 0;
  *((_QWORD *)v10 + 6) = 0;
  *((_QWORD *)v10 + 7) = 7;
  *((_WORD *)v10 + 16) = 0;
  *((_QWORD *)v10 + 1) = -1;
  *((_QWORD *)v10 + 16) = 0;
  *((_QWORD *)v10 + 8) = 0;
  *((_DWORD *)v10 + 18) = 0;
  *((_QWORD *)v10 + 10) = 0;
  *((_DWORD *)v10 + 22) = 0;
  *(_WORD *)(v10 + 21) = -1;
  v10[23] = -1;
  *(_WORD *)(v10 + 29) = -1;
  v10[31] = -1;
  *((_DWORD *)v10 + 33) = *((unsigned __int8 *)v4 + 440);
  v13 = (const unsigned __int16 *)((char *)v4 + 128);
  if ( *((_QWORD *)v4 + 19) > 7u )
    v13 = *(const unsigned __int16 **)v13;
  v14 = (const unsigned __int16 *)((char *)v4 + 168);
  if ( *((_QWORD *)v4 + 24) > 7u )
    v14 = *(const unsigned __int16 **)v14;
  v15 = (const unsigned __int16 *)((char *)v4 + 32);
  if ( *((_QWORD *)v4 + 7) > 7u )
    v15 = *(const unsigned __int16 **)v15;
  v16 = (const unsigned __int16 *)((char *)v4 + 64);
  if ( *((_QWORD *)v4 + 11) > 7u )
    v16 = *(const unsigned __int16 **)v16;
  ScsiAddress = SynthFcLun::SetVirtualMachineAndDeviceIds((SynthFcLun *)v12, v16, v15, v14, v13);
  if ( ScsiAddress < 0 )
  {
    v18 = 3222;
LABEL_17:
    FailureTracking::NoteFailure(v17, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v18);
LABEL_32:
    SynthFcLun::~SynthFcLun((SynthFcLun *)v12);
    operator delete(v12);
    goto LABEL_60;
  }
  ScsiAddress = SynthFcLun::SetLunPnpInstancePath(
                  (SynthFcLun *)v12,
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  if ( ScsiAddress < 0 )
  {
    v18 = 3229;
    goto LABEL_17;
  }
  ScsiAddress = FcWmiUtility::GetScsiAddress(
                  (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
                  &v45);
  if ( ScsiAddress < 0 )
  {
    v18 = 3238;
    goto LABEL_17;
  }
  ScsiAddress = SynthFcLun::GetLunUniqueIdentifier((SynthFcLun *)v12, (unsigned __int8 **)&Buf1, (unsigned int *)&Size);
  if ( ScsiAddress >= 0 )
  {
    v21 = *((_QWORD ***)v4 + 153);
    v39 = v12;
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v21 = (_QWORD **)*v21;
          while ( 1 )
          {
            if ( v21 == *((_QWORD ***)v4 + 153) )
            {
              if ( v5 == nullptr )
                goto LABEL_24;
              *v6[1] = *v6;
              (*v6)[1] = v6[1];
              v26 = v41;
              --*((_QWORD *)v41 + 154);
              operator delete(v6);
              v38 = *((SynthFcVdev **)v5 + 2);
              HIBYTE(v38) = v45.Lun;
              *((_QWORD *)v5 + 2) = v38;
              if ( *((_QWORD *)v5 + 6) != 0 && *((_DWORD *)v5 + 32) == 0 )
                *((_DWORD *)v5 + 32) = 1;
              v25 = *((_QWORD *)v26 + 154) == 0;
              goto LABEL_50;
            }
            v22 = (SynthFcLun *)v21[2];
            v37 = v22;
            if ( Buf2 != nullptr )
            {
              operator delete(Buf2);
              Buf2 = (void *)33059;
            }
            ScsiAddress = SynthFcLun::GetLunUniqueIdentifier(v22, (unsigned __int8 **)&Buf2, (unsigned int *)&Size + 1);
            if ( ScsiAddress >= 0 )
              break;
            v23 = (_QWORD **)*v21;
            *v21[1] = *v21;
            (*v21)[1] = v21[1];
            --*((_QWORD *)v41 + 154);
            operator delete(v21);
            v21 = v23;
            v4 = v38;
          }
          if ( (_DWORD)Size != HIDWORD(Size) )
            continue;
          break;
        }
        v40 = *((SynthFcVdev **)v37 + 2);
        v46 = (_SCSI_ADDRESS)v40;
        if ( memcmp_0(Buf1, Buf2, (unsigned int)Size) != 0 )
          continue;
        break;
      }
      v5 = v37;
      if ( v45.Lun != HIBYTE(v40) )
      {
        v6 = v21;
        continue;
      }
      break;
    }
    *v21[1] = *v21;
    (*v21)[1] = v21[1];
    v24 = v41;
    --*((_QWORD *)v41 + 154);
    operator delete(v21);
    v25 = *((_QWORD *)v24 + 154) == 0;
LABEL_50:
    if ( v25 )
      *(_DWORD *)v42 = 1;
    v46 = *((_SCSI_ADDRESS *)v5 + 2);
    v27 = v46;
    v28 = *((_QWORD *)v5 + 3);
    SynthFcLun::~SynthFcLun(v5);
    operator delete(v5);
    v12[2] = v27;
    v29 = v12 + 16;
    if ( v12[6] != 0 && *v29 == 0 )
      *v29 = 1;
    v12[3] = v28;
    *v29 = 2;
    GuestScsiAddressGenerator::AddGuestToHostMapping((SynthFcVdev *)((char *)v4 + 552), &v46, &v45);
    try
    {
      *std::map<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>>::operator[](
         (SynthFcVdev *)((char *)v4 + 536),
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47) = (SynthFcLun *)v12;
    }
    catch ( ... )
    {
      v34 = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247D8, v30);
      ScsiAddress = v34;
      v12 = v39;
      v20 = v43;
      if ( v34 < 0 )
        goto LABEL_25;
LABEL_58:
      *v20 = 1;
      goto LABEL_25;
    }
    ScsiAddress = 0;
    v20 = v32;
    goto LABEL_58;
  }
  FailureTracking::NoteFailure(v19, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 3244);
LABEL_24:
  v20 = v32;
LABEL_25:
  if ( Buf1 != nullptr )
    operator delete(Buf1);
  if ( Buf2 != nullptr )
    operator delete(Buf2);
  if ( ScsiAddress < 0 || *v20 == 0 && v12 != nullptr )
    goto LABEL_32;
LABEL_60:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  return (unsigned int)ScsiAddress;
}


// ==================== 0x180019980: ?PutElement@VmSafeArray@Vml@@QEAAXJPEBX@Z ====================
void __fastcall Vml::VmSafeArray::PutElement(SAFEARRAY **this, LONG a2, const void **a3)
{
  SAFEARRAY *v4; // rcx
  __int16 v6; // ax
  SAFEARRAY *v7; // r9
  HRESULT Vartype; // eax
  HRESULT v9; // eax
  int pvt; // [rsp+20h] [rbp-38h] BYREF
  LONG rgIndices; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  rgIndices = a2;
  LOWORD(pvt) = 0;
  v4 = *this;
  if ( v4 != nullptr )
  {
    Vartype = SafeArrayGetVartype(v4, (VARTYPE *)&pvt);
    if ( Vartype < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x38D,
        (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
        (const char *)(unsigned int)Vartype,
        pvt);
    v6 = pvt;
    v7 = *this;
  }
  else
  {
    v6 = 0;
    v7 = nullptr;
  }
  if ( v6 == 8 || v6 == 9 || v6 == 13 )
    a3 = (const void **)*a3;
  v9 = SafeArrayPutElement(v7, &rgIndices, a3);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB3A,
      (__int64)"onecore\\vm\\common\\vml\\VmAutomation.h",
      (const char *)(unsigned int)v9,
      pvt);
}


// ==================== 0x180019a60: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,ISequentialStream>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, ISequentialStream> *this,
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
    || a2->Data1 == 208878128
    && a2->Data2 == 0x2A1Cu
    && a2->Data3 == 0x11CEu
    && *(_DWORD *)a2->Data4 == -1442781779
    && *(_DWORD *)&a2->Data4[4] == 1031226368 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, ISequentialStream> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}


// ==================== 0x180019ae0: ?QueryInterface@SynthFcVdev@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdev::QueryInterface(SynthFcVdev *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  SynthFcVdev *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (SynthFcVdev *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return SynthFcVdev::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x180019b10: ?QueryInterface@SynthFcVdev@@WBGA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdev::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return SynthFcVdev::QueryInterface((SynthFcVdev *)(a1 - 352), a2, a3);
}


// ==================== 0x180019b30: ?QueryInterface@SynthFcVdev@@WBGI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdev::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return SynthFcVdev::QueryInterface((SynthFcVdev *)(a1 - 360), a2, a3);
}


// ==================== 0x180019b50: ?QueryInterface@SynthFcVdev@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdev::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return SynthFcVdev::QueryInterface((SynthFcVdev *)(a1 - 368), a2, a3);
}


// ==================== 0x180019b70: ?QueryInterface@SynthFcVdevManager@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall SynthFcVdevManager::QueryInterface(SynthFcVdevManager *this, const _GUID *a2, void **a3)
{
  return SynthFcVdevManager::InnerQueryInterface((SynthFcVdevManager *)((char *)this - 16), a2, a3);
}


// ==================== 0x180019b80: ?QueryMigrationStatusAtSource@SynthFcVdev@@UEAAJPEAH@Z ====================
int __fastcall SynthFcVdev::QueryMigrationStatusAtSource(SynthFcVdev *this, int *a2)
{
  return StorageVDevMigrationImpl::QueryMigrationStatusImpl(this, *((void **)this + 7), *((_QWORD *)this + 19), a2);
}


// ==================== 0x180019b9c: ?QueryValue@VmRegistryKey@Vml@@QEBAHPEBGAEAK@Z ====================
int __fastcall Vml::VmRegistryKey::QueryValue(Vml::VmRegistryKey *this, const unsigned __int16 *a2, unsigned int *a3)
{
  int result; // eax
  unsigned int v4; // [rsp+20h] [rbp-28h]
  unsigned int v5; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 4;
  result = Vml::VmRegistryKey::QueryValue(this, L"DisableFilterMode", 4u, a3, &v5);
  if ( result == 0 && v5 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
      VmlDebugTrace(0x4004u, L"Unexpected error - DWORD value larger than 4 bytes");
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2FC,
      (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)0x7A,
      v4);
  }
  return result;
}


// ==================== 0x180019c34: ?QueryValue@VmRegistryKey@Vml@@QEBAHPEBGKPEAXAEAK@Z ====================
__int64 __fastcall Vml::VmRegistryKey::QueryValue(
        HKEY *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        BYTE *a4,
        unsigned int *lpcbData)
{
  HKEY v6; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // eax
  __int64 v10; // r8
  unsigned int lpData; // [rsp+20h] [rbp-48h]
  DWORD Type; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = *this;
  v8 = 0;
  Type = 0;
  v9 = RegQueryValueExW(v6, a2, nullptr, &Type, a4, lpcbData);
  switch ( v9 )
  {
    case 2u:
      *lpcbData = 0;
      break;
    case 0xEAu:
      break;
    case 0u:
      if ( Type != a3 && (a3 != 2 || Type != 1) )
      {
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
          VmlDebugTrace(0x4004u, L"Registry type mismatch - expected = %u, actual = %u", a3, Type);
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x48F,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)0x65D,
          lpData);
      }
      LOBYTE(v8) = a4 != nullptr;
      break;
    default:
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x487, v10, (const char *)v9, lpData);
  }
  return v8;
}


// ==================== 0x180019d30: ?QuiesceSelf@?$VmComSingletonObject@VSynthFcVdevManager@@@Vml@@$2PPPPPPPM@FI@EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<SynthFcVdevManager>::QuiesceSelf(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  Vml::VmComSingletonObject<SynthFcVdevManager>::QuiesceSelf(
    (Vml::VmComSingletonObject<SynthFcVdevManager> *)(a1 - *(int *)(a1 - 4) - 88),
    a2,
    a3,
    a4);
}


// ==================== 0x180019d50: ?Read@ByteArrayReader@Details@Marshal@@UEAAJPEAXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::ByteArrayReader::Read(
        Marshal::Details::ByteArrayReader *this,
        char *a2,
        unsigned int a3,
        unsigned int *a4)
{
  unsigned int v4; // ebx
  signed __int64 v9; // rdi
  char *v10; // rdx
  unsigned __int64 v11; // rax
  __int128 v13; // [rsp+20h] [rbp-28h]

  v4 = 0;
  *a4 = 0;
  if ( a2 == nullptr && a3 != 0 )
    goto LABEL_20;
  v9 = *((_QWORD *)this + 2);
  if ( v9 >= (unsigned __int64)a3 )
    v9 = a3;
  if ( (unsigned __int64)v9 > *((_QWORD *)this + 2) )
    goto LABEL_20;
  v10 = *((char **)this + 3);
  if ( v9 == -1 || v10 == nullptr && v9 != 0 )
    goto LABEL_20;
  if ( v10 > &v10[v9] )
    goto LABEL_20;
  if ( v9 != 0 )
  {
    if ( a2 == nullptr || &a2[a3] == nullptr )
    {
LABEL_20:
      gsl::details::terminate(this);
      JUMPOUT(0x180019E44LL);
    }
    if ( v9 <= 0 )
    {
      if ( -v9 >= 0 && v9 != 0 )
        goto LABEL_20;
    }
    else if ( a3 < v9 )
    {
      goto LABEL_20;
    }
  }
  memmove_0(a2, v10, v9);
  v11 = *((_QWORD *)this + 2);
  if ( v11 < v9 || v11 - v9 == -1 )
    goto LABEL_20;
  *((_QWORD *)&v13 + 1) = v9 + *((_QWORD *)this + 3);
  LOBYTE(v4) = (_DWORD)v9 != a3;
  *(_QWORD *)&v13 = v11 - v9;
  *((_OWORD *)this + 1) = v13;
  *a4 = v9;
  return v4;
}


// ==================== 0x180019e50: ?Read@UTF16StringWriter@Details@Marshal@@UEAAJPEAXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::UTF16StringWriter::Read(
        Marshal::Details::UTF16StringWriter *this,
        void *a2,
        __int64 a3,
        unsigned int *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3EA,
    (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
    (const char *)0x80004001LL);
  return 2147500033LL;
}


// ==================== 0x180019e88: ?ReadObjectXml@Details@Marshal@@YA_NAEAUXmlReader@2@HPEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall Marshal::Details::ReadObjectXml(
        Marshal::Details *this,
        __int64 a2,
        __int64 a3,
        Marshal::UnmarshalContext *a4,
        __int64 *a5,
        __int64 a6,
        __m128i *a7)
{
  Marshal::XmlReader *v7; // r15
  __m128i *v8; // r8
  __int64 v9; // rsi
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rdi
  void *v12; // rax
  __int64 v13; // rdx
  void *v14; // rcx
  _QWORD *v15; // rax
  __int64 v16; // r12
  int v17; // esi
  char v18; // si
  unsigned int v19; // eax
  char v20; // r12
  unsigned int v21; // r13d
  __int64 v22; // rbx
  __int64 v23; // rdi
  __int64 v24; // r15
  void (__fastcall *v25)(__int64); // rax
  char v26; // al
  int v27; // eax
  int v28; // ebx
  int v29; // eax
  int v30; // eax
  unsigned int v31; // eax
  __int64 v32; // rdi
  __int64 v33; // rbx
  Marshal::UnmarshalContext *v34; // r13
  unsigned int v35; // r15d
  __int64 v36; // rbx
  __int64 v37; // rdi
  _QWORD *v38; // r14
  int v39; // eax
  __int64 v40; // rcx
  __int64 v41; // rax
  int v42; // eax
  int v44; // [rsp+20h] [rbp-A1h]
  __int64 v47[2]; // [rsp+50h] [rbp-71h] BYREF
  __m128i v48; // [rsp+60h] [rbp-61h]
  _QWORD v49[3]; // [rsp+70h] [rbp-51h] BYREF
  __m128i v50; // [rsp+88h] [rbp-39h]
  __int64 v51; // [rsp+98h] [rbp-29h] BYREF
  __m128i v52; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v53; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v7 = this;
  v47[0] = (__int64)this;
  v48.m128i_i64[0] = a6;
  v8 = a7;
  v53 = 0;
  v9 = *((unsigned int *)a5 + 4);
  v10 = (unsigned __int64)(v9 + 31) >> 5;
  v52 = 0;
  *(_QWORD *)&v53 = 0;
  if ( v10 != 0 )
  {
    v11 = 4 * v10;
    if ( 4 * v10 < 0x1000 )
    {
      if ( v11 != 0 )
        v15 = operator new(4 * v10);
      else
        v15 = nullptr;
    }
    else
    {
      if ( v11 + 39 < v11 )
        __scrt_throw_std_bad_array_new_length();
      v12 = operator new(v11 + 39);
      v14 = v12;
      if ( v12 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v13);
        __debugbreak();
      }
      v15 = (_QWORD *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v15 - 1) = v14;
    }
    v52.m128i_i64[0] = (__int64)v15;
    v16 = (__int64)v15 + v11;
    *(_QWORD *)&v53 = (char *)v15 + v11;
    memset_0(v15, 0, 4 * v10);
    v52.m128i_i64[1] = v16;
    v51 = 0;
    std::_Tidy_guard<std::vector<unsigned int>>::~_Tidy_guard<std::vector<unsigned int>>((std::_Tidy_guard<class std::vector<unsigned int, class std::allocator<unsigned int>>> *)&v51);
    v8 = a7;
  }
  if ( v10 < (v52.m128i_i64[1] - v52.m128i_i64[0]) >> 2 && v52.m128i_i64[0] + 4 * v10 != v52.m128i_i64[1] )
    v52.m128i_i64[1] = v52.m128i_i64[0] + 4 * v10;
  *((_QWORD *)&v53 + 1) = v9;
  v17 = v9 & 0x1F;
  if ( v17 != 0 )
    *(_DWORD *)(v52.m128i_i64[0] + 4 * v10 - 4) &= (1 << v17) - 1;
  v18 = 1;
  v19 = 0xFFFFFFFF;
  LODWORD(v51) = -1;
  v20 = 0;
  v21 = 0;
  v22 = *a5;
  v23 = *a5 + 32LL * *((unsigned int *)a5 + 4);
  if ( *a5 != v23 )
  {
    v24 = v8->m128i_i64[0];
    do
    {
      v25 = *(void (__fastcall **)(__int64))(*(_QWORD *)(v24 + 8LL * v21) + 16LL);
      if ( v25 != nullptr )
        v25(a3 + *(unsigned int *)(v22 + 8));
      if ( (*(_BYTE *)(v22 + 12) & 8) != 0 )
      {
        v19 = v21;
        LODWORD(v51) = v21;
      }
      else
      {
        if ( (*(_BYTE *)(v22 + 12) & 4) == 0 )
          v20 = 1;
        v19 = v51;
      }
      ++v21;
      v22 += 32;
    }
    while ( v22 != v23 );
    v18 = 1;
    v7 = (Marshal::XmlReader *)v47[0];
  }
  if ( v19 >= *((_DWORD *)a5 + 4) || (v26 = 0, v20 == 0) )
    v26 = 1;
  if ( v26 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x690,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      nullptr);
  v27 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 64LL))(*(_QWORD *)v7);
  if ( v27 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x693,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v27,
      v44);
  v28 = 0;
  if ( v27 == 0 )
  {
    do
    {
      if ( v28 != -1 )
      {
        Marshal::XmlReader::CaptureNodeName(v7, 1);
        *(__m128i *)v47 = *a7;
        v18 = (unsigned __int8)Marshal::Details::ReadXmlElement(v7, (__int64)a5, (__int64)v47) != 0 ? v18 : 0;
      }
      v29 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 72LL))(*(_QWORD *)v7);
      if ( v29 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x69F,
          (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v29,
          v44);
      ++v28;
    }
    while ( v29 == 0 );
  }
  v30 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 88LL))(*(_QWORD *)v7);
  if ( v30 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A2,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v30,
      v44);
  v31 = v51;
  if ( (unsigned int)v51 >= *((_DWORD *)a5 + 4) )
  {
    v34 = a4;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 160LL))(*(_QWORD *)v7) == 0 )
    {
      while ( 1 )
      {
        LODWORD(v51) = 0;
        v42 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v7 + 48LL))(*(_QWORD *)v7, &v51);
        if ( v42 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x6B3,
            (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            (const char *)(unsigned int)v42,
            v44);
        if ( (_DWORD)v51 == 0 )
          break;
        switch ( (_DWORD)v51 )
        {
          case 1:
            Marshal::XmlReader::CaptureNodeName(v7, 0);
            *(__m128i *)v47 = *a7;
            if ( (unsigned __int8)Marshal::Details::ReadXmlElement(v7, (__int64)a5, (__int64)v47) == 0 )
              v18 = 0;
            break;
          case 8:
          case 0xD:
          case 0x11:
            break;
          case 0xF:
            goto LABEL_41;
          default:
            Marshal::UnmarshalContext::ReportError(a4, (Marshal::UnmarshalError)15);
            std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v52);
            return 0;
        }
      }
    }
  }
  else
  {
    _mm_lfence();
    v32 = (unsigned int)v51;
    *(_DWORD *)(v52.m128i_i64[0] + 4 * ((unsigned __int64)(unsigned int)v51 >> 5)) |= 1 << (v51 & 0x1F);
    v33 = a3 + *(unsigned int *)(32LL * v31 + *a5 + 8);
    Marshal::XmlReader::CaptureNodeName(v7, 0);
    v34 = a4;
    if ( (*(unsigned __int8 (__fastcall **)(Marshal::XmlReader *, __int64, Marshal::UnmarshalContext *))(*(_QWORD *)(a7->m128i_i64[0] + 8 * v32) + 8LL))(
           v7,
           v33,
           a4) == 0 )
      v18 = 0;
  }
LABEL_41:
  v35 = 0;
  v36 = *a5;
  v37 = *a5 + 32LL * *((unsigned int *)a5 + 4);
  if ( *a5 != v37 )
  {
    v38 = (_QWORD *)v48.m128i_i64[0];
    do
    {
      v39 = *(_DWORD *)(v52.m128i_i64[0] + 4 * ((unsigned __int64)v35 >> 5));
      if ( !_bittest(&v39, v35 & 0x1F) )
      {
        if ( (*(_BYTE *)(v36 + 12) & 2) != 0 )
        {
          v40 = *(_QWORD *)v36;
          v48.m128i_i64[0] = *(_QWORD *)v36;
          v41 = -1;
          do
            ++v41;
          while ( *(_WORD *)(v40 + 2 * v41) != 0 );
          v48.m128i_i64[1] = v41;
          v49[1] = *((_QWORD *)v34 + 1);
          v49[2] = v34;
          v49[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
          v50 = v48;
          Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v49, (Marshal::UnmarshalError)11);
          v18 = 0;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*v38 + 8LL * v35) + 8LL))(
            a3 + *(unsigned int *)(v36 + 8),
            *(_QWORD *)(v36 + 16));
        }
      }
      ++v35;
      v36 += 32;
    }
    while ( v36 != v37 );
  }
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v52);
  return v18;
}


// ==================== 0x18001a3c4: ?ReadRepositoryString@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@PEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::ReadRepositoryString(
        SynthFcVdev *this,
        struct IVirtualDeviceRepository *a2,
        const unsigned __int16 *a3,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4)
{
  int v5; // edi
  unsigned __int64 v6; // r8
  BSTR pbstr; // [rsp+28h] [rbp-30h] BYREF

  pbstr = nullptr;
  v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, BSTR *))(*(_QWORD *)a2 + 184LL))(
         a2,
         a3,
         &pbstr);
  if ( v5 >= 0 )
  {
    if ( SysStringLen(pbstr) != 0 )
    {
      v6 = -1;
      do
        ++v6;
      while ( pbstr[v6] != 0 );
      try
      {
        std::wstring::assign(a4, pbstr, v6);
      }
      catch ( ... )
      {
        v5 = -2147467259;
      }
    }
    else
    {
      v5 = -2147467259;
    }
  }
  if ( pbstr != nullptr )
    SysFreeString(pbstr);
  return (unsigned int)v5;
}


// ==================== 0x18001a47c: ?ReadXmlElement@Details@Marshal@@YA_NAEAUXmlReader@2@PEAXAEAV?$vector@_NV?$allocator@_N@std@@@std@@AEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
bool __fastcall Marshal::Details::ReadXmlElement(
        Marshal::Details *this,
        __int64 a2,
        _QWORD *a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6)
{
  char *v6; // rbx
  bool v7; // cc
  char *v10; // rax
  __int64 *v11; // r15
  unsigned int Field; // eax
  Marshal::XmlReader *v13; // rdx
  __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // r11
  __int64 v17; // rdx
  unsigned __int64 v18; // r9
  char v19; // r10
  __int64 v20; // r8
  __int64 v21; // rax
  __int64 v22; // rax
  Marshal::UnmarshalError v23; // edx
  __int64 v25; // rcx
  __int64 v26; // rax
  unsigned __int8 (__fastcall *v27)(Marshal::Details *, __int64, void ***); // r9
  __int64 v28; // rcx
  Marshal::XmlReader *v29; // rdx
  char *v30; // rcx
  __m128i v31; // [rsp+20h] [rbp-50h] BYREF
  __int64 v32; // [rsp+30h] [rbp-40h]
  void **v33; // [rsp+38h] [rbp-38h] BYREF
  __int64 v34; // [rsp+40h] [rbp-30h]
  __int64 v35; // [rsp+48h] [rbp-28h]
  __m128i v36; // [rsp+50h] [rbp-20h]
  _QWORD *v37; // [rsp+60h] [rbp-10h]
  _QWORD *v38; // [rsp+68h] [rbp-8h]

  v6 = (char *)this + 8;
  v7 = *((_QWORD *)this + 4) <= 7u;
  v38 = a6;
  v10 = (char *)this + 8;
  v37 = a3;
  v32 = a2;
  if ( !v7 )
    v10 = *(char **)v6;
  v31.m128i_i64[0] = (__int64)v10;
  v11 = (__int64 *)((char *)this + 24);
  v31.m128i_i64[1] = *((_QWORD *)this + 3);
  Field = Marshal::Details::FindField((__int64 *)a5, &v31, a4);
  if ( Field >= *(_DWORD *)(a5 + 16)
    || (v14 = *(_QWORD *)a5,
        v15 = Field,
        ((*(_DWORD *)((v16 = 32LL * Field) + *(_QWORD *)a5 + 12) & 4) != 0) != *((_BYTE *)this + 48)) )
  {
    v28 = *(_QWORD *)(a4 + 8);
    if ( (*(_BYTE *)(v28 + 24) & 4) != 0 )
    {
      if ( *((_QWORD *)v6 + 3) > 7u )
        v6 = *(char **)v6;
      v31.m128i_i64[1] = *v11;
      v34 = v28;
      v31.m128i_i64[0] = (__int64)v6;
      v35 = a4;
      v33 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      v36 = v31;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v33, (Marshal::UnmarshalError)17);
      if ( *((_BYTE *)this + 48) == 0 )
        Marshal::Details::SkipElement(this, v29);
      return false;
    }
    if ( *((_BYTE *)this + 48) != 0 || Marshal::Details::SkipElement(this, v13) )
      return true;
    v30 = (char *)this + 8;
    if ( *((_QWORD *)this + 4) > 7u )
      v30 = *((char **)this + 1);
    v22 = *((_QWORD *)this + 3);
    v23 = 15;
    v31.m128i_i64[0] = (__int64)v30;
    goto LABEL_14;
  }
  v17 = v32 + *(unsigned int *)(v16 + v14 + 8);
  v18 = (unsigned __int64)Field >> 5;
  v19 = Field & 0x1F;
  v20 = -1;
  v32 = v17;
  if ( (*(_BYTE *)(v16 + v14 + 12) & 0x10) == 0 )
  {
    if ( ((1 << v19) & *(_DWORD *)(*v37 + 4 * v18)) == 0
      || (_mm_lfence(), *(_QWORD *)(*(_QWORD *)(*v38 + 8LL * Field) + 16LL) != 0) )
    {
      v17 = v32;
      goto LABEL_17;
    }
    if ( *((_QWORD *)v6 + 3) > 7u )
      v6 = *(char **)v6;
    v22 = *v11;
    v23 = 16;
    v31.m128i_i64[0] = (__int64)v6;
LABEL_14:
    v31.m128i_i64[1] = v22;
    v34 = *(_QWORD *)(a4 + 8);
    v33 = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v36 = v31;
    v35 = a4;
    Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v33, v23);
    return false;
  }
  v21 = -1;
  do
    ++v21;
  while ( *(_WORD *)(*(_QWORD *)(v16 + v14) + 2 * v21) != 0 );
  *((_QWORD *)this + 5) = v21;
LABEL_17:
  _mm_lfence();
  *(_DWORD *)(*v37 + 4 * v18) |= 1 << v19;
  v25 = *(_QWORD *)(*v38 + 8 * v15);
  v26 = *(_QWORD *)(v16 + v14);
  v31.m128i_i64[0] = v26;
  v27 = *(unsigned __int8 (__fastcall **)(Marshal::Details *, __int64, void ***))(v25 + 8);
  do
    ++v20;
  while ( *(_WORD *)(v26 + 2 * v20) != 0 );
  v31.m128i_i64[1] = v20;
  v34 = *(_QWORD *)(a4 + 8);
  v33 = &Marshal::Details::UnmarshalFieldContext::`vftable';
  v36 = v31;
  v35 = a4;
  return v27(this, v17, &v33) != 0;
}


// ==================== 0x18001a6f4: ?ReconnectToResourcePoolIfDisconnected@SynthFcVdev@@AEAAHPEAPEAUIVmResourcePool@@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall SynthFcVdev::ReconnectToResourcePoolIfDisconnected(SynthFcVdev *this, struct IVmResourcePool **a2)
{
  struct IVmResourcePool *v4; // rsi
  const char *v5; // r9
  const unsigned __int16 *v6; // rdx
  HRESULT v7; // eax
  OLECHAR *v8; // rbx
  int v9; // eax
  int v10; // eax
  struct IVmResourcePool *v11; // r14
  unsigned int ppv; // [rsp+20h] [rbp-68h]
  unsigned int v14; // [rsp+30h] [rbp-58h]
  struct IVmResourcePool *v15; // [rsp+38h] [rbp-50h] BYREF
  __int64 v16; // [rsp+40h] [rbp-48h] BYREF
  LPVOID v17; // [rsp+48h] [rbp-40h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF
  BSTR bstrString; // [rsp+58h] [rbp-30h] BYREF
  struct IVmResourcePool *v20; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v14 = 0;
    v4 = *a2;
    v20 = v4;
    if ( v4 != nullptr )
      (*(void (__fastcall **)(struct IVmResourcePool *))(*(_QWORD *)v4 + 8LL))(v4);
    v18 = 0;
    if ( (**(int (__fastcall ***)(struct IVmResourcePool *, GUID *, __int64 *))v4)(
           v4,
           &GUID_3c4fa960_e5e3_4350_979b_c70f3061d769,
           &v18) >= 0
      && (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v18 + 24LL))(v18) == 0 )
    {
      if ( (unsigned int)VmlIsDebugTraceEnabled(0xC1C0u) != 0 )
        VmlDebugTrace(
          0xC1C0u,
          L"RP::Failure due to the resource pool no longer being connected. Attempting to reconnect.");
      v17 = nullptr;
      v16 = 0;
      v6 = (const unsigned __int16 *)((char *)this + 200);
      if ( *((_QWORD *)this + 28) > 7u )
        v6 = *(const unsigned __int16 **)v6;
      bstrString = nullptr;
      Vml::VmBstr::Assign(&bstrString, v6);
      v7 = CoCreateInstance(&CLSID_VmResourcePoolManager, nullptr, 4u, &GUID_ced0372c_ce6a_4625_9fe6_7e41cedea7ff, &v17);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x95F,
          (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
          (const char *)(unsigned int)v7,
          ppv);
      v8 = bstrString;
      v9 = (*(__int64 (__fastcall **)(LPVOID, GUID *, BSTR, __int64 *))(*(_QWORD *)v17 + 80LL))(
             v17,
             &CLSID_VmSynthFcConnectionResourcePool,
             bstrString,
             &v16);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x593,
          (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
          (const char *)(unsigned int)v9,
          ppv);
      if ( v16 == 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x597,
          (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
          (const char *)0x10D8,
          ppv);
      v15 = nullptr;
      v10 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IVmResourcePool **))v16)(
              v16,
              &GUID_7c064e36_374b_4d9f_8803_61f0ba95c03e,
              &v15);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x852,
          (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
          (const char *)(unsigned int)v10,
          ppv);
      v11 = v15;
      v20 = v15;
      v15 = v4;
      if ( v4 != nullptr )
        (*(void (__fastcall **)(struct IVmResourcePool *))(*(_QWORD *)v4 + 16LL))(v4);
      v14 = 1;
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 16LL))(*a2);
      v4 = nullptr;
      v20 = nullptr;
      *a2 = v11;
      if ( v8 != nullptr )
        SysFreeString(v8);
      if ( v16 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      if ( v17 != nullptr )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
    }
    if ( v18 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    if ( v4 != nullptr )
      (*(void (__fastcall **)(struct IVmResourcePool *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  catch ( ... )
  {
    LODWORD(v15) = wil::details::in1diag3::Log_CaughtException(
                     retaddr,
                     (void *)0x5A1,
                     (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                     v5);
    if ( (int)v15 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x41C0u) != 0 )
      VmlDebugTrace(0x41C0u, L"RP::Failed to reconnect to the resource pool: 0x%08X", (unsigned int)v15);
  }
  return v14;
}


// ==================== 0x18001a9e0: ?Register@SynthFcVdevManager@@UEAAJPEAUISynthFcVdevPriv@@PEAK@Z ====================
__int64 __fastcall SynthFcVdevManager::Register(
        SynthFcVdevManager *this,
        struct ISynthFcVdevPriv *a2,
        unsigned int *a3)
{
  unsigned int v3; // r15d
  struct _RTL_CRITICAL_SECTION *v4; // rbx
  _QWORD *v8; // rcx
  unsigned int v9; // eax
  struct ISynthFcVdevPriv **v10; // rdx
  __int64 v11; // rsi
  __int64 v12; // rcx

  v3 = 0;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
  if ( this != (SynthFcVdevManager *)-8LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
  if ( *((_DWORD *)this + 20) == 4 )
  {
    v3 = 0x80070057;
  }
  else
  {
    v8 = (_QWORD *)((char *)this + 48);
    v9 = 0;
    v10 = (struct ISynthFcVdevPriv **)((char *)this + 48);
    do
    {
      if ( *v10 == a2 )
      {
        *a3 = v9;
        goto LABEL_18;
      }
      ++v9;
      ++v10;
    }
    while ( v9 < 4 );
    v11 = 0;
    while ( *v8 != 0 )
    {
      v11 = (unsigned int)(v11 + 1);
      ++v8;
      if ( (unsigned int)v11 >= 4 )
        goto LABEL_18;
    }
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct ISynthFcVdevPriv *, struct ISynthFcVdevPriv **))(*(_QWORD *)a2 + 8LL))(a2, v10);
    v12 = *((_QWORD *)this + v11 + 6);
    *((_QWORD *)this + v11 + 6) = a2;
    if ( v12 != 0 )
      (*(void (__fastcall **)(__int64, struct ISynthFcVdevPriv **))(*(_QWORD *)v12 + 16LL))(v12, v10);
    ++*((_DWORD *)this + 20);
    *a3 = v11;
  }
LABEL_18:
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return v3;
}


// ==================== 0x18001aad0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,ISequentialStream>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, ISequentialStream> *this)
{
  __int64 v1; // r9
  __int64 v2; // r8
  unsigned int v3; // ebx

  v1 = 0x7FFFFFFF;
  do
    v2 = *((unsigned int *)this + 3);
  while ( (_DWORD)v2 != 0x7FFFFFFF
       && (_DWORD)v2 != _InterlockedCompareExchange((volatile signed __int32 *)this + 3, v2 - 1, v2) );
  v3 = v2 - 1;
  if ( (_DWORD)v2 == 1 )
  {
    if ( this != nullptr )
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, ISequentialStream> *, __int64, __int64, __int64))(*(_QWORD *)this + 40LL))(
        this,
        1,
        v2,
        0x7FFFFFFF);
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *, _QWORD, __int64, __int64))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_ + 16LL))(
        Microsoft::WRL::Details::ModuleBase::module_,
        *(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_,
        v2,
        v1);
  }
  return v3;
}


// ==================== 0x18001ab40: ?Release@SynthFcVdev@@UEAAKXZ ====================
unsigned int __fastcall SynthFcVdev::Release(SynthFcVdev *this)
{
  _QWORD *v1; // rdx
  __int64 v2; // rcx
  Vml::VmSharableObject *v3; // rcx

  v1 = (_QWORD *)((char *)this - 24);
  v2 = *((_QWORD *)this - 1);
  if ( v2 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8);
  if ( (*((_QWORD *)v3 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v3);
  else
    return (*(unsigned int (__fastcall **)(_QWORD *))(*v1 + 40LL))(v1);
}


// ==================== 0x18001ab90: ?Release@SynthFcVdev@@WBGA@EAAKXZ ====================
unsigned int __fastcall SynthFcVdev::Release(__int64 a1)
{
  return SynthFcVdev::Release((SynthFcVdev *)(a1 - 352));
}


// ==================== 0x18001abb0: ?Release@SynthFcVdev@@WBGI@EAAKXZ ====================
unsigned int __fastcall SynthFcVdev::Release(__int64 a1)
{
  return SynthFcVdev::Release((SynthFcVdev *)(a1 - 360));
}


// ==================== 0x18001abd0: ?Release@SynthFcVdev@@WBHA@EAAKXZ ====================
unsigned int __fastcall SynthFcVdev::Release(__int64 a1)
{
  return SynthFcVdev::Release((SynthFcVdev *)(a1 - 368));
}


// ==================== 0x18001abe4: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::UnmarshalContext::ReportError(Marshal::UnmarshalContext *this, Marshal::UnmarshalError a2)
{
  Marshal::UnmarshalContext *v4; // rcx
  __int64 v5; // rdi
  const unsigned __int16 *v6; // rdx
  unsigned __int64 v7; // r8
  __int64 v8; // rbx
  _QWORD v9[2]; // [rsp+20h] [rbp-40h] BYREF
  enum Marshal::UnmarshalError v10; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *Src[2]; // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v12; // [rsp+48h] [rbp-18h]
  unsigned __int64 v13; // [rsp+50h] [rbp-10h]

  *(_OWORD *)Src = 0;
  v12 = 0;
  v13 = 7;
  LOWORD(Src[0]) = 0;
  v4 = *((Marshal::UnmarshalContext **)this + 2);
  if ( v4 != nullptr )
  {
    Marshal::UnmarshalContext::GetKey(
      v4,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    (**(void (__fastcall ***)(Marshal::UnmarshalContext *, unsigned __int16 **))this)(this, Src);
  }
  else
  {
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      L"$",
      1u);
  }
  v5 = *((_QWORD *)this + 1);
  v6 = (const unsigned __int16 *)Src;
  if ( v13 > 7 )
    v6 = Src[0];
  v9[0] = v6;
  v7 = v12;
  v9[1] = v12;
  v10 = a2;
  v8 = *(_QWORD *)(v5 + 8);
  if ( v8 == *(_QWORD *)(v5 + 16) )
  {
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
      (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v5,
      *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(v5 + 8),
      (struct std::basic_string_view<unsigned short, struct std::char_traits<unsigned short>> *)v9,
      &v10);
  }
  else
  {
    *(_OWORD *)v8 = 0;
    *(_QWORD *)(v8 + 16) = 0;
    *(_QWORD *)(v8 + 24) = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
      v6,
      v7);
    *(_DWORD *)(v8 + 32) = a2;
    *(_QWORD *)(v5 + 8) += 40LL;
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
}


// ==================== 0x18001ad00: ?Reset@SynthFcVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::Reset(SynthFcVdev *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  signed int LastError; // eax
  unsigned int v5; // ebx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1240);
  if ( this != (SynthFcVdev *)-1240LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 31);
  if ( (unsigned int)SyncDeviceIoControl(
                       *((HANDLE *)this + 53),
                       0x248038u,
                       (LPOVERLAPPED)((char *)this + 440),
                       nullptr,
                       0,
                       nullptr,
                       0,
                       nullptr) != 0 )
  {
    *((_DWORD *)this + 103) = 7;
    v5 = 0;
  }
  else
  {
    LastError = GetLastError();
    v5 = LastError;
    if ( LastError > 0 )
      v5 = (unsigned __int16)LastError | 0x80070000;
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return v5;
}


// ==================== 0x18001adb0: ?RestoreAdapter@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall SynthFcVdev::RestoreAdapter(SynthFcVdev *this, struct IVirtualDeviceRepository *a2)
{
  __int64 v2; // rax
  int v5; // esi
  __int64 (__fastcall *v6)(struct IVirtualDeviceRepository *, const wchar_t *, size_t *); // rax
  unsigned __int16 *v7; // r14
  void *v8; // rdi
  FailureTracking *v9; // rcx
  int v10; // ebx
  void *v11; // rax
  void *v12; // r12
  FailureTracking *v13; // rcx
  int v14; // r8d
  signed int v15; // eax
  __int64 v16; // rsi
  FailureTracking *v17; // rcx
  void *v18; // rax
  FailureTracking *v19; // rcx
  int v20; // r8d
  signed int LastError; // eax
  int v22; // r8d
  size_t Size; // [rsp+48h] [rbp-18h] BYREF
  __int64 v25; // [rsp+50h] [rbp-10h] BYREF

  v2 = *(_QWORD *)a2;
  LODWORD(Size) = 0;
  v5 = 0;
  v6 = *(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, size_t *))(v2 + 288);
  v7 = nullptr;
  v25 = 0;
  v8 = nullptr;
  v10 = v6(a2, L"SynthFcAdapterSavedStateBlock", &Size);
  if ( v10 < 0 )
  {
    FailureTracking::NoteFailure(v9, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 2626);
    return (unsigned int)v10;
  }
  v11 = operator new[]((unsigned int)Size, (const std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 == nullptr )
    return (unsigned int)-2147024882;
  memset_0(v11, 0, (unsigned int)Size);
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, void *, _QWORD))(*(_QWORD *)a2 + 168LL))(
          a2,
          L"SynthFcAdapterSavedStateBlock",
          v12,
          (unsigned int)Size);
  if ( v10 >= 0 )
  {
    if ( (unsigned int)SyncDeviceIoControl(
                         *((HANDLE *)this + 56),
                         0x248020u,
                         (LPOVERLAPPED)((char *)this + 464),
                         v12,
                         Size,
                         nullptr,
                         0,
                         nullptr) != 0 )
    {
      v5 = 1;
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64 *))(*(_QWORD *)a2 + 192LL))(
              a2,
              L"SynthFcAdapterNumDataBlocks",
              &v25);
      if ( v10 >= 0 )
      {
        v7 = (unsigned __int16 *)operator new[](0x38u, (const std::nothrow_t *)&std::nothrow);
        if ( v7 != nullptr )
        {
          v16 = 0;
          if ( v25 > 0 )
          {
            while ( 1 )
            {
              v10 = StringCchPrintfW(v7, 28, L"%s%04I64d", L"SynthFcAdapterDataBlock", v16);
              if ( v10 < 0 )
                break;
              v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, size_t *))(*(_QWORD *)a2 + 288LL))(
                      a2,
                      v7,
                      &Size);
              if ( v10 < 0 )
              {
                v22 = 2699;
                goto LABEL_35;
              }
              v18 = operator new[]((unsigned int)Size, (const std::nothrow_t *)&std::nothrow);
              v8 = v18;
              if ( v18 == nullptr )
              {
                v10 = -2147024882;
                v20 = 2706;
                goto LABEL_27;
              }
              memset_0(v18, 0, (unsigned int)Size);
              v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, void *, _QWORD))(*(_QWORD *)a2 + 168LL))(
                      a2,
                      v7,
                      v8,
                      (unsigned int)Size);
              if ( v10 < 0 )
              {
                v20 = 2713;
                goto LABEL_27;
              }
              if ( (unsigned int)SyncDeviceIoControl(
                                   *((HANDLE *)this + 56),
                                   0x248024u,
                                   (LPOVERLAPPED)((char *)this + 464),
                                   v8,
                                   Size,
                                   nullptr,
                                   0,
                                   nullptr) == 0 )
              {
                if ( GetLastError() != 234 )
                {
                  LastError = GetLastError();
                  v10 = LastError;
                  if ( LastError > 0 )
                    v10 = (unsigned __int16)LastError | 0x80070000;
                  v20 = 2728;
                  goto LABEL_27;
                }
                if ( v16 == v25 - 1 )
                {
                  v10 = -2147023504;
                  v20 = 2739;
LABEL_27:
                  FailureTracking::NoteFailure(
                    v19,
                    "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                    v20);
                  goto LABEL_36;
                }
              }
              operator delete(v8);
              ++v16;
              v8 = nullptr;
              if ( v16 >= v25 )
                goto LABEL_36;
            }
            v22 = 2693;
LABEL_35:
            FailureTracking::NoteFailure(v17, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v22);
            v8 = nullptr;
          }
LABEL_36:
          v5 = 1;
          goto LABEL_37;
        }
        v10 = -2147024882;
        v14 = 2679;
      }
      else
      {
        v14 = 2668;
      }
    }
    else
    {
      v15 = GetLastError();
      v10 = v15;
      if ( v15 > 0 )
        v10 = (unsigned __int16)v15 | 0x80070000;
      v14 = 2656;
    }
  }
  else
  {
    v14 = 2650;
  }
  FailureTracking::NoteFailure(v13, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v14);
LABEL_37:
  operator delete(v12);
  if ( v7 != nullptr )
    operator delete(v7);
  if ( v8 != nullptr )
    operator delete(v8);
  if ( v5 != 0 )
    SyncDeviceIoControl(
      *((HANDLE *)this + 56),
      0x248028u,
      (LPOVERLAPPED)((char *)this + 464),
      nullptr,
      0,
      nullptr,
      0,
      nullptr);
  return (unsigned int)v10;
}


// ==================== 0x18001b160: ?RestoreRegistrants@SynthFcVdev@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::RestoreRegistrants(SynthFcVdev *this)
{
  signed int v2; // edi
  _QWORD *v3; // rbx
  __int64 v4; // r15
  signed int v5; // edx
  __int64 v6; // r14
  PRI_REGISTRATION_LIST *v7; // rsi
  signed int v8; // eax
  bool v9; // cc
  int v10; // r8d
  unsigned __int16 *v11; // r10
  unsigned int v12; // edi
  __int64 v13; // rdx
  const _GUID *v14; // r8
  PRI_REGISTRATION_LIST *v15; // rax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  __int64 **v18; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  PRI_REGISTRATION_LIST *v22; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-39h] BYREF
  __int128 v25; // [rsp+60h] [rbp-31h] BYREF
  __int64 v26; // [rsp+70h] [rbp-21h]
  unsigned __int64 v27; // [rsp+78h] [rbp-19h]
  unsigned __int16 v28[16]; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int16 v29[16]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 7;
  LOWORD(v25) = 0;
  v3 = **((_QWORD ***)this + 19);
  while ( v3 != *((_QWORD **)this + 19) )
  {
    v4 = v3[8];
    if ( *(_DWORD *)(v4 + 128) != 3 )
      break;
    if ( *(_DWORD *)(v4 + 88) != 0 )
      goto LABEL_26;
    v2 = 0;
    v5 = 0;
    v23 = nullptr;
    LODWORD(v24) = 0;
    v6 = *(_QWORD *)(v4 + 80);
    v7 = nullptr;
    v22 = nullptr;
    if ( v6 == 0 )
    {
      v2 = -2147467263;
      goto LABEL_15;
    }
    if ( *(_QWORD *)v6 != 0 && *(_BYTE *)(v6 + 8) == 0 )
    {
      v8 = ReadKeys(*(void **)(v4 + 8), &v22);
      v5 = v8;
      v7 = v22;
      v9 = v8 <= 0;
      if ( v8 != 0 )
        goto LABEL_30;
      BYTE3(v24) = v22->AdditionalLength[0];
      BYTE2(v24) = v22->AdditionalLength[1];
      BYTE1(v24) = v22->AdditionalLength[2];
      LOBYTE(v24) = v22->AdditionalLength[3];
      v10 = 0;
      if ( (unsigned int)v24 >> 3 == 0 )
      {
LABEL_14:
        *(_BYTE *)(v6 + 8) = 0;
        *(_QWORD *)v6 = 0;
        goto LABEL_15;
      }
      v11 = *(unsigned __int16 **)v6;
      while ( 1 )
      {
        HIBYTE(v23) = v22->ReservationKeyList[v10][0];
        BYTE6(v23) = v22->ReservationKeyList[v10][1];
        BYTE5(v23) = v22->ReservationKeyList[v10][2];
        BYTE4(v23) = v22->ReservationKeyList[v10][3];
        BYTE3(v23) = v22->ReservationKeyList[v10][4];
        BYTE2(v23) = v22->ReservationKeyList[v10][5];
        BYTE1(v23) = v22->ReservationKeyList[v10][6];
        LOBYTE(v23) = v22->ReservationKeyList[v10][7];
        if ( v23 == v11 )
          break;
        if ( ++v10 >= (unsigned int)v24 >> 3 )
          goto LABEL_14;
      }
      v8 = RegisterIgnore(*(void **)(v4 + 8), (__int64)v11);
      v5 = v8;
      v9 = v8 <= 0;
      if ( v8 != 0 )
      {
LABEL_30:
        if ( v9 )
          v2 = v8;
        else
          v2 = (unsigned __int16)v8 | 0x80070000;
      }
    }
LABEL_15:
    *(_DWORD *)(v4 + 88) = v5;
    if ( v7 != nullptr )
      free(v7);
    if ( v2 < 0 )
    {
      if ( (int)SynthFcLun::GetLunPnpInstancePath(
                  (SynthFcLun *)v4,
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25) < 0 )
        break;
      v12 = v2 & 0xEFFFFFFF;
      _snwprintf_s<16>(v29, 0x10u, L"%%%%%u", v12);
      _snwprintf_s<16>(v28, 0x10u, L"0x%08X", v12);
      v15 = (PRI_REGISTRATION_LIST *)((char *)this - 352);
      if ( *((_QWORD *)this - 41) > 7u )
        v15 = (PRI_REGISTRATION_LIST *)*v15;
      v22 = v15;
      v16 = (unsigned __int16 *)((char *)this - 320);
      if ( *((_QWORD *)this - 37) > 7u )
        v16 = *(unsigned __int16 **)v16;
      v23 = v16;
      v17 = (unsigned __int16 *)&v25;
      if ( v27 > 7 )
        v17 = (unsigned __int16 *)v25;
      v24 = v17;
      VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        &MSSYNTHFC_LUN_REGISTER_ERROR,
        v13,
        v14,
        (const unsigned __int16 **)&v24,
        (const unsigned __int16 **)&v23,
        (const unsigned __int16 **)&v22,
        (unsigned __int16 (*)[16])v29,
        (unsigned __int16 (*)[16])v28);
      v2 = 1;
    }
LABEL_26:
    v18 = (__int64 **)v3[2];
    if ( *((_BYTE *)v18 + 25) != 0 )
    {
      for ( i = v3[1]; *(_BYTE *)(i + 25) == 0 && v3 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v3 = (_QWORD *)i;
      v3 = (_QWORD *)i;
    }
    else
    {
      v3 = (_QWORD *)v3[2];
      for ( j = *v18; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v3 = j;
    }
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
  return (unsigned int)v2;
}


// ==================== 0x18001b460: ?RestoreReservation@SynthFcVdev@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::RestoreReservation(SynthFcVdev *this)
{
  signed int v2; // edi
  _QWORD *v3; // rbx
  __int64 v4; // r15
  signed int v5; // edx
  __int64 v6; // r14
  PRI_REGISTRATION_LIST *v7; // rsi
  signed int v8; // eax
  bool v9; // cc
  int v10; // r8d
  unsigned __int16 *v11; // r10
  unsigned int v12; // edi
  __int64 v13; // rdx
  const _GUID *v14; // r8
  PRI_REGISTRATION_LIST *v15; // rax
  unsigned __int16 *v16; // rax
  unsigned __int16 *v17; // rax
  __int64 **v18; // rax
  __int64 i; // rax
  __int64 *j; // rcx
  PRI_REGISTRATION_LIST *v22; // [rsp+48h] [rbp-49h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-41h] BYREF
  unsigned __int16 *v24; // [rsp+58h] [rbp-39h] BYREF
  __int128 v25; // [rsp+60h] [rbp-31h] BYREF
  __int64 v26; // [rsp+70h] [rbp-21h]
  unsigned __int64 v27; // [rsp+78h] [rbp-19h]
  unsigned __int16 v28[16]; // [rsp+80h] [rbp-11h] BYREF
  unsigned __int16 v29[16]; // [rsp+A0h] [rbp+Fh] BYREF

  v2 = 0;
  v25 = 0;
  v26 = 0;
  v27 = 7;
  LOWORD(v25) = 0;
  v3 = **((_QWORD ***)this + 19);
  while ( v3 != *((_QWORD **)this + 19) )
  {
    v4 = v3[8];
    if ( *(_DWORD *)(v4 + 128) != 3 )
      break;
    if ( *(_DWORD *)(v4 + 88) != 0 )
      goto LABEL_30;
    v2 = 0;
    v5 = 0;
    v23 = nullptr;
    LODWORD(v24) = 0;
    v6 = *(_QWORD *)(v4 + 80);
    v7 = nullptr;
    v22 = nullptr;
    if ( v6 == 0 )
    {
      v2 = -2147467263;
      goto LABEL_19;
    }
    if ( *(_BYTE *)(v6 + 8) == 0 || *(_QWORD *)v6 == 0 )
      goto LABEL_18;
    v8 = ReadKeys(*(void **)(v4 + 8), &v22);
    v5 = v8;
    v7 = v22;
    v9 = v8 <= 0;
    if ( v8 != 0 )
      goto LABEL_10;
    BYTE3(v24) = v22->AdditionalLength[0];
    BYTE2(v24) = v22->AdditionalLength[1];
    BYTE1(v24) = v22->AdditionalLength[2];
    LOBYTE(v24) = v22->AdditionalLength[3];
    v10 = 0;
    if ( (unsigned int)v24 >> 3 == 0 )
    {
LABEL_17:
      *(_QWORD *)v6 = 0;
LABEL_18:
      *(_BYTE *)(v6 + 8) = 0;
      goto LABEL_19;
    }
    v11 = *(unsigned __int16 **)v6;
    while ( 1 )
    {
      HIBYTE(v23) = v22->ReservationKeyList[v10][0];
      BYTE6(v23) = v22->ReservationKeyList[v10][1];
      BYTE5(v23) = v22->ReservationKeyList[v10][2];
      BYTE4(v23) = v22->ReservationKeyList[v10][3];
      BYTE3(v23) = v22->ReservationKeyList[v10][4];
      BYTE2(v23) = v22->ReservationKeyList[v10][5];
      BYTE1(v23) = v22->ReservationKeyList[v10][6];
      LOBYTE(v23) = v22->ReservationKeyList[v10][7];
      if ( v23 == v11 )
        break;
      if ( ++v10 >= (unsigned int)v24 >> 3 )
        goto LABEL_17;
    }
    v8 = RegisterIgnore(*(void **)(v4 + 8), (__int64)v11);
    v5 = v8;
    v9 = v8 <= 0;
    if ( v8 != 0
      || (v8 = PreemptCommand(*(void **)(v4 + 8), *(_QWORD *)v6, *(_QWORD *)v6), v5 = v8, v9 = v8 <= 0, v8 != 0) )
    {
LABEL_10:
      if ( v9 )
        v2 = v8;
      else
        v2 = (unsigned __int16)v8 | 0x80070000;
    }
LABEL_19:
    *(_DWORD *)(v4 + 88) = v5;
    if ( v7 != nullptr )
      free(v7);
    if ( v2 < 0 )
    {
      if ( (int)SynthFcLun::GetLunPnpInstancePath(
                  (SynthFcLun *)v4,
                  (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25) < 0 )
        break;
      v12 = v2 & 0xEFFFFFFF;
      _snwprintf_s<16>(v29, 0x10u, L"%%%%%u", v12);
      _snwprintf_s<16>(v28, 0x10u, L"0x%08X", v12);
      v15 = (PRI_REGISTRATION_LIST *)((char *)this - 352);
      if ( *((_QWORD *)this - 41) > 7u )
        v15 = (PRI_REGISTRATION_LIST *)*v15;
      v22 = v15;
      v16 = (unsigned __int16 *)((char *)this - 320);
      if ( *((_QWORD *)this - 37) > 7u )
        v16 = *(unsigned __int16 **)v16;
      v23 = v16;
      v17 = (unsigned __int16 *)&v25;
      if ( v27 > 7 )
        v17 = (unsigned __int16 *)v25;
      v24 = v17;
      VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short (&)[16],unsigned short (&)[16]>(
        &MSSYNTHFC_LUN_RESERVE_ERROR,
        v13,
        v14,
        (const unsigned __int16 **)&v24,
        (const unsigned __int16 **)&v23,
        (const unsigned __int16 **)&v22,
        (unsigned __int16 (*)[16])v29,
        (unsigned __int16 (*)[16])v28);
      v2 = 1;
    }
LABEL_30:
    v18 = (__int64 **)v3[2];
    if ( *((_BYTE *)v18 + 25) != 0 )
    {
      for ( i = v3[1]; *(_BYTE *)(i + 25) == 0 && v3 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v3 = (_QWORD *)i;
      v3 = (_QWORD *)i;
    }
    else
    {
      v3 = (_QWORD *)v3[2];
      for ( j = *v18; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v3 = j;
    }
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v25);
  return (unsigned int)v2;
}


// ==================== 0x18001b770: ?RestoreSaveStateData@SynthFcVdev@@UEAAJXZ ====================
__int64 __fastcall SynthFcVdev::RestoreSaveStateData(SynthFcVdev *this)
{
  unsigned int v2; // edi
  _QWORD *j; // rbx
  __int64 v4; // rsi
  HANDLE v5; // rcx
  signed int v6; // eax
  signed int LastError; // eax
  __int64 **v8; // rax
  __int64 i; // rax
  __int64 *v10; // rcx
  __int128 InBuffer; // [rsp+40h] [rbp-28h] BYREF
  __int64 v13; // [rsp+50h] [rbp-18h]

  v2 = 0;
  j = **((_QWORD ***)this + 19);
  while ( j != *((_QWORD **)this + 19) )
  {
    v4 = j[8];
    if ( *(_DWORD *)(v4 + 128) != 3 )
      break;
    if ( *(_DWORD *)(v4 + 88) == 0 )
    {
      v2 = 0;
      v13 = 0;
      InBuffer = 0;
      if ( *(_QWORD *)(v4 + 80) == 0 )
        return (unsigned int)-2147467259;
      v5 = *(HANDLE *)v4;
      LODWORD(InBuffer) = 1;
      if ( (unsigned int)SyncDeviceIoControl(v5, 0x2481B8u, nullptr, &InBuffer, 0x18u, nullptr, 0, nullptr) != 0 )
      {
        if ( (unsigned int)SyncDeviceIoControl(
                             *(HANDLE *)v4,
                             0x2481BCu,
                             nullptr,
                             *(void **)(v4 + 80),
                             0x10u,
                             nullptr,
                             0,
                             nullptr) == 0 )
        {
          LastError = GetLastError();
          v2 = LastError;
          if ( LastError > 0 )
            v2 = (unsigned __int16)LastError | 0x80070000;
        }
        SyncDeviceIoControl(*(HANDLE *)v4, 0x2481C0u, nullptr, nullptr, 0, nullptr, 0, nullptr);
      }
      else
      {
        v6 = GetLastError();
        v2 = v6;
        if ( v6 > 0 )
          v2 = (unsigned __int16)v6 | 0x80070000;
      }
      if ( (v2 & 0x80000000) != 0 )
        return v2;
      *(_DWORD *)(v4 + 128) = 4;
    }
    v8 = (__int64 **)j[2];
    if ( *((_BYTE *)v8 + 25) != 0 )
    {
      for ( i = j[1]; *(_BYTE *)(i + 25) == 0 && j == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (_QWORD *)i;
      j = (_QWORD *)i;
    }
    else
    {
      v10 = *v8;
      for ( j = (_QWORD *)j[2]; *((_BYTE *)v10 + 25) == 0; v10 = (__int64 *)*v10 )
        j = v10;
    }
  }
  return v2;
}


// ==================== 0x18001b950: ?Resume@SynthFcVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::Resume(SynthFcVdev *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v4; // rdx
  unsigned int v5; // r8d
  int v6; // r9d

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 1240);
  if ( this != (SynthFcVdev *)-1240LL )
    EnterCriticalSection((LPCRITICAL_SECTION)this + 31);
  if ( (unsigned int)SyncDeviceIoControl(
                       *((HANDLE *)this + 53),
                       0x24800Cu,
                       (LPOVERLAPPED)((char *)this + 440),
                       nullptr,
                       0,
                       nullptr,
                       0,
                       nullptr) != 0 )
  {
    *((_DWORD *)this + 103) = 8;
    SynthFcVdev::PowerOnLuns((SynthFcVdev *)((char *)this - 24), v4, v5, v6);
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 0;
  }
  else
  {
    if ( v2 != nullptr )
      LeaveCriticalSection(v2);
    return 2147500037LL;
  }
}


// ==================== 0x18001ba10: ?Save@SynthFcVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall SynthFcVdev::Save(
        struct _RTL_CRITICAL_SECTION *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rsi
  FailureTracking *v6; // rcx
  int v7; // ebx
  FailureTracking *v8; // rcx
  int v9; // r8d
  int v10; // eax

  v3 = this + 31;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-1240LL )
    EnterCriticalSection(this + 31);
  v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
  if ( v7 < 0 )
  {
    FailureTracking::NoteFailure(v6, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 1930);
    goto LABEL_16;
  }
  v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
  if ( v7 >= 0 )
  {
    v7 = SynthFcVdev::SaveAdapter((SynthFcVdev *)((char *)this - 24), a2);
    if ( v7 >= 0 )
    {
      v7 = SynthFcVdev::SaveLuns((SynthFcVdev *)((char *)this - 24), a2, 1);
      if ( v7 >= 0 )
      {
        v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
        goto LABEL_13;
      }
      v9 = 1956;
    }
    else
    {
      v9 = 1947;
    }
  }
  else
  {
    v9 = 1938;
  }
  FailureTracking::NoteFailure(v8, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v9);
LABEL_13:
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( v10 < 0 && v7 >= 0 )
    v7 = v10;
LABEL_16:
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return (unsigned int)v7;
}


// ==================== 0x18001bb34: ?SaveAdapter@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall SynthFcVdev::SaveAdapter(HANDLE *this, struct IVirtualDeviceRepository *a2)
{
  struct IVirtualDeviceRepository *v2; // r12
  DWORD v4; // ebp
  int v5; // r15d
  __int64 v6; // r13
  void *v7; // rax
  FailureTracking *v8; // rcx
  void *v9; // rsi
  int v10; // ebx
  signed int LastError; // eax
  FailureTracking *v12; // rcx
  int v13; // r8d
  FailureTracking *v14; // rcx
  unsigned __int16 *v15; // r14
  void *v16; // rcx
  FailureTracking *v17; // rcx
  DWORD v18; // eax
  int v19; // r8d
  signed int v20; // eax
  unsigned int v21; // r12d
  __int64 v22; // r9
  int v24; // [rsp+40h] [rbp-78h]
  unsigned int v25; // [rsp+44h] [rbp-74h] BYREF
  struct IVirtualDeviceRepository *v26; // [rsp+48h] [rbp-70h]
  LPOVERLAPPED lpOverlapped; // [rsp+50h] [rbp-68h]
  int v28; // [rsp+58h] [rbp-60h] BYREF
  __int128 v29; // [rsp+5Ch] [rbp-5Ch]
  __int64 v30; // [rsp+6Ch] [rbp-4Ch]

  v26 = a2;
  v2 = a2;
  v28 = 0;
  v24 = 1;
  v4 = 0x4000;
  v30 = 0;
  v29 = 0;
  v5 = 0;
  v6 = 0;
  v7 = operator new[](0x4000u, (const std::nothrow_t *)&std::nothrow);
  v9 = v7;
  lpOverlapped = (LPOVERLAPPED)(this + 58);
  if ( v7 == nullptr )
  {
    v10 = -2147024882;
    FailureTracking::NoteFailure(v8, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 2446);
    return (unsigned int)v10;
  }
  memset_0(v7, 0, 0x4000u);
  if ( (unsigned int)SyncDeviceIoControl(
                       *(this + 56),
                       0x248014u,
                       (LPOVERLAPPED)(this + 58),
                       nullptr,
                       0,
                       &v28,
                       0x1Cu,
                       nullptr) == 0 )
  {
    LastError = GetLastError();
    v10 = LastError;
    if ( LastError > 0 )
      v10 = (unsigned __int16)LastError | 0x80070000;
    v13 = 2457;
    goto LABEL_9;
  }
  v5 = 1;
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, int *, __int64))(*(_QWORD *)v2 + 232LL))(
          v2,
          L"SynthFcAdapterSavedStateBlock",
          &v28,
          28);
  if ( v10 < 0 )
  {
    v13 = 2471;
LABEL_9:
    FailureTracking::NoteFailure(v12, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v13);
    goto LABEL_34;
  }
  v15 = (unsigned __int16 *)operator new[](0x38u, (const std::nothrow_t *)&std::nothrow);
  if ( v15 == nullptr )
  {
    v10 = -2147024882;
    FailureTracking::NoteFailure(v14, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 2482);
    goto LABEL_34;
  }
  do
  {
    v16 = *(this + 56);
    v25 = 0;
    if ( (unsigned int)SyncDeviceIoControl(v16, 0x248018u, lpOverlapped, nullptr, 0, v9, v4, &v25) != 0 )
    {
      v24 = 0;
LABEL_22:
      v21 = v25;
      if ( v25 == 0 )
      {
        v10 = -2147467259;
        v19 = 2539;
        goto LABEL_32;
      }
      v10 = StringCchPrintfW(v15, 28, L"%s%04I64d", L"SynthFcAdapterDataBlock", v6);
      if ( v10 < 0 )
      {
        v19 = 2549;
        goto LABEL_32;
      }
      v22 = v21;
      v2 = v26;
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, void *, __int64))(*(_QWORD *)v26 + 232LL))(
              v26,
              v15,
              v9,
              v22);
      if ( v10 < 0 )
      {
        v19 = 2555;
        goto LABEL_32;
      }
      ++v6;
      continue;
    }
    v18 = GetLastError();
    if ( v18 != 122 )
    {
      if ( v18 != 234 )
      {
LABEL_18:
        v20 = GetLastError();
        v10 = v20;
        if ( v20 > 0 )
          v10 = (unsigned __int16)v20 | 0x80070000;
        v19 = 2524;
        goto LABEL_32;
      }
      goto LABEL_22;
    }
    if ( v4 >= 0x4000000 )
      goto LABEL_18;
    v4 += v4 >> 1;
    operator delete(v9);
    v9 = operator new[](v4, (const std::nothrow_t *)&std::nothrow);
    if ( v9 == nullptr )
    {
      v10 = -2147024882;
      v19 = 2515;
      goto LABEL_32;
    }
  }
  while ( v24 != 0 );
  v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)v2 + 256LL))(
          v2,
          L"SynthFcAdapterNumDataBlocks",
          v6);
  if ( v10 < 0 )
  {
    v19 = 2568;
LABEL_32:
    FailureTracking::NoteFailure(v17, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v19);
  }
  operator delete(v15);
  if ( v9 != nullptr )
LABEL_34:
    operator delete(v9);
  if ( v5 != 0 )
    SyncDeviceIoControl(*(this + 56), 0x24801Cu, lpOverlapped, nullptr, 0, nullptr, 0, nullptr);
  return (unsigned int)v10;
}


// ==================== 0x18001bea8: ?SaveLuns@SynthFcVdev@@AEAAJPEAUIVirtualDeviceRepository@@H@Z ====================
__int64 __fastcall SynthFcVdev::SaveLuns(SynthFcVdev *this, struct IVirtualDeviceRepository *a2, int a3)
{
  __int64 **v3; // r13
  __int64 **v4; // rbx
  int v6; // esi
  unsigned __int8 *v7; // r14
  unsigned int v8; // r15d
  __int64 *j; // rbx
  SynthFcLun *v10; // rdi
  FailureTracking *v11; // rcx
  int LunUniqueIdentifier; // esi
  FailureTracking *v13; // rcx
  __int64 v14; // rax
  __int64 i; // rax
  __int64 v16; // rcx
  int v17; // r8d
  unsigned int v19; // [rsp+30h] [rbp-D0h] BYREF
  int v20; // [rsp+34h] [rbp-CCh]
  unsigned __int8 *v21; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v22; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+48h] [rbp-B8h] BYREF
  wchar_t v24[264]; // [rsp+50h] [rbp-B0h] BYREF

  v3 = (__int64 **)((char *)this + 536);
  v20 = a3;
  v4 = *((__int64 ***)this + 67);
  v6 = a3;
  v23 = 0;
  v7 = nullptr;
  v21 = nullptr;
  v8 = 0;
  j = *v4;
  v19 = 0;
  while ( j != *v3 )
  {
    v10 = (SynthFcLun *)j[8];
    if ( (unsigned int)SynthFcLun::IsLunHandleValid(v10) != 0 )
    {
      if ( v6 != 0 )
      {
        LunUniqueIdentifier = SynthFcLun::Save(v10, a2);
        if ( LunUniqueIdentifier < 0 )
        {
          v17 = 2045;
          goto LABEL_29;
        }
      }
      if ( v7 != nullptr )
      {
        operator delete(v7);
        v21 = (unsigned __int8 *)33059;
      }
      LunUniqueIdentifier = SynthFcLun::GetLunUniqueIdentifier(v10, &v21, &v19);
      if ( LunUniqueIdentifier < 0 )
      {
        FailureTracking::NoteFailure(v13, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 2061);
        v7 = v21;
        goto LABEL_30;
      }
      _snwprintf_s<260>(v24, 0x104u, L"SynthLun-%u-UniqueIdentifier", v8);
      v7 = v21;
      LunUniqueIdentifier = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, unsigned __int8 *, _QWORD))(*(_QWORD *)a2 + 232LL))(
                              a2,
                              v24,
                              v21,
                              v19);
      if ( LunUniqueIdentifier < 0 )
      {
        v17 = 2075;
        goto LABEL_29;
      }
      v23 = *((_QWORD *)v10 + 2);
      _snwprintf_s<260>(v24, 0x104u, L"SynthLun-%u-GuestAddress", v8);
      LunUniqueIdentifier = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, __int64 *, __int64))(*(_QWORD *)a2 + 232LL))(
                              a2,
                              v24,
                              &v23,
                              8);
      if ( LunUniqueIdentifier < 0 )
      {
        v17 = 2091;
        goto LABEL_29;
      }
      v14 = j[2];
      ++v8;
      if ( *(_BYTE *)(v14 + 25) != 0 )
      {
        for ( i = j[1]; *(_BYTE *)(i + 25) == 0 && j == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
          j = (__int64 *)i;
        j = (__int64 *)i;
      }
      else
      {
        v16 = *(_QWORD *)v14;
        for ( j = (__int64 *)j[2]; *(_BYTE *)(v16 + 25) == 0; v16 = *(_QWORD *)v16 )
          j = (__int64 *)v16;
      }
      v6 = v20;
    }
    else
    {
      SynthFcLun::PowerOff((HANDLE *)v10);
      if ( v10 != nullptr )
      {
        SynthFcLun::~SynthFcLun(v10);
        operator delete(v10);
      }
      j = *std::_Tree<std::_Tmap_traits<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>,0>>::erase<std::_Tree_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>>,0>(
             (__int64)v3,
             &v22,
             j);
    }
  }
  _snwprintf_s<260>(v24, 0x104u, L"SynthFcAdapterNumberOfLuns");
  LunUniqueIdentifier = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, wchar_t *, _QWORD))(*(_QWORD *)a2 + 264LL))(
                          a2,
                          v24,
                          v8);
  if ( LunUniqueIdentifier < 0 )
  {
    v17 = 2109;
LABEL_29:
    FailureTracking::NoteFailure(v11, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v17);
  }
LABEL_30:
  if ( v7 != nullptr )
    operator delete(v7);
  return (unsigned int)LunUniqueIdentifier;
}


// ==================== 0x18001c140: ?SaveReservedResources@SynthFcVdev@@UEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall SynthFcVdev::SaveReservedResources(
        struct _RTL_CRITICAL_SECTION *this,
        struct IVirtualDeviceRepository *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rsi
  FailureTracking *v5; // rcx
  int v6; // ebx
  FailureTracking *v7; // rcx
  int v8; // r8d
  char v9; // bl
  __int128 *v10; // r8
  __int128 *v11; // r8
  int v12; // eax
  __int128 v14; // [rsp+20h] [rbp-50h] BYREF
  __m128i v15; // [rsp+30h] [rbp-40h]
  __int128 v16; // [rsp+40h] [rbp-30h] BYREF
  __m128i v17; // [rsp+50h] [rbp-20h]

  v2 = this + 31;
  v16 = 0;
  LOWORD(v16) = 0;
  v14 = 0;
  LOWORD(v14) = 0;
  v17 = (__m128i)_xmm;
  v15 = (__m128i)_xmm;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-1240LL )
    EnterCriticalSection(this + 31);
  v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
  if ( v6 < 0 )
  {
    FailureTracking::NoteFailure(v5, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 829);
    goto LABEL_22;
  }
  v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
  if ( v6 >= 0 )
  {
    v6 = SynthFcVdev::SaveLuns((SynthFcVdev *)((char *)this - 24), a2, 0);
    if ( v6 >= 0 )
    {
      v9 = *((_BYTE *)this + 304);
      VmSynthFcWwn::ToString(
        (VmSynthFcWwn *)((char *)this + (-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 272),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
      VmSynthFcWwn::ToString(
        (VmSynthFcWwn *)((char *)this + (-(__int64)(v9 != 0) & 0xFFFFFFFFFFFFFFE0uLL) + 288),
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
      v10 = &v14;
      if ( v15.m128i_i64[1] > 7uLL )
        v10 = (__int128 *)v14;
      v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int128 *))(*(_QWORD *)a2 + 248LL))(
             a2,
             L"WwpnToUse",
             v10);
      if ( v6 >= 0 )
      {
        v11 = &v16;
        if ( v17.m128i_i64[1] > 7uLL )
          v11 = (__int128 *)v16;
        v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, __int128 *))(*(_QWORD *)a2 + 248LL))(
               a2,
               L"WwnnToUse",
               v11);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
          goto LABEL_19;
        }
        v8 = 872;
      }
      else
      {
        v8 = 866;
      }
    }
    else
    {
      v8 = 846;
    }
  }
  else
  {
    v8 = 837;
  }
  FailureTracking::NoteFailure(v7, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v8);
LABEL_19:
  v12 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
  if ( v12 < 0 && v6 >= 0 )
    v6 = v12;
LABEL_22:
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v16);
  return (unsigned int)v6;
}


// ==================== 0x18001c35c: ?SetActiveWwnPair@SynthFcVdev@@AEAAJXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall SynthFcVdev::SetActiveWwnPair(SynthFcVdev *this)
{
  __int64 *v2; // rbx
  int v3; // eax
  __int64 v4; // rbx
  int v5; // eax
  int v6; // eax
  const char *v7; // r9
  __int64 result; // rax
  unsigned int v9; // eax
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF
  __int64 v12; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    v10 = 0;
    v12 = 0;
    v2 = *((__int64 **)this + 46);
    if ( v2 == nullptr )
    {
      v9 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE46,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)v9,
        v10);
    }
    _castguard_check_failure_fastfail(*v2);
    _castguard_check_failure_fastfail(*v2);
    v3 = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, __int64 *))(*v2 + 24))(v2, &pwszBaseUri, &v10);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE49,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)(unsigned int)v3,
        v10);
    v4 = 0;
    v11 = 0;
    if ( v10 != 0 )
    {
      v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
             v10,
             &GUID_b31013ed_28df_4032_a8a3_bcbd1effaeb9,
             &v11);
      if ( v5 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x852,
          (__int64)"onecore\\vm\\common\\vml\\VmCom.h",
          (const char *)(unsigned int)v5,
          v10);
      v4 = v11;
    }
    v12 = v4;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((unsigned __int8 *)this + 328));
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xE4C,
        (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
        (const char *)(unsigned int)v6,
        v10);
    if ( v4 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    if ( v10 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xE50,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           v7);
  }
  return result;
}


// ==================== 0x18001c4e8: ?SetVirtualMachineId@_VML_ETW_TRACE@@QEAAXAEBU_GUID@@@Z ====================
void __fastcall _VML_ETW_TRACE::SetVirtualMachineId(_VML_ETW_TRACE *this, const _GUID *a2)
{
  _VML_ETW_TRACE *v2; // rbx

  v2 = g_VmlEtwTrace;
  Vml::VmGuid::ToStringInternal(a2, (unsigned __int16 *)g_VmlEtwTrace + 117);
  *((_WORD *)v2 + 153) = 0;
}


// ==================== 0x18001c520: ?SetupMigrationAtTarget@SynthFcVdev@@UEAAJW4__MIDL___MIDL_itf_pluginvdev_0000_0017_0003@@W4__MIDL___MIDL_itf_pluginvdev_0000_0017_0004@@PEAW43@@Z ====================
__int64 __fastcall SynthFcVdev::SetupMigrationAtTarget(
        SynthFcVdev *this,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0003 a2,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0004 a3,
        enum __MIDL___MIDL_itf_pluginvdev_0000_0017_0004 *a4)
{
  *a4 = 0;
  return 0;
}


// ==================== 0x18001c530: ?SimpleValueToXmlString@Details@Marshal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z ====================
unsigned __int16 **__fastcall Marshal::Details::SimpleValueToXmlString(unsigned __int16 **a1, unsigned __int64 a2)
{
  _WORD *v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  struct std::allocator<unsigned short> *v8; // rcx
  unsigned __int16 *v9; // rax
  unsigned __int64 v10; // rcx
  unsigned __int16 *v11; // rdi
  size_t v12; // rbx
  unsigned __int64 v14[7]; // [rsp+20h] [rbp-68h] BYREF
  _BYTE v15[6]; // [rsp+5Ah] [rbp-2Eh] BYREF

  v14[0] = (unsigned __int64)a1;
  v4 = v15;
  do
  {
    *--v4 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 != 0 );
  *(_OWORD *)a1 = 0;
  a1[2] = nullptr;
  a1[3] = nullptr;
  if ( v4 == (_WORD *)v15 )
  {
    a1[2] = nullptr;
    a1[3] = (unsigned __int16 *)7;
    *(_WORD *)a1 = 0;
  }
  else
  {
    v5 = 0x7FFFFFFFFFFFFFFELL;
    v6 = (v15 - (_BYTE *)v4) >> 1;
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    a1[3] = (unsigned __int16 *)7;
    if ( v6 > 7 )
    {
      v8 = (struct std::allocator<unsigned short> *)(v6 | 7);
      if ( (v6 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v5 = 10;
        if ( (unsigned __int64)v8 >= 0xA )
          v5 = v6 | 7;
      }
      v14[0] = v5;
      v9 = std::wstring::_Allocate_for_capacity<0>(v8, v14);
      v10 = v14[0];
      a1[2] = (unsigned __int16 *)v6;
      v11 = v9;
      v12 = v6;
      a1[3] = (unsigned __int16 *)v10;
      *a1 = v9;
      memcpy_0(v9, v4, v12 * 2);
      v11[v12] = 0;
    }
    else
    {
      a1[2] = (unsigned __int16 *)v6;
      v7 = 2 * v6;
      memcpy_0(a1, v4, v7);
      *(_WORD *)((char *)a1 + v7) = 0;
    }
  }
  return a1;
}


// ==================== 0x18001c690: ?SkipElement@Details@Marshal@@YA_NAEAUXmlReader@2@@Z ====================
char __fastcall Marshal::Details::SkipElement(Marshal::Details *this, Marshal::XmlReader *a2)
{
  int v3; // ebx
  __int64 v4; // rcx
  int v5; // eax
  int v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD, Marshal::XmlReader *))(**(_QWORD **)this + 160LL))(*(_QWORD *)this, a2) != 0 )
    return 1;
  v3 = 1;
  while ( 1 )
  {
    v4 = *(_QWORD *)this;
    v7 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v4 + 48LL))(v4, &v7);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x341,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v5,
        v7);
    if ( v7 == 0 )
      break;
    if ( v7 == 1 )
    {
      if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)this + 160LL))(*(_QWORD *)this) == 0 )
        ++v3;
    }
    else if ( v7 == 15 && --v3 == 0 )
    {
      return 1;
    }
  }
  return 0;
}


// ==================== 0x18001c760: ?StartReservingResources@SynthFcVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall SynthFcVdev::StartReservingResources(
        SynthFcVdev *this,
        struct IVirtualDeviceRepository *a2,
        unsigned int a3)
{
  struct IVirtualDeviceRepository *v3; // r12
  SynthFcVdev *v4; // rbx
  enum NPIV_ERROR_CODE v5; // r14d
  int v6; // r13d
  int LunsToRestore; // esi
  const char *v8; // r9
  const unsigned __int16 *v9; // r8
  char *v10; // rbx
  _VML_ETW_TRACE *v11; // rsi
  unsigned int v12; // edx
  const _GUID *v13; // r8
  const unsigned __int16 *v14; // r9
  FailureTracking *v15; // rcx
  FailureTracking *v16; // rcx
  int v17; // r8d
  int RepositoryString; // eax
  int v19; // eax
  char v20; // r13
  FailureTracking *v21; // rcx
  const char *v22; // r9
  int v23; // r8d
  VmSynthFcWwn *v24; // r8
  VmSynthFcWwn *v25; // rdx
  int v26; // eax
  const unsigned __int16 *v27; // rdx
  unsigned __int64 v28; // r12
  unsigned __int64 v29; // r8
  const unsigned __int16 *v30; // rdx
  unsigned int v32; // eax
  int v33; // [rsp+20h] [rbp-238h]
  int v34; // [rsp+28h] [rbp-230h]
  enum NPIV_ERROR_CODE v35; // [rsp+40h] [rbp-218h] BYREF
  int v36; // [rsp+44h] [rbp-214h]
  int v37; // [rsp+48h] [rbp-210h]
  struct IVirtualDeviceRepository *v38; // [rsp+50h] [rbp-208h]
  SynthFcVdev *v39; // [rsp+58h] [rbp-200h]
  struct _OSVERSIONINFOW VersionInformation; // [rsp+60h] [rbp-1F8h] BYREF
  char v41; // [rsp+17Ah] [rbp-DEh]
  unsigned int v42[2]; // [rsp+180h] [rbp-D8h] BYREF
  __int64 v43; // [rsp+188h] [rbp-D0h]
  _QWORD v44[2]; // [rsp+190h] [rbp-C8h] BYREF
  __int128 v45; // [rsp+1A0h] [rbp-B8h] BYREF
  __m128i v46; // [rsp+1B0h] [rbp-A8h]
  _OWORD v47[2]; // [rsp+1C0h] [rbp-98h] BYREF
  _BYTE v48[32]; // [rsp+1E0h] [rbp-78h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+200h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v50; // [rsp+210h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+0h]

  v42[0] = a3;
  v3 = a2;
  v4 = this;
  v39 = this;
  v38 = a2;
  v5 = 15;
  v35 = 15;
  memset(v48, 0, sizeof(v48));
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48,
    &pwszBaseUri,
    0);
  v6 = 0;
  v36 = 0;
  LunsToRestore = 0;
  v47[0] = 0;
  v47[1] = _xmm;
  LOWORD(v47[0]) = 0;
  v37 = 0;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\vm\\common\\vml\\VmOsVersion.h",
      v8);
  if ( v41 == 1 )
  {
    v9 = (const unsigned __int16 *)((char *)v4 + 8);
    if ( *((_QWORD *)v4 + 4) > 7u )
      v9 = *(const unsigned __int16 **)v9;
    v10 = (char *)v4 + 40;
    if ( *((_QWORD *)v10 + 3) > 7u )
      v10 = *(char **)v10;
    v11 = g_VmlEtwTrace;
    if ( g_VmlEtwTrace != nullptr )
    {
      VmCreateDataDescriptor(&v50, &v42[1], v9);
      VmCreateDataDescriptor(&UserData, v42, (const unsigned __int16 *)v10);
      EventWrite(*((_QWORD *)v11 + 2), &MSSYNTHFC_NOT_SUPPORTED_CLIENTSKU_ERROR, 2u, &UserData);
      VmEventReportCommon(&MSSYNTHFC_NOT_SUPPORTED_CLIENTSKU_ERROR, v12, v13, v14, 2u, &UserData, v42);
    }
    LunsToRestore = -2147024846;
    goto LABEL_70;
  }
  if ( (v42[0] & 1) != 0 )
    *((_DWORD *)v4 + 103) = 4;
  else
    *((_DWORD *)v4 + 103) = (v42[0] & 2 | 4u) >> 1;
  if ( v3 == nullptr )
    goto LABEL_21;
  LunsToRestore = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)v3 + 136LL))(
                    v3,
                    0,
                    0);
  if ( LunsToRestore >= 0 )
  {
    v37 = 1;
    LunsToRestore = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)v3 + 48LL))(
                      v3,
                      256);
    if ( LunsToRestore < 0 )
    {
      v17 = 421;
LABEL_18:
      FailureTracking::NoteFailure(v16, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v17);
LABEL_53:
      v26 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v3 + 144LL))(v3);
      if ( v26 < 0 )
      {
        if ( LunsToRestore >= 0 )
          LunsToRestore = v26;
        goto LABEL_57;
      }
LABEL_56:
      if ( LunsToRestore >= 0 )
        goto LABEL_70;
      goto LABEL_57;
    }
    LunsToRestore = SynthFcVdev::GetLunsToRestore((SynthFcVdev *)((char *)v4 - 24), v3, (unsigned __int64 *)v4 + 50);
    if ( LunsToRestore < 0 )
    {
      v17 = 427;
      goto LABEL_18;
    }
LABEL_21:
    if ( *((_DWORD *)v4 + 299) != 0 )
      goto LABEL_52;
    if ( *((_DWORD *)v4 + 103) == 4 )
    {
      try
      {
        UserData = 0;
        v50 = (_EVENT_DATA_DESCRIPTOR)_xmm;
        LOWORD(UserData.Ptr) = 0;
        v45 = 0;
        v46 = (__m128i)_xmm;
        LOWORD(v45) = 0;
        *(_QWORD *)v42 = &VmSynthFcWwn::`vftable';
        v43 = 0;
        v44[0] = &VmSynthFcWwn::`vftable';
        v44[1] = 0;
        RepositoryString = SynthFcVdev::ReadRepositoryString(
                             (SynthFcVdev *)&VmSynthFcWwn::`vftable',
                             v3,
                             L"WwpnToUse",
                             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
        if ( RepositoryString < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1C7,
            (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
            (const char *)(unsigned int)RepositoryString,
            v33);
        v19 = SynthFcVdev::ReadRepositoryString(
                retaddr,
                v3,
                L"WwnnToUse",
                (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&UserData);
        if ( v19 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x1C8,
            (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
            (const char *)(unsigned int)v19,
            v33);
        VmSynthFcWwn::Assign(
          (VmSynthFcWwn *)v42,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&UserData);
        VmSynthFcWwn::Assign(
          (VmSynthFcWwn *)v44,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
        if ( VmSynthFcWwn::operator==((VmSynthFcWwn *)v44, (SynthFcVdev *)((char *)v4 + 272)) != 0
          && VmSynthFcWwn::operator==((VmSynthFcWwn *)v42, (SynthFcVdev *)((char *)v4 + 288)) != 0 )
        {
          v20 = 1;
        }
        else
        {
          if ( VmSynthFcWwn::operator==((VmSynthFcWwn *)v44, (SynthFcVdev *)((char *)v4 + 240)) == 0
            || VmSynthFcWwn::operator==((VmSynthFcWwn *)v42, (SynthFcVdev *)((char *)v4 + 256)) == 0 )
          {
            v32 = wil::verify_hresult<long>((wil *)0x80070057LL);
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1D9,
              (__int64)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
              (const char *)v32,
              v33);
          }
          v20 = 0;
        }
        LunsToRestore = SynthFcVdev::AllocateResourceFromCrm(
                          (SynthFcVdev *)((char *)v4 - 24),
                          (VmSynthFcWwn *)v44,
                          (VmSynthFcWwn *)v42,
                          &v35);
        v5 = v35;
        if ( LunsToRestore >= 0 && v35 == 0 )
          *((_BYTE *)v4 + 304) = v20;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&UserData);
        v6 = v36;
      }
      catch ( ... )
      {
        v42[0] = wil::details::in1diag3::Log_CaughtException(
                   retaddr,
                   (void *)0x1E4,
                   (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                   v22);
        v5 = v35;
        v6 = 0;
        LunsToRestore = v42[0];
        v3 = v38;
        v4 = v39;
      }
      if ( LunsToRestore < 0 )
        goto LABEL_39;
      if ( v5 == 0 )
        goto LABEL_50;
      if ( v5 < 15 )
      {
LABEL_39:
        v23 = 489;
LABEL_40:
        v6 = 1;
        FailureTracking::NoteFailure(v21, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", v23);
        goto LABEL_52;
      }
    }
    else
    {
      if ( *((_BYTE *)v4 + 304) != 0 )
      {
        v24 = (SynthFcVdev *)((char *)v4 + 288);
        v25 = (SynthFcVdev *)((char *)v4 + 272);
      }
      else
      {
        v24 = (SynthFcVdev *)((char *)v4 + 256);
        v25 = (SynthFcVdev *)((char *)v4 + 240);
      }
      LunsToRestore = SynthFcVdev::AllocateResourceFromCrm((SynthFcVdev *)((char *)v4 - 24), v25, v24, &v35);
      if ( LunsToRestore < 0 )
      {
        v6 = 1;
        FailureTracking::NoteFailure(v21, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 510);
        v5 = v35;
        goto LABEL_52;
      }
      v5 = v35;
    }
    if ( v5 != 0 && v5 < 15 )
    {
      LunsToRestore = -2147467259;
      v23 = 517;
      goto LABEL_40;
    }
LABEL_50:
    *((_DWORD *)v4 + 125) = 1;
    *((_QWORD *)v4 + 49) = GetTickCount64();
    if ( *((_DWORD *)v4 + 103) == 4 )
      LunsToRestore = SynthFcVdev::SetActiveWwnPair((SynthFcVdev *)((char *)v4 - 24));
LABEL_52:
    if ( v37 == 0 )
      goto LABEL_56;
    goto LABEL_53;
  }
  FailureTracking::NoteFailure(v15, "onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp", 413);
LABEL_57:
  if ( *((_DWORD *)v4 + 125) != 0 )
    SynthFcVdev::CleanupVirtualPort((SynthFcVdev *)((char *)v4 - 24));
  if ( v6 == 1 )
  {
    VmSynthFcWwn::ToString(
      (SynthFcVdev *)((char *)v4 + 240),
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
    v27 = (const unsigned __int16 *)((char *)v4 + 8);
    if ( *((_QWORD *)v4 + 4) > 7u )
      v27 = *(const unsigned __int16 **)v27;
    v45 = 0;
    v46 = 0;
    v28 = -1;
    v29 = -1;
    do
      ++v29;
    while ( v27[v29] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45,
      v27,
      v29);
    v30 = (const unsigned __int16 *)((char *)v4 + 40);
    if ( *((_QWORD *)v4 + 8) > 7u )
      v30 = *(const unsigned __int16 **)v30;
    UserData = 0;
    v50 = 0;
    do
      ++v28;
    while ( v30[v28] != 0 );
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&UserData,
      v30,
      v28);
    FcWmiUtility::NpivReportAndLogError(
      LunsToRestore,
      v5,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&UserData,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45,
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
      v34);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&UserData);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v45);
  }
  *((_DWORD *)v4 + 103) = 1;
LABEL_70:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v48);
  return (unsigned int)LunsToRestore;
}


// ==================== 0x18001ce54: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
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


// ==================== 0x18001cefc: ?StringEqual@Details@Marshal@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEBVUnmarshalContext@2@@Z ====================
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


// ==================== 0x18001cfd0: ?Teardown@SynthFcVdev@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall SynthFcVdev::Teardown(struct _RTL_CRITICAL_SECTION *this)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbp
  __int64 **v3; // r15
  __int64 *v4; // rbx
  __int64 *v5; // rsi
  void *v6; // rsi
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  __int64 *v10; // r14
  __int64 *v11; // rbx
  __int64 v12; // rcx
  struct _RTL_CRITICAL_SECTION *v13; // rbx
  struct _RTL_CRITICAL_SECTION *v14; // rdi
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rcx

  v2 = this + 31;
  if ( this != (struct _RTL_CRITICAL_SECTION *)-1240LL )
    EnterCriticalSection(this + 31);
  if ( *((_DWORD *)this + 125) != 0 )
    SynthFcVdev::CleanupVirtualPort((SynthFcVdev *)((char *)this - 24));
  v3 = (__int64 **)((char *)this + 512);
  v4 = **((__int64 ***)this + 64);
  while ( 1 )
  {
    v5 = *v3;
    if ( v4 == *v3 )
      break;
    v6 = (void *)v4[8];
    if ( v6 != nullptr )
    {
      SynthFcLun::~SynthFcLun((SynthFcLun *)v4[8]);
      operator delete(v6);
    }
    v7 = (__int64 **)v4[2];
    if ( *((_BYTE *)v7 + 25) != 0 )
    {
      for ( i = (__int64 *)v4[1]; *((_BYTE *)i + 25) == 0 && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v7; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v4 = j;
    }
  }
  v10 = (__int64 *)v5[1];
  while ( *((_BYTE *)v10 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<std::wstring const,SynthFcLun *>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>>> *)((char *)this + 512),
      (struct std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *>> *)((char *)this + 512),
      (struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *> *)v10[2]);
    v11 = v10;
    v10 = (__int64 *)*v10;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 4));
    operator delete(v11);
  }
  v5[1] = (__int64)v5;
  *v5 = (__int64)v5;
  v5[2] = (__int64)v5;
  *((_QWORD *)this + 65) = 0;
  if ( *((_DWORD *)this + 120) != 255 )
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 59) + 32LL))(*((_QWORD *)this + 59));
  v12 = *((_QWORD *)this + 59);
  *((_QWORD *)this + 59) = 0;
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  *((_DWORD *)this + 120) = 255;
  *((_DWORD *)this + 103) = 0;
  v13 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 336);
  v14 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 352);
  while ( v13 != v14 )
  {
    DebugInfo = v13->DebugInfo;
    if ( v13->DebugInfo != nullptr )
    {
      v13->DebugInfo = nullptr;
      (*(void (__fastcall **)(PRTL_CRITICAL_SECTION_DEBUG))(*(_QWORD *)&DebugInfo->Type + 16LL))(DebugInfo);
    }
    v13 = (struct _RTL_CRITICAL_SECTION *)((char *)v13 + 8);
  }
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x18001d18c: ?ToStringInternal@VmGuid@Vml@@CAXAEBU_GUID@@PEAG@Z ====================
static void __fastcall Vml::VmGuid::ToStringInternal(const _GUID *a1, unsigned __int16 *a2)
{
  _OWORD *v3; // rax
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  CommonUtilities::GuidToString((__int64)v4, &a1->Data1);
  v3 = v4;
  if ( v4[3] > 7u )
    v3 = (_OWORD *)v4[0];
  *(_OWORD *)a2 = *v3;
  *((_OWORD *)a2 + 1) = v3[1];
  *((_OWORD *)a2 + 2) = v3[2];
  *((_OWORD *)a2 + 3) = v3[3];
  *((_QWORD *)a2 + 8) = *((_QWORD *)v3 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4);
}


// ==================== 0x18001d210: ?UnprepareSelf@?$VmComSingletonObject@VSynthFcVdevManager@@@Vml@@$2PPPPPPPM@FI@EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<SynthFcVdevManager>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<SynthFcVdevManager>::UnprepareSelf((Vml::VmComSingletonObject<class SynthFcVdevManager> *)(a1 - *(int *)(a1 - 4) - 88));
}


// ==================== 0x18001d228: ?UnprepareSelf@?$VmComSingletonObject@VSynthFcVdevManager@@@Vml@@MEAAXXZ ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<SynthFcVdevManager>::UnprepareSelf(
        Vml::VmComSingletonObject<class SynthFcVdevManager> *this)
{
  Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::UnprepareSelf(this);
}


// ==================== 0x18001d234: ?UnprepareSelf@?$VmSingletonObject@VSynthFcVdevManager@@V1@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::UnprepareSelf(
        Vml::VmSingletonObject<class SynthFcVdevManager, class SynthFcVdevManager> *this)
{
  Vml::VmSingletonObject<class SynthFcVdevManager, class SynthFcVdevManager> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance != nullptr )
    v2 = (SynthFcVdevManager *)((char *)Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance
                              + 8);
  if ( (Vml::VmSingletonObject<class SynthFcVdevManager, class SynthFcVdevManager> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock);
}


// ==================== 0x18001d290: ?Unregister@SynthFcVdevManager@@UEAAJK@Z ====================
__int64 __fastcall SynthFcVdevManager::Unregister(SynthFcVdevManager *this, unsigned int a2)
{
  unsigned int v2; // ebx
  __int64 v3; // rbp
  struct _RTL_CRITICAL_SECTION *v5; // rdi
  __int64 v6; // rcx

  v2 = 0;
  v3 = a2;
  if ( a2 < 4 )
  {
    v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 8);
    if ( this != (SynthFcVdevManager *)-8LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 8));
    v6 = *((_QWORD *)this + v3 + 6);
    if ( v6 != 0 )
    {
      *((_QWORD *)this + v3 + 6) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
      --*((_DWORD *)this + 20);
    }
    if ( v5 != nullptr )
      LeaveCriticalSection(v5);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}


// ==================== 0x18001d310: ?VmEventReportCommon@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBGKPEBU_EVENT_DATA_DESCRIPTOR@@PEBI@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VmEventReportCommon(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        unsigned int a5,
        const _EVENT_DATA_DESCRIPTOR *a6,
        const unsigned int *a7)
{
  LPVOID v8; // [rsp+50h] [rbp-18h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    v8 = nullptr;
    if ( CoCreateInstance(
           &GUID_0c27cfdd_1613_4a0c_bd12_e8d369669152,
           nullptr,
           0x17u,
           &GUID_758f8814_50a5_44fe_8266_c908cde5e74d,
           &v8) >= 0
      && (*(int (__fastcall **)(LPVOID, _VML_ETW_TRACE *, GUID *, _QWORD, const _EVENT_DATA_DESCRIPTOR *, const unsigned int *, unsigned int, int))(*(_QWORD *)v8 + 64LL))(
           v8,
           g_VmlEtwTrace,
           &GUID_NULL,
           a1->Id,
           a6,
           a7,
           a5,
           5) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v8 + 104LL))(v8, 0);
      SetVmErrInfo(v8);
    }
    if ( v8 != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
  }
}


// ==================== 0x18001d430: ?Write@ByteArrayReader@Details@Marshal@@UEAAJPEBXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::ByteArrayReader::Write(
        Marshal::Details::ByteArrayReader *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  return 2147500033LL;
}


// ==================== 0x18001d450: ?Write@UTF16StringWriter@Details@Marshal@@UEAAJPEBXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::UTF16StringWriter::Write(
        Marshal::Details::UTF16StringWriter *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4)
{
  __int64 result; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rcx
  unsigned __int64 v8; // r8
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 0;
  if ( (a3 & 1) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F3,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)0x80004001LL);
    return 2147500033LL;
  }
  else
  {
    v7 = (Marshal::Details::UTF16StringWriter *)((char *)this + 16);
    v8 = (unsigned __int64)a3 >> 1;
    try
    {
      std::wstring::append(v7, a2, v8);
      *a4 = a3;
      result = 0;
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x3FA,
                             (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
                             v9);
    }
  }
  return result;
}


// ==================== 0x18001d4b8: ?WriteTextNode@Details@Marshal@@YAXAEAUXmlWriter@2@PEBG_N1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall Marshal::Details::WriteTextNode(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        const unsigned __int16 *a5)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (_BYTE)a3 != 0 )
  {
    if ( a2 == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x5BC,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        a4);
    LODWORD(v8) = (_DWORD)a5;
    v9 = *(_QWORD *)this;
    if ( *((_QWORD *)a5 + 3) > 7u )
      v8 = *(_QWORD *)a5;
    v16 = v8;
    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct Marshal::XmlWriter *, _QWORD))(*(_QWORD *)v9 + 56LL))(
            v9,
            0,
            a2,
            0);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5BD,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v10,
        v16);
  }
  else
  {
    if ( a2 != nullptr )
    {
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct Marshal::XmlWriter *, _QWORD))(**(_QWORD **)this + 216LL))(
              *(_QWORD *)this,
              0,
              a2,
              0);
      if ( v11 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5C3,
          (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v11,
          v15);
    }
    if ( a4 != nullptr )
    {
      v15 = (int)a4;
      v12 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(**(_QWORD **)this + 56LL))(
              *(_QWORD *)this,
              0,
              L"type",
              0);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5C8,
          (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v12,
          (int)a4);
    }
    v13 = (*(__int64 (**)(void))(**(_QWORD **)this + 224LL))();
    if ( v13 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5CB,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v13,
        v15);
    if ( a2 != nullptr )
    {
      v14 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x5CE,
          (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v14,
          v15);
    }
  }
}


// ==================== 0x18001d65c: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVSynthFcLun@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z ====================
__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,SynthFcLun *>>>::_Extract(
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


// ==================== 0x18001dad0: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18001db00: ?_Xlength@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x18001db18: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
unsigned __int16 **__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v4; // rcx
  bool v5; // cf
  bool v6; // zf
  __int64 v7; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rdi

  v4 = *((_QWORD *)this + 2);
  if ( a3 > *((_QWORD *)this + 3) - v4 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (unsigned __int16 **)this,
             a3,
             a3,
             a2,
             a3);
  v5 = *((_QWORD *)this + 3) < 7u;
  v6 = *((_QWORD *)this + 3) == 7;
  v7 = v4 + a3;
  *((_QWORD *)this + 2) = v4 + a3;
  v8 = this;
  if ( !v5 && !v6 )
    v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  memmove_0((char *)v8 + 2 * v4, a2, 2 * a3);
  *((_WORD *)v8 + v7) = 0;
  return (unsigned __int16 **)this;
}


// ==================== 0x18001db90: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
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


// ==================== 0x18001dbe0: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x18001dd04: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18001dd44: ??8VmSynthFcWwn@@QEBAHAEBV0@@Z ====================
__int64 __fastcall VmSynthFcWwn::operator==(VmSynthFcWwn *this, const VmSynthFcWwn *a2)
{
  _BYTE *v3; // rdi
  unsigned int v4; // ebx

  v3 = (char *)this + 8;
  v4 = 0;
  while ( *v3 == VmSynthFcWwn::operator[](a2, v4) )
  {
    ++v4;
    ++v3;
    if ( v4 >= 8 )
      return 1;
  }
  return 0;
}


// ==================== 0x18001dd94: ??AVmSynthFcWwn@@QEBAEK@Z ====================
unsigned __int8 __fastcall VmSynthFcWwn::operator[](VmSynthFcWwn *this, unsigned int a2)
{
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 >= 8 )
  {
    v3 = wil::verify_hresult<long>((wil *)0x80070057LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x321,
      (__int64)"onecore\\vm\\common\\synthfc\\synthfccommon.cpp",
      (const char *)v3,
      v4);
  }
  return *((_BYTE *)this + a2 + 8);
}


// ==================== 0x18001de14: ?Assign@VmSynthFcWwn@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall VmSynthFcWwn::Assign(
        VmSynthFcWwn *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  bool v2; // cc
  const wchar_t *v3; // rax
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // eax
  int v8; // [rsp+20h] [rbp-60h]
  int v9[4]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v2 = *((_QWORD *)a2 + 3) <= 7u;
  *(_OWORD *)v9 = 0;
  v3 = (const wchar_t *)a2;
  v10 = 0;
  if ( !v2 )
    v3 = *(const wchar_t **)a2;
  if ( swscanf_s(
         v3,
         L"%2X%2X%2X%2X%2X%2X%2X%2X",
         v9,
         &v9[1],
         &v9[2],
         &v9[3],
         &v10,
         (char *)&v10 + 4,
         (char *)&v10 + 8,
         (char *)&v10 + 12) != 8 )
  {
    v6 = wil::verify_hresult<long>((wil *)0x80070057LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x230,
      (__int64)"onecore\\vm\\common\\synthfc\\synthfccommon.cpp",
      (const char *)v6,
      v8);
  }
  *((_BYTE *)this + 8) = v9[0];
  *((_BYTE *)this + 9) = v9[1];
  *((_BYTE *)this + 10) = v9[2];
  *((_BYTE *)this + 11) = v9[3];
  *((_BYTE *)this + 12) = v10;
  *((_BYTE *)this + 13) = BYTE4(v10);
  *((_BYTE *)this + 14) = BYTE8(v10);
  *((_BYTE *)this + 15) = BYTE12(v10);
  v5 = 0;
  while ( *((_BYTE *)this + v5 + 8) == 0 )
  {
    if ( ++v5 >= 8 )
    {
      v7 = wil::verify_hresult<long>((wil *)0x80070057LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x23E,
        (__int64)"onecore\\vm\\common\\synthfc\\synthfccommon.cpp",
        (const char *)v7,
        v8);
    }
  }
}


// ==================== 0x18001df50: ?ToString@VmSynthFcWwn@@QEBAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
__int64 __fastcall VmSynthFcWwn::ToString(
        VmSynthFcWwn *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned int v3; // edi
  unsigned __int64 v4; // r8
  const char *v5; // r9
  wchar_t Buffer[8]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v8; // [rsp+78h] [rbp-30h]
  __int16 v9; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v3 = 0;
  *(_OWORD *)Buffer = 0;
  v8 = 0;
  v9 = 0;
  swprintf_s(
    Buffer,
    0x11u,
    L"%02X%02X%02X%02X%02X%02X%02X%02X",
    *((unsigned __int8 *)this + 8),
    *((unsigned __int8 *)this + 9),
    *((unsigned __int8 *)this + 10),
    *((unsigned __int8 *)this + 11),
    *((unsigned __int8 *)this + 12),
    *((unsigned __int8 *)this + 13),
    *((unsigned __int8 *)this + 14),
    *((unsigned __int8 *)this + 15));
  v4 = -1;
  do
    ++v4;
  while ( Buffer[v4] != 0 );
  try
  {
    std::wstring::assign(a2, Buffer, v4);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Log_CaughtException(
                           retaddr,
                           (void *)0x2B7,
                           (unsigned int)"onecore\\vm\\common\\synthfc\\synthfccommon.cpp",
                           v5);
  }
  return v3;
}


// ==================== 0x18001e040: ??$VmEventWriteAndReport@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@AEBV12@@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@33@Z ====================
void __fastcall VmEventWriteAndReport<std::wstring const &,std::wstring const &,std::wstring const &>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a5,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a6,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a7)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rcx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rcx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rdx
  ULONG v11; // eax
  __int64 v12; // rdx
  const _GUID *v13; // r8
  const unsigned __int16 *v14; // r9
  unsigned int v15[4]; // [rsp+40h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-1h] BYREF
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v17; // [rsp+60h] [rbp+Fh]
  int v18; // [rsp+68h] [rbp+17h]
  int v19; // [rsp+6Ch] [rbp+1Bh]
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v20; // [rsp+70h] [rbp+1Fh]
  int v21; // [rsp+78h] [rbp+27h]
  int v22; // [rsp+7Ch] [rbp+2Bh]

  if ( g_VmlEtwTrace != nullptr )
  {
    v8 = a7;
    v15[2] = 1;
    if ( *((_QWORD *)a7 + 3) > 7u )
      v8 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a7;
    v21 = 2 * *((_DWORD *)a7 + 4) + 2;
    v20 = v8;
    v9 = a6;
    v22 = 0;
    v15[1] = 1;
    if ( *((_QWORD *)a6 + 3) > 7u )
      v9 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a6;
    v18 = 2 * *((_DWORD *)a6 + 4) + 2;
    v15[0] = 1;
    v10 = a5;
    v17 = v9;
    v19 = 0;
    v11 = 2 * *((_DWORD *)a5 + 4) + 2;
    if ( *((_QWORD *)a5 + 3) > 7u )
      v10 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a5;
    UserData.Ptr = (ULONGLONG)v10;
    UserData.Reserved = 0;
    UserData.Size = v11;
    EventWrite(*((_QWORD *)g_VmlEtwTrace + 2), a1, 3u, &UserData);
    VmEventReportCommon(a1, v12, v13, v14, 3u, &UserData, v15);
  }
}


// ==================== 0x18001e150: ?GetScsiAddress@FcWmiUtility@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAU_SCSI_ADDRESS@@@Z ====================
static __int64 __fastcall FcWmiUtility::GetScsiAddress(
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        _SCSI_ADDRESS *a2)
{
  unsigned int v2; // ebx
  bool v4; // cc
  HANDLE FileW; // rdi
  signed int LastError; // eax
  signed int v7; // eax
  DWORD BytesReturned; // [rsp+40h] [rbp-18h] BYREF

  v2 = 0;
  v4 = *((_QWORD *)a1 + 3) <= 7u;
  BytesReturned = 0;
  if ( !v4 )
    a1 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  FileW = CreateFileW((LPCWSTR)a1, 0, 3u, nullptr, 3u, 0x80u, nullptr);
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      return (unsigned __int16)LastError | 0x80070000;
    else
      return (unsigned int)LastError;
  }
  else
  {
    if ( !DeviceIoControl(FileW, 0x41018u, nullptr, 0, a2, 8u, &BytesReturned, nullptr) )
    {
      v7 = GetLastError();
      if ( v7 > 0 )
        v2 = (unsigned __int16)v7 | 0x80070000;
      else
        v2 = v7;
    }
    CloseHandle(FileW);
  }
  return v2;
}


// ==================== 0x18001e260: ?NpivReportAndLogError@FcWmiUtility@@SAXJIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00H@Z ====================
static void __fastcall FcWmiUtility::NpivReportAndLogError(
        int a1,
        __int64 a2,
        const _GUID *a3,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a5)
{
  int v7; // edi
  _EVENT_DESCRIPTOR v9; // xmm0
  __int64 v10; // rcx
  _EVENT_DESCRIPTOR v11; // xmm0
  _EVENT_DESCRIPTOR v12; // [rsp+40h] [rbp-20h] BYREF

  v7 = a2;
  if ( (unsigned int)(a2 - 1) <= 0xD )
  {
    if ( (unsigned int)a2 > 8 )
    {
      if ( (_DWORD)a2 != 9 )
      {
        switch ( (_DWORD)a2 )
        {
          case 0xA:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_AUTHENTICATION_MECHANISM_NOT_USABLE_ERROR;
            break;
          case 0xB:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_HASH_FUNCTION_NOT_USABLE_ERROR;
            break;
          case 0xC:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_AUTHENTICATION_TRANSACTION_ALREADY_STARTED_ERROR;
            break;
          case 0xD:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_AUTHENTICATION_FAILED_ERROR;
            break;
          default:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_UNSUPPORTED_PROTOCOL_VERSION_ERROR;
            break;
        }
        goto LABEL_27;
      }
    }
    else
    {
      if ( (_DWORD)a2 == 8 )
      {
        v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_LINK_DOWN_ERROR;
        goto LABEL_27;
      }
      if ( (_DWORD)a2 != 1 )
      {
        switch ( (_DWORD)a2 )
        {
          case 2:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_NOT_SUPPORTED_HOST_ERROR;
            goto LABEL_27;
          case 3:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_NOT_SUPPORTED_FABRIC_ERROR;
            goto LABEL_27;
          case 4:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_OUT_OF_RESOURCES_ERROR;
            goto LABEL_27;
          case 5:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_MAX_VPORT_COUNT_ERROR;
            goto LABEL_27;
          case 6:
            v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_WWPN_IN_USE_ERROR;
LABEL_27:
            v12 = v9;
            VmEventWriteAndReport<std::wstring const &,std::wstring const &,std::wstring const &>(
              &v12,
              a2,
              a3,
              (const unsigned __int16 *)a4,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a3,
              a4,
              a5);
            goto LABEL_28;
          default:
            break;
        }
      }
    }
    v9 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_UNKNOWN_ERROR;
    goto LABEL_27;
  }
LABEL_28:
  if ( a1 >= 0 )
    return;
  if ( a1 > -2147023728 )
  {
    switch ( a1 )
    {
      case -2147023446:
        if ( (unsigned int)(v7 - 1) > 0xD )
          v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_NO_SYSTEM_RESOURCES_ERROR;
        else
          v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_NO_RESOURCES_FUNCTIONING_ERROR;
        goto LABEL_50;
      case -2147023436:
        v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_OPERATION_TIMEOUT;
        goto LABEL_50;
      case -2147023286:
        v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_EXCEEDED_MAX_VPORTS_ERROR;
        goto LABEL_50;
      case -2147020584:
        v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_RESOURCE_POOL_NOT_FOUND_ERROR;
        goto LABEL_50;
      default:
        goto LABEL_43;
    }
  }
  if ( a1 == -2147023728 )
  {
    v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_PROVIDER_PHYSICAL_PORT_NOT_FOUND_ERROR;
    goto LABEL_50;
  }
  if ( (unsigned int)(a1 + 2147217406) > 0x22 || (v10 = 0x400008001LL, !_bittest64(&v10, (unsigned __int8)(a1 - 2))) )
  {
    if ( a1 == -2147024891 )
    {
      v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_ACCESS_DENIED_ERROR;
      goto LABEL_50;
    }
    if ( a1 == -2147024713 )
    {
      v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_NPIV_WWPN_IN_USE_ERROR;
      goto LABEL_50;
    }
LABEL_43:
    v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_PROVIDER_UNKNOWN_ERROR;
    goto LABEL_50;
  }
  v11 = (_EVENT_DESCRIPTOR)MSSYNTHFC_WMI_PROVIDER_NOT_FOUND_ERROR;
LABEL_50:
  v12 = v11;
  VmEventWriteAndReport<std::wstring const &,std::wstring const &,std::wstring const &>(
    &v12,
    a2,
    a3,
    (const unsigned __int16 *)a4,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a3,
    a4,
    a5);
}


// ==================== 0x18001e47c: ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportFailure_GetLastError<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  int LastError; // ebx
  unsigned __int64 v8; // rcx
  wil::details *v10; // [rsp+30h] [rbp-38h]
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v10) = -2147024228;
    wil::details::ReportFailure_Hr<2>(
      this,
      (void *)0xA8,
      (__int64)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
      nullptr,
      nullptr,
      a6,
      v10);
    LastError = 668;
  }
  if ( LastError > 0 )
    v8 = (unsigned __int16)LastError | 0x80070000;
  else
    v8 = (unsigned int)LastError;
  v11[0] = v8;
  v11[1] = wil::details::HrToNtStatus((wil::details *)v8);
  v11[2] = 0;
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0xA8,
    (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
    nullptr,
    nullptr,
    a6,
    v11,
    nullptr);
  SetLastError(LastError);
  return (unsigned int)LastError;
}


// ==================== 0x18001e5b4: ?NotifyMigrationBrownoutTransferProgressAtSourceImpl@StorageVDevMigrationImpl@@IEAAJPEAX_KE@Z ====================
__int64 __fastcall StorageVDevMigrationImpl::NotifyMigrationBrownoutTransferProgressAtSourceImpl(
        StorageVDevMigrationImpl *this,
        _OVERLAPPED *a2,
        __int64 a3,
        unsigned __int8 a4)
{
  void *v4; // r10
  unsigned int v6; // ebx
  __int64 v7; // rdi
  const char *v8; // r9
  const char *v10; // r9
  wil::details::in1diag3 **v11; // rdx
  _DWORD v12[10]; // [rsp+0h] [rbp-78h] BYREF
  __int128 pExceptionObject; // [rsp+28h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int128 v15; // [rsp+40h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v4 = a2;
  if ( a3 == 0 || *((_DWORD *)this + 2) == 0 )
    return 0;
  v6 = 16 * a3;
  if ( 16 * (_DWORD)a3 != 16 * a3 )
  {
    v15 = 0;
    v16 = 0;
    gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&v15);
    throw (gsl::narrowing_error *)&v15;
  }
  if ( a4 == 100 )
  {
    LODWORD(v7) = 16 * a3;
  }
  else
  {
    a2 = (_OVERLAPPED *)(240 * (unsigned int)a4 / 0x64);
    v7 = a3 * (unsigned int)(256 - (_DWORD)a2);
    if ( (_DWORD)a3 * (256 - (_DWORD)a2) != v7 )
    {
      pExceptionObject = 0;
      v14 = 0;
      gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
      throw (gsl::narrowing_error *)&pExceptionObject;
    }
  }
  if ( (unsigned int)SetMaxQueueDepth(v4, a2, v7) == 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x7B,
        (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
        v8);
    }
    catch ( ... )
    {
      v11 = (wil::details::in1diag3 **)v12;
      *((_DWORD *)v11 + 8) = wil::details::in1diag3::Return_CaughtException(
                               v11[15],
                               (void *)0x86,
                               (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
                               v10);
      return v12[8];
    }
  }
  if ( (unsigned int)v7 <= v6 )
    *((_DWORD *)this + 2) = 0;
  return 0;
}


// ==================== 0x18001e6b4: ?OnMigrationRecoveryCompletionAtSourceImpl@StorageVDevMigrationImpl@@IEAAJPEAX_K@Z ====================
__int64 __fastcall StorageVDevMigrationImpl::OnMigrationRecoveryCompletionAtSourceImpl(
        StorageVDevMigrationImpl *this,
        _OVERLAPPED *a2,
        __int64 a3)
{
  const char *v3; // r9
  const char *v5; // r9
  __int64 v6; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v8; // [rsp+30h] [rbp+8h]

  *((_DWORD *)this + 2) = 1;
  if ( a3 != 0 && (unsigned int)SetMaxQueueDepth(a2, a2, 0) == 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xDF,
        (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
        v3);
    }
    catch ( ... )
    {
      *(_DWORD *)(v6 + 48) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0xE7,
                               (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
                               v5);
      return v8;
    }
  }
  return 0;
}


// ==================== 0x18001e700: ?QueryMigrationStatusImpl@StorageVDevMigrationImpl@@IEBAJPEAX_KPEAH@Z ====================
__int64 __fastcall StorageVDevMigrationImpl::QueryMigrationStatusImpl(
        StorageVDevMigrationImpl *this,
        void *a2,
        __int64 a3,
        char *a4)
{
  int v6; // ebx
  void *v7; // rdx
  unsigned int v8; // r8d
  __int64 v9; // rdi
  __int64 result; // rax
  __int128 pExceptionObject; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+50h] [rbp-28h]
  unsigned int v13; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0;
  v13 = 0;
  if ( a3 != 0 )
  {
    if ( (unsigned int)SyncDeviceIoControl(a2, 0x248034u, nullptr, nullptr, 0, &v13, 4u, nullptr) != 0 )
    {
      v9 = 16 * a3;
      if ( (unsigned int)v9 != v9 )
      {
        pExceptionObject = 0;
        v12 = 0;
        gsl::narrowing_error::narrowing_error((gsl::narrowing_error *)&pExceptionObject);
        throw (gsl::narrowing_error *)&pExceptionObject;
      }
      LOBYTE(v6) = v13 <= (unsigned int)v9;
    }
    else
    {
      wil::details::in1diag3::_Log_GetLastError(retaddr, v7, v8, a4);
    }
  }
  else
  {
    v6 = 1;
  }
  *(_DWORD *)a4 = v6;
  result = 0;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v13 = wil::details::in1diag3::Return_CaughtException(
              retaddr,
              (void *)0xB7,
              (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
              a4);
      result = v13;
      continue;
    }
    break;
  }
  return result;
}


// ==================== 0x18001e7e4: ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall wil::details::in1diag3::_Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v4, retaddr);
}


// ==================== 0x18001e810: ?what@narrowing_error@gsl@@UEBAPEBDXZ ====================
const char *__fastcall gsl::narrowing_error::what(gsl::narrowing_error *this)
{
  return "narrowing_error";
}


// ==================== 0x18001e820: ?<lambda_invoker_cdecl>@<lambda_150ab2c0462688d3403d70a0e0f04cf5>@@CA@XZ ====================
void __fastcall <lambda_150ab2c0462688d3403d70a0e0f04cf5>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VstorlibTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context)
    && fPending == 0 )
  {
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  }
}


// ==================== 0x18001e898: ??$_tlgWriteActivityAutoStop@$0CAA@$03@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z ====================
void __fastcall _tlgWriteActivityAutoStop<512,4>(const struct _tlgProvider_t *a1, const _GUID *a2)
{
  struct _EVENT_DATA_DESCRIPTOR v2; // [rsp+30h] [rbp-38h] BYREF

  if ( *(_DWORD *)a1 > 4u
    && (*((_DWORD *)a1 + 4) & 0x200LL) != 0
    && (*((_QWORD *)a1 + 3) & 0x200LL) == *((_QWORD *)a1 + 3) )
  {
    tlgWriteTransfer_EventWriteTransfer((int)a1, (int)&dword_18002AA4A, (int)a2, 0, 2u, &v2);
  }
}


// ==================== 0x18001eb3c: ?AssignAddress@@YAHPEAXPEAU_ADAPTER_ADDRESS@@KPEBG2PEBU_ADAPTER_STORAGE_SETTINGS@@@Z ====================
__int64 __fastcall AssignAddress(
        HANDLE hFile,
        struct _ADAPTER_ADDRESS *a2,
        __int64 a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  _QWORD InBuffer[10]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+90h] [rbp-70h]
  _BYTE v15[512]; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v16[512]; // [rsp+298h] [rbp+198h] BYREF
  int v17; // [rsp+498h] [rbp+398h]

  memset_0(&InBuffer[1], 0, 0x460u);
  v8 = *((_OWORD *)a2 + 1);
  *(_OWORD *)InBuffer = *(_OWORD *)a2;
  v9 = *((_OWORD *)a2 + 2);
  *(_OWORD *)&InBuffer[2] = v8;
  v10 = *((_OWORD *)a2 + 3);
  *(_OWORD *)&InBuffer[4] = v9;
  v11 = *((_OWORD *)a2 + 4);
  *(_OWORD *)&InBuffer[6] = v10;
  *(_QWORD *)&v10 = *((_QWORD *)a2 + 10);
  *(_OWORD *)&InBuffer[8] = v11;
  v14 = v10;
  v17 = 1536;
  if ( a4 != nullptr )
    _o_wcsncpy_s(v15, 256, a4, -1);
  if ( a5 != nullptr )
    _o_wcsncpy_s(v16, 256, a5, -1);
  return SyncDeviceIoControl(hFile, 0x248004u, nullptr, InBuffer, 0x468u, nullptr, 0, nullptr);
}


// ==================== 0x18001ec5c: ?CreateDevice@@YAPEAXPEBG0KHW4CreateStorageDeviceFlags@@PEBU_GUID@@PEBDK2@Z ====================
// Hidden C++ exception states: #wind=1
void *__fastcall CreateDevice(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  WCHAR *v3; // rsi
  bool v4; // r8
  __int64 v5; // rax
  signed int v6; // ebx
  int inited; // eax
  size_t v8; // rbx
  const void *v9; // r14
  wchar_t *v10; // rax
  size_t v11; // rbx
  __int64 v12; // rbx
  bool v13; // r8
  int v14; // edi
  void *v15; // rbx
  void *Src[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *FileHandle; // [rsp+70h] [rbp-90h] BYREF
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-88h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-58h] BYREF
  int EaBuffer; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v22; // [rsp+BCh] [rbp-44h]
  __int128 v23; // [rsp+CCh] [rbp-34h]
  __int64 v24; // [rsp+DCh] [rbp-24h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD v26[42]; // [rsp+100h] [rbp+0h] BYREF
  _QWORD v27[42]; // [rsp+250h] [rbp+150h] BYREF

  FileHandle = (void *)-1LL;
  *(_OWORD *)Src = 0;
  v3 = nullptr;
  DestinationString = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0;
  EaBuffer = 0;
  v22 = 0;
  v23 = 0;
  v24 = 0;
  memset_0(v26, 0, sizeof(v26));
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    "VstorCreateDevice",
    v4);
  v26[0] = &VstorlibTraceProvider::VstorCreateDevice::`vftable';
  VstorlibTraceProvider::VstorCreateDevice::StartActivity(
    (VstorlibTraceProvider::VstorCreateDevice *)v26,
    L"\\??\\STORVSP\\GUID\\{2ed37f68-a6e1-4c55-be02-2875a3562621}\\",
    a2,
    0x103u,
    1,
    0,
    nullptr,
    "SynthFcLun::PowerOn",
    0x3D7u,
    nullptr);
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  if ( v5 == 0 )
  {
    v6 = 87;
    goto LABEL_17;
  }
  inited = RtlDosPathNameToNtPathName_U_WithStatus(a2, Src, 0, 0);
  if ( inited < 0 )
    goto LABEL_6;
  v8 = LOWORD(Src[0]) >> 1;
  v9 = Src[1];
  v10 = (wchar_t *)malloc(2LL * (unsigned int)(v8 + 57));
  v3 = v10;
  if ( v10 != nullptr )
  {
    wmemcpy(v10, L"\\??\\STORVSP\\GUID\\{2ed37f68-a6e1-4c55-be02-2875a3562621}\\", 56);
    v11 = v8;
    memcpy_0(v10 + 56, v9, v11 * 2);
    v3[v11 + 56] = 0;
    inited = RtlInitUnicodeStringEx(&DestinationString, v3);
    if ( inited < 0 )
    {
LABEL_6:
      v6 = RtlNtStatusToDosError(inited);
      goto LABEL_17;
    }
    BYTE1(v22) = 10;
    WORD1(v22) = 25;
    *(_QWORD *)((char *)&v22 + 4) = *(_QWORD *)"StorVsp-v2";
    WORD6(v22) = *(_WORD *)"v2";
    BYTE14(v22) = aStorvspV2[10];
    HIDWORD(v24) = 0;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = nullptr;
    ObjectAttributes.Attributes = 64;
    ObjectAttributes.ObjectName = &DestinationString;
    *(__m128i *)&ObjectAttributes.SecurityDescriptor = 0;
    memset_0(v27, 0, sizeof(v27));
    v12 = v26[34];
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
      (wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
      "VstorCreateDevice_CreateFile",
      v13);
    v27[0] = &VstorlibTraceProvider::VstorCreateDevice_CreateFile::`vftable';
    VstorlibTraceProvider::VstorCreateDevice_CreateFile::StartActivity(
      (VstorlibTraceProvider::VstorCreateDevice_CreateFile *)v27,
      &DestinationString,
      nullptr,
      (const _GUID *)(v12 + 8));
    v14 = NtCreateFile(
            &FileHandle,
            0x103u,
            &ObjectAttributes,
            &IoStatusBlock,
            nullptr,
            0x80u,
            7u,
            2u,
            0x40u,
            &EaBuffer,
            0x2Cu);
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27,
      v14 != 0 ? v14 | 0x10000000 : 0);
    v27[0] = &VstorlibTraceProvider::VstorCreateDevice_CreateFile::`vftable';
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v27);
    if ( v14 >= 0 )
    {
      v6 = 0;
    }
    else if ( v14 == -1073741808 || v14 == -1073741766 )
    {
      v6 = -1069940716;
    }
    else
    {
      v6 = RtlNtStatusToDosError(v14);
      if ( v6 == 317 )
        v6 = v14;
    }
  }
  else
  {
    v6 = 14;
  }
LABEL_17:
  if ( Src[1] != nullptr )
  {
    RtlFreeUnicodeString((PUNICODE_STRING)Src);
    Src[1] = nullptr;
  }
  if ( v3 != nullptr )
    free(v3);
  SetLastError(v6);
  if ( v6 > 0 )
    v6 = (unsigned __int16)v6 | 0x80070000;
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26,
    v6);
  v15 = FileHandle;
  v26[0] = &VstorlibTraceProvider::VstorCreateDevice::`vftable';
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v26);
  return v15;
}


// ==================== 0x18001f064: ?Destroy@?$ActivityBase@VVstorlibTraceProvider@@$0A@$0CAA@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(
        wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this)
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
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(this, SRWLock);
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
          wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<VstorlibTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<VstorlibTraceProvider,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType>::ActivityData<class VstorlibTraceProvider, _TlgReflectorTag_Param0IsProviderType> *)(v4 + 8));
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
      (*(void (__fastcall **)(wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
    }
  }
}


// ==================== 0x18001f1a4: ?IgnoreCurrentThread@?$ActivityBase@VVstorlibTraceProvider@@$0A@$0CAA@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(
        wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this)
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


// ==================== 0x18001f220: ?LockExclusive@?$ActivityBase@VVstorlibTraceProvider@@$0A@$0CAA@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ ====================
RTL_SRWLOCK **__fastcall wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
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


// ==================== 0x18001f2cc: ?MountDevice@@YAHPEAX0PEBU_SCSI_ADDRESS@@EPEBU_GUID@@K2@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall MountDevice(void *a1, void *a2, const _SCSI_ADDRESS *a3)
{
  bool v7; // r8
  unsigned int v8; // ebx
  signed int LastError; // eax
  void *InBuffer; // [rsp+50h] [rbp-B0h] BYREF
  UCHAR PathId; // [rsp+58h] [rbp-A8h]
  UCHAR TargetId; // [rsp+59h] [rbp-A7h]
  UCHAR Lun; // [rsp+5Ah] [rbp-A6h]
  char v14; // [rsp+5Bh] [rbp-A5h]
  __m128i v15; // [rsp+5Ch] [rbp-A4h]
  int v16; // [rsp+6Ch] [rbp-94h]
  _QWORD v17[42]; // [rsp+70h] [rbp-90h] BYREF

  v15 = 0;
  if ( a3 == nullptr )
    return 0;
  memset_0(v17, 0, sizeof(v17));
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>(
    (wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    "VstorMountDevice",
    v7);
  v17[0] = &VstorlibTraceProvider::VstorMountDevice::`vftable';
  VstorlibTraceProvider::VstorMountDevice::StartActivity(
    (VstorlibTraceProvider::VstorMountDevice *)v17,
    a1,
    a2,
    a3->PathId,
    a3->TargetId,
    a3->Lun,
    0,
    nullptr,
    0,
    nullptr);
  InBuffer = a2;
  PathId = a3->PathId;
  TargetId = a3->TargetId;
  Lun = a3->Lun;
  v14 = 0;
  v16 = 0;
  v8 = SyncDeviceIoControl(a1, 0x248198u, nullptr, &InBuffer, 0x20u, nullptr, 0, nullptr);
  if ( v8 != 0 )
  {
    LastError = 0;
  }
  else
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17,
    LastError);
  v17[0] = &VstorlibTraceProvider::VstorMountDevice::`vftable';
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *)v17);
  return v8;
}


// ==================== 0x18001f440: ?NotifyFailure@?$ActivityBase@VVstorlibTraceProvider@@$0A@$0CAA@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@UEAA_NAEBUFailureInfo@2@@Z ====================
char __fastcall wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::NotifyFailure(
        wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this,
        const struct wil::FailureInfo *a2)
{
  const struct _tlgProvider_t *v4; // rax
  __int64 v5; // r8
  _DWORD *v6; // rcx
  int v7; // eax
  int v9; // [rsp+B0h] [rbp-80h] BYREF
  int v10; // [rsp+B4h] [rbp-7Ch] BYREF
  int v11; // [rsp+B8h] [rbp-78h] BYREF
  int v12; // [rsp+BCh] [rbp-74h] BYREF
  int v13; // [rsp+C0h] [rbp-70h] BYREF
  int v14; // [rsp+C4h] [rbp-6Ch] BYREF
  int v15; // [rsp+C8h] [rbp-68h] BYREF
  const unsigned __int16 *v16; // [rsp+D0h] [rbp-60h] BYREF
  const WCHAR *v17; // [rsp+D8h] [rbp-58h] BYREF
  const unsigned __int16 *v18; // [rsp+E0h] [rbp-50h] BYREF
  const WCHAR *v19; // [rsp+E8h] [rbp-48h] BYREF
  const unsigned __int16 *v20; // [rsp+F0h] [rbp-40h] BYREF
  const unsigned __int16 *v21; // [rsp+F8h] [rbp-38h] BYREF
  const WCHAR *v22; // [rsp+100h] [rbp-30h] BYREF
  const unsigned __int16 *v23; // [rsp+108h] [rbp-28h] BYREF
  const unsigned __int16 *v24; // [rsp+110h] [rbp-20h] BYREF
  __int64 v25; // [rsp+118h] [rbp-18h] BYREF
  PSRWLOCK SRWLock; // [rsp+120h] [rbp-10h] BYREF

  if ( (*((_BYTE *)a2 + 4) & 2) == 0 )
  {
    v4 = VstorlibTraceProvider::Provider();
    if ( *(_DWORD *)v4 > 2u
      && (*((_DWORD *)v4 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v4 + 3) & 0x200LL) == *((_QWORD *)v4 + 3) )
    {
      v16 = *((const unsigned __int16 **)a2 + 6);
      v9 = *((_DWORD *)a2 + 17);
      v10 = *((_DWORD *)a2 + 4);
      v17 = *((const WCHAR **)a2 + 15);
      v5 = *((_QWORD *)this + 34);
      v18 = *((const unsigned __int16 **)a2 + 14);
      v11 = *((_DWORD *)a2 + 26);
      v19 = *((const WCHAR **)a2 + 12);
      v20 = *((const unsigned __int16 **)a2 + 11);
      v12 = *((_DWORD *)a2 + 20);
      v21 = *((const unsigned __int16 **)a2 + 9);
      v13 = *((_DWORD *)a2 + 8);
      v22 = *((const WCHAR **)a2 + 3);
      v14 = *(_DWORD *)a2;
      v23 = *((const unsigned __int16 **)a2 + 16);
      v15 = *((_DWORD *)a2 + 16);
      v24 = *((const unsigned __int16 **)a2 + 7);
      LODWORD(SRWLock) = *((_DWORD *)a2 + 2);
      v25 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v4,
        &unk_18002ACBC,
        (const _GUID *)(v5 + 8),
        (const _GUID *)v4,
        (const struct _tlgWrapperByVal<8> *)&v25,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        &v24,
        (const struct _tlgWrapperByVal<4> *)&v15,
        &v23,
        (const struct _tlgWrapperByVal<4> *)&v14,
        &v22,
        (const struct _tlgWrapperByVal<4> *)&v13,
        &v21,
        (const struct _tlgWrapperByVal<4> *)&v12,
        &v20,
        &v19,
        (const struct _tlgWrapperByVal<4> *)&v11,
        &v18,
        &v17,
        (const struct _tlgWrapperByVal<4> *)&v10,
        (const struct _tlgWrapperByVal<4> *)&v9,
        &v16);
    }
  }
  SRWLock = nullptr;
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v6 = *((_DWORD **)this + 34);
  v7 = *((_DWORD *)a2 + 2);
  if ( v7 != v6[22] && (v7 != v6[18] || (int)v6[18] >= 0) )
    wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)(v6 + 20), a2);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}


// ==================== 0x18001f66c: ?Provider@VstorlibTraceProvider@@SAPEBU_tlgProvider_t@@XZ ====================
static const struct _tlgProvider_t *__fastcall VstorlibTraceProvider::Provider()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VstorlibTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending != 0 )
  {
    qword_18003B548 = 0;
    dword_18003B554 = 0;
    Context = &qword_18003B540;
    qword_18003B540 = (__int64)&VstorlibTraceProvider::`vftable';
    byte_18003B550 = 0;
    qword_18003B558 = &`VstorlibTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_150ab2c0462688d3403d70a0e0f04cf5>::<lambda_invoker_cdecl>);
    qword_18003B548 = (__int64)qword_18003B558;
    byte_18003B550 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(qword_18003B558);
    dword_18003B554 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18003B540 + 8))(&qword_18003B540);
    InitOnceComplete(&`VstorlibTraceProvider::Instance'::`2'::wrapper, 0, &qword_18003B540);
  }
  return *((const struct _tlgProvider_t **)Context + 1);
}


// ==================== 0x18001f780: ?SetMaxQueueDepth@@YAHPEAXPEAU_OVERLAPPED@@I@Z ====================
__int64 __fastcall SetMaxQueueDepth(void *a1, _OVERLAPPED *a2, int a3)
{
  int v4; // [rsp+40h] [rbp-18h] BYREF

  v4 = a3;
  return SyncDeviceIoControl(a1, 0x248030u, nullptr, &v4, 4u, nullptr, 0, nullptr);
}


// ==================== 0x18001f7dc: ?StartActivity@VstorCreateDevice@VstorlibTraceProvider@@QEAAXPEBG0KHIPEBU_GUID@@PEBDK1@Z ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice::StartActivity(
        VstorlibTraceProvider::VstorCreateDevice *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int a5,
        unsigned int a6,
        const _GUID *a7,
        const char *a8,
        unsigned int a9,
        const _GUID *a10)
{
  __int64 v10; // rsi
  __int64 v14; // rax
  __int128 v15; // xmm0
  RTL_SRWLOCK *v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  int v18; // edi
  __m128i *v19; // rsi
  __int64 v20; // rax
  int v21; // r9d
  const unsigned __int16 *v22; // rdx
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  int v27; // edx
  __int64 v28; // rax
  int v29; // eax
  unsigned int v30; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v31; // [rsp+34h] [rbp-CCh] BYREF
  int v32; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v33; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v34; // [rsp+48h] [rbp-B8h] BYREF
  __m128i v35; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v36; // [rsp+60h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+70h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v38; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v39; // [rsp+A0h] [rbp-60h]
  __int64 v40; // [rsp+A8h] [rbp-58h]
  PSRWLOCK *v41; // [rsp+B0h] [rbp-50h]
  __int64 v42; // [rsp+B8h] [rbp-48h]
  __m128i *v43; // [rsp+C0h] [rbp-40h]
  __int64 v44; // [rsp+C8h] [rbp-38h]
  const unsigned __int16 *v45; // [rsp+D0h] [rbp-30h]
  int v46; // [rsp+D8h] [rbp-28h]
  int v47; // [rsp+DCh] [rbp-24h]
  const unsigned __int16 *v48; // [rsp+E0h] [rbp-20h]
  int v49; // [rsp+E8h] [rbp-18h]
  int v50; // [rsp+ECh] [rbp-14h]
  __int64 *v51; // [rsp+F0h] [rbp-10h]
  __int64 v52; // [rsp+F8h] [rbp-8h]
  int *v53; // [rsp+100h] [rbp+0h]
  __int64 v54; // [rsp+108h] [rbp+8h]
  unsigned int *v55; // [rsp+110h] [rbp+10h]
  __int64 v56; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v57; // [rsp+120h] [rbp+20h]
  int v58; // [rsp+128h] [rbp+28h]
  int v59; // [rsp+12Ch] [rbp+2Ch]
  unsigned int *v60; // [rsp+130h] [rbp+30h]
  __int64 v61; // [rsp+138h] [rbp+38h]

  v10 = a4;
  if ( a10 != nullptr )
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      SRWLock);
    v14 = *((_QWORD *)this + 34);
    v15 = (__int128)*a10;
    v16 = SRWLock[0];
    *(_BYTE *)(v14 + 4) = 1;
    *(__int128 *)(v14 + 24) = v15;
    if ( v16 != nullptr )
      ReleaseSRWLockExclusive(v16);
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v17 = VstorlibTraceProvider::Provider();
  v18 = (int)v17;
  if ( *(_DWORD *)v17 > 4u
    && (*((_DWORD *)v17 + 4) & 0x200LL) != 0
    && (*((_QWORD *)v17 + 3) & 0x200LL) == *((_QWORD *)v17 + 3) )
  {
    v30 = a9;
    v31 = a6;
    v32 = a5;
    v33 = v10;
    if ( a7 != nullptr )
    {
      v19 = &v35;
      v35 = (__m128i)*a7;
    }
    else
    {
      v19 = (__m128i *)&v36;
      v36 = 0;
    }
    LODWORD(SRWLock[0]) = GetCurrentThreadId();
    v20 = *((_QWORD *)this + 34);
    v34 = 0;
    if ( *(_BYTE *)(v20 + 4) == 0
      || (v21 = v20 + 24, *(_DWORD *)(v20 + 24) == 0)
      && *(_DWORD *)(v20 + 28) == 0
      && *(_DWORD *)(v20 + 32) == 0
      && *(_DWORD *)(v20 + 36) == 0 )
    {
      v21 = 0;
    }
    v22 = (const unsigned __int16 *)a8;
    v23 = v20 + 8;
    v24 = -1;
    v61 = 4;
    v60 = &v30;
    if ( a8 != nullptr )
    {
      v25 = -1;
      do
        ++v25;
      while ( a8[v25] != 0 );
      v26 = v25 + 1;
    }
    else
    {
      v22 = &word_18002563D;
      v26 = 1;
    }
    v58 = v26;
    v55 = &v31;
    v53 = &v32;
    v57 = v22;
    v27 = 2;
    v51 = &v33;
    v59 = 0;
    v56 = 4;
    v54 = 4;
    v52 = 8;
    if ( a3 != nullptr )
    {
      v28 = -1;
      do
        ++v28;
      while ( a3[v28] != 0 );
      v29 = 2 * v28 + 2;
    }
    else
    {
      a3 = &pwszBaseUri;
      v29 = 2;
    }
    v48 = a3;
    v49 = v29;
    v50 = 0;
    if ( a2 != nullptr )
    {
      do
        ++v24;
      while ( a2[v24] != 0 );
      v27 = 2 * v24 + 2;
    }
    else
    {
      a2 = &pwszBaseUri;
    }
    v46 = v27;
    v41 = SRWLock;
    v45 = a2;
    v39 = &v34;
    v47 = 0;
    v43 = v19;
    v44 = 16;
    v42 = 4;
    v40 = 8;
    tlgWriteTransfer_EventWriteTransfer(v18, (int)&dword_18002ABC2, v23, v21, 0xCu, &v38);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VstorlibTraceProvider::VstorCreateDevice *)((char *)this + 288));
}


// ==================== 0x18001fa94: ?StartActivity@VstorCreateDevice_CreateFile@VstorlibTraceProvider@@QEAAXAEAU_UNICODE_STRING@@PEBU_GUID@@1@Z ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice_CreateFile::StartActivity(
        VstorlibTraceProvider::VstorCreateDevice_CreateFile *this,
        _UNICODE_STRING *a2,
        __m128i *a3,
        const _GUID *a4)
{
  __int64 v8; // rax
  __int128 v9; // xmm0
  RTL_SRWLOCK *v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  int v12; // edi
  __m128i v13; // xmm0
  __m128i *v14; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // r9d
  int Length; // ecx
  __int64 v19; // [rsp+38h] [rbp-69h] BYREF
  __m128i v20; // [rsp+40h] [rbp-61h] BYREF
  __int128 v21; // [rsp+50h] [rbp-51h] BYREF
  PSRWLOCK SRWLock; // [rsp+60h] [rbp-41h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v23; // [rsp+68h] [rbp-39h] BYREF
  __int64 *v24; // [rsp+88h] [rbp-19h]
  __int64 v25; // [rsp+90h] [rbp-11h]
  PSRWLOCK *p_SRWLock; // [rsp+98h] [rbp-9h]
  __int64 v27; // [rsp+A0h] [rbp-1h]
  __m128i *v28; // [rsp+A8h] [rbp+7h]
  __int64 v29; // [rsp+B0h] [rbp+Fh]
  _DWORD *v30; // [rsp+B8h] [rbp+17h]
  __int64 v31; // [rsp+C0h] [rbp+1Fh]
  PWSTR Buffer; // [rsp+C8h] [rbp+27h]
  _DWORD v33[2]; // [rsp+D0h] [rbp+2Fh] BYREF

  if ( a4 != nullptr )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v8 = *((_QWORD *)this + 34);
    v9 = (__int128)*a4;
    v10 = SRWLock;
    *(_BYTE *)(v8 + 4) = 1;
    *(__int128 *)(v8 + 24) = v9;
    if ( v10 != nullptr )
      ReleaseSRWLockExclusive(v10);
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v11 = VstorlibTraceProvider::Provider();
  v12 = (int)v11;
  if ( *(_DWORD *)v11 > 4u
    && (*((_DWORD *)v11 + 4) & 0x200LL) != 0
    && (*((_QWORD *)v11 + 3) & 0x200LL) == *((_QWORD *)v11 + 3) )
  {
    if ( a3 != nullptr )
    {
      v13 = *a3;
      v14 = &v20;
      v20 = v13;
    }
    else
    {
      v14 = (__m128i *)&v21;
      v21 = 0;
    }
    CurrentThreadId = GetCurrentThreadId();
    v16 = *((_QWORD *)this + 34);
    LODWORD(SRWLock) = CurrentThreadId;
    v19 = 0;
    if ( *(_BYTE *)(v16 + 4) == 0
      || (v17 = v16 + 24, *(_DWORD *)(v16 + 24) == 0)
      && *(_DWORD *)(v16 + 28) == 0
      && *(_DWORD *)(v16 + 32) == 0
      && *(_DWORD *)(v16 + 36) == 0 )
    {
      v17 = 0;
    }
    v31 = 2;
    v30 = v33;
    Length = a2->Length;
    Buffer = a2->Buffer;
    p_SRWLock = &SRWLock;
    v24 = &v19;
    v33[0] = Length;
    v33[1] = 0;
    v28 = v14;
    v29 = 16;
    v27 = 4;
    v25 = 8;
    tlgWriteTransfer_EventWriteTransfer(v12, (int)&dword_18002B18A, v16 + 8, v17, 7u, &v23);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VstorlibTraceProvider::VstorCreateDevice_CreateFile *)((char *)this + 288));
}


// ==================== 0x18001fc5c: ?StartActivity@VstorMountDevice@VstorlibTraceProvider@@QEAAXPEAX0EEEEPEBU_GUID@@K1@Z ====================
void __fastcall VstorlibTraceProvider::VstorMountDevice::StartActivity(
        VstorlibTraceProvider::VstorMountDevice *this,
        void *a2,
        void *a3,
        char a4,
        char a5,
        char a6,
        char a7,
        const _GUID *a8,
        unsigned int a9,
        const _GUID *a10)
{
  __int64 v14; // rax
  __int128 v15; // xmm0
  RTL_SRWLOCK *v16; // rcx
  const struct _tlgProvider_t *v17; // rax
  int v18; // edi
  __m128i *v19; // rsi
  DWORD CurrentThreadId; // eax
  __int64 v21; // r8
  int v22; // r9d
  char v23; // [rsp+38h] [rbp-D0h] BYREF
  char v24; // [rsp+39h] [rbp-CFh] BYREF
  char v25; // [rsp+3Ah] [rbp-CEh] BYREF
  char v26; // [rsp+3Bh] [rbp-CDh] BYREF
  unsigned int v27; // [rsp+3Ch] [rbp-CCh] BYREF
  void *v28; // [rsp+40h] [rbp-C8h] BYREF
  void *v29; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v30; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v31; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+68h] [rbp-A0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+78h] [rbp-90h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v34; // [rsp+88h] [rbp-80h] BYREF
  __int64 *v35; // [rsp+A8h] [rbp-60h]
  __int64 v36; // [rsp+B0h] [rbp-58h]
  PSRWLOCK *v37; // [rsp+B8h] [rbp-50h]
  __int64 v38; // [rsp+C0h] [rbp-48h]
  void **v39; // [rsp+C8h] [rbp-40h]
  __int64 v40; // [rsp+D0h] [rbp-38h]
  void **v41; // [rsp+D8h] [rbp-30h]
  __int64 v42; // [rsp+E0h] [rbp-28h]
  char *v43; // [rsp+E8h] [rbp-20h]
  __int64 v44; // [rsp+F0h] [rbp-18h]
  char *v45; // [rsp+F8h] [rbp-10h]
  __int64 v46; // [rsp+100h] [rbp-8h]
  char *v47; // [rsp+108h] [rbp+0h]
  __int64 v48; // [rsp+110h] [rbp+8h]
  char *v49; // [rsp+118h] [rbp+10h]
  __int64 v50; // [rsp+120h] [rbp+18h]
  __m128i *v51; // [rsp+128h] [rbp+20h]
  __int64 v52; // [rsp+130h] [rbp+28h]
  unsigned int *v53; // [rsp+138h] [rbp+30h]
  __int64 v54; // [rsp+140h] [rbp+38h]

  if ( a10 != nullptr )
  {
    SRWLock[0] = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      SRWLock);
    v14 = *((_QWORD *)this + 34);
    v15 = (__int128)*a10;
    v16 = SRWLock[0];
    *(_BYTE *)(v14 + 4) = 1;
    *(__int128 *)(v14 + 24) = v15;
    if ( v16 != nullptr )
      ReleaseSRWLockExclusive(v16);
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(this);
  v17 = VstorlibTraceProvider::Provider();
  v18 = (int)v17;
  if ( *(_DWORD *)v17 > 4u
    && (*((_DWORD *)v17 + 4) & 0x200LL) != 0
    && (*((_QWORD *)v17 + 3) & 0x200LL) == *((_QWORD *)v17 + 3) )
  {
    v27 = a9;
    if ( a8 != nullptr )
    {
      v19 = &v31;
      v31 = (__m128i)*a8;
    }
    else
    {
      v19 = (__m128i *)&v32;
      v32 = 0;
    }
    v23 = a7;
    v24 = a6;
    v25 = a5;
    v26 = a4;
    v28 = a3;
    v29 = a2;
    CurrentThreadId = GetCurrentThreadId();
    v21 = *((_QWORD *)this + 34);
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v30 = 0;
    if ( *(_BYTE *)(v21 + 4) == 0
      || (v22 = v21 + 24, *(_DWORD *)(v21 + 24) == 0)
      && *(_DWORD *)(v21 + 28) == 0
      && *(_DWORD *)(v21 + 32) == 0
      && *(_DWORD *)(v21 + 36) == 0 )
    {
      v22 = 0;
    }
    v54 = 4;
    v53 = &v27;
    v51 = v19;
    v49 = &v23;
    v52 = 16;
    v47 = &v24;
    v50 = 1;
    v45 = &v25;
    v43 = &v26;
    v41 = &v28;
    v39 = &v29;
    v37 = SRWLock;
    v35 = &v30;
    v48 = 1;
    v46 = 1;
    v44 = 1;
    v42 = 8;
    v40 = 8;
    v38 = 4;
    v36 = 8;
    tlgWriteTransfer_EventWriteTransfer(v18, (int)&dword_18002AE4D, v21 + 8, v22, 0xCu, &v34);
  }
  if ( *((_DWORD *)this + 78) == 0 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((VstorlibTraceProvider::VstorMountDevice *)((char *)this + 288));
}


// ==================== 0x18001fed0: ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ ====================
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


// ==================== 0x18001ff6c: ?Stop@?$ActivityBase@VVstorlibTraceProvider@@$0A@$0CAA@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
        wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this,
        int a2)
{
  __int64 v4; // rax
  int v5; // ebx
  int v6; // ebx
  const struct _tlgProvider_t *v7; // rax
  const struct _tlgProvider_t *v8; // rbx
  const _GUID *v9; // r9
  const struct wil::FailureInfo *v10; // rdx
  DWORD CurrentThreadId; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v12; // [rsp+48h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+50h] [rbp-C8h] BYREF
  _BYTE v14[160]; // [rsp+60h] [rbp-B8h] BYREF

  SRWLock[0] = nullptr;
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v4 = *((_QWORD *)this + 34);
  v5 = *(_DWORD *)(v4 + 248);
  if ( v5 < 1 )
  {
    memset_0(v14, 0, 0x98u);
    wil::details::WilFailFast((wil::details *)v14, v10);
  }
  if ( *(int *)(v4 + 72) >= 0 )
    *(_DWORD *)(v4 + 72) = a2;
  v6 = v5 - 1;
  *(_DWORD *)(v4 + 248) = v6;
  if ( SRWLock[0] != nullptr )
    ReleaseSRWLockExclusive(SRWLock[0]);
  if ( v6 != 0 )
  {
    v7 = VstorlibTraceProvider::Provider();
    v8 = v7;
    if ( *(_DWORD *)v7 > 5u
      && (*((_DWORD *)v7 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x200LL) == *((_QWORD *)v7 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      LODWORD(SRWLock[0]) = a2;
      v12 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v8,
        &unk_18002ADF4,
        (const _GUID *)(*((_QWORD *)this + 34) + 8LL),
        v9,
        (const struct _tlgWrapperByVal<8> *)&v12,
        (const struct _tlgWrapperByVal<4> *)SRWLock,
        (const struct _tlgWrapperByVal<4> *)&CurrentThreadId);
    }
  }
  else
  {
    (*(void (__fastcall **)(wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *))(*(_QWORD *)this + 8LL))(this);
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x1800200d0: ?StopActivity@VstorCreateDevice@VstorlibTraceProvider@@MEAAXXZ ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice::StopActivity(VstorlibTraceProvider::VstorCreateDevice *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  _DWORD *v10; // r8
  const WCHAR *v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  const _GUID *v18; // r9
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  int v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-60h] BYREF
  const unsigned __int16 *v27; // [rsp+F0h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+F8h] [rbp-50h] BYREF
  const unsigned __int16 *v29; // [rsp+100h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+108h] [rbp-40h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-38h] BYREF
  const unsigned __int16 *v32; // [rsp+118h] [rbp-30h] BYREF
  const WCHAR *v33; // [rsp+120h] [rbp-28h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-20h] BYREF
  const unsigned __int16 *v35; // [rsp+130h] [rbp-18h] BYREF
  __int64 v36; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v12 = SRWLock;
    **v1 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = VstorlibTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u
      && (*((_DWORD *)v13 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v13 + 3) & 0x200LL) == *((_QWORD *)v13 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v26 = 0;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18002AC6A,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = VstorlibTraceProvider::Provider();
    v8 = (const _GUID *)v7;
    if ( *(_DWORD *)v7 > 4u
      && (*((_DWORD *)v7 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x200LL) == *((_QWORD *)v7 + 3) )
    {
      v27 = *((const unsigned __int16 **)v5 + 6);
      v9 = v7;
      v20 = v5[17];
      v21 = v5[4];
      v28 = *((const WCHAR **)v5 + 15);
      v29 = *((const unsigned __int16 **)v5 + 14);
      v10 = *v1;
      v22 = v5[26];
      v11 = *((const WCHAR **)v5 + 12);
      v26 = 0;
      v30 = v11;
      v31 = *((const unsigned __int16 **)v5 + 11);
      v23 = v5[20];
      v32 = *((const unsigned __int16 **)v5 + 9);
      v24 = v5[8];
      v33 = *((const WCHAR **)v5 + 3);
      v25 = *v5;
      v34 = *((const unsigned __int16 **)v5 + 16);
      v19 = v5[16];
      v35 = *((const unsigned __int16 **)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v36 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18002AA76,
        (const _GUID *)(v10 + 2),
        v8,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        &v35,
        (const struct _tlgWrapperByVal<4> *)&v19,
        &v34,
        (const struct _tlgWrapperByVal<4> *)&v25,
        &v33,
        (const struct _tlgWrapperByVal<4> *)&v24,
        &v32,
        (const struct _tlgWrapperByVal<4> *)&v23,
        &v31,
        &v30,
        (const struct _tlgWrapperByVal<4> *)&v22,
        &v29,
        &v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        &v27);
    }
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x1800203d0: ?StopActivity@VstorCreateDevice_CreateFile@VstorlibTraceProvider@@MEAAXXZ ====================
void __fastcall VstorlibTraceProvider::VstorCreateDevice_CreateFile::StopActivity(
        VstorlibTraceProvider::VstorCreateDevice_CreateFile *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  _DWORD *v10; // r8
  const WCHAR *v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  const _GUID *v18; // r9
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  int v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-60h] BYREF
  const unsigned __int16 *v27; // [rsp+F0h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+F8h] [rbp-50h] BYREF
  const unsigned __int16 *v29; // [rsp+100h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+108h] [rbp-40h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-38h] BYREF
  const unsigned __int16 *v32; // [rsp+118h] [rbp-30h] BYREF
  const WCHAR *v33; // [rsp+120h] [rbp-28h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-20h] BYREF
  const unsigned __int16 *v35; // [rsp+130h] [rbp-18h] BYREF
  __int64 v36; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v12 = SRWLock;
    **v1 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = VstorlibTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u
      && (*((_DWORD *)v13 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v13 + 3) & 0x200LL) == *((_QWORD *)v13 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v26 = 0;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18002B23F,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = VstorlibTraceProvider::Provider();
    v8 = (const _GUID *)v7;
    if ( *(_DWORD *)v7 > 4u
      && (*((_DWORD *)v7 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x200LL) == *((_QWORD *)v7 + 3) )
    {
      v27 = *((const unsigned __int16 **)v5 + 6);
      v9 = v7;
      v20 = v5[17];
      v21 = v5[4];
      v28 = *((const WCHAR **)v5 + 15);
      v29 = *((const unsigned __int16 **)v5 + 14);
      v10 = *v1;
      v22 = v5[26];
      v11 = *((const WCHAR **)v5 + 12);
      v26 = 0;
      v30 = v11;
      v31 = *((const unsigned __int16 **)v5 + 11);
      v23 = v5[20];
      v32 = *((const unsigned __int16 **)v5 + 9);
      v24 = v5[8];
      v33 = *((const WCHAR **)v5 + 3);
      v25 = *v5;
      v34 = *((const unsigned __int16 **)v5 + 16);
      v19 = v5[16];
      v35 = *((const unsigned __int16 **)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v36 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18002AEE8,
        (const _GUID *)(v10 + 2),
        v8,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        &v35,
        (const struct _tlgWrapperByVal<4> *)&v19,
        &v34,
        (const struct _tlgWrapperByVal<4> *)&v25,
        &v33,
        (const struct _tlgWrapperByVal<4> *)&v24,
        &v32,
        (const struct _tlgWrapperByVal<4> *)&v23,
        &v31,
        &v30,
        (const struct _tlgWrapperByVal<4> *)&v22,
        &v29,
        &v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        &v27);
    }
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x1800206d0: ?StopActivity@VstorMountDevice@VstorlibTraceProvider@@MEAAXXZ ====================
void __fastcall VstorlibTraceProvider::VstorMountDevice::StopActivity(VstorlibTraceProvider::VstorMountDevice *this)
{
  _DWORD **v1; // rbx
  int *v3; // rax
  int v4; // ecx
  int *v5; // rsi
  RTL_SRWLOCK *v6; // rcx
  const struct _tlgProvider_t *v7; // rax
  const _GUID *v8; // r9
  const struct _tlgProvider_t *v9; // rcx
  _DWORD *v10; // r8
  const WCHAR *v11; // rax
  RTL_SRWLOCK *v12; // rcx
  const struct _tlgProvider_t *v13; // rax
  const struct _tlgProvider_t *v14; // rbx
  DWORD CurrentThreadId; // eax
  __int64 v16; // r8
  int v17; // eax
  const _GUID *v18; // r9
  int v19; // [rsp+C8h] [rbp-80h] BYREF
  int v20; // [rsp+CCh] [rbp-7Ch] BYREF
  int v21; // [rsp+D0h] [rbp-78h] BYREF
  int v22; // [rsp+D4h] [rbp-74h] BYREF
  int v23; // [rsp+D8h] [rbp-70h] BYREF
  int v24; // [rsp+DCh] [rbp-6Ch] BYREF
  int v25; // [rsp+E0h] [rbp-68h] BYREF
  __int64 v26; // [rsp+E8h] [rbp-60h] BYREF
  const unsigned __int16 *v27; // [rsp+F0h] [rbp-58h] BYREF
  const WCHAR *v28; // [rsp+F8h] [rbp-50h] BYREF
  const unsigned __int16 *v29; // [rsp+100h] [rbp-48h] BYREF
  const WCHAR *v30; // [rsp+108h] [rbp-40h] BYREF
  const unsigned __int16 *v31; // [rsp+110h] [rbp-38h] BYREF
  const unsigned __int16 *v32; // [rsp+118h] [rbp-30h] BYREF
  const WCHAR *v33; // [rsp+120h] [rbp-28h] BYREF
  const unsigned __int16 *v34; // [rsp+128h] [rbp-20h] BYREF
  const unsigned __int16 *v35; // [rsp+130h] [rbp-18h] BYREF
  __int64 v36; // [rsp+138h] [rbp-10h] BYREF
  PSRWLOCK SRWLock; // [rsp+140h] [rbp-8h] BYREF

  v1 = (_DWORD **)((char *)this + 272);
  v3 = *((int **)this + 34);
  v4 = v3[18];
  if ( v4 >= 0 || v4 != v3[22] || (v5 = v3 + 20, v3 == (int *)-80LL) )
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v12 = SRWLock;
    **v1 = 2;
    if ( v12 != nullptr )
      ReleaseSRWLockExclusive(v12);
    v13 = VstorlibTraceProvider::Provider();
    v14 = v13;
    if ( *(_DWORD *)v13 > 4u
      && (*((_DWORD *)v13 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v13 + 3) & 0x200LL) == *((_QWORD *)v13 + 3) )
    {
      CurrentThreadId = GetCurrentThreadId();
      v16 = *((_QWORD *)this + 34);
      LODWORD(SRWLock) = CurrentThreadId;
      v17 = *(_DWORD *)(v16 + 72);
      v26 = 0;
      v19 = v17;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v14,
        &unk_18002B1EE,
        (const _GUID *)(v16 + 8),
        v18,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<4> *)&v19,
        (const struct _tlgWrapperByVal<4> *)&SRWLock);
    }
  }
  else
  {
    SRWLock = nullptr;
    wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (__int64)this,
      &SRWLock);
    v6 = SRWLock;
    **v1 = 2;
    if ( v6 != nullptr )
      ReleaseSRWLockExclusive(v6);
    v7 = VstorlibTraceProvider::Provider();
    v8 = (const _GUID *)v7;
    if ( *(_DWORD *)v7 > 4u
      && (*((_DWORD *)v7 + 4) & 0x200LL) != 0
      && (*((_QWORD *)v7 + 3) & 0x200LL) == *((_QWORD *)v7 + 3) )
    {
      v27 = *((const unsigned __int16 **)v5 + 6);
      v9 = v7;
      v20 = v5[17];
      v21 = v5[4];
      v28 = *((const WCHAR **)v5 + 15);
      v29 = *((const unsigned __int16 **)v5 + 14);
      v10 = *v1;
      v22 = v5[26];
      v11 = *((const WCHAR **)v5 + 12);
      v26 = 0;
      v30 = v11;
      v31 = *((const unsigned __int16 **)v5 + 11);
      v23 = v5[20];
      v32 = *((const unsigned __int16 **)v5 + 9);
      v24 = v5[8];
      v33 = *((const WCHAR **)v5 + 3);
      v25 = *v5;
      v34 = *((const unsigned __int16 **)v5 + 16);
      v19 = v5[16];
      v35 = *((const unsigned __int16 **)v5 + 7);
      LODWORD(SRWLock) = v5[2];
      v36 = 0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        v9,
        &unk_18002B03F,
        (const _GUID *)(v10 + 2),
        v8,
        (const struct _tlgWrapperByVal<8> *)&v26,
        (const struct _tlgWrapperByVal<8> *)&v36,
        (const struct _tlgWrapperByVal<4> *)&SRWLock,
        &v35,
        (const struct _tlgWrapperByVal<4> *)&v19,
        &v34,
        (const struct _tlgWrapperByVal<4> *)&v25,
        &v33,
        (const struct _tlgWrapperByVal<4> *)&v24,
        &v32,
        (const struct _tlgWrapperByVal<4> *)&v23,
        &v31,
        &v30,
        (const struct _tlgWrapperByVal<4> *)&v22,
        &v29,
        &v28,
        (const struct _tlgWrapperByVal<4> *)&v21,
        (const struct _tlgWrapperByVal<4> *)&v20,
        &v27);
    }
  }
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::IgnoreCurrentThread(this);
}


// ==================== 0x1800209c8: ?SyncDeviceIoControl@@YAHPEAXKPEAU_OVERLAPPED@@0K0KPEAK@Z ====================
__int64 __fastcall SyncDeviceIoControl(
        HANDLE hFile,
        DWORD dwIoControlCode,
        LPOVERLAPPED lpOverlapped,
        void *lpInBuffer,
        DWORD nInBufferSize,
        void *lpOutBuffer,
        DWORD nOutBufferSize,
        unsigned int *a8)
{
  void *v8; // rbx
  struct _OVERLAPPED *v10; // rbp
  unsigned __int64 EventW; // rax
  unsigned int OverlappedResult; // edi
  __int128 v16; // [rsp+40h] [rbp-68h] BYREF
  __int128 v17; // [rsp+50h] [rbp-58h]
  DWORD BytesReturned; // [rsp+60h] [rbp-48h] BYREF

  BytesReturned = 0;
  v8 = nullptr;
  v10 = lpOverlapped;
  v16 = 0;
  v17 = 0;
  if ( lpOverlapped == nullptr )
  {
    v10 = (struct _OVERLAPPED *)&v16;
    EventW = (unsigned __int64)CreateEventW(nullptr, true, false, nullptr);
    v8 = (void *)EventW;
    if ( EventW == 0 )
    {
      OverlappedResult = 0;
      goto LABEL_10;
    }
    *((_QWORD *)&v17 + 1) = EventW | 1;
  }
  OverlappedResult = DeviceIoControl(
                       hFile,
                       dwIoControlCode,
                       lpInBuffer,
                       nInBufferSize,
                       lpOutBuffer,
                       nOutBufferSize,
                       &BytesReturned,
                       v10);
  if ( OverlappedResult == 0 && GetLastError() == 997 )
    OverlappedResult = GetOverlappedResult(hFile, v10, &BytesReturned, true);
  if ( v8 != nullptr )
    CloseHandle(v8);
LABEL_10:
  if ( a8 != nullptr )
    *a8 = BytesReturned;
  return OverlappedResult;
}


// ==================== 0x180020b00: ?WasAlreadyReportedToTelemetry@VstorCreateDevice_CreateFile@VstorlibTraceProvider@@MEAA_NJ@Z ====================
bool __fastcall VstorlibTraceProvider::VstorCreateDevice_CreateFile::WasAlreadyReportedToTelemetry(
        VstorlibTraceProvider::VstorCreateDevice_CreateFile *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}


// ==================== 0x180020b1c: ?zInternalStart@?$ActivityBase@VVstorlibTraceProvider@@$0A@$0CAA@$03$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ ====================
void __fastcall wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        wil::ActivityBase<class VstorlibTraceProvider, 0, 512, 4, 0, _TlgReflectorTag_Param0IsProviderType> *this)
{
  __int64 v2; // rbx
  const struct _tlgProvider_t *v3; // rax
  RTL_SRWLOCK *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-18h] BYREF

  SRWLock = nullptr;
  wil::ActivityBase<VstorlibTraceProvider,0,512,4,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v2 = *((_QWORD *)this + 34);
  v3 = VstorlibTraceProvider::Provider();
  if ( *(_DWORD *)v3 > 4u
    && (*((_DWORD *)v3 + 4) & 0x200LL) != 0
    && (*((_QWORD *)v3 + 3) & 0x200LL) == *((_QWORD *)v3 + 3) )
  {
    EventActivityIdControl(3u, (LPGUID)(v2 + 8));
  }
  else
  {
    *(_OWORD *)(v2 + 8) = 0;
  }
  v4 = SRWLock;
  *(_DWORD *)v2 = 1;
  if ( v4 != nullptr )
    ReleaseSRWLockExclusive(v4);
}


// ==================== 0x180020d70: _alloca_probe ====================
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


// ==================== 0x180020dc4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x180020ee8: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800024EC;
}


// ==================== 0x180020ff0: `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1 ====================
void __fastcall `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>>> *)(a2 + 32));
}


// ==================== 0x180021002: `Vml::VmDllModule<SynthFcModule>::AttachToProcess'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmDllModule<SynthFcModule>::AttachToProcess'::`1'::catch$0(
        Vml::VmModule<SynthFcModule> *a1,
        __int64 a2)
{
  if ( *(_BYTE *)(a2 + 32) != 0 )
    Vml::VmModule<SynthFcModule>::Finalize(a1);
  throw;
}


// ==================== 0x18002102a: `Vml::Details::CacheModulePath'::`1'::dtor$0 ====================
void __fastcall `Vml::Details::CacheModulePath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 32));
}


// ==================== 0x18002103c: `SynthFcVdev::SetActiveWwnPair'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::SetActiveWwnPair'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 32));
}


// ==================== 0x18002104e: `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllGetClassObject'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllGetClassObject'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18002108a: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x1800210ae: `SynthFcVdev::Initialize'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
}


// ==================== 0x1800210c0: `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllRegisterServer'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllRegisterServer'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 48));
}


// ==================== 0x1800210d2: `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllRegisterServer'::`1'::catch$2 ====================
__int64 __fastcall `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllRegisterServer'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18002110e: `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllUnregisterServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComDllModule<SynthFcModule,Vml::VmDllModule<SynthFcModule> >::DllUnregisterServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x16D5,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18002114a: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmpModuleInfo::~VmpModuleInfo((Vml::VmpModuleInfo *)(a2 + 48));
}


// ==================== 0x18002115c: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 112));
}


// ==================== 0x18002116e: `Marshal::Details::WriteXmlVoid<bool>'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::WriteXmlVoid<bool>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x180021180: `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x1800211a4: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x1800211b6: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18002121b: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x18002122d: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x18002123f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x1800212a8: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18002131b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x180021373: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x1800213dc: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18002144f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800214c2: `_VML_ETW_TRACE::SetVirtualMachineId'::`1'::catch$0 ====================
__int64 `_VML_ETW_TRACE::SetVirtualMachineId'::`1'::catch$0()
{
  return 0;
}


// ==================== 0x18002150c: `std::map<unsigned char,unsigned char,std::less<unsigned char>,std::allocator<std::pair<unsigned char const ,unsigned char> > >::insert<std::pair<unsigned char,unsigned char>,0>'::`1'::dtor$2 ====================
void __fastcall `std::map<unsigned char,unsigned char,std::less<unsigned char>,std::allocator<std::pair<unsigned char const ,unsigned char> > >::insert<std::pair<unsigned char,unsigned char>,0>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned char const,unsigned char>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned char const,unsigned char>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<unsigned char const, unsigned char>, void *>>> *)(a2 + 64));
}


// ==================== 0x18002151e: `GuestScsiAddressGenerator::AddGuestToHostMapping'::`1'::catch$0 ====================
__int64 __fastcall `GuestScsiAddressGenerator::AddGuestToHostMapping'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 32) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_180024558, a3);
  return 0;
}


// ==================== 0x180021556: `GuestScsiAddressGenerator::AssignGuestAddress'::`1'::catch$0 ====================
__int64 __fastcall `GuestScsiAddressGenerator::AssignGuestAddress'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 36) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_180024568, a3);
  return 0;
}


// ==================== 0x18002158e: `SynthFcLun::GetLunPnpInstancePath'::`1'::catch$0 ====================
__int64 __fastcall `SynthFcLun::GetLunPnpInstancePath'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 48) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_180024588, a3);
  return 0;
}


// ==================== 0x1800215c6: `SynthFcLun::SetLunPnpInstancePath'::`1'::catch$0 ====================
__int64 __fastcall `SynthFcLun::SetLunPnpInstancePath'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 128) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_180024578, a3);
  return 0;
}


// ==================== 0x180021601: `SynthFcLun::SetVirtualMachineAndDeviceIds'::`1'::catch$0 ====================
__int64 __fastcall `SynthFcLun::SetVirtualMachineAndDeviceIds'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 80) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x339,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfclun.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002163d: `Vml::VmComClassObject<SynthFcVdev>::CreateInstance'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComClassObject<SynthFcVdev>::CreateInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32));
}


// ==================== 0x180021661: `Vml::VmComClassObject<SynthFcVdev>::CreateInstance'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComClassObject<SynthFcVdev>::CreateInstance'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18002169d: `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xDA4,
    (unsigned int)"onecore\\vm\\common\\vml\\VmSharableObject.h",
    a4);
  return 0;
}


// ==================== 0x1800216d7: `Vml::VmComClassObject<SynthFcVdev>::LockServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComClassObject<SynthFcVdev>::LockServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180021713: `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0(__int64 a1, __int64 a2)
{
  volatile signed __int64 *v2; // rcx

  *(_QWORD *)(a2 + 56) = 0;
  *(_DWORD *)(a2 + 56) = 0x8000000;
  v2 = *(volatile signed __int64 **)(a2 + 48);
  _InterlockedOr64(v2 + 2, *(_QWORD *)(a2 + 56));
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)v2);
  throw;
}


// ==================== 0x18002174e: `Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::OpenSharedInternal'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::OpenSharedInternal'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 48) = Vml::GetHResultFromThrownExceptionAndTrace(
                           (Vml *)0x4000,
                           `Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::OpenSharedInternal'::`8'::traceParameters,
                           a3);
  return 0;
}


// ==================== 0x180021786: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 80));
}


// ==================== 0x180021798: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 112));
}


// ==================== 0x1800217aa: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 120));
}


// ==================== 0x1800217bc: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 104));
}


// ==================== 0x1800217ce: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 72));
}


// ==================== 0x1800217e0: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$6 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::dtor$6(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 96));
}


// ==================== 0x1800217f2: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 64));
}


// ==================== 0x180021804: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 88));
}


// ==================== 0x180021816: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::catch$9 ====================
void __fastcall __noreturn `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_RegisterClass'::`1'::catch$9(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // r8
  unsigned int v5; // r9d
  void *v6; // rcx

  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
  v6 = *(void **)(a2 + 48);
  if ( v6 != nullptr )
    CoTaskMemFree(v6);
  Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass(
    (__int64)v6,
    v3,
    v4,
    v5);
  throw;
}


// ==================== 0x180021856: `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::catch$5 ====================
__int64 __fastcall `Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::_UnregisterClass'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 48);
  if ( v2 != nullptr )
    CoTaskMemFree(v2);
  return 0;
}


// ==================== 0x180021890: `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 192));
}


// ==================== 0x1800218a2: `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$3 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~2u;
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 64));
  }
}


// ==================== 0x1800218cf: `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$8 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$8(
        __int64 a1,
        __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 136));
}


// ==================== 0x1800218e1: `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$9 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$9(
        __int64 a1,
        __int64 a2)
{
  Marshal::Details::UnmarshalRootContext::~UnmarshalRootContext((Marshal::Details::UnmarshalRootContext *)(a2 + 208));
}


// ==================== 0x1800218f3: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 88));
}


// ==================== 0x180021905: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$9 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$9(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 80));
}


// ==================== 0x180021917: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$10 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Storage::SynthFcDevice>'::`1'::dtor$10(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> **)(a2 + 72));
  }
}


// ==================== 0x180021944: `wil::MakeOrThrow<Marshal::Details::UTF16StringWriter>'::`1'::dtor$0 ====================
void __fastcall `wil::MakeOrThrow<Marshal::Details::UTF16StringWriter>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>(*(Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> **)(a2 + 40));
  }
}


// ==================== 0x180021971: `Marshal::Details::ReadXmlGeneric<unsigned __int64>'::`1'::catch$1 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<unsigned __int64>'::`1'::catch$1(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 40),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x1800219a2: `SynthFcVdev::CleanupVirtualPort'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::CleanupVirtualPort'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
}


// ==================== 0x1800219b4: `FromSimpleValue'::`1'::dtor$0 ====================
void __fastcall `FromSimpleValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
}


// ==================== 0x1800219c6: `Marshal::Details::ReadXmlGeneric<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$5 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 144),
    *(Marshal::UnmarshalError *)(a2 + 32));
  return 0;
}


// ==================== 0x1800219fa: `Marshal::Details::ReadXmlGeneric<VmSynthFcWwn>'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ReadXmlGeneric<VmSynthFcWwn>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 96));
}


// ==================== 0x180021a0c: `Marshal::Details::ReadXmlGeneric<VmSynthFcWwn>'::`1'::dtor$1 ====================
void __fastcall `Marshal::Details::ReadXmlGeneric<VmSynthFcWwn>'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x180021a1e: `Marshal::Details::ReadXmlGeneric<VmSynthFcWwn>'::`1'::catch$5 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<VmSynthFcWwn>'::`1'::catch$5(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 160),
    *(Marshal::UnmarshalError *)(a2 + 32));
  return 0;
}


// ==================== 0x180021a52: `CommonUtilities::GuidToString'::`1'::dtor$0 ====================
void __fastcall `CommonUtilities::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x180021a64: `Marshal::Details::ReadXmlGeneric<bool>'::`1'::catch$1 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<bool>'::`1'::catch$1(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 160),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x180021a98: `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
}


// ==================== 0x180021aaa: `Marshal::Details::WriteXmlVoid<VmSynthFcWwn>'::`1'::dtor$1 ====================
void __fastcall `Marshal::Details::WriteXmlVoid<VmSynthFcWwn>'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
  }
}


// ==================== 0x180021ad7: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)(a2 + 32),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 72),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x180021b0e: `SynthFcVdev::SynthFcVdev'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 104) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 104) &= ~1u;
    Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject *)(*(_QWORD *)(a2 + 96) + 1304LL));
  }
}


// ==================== 0x180021b42: `SynthFcVdev::SynthFcVdev'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::~VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>(*(Vml::VmComObjectBase<SynthFcVdev, class Vml::VmComMultiInstanceObject<SynthFcVdev>, 0> **)(a2 + 96));
}


// ==================== 0x180021b54: `SynthFcVdev::SynthFcVdev'::`1'::dtor$2 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  VirtualDeviceEx<VirtualDeviceBase,ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>,ServiceDependencies<IVmbusServices,IVmManagementAccess>>::~VirtualDeviceEx<VirtualDeviceBase,ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>,ServiceDependencies<IVmbusServices,IVmManagementAccess>>((VirtualDeviceEx<class VirtualDeviceBase, struct ConfigurationSchema<struct Config::Devices::Storage::SynthFcDevice, 256, 256, 4294967295>, struct ServiceDependencies<struct IVmbusServices, struct IVmManagementAccess>> *)(*(_QWORD *)(a2 + 96) + 24LL));
}


// ==================== 0x180021b6a: `SynthFcVdev::SynthFcVdev'::`1'::dtor$3 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 96) + 448LL));
}


// ==================== 0x180021b83: `SynthFcVdev::SynthFcVdev'::`1'::dtor$4 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(*(_QWORD *)(a2 + 96) + 496LL));
}


// ==================== 0x180021b9c: `SynthFcVdev::SynthFcVdev'::`1'::dtor$5 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  Vml::VmEvent::~VmEvent((Vml::VmEvent *)(*(_QWORD *)(a2 + 96) + 512LL));
}


// ==================== 0x180021bb5: `SynthFcVdev::SynthFcVdev'::`1'::dtor$6 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::map<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>>::~map<std::wstring,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::wstring const,SynthFcLun *>>>((std::map<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, SynthFcLun *, struct Vml::CaseInsensitiveLess, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>>> *)(*(_QWORD *)(a2 + 96) + 536LL));
}


// ==================== 0x180021bce: `SynthFcVdev::SynthFcVdev'::`1'::dtor$7 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  GuestScsiAddressGenerator::~GuestScsiAddressGenerator((GuestScsiAddressGenerator *)(*(_QWORD *)(a2 + 96) + 552LL));
}


// ==================== 0x180021be7: `SynthFcVdev::SynthFcVdev'::`1'::dtor$31 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$31(__int64 a1, __int64 a2)
{
  Vml::VmEvent::~VmEvent(*(Vml::VmEvent **)(a2 + 112));
}


// ==================== 0x180021bf9: `SynthFcVdev::SynthFcVdev'::`1'::dtor$33 ====================
void __fastcall `SynthFcVdev::SynthFcVdev'::`1'::dtor$33(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    *(char **)(a2 + 112),
    48,
    8,
    (void (__fastcall *)(char *))SCSI_BUS_INFO::~SCSI_BUS_INFO);
}


// ==================== 0x180021c2a: `SynthFcVdevManager::SynthFcVdevManager'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdevManager::SynthFcVdevManager'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject *)(*(_QWORD *)(a2 + 56) + 112LL));
  }
}


// ==================== 0x180021c5b: `SynthFcVdevManager::SynthFcVdevManager'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdevManager::SynthFcVdevManager'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>::~VmComObjectBase<SynthFcVdev,Vml::VmComMultiInstanceObject<SynthFcVdev>,0>(*(Vml::VmComObjectBase<SynthFcVdev, class Vml::VmComMultiInstanceObject<SynthFcVdev>, 0> **)(a2 + 56));
}


// ==================== 0x180021c6d: `SynthFcVdevManager::SynthFcVdevManager'::`1'::dtor$2 ====================
void __fastcall `SynthFcVdevManager::SynthFcVdevManager'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmCriticalSection::~VmCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 56) + 24LL));
}


// ==================== 0x180021c83: `std::map<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const ,SynthFcLun *> > >::operator[]'::`1'::dtor$1 ====================
void __fastcall `std::map<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,SynthFcLun *,Vml::CaseInsensitiveLess,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const ,SynthFcLun *> > >::operator[]'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,SynthFcLun *>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<std::wstring const,SynthFcLun *>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> const, SynthFcLun *>, void *>>> *)(a2 + 32));
}


// ==================== 0x180021c95: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 136));
}


// ==================== 0x180021ca7: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmSafeArray::~VmSafeArray((Vml::VmSafeArray *)(a2 + 88));
}


// ==================== 0x180021cb9: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$2 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 216));
}


// ==================== 0x180021ccb: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$3 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 112));
}


// ==================== 0x180021cdd: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$4 ====================
HRESULT __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  return Vml::VmVariant::~VmVariant((VARIANTARG *)(a2 + 248));
}


// ==================== 0x180021cef: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$5 ====================
HRESULT __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  return Vml::VmVariant::~VmVariant((VARIANTARG *)(a2 + 224));
}


// ==================== 0x180021d01: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$6 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 184));
}


// ==================== 0x180021d13: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$7 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 128));
}


// ==================== 0x180021d25: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$8 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 104));
}


// ==================== 0x180021d37: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$9 ====================
void __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  Vml::VmSafeArray::~VmSafeArray((Vml::VmSafeArray *)(a2 + 120));
}


// ==================== 0x180021d49: `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$10 ====================
HRESULT __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  return Vml::VmVariant::~VmVariant((VARIANTARG *)(a2 + 160));
}


// ==================== 0x180021d5b: `SynthFcVdev::AllocateResourceFromCrm'::`1'::catch$18 ====================
__int64 __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::catch$18(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x441,
    (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
    a4);
  return 0;
}


// ==================== 0x180021d98: `SynthFcVdev::AllocateResourceFromCrm'::`1'::catch$19 ====================
__int64 __fastcall `SynthFcVdev::AllocateResourceFromCrm'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 344),
                           (void *)0x443,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021dd7: `SynthFcVdev::CleanupVirtualPort'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::CleanupVirtualPort'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmSafeArray::~VmSafeArray((Vml::VmSafeArray *)(a2 + 56));
}


// ==================== 0x180021de9: `SynthFcVdev::CleanupVirtualPort'::`1'::dtor$2 ====================
HRESULT __fastcall `SynthFcVdev::CleanupVirtualPort'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  return Vml::VmVariant::~VmVariant((VARIANTARG *)(a2 + 104));
}


// ==================== 0x180021dfb: `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$3 ====================
void __fastcall `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 64));
}


// ==================== 0x180021e0d: `SynthFcVdev::CleanupVirtualPort'::`1'::catch$7 ====================
__int64 __fastcall `SynthFcVdev::CleanupVirtualPort'::`1'::catch$7(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 184),
                           (void *)0x558,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021e4c: `SynthFcVdev::ContinueRestoreProcessing'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::ContinueRestoreProcessing'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x180021e5e: `FromSimpleValue'::`1'::catch$3 ====================
__int64 __fastcall `FromSimpleValue'::`1'::catch$3(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(*(Marshal::UnmarshalContext **)(a2 + 32), (Marshal::UnmarshalError)22);
  return 0;
}


// ==================== 0x180021e91: `SynthFcVdev::GetLunsToRestore'::`1'::dtor$5 ====================
void __fastcall `SynthFcVdev::GetLunsToRestore'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<SynthFcLun *,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<SynthFcLun *,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_List_node<SynthFcLun *, void *>>> *)(a2 + 80));
}


// ==================== 0x180021ea3: `SynthFcVdev::GetLunsToRestore'::`1'::catch$7 ====================
__int64 __fastcall `SynthFcVdev::GetLunsToRestore'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 56) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247E8, a3);
  return 0;
}


// ==================== 0x180021edb: `Marshal::Details::GetXmlString'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::GetXmlString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 40));
  }
}


// ==================== 0x180021f08: `ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::dtor$0 ====================
void __fastcall `ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 104));
}


// ==================== 0x180021f1a: `ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$4 ====================
__int64 __fastcall `ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$4(
        wil *a1,
        __int64 a2)
{
  unsigned int v4; // eax
  int v5; // [rsp+20h] [rbp-18h]

  if ( (unsigned int)wil::ResultFromCaughtException(a1) != -2147024894 || *(_DWORD *)(a2 + 96) != -1 )
  {
    v4 = wil::verify_hresult<long>((wil *)0x8007000DLL);
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 152),
      (void *)0x224,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)v4,
      v5);
  }
  return 0;
}


// ==================== 0x180021f78: `ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$5 ====================
__int64 __fastcall `ConfigurationSchema<Config::Devices::Storage::SynthFcDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$5(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x22F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x180021fb7: `SynthFcVdev::Initialize'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::Initialize'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 64));
}


// ==================== 0x180021fc9: `SynthFcVdev::Initialize'::`1'::catch$3 ====================
__int64 `SynthFcVdev::Initialize'::`1'::catch$3()
{
  return 0;
}


// ==================== 0x180021fed: `SynthFcVdev::Initialize'::`1'::catch$4 ====================
__int64 __fastcall `SynthFcVdev::Initialize'::`1'::catch$4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x105,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x180022029: `VirtualDeviceBase::Initialize'::`1'::dtor$0 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 72));
}


// ==================== 0x18002203b: `VirtualDeviceBase::Initialize'::`1'::dtor$3 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  }
}


// ==================== 0x180022068: `VirtualDeviceBase::Initialize'::`1'::dtor$7 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~2u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  }
}


// ==================== 0x180022095: `VirtualDeviceBase::Initialize'::`1'::catch$11 ====================
__int64 __fastcall `VirtualDeviceBase::Initialize'::`1'::catch$11(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x1800220d4: `Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal'::`1'::dtor$0 ====================
void __fastcall `Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x1800220f8: `Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 48) = Vml::GetHResultFromThrownExceptionAndTrace(
                           (Vml *)0x4000,
                           (__int64 *)&`Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::OpenSharedInternal'::`8'::traceParameters,
                           a3);
  return 0;
}


// ==================== 0x180022130: `SynthFcVdevManager::PostRestore'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdevManager::PostRestore'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 40));
}


// ==================== 0x180022142: `SynthFcVdev::PowerOn'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::PowerOn'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 224));
}


// ==================== 0x180022154: `SynthFcVdev::PowerOn'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::PowerOn'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 232));
}


// ==================== 0x180022166: `SynthFcVdev::RestoreReservation'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::RestoreReservation'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 88));
}


// ==================== 0x180022178: `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 168));
}


// ==================== 0x18002218a: `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::catch$9 ====================
__int64 __fastcall `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::catch$9(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 64) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, off_180024808, a3);
  return 0;
}


// ==================== 0x1800221c2: `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::catch$10 ====================
__int64 __fastcall `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::catch$10(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 64) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247B8, a3);
  return 0;
}


// ==================== 0x1800221fa: `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::catch$11 ====================
__int64 __fastcall `SynthFcVdev::ProcessSynthFcLunEvent'::`1'::catch$11(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 64) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247F8, a3);
  return 0;
}


// ==================== 0x180022232: `SynthFcVdev::ProcessSynthFcLunEventWhileRestore'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::ProcessSynthFcLunEventWhileRestore'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 152));
}


// ==================== 0x180022244: `SynthFcVdev::ProcessSynthFcLunEventWhileRestore'::`1'::catch$8 ====================
__int64 __fastcall `SynthFcVdev::ProcessSynthFcLunEventWhileRestore'::`1'::catch$8(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 48) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247A8, a3);
  return 0;
}


// ==================== 0x18002227c: `SynthFcVdev::ProcessSynthFcLunEventWhileRestore'::`1'::catch$9 ====================
__int64 __fastcall `SynthFcVdev::ProcessSynthFcLunEventWhileRestore'::`1'::catch$9(
        __int64 a1,
        __int64 a2,
        const struct Vml::ExceptionTraceParameters *a3)
{
  *(_DWORD *)(a2 + 48) = Vml::GetHResultFromThrownExceptionAndTrace((Vml *)0x41C0, (__int64 *)&off_1800247D8, a3);
  return 0;
}


// ==================== 0x1800222b4: `Marshal::Details::ReadObjectXml'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ReadObjectXml'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 160));
}


// ==================== 0x1800222c6: `SynthFcVdev::ReadRepositoryString'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::ReadRepositoryString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 40));
}


// ==================== 0x1800222d8: `SynthFcVdev::ReadRepositoryString'::`1'::catch$1 ====================
__int64 __fastcall `SynthFcVdev::ReadRepositoryString'::`1'::catch$1(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 32) = -2147467259;
  return 0;
}


// ==================== 0x180022303: `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 96));
}


// ==================== 0x180022315: `VmEventReportCommon'::`1'::dtor$0 ====================
void __fastcall `VmEventReportCommon'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 80));
}


// ==================== 0x180022327: `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$2 ====================
void __fastcall `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 72));
}


// ==================== 0x180022339: `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$4 ====================
void __fastcall `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 88));
}


// ==================== 0x18002234b: `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::catch$7 ====================
__int64 __fastcall `SynthFcVdev::ReconnectToResourcePoolIfDisconnected'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x5A1,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002238a: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x18002239c: `SynthFcVdev::SetActiveWwnPair'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::SetActiveWwnPair'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmResourcePoolInfo>::~VmComPtr<IVmResourcePoolInfo>((Vml::VmComPtr<struct IVmResourcePoolInfo> *)(a2 + 48));
}


// ==================== 0x1800223ae: `SynthFcVdev::SetActiveWwnPair'::`1'::catch$4 ====================
__int64 __fastcall `SynthFcVdev::SetActiveWwnPair'::`1'::catch$4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0xE50,
                           (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800223ea: `SynthFcVdev::StartReservingResources'::`1'::dtor$0 ====================
void __fastcall `SynthFcVdev::StartReservingResources'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 480));
}


// ==================== 0x1800223fc: `SynthFcVdev::StartReservingResources'::`1'::dtor$1 ====================
void __fastcall `SynthFcVdev::StartReservingResources'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 448));
}


// ==================== 0x18002240e: `SynthFcVdev::StartReservingResources'::`1'::dtor$2 ====================
void __fastcall `SynthFcVdev::StartReservingResources'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 512));
}


// ==================== 0x180022420: `SynthFcVdev::StartReservingResources'::`1'::dtor$6 ====================
void __fastcall `SynthFcVdev::StartReservingResources'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 416));
}


// ==================== 0x180022432: `SynthFcVdev::StartReservingResources'::`1'::dtor$4 ====================
void __fastcall `SynthFcVdev::StartReservingResources'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  VmSynthFcWwn::~VmSynthFcWwn((VmSynthFcWwn *)(a2 + 384));
}


// ==================== 0x180022444: `SynthFcVdev::StartReservingResources'::`1'::dtor$5 ====================
void __fastcall `SynthFcVdev::StartReservingResources'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  VmSynthFcWwn::~VmSynthFcWwn((VmSynthFcWwn *)(a2 + 400));
}


// ==================== 0x180022456: `SynthFcVdev::StartReservingResources'::`1'::catch$23 ====================
__int64 __fastcall `SynthFcVdev::StartReservingResources'::`1'::catch$23(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 384) = wil::details::in1diag3::Log_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 600),
                            (void *)0x1E4,
                            (unsigned int)"onecore\\vm\\dv\\storage\\synthfc\\vdev\\dll\\synthfcvdev.cpp",
                            a4);
  return 0;
}


// ==================== 0x180022498: `Marshal::Details::UTF16StringWriter::Write'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::UTF16StringWriter::Write'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x3FA,
                           (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
                           a4);
  return 0;
}


// ==================== 0x1800224d4: `VmSynthFcWwn::ToString'::`1'::catch$0 ====================
__int64 __fastcall `VmSynthFcWwn::ToString'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 168),
                           (void *)0x2B7,
                           (unsigned int)"onecore\\vm\\common\\synthfc\\synthfccommon.cpp",
                           a4);
  return 0;
}


// ==================== 0x180022513: `StorageVDevMigrationImpl::NotifyMigrationBrownoutTransferProgressAtSourceImpl'::`1'::catch$0 ====================
__int64 __fastcall `StorageVDevMigrationImpl::NotifyMigrationBrownoutTransferProgressAtSourceImpl'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x86,
                           (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002254f: `StorageVDevMigrationImpl::OnMigrationRecoveryCompletionAtSourceImpl'::`1'::catch$0 ====================
__int64 __fastcall `StorageVDevMigrationImpl::OnMigrationRecoveryCompletionAtSourceImpl'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xE7,
                           (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x18002258b: `StorageVDevMigrationImpl::QueryMigrationStatusImpl'::`1'::catch$0 ====================
__int64 __fastcall `StorageVDevMigrationImpl::QueryMigrationStatusImpl'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0xB7,
                           (unsigned int)"onecore\\vm\\dv\\storage\\lib\\vdev\\storagevdevmigrationimpl.cpp",
                           a4);
  return 0;
}


// ==================== 0x180022680: `dynamic atexit destructor for 'g_Failures'' ====================
void `dynamic atexit destructor for 'g_Failures''()
{
  DeleteCriticalSection(&g_Failures);
}


// ==================== 0x1800226a0: `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev> >::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<SynthFcVdev>,Vml::VmComClassObject<SynthFcVdev>>::gm_SingletonLock);
}


// ==================== 0x1800226c0: `dynamic atexit destructor for 'Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<SynthFcVdevManager,SynthFcVdevManager>::gm_SingletonLock);
}


// ==================== 0x1800226e0: `dynamic atexit destructor for 'Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<VmVirtualFcProvider,VmVirtualFcProvider>::gm_SingletonLock);
}


// ==================== 0x180022700: `dynamic atexit destructor for 'g_Module'' ====================
void **`dynamic atexit destructor for 'g_Module''()
{
  g_Module = &SynthFcModule::`vftable';
  return &SynthFcModule::`vftable';
}


// ==================== 0x180022720: `dynamic atexit destructor for 'g_SynthFcVmlEtwTrace'' ====================
void `dynamic atexit destructor for 'g_SynthFcVmlEtwTrace''()
{
  ;
}

