// Binary: WinHvEmulation.dll
// Group:  WinHvEmulation.c
// Functions: 468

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
    v24 = &unk_18001DBFC;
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
    v27 = &word_18001DBF8;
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
    v30 = &unk_18001DBFC;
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
    v33 = &word_18001DBF8;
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
    v36 = &word_18001DBF8;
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
    v39 = &unk_18001DBFC;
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
    v41 = &word_18001DBF8;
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
    v44 = &word_18001DBF8;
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
    v24 = &word_18001DBF8;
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
    v28 = &unk_18001DBFC;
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
    v31 = &word_18001DBF8;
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
    v34 = &unk_18001DBFC;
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
    v37 = &word_18001DBF8;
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
    v40 = &word_18001DBF8;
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
    v43 = &unk_18001DBFC;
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
    v45 = &word_18001DBF8;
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
    v48 = &word_18001DBF8;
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


// ==================== 0x180001910: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001934: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001944: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001960: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001990: dllmain_crt_dispatch ====================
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


// ==================== 0x1800019e8: dllmain_crt_process_attach ====================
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


// ==================== 0x180001b00: dllmain_crt_process_detach ====================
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


// ==================== 0x180001b88: dllmain_dispatch ====================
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
      JUMPOUT(0x180001C66LL);
  }
  return v7;
}


// ==================== 0x180001cc0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001d34: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001d74: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001db0: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001dcc: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001dfc: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001e18: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001e80: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001eb8: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001ed4: __scrt_initialize_crt ====================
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


// ==================== 0x180001f14: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x180001F9ELL);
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


// ==================== 0x180001fa8: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180002048: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002074: __scrt_uninitialize_crt ====================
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


// ==================== 0x1800020a4: _onexit ====================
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


// ==================== 0x1800020e4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x180002104: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800021f4: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180002208: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x18000221c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002240: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002250: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002260: __scrt_fastfail ====================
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


// ==================== 0x180002458: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002578: capture_previous_context ====================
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


// ==================== 0x180002604: __isa_available_init ====================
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


// ==================== 0x1800027b8: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1800027c4: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800027d8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002806: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002812: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x18000281e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x18000282a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002836: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002842: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000284e: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x18000285a: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002866: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x180002872: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x18000287e: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x18000288a: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002896: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x1800028a2: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800028ae: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800028ba: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800028d0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1800028dc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800028e8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800028f4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002900: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002924: _vsnwprintf ====================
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


// ==================== 0x18000298c: ??2@YAPEAX_K@Z ====================
void *__fastcall operator new(size_t Size)
{
  size_t i; // rbx
  void *result; // rax

  for ( i = Size; ; Size = i )
  {
    result = o_malloc_0(Size);
    if ( result != nullptr )
      break;
    if ( (unsigned int)o__callnewh_0() == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
  }
  return result;
}


// ==================== 0x1800029d0: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800029f6: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002a04: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](unsigned __int64 a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x180002a10: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180002a32: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002a40: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002a4c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002a60: ?<lambda_invoker_cdecl>@<lambda_1bb3a2a60de4ef3ff40be900c9dd2b09>@@CA@XZ ====================
void __fastcall <lambda_1bb3a2a60de4ef3ff40be900c9dd2b09>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`WinHvTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) && !fPending )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x180002ad8: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002ae4: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002b28: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002b60: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180002be4: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x180002cac: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  wil::details *v8; // r10
  const char *v9; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v10; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v11; // [rsp+48h] [rbp-20h]
  _DWORD v12[6]; // [rsp+50h] [rbp-18h] BYREF

  v12[0] = (_DWORD)a7;
  v12[2] = 0;
  v12[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(
    v8,
    (void *)(unsigned int)v7,
    (unsigned int)"wil",
    v7,
    v9,
    a6,
    v12,
    nullptr,
    v10,
    v11);
}


// ==================== 0x180002d0c: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002d6c: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180002dcc: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003060: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003320: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000343c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x1800034c4: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180003bfc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  HANDLE v6; // rdi
  DWORD v8; // eax
  bool v9; // dl
  char *v10; // r9
  void *v11; // rsi
  int ValueInternal; // eax
  unsigned __int64 v13; // r8
  unsigned int v14; // ebx
  unsigned int v15; // r8d
  unsigned int v16; // r8d
  unsigned int v17; // r8d
  const char *v18; // r9
  unsigned int v19; // r8d
  const char *v20; // r9
  struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v21; // rcx
  HANDLE v22; // rdi
  _QWORD *v23; // rax
  unsigned int v24; // r8d
  _QWORD *v25; // rbx
  unsigned int v26; // r14d
  unsigned int v27; // r8d
  int v28; // eax
  unsigned int v29; // r8d
  HANDLE ProcessHeap; // rax
  unsigned int v31; // r8d
  const char *v32; // r9
  unsigned int v33; // r8d
  const char *v34; // r9
  __int64 v35; // rax
  __int64 v36; // rax
  unsigned int v37; // r8d
  const char *v38; // r9
  unsigned int v39; // r8d
  const char *v40; // r9
  int v41; // [rsp+20h] [rbp-E0h]
  int v42; // [rsp+20h] [rbp-E0h]
  int v43; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v44; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v46; // [rsp+40h] [rbp-C0h] BYREF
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
      wil::details::in1diag3::FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v10);
    v11 = v6;
  }
  v44 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v9, &v44, (bool *)v10);
  v14 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v13, (const char *)(unsigned int)ValueInternal, 120);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v15, (const char *)v14, v41);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v16, (const char *)v14, v42);
    if ( v11 != nullptr && !ReleaseMutex(v11) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v17, v18);
    if ( !CloseHandle(v6) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v19, v20);
    return v14;
  }
  v21 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v44);
  if ( 4 * v44 != 0 )
  {
    *a2 = v21;
    v22 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v21 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v23 = wil::details::ProcessHeapAlloc(8u, 0x78u, v13);
  v25 = v23;
  if ( v23 != nullptr )
  {
    v46 = 0;
    v28 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v46, Name, v23);
    v26 = v28;
    if ( v28 >= 0 )
    {
      v35 = v46.m128i_i64[0];
      v25[1] = v6;
      v22 = nullptr;
      v25[2] = v35;
      v36 = v46.m128i_i64[1];
      v46 = 0u;
      *(_DWORD *)v25 = 1;
      hHandle = nullptr;
      v25[3] = v36;
      memset_0((char *)v25 + 34, 0, 0x56u);
      *((_WORD *)v25 + 16) = 88;
      *((_DWORD *)v25 + 9) = 1;
      memset_0(v25 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v25;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
LABEL_24:
      if ( v11 != nullptr && !ReleaseMutex(v11) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v37, v38);
      if ( v22 != nullptr && !CloseHandle(v22) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v29, (const char *)(unsigned int)v28, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v46);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v25);
  }
  else
  {
    v26 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v24, (const char *)0x8007000ELL, 120);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v27, (const char *)v26, v43);
  if ( v11 != nullptr && !ReleaseMutex(v11) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v31, v32);
  if ( v6 != nullptr && !CloseHandle(v6) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v33, v34);
  return v26;
}


// ==================== 0x180003fcc: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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
  unsigned int v18; // r8d
  unsigned int v19; // ebx
  __int64 v20; // rdx
  wil::details *v21; // rcx
  HANDLE v22; // rbx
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
    v22 = CreateSemaphoreExW(nullptr, v12, v8, Name, 0, 0x1F0003u);
    if ( v22 != nullptr )
    {
      GetLastError();
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 8,
        v22);
    }
    else
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v21);
      v19 = LastErrorFailHr;
      if ( LastErrorFailHr < 0 )
      {
        v20 = 141;
        goto LABEL_13;
      }
    }
    return 0;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v14);
  v19 = LastErrorFailHr;
  if ( LastErrorFailHr >= 0 )
    goto LABEL_15;
  v20 = 136;
LABEL_13:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, v18, (const char *)(unsigned int)LastErrorFailHr, dwFlags);
  return v19;
}


// ==================== 0x180004190: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x1800041a4: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800041c0: ?FallbackTelemetryCallback@WinHvTraceProvider@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall WinHvTraceProvider::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  WinHvTraceProvider *v4; // rax
  __int64 v5; // rdx

  v4 = WinHvTraceProvider::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(WinHvTraceProvider *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(
    v4,
    v5,
    a2);
}


// ==================== 0x180004200: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180004280: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x1800042b0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180004430: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180004474: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18001DBF8;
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


// ==================== 0x18000473c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800047a8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180004804: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180004948: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180004a40: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180004b0c: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180004ca0: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180004e70: ?AddReference@IoPortHandler@@UEAAXXZ ====================
void __fastcall IoPortHandler::AddReference(IoPortHandler *this)
{
  ;
}


// ==================== 0x180004e7c: ?Instance@WinHvTraceProvider@@KAPEAV1@XZ ====================
static WinHvTraceProvider *__fastcall WinHvTraceProvider::Instance()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`WinHvTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_180023E00 = 0;
    dword_180023E0C = 0;
    Context = &qword_180023DF8;
    qword_180023DF8 = (__int64)&WinHvTraceProvider::`vftable';
    v1 = &`WinHvTraceProvider::Instance'::`2'::wrapper;
    byte_180023E08 = 0;
    qword_180023E10 = (__int64)&`WinHvTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_1bb3a2a60de4ef3ff40be900c9dd2b09>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<WinHvTraceProvider>::Completer::~Completer((wil::details::static_lazy<WinHvTraceProvider>::Completer *)&v1);
  }
  return (WinHvTraceProvider *)Context;
}


// ==================== 0x180004f48: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180005260: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x180005300: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180005440: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180005480: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800054bc: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x18000557c: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x1800055c8: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x1800055f0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180005604: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180005624: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180005644: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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
      wil::details::in1diag3::FailFast_Unexpected(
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


// ==================== 0x1800057e0: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18001FAAF,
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


// ==================== 0x180005940: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18001F979,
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


// ==================== 0x180005ab0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180005bb0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180005bc4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180005be4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180005c10: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180005c90: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180005d10: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180005f24: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180006454: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180006548: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x1800065f0: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180006680: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x1800066b0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x1800066dc: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x1800069b0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x180006a1c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180006acc: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180006af8: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180006b08: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180006b24: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180006c20: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180006ca0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180006db0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180006dcc: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  _BYTE v5[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( fdwReason == 1 )
  {
    if ( wil::details::g_pfnTelemetryCallback != nullptr
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)WinHvTraceProvider::FallbackTelemetryCallback )
    {
      memset_0(v5, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v5, v4);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))WinHvTraceProvider::FallbackTelemetryCallback;
    *((_DWORD *)WinHvTraceProvider::Instance() + 5) = 2;
  }
  return true;
}


// ==================== 0x180006f00: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180006f30: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180006f60: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180006fe0: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180007074: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  enum wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, a7, v11, v12, v13);
}


// ==================== 0x1800070a0: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  __int64 v8; // rcx
  __int64 v9; // rax
  const char *v10; // r9
  __int64 v11; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-B8h]
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  int v18; // [rsp+58h] [rbp-A8h]
  _BYTE v19[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v20[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v21[2048]; // [rsp+80h] [rbp-80h] BYREF

  v6 = (unsigned int)a2;
  memset_0(v21, 0, sizeof(v21));
  v20[0] = 0;
  v8 = -1;
  do
    ++v8;
  while ( v21[v8] != 0 );
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v9 = g_pfnResultFromCaughtExceptionInternal(v19, &v21[v8], 2048 - v8, v20),
        v11 = *(_QWORD *)v9,
        LODWORD(v9) = *(_DWORD *)(v9 + 8),
        v17 = v11,
        v18 = v9,
        (int)v11 >= 0) )
  {
    LODWORD(v17) = -2147024322;
    HIDWORD(v17) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v18 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)v6,
      (unsigned int)"onecore\\vm\\hvapi\\emu\\lib\\winhvemu.cpp",
      v13,
      v14,
      a6,
      &v17,
      (const struct wil::details::ResultStatus *)v21,
      v15,
      v16);
  }
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v6,
    (unsigned int)"onecore\\vm\\hvapi\\emu\\lib\\winhvemu.cpp",
    v10,
    v14,
    a6,
    &v17,
    (const struct wil::details::ResultStatus *)v21,
    v15,
    v16);
  return (unsigned int)v17;
}


// ==================== 0x1800071f0: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = wil::details::ResultStatus::FromResult(v19, (unsigned int)a7);
  v10 = *(_QWORD *)v8;
  v18 = *(_DWORD *)(v8 + 8);
  v17 = v10;
  wil::details::ReportFailure_Base<0,0>(v12, (void *)v9, (unsigned int)v11, v11, v13, a6, &v17, v14, v15, v16);
}


// ==================== 0x18000724c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  v14 = wil::details::RecordException((wil::details *)(unsigned int)v25);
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


// ==================== 0x180007a20: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x180007b04: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static signed int __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(
        const char *a1,
        struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v6; // rcx
  HANDLE v7; // rbx
  DWORD v9; // eax
  __int64 v10; // rdx
  char *v11; // r9
  void *v12; // r14
  int ValueInternal; // eax
  __int64 v14; // r8
  unsigned int v15; // edi
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  const char *v19; // r9
  __int64 v20; // r8
  const char *v21; // r9
  struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *v22; // rcx
  HANDLE v23; // rbx
  char *v24; // rax
  __int64 v25; // r8
  char *v26; // rdi
  unsigned int v27; // esi
  __int64 v28; // r8
  int v29; // eax
  __int64 v30; // r8
  HANDLE ProcessHeap; // rax
  __int64 v32; // r8
  const char *v33; // r9
  __int64 v34; // r8
  const char *v35; // r9
  __int64 v36; // rax
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // r8
  const char *v40; // r9
  unsigned __int64 v41; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v43; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  StringCchPrintfW(Name, 260, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId, 304, a1);
  hHandle = nullptr;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hHandle,
    Mutex);
  v7 = hHandle;
  if ( hHandle == nullptr )
    return wil::details::GetLastErrorFailHr(v6);
  v9 = WaitForSingleObjectEx(hHandle, 0xFFFFFFFF, false);
  if ( v9 == 258 )
  {
    v12 = nullptr;
  }
  else
  {
    if ( (v9 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(
        retaddr,
        (void *)0xC37,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v11);
    v12 = v7;
  }
  v41 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal((char *)Name, v10, &v41, (bool *)v11);
  v15 = ValueInternal;
  if ( ValueInternal < 0 )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x64, v14, (const char *)(unsigned int)ValueInternal);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, v16, (const char *)v15);
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x12B, v17, (const char *)v15);
    if ( v12 != nullptr && !ReleaseMutex(v12) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v18, v19);
    if ( !CloseHandle(v7) )
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v20, v21);
    return v15;
  }
  v22 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v41);
  if ( 4 * v41 != 0 )
  {
    *a2 = v22;
    v23 = hHandle;
    *(_DWORD *)*a2 = *(_DWORD *)v22 + 1;
    goto LABEL_24;
  }
  *a2 = nullptr;
  v24 = (char *)wil::details::ProcessHeapAlloc(8u, 0x130u);
  v26 = v24;
  if ( v24 != nullptr )
  {
    v43 = 0;
    v29 = wil::details_abi::SemaphoreValue::CreateFromPointer(
            (wil::details_abi::SemaphoreValue *)&v43,
            (char *)Name,
            (unsigned __int64)v24);
    v27 = v29;
    if ( v29 >= 0 )
    {
      *((_QWORD *)v26 + 2) = v43.m128i_i64[0];
      v36 = v43.m128i_i64[1];
      *((_QWORD *)v26 + 1) = v7;
      v23 = nullptr;
      v43 = 0u;
      *((_QWORD *)v26 + 3) = v36;
      *(_DWORD *)v26 = 1;
      memset_0(v26 + 40, 0, 0x108u);
      *((_QWORD *)v26 + 4) = 0;
      wil::details_abi::UsageIndexes::UsageIndexes((wil::details_abi::UsageIndexes *)(v26 + 40));
      InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v26 + 232), 0, 0);
      *((_QWORD *)v26 + 34) = 0;
      *((_QWORD *)v26 + 35) = 0;
      *((_QWORD *)v26 + 36) = 0;
      *((_QWORD *)v26 + 37) = 0;
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)v26;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v43);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v37, v38);
      if ( v23 != nullptr && !CloseHandle(v23) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v39, v40);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, v30, (const char *)(unsigned int)v29);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v43);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v26);
  }
  else
  {
    v27 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, v25, (const char *)0x8007000ELL);
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)0x134, v28, (const char *)v27);
  if ( v12 != nullptr && !ReleaseMutex(v12) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
  if ( v7 != nullptr && !CloseHandle(v7) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
  return v27;
}


// ==================== 0x180007ee8: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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
        if ( wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Acquire(v4, &v6) >= 0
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


// ==================== 0x180007fc8: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180008094: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180008320: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x180008420: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x18000847c: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x180008590: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180008638: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x180008784: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x1800088cc: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800089dc: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180008b18: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180008b6c: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180008bc4: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180008c88: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180008e04: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x18000921c: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x1800095d4: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData>::Release(
        wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *this)
{
  void *v2; // rbx
  DWORD v3; // eax
  const char *v4; // r9
  DWORD LastError; // ebp
  __int64 v6; // r8
  const char *v7; // r9
  void *v8; // rcx
  __int64 v9; // r8
  const char *v10; // r9
  HANDLE ProcessHeap; // rax
  __int64 v12; // r8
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
      wil::details::in1diag3::FailFast_Unexpected(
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
        (void **)this + 2,
        nullptr);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (void **)this + 3,
        nullptr);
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


// ==================== 0x180009780: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x1800097a0: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x1800098c8: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x1800099c0: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x180009ad4: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009b6c: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x180009c50: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x180009cc4: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x180009d50: ?VerifyEmulatorHandle@WHvEmuApi@@YAPEAUWHV_EMULATOR@@PEAX@Z ====================
struct WHV_EMULATOR *__fastcall WHvEmuApi::VerifyEmulatorHandle(WHvEmuApi *this, void *a2, unsigned int a3)
{
  int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( this == nullptr )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x22, a3, (const char *)0x80070006LL, v4);
  if ( *(_DWORD *)this != 1464358469 )
    wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x25, a3, (const char *)0x80070006LL, v4);
  return this;
}


// ==================== 0x180009da0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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


// ==================== 0x180009ef0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009f30: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_1800230E0;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_180023068, v2);
}


// ==================== 0x180009f88: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x18000a094: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000a0bc: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<0>(
    this,
    a2,
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\winhvemu.cpp",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x18000a0f0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x18000a114: ?deallocate@?$allocator@TWHV_REGISTER_VALUE@@@std@@QEAAXQEATWHV_REGISTER_VALUE@@_K@Z ====================
void __fastcall std::allocator<WHV_REGISTER_VALUE>::deallocate(
        std::allocator<WHV_REGISTER_VALUE> *this,
        WHV_REGISTER_VALUE *const a2,
        __int64 a3)
{
  unsigned __int64 v3; // r8
  WHV_REGISTER_VALUE *v4; // rax
  UINT64 High64; // rcx
  unsigned __int64 v6; // r8

  v3 = 16 * a3;
  v4 = a2;
  if ( v3 >= 0x1000 )
  {
    High64 = a2[-1].Reg128.High64;
    v6 = v3 + 39;
    if ( (unsigned __int64)a2 - High64 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(High64, a2, v6);
      __debugbreak();
    }
    v4 = (WHV_REGISTER_VALUE *)a2[-1].Reg128.High64;
  }
  operator delete(v4);
}


// ==================== 0x18000a164: ?deallocate@?$allocator@W4WHV_REGISTER_NAME@@@std@@QEAAXQEAW4WHV_REGISTER_NAME@@_K@Z ====================
void __fastcall std::allocator<enum WHV_REGISTER_NAME>::deallocate(
        std::allocator<WHV_REGISTER_NAME> *this,
        WHV_REGISTER_NAME *const a2,
        __int64 a3)
{
  WHV_REGISTER_NAME *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 4 * a3 + 39, a3);
      __debugbreak();
    }
    v3 = *((WHV_REGISTER_NAME **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x18000a1b4: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x18000a258: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x18000a348: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x18000a3e0: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000a5e0: WHvEmulatorCreateEmulator ====================
// Hidden C++ exception states: #wind=1
HRESULT __stdcall WHvEmulatorCreateEmulator(const WHV_EMULATOR_CALLBACKS *Callbacks, WHV_EMULATOR_HANDLE *Emulator)
{
  __int64 v2; // r8
  bool v5; // al
  __int64 v6; // r8
  const char *v7; // r9
  HRESULT result; // eax
  int v9; // [rsp+20h] [rbp-18h]
  _DWORD *v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = Callbacks->Size < 0x30 || Callbacks->Reserved != 0;
  try
  {
    if ( v5 )
      wil::details::in1diag3::_Throw_Hr(retaddr, (void *)0x40, v2, (const char *)0x80070057LL, v9);
    v10 = operator new(0x15B0u);
    *v10 = 1464358469;
    EmulatorWrapper::EmulatorWrapper((EmulatorWrapper *)(v10 + 4), Callbacks);
    *Emulator = v10;
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x46, v6, v7);
  }
  return result;
}


// ==================== 0x18000a670: WHvEmulatorDestroyEmulator ====================
HRESULT __stdcall WHvEmulatorDestroyEmulator(WHV_EMULATOR_HANDLE Emulator)
{
  void *v1; // rdx
  unsigned int v2; // r8d
  struct WHV_EMULATOR *v3; // rax
  __int64 v4; // r8
  const char *v5; // r9
  struct WHV_EMULATOR *v6; // rbx
  void *v7; // rcx
  HRESULT result; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    v3 = WHvEmuApi::VerifyEmulatorHandle((WHvEmuApi *)Emulator, v1, v2);
    v6 = v3;
    if ( v3 != nullptr )
    {
      std::vector<WHV_REGISTER_VALUE>::~vector<WHV_REGISTER_VALUE>((struct WHV_EMULATOR *)((char *)v3 + 5528));
      std::vector<enum WHV_REGISTER_NAME>::~vector<enum WHV_REGISTER_NAME>((struct WHV_EMULATOR *)((char *)v6 + 5504));
      v7 = *((void **)v6 + 671);
      if ( v7 != nullptr )
        operator delete(v7);
      operator delete(v6);
    }
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x5D, v4, v5);
  }
  return result;
}


// ==================== 0x18000a6d0: WHvEmulatorTryIoEmulation ====================
HRESULT __stdcall WHvEmulatorTryIoEmulation(
        WHV_EMULATOR_HANDLE Emulator,
        void *Context,
        const WHV_VP_EXIT_CONTEXT *VpContext,
        const WHV_X64_IO_PORT_ACCESS_CONTEXT *IoInstructionContext,
        WHV_EMULATOR_STATUS *EmulatorReturnStatus)
{
  struct WHV_EMULATOR *v8; // rax
  char *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // r8
  const char *v13; // r9
  HRESULT result; // eax
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // r8d
  int v19; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v8 = WHvEmuApi::VerifyEmulatorHandle((WHvEmuApi *)Emulator, Context, (unsigned int)VpContext);
    v9 = (char *)v8 + 16;
    if ( IoInstructionContext == nullptr || EmulatorReturnStatus == nullptr )
    {
      v17 = wil::verify_hresult<long>((wil *)0x80070057LL);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x1EB, v18, (const char *)v17, v19);
    }
    *((_QWORD *)v8 + 15) = Context;
    *((_DWORD *)v8 + 28) = 0;
    *((_DWORD *)v8 + 29) = 0;
    v10 = *((_QWORD *)v8 + 688);
    if ( v10 != *((_QWORD *)v9 + 687) )
      *((_QWORD *)v9 + 687) = v10;
    v11 = *((_QWORD *)v9 + 689);
    if ( v11 != *((_QWORD *)v9 + 690) )
      *((_QWORD *)v9 + 690) = v11;
    if ( IoInstructionContext->AccessInfo.StringOp == 0 && VpContext->InstructionLength == 0 )
    {
      v15 = wil::verify_hresult<long>((wil *)0x80070057LL);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x36D, v16, (const char *)v15, v19);
    }
    EmulatorWrapper::TryEmulationHelper<<lambda_4bd6bec1a17ede720153bffe2d8539ad> &>((EmulatorWrapper *)v9);
    EmulatorReturnStatus->0 = *(struct WHV_EMULATOR_STATUS::$A8BA7688A68EE219FE9FF151ADC2A487 *)(v9 + 100);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0x7F, v12, v13);
  }
  return result;
}


// ==================== 0x18000a870: WHvEmulatorTryMmioEmulation ====================
HRESULT __stdcall WHvEmulatorTryMmioEmulation(
        WHV_EMULATOR_HANDLE Emulator,
        void *Context,
        const WHV_VP_EXIT_CONTEXT *VpContext,
        const WHV_MEMORY_ACCESS_CONTEXT *MmioInstructionContext,
        WHV_EMULATOR_STATUS *EmulatorReturnStatus)
{
  struct WHV_EMULATOR *v7; // rax
  char *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  const char *v12; // r9
  HRESULT result; // eax
  unsigned int v14; // eax
  unsigned int v15; // r8d
  int v16; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v7 = WHvEmuApi::VerifyEmulatorHandle((WHvEmuApi *)Emulator, Context, (unsigned int)VpContext);
    v8 = (char *)v7 + 16;
    if ( MmioInstructionContext == nullptr || EmulatorReturnStatus == nullptr )
    {
      v14 = wil::verify_hresult<long>((wil *)0x80070057LL);
      wil::details::in1diag3::Throw_Hr(retaddr, (void *)0x20A, v15, (const char *)v14, v16);
    }
    *((_QWORD *)v7 + 15) = Context;
    *((_QWORD *)v7 + 14) = 0;
    v9 = *((_QWORD *)v7 + 688);
    if ( v9 != *((_QWORD *)v8 + 687) )
      *((_QWORD *)v8 + 687) = v9;
    v10 = *((_QWORD *)v8 + 689);
    if ( v10 != *((_QWORD *)v8 + 690) )
      *((_QWORD *)v8 + 690) = v10;
    EmulatorWrapper::TryEmulationHelper<<lambda_26e9e483fafe17a2388340d3ddcc8210> &>((EmulatorWrapper *)v8);
    EmulatorReturnStatus->0 = *(struct WHV_EMULATOR_STATUS::$A8BA7688A68EE219FE9FF151ADC2A487 *)(v8 + 100);
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(retaddr, (void *)0xA1, v11, v12);
  }
  return result;
}


// ==================== 0x18000a9cc: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000aa74: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000ab30: EmulatorWrapper::TryEmulationHelper<<lambda_26e9e483fafe17a2388340d3ddcc8210> &> ====================
void __fastcall EmulatorWrapper::TryEmulationHelper<<lambda_26e9e483fafe17a2388340d3ddcc8210> &>(
        EmulatorWrapper *this,
        __int64 *a2)
{
  __int64 v2; // r9
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // xmm1_8
  struct _HV_VP_REGISTER_PAGE *v7; // [rsp+50h] [rbp-38h]
  __int128 v8; // [rsp+60h] [rbp-28h] BYREF
  __int64 v9; // [rsp+70h] [rbp-18h]

  v2 = a2[1];
  v4 = *a2;
  *(_OWORD *)(v4 + 672) = 0;
  *(_QWORD *)(v4 + 688) = 0;
  v4 += 112;
  *(_BYTE *)(v4 + 584) = (*(_WORD *)v2 >> 7) & 0xF;
  v5 = EmulatorVp::ActuallyAttemptEmulation(
         (EmulatorVp *)v4,
         (unsigned int)a2,
         (unsigned __int8 *)(v2 + 2),
         *(_BYTE *)(v2 + 18),
         *(_BYTE *)(v2 + 19),
         0,
         *(_BYTE *)(v2 + 20),
         *(_BYTE *)(v2 + 21),
         *(_QWORD *)(v2 + 24),
         *(_QWORD *)(v2 + 32),
         v7);
  if ( *((_DWORD *)this + 24) == 0 )
  {
    if ( v5 != 0 )
    {
      EmulatorWrapper::FlushRegisterState(this);
    }
    else
    {
      v6 = *((_QWORD *)this + 86);
      v8 = *((_OWORD *)this + 42);
      v9 = v6;
      EmulatorWrapper::SetEmulatorStatus(this, (const struct EMULATOR_FAILURE *)&v8);
      *((_DWORD *)this + 24) = -2147467259;
    }
  }
}


// ==================== 0x18000ac04: EmulatorWrapper::TryEmulationHelper<<lambda_4bd6bec1a17ede720153bffe2d8539ad> &> ====================
void __fastcall EmulatorWrapper::TryEmulationHelper<<lambda_4bd6bec1a17ede720153bffe2d8539ad> &>(
        EmulatorWrapper *this,
        _QWORD *a2)
{
  __int64 v2; // r14
  __int64 v4; // rdi
  int v5; // ebp
  char v6; // al
  int v7; // r9d
  unsigned __int8 v8; // r8
  unsigned __int16 v9; // dx
  unsigned int v10; // edx
  struct _HV_VP_REGISTER_PAGE *v11; // r9
  unsigned int v12; // edx
  __int64 v13; // xmm1_8
  struct _HV_VP_REGISTER_PAGE *v14; // [rsp+50h] [rbp-48h]
  __int128 v15; // [rsp+60h] [rbp-38h] BYREF
  __int64 v16; // [rsp+70h] [rbp-28h]
  struct IIoPortHandlerContext *v17; // [rsp+A0h] [rbp+8h] BYREF

  v2 = a2[1];
  v4 = *a2 + 112LL;
  if ( (*(_BYTE *)v2 & 0x40) != 0 )
  {
    *(_DWORD *)(*a2 + 672LL) = 2;
    *(_QWORD *)(v4 + 568) = L"Fault/interrupt caused intercept (vector table in mmio space?)";
    v5 = 0;
    *(_DWORD *)(v4 + 576) = 0;
    *(_BYTE *)(v4 + 580) = 1;
  }
  else
  {
    *(_OWORD *)(*a2 + 672LL) = 0;
    *(_QWORD *)(v4 + 576) = 0;
    v6 = (*(_WORD *)v2 >> 7) & 0xF;
    *(_DWORD *)(v4 + 8) = 0;
    *(_BYTE *)(v4 + 584) = v6;
    _InterlockedExchange((volatile __int32 *)(v4 + 588), 0);
    *(_BYTE *)(v4 + 608) = 0;
    v7 = *(unsigned __int8 *)(v2 + 5);
    v8 = *(_BYTE *)(v2 + 4);
    v9 = *(_WORD *)(v2 + 2);
    v17 = nullptr;
    EmulatorVp::GetIoPortHandler((EmulatorVp *)v4, v9, v8, v7, 0, &v17);
    if ( *(_BYTE *)(v2 + 6) != 0 )
    {
      v5 = EmulatorVp::ActuallyAttemptEmulation(
             (EmulatorVp *)v4,
             v10,
             (unsigned __int8 *)(v2 + 8),
             *(_BYTE *)(v2 + 24),
             0,
             0,
             0,
             0,
             0,
             0,
             v14);
    }
    else
    {
      v5 = EmulatorVp::TrySimpleIoEmulation(
             (EmulatorVp *)v4,
             v10,
             (struct _VID_MSG_DATA_EXECUTE_IO_INSTRUCTION *)v2,
             v11);
      if ( *(_DWORD *)(v4 + 5248) != 1 && *(_BYTE *)(v4 + 608) != 0 )
        EmulatorVp::ActuallyAttemptEmulation((EmulatorVp *)v4, v12, nullptr, 0, 1, 1, 0, 0, 0, 0, v14);
    }
    EmulatorVp::FlushIoPortTranslationCache((EmulatorVp *)v4);
  }
  if ( *((_DWORD *)this + 24) == 0 )
  {
    if ( v5 != 0 )
    {
      EmulatorWrapper::FlushRegisterState(this);
    }
    else if ( *((_DWORD *)this + 24) == 0 )
    {
      v13 = *((_QWORD *)this + 86);
      v15 = *((_OWORD *)this + 42);
      v16 = v13;
      EmulatorWrapper::SetEmulatorStatus(this, (const struct EMULATOR_FAILURE *)&v15);
      *((_DWORD *)this + 24) = -2147467259;
    }
  }
}


// ==================== 0x18000ada4: ??$_Emplace_reallocate@AEBW4WHV_REGISTER_NAME@@@?$vector@W4WHV_REGISTER_NAME@@V?$allocator@W4WHV_REGISTER_NAME@@@std@@@std@@AEAAPEAW4WHV_REGISTER_NAME@@QEAW42@AEBW42@@Z ====================
WHV_REGISTER_NAME *__fastcall std::vector<enum WHV_REGISTER_NAME>::_Emplace_reallocate<enum WHV_REGISTER_NAME const &>(
        std::vector<WHV_REGISTER_NAME, class std::allocator<WHV_REGISTER_NAME>> *this,
        WHV_REGISTER_NAME *const a2,
        WHV_REGISTER_NAME *a3)
{
  __int64 v5; // r15
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rsi
  void *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  char *v15; // r8
  WHV_REGISTER_NAME *v16; // rbx
  WHV_REGISTER_NAME *v17; // r14
  WHV_REGISTER_NAME *v18; // r8
  WHV_REGISTER_NAME *v19; // rdx
  WHV_REGISTER_NAME *v20; // rcx
  size_t v21; // r8
  std::allocator<WHV_REGISTER_NAME> *v22; // rcx
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v26; // [rsp+20h] [rbp-48h]
  WHV_REGISTER_NAME *v27; // [rsp+28h] [rbp-40h]

  v5 = ((__int64)a2 - *(_QWORD *)this) >> 2;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<enum WHV_REGISTER_NAME>::_Xlength();
  v7 = v6 + 1;
  v8 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 2;
  v9 = v8 >> 1;
  if ( v8 > 0x3FFFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_25;
  v10 = v6 + 1;
  if ( v9 + v8 >= v7 )
    v10 = v9 + v8;
  if ( v10 > 0x3FFFFFFFFFFFFFFFLL )
    goto LABEL_25;
  v11 = 4 * v10;
  v26 = v10;
  if ( 4 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
        goto LABEL_24;
      v16 = (WHV_REGISTER_NAME *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v16 - 1) = v12;
      goto LABEL_13;
    }
LABEL_25:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 != 0 )
  {
    v16 = (WHV_REGISTER_NAME *)operator new(4 * v10);
    v27 = v16;
    v26 = v10;
    goto LABEL_31;
  }
  v16 = nullptr;
  v26 = v10;
LABEL_13:
  v27 = v16;
LABEL_31:
  try
  {
    v17 = &v16[v5];
    *v17 = *a3;
    v18 = *((WHV_REGISTER_NAME **)this + 1);
    v19 = *(WHV_REGISTER_NAME **)this;
    v20 = v16;
    if ( a2 == v18 )
    {
      v21 = (char *)v18 - (char *)v19;
    }
    else
    {
      memmove_0(v16, v19, (size_t)a2 - *(_QWORD *)this);
      v20 = v17 + 1;
      v21 = *((_QWORD *)this + 1) - (_QWORD)a2;
      v19 = a2;
    }
    memmove_0(v20, v19, v21);
  }
  catch ( ... )
  {
    std::allocator<enum WHV_REGISTER_NAME>::deallocate(v22, v27, v26);
    throw;
  }
  v23 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v24 = (*((_QWORD *)this + 2) - (_QWORD)v23) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v24 < 0x1000 )
    {
LABEL_22:
      operator delete(v23);
      goto LABEL_23;
    }
    v13 = v24 + 39;
    v15 = *((char **)v23 - 1);
    v14 = (char *)(v23 - v15);
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v23 = v15;
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v14, v13, v15);
    __debugbreak();
  }
LABEL_23:
  *(_QWORD *)this = v16;
  *((_QWORD *)this + 1) = &v16[v7];
  *((_QWORD *)this + 2) = &v16[v11 / 4];
  return v17;
}


// ==================== 0x18000af5c: ??$_Insert_counted_range@PEATWHV_REGISTER_VALUE@@@?$vector@TWHV_REGISTER_VALUE@@V?$allocator@TWHV_REGISTER_VALUE@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@TWHV_REGISTER_VALUE@@@std@@@std@@@1@PEATWHV_REGISTER_VALUE@@_K@Z ====================
unsigned __int64 __fastcall std::vector<WHV_REGISTER_VALUE>::_Insert_counted_range<WHV_REGISTER_VALUE *>(
        WHV_REGISTER_VALUE **a1,
        WHV_REGISTER_VALUE *a2,
        const void *a3,
        unsigned __int64 a4)
{
  WHV_REGISTER_VALUE *v7; // rdi
  WHV_REGISTER_VALUE *v8; // r15
  WHV_REGISTER_VALUE *v9; // rdx
  unsigned __int64 result; // rax
  __int64 v11; // rcx
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r12
  unsigned __int64 v16; // rsi
  void *v17; // rax
  unsigned __int64 v18; // rdx
  char *v19; // rcx
  char *High64; // r8
  WHV_REGISTER_VALUE *v21; // rdi
  size_t v22; // r8
  WHV_REGISTER_VALUE *v23; // rdx
  WHV_REGISTER_VALUE *v24; // rcx
  std::allocator<WHV_REGISTER_VALUE> *v25; // rcx
  WHV_REGISTER_VALUE *v26; // rcx
  unsigned __int64 v27; // rdx
  unsigned __int64 v28; // rsi
  __int64 v29; // r14
  _QWORD *v30; // [rsp+20h] [rbp-78h]
  __int64 v31; // [rsp+20h] [rbp-78h]
  WHV_REGISTER_VALUE *v32; // [rsp+28h] [rbp-70h]
  WHV_REGISTER_VALUE *v33; // [rsp+30h] [rbp-68h]
  char *v36; // [rsp+50h] [rbp-48h]

  v30 = a1 + 1;
  v7 = *a1;
  v33 = *a1;
  v8 = a1[1];
  v9 = a1[2];
  result = v9 - v8;
  if ( a4 != 0 )
  {
    if ( a4 > result )
    {
      v36 = (char *)((char *)v8 - (char *)v7);
      v11 = v8 - v7;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v11 )
        std::vector<enum WHV_REGISTER_NAME>::_Xlength();
      v12 = v11 + a4;
      v13 = v9 - v7;
      v14 = v13 >> 1;
      if ( v13 <= 0xFFFFFFFFFFFFFFFLL - (v13 >> 1) )
      {
        v15 = v12;
        if ( v14 + v13 >= v12 )
          v15 = v14 + v13;
        if ( v15 <= 0xFFFFFFFFFFFFFFFLL )
        {
          v16 = 16 * v15;
          v31 = v15;
          if ( 16 * v15 < 0x1000 )
          {
            if ( v16 != 0 )
            {
              v21 = (WHV_REGISTER_VALUE *)operator new(16 * v15);
              v32 = v21;
              v31 = v15;
LABEL_38:
              try
              {
                memmove_0(&v21[a2 - v33], a3, 16 * a4);
                if ( a4 == 1 && a2 == v8 )
                {
                  v22 = (size_t)v36;
                  v23 = v33;
                  v24 = v21;
                }
                else
                {
                  memmove_0(v21, v33, (char *)a2 - (char *)v33);
                  v24 = &v21[a4 + a2 - v33];
                  v22 = (char *)v8 - (char *)a2;
                  v23 = a2;
                }
                memmove_0(v24, v23, v22);
              }
              catch ( ... )
              {
                std::allocator<WHV_REGISTER_VALUE>::deallocate(v25, v32, v31);
                throw;
              }
              v26 = *a1;
              if ( *a1 == nullptr )
                goto LABEL_26;
              v27 = ((char *)a1[2] - (char *)v26) & 0xFFFFFFFFFFFFFFF0uLL;
              if ( v27 < 0x1000 )
              {
LABEL_25:
                operator delete(v26);
LABEL_26:
                *a1 = v21;
                a1[1] = &v21[v12];
                result = (unsigned __int64)&v21[v16 / 0x10];
                a1[2] = &v21[v16 / 0x10];
                return result;
              }
              v18 = v27 + 39;
              High64 = (char *)v26[-1].Reg128.High64;
              v19 = (char *)((char *)v26 - High64);
              if ( (unsigned __int64)(v19 - 8) <= 0x1F )
              {
                v26 = (WHV_REGISTER_VALUE *)High64;
                goto LABEL_25;
              }
LABEL_28:
              _o__invalid_parameter_noinfo_noreturn(v19, v18, High64);
              __debugbreak();
            }
            v21 = nullptr;
            v31 = v15;
LABEL_15:
            v32 = v21;
            goto LABEL_38;
          }
          if ( v16 + 39 >= v16 )
          {
            v17 = operator new(v16 + 39);
            if ( v17 == nullptr )
              goto LABEL_28;
            v21 = (WHV_REGISTER_VALUE *)(((unsigned __int64)v17 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
            v21[-1].Reg128.High64 = (UINT64)v17;
            goto LABEL_15;
          }
        }
      }
      __scrt_throw_std_bad_array_new_length();
    }
    v28 = v8 - a2;
    v29 = 16 * a4;
    if ( a4 >= v28 )
    {
      memmove_0(&a2[(unsigned __int64)v29 / 0x10], a2, (char *)v8 - (char *)a2);
      *v30 = &a2[(unsigned __int64)v29 / 0x10 + v28];
    }
    else
    {
      memmove_0(v8, &v8[v29 / 0xFFFFFFFFFFFFFFF0uLL], 16 * a4);
      *v30 = &v8[(unsigned __int64)v29 / 0x10];
      memmove_0(&a2[(unsigned __int64)v29 / 0x10], a2, (char *)&v8[v29 / 0xFFFFFFFFFFFFFFF0uLL] - (char *)a2);
    }
    return (unsigned __int64)memmove_0(a2, a3, 16 * a4);
  }
  return result;
}


// ==================== 0x18000b21c: ??$_Move_unchecked@PEATWHV_REGISTER_VALUE@@PEAT1@@std@@YAPEATWHV_REGISTER_VALUE@@PEAT1@00@Z ====================
WHV_REGISTER_VALUE *__fastcall std::_Move_unchecked<WHV_REGISTER_VALUE *,WHV_REGISTER_VALUE *>(
        WHV_REGISTER_VALUE *Src,
        WHV_REGISTER_VALUE *a2,
        WHV_REGISTER_VALUE *a3)
{
  signed __int64 v4; // rbx

  v4 = (char *)a2 - (char *)Src;
  memmove_0(a3, Src, (char *)a2 - (char *)Src);
  return (WHV_REGISTER_VALUE *)((char *)a3 + v4);
}


// ==================== 0x18000b254: ??$_Uninitialized_move@PEATWHV_REGISTER_VALUE@@V?$allocator@TWHV_REGISTER_VALUE@@@std@@@std@@YAPEATWHV_REGISTER_VALUE@@QEAT1@0PEAT1@AEAV?$allocator@TWHV_REGISTER_VALUE@@@0@@Z ====================
WHV_REGISTER_VALUE *__fastcall std::_Uninitialized_move<WHV_REGISTER_VALUE *>(
        WHV_REGISTER_VALUE *const Src,
        WHV_REGISTER_VALUE *const a2,
        WHV_REGISTER_VALUE *a3,
        std::allocator<WHV_REGISTER_VALUE> *a4)
{
  signed __int64 v5; // rbx

  v5 = (char *)a2 - (char *)Src;
  memmove_0(a3, Src, (char *)a2 - (char *)Src);
  return (WHV_REGISTER_VALUE *)((char *)a3 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
}


// ==================== 0x18000b580: ?AssertionFailureForBadGuestState@EmulatorWrapper@@UEAAXPEBDH0@Z ====================
void __fastcall __noreturn EmulatorWrapper::AssertionFailureForBadGuestState(
        EmulatorWrapper *this,
        const char *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Unexpected(
    retaddr,
    (void *)0x19D,
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
    a4);
}


// ==================== 0x18000b5b0: ?CheckGpaPageVtlAccess@EmulatorWrapper@@UEAAJEI_KPEAT_HV_CHECK_GPA_PAGE_VTL_ACCESS_RESULT@@@Z ====================
void __fastcall __noreturn EmulatorWrapper::CheckGpaPageVtlAccess(
        EmulatorWrapper *this,
        __int64 a2,
        __int64 a3,
        const char *a4,
        union _HV_CHECK_GPA_PAGE_VTL_ACCESS_RESULT *a5)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Unexpected(
    retaddr,
    (void *)0xF5,
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
    a4);
}


// ==================== 0x18000b5e0: ?CreateMemoryBlockPageAperture@EmulatorWrapper@@UEAAJPEAX_KPEAT_VID_PPM_ACCESS_INFO@@QEAPEAX3PEBG@Z ====================
void __fastcall __noreturn EmulatorWrapper::CreateMemoryBlockPageAperture(
        EmulatorWrapper *this,
        void *a2,
        __int64 a3,
        union _VID_PPM_ACCESS_INFO *a4,
        void **const a5,
        void **const a6,
        const unsigned __int16 *a7)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Unexpected(
    retaddr,
    (void *)0x109,
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
    (const char *)a4);
}


// ==================== 0x18000b610: ?DestroyAperture@EmulatorWrapper@@UEAAXPEAX@Z ====================
void __fastcall __noreturn EmulatorWrapper::DestroyAperture(
        EmulatorWrapper *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Unexpected(
    retaddr,
    (void *)0x115,
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
    a4);
}


// ==================== 0x18000b634: ?FlushRegisterState@EmulatorWrapper@@AEAAXXZ ====================
void __fastcall EmulatorWrapper::FlushRegisterState(EmulatorWrapper *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rax
  __int64 v5; // rax

  v2 = (*((__int64 (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD))this + 684))(
         *((_QWORD *)this + 13),
         *((_QWORD *)this + 686),
         (__int64)(*((_QWORD *)this + 687) - *((_QWORD *)this + 686)) >> 2,
         *((_QWORD *)this + 689));
  if ( v2 != 0 )
  {
    *((_DWORD *)this + 24) = v2;
    v3 = 128;
  }
  else
  {
    v3 = 1;
  }
  *((_DWORD *)this + 25) |= v3;
  v4 = *((_QWORD *)this + 686);
  if ( v4 != *((_QWORD *)this + 687) )
    *((_QWORD *)this + 687) = v4;
  v5 = *((_QWORD *)this + 689);
  if ( v5 != *((_QWORD *)this + 690) )
    *((_QWORD *)this + 690) = v5;
}


// ==================== 0x18000b6c0: ?GetVirtualProcessorState@EmulatorWrapper@@UEAAHIPEAW4_HV_REGISTER_NAME@@EPEAT_HV_REGISTER_VALUE@@@Z ====================
__int64 __fastcall EmulatorWrapper::GetVirtualProcessorState(
        EmulatorWrapper *this,
        _HV_REGISTER_NAME a2,
        _HV_REGISTER_NAME *a3,
        const char *a4,
        __m128i *a5)
{
  unsigned __int64 v5; // rbp
  EmulatorWrapper *v7; // rbx
  __int64 v8; // r15
  _HV_REGISTER_NAME *v9; // r12
  _HV_REGISTER_NAME *i; // r11
  int v11; // eax
  unsigned int v13; // r8d
  __int64 v14; // rdx
  _DWORD v15[64]; // [rsp+30h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+0h]

  v5 = (unsigned __int8)a4;
  v7 = this;
  if ( a3 == nullptr && (_BYTE)a4 != 0 || a5 == nullptr && (_BYTE)a4 != 0 )
    goto LABEL_21;
  if ( (unsigned __int8)a4 > 0x40u )
    wil::details::in1diag3::FailFast_Unexpected(
      retaddr,
      (void *)0x133,
      (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
      a4);
  v8 = 0;
  v9 = &a3[(unsigned __int8)a4];
  for ( i = a3; i != v9; ++i )
  {
    if ( *i != 2 )
    {
      v15[v8] = WHvApi::Register::RegisterNameFromHvRegisterName((WHvApi::Register *)*(unsigned int *)i, a2);
      v8 = (unsigned int)(v8 + 1);
    }
  }
  v11 = (*((__int64 (__fastcall **)(_QWORD, _DWORD *, _QWORD, __m128i *))v7 + 683))(
          *((_QWORD *)v7 + 13),
          v15,
          (unsigned int)v8,
          a5);
  if ( v11 != 0 )
  {
    *((_DWORD *)v7 + 25) |= 0x40u;
    *((_DWORD *)v7 + 24) = v11;
    return 0;
  }
  v13 = 0;
  LOBYTE(this) = 0;
  if ( (_BYTE)v5 != 0 )
  {
    while ( (unsigned __int8)this < v5 )
    {
      if ( a3[(unsigned __int8)this] == 2 )
      {
        a5[(unsigned __int8)this].m128i_i64[0] = 0;
      }
      else
      {
        if ( v13 >= v5 )
          break;
        v14 = v13++;
        a5[(unsigned __int8)this] = a5[v14];
      }
      LOBYTE(this) = (_BYTE)this + 1;
      if ( (unsigned __int8)this >= (unsigned __int8)v5 )
        return 1;
    }
LABEL_21:
    gsl::details::terminate(this);
    JUMPOUT(0x18000B811LL);
  }
  return 1;
}


// ==================== 0x18000b818: ?SetEmulatorStatus@EmulatorWrapper@@AEAAXAEBUEMULATOR_FAILURE@@@Z ====================
void __fastcall EmulatorWrapper::SetEmulatorStatus(EmulatorWrapper *this, const struct EMULATOR_FAILURE *a2)
{
  int v2; // eax
  int v4; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 0;
  if ( *(_DWORD *)a2 != 0 )
  {
    if ( *(_DWORD *)a2 == 1 )
      wil::details::in1diag3::FailFast_Unexpected(
        retaddr,
        (void *)0x287,
        (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
        (const char *)(unsigned int)(*(_DWORD *)a2 - 1));
    if ( *(_DWORD *)a2 == 2 )
      v2 = 256;
  }
  else
  {
    v2 = 2;
  }
  v4 = v2 | 0x200;
  if ( *((_BYTE *)a2 + 20) == 0 )
    v4 = v2;
  *((_DWORD *)this + 25) |= v4;
}


// ==================== 0x18000b880: ?SetOtherVpsPaused@EmulatorWrapper@@UEAAXIH@Z ====================
void __fastcall __noreturn EmulatorWrapper::SetOtherVpsPaused(
        EmulatorWrapper *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::FailFast_Unexpected(
    retaddr,
    (void *)0x38,
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
    a4);
}


// ==================== 0x18000b8b0: ?SetVirtualProcessorState@EmulatorWrapper@@UEAAHIPEAW4_HV_REGISTER_NAME@@EPEAT_HV_REGISTER_VALUE@@@Z ====================
__int64 __fastcall EmulatorWrapper::SetVirtualProcessorState(
        EmulatorWrapper *this,
        WHV_REGISTER_NAME *a2,
        _HV_REGISTER_NAME *a3,
        unsigned __int8 a4,
        union _HV_REGISTER_VALUE *a5)
{
  signed __int64 v7; // rdi
  signed __int64 v8; // rsi
  WHV_REGISTER_NAME v9; // eax
  WHV_REGISTER_NAME v11; // [rsp+20h] [rbp-38h] BYREF

  if ( a4 == 2 && *a3 == 65540 && *((_DWORD *)a3 + 1) == 65541 )
    a4 = 1;
  v7 = 0;
  v8 = a4;
  if ( a4 != 0 )
  {
    do
    {
      v9 = WHvApi::Register::RegisterNameFromHvRegisterName(
             (WHvApi::Register *)(unsigned int)a3[v7],
             (_HV_REGISTER_NAME)a2);
      a2 = *((WHV_REGISTER_NAME **)this + 687);
      v11 = v9;
      if ( a2 == *((WHV_REGISTER_NAME **)this + 688) )
      {
        std::vector<enum WHV_REGISTER_NAME>::_Emplace_reallocate<enum WHV_REGISTER_NAME const &>(
          (EmulatorWrapper *)((char *)this + 5488),
          a2,
          &v11);
      }
      else
      {
        *a2 = v9;
        *((_QWORD *)this + 687) += 4LL;
      }
      ++v7;
    }
    while ( v7 < v8 );
  }
  std::vector<WHV_REGISTER_VALUE>::_Insert_counted_range<WHV_REGISTER_VALUE *>(
    (WHV_REGISTER_VALUE **)this + 689,
    *((WHV_REGISTER_VALUE **)this + 690),
    a5,
    v8);
  return 1;
}


// ==================== 0x18000b99c: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
    (__int64)"onecore\\vm\\hvapi\\emu\\lib\\emulatorwrapper.cpp",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x18000b9d0: ?TranslateGpa@EmulatorWrapper@@UEAAJ_KPEAPEAUIMmioHandlerContext@@PEAPEAUIMemoryBlockContext@@PEA_K3@Z ====================
__int64 __fastcall EmulatorWrapper::TranslateGpa(
        EmulatorWrapper *this,
        __int64 a2,
        struct IMmioHandlerContext **a3,
        struct IMemoryBlockContext **a4,
        unsigned __int64 *a5,
        unsigned __int64 *a6)
{
  *a3 = (EmulatorWrapper *)((char *)this + 48);
  *a4 = nullptr;
  *a5 = 0;
  *a6 = 0;
  return 0;
}


// ==================== 0x18000ba00: ?TranslateGvaToGpa@EmulatorWrapper@@UEAAJI_K0PEAU_HV_TRANSLATE_GVA_RESULT_EX@@PEA_KPEAPEAUIMmioHandlerContext@@PEAPEAUIMemoryBlockContext@@22@Z ====================
__int64 __fastcall EmulatorWrapper::TranslateGvaToGpa(
        EmulatorWrapper *this,
        __int64 a2,
        int a3,
        __int64 a4,
        struct _HV_TRANSLATE_GVA_RESULT_EX *a5,
        unsigned __int64 *a6,
        struct IMmioHandlerContext **a7,
        struct IMemoryBlockContext **a8,
        unsigned __int64 *a9,
        unsigned __int64 *a10)
{
  __int64 v11; // rcx
  int v12; // eax
  int v14; // eax
  int v15; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-30h] BYREF

  v16 = 0;
  *a6 = 0;
  *a7 = nullptr;
  *a8 = nullptr;
  *a9 = 0;
  *a10 = 0;
  v11 = *((_QWORD *)this + 13);
  v15 = 0;
  v12 = (*((__int64 (__fastcall **)(__int64, __int64, _QWORD, int *, unsigned __int64 *))this + 685))(
          v11,
          a4 << 12,
          a3 & 0xFFFFFFDF,
          &v15,
          &v16);
  if ( v12 != 0 )
  {
    *((_DWORD *)this + 25) |= 0x10u;
    *((_DWORD *)this + 24) = v12;
    return 2147500037LL;
  }
  v14 = v15;
  *(_OWORD *)a5 = 0;
  *((_OWORD *)a5 + 1) = 0;
  *((_OWORD *)a5 + 2) = 0;
  *(_DWORD *)a5 = v14;
  if ( (v16 & 0xFFF) != 0 )
  {
    *((_DWORD *)this + 25) |= 0x20u;
    *((_DWORD *)this + 24) = -2147024809;
    return 2147500037LL;
  }
  *a6 = v16 >> 12;
  if ( *(_DWORD *)a5 == 0 )
    *a7 = (EmulatorWrapper *)((char *)this + 48);
  return 0;
}


// ==================== 0x18000bb10: ?TranslateIoPort@EmulatorWrapper@@UEAAJIGW4EMU_IO_PORT_HANDLER_FLAGS@@HPEAPEAUIIoPortHandlerContext@@@Z ====================
__int64 __fastcall EmulatorWrapper::TranslateIoPort(
        EmulatorWrapper *this,
        __int64 a2,
        __int64 a3,
        enum EMU_IO_PORT_HANDLER_FLAGS a4,
        int a5,
        struct IIoPortHandlerContext **a6)
{
  *a6 = (EmulatorWrapper *)((char *)this + 8);
  return 0;
}


// ==================== 0x18000bb28: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000bb50: ?_Xlength@?$vector@W4WHV_REGISTER_NAME@@V?$allocator@W4WHV_REGISTER_NAME@@@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<enum WHV_REGISTER_NAME>::_Xlength(const char *a1)
{
  std::_Xlength_error(a1);
}


// ==================== 0x18000bb60: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x18000bb80: ?GetFlags@IoPortHandler@@UEAA?AW4EMU_IO_PORT_HANDLER_FLAGS@@XZ ====================
__int64 __fastcall IoPortHandler::GetFlags(IoPortHandler *this)
{
  return 31;
}


// ==================== 0x18000bb90: ?GetUserContext@IoPortHandler@@UEAAPEAXXZ ====================
void *__fastcall IoPortHandler::GetUserContext(IoPortHandler *this)
{
  return nullptr;
}


// ==================== 0x18000bba0: ?GetPortRangeEnd@IoPortHandler@@UEAAGXZ ====================
__int64 __fastcall IoPortHandler::GetPortRangeEnd(IoPortHandler *this)
{
  return 0xFFFF;
}


// ==================== 0x18000bbb0: ?GetRangePageCount@MmioHandler@@UEAA_KXZ ====================
unsigned __int64 __fastcall MmioHandler::GetRangePageCount(MmioHandler *this)
{
  return -1;
}


// ==================== 0x18000bbc0: ?NotifyIoPortRead@IoPortHandler@@UEAAIPEAXGG@Z ====================
__int64 __fastcall IoPortHandler::NotifyIoPortRead(IoPortHandler *this, void *a2, __int16 a3, __int16 a4)
{
  __int64 v5; // rcx
  __int64 (__fastcall *v7)(_QWORD); // rax
  int v8; // eax

  v5 = *((_QWORD *)this + 4);
  if ( *(_DWORD *)(v5 + 96) != 0 )
    return 0xFFFFFFFFLL;
  *((_DWORD *)this + 4) = 0;
  v7 = *((__int64 (__fastcall **)(_QWORD))this + 3);
  *((_BYTE *)this + 8) = 0;
  *((_WORD *)this + 5) = a3;
  *((_WORD *)this + 6) = a4;
  v8 = v7(*(_QWORD *)(v5 + 104));
  if ( v8 != 0 )
  {
    *(_DWORD *)(*((_QWORD *)this + 4) + 100LL) |= 4u;
    *(_DWORD *)(*((_QWORD *)this + 4) + 96LL) = v8;
    return 0xFFFFFFFFLL;
  }
  return *((unsigned int *)this + 4);
}


// ==================== 0x18000bc20: ?NotifyIoPortWrite@IoPortHandler@@UEAAXPEAXGGI@Z ====================
void __fastcall IoPortHandler::NotifyIoPortWrite(
        IoPortHandler *this,
        void *a2,
        __int16 a3,
        __int16 a4,
        unsigned int a5)
{
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(_QWORD); // rax
  int v8; // eax

  v6 = *((_QWORD *)this + 4);
  if ( *(_DWORD *)(v6 + 96) == 0 )
  {
    *((_DWORD *)this + 4) = a5;
    v7 = *((__int64 (__fastcall **)(_QWORD))this + 3);
    *((_BYTE *)this + 8) = 1;
    *((_WORD *)this + 5) = a3;
    *((_WORD *)this + 6) = a4;
    v8 = v7(*(_QWORD *)(v6 + 104));
    if ( v8 != 0 )
    {
      *(_DWORD *)(*((_QWORD *)this + 4) + 100LL) |= 4u;
      *(_DWORD *)(*((_QWORD *)this + 4) + 96LL) = v8;
    }
  }
}


// ==================== 0x18000bc80: ?NotifyMmioExecute@MmioHandler@@UEAA_NPEAX_K10@Z ====================
bool __fastcall MmioHandler::NotifyMmioExecute(
        MmioHandler *this,
        void *a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        void *a5)
{
  return MmioHandler::NotifyMmioReadOrExecute(this, a3, a4, a5);
}


// ==================== 0x18000bc9c: ?NotifyMmioReadOrExecute@MmioHandler@@AEAA_N_K0PEAX@Z ====================
char __fastcall MmioHandler::NotifyMmioReadOrExecute(MmioHandler *this, __int64 a2, size_t a3, void *a4)
{
  __int64 v8; // rcx
  int v9; // edi

  memset_0(a4, 0, a3);
  if ( *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) == 0 )
  {
    *((_BYTE *)this + 16) = 0;
    *((_BYTE *)this + 17) = a3;
    *((_QWORD *)this + 1) = a2;
    *(_QWORD *)((char *)this + 18) = 0;
    v8 = *((_QWORD *)this + 5);
    if ( a3 <= 8 )
    {
      v9 = (*((__int64 (__fastcall **)(_QWORD))this + 4))(*(_QWORD *)(v8 + 104));
      memcpy_0(a4, (char *)this + 18, a3);
      if ( v9 == 0 )
      {
        if ( *((unsigned __int8 *)this + 17) == a3 )
          return 1;
        v9 = -2147024809;
      }
      *(_DWORD *)(*((_QWORD *)this + 5) + 100LL) |= 8u;
      *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) = v9;
    }
    else
    {
      *(_DWORD *)(v8 + 100) |= 2u;
      *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) = -2147024809;
    }
  }
  return 0;
}


// ==================== 0x18000bd70: ?NotifyMmioWrite@MmioHandler@@UEAAXPEAX_K10@Z ====================
void __fastcall MmioHandler::NotifyMmioWrite(MmioHandler *this, void *a2, __int64 a3, size_t a4, void *Src)
{
  _QWORD *v6; // rcx
  int v7; // eax

  if ( *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) == 0 )
  {
    *((_QWORD *)this + 1) = a3;
    *((_BYTE *)this + 16) = 1;
    *((_BYTE *)this + 17) = a4;
    v6 = (_QWORD *)((char *)this + 18);
    *v6 = 0;
    if ( a4 > 8 )
    {
      *(_DWORD *)(*((_QWORD *)this + 5) + 100LL) |= 2u;
      *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) = -2147024809;
    }
    else
    {
      memcpy_0(v6, Src, a4);
      v7 = (*((__int64 (__fastcall **)(_QWORD, char *))this + 4))(
             *(_QWORD *)(*((_QWORD *)this + 5) + 104LL),
             (char *)this + 8);
      if ( v7 != 0 )
      {
        *(_DWORD *)(*((_QWORD *)this + 5) + 100LL) |= 8u;
        *(_DWORD *)(*((_QWORD *)this + 5) + 96LL) = v7;
      }
    }
  }
}


// ==================== 0x18000bf14: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a2);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000bf74: ?ActuallyAttemptEmulation@EmulatorVp@@AEAAHIPEAEEEEEE_K1PEAU_HV_VP_REGISTER_PAGE@@@Z ====================
__int64 __fastcall EmulatorVp::ActuallyAttemptEmulation(
        EmulatorVp *this,
        __int64 a2,
        unsigned __int8 *a3,
        __int64 a4,
        char a5,
        char a6,
        char a7,
        unsigned __int8 a8,
        unsigned __int64 a9,
        unsigned __int64 a10)
{
  unsigned int v10; // esi
  bool v11; // zf
  DWORD TickCount; // eax
  unsigned __int8 v15; // bp
  char v17; // di
  struct EmulatorVp::GVA_LINK *v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rdi
  EmulatorVp::EmuStatus v22; // edx
  __int64 v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rax
  __int32 v26; // edx
  __int32 v27; // eax
  struct EmulatorVp::GVA_LINK *v28; // [rsp+60h] [rbp+8h] BYREF

  LOBYTE(v10) = a4;
  v11 = *((_DWORD *)this + 1312) == 1;
  *((_BYTE *)this + 580) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_BYTE *)this + 596) = 0;
  *((_DWORD *)this + 148) = 0;
  *((_BYTE *)this + 528) = 0;
  *((_BYTE *)this + 543) = 0;
  *((_QWORD *)this + 664) = 0;
  if ( !v11 )
  {
    TickCount = GetTickCount();
    v11 = a5 == 0;
    *((_DWORD *)this + 150) = TickCount;
    *((_DWORD *)this + 151) = 0;
    *((_BYTE *)this + 608) = !v11;
  }
  *(_DWORD *)((char *)this + 529) = 0;
  *(_WORD *)((char *)this + 533) = 0;
  *((_BYTE *)this + 535) = 0;
  _InterlockedExchange((volatile __int32 *)this + 147, 0);
  if ( *((_DWORD *)this + 1312) == 1 || *((_BYTE *)this + 585) == 0 )
  {
    LOBYTE(a4) = 32;
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, void *, __int64, char *))(**(_QWORD **)this + 56LL))(
           *(_QWORD *)this,
           *((unsigned int *)this + 2),
           &EmulatorVp::VP_STATE_CODE_LIST,
           a4,
           (char *)this + 16) != 0 )
    {
      v15 = *((_BYTE *)this + 512) & 1;
      if ( (*((_BYTE *)this + 496) & 1) != 0 )
      {
        *((_BYTE *)this + 580) = 1;
        goto LABEL_8;
      }
      if ( a6 != 0 )
      {
        if ( (*((_DWORD *)this + 100) & 0x333323FF) != 0 || (*((_DWORD *)this + 8) & 0x100) != 0 || v15 != 0 )
          goto LABEL_8;
        *((_DWORD *)this + 148) = 1;
        *((_BYTE *)this + 528) = 1;
      }
      if ( (unsigned int)EmulatorVp::SetupForEmulation(this) == 0 )
        goto LABEL_8;
      v17 = a7;
      if ( a7 == 0 || a8 == 2 )
      {
        v28 = nullptr;
        if ( (int)EmulatorVp::GetCetConfig(this, (union EmulatorVp::CetConfig *)&v28) < 0
          || ((unsigned __int8)v28 & 4) != 0 && ((unsigned __int16)v28 & 0x800) != 0 )
        {
          goto LABEL_8;
        }
        if ( v17 == 0 )
          goto LABEL_37;
      }
      v28 = nullptr;
      if ( EmulatorVp::AllocateGvaEntry(this, a9 >> 12, &v28) == 0 )
      {
        v18 = v28;
        if ( a8 != 0 )
        {
          if ( a8 == 1 )
          {
            *((_QWORD *)v28 + 1) = 3;
          }
          else if ( a8 == 2 )
          {
            *((_QWORD *)v28 + 1) = 4;
            *((_BYTE *)v18 + 16) = 1;
          }
        }
        else
        {
          *((_QWORD *)v28 + 1) = 1;
        }
        v19 = *((_QWORD *)v18 + 1);
        if ( (v19 & 1) != 0 && *((_BYTE *)this + 542) != 0 && (*((_DWORD *)this + 8) & 0x40000) == 0 )
          *((_QWORD *)v18 + 1) = v19 | 0x100;
        *((_QWORD *)v18 + 3) = a10 >> 12;
        *((_BYTE *)v18 + 19) = 1;
        while ( 1 )
        {
          while ( 1 )
          {
LABEL_37:
            if ( *((_BYTE *)this + 5288) != 0 )
              EmulatorVp::FlushInstructionCache(this);
            if ( *((_DWORD *)this + 1313) == 2000 )
              EmulatorVp::FlushInstructionCache(this);
            v20 = *((unsigned int *)this + 1313);
            v21 = *((_QWORD *)this + 655) + 200 * v20;
            *((_DWORD *)this + 1313) = v20 + 1;
            memset_0((void *)v21, 0, 0xC8u);
            *(_DWORD *)(v21 + 12) = *((_DWORD *)this + 139);
            *(_BYTE *)(v21 + 64) = 1;
            *(_QWORD *)(v21 + 32) = *((_QWORD *)this + 2);
            *(_WORD *)(v21 + 40) = *((_WORD *)this + 166);
            *((_DWORD *)this + 1314) = 0;
            if ( (_BYTE)v10 != 0 )
            {
              v10 = (unsigned __int8)v10;
              if ( (unsigned __int8)v10 >= 0x10u )
                v10 = 16;
              memcpy_0((void *)(v21 + 48), a3, v10);
              *(_DWORD *)(v21 + 44) = v10;
            }
            v22 = EmulatorVp::DecodePrimaryOp(this, (struct EmulatorVp::PARSED_INSTRUCTION *const)v21);
            if ( v22 == 1 || v22 == 2 )
              break;
            v23 = *((unsigned int *)this + 1314);
            *(_DWORD *)(v21 + 44) = v23;
            if ( *(_BYTE *)(v21 + 64) != 0 )
            {
              v24 = v23 + *(_QWORD *)(v21 + 32);
              *(_BYTE *)(v21 + 64) = 0;
              if ( *((_BYTE *)this + 538) != 0 )
              {
                v25 = v24;
              }
              else
              {
                v25 = (unsigned __int16)v24;
                if ( *((_BYTE *)this + 540) == 0 )
                  v25 = (unsigned int)v24;
              }
              *(_QWORD *)(v21 + 72) = v25;
              if ( v25 != v24 )
                goto LABEL_8;
            }
            a3 = nullptr;
            LOBYTE(v10) = 0;
LABEL_56:
            v27 = EmulatorVp::ExecuteInstructions(this, v15) - 1;
            if ( v27 == 0 )
              goto LABEL_60;
            if ( v27 == 1 )
              goto LABEL_8;
          }
          a3 = nullptr;
          LOBYTE(v10) = 0;
          v26 = v22 - 1;
          if ( v26 != 0 )
          {
            if ( v26 == 1 )
              break;
            goto LABEL_56;
          }
          if ( *((_DWORD *)this + 1312) == 1 )
            break;
LABEL_60:
          EmulatorVp::FlushCaches(this);
        }
      }
    }
  }
LABEL_8:
  if ( *((_BYTE *)this + 528) != 0 )
  {
    LOBYTE(a4) = *((_BYTE *)this + 535) != 0 ? 24 : 18;
    (*(void (__fastcall **)(_QWORD, _QWORD, void *, __int64, char *))(**(_QWORD **)this + 64LL))(
      *(_QWORD *)this,
      *((unsigned int *)this + 2),
      &EmulatorVp::VP_STATE_CODE_LIST,
      a4,
      (char *)this + 16);
  }
  EmulatorVp::FlushCaches(this);
  if ( *((_BYTE *)this + 596) != 0 )
    (***(void (__fastcall ****)(_QWORD, _QWORD, _QWORD))this)(*(_QWORD *)this, *((unsigned int *)this + 2), 0);
  return *((unsigned __int8 *)this + 528);
}


// ==================== 0x18000c37c: ?AddToStackPointer@EmulatorVp@@AEAAX_J@Z ====================
void __fastcall EmulatorVp::AddToStackPointer(EmulatorVp *this, __int64 a2)
{
  if ( *((_BYTE *)this + 538) != 0 )
  {
    *((_QWORD *)this + 14) += a2;
  }
  else if ( (*((_WORD *)this + 175) & 0x4000) != 0 )
  {
    *((_QWORD *)this + 14) = (unsigned int)(a2 + *((_DWORD *)this + 28));
  }
  else
  {
    *((_WORD *)this + 56) += a2;
  }
}


// ==================== 0x18000c3b0: ?AllocateGvaEntry@EmulatorVp@@AEAA?AW4EmuStatus@1@_KPEAPEAUGVA_LINK@1@@Z ====================
__int64 __fastcall EmulatorVp::AllocateGvaEntry(
        EmulatorVp *this,
        unsigned __int64 a2,
        struct EmulatorVp::GVA_LINK **a3)
{
  __int64 v6; // r8
  struct EmulatorVp::GVA_LINK *v7; // rdx
  unsigned __int64 v8; // r10

  if ( *((_BYTE *)this + 538) == 0 && a2 > 0xFFFFF )
    return 2;
  v6 = *((unsigned int *)this + 922);
  if ( (_DWORD)v6 == 32 )
    return 1;
  *((_DWORD *)this + 922) = v6 + 1;
  v7 = (EmulatorVp *)((char *)this + 88 * v6 + 872);
  *a3 = v7;
  *((_QWORD *)v7 + 1) = 0;
  *((_DWORD *)v7 + 4) = 0;
  *((_QWORD *)v7 + 3) = -1;
  *((_QWORD *)v7 + 4) = 0;
  *((_QWORD *)v7 + 5) = 0;
  *((_QWORD *)v7 + 8) = 0;
  *((_QWORD *)v7 + 9) = 0;
  *(_QWORD *)v7 = a2;
  v8 = a2 & 0x1F;
  *((_QWORD *)v7 + 10) = *((_QWORD *)this + v8 + 77);
  *((_QWORD *)this + v8 + 77) = v7;
  return 0;
}


// ==================== 0x18000c444: ?ComputeEffectiveAddress@EmulatorVp@@AEAA_KQEAUPARSED_INSTRUCTION@1@@Z ====================
unsigned __int64 __fastcall EmulatorVp::ComputeEffectiveAddress(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  char v2; // r10
  __int64 v3; // r8
  __int64 v4; // r11
  __int64 v5; // r9

  v2 = *((_BYTE *)a2 + 128);
  v3 = 0;
  v4 = 0;
  if ( (v2 & 2) != 0 )
    v4 = *((_QWORD *)this + 2 * *((unsigned __int8 *)a2 + 136) + 6);
  v5 = 0;
  if ( (v2 & 8) != 0 )
    v5 = *((_QWORD *)this + 2 * *((unsigned __int8 *)a2 + 144) + 6) * (1LL << (*((_BYTE *)a2 + 130) >> 6));
  if ( (v2 & 0x10) != 0 )
    v3 = *((_QWORD *)a2 + 4) + *((unsigned int *)a2 + 11);
  return v4 + v5 + v3 + *((_QWORD *)a2 + 19);
}


// ==================== 0x18000c4cc: ?Convert16BitAddressingRmToBaseRegisterGprIndex@EmulatorVp@@AEAAEE@Z ====================
unsigned __int8 __fastcall EmulatorVp::Convert16BitAddressingRmToBaseRegisterGprIndex(EmulatorVp *this, char a2)
{
  if ( a2 != 0 && a2 != 1 )
  {
    switch ( a2 )
    {
      case 2:
      case 3:
      case 6:
        return 5;
      case 4:
        return 6;
      case 5:
        return 7;
      default:
        break;
    }
    if ( a2 != 7 )
      return 0;
  }
  return 3;
}


// ==================== 0x18000c510: ?CreateMemoryBlockPageAperture@EmulatorVp@@AEAA?AW4EmuStatus@1@_KQEAUGVA_LINK@1@@Z ====================
__int64 __fastcall EmulatorVp::CreateMemoryBlockPageAperture(
        EmulatorVp *this,
        char a2,
        struct EmulatorVp::GVA_LINK *const a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, __int64, __int64, int *, __int64 *, __int64 *, const wchar_t *); // rdi
  __int64 v9; // rax
  int v10; // eax
  __int64 v12; // [rsp+40h] [rbp-38h] BYREF
  __int64 v13; // [rsp+48h] [rbp-30h] BYREF
  int v14; // [rsp+50h] [rbp-28h] BYREF

  v3 = *(_QWORD *)this;
  v12 = 0;
  v13 = 0;
  v6 = *((_QWORD *)a3 + 5);
  v7 = *((_QWORD *)a3 + 6);
  v14 = ((a2 & 2) != 0) | 2;
  v8 = *(__int64 (__fastcall **)(__int64, __int64, __int64, int *, __int64 *, __int64 *, const wchar_t *))(*(_QWORD *)v3 + 40LL);
  v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v6 + 40LL))(v6);
  v10 = v8(v3, v9, v7, &v14, &v12, &v13, L"Emulator");
  if ( v10 >= 0 )
  {
    *((_QWORD *)a3 + 8) = v12;
    *((_QWORD *)a3 + 9) = v13;
    return 0;
  }
  else
  {
    *((_DWORD *)this + 144) = v10;
    *((_QWORD *)this + 71) = L"Aperture creation failed";
    *((_DWORD *)this + 140) = 1;
    *((_BYTE *)this + 580) = 0;
    return 2;
  }
}


// ==================== 0x18000c614: ?DecodeArithAI@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@ZH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeArithAI(EmulatorVp *a1, __int64 a2, __int64 a3, int a4)
{
  struct EmulatorVp::PARSED_INSTRUCTION *const v4; // rdx
  EmulatorVp *v5; // rcx
  int v6; // r8d
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)(a2 + 88) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
  *(_QWORD *)(a2 + 160) = (char *)a1 + 48;
  EmulatorVp::DecodeCalculateOperandSize(a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, a4);
  result = EmulatorVp::DecodeFetchImmediate(v5, v4, v6, 0);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x18000c660: ?DecodeArithEG@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@ZH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeArithEG(
        EmulatorVp *a1,
        __int64 a2,
        EmulatorVp::EmuStatus (__fastcall *a3)(EmulatorVp *__hidden this, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *),
        int a4)
{
  BOOL v5; // eax
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)(a2 + 88) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  if ( a3 == EmulatorVp::ExecuteOrOp )
    *((_BYTE *)a1 + 5272) = 1;
  v5 = (char *)a3 != (char *)EmulatorVp::ExecuteCmpOp && a3 != EmulatorVp::ExecuteTestOp;
  result = EmulatorVp::DecodeEGModRm(a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, a4, 1, v5);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(a2 + 128) & 1) != 0 )
      return (*(unsigned __int8 *)(a2 + 8) >> 1) & 2;
    else
      return 0;
  }
  return result;
}


// ==================== 0x18000c6f0: ?DecodeArithUnary@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@ZH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeArithUnary(
        EmulatorVp *this,
        __int64 a2,
        EmulatorVp::EmuStatus (__fastcall *a3)(EmulatorVp *__hidden this, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *),
        int a4)
{
  int v7; // eax
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)a2 = EmulatorVp::ExecuteEIInstruction;
  *(_QWORD *)(a2 + 88) = a3;
  v7 = 1;
  if ( a3 == EmulatorVp::ExecuteMulOp
    || a3 == EmulatorVp::ExecuteImulUnaryOp
    || a3 == EmulatorVp::ExecuteDivOp
    || a3 == EmulatorVp::ExecuteIdivOp )
  {
    v7 = 0;
  }
  result = EmulatorVp::DecodeEModRm(this, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, a4, 1, v7);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(a2 + 128) & 1) == 0
      && (a3 == EmulatorVp::ExecuteIncOp || a3 == EmulatorVp::ExecuteDecOp)
      && ((*(_BYTE *)(a2 + 24) - 2) & 0xF9) == 0
      && *(_BYTE *)(a2 + 24) != 6 )
    {
      *((_BYTE *)this + 5272) = 1;
    }
    return 0;
  }
  return result;
}


// ==================== 0x18000c7c4: ?DecodeBitTestEG@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@Z@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeBitTestEG(
        EmulatorVp *a1,
        __int64 a2,
        EmulatorVp::EmuStatus (__fastcall *a3)(EmulatorVp *__hidden this, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *))
{
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)(a2 + 88) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteBitTestInstruction;
  result = EmulatorVp::DecodeEGModRm(
             a1,
             (struct EmulatorVp::PARSED_INSTRUCTION *const)a2,
             0,
             1,
             a3 != EmulatorVp::ExecuteBitTestOp);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x18000c814: ?DecodeCalculateOperandSize@EmulatorVp@@AEAAXQEAUPARSED_INSTRUCTION@1@H@Z ====================
void __fastcall EmulatorVp::DecodeCalculateOperandSize(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  int v3; // eax

  if ( a3 != 0 )
  {
    *((_BYTE *)a2 + 24) = 1;
  }
  else
  {
    v3 = *((_DWORD *)a2 + 3);
    if ( (v3 & 0x40000) != 0 )
      *((_BYTE *)a2 + 24) = 8;
    else
      *((_BYTE *)a2 + 24) = (v3 & 0x20000) != 0 ? 4 : 2;
  }
}


// ==================== 0x18000c848: ?DecodeCmpXchgEG@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeCmpXchgEG(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteCompareExchangeOp;
  result = EmulatorVp::DecodeEGModRm(this, a2, a3, 1, 1);
  if ( result != 1 && result != 2 )
  {
    if ( (*((_BYTE *)a2 + 128) & 1) != 0 )
      *((_BYTE *)a2 + 8) &= ~4u;
    *((_BYTE *)this + 5272) = 1;
    return 0;
  }
  return result;
}


// ==================== 0x18000c8b4: ?DecodeCondJmp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAAH0QEATRFLAGS@1@@ZH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeCondJmp(
        __int64 a1,
        __int64 a2,
        __int64 (__fastcall *a3)(EmulatorVp *__hidden this, struct EmulatorVp::PARSED_INSTRUCTION *const, union EmulatorVp::RFLAGS *const),
        int a4)
{
  __int64 v4; // rsi
  EmulatorVp::EmuStatus result; // eax
  signed int v8; // eax
  __int64 v9; // rcx
  unsigned int v10; // [rsp+40h] [rbp+18h] BYREF

  v4 = -1;
  v10 = 0;
  if ( a3 != EmulatorVp::ExecuteIsCXZ
    && (*(_DWORD *)(a1 + 448) & 0x40000) != 0
    && (*(_BYTE *)(a1 + 464) & 0x18) != 0
    && (*(_BYTE *)(a2 + 8) & 0x10) == 0 )
  {
    return 2;
  }
  *(_QWORD *)(a2 + 96) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteCondJmpInstruction;
  *(_BYTE *)(a2 + 80) = 1;
  if ( a4 != 0 )
  {
    *(_BYTE *)(a2 + 24) = 1;
    LOBYTE(v10) = 0;
    result = EmulatorVp::FetchOneByte(
               (EmulatorVp *)a1,
               (struct EmulatorVp::PARSED_INSTRUCTION *const)a2,
               (unsigned __int8 *const)&v10);
    if ( result == 1 || result == 2 )
      return result;
    v8 = (char)v10;
  }
  else if ( (*(_DWORD *)(a2 + 12) & 0x20000) != 0 || *(_BYTE *)(a1 + 538) != 0 )
  {
    *(_BYTE *)(a2 + 24) = 4;
    result = EmulatorVp::FetchFourBytes((EmulatorVp *)a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, &v10);
    if ( result == 1 || result == 2 )
      return result;
    v8 = v10;
  }
  else
  {
    *(_BYTE *)(a2 + 24) = 2;
    LOWORD(v10) = 0;
    result = EmulatorVp::FetchTwoBytes(
               (EmulatorVp *)a1,
               (struct EmulatorVp::PARSED_INSTRUCTION *const)a2,
               (unsigned __int16 *const)&v10);
    if ( result == 1 || result == 2 )
      return result;
    v8 = (__int16)v10;
    v4 = 0xFFFF;
  }
  *(_BYTE *)(a2 + 176) = 0;
  v9 = v4 & (v8 + *(_QWORD *)(a2 + 32) + *(unsigned int *)(a1 + 5256));
  if ( *(_BYTE *)(a1 + 538) == 0 )
  {
    if ( *(_BYTE *)(a1 + 540) != 0 )
      v9 = (unsigned __int16)(v4 & (v8 + *(_WORD *)(a2 + 32) + *(_DWORD *)(a1 + 5256)));
    else
      v9 = (unsigned int)v9;
  }
  *(_QWORD *)(a2 + 184) = v9;
  return 0;
}


// ==================== 0x18000ca00: ?DecodeCondMove@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAAH0QEATRFLAGS@1@@Z@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeCondMove(EmulatorVp *a1, __int64 a2, __int64 a3)
{
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)(a2 + 96) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
  *(_QWORD *)(a2 + 88) = EmulatorVp::ExecuteCondMoveOp;
  result = EmulatorVp::DecodeGEModRm(a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, 0);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x18000ca40: ?DecodeEGModRm@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HHH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeEGModRm(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4,
        int a5)
{
  struct EmulatorVp::PARSED_INSTRUCTION *const v8; // rdx
  EmulatorVp *v9; // rcx
  EmulatorVp::EmuStatus result; // eax
  void *RegisterWorkAddress; // rax
  unsigned __int8 v12; // r8
  struct EmulatorVp::PARSED_INSTRUCTION *const v13; // rdx
  __int64 v14; // rax
  unsigned __int8 v15[24]; // [rsp+20h] [rbp-18h] BYREF

  EmulatorVp::DecodeCalculateOperandSize(this, a2, a3);
  v15[0] = 0;
  result = EmulatorVp::FetchOneByte(v9, v8, v15);
  if ( result != 1 && result != 2 )
  {
    RegisterWorkAddress = EmulatorVp::GetRegisterWorkAddress(this, a2, (v15[0] >> 3) & 7, 1);
    v12 = v15[0];
    *((_QWORD *)a2 + 20) = RegisterWorkAddress;
    result = EmulatorVp::DecodeModRmCommon(this, v13, v12);
    if ( result != 1 && result != 2 )
    {
      if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
      {
        *((_QWORD *)a2 + 13) = 0;
        v14 = 0;
        if ( a4 != 0 )
        {
          *((_QWORD *)a2 + 13) = 1;
          v14 = 1;
        }
        if ( a5 != 0 )
          *((_QWORD *)a2 + 13) = v14 | 2;
      }
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000cb00: ?DecodeEModRm@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HHH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeEModRm(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4,
        int a5)
{
  struct EmulatorVp::PARSED_INSTRUCTION *const v8; // rdx
  EmulatorVp *v9; // rcx
  EmulatorVp::EmuStatus result; // eax
  __int64 v11; // rax
  unsigned __int8 v12[24]; // [rsp+20h] [rbp-18h] BYREF

  EmulatorVp::DecodeCalculateOperandSize(this, a2, a3);
  v12[0] = 0;
  result = EmulatorVp::FetchOneByte(v9, v8, v12);
  if ( result != 1 && result != 2 )
  {
    result = EmulatorVp::DecodeModRmCommon(this, a2, v12[0]);
    if ( result != 1 && result != 2 )
    {
      if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
      {
        *((_QWORD *)a2 + 13) = 0;
        v11 = 0;
        if ( a4 != 0 )
        {
          *((_QWORD *)a2 + 13) = 1;
          v11 = 1;
        }
        if ( a5 != 0 )
          *((_QWORD *)a2 + 13) = v11 | 2;
      }
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000cb9c: ?DecodeFetchImmediate@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeFetchImmediate(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  EmulatorVp::EmuStatus result; // eax
  __int64 v6; // rax
  char v7; // al
  unsigned int v8; // [rsp+40h] [rbp+20h] BYREF

  if ( a3 != 0 )
  {
    LOBYTE(v8) = 0;
    result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v8);
    if ( result != 1 && result != 2 )
    {
      v6 = (char)v8;
LABEL_17:
      *((_QWORD *)a2 + 21) = v6;
      return 0;
    }
  }
  else
  {
    v7 = *((_BYTE *)a2 + 24);
    if ( v7 == 8 )
    {
      if ( a4 != 0 )
      {
        result = EmulatorVp::FetchEightBytes(this, a2, (unsigned __int64 *const)a2 + 21);
        if ( result != 1 && result != 2 )
          return 0;
        return result;
      }
    }
    else if ( v7 != 4 )
    {
      LOWORD(v8) = 0;
      result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)&v8);
      if ( result != 1 && result != 2 )
      {
        v6 = (__int16)v8;
        goto LABEL_17;
      }
      return result;
    }
    v8 = 0;
    result = EmulatorVp::FetchFourBytes(this, a2, &v8);
    if ( result != 1 && result != 2 )
    {
      v6 = (int)v8;
      goto LABEL_17;
    }
  }
  return result;
}


// ==================== 0x18000cc64: ?DecodeGEModRm@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGEModRm(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  struct EmulatorVp::PARSED_INSTRUCTION *const v5; // rdx
  EmulatorVp *v6; // rcx
  EmulatorVp::EmuStatus result; // eax
  void *RegisterWorkAddress; // rax
  unsigned __int8 v9; // r8
  struct EmulatorVp::PARSED_INSTRUCTION *const v10; // rdx
  unsigned __int8 v11; // [rsp+48h] [rbp+20h] BYREF

  EmulatorVp::DecodeCalculateOperandSize(this, a2, a3);
  v11 = 0;
  result = EmulatorVp::FetchOneByte(v6, v5, &v11);
  if ( result != 1 && result != 2 )
  {
    RegisterWorkAddress = EmulatorVp::GetRegisterWorkAddress(this, a2, (v11 >> 3) & 7, 1);
    v9 = v11;
    *((_QWORD *)a2 + 20) = RegisterWorkAddress;
    result = EmulatorVp::DecodeModRmCommon(this, v10, v9);
    if ( result != 1 && result != 2 )
    {
      if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
        *((_QWORD *)a2 + 13) |= 1uLL;
      return 0;
    }
  }
  return result;
}


// ==================== 0x18000ccf4: ?DecodeGroup1@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup1(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  int v5; // esi
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp::EmuStatus (__fastcall *v10)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // rax
  unsigned __int8 v11; // [rsp+58h] [rbp+10h] BYREF

  v5 = 0;
  *(_QWORD *)a2 = EmulatorVp::ExecuteEIInstruction;
  v11 = 0;
  result = EmulatorVp::PeekOneByte(this, a2, &v11);
  if ( result == 1 || result == 2 )
    return result;
  if ( ((v11 >> 3) & 7) == 0 )
  {
    v10 = EmulatorVp::ExecuteAddOp;
LABEL_20:
    *((_QWORD *)a2 + 11) = v10;
    goto LABEL_21;
  }
  if ( ((v11 >> 3) & 7) != 1 )
  {
    switch ( (v11 >> 3) & 7 )
    {
      case 2:
        v10 = EmulatorVp::ExecuteAdcOp;
        break;
      case 3:
        v10 = EmulatorVp::ExecuteSbbOp;
        break;
      case 4:
        v10 = EmulatorVp::ExecuteAndOp;
        break;
      case 5:
        v10 = EmulatorVp::ExecuteSubOp;
        break;
      case 6:
        v10 = EmulatorVp::ExecuteXorOp;
        break;
      case 7:
        *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteCmpOp;
        goto LABEL_21;
      default:
        return 2;
    }
    goto LABEL_20;
  }
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteOrOp;
  *((_BYTE *)this + 5272) = 1;
LABEL_21:
  LOBYTE(v5) = *((_QWORD *)a2 + 11) != (_QWORD)EmulatorVp::ExecuteCmpOp;
  result = EmulatorVp::DecodeEModRm(this, a2, a3, 1, v5);
  if ( result != 1 && result != 2 )
  {
    result = EmulatorVp::DecodeFetchImmediate(this, a2, a4, 0);
    if ( result != 1 && result != 2 )
    {
      if ( (*((_BYTE *)a2 + 128) & 1) != 0 )
        return (*((unsigned __int8 *)a2 + 8) >> 1) & 2;
      else
        return 0;
    }
  }
  return result;
}


// ==================== 0x18000ce4c: ?DecodeGroup2Common@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@E@Z ====================
__int64 __fastcall EmulatorVp::DecodeGroup2Common(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        char a3)
{
  EmulatorVp::EmuStatus (__fastcall *v3)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // rax

  switch ( a3 )
  {
    case 0:
      v3 = EmulatorVp::ExecuteRolOp;
      goto LABEL_16;
    case 1:
      v3 = EmulatorVp::ExecuteRorOp;
      goto LABEL_16;
    case 2:
      v3 = EmulatorVp::ExecuteRclOp;
      goto LABEL_16;
    case 3:
      v3 = EmulatorVp::ExecuteRcrOp;
      goto LABEL_16;
    default:
      break;
  }
  if ( a3 != 4 )
  {
    if ( a3 == 5 )
    {
      v3 = EmulatorVp::ExecuteShrOp;
      goto LABEL_16;
    }
    if ( a3 != 6 )
    {
      if ( a3 == 7 )
      {
        v3 = EmulatorVp::ExecuteSarOp;
LABEL_16:
        *((_QWORD *)a2 + 11) = v3;
      }
      return 0;
    }
  }
  v3 = EmulatorVp::ExecuteShlOp;
  goto LABEL_16;
}


// ==================== 0x18000cec4: ?DecodeGroup2ECL@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup2ECL(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v7; // rcx
  unsigned __int8 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  *(_QWORD *)a2 = EmulatorVp::ExecuteShiftCLInstruction;
  result = EmulatorVp::PeekOneByte(this, a2, &v8);
  if ( result != 1 && result != 2 )
  {
    result = (unsigned int)EmulatorVp::DecodeGroup2Common(v7, a2, (v8 >> 3) & 7);
    if ( result != 1 && result != 2 )
    {
      result = EmulatorVp::DecodeEModRm(this, a2, a3, 1, 1);
      if ( result != 1 && result != 2 )
        return 0;
    }
  }
  return result;
}


// ==================== 0x18000cf64: ?DecodeGroup2EIb@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup2EIb(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v9; // rcx
  __int64 v10; // rbx
  unsigned __int8 v11; // [rsp+58h] [rbp+10h] BYREF

  v11 = 0;
  *(_QWORD *)a2 = EmulatorVp::ExecuteEIInstruction;
  result = EmulatorVp::PeekOneByte(this, a2, &v11);
  if ( result != 1 && result != 2 )
  {
    result = (unsigned int)EmulatorVp::DecodeGroup2Common(v9, a2, (v11 >> 3) & 7);
    if ( result != 1 && result != 2 )
    {
      v10 = 1;
      result = EmulatorVp::DecodeEModRm(this, a2, a3, 1, 1);
      if ( result != 1 && result != 2 )
      {
        if ( a4 == 0 )
        {
LABEL_11:
          *((_QWORD *)a2 + 21) = v10;
          return 0;
        }
        v11 = 0;
        result = EmulatorVp::FetchOneByte(this, a2, &v11);
        if ( result != 1 && result != 2 )
        {
          v10 = v11;
          goto LABEL_11;
        }
      }
    }
  }
  return result;
}


// ==================== 0x18000d038: ?DecodeGroup3@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup3(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp::EmuStatus (__fastcall *v7)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  unsigned __int8 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0;
  result = EmulatorVp::PeekOneByte(this, a2, &v8);
  if ( result != 1 && result != 2 )
  {
    if ( ((v8 >> 3) & 7u) < 2 )
    {
      *(_QWORD *)a2 = EmulatorVp::ExecuteEIInstruction;
      *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteTestOp;
      result = EmulatorVp::DecodeEModRm(this, a2, a3, 1, 0);
      if ( result == 1 || result == 2 )
        return result;
      result = EmulatorVp::DecodeFetchImmediate(this, a2, a3, 0);
    }
    else
    {
      switch ( (v8 >> 3) & 7 )
      {
        case 2:
          v7 = EmulatorVp::ExecuteNotOp;
          break;
        case 3:
          v7 = EmulatorVp::ExecuteNegOp;
          break;
        case 4:
          v7 = EmulatorVp::ExecuteMulOp;
          break;
        case 5:
          v7 = EmulatorVp::ExecuteImulUnaryOp;
          break;
        case 6:
          v7 = EmulatorVp::ExecuteDivOp;
          break;
        case 7:
          v7 = EmulatorVp::ExecuteIdivOp;
          break;
        default:
          return 0;
      }
      result = EmulatorVp::DecodeArithUnary(this, (__int64)a2, v7, a3);
    }
    if ( result != 1 && result != 2 )
      return 0;
  }
  return result;
}


// ==================== 0x18000d15c: ?DecodeGroup5@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup5(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  EmulatorVp::EmuStatus result; // eax
  char v5; // si
  int v6; // eax
  EmulatorVp::EmuStatus (__fastcall *v7)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  EmulatorVp::EmuStatus (__fastcall *v8)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  EmulatorVp::EmuStatus (__fastcall *v9)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  LOBYTE(v10) = 0;
  result = EmulatorVp::PeekOneByte(this, a2, (unsigned __int8 *const)&v10);
  if ( result == 1 || result == 2 )
    return result;
  v5 = ((unsigned __int8)v10 >> 3) & 7;
  if ( v5 == 0 )
  {
    v9 = EmulatorVp::ExecuteIncOp;
    goto LABEL_39;
  }
  if ( v5 == 1 )
  {
    v9 = EmulatorVp::ExecuteDecOp;
LABEL_39:
    result = EmulatorVp::DecodeArithUnary(this, (__int64)a2, v9, 0);
LABEL_40:
    if ( result != 1 && result != 2 )
      return 0;
    return result;
  }
  if ( v5 != 2 )
  {
    if ( v5 == 3 )
      goto LABEL_19;
    if ( v5 != 4 )
    {
      switch ( v5 )
      {
        case 5:
LABEL_19:
          if ( *((_BYTE *)this + 540) == 0 )
            return 2;
          v7 = EmulatorVp::ExecuteFarCallEInstruction;
          if ( v5 != 3 )
            v7 = EmulatorVp::ExecuteFarJmpEInstruction;
          *(_QWORD *)a2 = v7;
          result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 0);
          if ( result != 1 && result != 2 )
          {
            *((_BYTE *)a2 + 24) += 2;
            if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
              return 0;
            return 2;
          }
          return result;
        case 6:
          if ( *((_BYTE *)this + 538) != 0 )
          {
            v6 = *((_DWORD *)a2 + 3);
            if ( (v6 & 0x20000) != 0 )
              *((_DWORD *)a2 + 3) = v6 | 0x40000;
          }
          *(_QWORD *)a2 = EmulatorVp::ExecutePushEInstruction;
          result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 0);
          if ( result != 1 && result != 2 )
            return 0;
          goto LABEL_40;
        case 7:
          return 2;
        default:
          return 0;
      }
    }
  }
  if ( (*((_DWORD *)this + 112) & 0x40000) != 0
    && (*((_BYTE *)this + 464) & 0x18) != 0
    && (*((_BYTE *)a2 + 8) & 0x10) == 0 )
  {
    return 2;
  }
  v10 = 0;
  if ( (int)EmulatorVp::GetCetConfig(this, (union EmulatorVp::CetConfig *)&v10) < 0 || (v10 & 4) != 0 )
    return 2;
  if ( v5 == 2 )
  {
    if ( (v10 & 1) != 0 )
      return 2;
    v8 = EmulatorVp::ExecuteCallEInstruction;
  }
  else
  {
    v8 = EmulatorVp::ExecuteJmpEInstruction;
  }
  *(_QWORD *)a2 = v8;
  if ( *((_BYTE *)this + 538) != 0 )
    *((_DWORD *)a2 + 3) |= 0x40000u;
  result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 0);
  goto LABEL_40;
}


// ==================== 0x18000d368: ?DecodeGroup8@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup8(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp::EmuStatus (__fastcall *v5)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // rax
  __int64 *v6; // rdi
  __int64 v7; // rdx
  int v8; // [rsp+20h] [rbp-18h]
  unsigned __int8 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  *(_QWORD *)a2 = EmulatorVp::ExecuteBitTestInstruction;
  result = EmulatorVp::PeekOneByte(this, a2, &v9);
  if ( result == 1 || result == 2 )
    return result;
  if ( ((v9 >> 3) & 7u) >= 4 )
  {
    switch ( (v9 >> 3) & 7 )
    {
      case 4:
        v8 = 0;
        v5 = EmulatorVp::ExecuteBitTestOp;
        goto LABEL_12;
      case 5:
        v5 = EmulatorVp::ExecuteBitTestAndSetOp;
        goto LABEL_11;
      case 6:
        v5 = EmulatorVp::ExecuteBitTestAndResetOp;
        goto LABEL_11;
      case 7:
        v5 = EmulatorVp::ExecuteBitTestAndComplementOp;
LABEL_11:
        v8 = 1;
LABEL_12:
        *((_QWORD *)a2 + 11) = v5;
        result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, v8);
        if ( result != 1 && result != 2 )
        {
          v6 = (__int64 *)((char *)a2 + 168);
          result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)a2 + 168);
          if ( result != 1 && result != 2 )
          {
            v7 = *v6 % (8LL * *((unsigned __int8 *)a2 + 24));
            *((_QWORD *)a2 + 20) = v6;
            *v6 = v7;
            return 0;
          }
        }
        return result;
      default:
        break;
    }
  }
  return 2;
}


// ==================== 0x18000d4a4: ?DecodeGroup9@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeGroup9(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  EmulatorVp::EmuStatus result; // eax
  unsigned __int8 v5; // [rsp+50h] [rbp+18h] BYREF

  v5 = 0;
  result = EmulatorVp::PeekOneByte(this, a2, &v5);
  if ( result != 1 && result != 2 )
  {
    if ( ((v5 >> 3) & 7) != 1 || (v5 & 0xC0) == 0xC0 )
    {
      return 2;
    }
    else
    {
      *((_DWORD *)a2 + 3) |= 0x20000u;
      *(_QWORD *)a2 = EmulatorVp::ExecuteEIInstruction;
      *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteCompareExchange8B16BOp;
      result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 1);
      if ( result != 1 && result != 2 )
      {
        *((_BYTE *)a2 + 24) *= 2;
        *((_BYTE *)this + 5272) = 1;
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x18000d56c: ?DecodeImulGEI@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeImulGEI(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteImulTernaryOp;
  result = EmulatorVp::DecodeGEModRm(this, a2, 0);
  if ( result != 1 && result != 2 )
  {
    result = EmulatorVp::DecodeFetchImmediate(this, a2, a3, 0);
    if ( result != 1 && result != 2 )
      return 0;
  }
  return result;
}


// ==================== 0x18000d5e8: ?DecodeInOutIb@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeInOutIb(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)a2 = EmulatorVp::ExecuteInOutIInstruction;
  *((_BYTE *)a2 + 88) = a3 != 0;
  result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)a2 + 168);
  if ( result != 1 && result != 2 )
  {
    if ( a4 != 0 )
      *((_BYTE *)a2 + 24) = 1;
    else
      *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
    return 0;
  }
  return result;
}


// ==================== 0x18000d658: ?DecodeJmpCallA@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeJmpCallA(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp::EmuStatus (__fastcall *v6)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  unsigned int *v7; // r8

  if ( *((_BYTE *)this + 540) == 0 )
    return 2;
  v6 = EmulatorVp::ExecuteCallAInstruction;
  if ( a3 == 0 )
    v6 = EmulatorVp::ExecuteJmpAInstruction;
  v7 = (unsigned int *)((char *)a2 + 168);
  *(_QWORD *)a2 = v6;
  if ( (*((_DWORD *)a2 + 3) & 0x20000) != 0 )
  {
    *((_BYTE *)a2 + 24) = 4;
    result = EmulatorVp::FetchFourBytes(this, a2, v7);
  }
  else
  {
    *((_BYTE *)a2 + 24) = 2;
    result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)v7);
  }
  if ( result != 1 && result != 2 )
  {
    result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)a2 + 76);
    if ( result != 1 && result != 2 )
      return 0;
  }
  return result;
}


// ==================== 0x18000d6f8: ?DecodeJmpCallJ@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeJmpCallJ(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  __int64 v4; // r14
  void *(__fastcall *v8)(IoPortHandler *); // rax
  EmulatorVp::EmuStatus result; // eax
  signed int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-10h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+30h] BYREF

  v4 = -1;
  v13 = 0;
  if ( a3 == 0
    && (*((_DWORD *)this + 112) & 0x40000) != 0
    && (*((_BYTE *)this + 464) & 0x18) != 0
    && (*((_BYTE *)a2 + 8) & 0x10) == 0 )
  {
    return 2;
  }
  if ( a4 != 0 )
  {
    v12 = 0;
    if ( (int)EmulatorVp::GetCetConfig(this, (union EmulatorVp::CetConfig *)&v12) >= 0 && (v12 & 1) == 0 )
    {
      v8 = (void *(__fastcall *)(IoPortHandler *))EmulatorVp::ExecuteCallRelInstruction;
      goto LABEL_11;
    }
    return 2;
  }
  v8 = IoPortHandler::GetUserContext;
LABEL_11:
  *(_QWORD *)a2 = v8;
  if ( a3 != 0 )
  {
    *((_BYTE *)a2 + 24) = 1;
    LOBYTE(v13) = 0;
    result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v13);
    if ( result == 1 || result == 2 )
      return result;
    v10 = (char)v13;
    goto LABEL_25;
  }
  if ( *((_BYTE *)this + 538) != 0 )
  {
    *((_BYTE *)a2 + 24) = 8;
    goto LABEL_17;
  }
  if ( (*((_DWORD *)a2 + 3) & 0x20000) != 0 )
  {
    *((_BYTE *)a2 + 24) = 4;
LABEL_17:
    result = EmulatorVp::FetchFourBytes(this, a2, &v13);
    if ( result == 1 || result == 2 )
      return result;
    v10 = v13;
    goto LABEL_25;
  }
  *((_BYTE *)a2 + 24) = 2;
  LOWORD(v13) = 0;
  result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)&v13);
  if ( result == 1 || result == 2 )
    return result;
  v10 = (__int16)v13;
  v4 = 0xFFFF;
LABEL_25:
  *((_BYTE *)a2 + 64) = 0;
  v11 = v4 & (v10 + *((_QWORD *)a2 + 4) + *((unsigned int *)this + 1314));
  if ( *((_BYTE *)this + 538) == 0 )
  {
    if ( *((_BYTE *)this + 540) != 0 )
      v11 = (unsigned __int16)(v4 & (v10 + *((_WORD *)a2 + 16) + *((_DWORD *)this + 1314)));
    else
      v11 = (unsigned int)v11;
  }
  *((_QWORD *)a2 + 9) = v11;
  return 0;
}


// ==================== 0x18000d870: ?DecodeLoadPointer@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@W4RegisterSpecifier@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeLoadPointer(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        EmulatorVp::RegisterSpecifier a3)
{
  EmulatorVp::EmuStatus result; // eax

  if ( *((_BYTE *)this + 540) == 0 )
    return 2;
  result = EmulatorVp::DecodeGEModRm(this, a2, 0);
  if ( result != 1 && result != 2 )
  {
    if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
    {
      *((_BYTE *)a2 + 24) += 2;
      *(_QWORD *)a2 = EmulatorVp::ExecuteLoadPointerInstruction;
      *((_QWORD *)a2 + 21) = a3 - 9;
      return 0;
    }
    return 2;
  }
  return result;
}


// ==================== 0x18000d8dc: ?DecodeLoop@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAAH0QEATRFLAGS@1@@Z@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeLoop(__int64 a1, __int64 a2, __int64 a3)
{
  EmulatorVp::EmuStatus result; // eax
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // eax
  char v9; // al
  __int64 v10; // rcx
  __int64 v11; // rax
  unsigned __int8 v12; // [rsp+38h] [rbp+10h] BYREF

  *(_QWORD *)(a2 + 96) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteLoopInstruction;
  v12 = 0;
  result = EmulatorVp::FetchOneByte((EmulatorVp *)a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, &v12);
  if ( result != 1 && result != 2 )
  {
    v6 = *(_DWORD *)(a2 + 12);
    v7 = (char)v12;
    v8 = v6 & 0x10000;
    *(_BYTE *)(a2 + 80) = 1;
    if ( *(_BYTE *)(a1 + 538) != 0 )
      v9 = v8 != 0 ? 8 : 4;
    else
      v9 = v8 != 0 ? 4 : 2;
    *(_BYTE *)(a2 + 192) = v9;
    if ( *(_BYTE *)(a1 + 538) != 0 )
      v10 = -1;
    else
      v10 = (-(__int64)((v6 & 0x20000) != 0) & 0xFFFF0000LL) + 0xFFFF;
    *(_BYTE *)(a2 + 176) = 0;
    v11 = v10 & (v7 + *(_QWORD *)(a2 + 32) + *(unsigned int *)(a1 + 5256));
    if ( *(_BYTE *)(a1 + 538) == 0 )
    {
      if ( *(_BYTE *)(a1 + 540) != 0 )
        v11 = (unsigned __int16)v11;
      else
        v11 = (unsigned int)v11;
    }
    *(_QWORD *)(a2 + 184) = v11;
    return 0;
  }
  return result;
}


// ==================== 0x18000d9c8: ?DecodeModRmCommon@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@E@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeModRmCommon(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 a3)
{
  unsigned __int8 v3; // al
  int *v4; // r12
  char v5; // di
  char v6; // si
  int v9; // ecx
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v11; // rcx
  char v12; // r8
  char v13; // r8
  void *RegisterWorkAddress; // rax
  __int64 v15; // rdx
  unsigned __int8 v16; // cl
  int v17; // edx
  char v18; // al
  char v19; // r8
  char v20; // r8
  char v21; // dl
  char v22; // al
  char v23; // al
  char v24; // di
  __int64 v25; // rax
  unsigned __int8 v26; // cl
  int v27; // edx
  char v28; // al
  char v29; // r8
  char v30; // r8
  char v31; // dl
  char v32; // al
  char v33; // al
  char v34; // di
  int v35; // r8d
  unsigned __int8 v36; // dl
  char v37; // di
  char v38; // dl
  _BYTE *v39; // rax
  char v40; // cl
  char v41; // dl
  char v42; // al
  unsigned int v43; // [rsp+50h] [rbp+30h] BYREF

  *((_BYTE *)a2 + 129) = a3;
  *((_DWORD *)a2 + 4) = 12;
  v3 = a3 >> 6;
  v4 = (int *)((char *)a2 + 12);
  v5 = a3 & 7;
  v6 = 0;
  if ( *((_BYTE *)this + 538) != 0 || (*v4 & 0x10000) != 0 )
  {
    if ( v3 == 0 )
    {
      if ( v5 == 4 )
      {
        LOBYTE(v43) = 0;
        result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v43);
        if ( result != 1 && result != 2 )
        {
          v35 = *v4;
          v36 = v43;
          *((_BYTE *)a2 + 130) = v43;
          v37 = (v36 >> 3) & 7 | (4 * (v35 & 2));
          v38 = v36 & 7;
          if ( v38 == 5 )
          {
            v43 = 0;
            result = EmulatorVp::FetchFourBytes(this, a2, &v43);
            if ( result == 1 || result == 2 )
              return result;
            *((_QWORD *)a2 + 19) = (int)v43;
            v39 = (char *)a2 + 128;
          }
          else
          {
            v39 = (char *)a2 + 128;
            v40 = *((_BYTE *)a2 + 128) | 2;
            v41 = (8 * (v35 & 1)) | v38;
            *((_BYTE *)a2 + 128) = v40;
            *((_BYTE *)a2 + 136) = v41;
            if ( v41 == 4 )
            {
              *((_DWORD *)a2 + 4) = 11;
              *v39 = v40 | 4;
            }
          }
          if ( v37 != 4 )
          {
            *v39 |= 8u;
            *((_BYTE *)a2 + 144) = v37;
          }
          return 0;
        }
      }
      else
      {
        if ( v5 != 5 )
        {
          v42 = *(_BYTE *)v4;
          *((_BYTE *)a2 + 128) |= 2u;
          *((_BYTE *)a2 + 136) = v5 | (8 * (v42 & 1));
          return 0;
        }
        v43 = 0;
        result = EmulatorVp::FetchFourBytes(this, a2, &v43);
        if ( result != 1 && result != 2 )
        {
          *((_QWORD *)a2 + 19) = (int)v43;
          if ( *((_BYTE *)this + 538) != 0 )
            *((_BYTE *)a2 + 128) |= 0x10u;
          return 0;
        }
      }
      return result;
    }
    if ( v3 != 1 )
    {
      v9 = v3 - 2;
      if ( v3 != 2 )
        goto LABEL_40;
      if ( v5 != 4 )
      {
        v23 = *(_BYTE *)v4;
        *((_BYTE *)a2 + 128) |= 2u;
        v24 = (8 * (v23 & 1)) | v5;
        *((_BYTE *)a2 + 136) = v24;
        if ( v24 == 5 )
          *((_DWORD *)a2 + 4) = 11;
        goto LABEL_53;
      }
      LOBYTE(v43) = 0;
      result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v43);
      if ( result == 1 || result == 2 )
        return result;
      v16 = v43;
      v17 = *v4;
      v18 = v43;
      v19 = *v4;
      *((_BYTE *)a2 + 130) = v43;
      v20 = v18 & 7 | (8 * (v19 & 1));
      v21 = (v16 >> 3) & 7 | (4 * (v17 & 2));
      v22 = *((_BYTE *)a2 + 128) | 2;
      *((_BYTE *)a2 + 136) = v20;
      *((_BYTE *)a2 + 128) = v22;
      if ( v20 == 4 )
      {
        v22 |= 4u;
        *((_BYTE *)a2 + 128) = v22;
      }
      else if ( v20 != 5 )
      {
        goto LABEL_49;
      }
      *((_DWORD *)a2 + 4) = 11;
LABEL_49:
      if ( v21 != 4 )
      {
        *((_BYTE *)a2 + 144) = v21;
        *((_BYTE *)a2 + 128) = v22 | 8;
      }
LABEL_53:
      v43 = 0;
      result = EmulatorVp::FetchFourBytes(this, a2, &v43);
      if ( result == 1 || result == 2 )
        return result;
      v25 = (int)v43;
      goto LABEL_70;
    }
    if ( v5 != 4 )
    {
      v33 = *(_BYTE *)v4;
      *((_BYTE *)a2 + 128) |= 2u;
      v34 = (8 * (v33 & 1)) | v5;
      *((_BYTE *)a2 + 136) = v34;
      if ( v34 == 5 )
        *((_DWORD *)a2 + 4) = 11;
      goto LABEL_67;
    }
    LOBYTE(v43) = 0;
    result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v43);
    if ( result == 1 || result == 2 )
      return result;
    v26 = v43;
    v27 = *v4;
    v28 = v43;
    v29 = *v4;
    *((_BYTE *)a2 + 130) = v43;
    v30 = v28 & 7 | (8 * (v29 & 1));
    v31 = (v26 >> 3) & 7 | (4 * (v27 & 2));
    v32 = *((_BYTE *)a2 + 128) | 2;
    *((_BYTE *)a2 + 136) = v30;
    *((_BYTE *)a2 + 128) = v32;
    if ( v30 == 4 )
    {
      v32 |= 4u;
      *((_BYTE *)a2 + 128) = v32;
    }
    else if ( v30 != 5 )
    {
      goto LABEL_63;
    }
    *((_DWORD *)a2 + 4) = 11;
LABEL_63:
    if ( v31 != 4 )
    {
      *((_BYTE *)a2 + 144) = v31;
      *((_BYTE *)a2 + 128) = v32 | 8;
    }
LABEL_67:
    LOBYTE(v43) = 0;
    result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v43);
    if ( result == 1 || result == 2 )
      return result;
    v25 = (char)v43;
LABEL_70:
    *((_QWORD *)a2 + 19) = v25;
    return 0;
  }
  if ( v3 == 0 )
  {
    if ( v5 == 6 )
    {
      result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)a2 + 76);
      if ( result != 1 && result != 2 )
        return 0;
      return result;
    }
    *((_BYTE *)a2 + 128) |= 2u;
    *((_BYTE *)a2 + 136) = EmulatorVp::Convert16BitAddressingRmToBaseRegisterGprIndex((EmulatorVp *)v3, v5);
    if ( (unsigned __int8)v5 > 3u )
    {
LABEL_35:
      if ( (unsigned __int8)(v5 - 2) > 1u )
        return 0;
LABEL_36:
      *((_DWORD *)a2 + 4) = 11;
      return 0;
    }
    *((_BYTE *)a2 + 128) = v13 | 8;
    if ( v5 != 0 )
    {
      if ( v5 == 1 )
        goto LABEL_32;
      if ( v5 != 2 )
      {
        if ( v5 != 3 )
        {
LABEL_34:
          *((_BYTE *)a2 + 144) = v6;
          goto LABEL_35;
        }
LABEL_32:
        v6 = 7;
        goto LABEL_34;
      }
    }
    v6 = 6;
    goto LABEL_34;
  }
  if ( v3 != 1 )
  {
    v9 = v3 - 2;
    if ( v3 == 2 )
    {
      result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)a2 + 76);
      if ( result != 1 && result != 2 )
      {
LABEL_12:
        *((_BYTE *)a2 + 128) |= 2u;
        *((_BYTE *)a2 + 136) = EmulatorVp::Convert16BitAddressingRmToBaseRegisterGprIndex(v11, v5);
        if ( (unsigned __int8)v5 > 3u )
        {
LABEL_20:
          if ( ((v5 - 2) & 0xFA) != 0 || v5 == 7 )
            return 0;
          goto LABEL_36;
        }
        *((_BYTE *)a2 + 128) = v12 | 8;
        if ( v5 != 0 )
        {
          if ( v5 == 1 )
            goto LABEL_17;
          if ( v5 != 2 )
          {
            if ( v5 != 3 )
            {
LABEL_19:
              *((_BYTE *)a2 + 144) = v6;
              goto LABEL_20;
            }
LABEL_17:
            v6 = 7;
            goto LABEL_19;
          }
        }
        v6 = 6;
        goto LABEL_19;
      }
      return result;
    }
LABEL_40:
    if ( v9 == 1 )
    {
      *((_BYTE *)a2 + 128) |= 1u;
      RegisterWorkAddress = EmulatorVp::GetRegisterWorkAddress(this, a2, a3 & 7, 0);
      *(_QWORD *)(v15 + 136) = RegisterWorkAddress;
    }
    return 0;
  }
  LOBYTE(v43) = 0;
  result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v43);
  if ( result != 1 && result != 2 )
  {
    *((_QWORD *)a2 + 19) = (char)v43;
    goto LABEL_12;
  }
  return result;
}


// ==================== 0x18000df2c: ?DecodeMovAOAndDecodeMovOA@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeMovAOAndDecodeMovOA(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  EmulatorVp::EmuStatus (__fastcall *v6)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  int v7; // eax
  char v8; // al
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v10; // rcx

  v6 = EmulatorVp::ExecuteMovAOInstruction;
  *((_QWORD *)a2 + 13) |= 2LL - (a4 != 0);
  if ( a4 == 0 )
    v6 = EmulatorVp::ExecuteMovOAInstruction;
  *(_QWORD *)a2 = v6;
  v7 = *((_DWORD *)a2 + 3) & 0x10000;
  *((_DWORD *)a2 + 4) = 12;
  if ( *((_BYTE *)this + 538) != 0 )
    v8 = v7 != 0 ? 8 : 4;
  else
    v8 = v7 != 0 ? 4 : 2;
  *((_BYTE *)a2 + 192) = v8;
  if ( v8 == 2 )
  {
    result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)a2 + 76);
  }
  else if ( v8 == 4 )
  {
    result = EmulatorVp::FetchFourBytes(this, a2, (unsigned int *const)a2 + 38);
  }
  else
  {
    result = EmulatorVp::FetchEightBytes(this, a2, (unsigned __int64 *const)a2 + 19);
  }
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::DecodeCalculateOperandSize(v10, a2, a3);
    return 0;
  }
  return result;
}


// ==================== 0x18000e008: ?DecodeMovEI@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeMovEI(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  unsigned __int8 v7; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  *(_QWORD *)a2 = EmulatorVp::ExecuteEIInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovOp;
  result = EmulatorVp::PeekOneByte(this, a2, &v7);
  if ( result != 1 && result != 2 )
  {
    if ( (v7 & 0x38) != 0 )
    {
      return 2;
    }
    else
    {
      result = EmulatorVp::DecodeEModRm(this, a2, a3, 0, 1);
      if ( result != 1 && result != 2 )
      {
        result = EmulatorVp::DecodeFetchImmediate(this, a2, a3, 0);
        if ( result != 1 && result != 2 )
          return 0;
      }
    }
  }
  return result;
}


// ==================== 0x18000e0bc: ?DecodeMovExtendGE@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@ZH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeMovExtendGE(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *a2,
        __int64 a3,
        int a4)
{
  int v5; // edx
  EmulatorVp::EmuStatus result; // eax

  *((_QWORD *)a2 + 11) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
  v5 = *((_DWORD *)a2 + 3);
  if ( (v5 & 0x40000) != 0 )
    *((_BYTE *)a2 + 192) = 8;
  else
    *((_BYTE *)a2 + 192) = (v5 & 0x20000) != 0 ? 4 : 2;
  if ( a4 == 0 )
    *((_DWORD *)a2 + 3) = v5 & 0xFFF9FFFF;
  result = EmulatorVp::DecodeGEModRm(this, a2, a4);
  if ( result != 1 && result != 2 )
  {
    *((_QWORD *)a2 + 20) = (char *)this
                         + 16
                         * ((2LL * (*((_DWORD *)a2 + 3) & 4))
                          | ((unsigned __int64)*((unsigned __int8 *)a2 + 129) >> 3) & 7)
                         + 48;
    return 0;
  }
  return result;
}


// ==================== 0x18000e16c: ?DecodeMovGI@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@EH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeMovGI(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 a3,
        int a4)
{
  struct EmulatorVp::PARSED_INSTRUCTION *const v7; // rdx
  EmulatorVp *v8; // rcx
  int v9; // r8d
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovOp;
  EmulatorVp::DecodeCalculateOperandSize(this, a2, a4);
  result = EmulatorVp::DecodeFetchImmediate(v8, v7, v9, 1);
  if ( result != 1 && result != 2 )
  {
    *((_QWORD *)a2 + 20) = EmulatorVp::GetRegisterWorkAddress(this, a2, a3, 0);
    return 0;
  }
  return result;
}


// ==================== 0x18000e1ec: ?DecodeMovWV@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@E@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeMovWV(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        char a3)
{
  EmulatorVp::EmuStatus result; // eax
  unsigned __int8 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0;
  result = EmulatorVp::FetchOneByte(this, a2, &v7);
  if ( result != 1 && result != 2 )
  {
    result = EmulatorVp::DecodeModRmCommon(this, a2, v7);
    if ( result != 1 && result != 2 )
    {
      if ( (*((_BYTE *)a2 + 128) & 1) != 0 )
      {
        return 2;
      }
      else
      {
        *((_BYTE *)a2 + 24) = 16;
        *(_QWORD *)a2 = EmulatorVp::ExecuteMovWVInstruction;
        *((_BYTE *)a2 + 193) = a3;
        *((_QWORD *)a2 + 13) = 2;
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x18000e280: ?DecodeMovdir@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeMovdir(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp::EmuStatus v5; // ecx
  unsigned __int8 v6; // [rsp+50h] [rbp+18h] BYREF

  v6 = 0;
  result = EmulatorVp::FetchOneByte(this, a2, &v6);
  if ( result != 1 && result != 2 )
  {
    if ( v6 == 248 )
    {
      v5 = 2;
      if ( (*((_BYTE *)a2 + 8) & 0x1A) == 2 )
      {
        *(_QWORD *)a2 = EmulatorVp::ExecuteMovdir64BInstruction;
        v5 = EmulatorVp::DecodeEGModRm(this, a2, 0, 1, 0);
        if ( v5 != 1 && v5 != 2 )
          return 2 * (*((_BYTE *)a2 + 128) & 1);
      }
      return v5;
    }
    if ( v6 != 249 )
      return 2;
    if ( (*((_BYTE *)a2 + 8) & 0x1A) == 0 )
    {
      *(_QWORD *)a2 = EmulatorVp::ExecuteMovdiriInstruction;
      v5 = EmulatorVp::DecodeEGModRm(this, a2, 0, 0, 1);
      if ( v5 == 1 || v5 == 2 )
        return v5;
      if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
      {
        if ( *((_BYTE *)a2 + 24) < 4u )
          *((_BYTE *)a2 + 24) = 4;
        return 0;
      }
    }
    return 2;
  }
  return result;
}


// ==================== 0x18000e384: ?DecodePrimaryOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodePrimaryOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  int v2; // esi
  EmulatorVp::EmuStatus result; // eax
  enum EmulatorVp::RegisterSpecifier v6; // r9d
  int v7; // r8d
  int v8; // r9d
  EmulatorVp::EmuStatus (__fastcall *v9)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  EmulatorVp::EmuStatus v10; // eax
  bool v11; // zf
  EmulatorVp::EmuStatus (__fastcall *v12)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  int v13; // r8d
  int v14; // r9d
  EmulatorVp::EmuStatus (__fastcall *v15)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  EmulatorVp::EmuStatus (__fastcall *v16)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  EmulatorVp::EmuStatus v17; // edx
  char v18; // al
  EmulatorVp::EmuStatus v19; // eax
  EmulatorVp::EmuStatus (__fastcall *v20)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  unsigned __int8 v21; // r8
  EmulatorVp::EmuStatus (__fastcall *v22)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  char *v23; // rax
  int v24; // r9d
  unsigned __int8 v25; // r8
  EmulatorVp::EmuStatus (__fastcall *v26)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  int v27; // eax
  char v28; // cl
  char v29; // cl
  int v30; // eax
  char v31; // cl
  char v32; // al
  int v33; // eax
  char v34; // r8
  int v35; // r8d
  __int64 v36; // r9
  EmulatorVp::EmuStatus (__fastcall *v37)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // r8
  int v38; // r8d
  __int64 (__fastcall *v39)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, union EmulatorVp::RFLAGS *const); // r8
  int v40; // r9d
  int v41; // r8d
  int v42; // r8d
  int v43; // r8d
  int v44; // eax
  EmulatorVp::EmuStatus v45; // eax
  EmulatorVp::EmuStatus v46; // ecx
  int v47; // ecx
  unsigned __int64 v48; // rax
  int v49; // ecx
  unsigned __int64 v50; // rax
  unsigned __int8 v51; // r8
  EmulatorVp::EmuStatus (__fastcall *v52)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  int v53; // r8d
  int v54; // r8d
  int v55; // eax
  int v56; // r9d
  int v57; // r8d
  int v58; // r9d
  unsigned __int8 v59; // r8
  int v60; // r9d
  int v61; // r8d
  int v62; // r8d
  EmulatorVp::RegisterSpecifier v63; // r8d
  int v64; // r9d
  int v65; // r8d
  int v66; // eax
  int v67; // eax
  int v68; // eax
  char v69; // al
  int v70; // r8d
  __int64 (__fastcall *v71)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, union EmulatorVp::RFLAGS *const); // r8
  int v72; // r9d
  int v73; // r8d
  int v74; // r9d
  int v75; // r8d
  char v76; // al
  int v77; // r8d
  unsigned __int8 v78; // r8
  EmulatorVp::EmuStatus (__fastcall *v79)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  unsigned __int8 v80; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v80 = 0;
  result = EmulatorVp::FetchOneByte(this, a2, &v80);
  if ( result == 1 || result == 2 )
    return result;
  if ( v80 <= 0x80u )
  {
    if ( v80 != 128 )
    {
      if ( v80 <= 0x40u )
      {
        if ( v80 != 64 )
        {
          if ( v80 <= 0x20u )
          {
            if ( v80 != 32 )
            {
              if ( v80 <= 0x10u )
              {
                if ( v80 != 16 )
                {
                  if ( v80 <= 8u )
                  {
                    if ( v80 != 8 )
                    {
                      if ( v80 != 0 )
                      {
                        if ( v80 != 1 )
                        {
                          if ( v80 != 2 )
                          {
                            if ( v80 != 3 )
                            {
                              switch ( v80 )
                              {
                                case 4u:
                                  v8 = 1;
                                  break;
                                case 5u:
                                  v8 = 0;
                                  break;
                                case 6u:
                                  v6 = 9;
LABEL_24:
                                  v7 = 1;
                                  return EmulatorVp::DecodePushPopSegment(this, a2, v7, v6);
                                case 7u:
                                  v6 = 9;
LABEL_22:
                                  v7 = 0;
                                  return EmulatorVp::DecodePushPopSegment(this, a2, v7, v6);
                                default:
                                  return 2;
                              }
                              v9 = EmulatorVp::ExecuteAddOp;
                              return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
                            }
                            *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteAddOp;
                            *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
                            v10 = EmulatorVp::DecodeGEModRm(this, a2, 0);
                            if ( v10 == 1 )
                              return v10;
                            v11 = v10 == 2;
                            goto LABEL_38;
                          }
                          v12 = EmulatorVp::ExecuteAddOp;
                          goto LABEL_33;
                        }
                        v14 = 0;
                      }
                      else
                      {
                        v14 = 1;
                      }
                      v15 = EmulatorVp::ExecuteAddOp;
                      return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
                    }
                    v14 = 1;
LABEL_46:
                    v15 = EmulatorVp::ExecuteOrOp;
                    return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
                  }
                  if ( v80 == 9 )
                  {
                    v14 = 0;
                    goto LABEL_46;
                  }
                  if ( v80 != 10 )
                  {
                    if ( v80 != 11 )
                    {
                      switch ( v80 )
                      {
                        case 0xCu:
                          v8 = 1;
                          break;
                        case 0xDu:
                          v8 = 0;
                          break;
                        case 0xEu:
                          v6 = 10;
                          goto LABEL_24;
                        case 0xFu:
                          return EmulatorVp::DecodeSecondaryOp(this, a2);
                        default:
                          return 2;
                      }
                      v9 = EmulatorVp::ExecuteOrOp;
                      return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
                    }
                    v16 = EmulatorVp::ExecuteOrOp;
                    goto LABEL_60;
                  }
                  v12 = EmulatorVp::ExecuteOrOp;
LABEL_33:
                  *((_QWORD *)a2 + 11) = v12;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
LABEL_34:
                  v13 = 1;
LABEL_35:
                  v10 = EmulatorVp::DecodeGEModRm(this, a2, v13);
LABEL_36:
                  if ( v10 != 1 )
                  {
                    v11 = v10 == 2;
LABEL_38:
                    if ( !v11 )
                      return v2;
                  }
                  return v10;
                }
                v14 = 1;
                goto LABEL_65;
              }
              if ( v80 <= 0x18u )
              {
                if ( v80 != 24 )
                {
                  if ( v80 != 17 )
                  {
                    if ( v80 != 18 )
                    {
                      if ( v80 != 19 )
                      {
                        switch ( v80 )
                        {
                          case 0x14u:
                            v8 = 1;
                            break;
                          case 0x15u:
                            v8 = 0;
                            break;
                          case 0x16u:
                            v6 = 11;
                            goto LABEL_24;
                          case 0x17u:
                            v6 = 11;
                            goto LABEL_22;
                          default:
                            return 2;
                        }
                        v9 = EmulatorVp::ExecuteAdcOp;
                        return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
                      }
                      v16 = EmulatorVp::ExecuteAdcOp;
                      goto LABEL_60;
                    }
                    v12 = EmulatorVp::ExecuteAdcOp;
                    goto LABEL_33;
                  }
                  v14 = 0;
LABEL_65:
                  v15 = EmulatorVp::ExecuteAdcOp;
                  return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
                }
                v14 = 1;
LABEL_84:
                v15 = EmulatorVp::ExecuteSbbOp;
                return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
              }
              if ( v80 == 25 )
              {
                v14 = 0;
                goto LABEL_84;
              }
              if ( v80 == 26 )
              {
                v12 = EmulatorVp::ExecuteSbbOp;
                goto LABEL_33;
              }
              if ( v80 != 27 )
              {
                switch ( v80 )
                {
                  case 0x1Cu:
                    v8 = 1;
                    break;
                  case 0x1Du:
                    v8 = 0;
                    break;
                  case 0x1Eu:
                    v6 = 12;
                    goto LABEL_24;
                  case 0x1Fu:
                    v6 = 12;
                    goto LABEL_22;
                  default:
                    return 2;
                }
                v9 = EmulatorVp::ExecuteSbbOp;
                return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
              }
              v16 = EmulatorVp::ExecuteSbbOp;
LABEL_60:
              *((_QWORD *)a2 + 11) = v16;
              *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
LABEL_61:
              v13 = 0;
              goto LABEL_35;
            }
            v14 = 1;
LABEL_101:
            v15 = EmulatorVp::ExecuteAndOp;
            return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
          }
          if ( v80 <= 0x30u )
          {
            if ( v80 != 48 )
            {
              if ( v80 <= 0x28u )
              {
                if ( v80 != 40 )
                {
                  switch ( v80 )
                  {
                    case '!':
                      v14 = 0;
                      goto LABEL_101;
                    case '"':
                      v12 = EmulatorVp::ExecuteAndOp;
                      goto LABEL_33;
                    case '#':
                      v16 = EmulatorVp::ExecuteAndOp;
                      goto LABEL_60;
                    case '$':
                      v8 = 1;
                      break;
                    case '%':
                      v8 = 0;
                      break;
                    case '&':
                      if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
                        *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
                      if ( *((_BYTE *)this + 538) != 0 )
                        return 2;
                      v18 = *((_BYTE *)a2 + 8);
                      if ( (v18 & 0x20) != 0 )
                        goto LABEL_119;
                      *((_DWORD *)a2 + 5) = 9;
                      goto LABEL_118;
                    default:
                      return 2;
                  }
                  v9 = EmulatorVp::ExecuteAndOp;
                  return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
                }
                v14 = 1;
LABEL_129:
                v15 = EmulatorVp::ExecuteSubOp;
                return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
              }
              switch ( v80 )
              {
                case ')':
                  v14 = 0;
                  goto LABEL_129;
                case '*':
                  v12 = EmulatorVp::ExecuteSubOp;
                  goto LABEL_33;
                case '+':
                  v16 = EmulatorVp::ExecuteSubOp;
                  goto LABEL_60;
                case ',':
                  v8 = 1;
                  break;
                case '-':
                  v8 = 0;
                  break;
                case '.':
                  if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
                    *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
                  if ( *((_BYTE *)this + 538) == 0 )
                  {
                    v18 = *((_BYTE *)a2 + 8);
                    if ( (v18 & 0x20) == 0 )
                    {
                      *((_DWORD *)a2 + 5) = 10;
LABEL_118:
                      *((_BYTE *)a2 + 8) = v18 | 0x20;
                    }
LABEL_119:
                    v19 = EmulatorVp::DecodePrimaryOp(this, a2);
LABEL_725:
                    v17 = v19;
                    if ( v19 == 1 || v19 == 2 )
                      return v17;
                    return 0;
                  }
                  return 2;
                default:
                  return 2;
              }
              v9 = EmulatorVp::ExecuteSubOp;
              return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
            }
            v14 = 1;
LABEL_148:
            v15 = EmulatorVp::ExecuteXorOp;
            return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
          }
          if ( v80 > 0x38u )
          {
            if ( v80 != 57 )
            {
              switch ( v80 )
              {
                case ':':
                  v12 = (EmulatorVp::EmuStatus (__fastcall *)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *))EmulatorVp::ExecuteCmpOp;
                  goto LABEL_33;
                case ';':
                  v16 = (EmulatorVp::EmuStatus (__fastcall *)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *))EmulatorVp::ExecuteCmpOp;
                  goto LABEL_60;
                case '<':
                  v8 = 1;
                  break;
                case '=':
                  v8 = 0;
                  break;
                case '>':
                  if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
                    *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
                  if ( *((_BYTE *)this + 538) == 0 )
                  {
                    v18 = *((_BYTE *)a2 + 8);
                    if ( (v18 & 0x20) != 0 )
                      goto LABEL_119;
                    *((_DWORD *)a2 + 5) = 12;
                    goto LABEL_118;
                  }
                  return 2;
                default:
                  return 2;
              }
              v9 = (EmulatorVp::EmuStatus (__fastcall *)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *))EmulatorVp::ExecuteCmpOp;
              return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
            }
            v14 = 0;
          }
          else
          {
            if ( v80 != 56 )
            {
              switch ( v80 )
              {
                case '1':
                  v14 = 0;
                  goto LABEL_148;
                case '2':
                  v12 = EmulatorVp::ExecuteXorOp;
                  goto LABEL_33;
                case '3':
                  v16 = EmulatorVp::ExecuteXorOp;
                  goto LABEL_60;
                case '4':
                  v8 = 1;
                  break;
                case '5':
                  v8 = 0;
                  break;
                case '6':
                  if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
                    *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
                  if ( *((_BYTE *)this + 538) == 0 )
                  {
                    v18 = *((_BYTE *)a2 + 8);
                    if ( (v18 & 0x20) != 0 )
                      goto LABEL_119;
                    *((_DWORD *)a2 + 5) = 11;
                    goto LABEL_118;
                  }
                  return 2;
                case '7':
                  if ( *((_BYTE *)this + 538) != 0 )
                    return 2;
                  v20 = EmulatorVp::ExecuteAsciiAdjustAddInstruction;
                  goto LABEL_160;
                default:
                  return 2;
              }
              v9 = EmulatorVp::ExecuteXorOp;
              return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
            }
            v14 = 1;
          }
          v15 = (EmulatorVp::EmuStatus (__fastcall *)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *))EmulatorVp::ExecuteCmpOp;
          return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
        }
        if ( *((_BYTE *)this + 538) != 0 )
        {
          v21 = 0;
          return EmulatorVp::DecodeRexPrefix(this, a2, v21);
        }
        v22 = EmulatorVp::ExecuteIncOp;
        goto LABEL_195;
      }
      if ( v80 <= 0x60u )
      {
        if ( v80 != 96 )
        {
          if ( v80 <= 0x50u )
          {
            if ( v80 != 80 )
            {
              switch ( v80 )
              {
                case 'A':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 1;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  break;
                case 'B':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 2;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  goto LABEL_233;
                case 'C':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 3;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  goto LABEL_229;
                case 'D':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 4;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  goto LABEL_225;
                case 'E':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 5;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  goto LABEL_221;
                case 'F':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 6;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  goto LABEL_217;
                case 'G':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 7;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteIncOp;
                  goto LABEL_213;
                case 'H':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 8;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_195:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 48;
LABEL_196:
                  *((_QWORD *)a2 + 11) = v22;
                  *((_QWORD *)a2 + 20) = v23;
                  return v2;
                case 'I':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 9;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
                  break;
                case 'J':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 10;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_233:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 80;
                  goto LABEL_196;
                case 'K':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 11;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_229:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 96;
                  goto LABEL_196;
                case 'L':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 12;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_225:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 112;
                  goto LABEL_196;
                case 'M':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 13;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_221:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 128;
                  goto LABEL_196;
                case 'N':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 14;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_217:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 144;
                  goto LABEL_196;
                case 'O':
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v21 = 15;
                    return EmulatorVp::DecodeRexPrefix(this, a2, v21);
                  }
                  v22 = EmulatorVp::ExecuteDecOp;
LABEL_213:
                  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
                  v23 = (char *)this + 160;
                  goto LABEL_196;
                default:
                  return 2;
              }
              *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
              *(_QWORD *)a2 = EmulatorVp::ExecuteGIInstruction;
              v23 = (char *)this + 64;
              goto LABEL_196;
            }
            v24 = 1;
            goto LABEL_270;
          }
          switch ( v80 )
          {
            case 'Q':
              v24 = 1;
              v25 = 1;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case 'R':
              v24 = 1;
              break;
            case 'S':
              v24 = 1;
              goto LABEL_290;
            case 'T':
              v24 = 1;
              goto LABEL_288;
            case 'U':
              v24 = 1;
              goto LABEL_286;
            case 'V':
              v24 = 1;
              goto LABEL_284;
            case 'W':
              v24 = 1;
              goto LABEL_282;
            case 'X':
              v24 = 0;
LABEL_270:
              v25 = 0;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case 'Y':
              v24 = 0;
              v25 = 1;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case 'Z':
              v24 = 0;
              break;
            case '[':
              v24 = 0;
LABEL_290:
              v25 = 3;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case '\\':
              v24 = 0;
LABEL_288:
              v25 = 4;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case ']':
              v24 = 0;
LABEL_286:
              v25 = 5;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case '^':
              v24 = 0;
LABEL_284:
              v25 = 6;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            case '_':
              v24 = 0;
LABEL_282:
              v25 = 7;
              return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
            default:
              return 2;
          }
          v25 = 2;
          return EmulatorVp::DecodePushPopReg(this, a2, v25, v24);
        }
        v17 = 2;
        if ( *((_BYTE *)this + 538) != 0 )
          return v17;
        v26 = EmulatorVp::ExecutePushAllInstruction;
LABEL_311:
        *(_QWORD *)a2 = v26;
        *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
        return 0;
      }
      if ( v80 > 0x70u )
      {
        switch ( v80 )
        {
          case 'q':
            v39 = EmulatorVp::ExecuteIsNO;
            break;
          case 'r':
            v39 = EmulatorVp::ExecuteIsB;
            break;
          case 's':
            v39 = EmulatorVp::ExecuteIsNB;
            break;
          case 't':
            v39 = EmulatorVp::ExecuteIsZ;
            break;
          case 'u':
            v39 = EmulatorVp::ExecuteIsNZ;
            break;
          case 'v':
            v39 = EmulatorVp::ExecuteIsBE;
            break;
          case 'w':
            v39 = EmulatorVp::ExecuteIsNBE;
            break;
          case 'x':
            v39 = EmulatorVp::ExecuteIsS;
            break;
          case 'y':
            v39 = EmulatorVp::ExecuteIsNS;
            break;
          case 'z':
            v39 = EmulatorVp::ExecuteIsP;
            break;
          case '{':
            v39 = EmulatorVp::ExecuteIsNP;
            break;
          case '|':
            v39 = EmulatorVp::ExecuteIsL;
            break;
          case '}':
            v39 = EmulatorVp::ExecuteIsNL;
            break;
          case '~':
            v39 = EmulatorVp::ExecuteIsLE;
            break;
          case '\x7F':
            v39 = EmulatorVp::ExecuteIsNLE;
            break;
          default:
            return 2;
        }
      }
      else
      {
        if ( v80 != 112 )
        {
          if ( v80 <= 0x68u )
          {
            if ( v80 != 104 )
            {
              if ( v80 != 97 )
              {
                if ( v80 != 98 )
                {
                  if ( v80 != 99 )
                  {
                    if ( v80 == 100 )
                      return EmulatorVp::DecodeSegmentOverride(this, a2, (EmulatorVp::RegisterSpecifier)13);
                    if ( v80 == 101 )
                    {
                      if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
                        *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
                      v32 = *((_BYTE *)a2 + 8);
                      if ( (v32 & 0x20) == 0 )
                      {
                        *((_DWORD *)a2 + 5) = 14;
                        *((_BYTE *)a2 + 8) = v32 | 0x20;
                      }
                    }
                    else
                    {
                      if ( v80 == 102 )
                      {
                        v30 = *((_DWORD *)a2 + 3);
                        if ( (v30 & 0x10) != 0 )
                        {
                          v30 = *((_DWORD *)this + 1315);
                          *((_DWORD *)a2 + 3) = v30;
                        }
                        v31 = *((_BYTE *)a2 + 8);
                        if ( (v31 & 2) == 0 )
                          *((_DWORD *)a2 + 3) = v30 ^ 0x20000;
                        v29 = v31 | 2;
                      }
                      else
                      {
                        if ( v80 != 103 )
                          return 2;
                        v27 = *((_DWORD *)a2 + 3);
                        if ( (v27 & 0x10) != 0 )
                        {
                          v27 = *((_DWORD *)this + 1315);
                          *((_DWORD *)a2 + 3) = v27;
                        }
                        v28 = *((_BYTE *)a2 + 8);
                        if ( (v28 & 1) == 0 )
                          *((_DWORD *)a2 + 3) = v27 ^ 0x10000;
                        v29 = v28 | 1;
                      }
                      *((_BYTE *)a2 + 8) = v29;
                    }
                    v10 = EmulatorVp::DecodePrimaryOp(this, a2);
                    goto LABEL_36;
                  }
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
                    *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovSignExtendOp;
                    v33 = *((_DWORD *)a2 + 3);
                    if ( (v33 & 0x40000) != 0 )
                    {
                      v34 = 8;
                    }
                    else
                    {
                      if ( (v33 & 0x20000) == 0 )
                        return 2;
                      v34 = 4;
                    }
                    *((_BYTE *)a2 + 192) = v34;
                    *((_DWORD *)a2 + 3) = v33 & 0xFFF9FFFF | 0x20000;
                    goto LABEL_61;
                  }
                }
                return 2;
              }
              v17 = 2;
              if ( *((_BYTE *)this + 538) != 0 )
                return v17;
              v26 = EmulatorVp::ExecutePopAllInstruction;
              goto LABEL_311;
            }
            v35 = 0;
            return EmulatorVp::DecodePushI(this, a2, v35);
          }
          if ( v80 == 105 )
          {
            v38 = 0;
          }
          else
          {
            if ( v80 == 106 )
            {
              v35 = 1;
              return EmulatorVp::DecodePushI(this, a2, v35);
            }
            if ( v80 != 107 )
            {
              if ( v80 == 108 )
              {
                v36 = 1;
              }
              else
              {
                if ( v80 != 109 )
                {
                  if ( v80 == 110 )
                  {
                    v36 = 1;
                  }
                  else
                  {
                    if ( v80 != 111 )
                      return 2;
                    v36 = 0;
                  }
                  v37 = EmulatorVp::ExecuteOutStringOp;
                  return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
                }
                v36 = 0;
              }
              v37 = EmulatorVp::ExecuteInStringOp;
              return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
            }
            v38 = 1;
          }
          return EmulatorVp::DecodeImulGEI(this, a2, v38);
        }
        v39 = EmulatorVp::ExecuteIsO;
      }
      return EmulatorVp::DecodeCondJmp((__int64)this, (__int64)a2, v39, 1);
    }
    goto LABEL_402;
  }
  if ( v80 <= 0xC0u )
  {
    if ( v80 != 192 )
    {
      if ( v80 <= 0xA0u )
      {
        if ( v80 != 160 )
        {
          if ( v80 <= 0x90u )
          {
            if ( v80 != 144 )
            {
              if ( v80 <= 0x88u )
              {
                if ( v80 != 136 )
                {
                  if ( v80 == 129 )
                  {
                    v40 = 0;
                  }
                  else
                  {
                    if ( v80 == 130 )
                    {
                      if ( *((_BYTE *)this + 538) != 0 )
                        return 2;
LABEL_402:
                      v40 = 1;
                      v41 = 1;
                      return EmulatorVp::DecodeGroup1(this, a2, v41, v40);
                    }
                    if ( v80 != 131 )
                    {
                      if ( v80 == 132 )
                      {
                        v14 = 1;
                      }
                      else
                      {
                        if ( v80 != 133 )
                        {
                          if ( v80 == 134 )
                          {
                            v42 = 1;
                          }
                          else
                          {
                            if ( v80 != 135 )
                              return 2;
                            v42 = 0;
                          }
                          return EmulatorVp::DecodeXchgEG(this, a2, v42);
                        }
                        v14 = 0;
                      }
                      v15 = EmulatorVp::ExecuteTestOp;
                      return EmulatorVp::DecodeArithEG(this, (__int64)a2, v15, v14);
                    }
                    v40 = 1;
                  }
                  v41 = 0;
                  return EmulatorVp::DecodeGroup1(this, a2, v41, v40);
                }
                v43 = 1;
LABEL_431:
                *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
                *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovOp;
                v10 = EmulatorVp::DecodeEGModRm(this, a2, v43, 0, 1);
                goto LABEL_36;
              }
              switch ( v80 )
              {
                case 0x89u:
                  v43 = 0;
                  goto LABEL_431;
                case 0x8Au:
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
                  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovOp;
                  goto LABEL_34;
                case 0x8Bu:
                  *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
                  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovOp;
                  goto LABEL_61;
                case 0x8Cu:
                  if ( *((_BYTE *)this + 540) == 0 )
                    return 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteMovEwSwInstruction;
                  v17 = EmulatorVp::DecodeEModRm(this, a2, 0, 0, 1);
                  if ( v17 == 1 )
                    return v17;
                  if ( v17 == 2 )
                    return v17;
                  v17 = 2;
                  v50 = ((unsigned __int64)*((unsigned __int8 *)a2 + 129) >> 3) & 7;
                  *((_QWORD *)a2 + 21) = v50;
                  if ( v50 > 5 )
                    return v17;
                  break;
                case 0x8Du:
                  *(_QWORD *)a2 = EmulatorVp::ExecuteLeaGMInstruction;
                  v46 = EmulatorVp::DecodeGEModRm(this, a2, 0);
                  if ( v46 != 1 && v46 != 2 )
                  {
                    v49 = *((_BYTE *)a2 + 128) & 1;
                    *((_QWORD *)a2 + 13) = 0;
                    return 2 * v49;
                  }
                  return v46;
                case 0x8Eu:
                  if ( *((_BYTE *)this + 540) == 0 )
                    return 2;
                  *(_QWORD *)a2 = EmulatorVp::ExecuteMovSwEwInstruction;
                  v17 = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 0);
                  if ( v17 == 1 || v17 == 2 )
                    return v17;
                  v48 = ((unsigned __int64)*((unsigned __int8 *)a2 + 129) >> 3) & 7;
                  *((_QWORD *)a2 + 21) = v48;
                  if ( v48 > 5 )
                    return 2;
                  v17 = 2;
                  if ( v48 == 1 )
                    return v17;
                  break;
                case 0x8Fu:
                  if ( *((_BYTE *)this + 538) != 0 )
                  {
                    v44 = *((_DWORD *)a2 + 3);
                    if ( (v44 & 0x20000) != 0 )
                      *((_DWORD *)a2 + 3) = v44 | 0x40000;
                  }
                  *(_QWORD *)a2 = EmulatorVp::ExecutePopEInstruction;
                  v45 = EmulatorVp::DecodeEModRm(this, a2, 0, 0, 1);
                  v46 = v45;
                  if ( v45 == 1 || v45 == 2 )
                    return v46;
                  v47 = -((*((_BYTE *)a2 + 129) & 0x38) != 0);
                  return v47 & 2;
                default:
                  return 2;
              }
              return *((_BYTE *)a2 + 24) != 2 ? 2 : 0;
            }
            *(_QWORD *)a2 = IoPortHandler::GetUserContext;
            *((_BYTE *)this + 5273) = 1;
            return 0;
          }
          if ( v80 <= 0x98u )
          {
            switch ( v80 )
            {
              case 0x91u:
                v51 = 1;
                break;
              case 0x92u:
                v51 = 2;
                break;
              case 0x93u:
                v51 = 3;
                break;
              case 0x94u:
                v51 = 4;
                break;
              case 0x95u:
                v51 = 5;
                break;
              case 0x96u:
                v51 = 6;
                break;
              case 0x97u:
                v51 = 7;
                break;
              case 0x98u:
                return EmulatorVp::DecodeSignExtend((EmulatorVp *)v80, a2, 1);
              default:
                return 2;
            }
            return EmulatorVp::DecodeXchgAG(this, a2, v51);
          }
          if ( v80 == 153 )
          {
            *(_QWORD *)a2 = EmulatorVp::ExecuteConvert0x99Instruction;
            v55 = *((_DWORD *)a2 + 3);
            if ( (v55 & 0x40000) != 0 )
              *((_BYTE *)a2 + 24) = 8;
            else
              *((_BYTE *)a2 + 24) = (v55 & 0x20000) != 0 ? 4 : 2;
            return 0;
          }
          if ( v80 != 154 )
          {
            if ( v80 == 155 )
              return 2;
            if ( v80 == 156 )
            {
              v53 = 1;
            }
            else
            {
              if ( v80 != 157 )
              {
                if ( v80 == 158 )
                {
                  v52 = EmulatorVp::ExecuteStoreFlagsInstruction;
                }
                else
                {
                  if ( v80 != 159 )
                    return 2;
                  v52 = EmulatorVp::ExecuteLoadFlagsInstruction;
                }
                goto LABEL_736;
              }
              v53 = 0;
            }
            return EmulatorVp::DecodePushPopFlags(this, a2, v53);
          }
          v54 = 1;
          return EmulatorVp::DecodeJmpCallA(this, a2, v54);
        }
        v56 = 1;
        v57 = 1;
        return EmulatorVp::DecodeMovAOAndDecodeMovOA(this, a2, v57, v56);
      }
      if ( v80 <= 0xB0u )
      {
        if ( v80 != 176 )
        {
          if ( v80 > 0xA8u )
          {
            if ( v80 != 169 )
            {
              if ( v80 == 170 )
              {
                v36 = 1;
              }
              else
              {
                if ( v80 != 171 )
                {
                  if ( v80 == 172 )
                  {
                    v36 = 1;
                  }
                  else
                  {
                    if ( v80 != 173 )
                    {
                      if ( v80 == 174 )
                      {
                        v36 = 1;
                      }
                      else
                      {
                        if ( v80 != 175 )
                          return 2;
                        v36 = 0;
                      }
                      v37 = EmulatorVp::ExecuteScaStringOp;
                      return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
                    }
                    v36 = 0;
                  }
                  v37 = EmulatorVp::ExecuteLodStringOp;
                  return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
                }
                v36 = 0;
              }
              v37 = EmulatorVp::ExecuteStoStringOp;
              return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
            }
            v8 = 0;
          }
          else
          {
            if ( v80 != 168 )
            {
              if ( v80 == 161 )
              {
                v56 = 1;
              }
              else
              {
                if ( v80 == 162 )
                {
                  v56 = 0;
                  v57 = 1;
                  return EmulatorVp::DecodeMovAOAndDecodeMovOA(this, a2, v57, v56);
                }
                if ( v80 != 163 )
                {
                  if ( v80 == 164 )
                  {
                    v36 = 1;
                  }
                  else
                  {
                    if ( v80 != 165 )
                    {
                      if ( v80 == 166 )
                      {
                        v36 = 1;
                      }
                      else
                      {
                        if ( v80 != 167 )
                          return 2;
                        v36 = 0;
                      }
                      v37 = EmulatorVp::ExecuteCmpStringOp;
                      return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
                    }
                    v36 = 0;
                  }
                  v37 = EmulatorVp::ExecuteMovStringOp;
                  return EmulatorVp::DecodeStringOp(this, a2, v37, v36);
                }
                v56 = 0;
              }
              v57 = 0;
              return EmulatorVp::DecodeMovAOAndDecodeMovOA(this, a2, v57, v56);
            }
            v8 = 1;
          }
          v9 = EmulatorVp::ExecuteTestOp;
          return EmulatorVp::DecodeArithAI(this, (__int64)a2, (__int64)v9, v8);
        }
        v58 = 1;
        goto LABEL_544;
      }
      switch ( v80 )
      {
        case 0xB1u:
          v58 = 1;
          v59 = 1;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xB2u:
          v58 = 1;
          break;
        case 0xB3u:
          v58 = 1;
          goto LABEL_564;
        case 0xB4u:
          v58 = 1;
          goto LABEL_562;
        case 0xB5u:
          v58 = 1;
          goto LABEL_560;
        case 0xB6u:
          v58 = 1;
          goto LABEL_558;
        case 0xB7u:
          v58 = 1;
          goto LABEL_556;
        case 0xB8u:
          v58 = 0;
LABEL_544:
          v59 = 0;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xB9u:
          v58 = 0;
          v59 = 1;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xBAu:
          v58 = 0;
          break;
        case 0xBBu:
          v58 = 0;
LABEL_564:
          v59 = 3;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xBCu:
          v58 = 0;
LABEL_562:
          v59 = 4;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xBDu:
          v58 = 0;
LABEL_560:
          v59 = 5;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xBEu:
          v58 = 0;
LABEL_558:
          v59 = 6;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        case 0xBFu:
          v58 = 0;
LABEL_556:
          v59 = 7;
          return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
        default:
          return 2;
      }
      v59 = 2;
      return EmulatorVp::DecodeMovGI(this, a2, v59, v58);
    }
    v60 = 1;
    v61 = 1;
    return EmulatorVp::DecodeGroup2EIb(this, a2, v61, v60);
  }
  if ( v80 <= 0xE0u )
  {
    if ( v80 != 224 )
    {
      if ( v80 > 0xD0u )
      {
        if ( v80 >= 0xD8u )
          return 2;
        if ( v80 != 209 )
        {
          switch ( v80 )
          {
            case 0xD2u:
              v70 = 1;
              break;
            case 0xD3u:
              v70 = 0;
              break;
            case 0xD7u:
              *((_BYTE *)a2 + 24) = 1;
              *(_QWORD *)a2 = EmulatorVp::ExecuteXlatInstruction;
              v68 = *((_DWORD *)a2 + 3) & 0x10000;
              *((_DWORD *)a2 + 4) = 12;
              *((_QWORD *)a2 + 13) = 1;
              if ( *((_BYTE *)this + 538) != 0 )
                v69 = v68 != 0 ? 8 : 4;
              else
                v69 = v68 != 0 ? 4 : 2;
              *((_BYTE *)a2 + 192) = v69;
              return 0;
            default:
              return 2;
          }
          return EmulatorVp::DecodeGroup2ECL(this, a2, v70);
        }
        v60 = 0;
      }
      else
      {
        if ( v80 == 208 )
        {
          v60 = 0;
          v61 = 1;
          return EmulatorVp::DecodeGroup2EIb(this, a2, v61, v60);
        }
        if ( v80 > 0xC8u )
        {
          switch ( v80 )
          {
            case 0xC9u:
              *(_QWORD *)a2 = EmulatorVp::ExecuteLeaveInstruction;
              if ( *((_BYTE *)this + 538) != 0 )
                *((_BYTE *)a2 + 192) = 8;
              else
                *((_BYTE *)a2 + 192) = (*((_WORD *)this + 175) & 0x4000) != 0 ? 4 : 2;
              if ( *((_BYTE *)this + 538) != 0 )
              {
                v66 = *((_DWORD *)a2 + 3);
                if ( (v66 & 0x20000) != 0 )
                  *((_DWORD *)a2 + 3) = v66 | 0x40000;
              }
              v67 = *((_DWORD *)a2 + 3);
              if ( (v67 & 0x40000) != 0 )
                *((_BYTE *)a2 + 24) = 8;
              else
                *((_BYTE *)a2 + 24) = (v67 & 0x20000) != 0 ? 4 : 2;
              *((_QWORD *)a2 + 13) |= 1uLL;
              return 0;
            case 0xCAu:
              v64 = 1;
              v65 = 1;
              return EmulatorVp::DecodeRet(this, a2, v65, v64);
            case 0xCBu:
              v64 = 1;
              goto LABEL_605;
            default:
              return 2;
          }
        }
        if ( v80 == 200 )
          return 2;
        if ( v80 != 193 )
        {
          if ( v80 == 194 )
          {
            v64 = 0;
            v65 = 1;
            return EmulatorVp::DecodeRet(this, a2, v65, v64);
          }
          if ( v80 != 195 )
          {
            if ( v80 == 196 )
            {
              v63 = 9;
            }
            else
            {
              if ( v80 != 197 )
              {
                if ( v80 == 198 )
                {
                  v62 = 1;
                }
                else
                {
                  if ( v80 != 199 )
                    return 2;
                  v62 = 0;
                }
                return EmulatorVp::DecodeMovEI(this, a2, v62);
              }
              v63 = 12;
            }
            return EmulatorVp::DecodeLoadPointer(this, a2, v63);
          }
          v64 = 0;
LABEL_605:
          v65 = 0;
          return EmulatorVp::DecodeRet(this, a2, v65, v64);
        }
        v60 = 1;
      }
      v61 = 0;
      return EmulatorVp::DecodeGroup2EIb(this, a2, v61, v60);
    }
    v71 = EmulatorVp::ExecuteIsNZ;
    return EmulatorVp::DecodeLoop((__int64)this, (__int64)a2, (__int64)v71);
  }
  if ( v80 <= 0xF0u )
  {
    if ( v80 == 240 )
    {
      if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
        *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
      v76 = *((_BYTE *)a2 + 8);
      if ( (v76 & 4) == 0 )
        *((_BYTE *)a2 + 8) = v76 | 4;
      *((_BYTE *)this + 5272) = 0;
      v46 = EmulatorVp::DecodePrimaryOp(this, a2);
      if ( v46 == 1 || v46 == 2 )
        return v46;
      v47 = -(*((_BYTE *)this + 5272) == 0);
      return v47 & 2;
    }
    if ( v80 <= 0xE8u )
    {
      if ( v80 != 232 )
      {
        if ( v80 == 225 )
        {
          v71 = EmulatorVp::ExecuteIsZ;
          return EmulatorVp::DecodeLoop((__int64)this, (__int64)a2, (__int64)v71);
        }
        if ( v80 == 226 )
        {
          v71 = EmulatorVp::ExecuteTrue;
          return EmulatorVp::DecodeLoop((__int64)this, (__int64)a2, (__int64)v71);
        }
        if ( v80 == 227 )
        {
          v39 = EmulatorVp::ExecuteIsCXZ;
          return EmulatorVp::DecodeCondJmp((__int64)this, (__int64)a2, v39, 1);
        }
        if ( v80 == 228 )
        {
          v72 = 1;
        }
        else
        {
          if ( v80 != 229 )
          {
            if ( v80 == 230 )
            {
              v72 = 1;
              v73 = 1;
            }
            else
            {
              if ( v80 != 231 )
                return 2;
              v72 = 0;
              v73 = 1;
            }
            return EmulatorVp::DecodeInOutIb(this, a2, v73, v72);
          }
          v72 = 0;
        }
        v73 = 0;
        return EmulatorVp::DecodeInOutIb(this, a2, v73, v72);
      }
      v74 = 1;
      goto LABEL_663;
    }
    switch ( v80 )
    {
      case 0xE9u:
        v74 = 0;
LABEL_663:
        v75 = 0;
        return EmulatorVp::DecodeJmpCallJ(this, a2, v75, v74);
      case 0xEAu:
        v54 = 0;
        return EmulatorVp::DecodeJmpCallA(this, a2, v54);
      case 0xEBu:
        v74 = 0;
        v75 = 1;
        return EmulatorVp::DecodeJmpCallJ(this, a2, v75, v74);
      case 0xECu:
        *((_BYTE *)a2 + 88) = 0;
        break;
      case 0xEDu:
        *((_BYTE *)a2 + 88) = 0;
LABEL_675:
        *(_QWORD *)a2 = EmulatorVp::ExecuteInOutDXInstruction;
        *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
        return 0;
      case 0xEEu:
        *((_BYTE *)a2 + 88) = 1;
        break;
      case 0xEFu:
        *((_BYTE *)a2 + 88) = 1;
        goto LABEL_675;
      default:
        return 2;
    }
    v52 = EmulatorVp::ExecuteInOutDXInstruction;
    *((_BYTE *)a2 + 24) = 1;
LABEL_736:
    *(_QWORD *)a2 = v52;
    return 0;
  }
  if ( v80 <= 0xF8u )
  {
    if ( v80 != 248 )
    {
      if ( v80 == 241 )
        return 2;
      if ( v80 == 242 )
      {
        v78 = 16;
      }
      else
      {
        if ( v80 != 243 )
        {
          if ( v80 == 244 )
            return 2;
          if ( v80 != 245 )
          {
            if ( v80 == 246 )
            {
              v77 = 1;
            }
            else
            {
              if ( v80 != 247 )
                return 2;
              v77 = 0;
            }
            return EmulatorVp::DecodeGroup3(this, a2, v77);
          }
          v52 = EmulatorVp::ExecuteCarryComplimentInstruction;
          goto LABEL_736;
        }
        v78 = 8;
      }
      return EmulatorVp::DecodeRepOverride(this, a2, v78);
    }
    v52 = EmulatorVp::ExecuteCarryClearInstruction;
    goto LABEL_736;
  }
  switch ( v80 )
  {
    case 0xF9u:
      v52 = EmulatorVp::ExecuteCarrySetInstruction;
      goto LABEL_736;
    case 0xFAu:
      if ( *((_BYTE *)this + 540) == 0 )
        return 2;
      v20 = EmulatorVp::ExecuteCliInstruction;
LABEL_160:
      *(_QWORD *)a2 = v20;
      return 0;
    case 0xFBu:
      if ( *((_BYTE *)this + 540) == 0 )
        return 2;
      v20 = EmulatorVp::ExecuteStiInstruction;
      goto LABEL_160;
    case 0xFCu:
      v52 = EmulatorVp::ExecuteCldStd;
      *((_QWORD *)a2 + 21) = 0;
      goto LABEL_736;
    case 0xFDu:
      v52 = EmulatorVp::ExecuteCldStd;
      *((_QWORD *)a2 + 21) = 1;
      goto LABEL_736;
    case 0xFEu:
      v80 = 0;
      v17 = EmulatorVp::PeekOneByte(this, a2, &v80);
      if ( v17 == 1 || v17 == 2 )
        return v17;
      if ( ((v80 >> 3) & 7) != 0 )
      {
        if ( ((v80 >> 3) & 7) != 1 )
        {
          if ( ((v80 >> 3) & 7) == 2
            || ((v80 >> 3) & 7) == 3
            || ((v80 >> 3) & 7) == 4
            || ((v80 >> 3) & 7) == 5
            || ((v80 >> 3) & 7u) - 6 <= 1 )
          {
            return 2;
          }
          return 0;
        }
        v79 = EmulatorVp::ExecuteDecOp;
      }
      else
      {
        v79 = EmulatorVp::ExecuteIncOp;
      }
      v19 = EmulatorVp::DecodeArithUnary(this, (__int64)a2, v79, 1);
      goto LABEL_725;
    case 0xFFu:
      return EmulatorVp::DecodeGroup5(this, a2);
    default:
      return 2;
  }
}


// ==================== 0x18000fec4: ?DecodePushI@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodePushI(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  __int64 v6; // rcx
  int v7; // ecx
  int v8; // ecx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  if ( a3 != 0 )
  {
    LOBYTE(v9) = 0;
    result = EmulatorVp::FetchOneByte(this, a2, (unsigned __int8 *const)&v9);
    if ( result == 1 || result == 2 )
      return result;
    v6 = (char)v9;
  }
  else if ( (*((_DWORD *)a2 + 3) & 0x20000) != 0 )
  {
    v9 = 0;
    result = EmulatorVp::FetchFourBytes(this, a2, &v9);
    if ( result == 1 || result == 2 )
      return result;
    v6 = (int)v9;
  }
  else
  {
    LOWORD(v9) = 0;
    result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)&v9);
    if ( result == 1 || result == 2 )
      return result;
    v6 = (__int16)v9;
  }
  *((_QWORD *)a2 + 21) = v6;
  if ( *((_BYTE *)this + 538) != 0 )
  {
    v7 = *((_DWORD *)a2 + 3);
    if ( (v7 & 0x20000) != 0 )
      *((_DWORD *)a2 + 3) = v7 | 0x40000;
  }
  v8 = *((_DWORD *)a2 + 3);
  if ( (v8 & 0x40000) != 0 )
    *((_BYTE *)a2 + 24) = 8;
  else
    *((_BYTE *)a2 + 24) = (v8 & 0x20000) != 0 ? 4 : 2;
  *(_QWORD *)a2 = EmulatorVp::ExecutePushIInstruction;
  return 0;
}


// ==================== 0x18000ffcc: ?DecodePushPopFlags@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
__int64 __fastcall EmulatorVp::DecodePushPopFlags(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  int v3; // eax
  int v4; // eax
  unsigned int v6; // eax
  int v7; // r8d
  __int64 v8; // [rsp+0h] [rbp-18h]

  if ( *((_BYTE *)this + 538) != 0 )
  {
    v3 = *((_DWORD *)a2 + 3);
    if ( (v3 & 0x20000) != 0 )
      *((_DWORD *)a2 + 3) = v3 | 0x40000;
  }
  v4 = *((_DWORD *)a2 + 3);
  if ( (v4 & 0x40000) != 0 )
    *((_BYTE *)a2 + 24) = 8;
  else
    *((_BYTE *)a2 + 24) = (v4 & 0x20000) != 0 ? 4 : 2;
  if ( (*((_BYTE *)this + 448) & 2) != 0 )
    return 2;
  if ( a3 != 0 )
  {
    *((_QWORD *)a2 + 13) |= 2uLL;
    *(_QWORD *)a2 = EmulatorVp::ExecutePushFlagsInstruction;
  }
  else
  {
    *(_QWORD *)a2 = EmulatorVp::ExecutePopFlagsInstruction;
    *((_QWORD *)a2 + 11) = -65537;
    v8 = 2457557;
    if ( *((_BYTE *)this + 541) != 0 )
    {
      LODWORD(v8) = 2445269;
      if ( (*((_DWORD *)this + 8) & 0x3000) != 0x3000 )
        LODWORD(v8) = 2444757;
    }
    else
    {
      v6 = *((unsigned __int8 *)this + 536);
      if ( (_BYTE)v6 != 0 )
      {
        v7 = 2445269;
        if ( v6 > ((*((_DWORD *)this + 8) >> 12) & 3u) )
          v7 = 2444757;
        LODWORD(v8) = v7;
      }
    }
    *((_QWORD *)a2 + 13) |= 1uLL;
    *((_QWORD *)a2 + 12) = v8;
  }
  return 0;
}


// ==================== 0x1800100e4: ?DecodePushPopReg@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@EH@Z ====================
__int64 __fastcall EmulatorVp::DecodePushPopReg(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 a3,
        int a4)
{
  __int64 v4; // r11
  int v5; // eax
  int v6; // r8d
  EmulatorVp::EmuStatus (__fastcall *v7)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax

  v4 = a3;
  if ( *((_BYTE *)this + 538) != 0 )
  {
    v5 = *((_DWORD *)a2 + 3);
    if ( (v5 & 0x20000) != 0 )
      *((_DWORD *)a2 + 3) = v5 | 0x40000;
  }
  v6 = *((_DWORD *)a2 + 3);
  if ( (v6 & 0x40000) != 0 )
    *((_BYTE *)a2 + 24) = 8;
  else
    *((_BYTE *)a2 + 24) = (v6 & 0x20000) != 0 ? 4 : 2;
  *((_BYTE *)a2 + 128) |= 1u;
  v7 = EmulatorVp::ExecutePushEInstruction;
  *((_QWORD *)a2 + 17) = (char *)this + 16 * (v4 | (8 * (v6 & 1u))) + 48;
  if ( a4 == 0 )
    v7 = EmulatorVp::ExecutePopEInstruction;
  *(_QWORD *)a2 = v7;
  return 0;
}


// ==================== 0x180010178: ?DecodePushPopSegment@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HW4RegisterSpecifier@1@@Z ====================
__int64 __fastcall EmulatorVp::DecodePushPopSegment(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        enum EmulatorVp::RegisterSpecifier a4)
{
  EmulatorVp::EmuStatus (__fastcall *v5)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax

  if ( *((_BYTE *)this + 540) == 0 )
    return 2;
  v5 = EmulatorVp::ExecutePushSegmentInstruction;
  if ( a3 == 0 )
    v5 = EmulatorVp::ExecutePopSegmentInstruction;
  *(_QWORD *)a2 = v5;
  *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
  *((_QWORD *)a2 + 21) = a4 - 9;
  return 0;
}


// ==================== 0x1800101d0: ?DecodeRepOverride@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@E@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeRepOverride(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        char a3)
{
  char v4; // al
  EmulatorVp::EmuStatus result; // eax

  if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
    *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
  v4 = *((_BYTE *)a2 + 8);
  if ( (v4 & 0x18) == 0 )
    *((_BYTE *)a2 + 8) = a3 | v4;
  *((_BYTE *)this + 5273) = 0;
  result = EmulatorVp::DecodePrimaryOp(this, a2);
  if ( result != 1 && result != 2 )
    return *((_BYTE *)this + 5273) == 0 ? 2 : 0;
  return result;
}


// ==================== 0x18001022c: ?DecodeRet@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HH@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeRet(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        int a4)
{
  EmulatorVp::EmuStatus (__fastcall *v8)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // rax
  EmulatorVp::EmuStatus result; // eax
  _QWORD v10[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a4 != 0
    || (*((_DWORD *)this + 112) & 0x40000) == 0
    || (*((_BYTE *)this + 464) & 0x18) == 0
    || (*((_BYTE *)a2 + 8) & 0x10) != 0 )
  {
    v10[0] = 0;
    if ( (int)EmulatorVp::GetCetConfig(this, (union EmulatorVp::CetConfig *)v10) >= 0 && (v10[0] & 1) == 0 )
    {
      if ( *((_BYTE *)this + 538) != 0 )
        *((_BYTE *)a2 + 24) = 8;
      else
        *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x20000) != 0 ? 4 : 2;
      if ( a4 == 0 )
      {
        v8 = EmulatorVp::ExecuteRetInstruction;
        goto LABEL_14;
      }
      if ( *((_BYTE *)this + 540) != 0 )
      {
        v8 = EmulatorVp::ExecuteFarRetInstruction;
LABEL_14:
        *(_QWORD *)a2 = v8;
        if ( a3 == 0 )
          return 0;
        result = EmulatorVp::FetchTwoBytes(this, a2, (unsigned __int16 *const)a2 + 84);
        if ( result != 1 && result != 2 )
          return 0;
        return result;
      }
    }
  }
  return 2;
}


// ==================== 0x180010318: ?DecodeRexPrefix@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@E@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeRexPrefix(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 a3)
{
  int v3; // r9d
  int *v4; // rax
  EmulatorVp::EmuStatus result; // eax

  v3 = *((_DWORD *)a2 + 3);
  v4 = (int *)((char *)this + 5260);
  if ( (v3 & 0x10) != 0 )
  {
    v3 = *v4;
    *((_DWORD *)a2 + 3) = *v4;
  }
  *v4 = v3;
  if ( (a3 & 8) != 0 )
    *((_DWORD *)a2 + 3) |= 0x40000u;
  *((_DWORD *)a2 + 3) |= a3 | 0x10;
  result = EmulatorVp::DecodePrimaryOp(this, a2);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x18001036c: ?DecodeSecondaryOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeSecondaryOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  int v2; // esi
  EmulatorVp::EmuStatus result; // eax
  int v6; // ecx
  char v7; // r8
  EmulatorVp::EmuStatus v8; // eax
  __int64 (__fastcall *v9)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, union EmulatorVp::RFLAGS *const); // r8
  char v10; // al
  __int64 (__fastcall *v11)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, union EmulatorVp::RFLAGS *const); // r8
  __int64 (__fastcall *v12)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, union EmulatorVp::RFLAGS *const); // r8
  enum EmulatorVp::RegisterSpecifier v13; // r9d
  int v14; // r8d
  EmulatorVp::EmuStatus (__fastcall *v15)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  int v16; // r8d
  int v17; // r9d
  EmulatorVp::EmuStatus (__fastcall *v18)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const, int, void *, void *); // r8
  EmulatorVp::RegisterSpecifier v19; // r8d
  int v20; // r8d
  __int32 v21; // edx
  int v22; // edx
  char v23; // cl
  unsigned __int8 v24; // r8
  unsigned __int8 v25; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  v25 = 0;
  result = EmulatorVp::FetchOneByte(this, a2, &v25);
  if ( result == 1 || result == 2 )
    return result;
  if ( v25 <= 0x80u )
  {
    if ( v25 != 128 )
    {
      if ( v25 > 0x40u )
      {
        switch ( v25 )
        {
          case 'A':
            v9 = EmulatorVp::ExecuteIsNO;
            break;
          case 'B':
            v9 = EmulatorVp::ExecuteIsB;
            break;
          case 'C':
            v9 = EmulatorVp::ExecuteIsNB;
            break;
          case 'D':
            v9 = EmulatorVp::ExecuteIsZ;
            break;
          case 'E':
            v9 = EmulatorVp::ExecuteIsNZ;
            break;
          case 'F':
            v9 = EmulatorVp::ExecuteIsBE;
            break;
          case 'G':
            v9 = EmulatorVp::ExecuteIsNBE;
            break;
          case 'H':
            v9 = EmulatorVp::ExecuteIsS;
            break;
          case 'I':
            v9 = EmulatorVp::ExecuteIsNS;
            break;
          case 'J':
            v9 = EmulatorVp::ExecuteIsP;
            break;
          case 'K':
            v9 = EmulatorVp::ExecuteIsNP;
            break;
          case 'L':
            v9 = EmulatorVp::ExecuteIsL;
            break;
          case 'M':
            v9 = EmulatorVp::ExecuteIsNL;
            break;
          case 'N':
            v9 = EmulatorVp::ExecuteIsLE;
            break;
          case 'O':
            v9 = EmulatorVp::ExecuteIsNLE;
            break;
          case '\x7F':
            v6 = 2;
            v10 = *((_BYTE *)a2 + 8) & 0x1A;
            if ( v10 != 2 )
            {
              if ( v10 != 8 )
                return v6;
              *((_BYTE *)this + 5273) = 1;
LABEL_15:
              v7 = 0;
              return EmulatorVp::DecodeMovWV(this, a2, v7);
            }
            goto LABEL_32;
          default:
            return 2;
        }
      }
      else
      {
        if ( v25 != 64 )
        {
          if ( v25 <= 0x20u )
          {
            if ( v25 != 32 && v25 > 0x10u && v25 <= 0x18u )
            {
              if ( v25 != 24 )
              {
                if ( v25 == 17 )
                {
                  if ( (*((_BYTE *)a2 + 8) & 0x18) != 0 )
                    return 2;
                  goto LABEL_15;
                }
                return 2;
              }
              if ( (*((_BYTE *)a2 + 8) & 2) == 1 || (*((_BYTE *)a2 + 8) & 2) == 2 )
                return *((_BYTE *)a2 + 8) & 2;
              v8 = EmulatorVp::DecodeEModRm(this, a2, 0, 0, 0);
              if ( v8 != 1 && v8 != 2 )
              {
                *(_QWORD *)a2 = IoPortHandler::GetUserContext;
                return v2;
              }
              return v8;
            }
            return 2;
          }
          if ( v25 > 0x30u )
          {
            if ( v25 == 56 )
              return EmulatorVp::DecodeMovdir(this, a2);
            return 2;
          }
          if ( v25 == 48 || v25 <= 0x28u || v25 != 41 && v25 != 43 )
            return 2;
          if ( (*((_BYTE *)a2 + 8) & 0x18) != 0 )
            return 2;
LABEL_32:
          v7 = 1;
          return EmulatorVp::DecodeMovWV(this, a2, v7);
        }
        v9 = EmulatorVp::ExecuteIsO;
      }
      return EmulatorVp::DecodeCondMove(this, (__int64)a2, (__int64)v9);
    }
    v11 = EmulatorVp::ExecuteIsO;
    return EmulatorVp::DecodeCondJmp((__int64)this, (__int64)a2, v11, 0);
  }
  if ( v25 <= 0xC0u )
  {
    if ( v25 != 192 )
    {
      if ( v25 <= 0xA0u )
      {
        if ( v25 != 160 )
        {
          if ( v25 > 0x90u )
          {
            switch ( v25 )
            {
              case 0x91u:
                v12 = EmulatorVp::ExecuteIsNO;
                break;
              case 0x92u:
                v12 = EmulatorVp::ExecuteIsB;
                break;
              case 0x93u:
                v12 = EmulatorVp::ExecuteIsNB;
                break;
              case 0x94u:
                v12 = EmulatorVp::ExecuteIsZ;
                break;
              case 0x95u:
                v12 = EmulatorVp::ExecuteIsNZ;
                break;
              case 0x96u:
                v12 = EmulatorVp::ExecuteIsBE;
                break;
              case 0x97u:
                v12 = EmulatorVp::ExecuteIsNBE;
                break;
              case 0x98u:
                v12 = EmulatorVp::ExecuteIsS;
                break;
              case 0x99u:
                v12 = EmulatorVp::ExecuteIsNS;
                break;
              case 0x9Au:
                v12 = EmulatorVp::ExecuteIsP;
                break;
              case 0x9Bu:
                v12 = EmulatorVp::ExecuteIsNP;
                break;
              case 0x9Cu:
                v12 = EmulatorVp::ExecuteIsL;
                break;
              case 0x9Du:
                v12 = EmulatorVp::ExecuteIsNL;
                break;
              case 0x9Eu:
                v12 = EmulatorVp::ExecuteIsLE;
                break;
              case 0x9Fu:
                v12 = EmulatorVp::ExecuteIsNLE;
                break;
              default:
                return 2;
            }
          }
          else
          {
            if ( v25 != 144 )
            {
              switch ( v25 )
              {
                case 0x81u:
                  v11 = EmulatorVp::ExecuteIsNO;
                  break;
                case 0x82u:
                  v11 = EmulatorVp::ExecuteIsB;
                  break;
                case 0x83u:
                  v11 = EmulatorVp::ExecuteIsNB;
                  break;
                case 0x84u:
                  v11 = EmulatorVp::ExecuteIsZ;
                  break;
                case 0x85u:
                  v11 = EmulatorVp::ExecuteIsNZ;
                  break;
                case 0x86u:
                  v11 = EmulatorVp::ExecuteIsBE;
                  break;
                case 0x87u:
                  v11 = EmulatorVp::ExecuteIsNBE;
                  break;
                case 0x88u:
                  v11 = EmulatorVp::ExecuteIsS;
                  break;
                case 0x89u:
                  v11 = EmulatorVp::ExecuteIsNS;
                  break;
                case 0x8Au:
                  v11 = EmulatorVp::ExecuteIsP;
                  break;
                case 0x8Bu:
                  v11 = EmulatorVp::ExecuteIsNP;
                  break;
                case 0x8Cu:
                  v11 = EmulatorVp::ExecuteIsL;
                  break;
                case 0x8Du:
                  v11 = EmulatorVp::ExecuteIsNL;
                  break;
                case 0x8Eu:
                  v11 = EmulatorVp::ExecuteIsLE;
                  break;
                case 0x8Fu:
                  v11 = EmulatorVp::ExecuteIsNLE;
                  break;
                default:
                  return 2;
              }
              return EmulatorVp::DecodeCondJmp((__int64)this, (__int64)a2, v11, 0);
            }
            v12 = EmulatorVp::ExecuteIsO;
          }
          return EmulatorVp::DecodeSet(this, a2, v12);
        }
        v13 = 13;
        goto LABEL_147;
      }
      if ( v25 <= 0xB0u )
      {
        if ( v25 != 176 )
        {
          switch ( v25 )
          {
            case 0xA1u:
              v13 = 13;
              break;
            case 0xA2u:
            case 0xAAu:
              return 2;
            case 0xA3u:
              v15 = EmulatorVp::ExecuteBitTestOp;
              return EmulatorVp::DecodeBitTestEG(this, (__int64)a2, v15);
            case 0xA4u:
            case 0xACu:
              return (unsigned int)EmulatorVp::DecodeShiftDoubleEGI(this, a2);
            case 0xA5u:
            case 0xADu:
              return (unsigned int)EmulatorVp::DecodeShiftDoubleEGCL(this, a2);
            case 0xA8u:
              v13 = 14;
LABEL_147:
              v14 = 1;
              return (unsigned int)EmulatorVp::DecodePushPopSegment(this, a2, v14, v13);
            case 0xA9u:
              v13 = 14;
              break;
            case 0xABu:
              v15 = EmulatorVp::ExecuteBitTestAndSetOp;
              return EmulatorVp::DecodeBitTestEG(this, (__int64)a2, v15);
            case 0xAFu:
              *(_QWORD *)a2 = EmulatorVp::ExecuteGEInstruction;
              *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteImulBinaryOp;
              v8 = EmulatorVp::DecodeGEModRm(this, a2, 0);
              if ( v8 != 1 && v8 != 2 )
                return v2;
              return v8;
            default:
              return 2;
          }
          v14 = 0;
          return (unsigned int)EmulatorVp::DecodePushPopSegment(this, a2, v14, v13);
        }
        v16 = 1;
        return EmulatorVp::DecodeCmpXchgEG(this, a2, v16);
      }
      if ( v25 <= 0xB8u )
      {
        if ( v25 == 184 )
          return 2;
        if ( v25 == 177 )
        {
          v16 = 0;
          return EmulatorVp::DecodeCmpXchgEG(this, a2, v16);
        }
        if ( v25 == 178 )
        {
          v19 = 11;
        }
        else
        {
          if ( v25 == 179 )
          {
            v15 = EmulatorVp::ExecuteBitTestAndResetOp;
            return EmulatorVp::DecodeBitTestEG(this, (__int64)a2, v15);
          }
          if ( v25 == 180 )
          {
            v19 = 13;
          }
          else
          {
            if ( v25 != 181 )
            {
              if ( v25 == 182 )
              {
                v17 = 1;
              }
              else
              {
                if ( v25 != 183 )
                  return 2;
                v17 = 0;
              }
              v18 = EmulatorVp::ExecuteMovZeroExtendOp;
              return EmulatorVp::DecodeMovExtendGE(this, a2, (__int64)v18, v17);
            }
            v19 = 14;
          }
        }
        return EmulatorVp::DecodeLoadPointer(this, a2, v19);
      }
      switch ( v25 )
      {
        case 0xB9u:
        case 0xBCu:
        case 0xBDu:
          return 2;
        case 0xBAu:
          return EmulatorVp::DecodeGroup8(this, a2);
        case 0xBBu:
          v15 = EmulatorVp::ExecuteBitTestAndComplementOp;
          return EmulatorVp::DecodeBitTestEG(this, (__int64)a2, v15);
        case 0xBEu:
          v17 = 1;
          break;
        case 0xBFu:
          v17 = 0;
          break;
        default:
          return 2;
      }
      v18 = EmulatorVp::ExecuteMovSignExtendOp;
      return EmulatorVp::DecodeMovExtendGE(this, a2, (__int64)v18, v17);
    }
    v20 = 1;
    return EmulatorVp::DecodeXaddEG(this, a2, v20);
  }
  if ( v25 > 0xE0u )
  {
    if ( v25 != 231 )
      return 2;
    v6 = 2;
    if ( (*((_BYTE *)a2 + 8) & 0x1A) != 2 )
      return v6;
    goto LABEL_32;
  }
  if ( v25 >= 0xD0u )
    return 2;
  if ( v25 > 0xC8u )
  {
    switch ( v25 )
    {
      case 0xC9u:
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        v24 = 1;
        break;
      case 0xCAu:
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        v24 = 2;
        break;
      case 0xCBu:
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        v24 = 3;
        break;
      case 0xCCu:
        v24 = 4;
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        break;
      case 0xCDu:
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        v24 = 5;
        break;
      case 0xCEu:
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        v24 = 6;
        break;
      case 0xCFu:
        *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
        v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
        v24 = 7;
        break;
      default:
        return 2;
    }
LABEL_230:
    *((_BYTE *)a2 + 24) = v23;
    *((_QWORD *)a2 + 20) = EmulatorVp::GetRegisterWorkAddress(this, a2, v24, 0);
    return 0;
  }
  switch ( v25 )
  {
    case 0xC1u:
      v20 = 0;
      return EmulatorVp::DecodeXaddEG(this, a2, v20);
    case 0xC2u:
      return 2;
    case 0xC3u:
      v21 = *((_BYTE *)a2 + 8) & 2;
      *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
      *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteMovOp;
      if ( v21 != 1 && v21 != 2 )
      {
        v21 = EmulatorVp::DecodeEGModRm(this, a2, 0, 0, 1);
        if ( v21 != 1 && v21 != 2 )
        {
          v22 = *((_BYTE *)a2 + 128) & 1;
          *((_BYTE *)a2 + 24) = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
          return 2 * v22;
        }
      }
      return v21;
    case 0xC7u:
      return EmulatorVp::DecodeGroup9(this, a2);
    case 0xC8u:
      *(_QWORD *)a2 = EmulatorVp::ExecuteBswapInstruction;
      v23 = (*((_DWORD *)a2 + 3) & 0x40000) != 0 ? 8 : 4;
      v24 = 0;
      goto LABEL_230;
    default:
      return 2;
  }
}


// ==================== 0x180010f78: ?DecodeSegmentOverride@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@W4RegisterSpecifier@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeSegmentOverride(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        EmulatorVp::RegisterSpecifier a3)
{
  EmulatorVp::EmuStatus result; // eax
  char v4; // al

  if ( (*((_BYTE *)a2 + 12) & 0x10) != 0 )
    *((_DWORD *)a2 + 3) = *((_DWORD *)this + 1315);
  if ( *((_BYTE *)this + 538) != 0 && a3 != 13 && a3 != 14 )
    return 2;
  v4 = *((_BYTE *)a2 + 8);
  if ( (v4 & 0x20) == 0 )
  {
    *((_DWORD *)a2 + 5) = a3;
    *((_BYTE *)a2 + 8) = v4 | 0x20;
  }
  result = EmulatorVp::DecodePrimaryOp(this, a2);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180010fe0: ?DecodeSet@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAAH0QEATRFLAGS@1@@Z@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeSet(EmulatorVp *a1, __int64 a2, __int64 a3)
{
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)(a2 + 104) |= 2uLL;
  *(_QWORD *)(a2 + 96) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteSetInstruction;
  *(_BYTE *)(a2 + 24) = 1;
  result = EmulatorVp::DecodeEModRm(a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, 1, 0, 1);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180011028: ?DecodeShiftDoubleEGCL@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@Z@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeShiftDoubleEGCL(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *a2,
        __int64 a3)
{
  EmulatorVp::EmuStatus result; // eax

  *((_QWORD *)a2 + 11) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 1);
  if ( result != 1 && result != 2 )
  {
    *((_QWORD *)a2 + 20) = EmulatorVp::GetRegisterWorkAddress(this, a2, (*((_BYTE *)a2 + 129) >> 3) & 7, 1);
    return 0;
  }
  return result;
}


// ==================== 0x1800110a4: ?DecodeShiftDoubleEGI@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0HPEAX1@Z@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeShiftDoubleEGI(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *a2,
        __int64 a3)
{
  EmulatorVp::EmuStatus result; // eax
  __int64 *v6; // rdi
  struct EmulatorVp::PARSED_INSTRUCTION *const v7; // rdx
  __int64 v8; // rax

  *((_QWORD *)a2 + 11) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  result = EmulatorVp::DecodeEModRm(this, a2, 0, 1, 1);
  if ( result != 1 && result != 2 )
  {
    v6 = (__int64 *)((char *)a2 + 168);
    *((_QWORD *)a2 + 20) = EmulatorVp::GetRegisterWorkAddress(this, a2, (*((_BYTE *)a2 + 129) >> 3) & 7, 1);
    result = EmulatorVp::FetchOneByte(this, v7, (unsigned __int8 *const)a2 + 168);
    if ( result != 1 && result != 2 )
    {
      v8 = *v6 % 64;
      if ( *((_BYTE *)a2 + 24) != 8 )
        v8 = *v6 % 32;
      *v6 = v8;
      return 0;
    }
  }
  return result;
}


// ==================== 0x180011170: ?DecodeSignExtend@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
__int64 __fastcall EmulatorVp::DecodeSignExtend(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  int v3; // eax
  int v4; // ecx

  v3 = *((_DWORD *)a2 + 3);
  v4 = v3 & 0x40000;
  if ( a3 != 0 )
  {
    *(_QWORD *)a2 = EmulatorVp::ExecuteConvert0x98Instruction;
    if ( v4 != 0 )
    {
      *((_BYTE *)a2 + 24) = 4;
      *((_BYTE *)a2 + 192) = 8;
    }
    else if ( (v3 & 0x20000) != 0 )
    {
      *((_BYTE *)a2 + 24) = 2;
      *((_BYTE *)a2 + 192) = 4;
    }
    else
    {
      *((_BYTE *)a2 + 24) = 1;
      *((_BYTE *)a2 + 192) = 2;
    }
  }
  else
  {
    *(_QWORD *)a2 = EmulatorVp::ExecuteConvert0x99Instruction;
    if ( v4 != 0 )
      *((_BYTE *)a2 + 24) = 8;
    else
      *((_BYTE *)a2 + 24) = (v3 & 0x20000) != 0 ? 4 : 2;
  }
  return 0;
}


// ==================== 0x1800111ec: ?DecodeStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@P81@EAA?AW421@0@ZH@Z ====================
__int64 __fastcall EmulatorVp::DecodeStringOp(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v5; // r10
  EmulatorVp::EmuStatus (__fastcall *v6)(EmulatorVp *__hidden, struct EmulatorVp::PARSED_INSTRUCTION *const); // r11
  __int64 v7; // rdx
  int v8; // edx
  __int64 v9; // rcx
  char v10; // al
  bool v11; // zf

  *(_QWORD *)(a2 + 88) = a3;
  *(_QWORD *)a2 = EmulatorVp::ExecuteStringInstruction;
  *(_BYTE *)(a1 + 5273) = 1;
  EmulatorVp::DecodeCalculateOperandSize((EmulatorVp *)a1, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, a4);
  v8 = *(_DWORD *)(v7 + 12) & 0x10000;
  if ( *(_BYTE *)(v9 + 538) != 0 )
    v10 = v8 != 0 ? 8 : 4;
  else
    v10 = v8 != 0 ? 4 : 2;
  *(_BYTE *)(v5 + 137) = v10;
  if ( v6 == EmulatorVp::ExecuteStoStringOp )
    goto LABEL_9;
  if ( v6 == EmulatorVp::ExecuteLodStringOp )
  {
    *(_QWORD *)(v5 + 96) |= 1uLL;
    goto LABEL_24;
  }
  if ( v6 == EmulatorVp::ExecuteMovStringOp )
  {
    *(_QWORD *)(v5 + 96) |= 1uLL;
LABEL_9:
    *(_QWORD *)(v5 + 104) |= 2uLL;
    goto LABEL_24;
  }
  if ( v6 == EmulatorVp::ExecuteInStringOp )
  {
    *(_QWORD *)(v5 + 104) |= 2uLL;
    if ( *(_BYTE *)(v5 + 24) == 1 || *(_BYTE *)(v5 + 24) == 2 )
      goto LABEL_24;
    v11 = *(_BYTE *)(v5 + 24) == 4;
    goto LABEL_18;
  }
  if ( v6 != EmulatorVp::ExecuteOutStringOp )
  {
    if ( v6 == EmulatorVp::ExecuteCmpStringOp )
    {
      *(_QWORD *)(v5 + 96) |= 1uLL;
    }
    else if ( v6 != EmulatorVp::ExecuteScaStringOp )
    {
      goto LABEL_24;
    }
    *(_QWORD *)(v5 + 104) |= 1uLL;
    *(_BYTE *)(v5 + 136) = 1;
    goto LABEL_24;
  }
  *(_QWORD *)(v5 + 96) |= 1uLL;
  if ( *(_BYTE *)(v5 + 24) != 1 && *(_BYTE *)(v5 + 24) != 2 )
  {
    v11 = *(_BYTE *)(v5 + 24) == 4;
LABEL_18:
    if ( !v11 )
      return 2;
  }
LABEL_24:
  v11 = (*(_BYTE *)(v5 + 8) & 0x18) == 0;
  *(_DWORD *)(v5 + 16) = 12;
  if ( !v11 )
  {
    *(_BYTE *)(v5 + 144) = 1;
    *(_DWORD *)(v5 + 152) = (v5 - *(_QWORD *)(a1 + 5240)) / 200;
  }
  return 0;
}


// ==================== 0x180011354: ?DecodeXaddEG@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeXaddEG(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  void *RegisterWorkAddress; // rax
  bool v7; // zf

  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteXaddOp;
  result = EmulatorVp::DecodeEGModRm(this, a2, a3, 1, 1);
  if ( result != 1 && result != 2 )
  {
    RegisterWorkAddress = EmulatorVp::GetRegisterWorkAddress(this, a2, (*((_BYTE *)a2 + 129) >> 3) & 7, 1);
    v7 = (*((_BYTE *)a2 + 128) & 1) == 0;
    *((_QWORD *)a2 + 20) = RegisterWorkAddress;
    if ( !v7 )
      *((_BYTE *)a2 + 8) &= ~4u;
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 && ((*((_BYTE *)a2 + 24) - 4) & 0xFB) != 0 )
    {
      return 2;
    }
    else
    {
      *((_BYTE *)this + 5272) = 1;
      return 0;
    }
  }
  return result;
}


// ==================== 0x180011400: ?DecodeXchgAG@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@E@Z ====================
__int64 __fastcall EmulatorVp::DecodeXchgAG(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 a3)
{
  int v3; // eax
  void *RegisterWorkAddress; // rax
  __int64 v5; // rdx

  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteXchgOp;
  v3 = *((_DWORD *)a2 + 3);
  if ( (v3 & 0x40000) != 0 )
    *((_BYTE *)a2 + 24) = 8;
  else
    *((_BYTE *)a2 + 24) = (v3 & 0x20000) != 0 ? 4 : 2;
  *((_BYTE *)a2 + 8) &= ~4u;
  *((_BYTE *)a2 + 128) |= 1u;
  *((_QWORD *)a2 + 13) |= 3uLL;
  *((_QWORD *)a2 + 17) = (char *)this + 48;
  RegisterWorkAddress = EmulatorVp::GetRegisterWorkAddress(this, a2, a3, 0);
  *(_QWORD *)(v5 + 160) = RegisterWorkAddress;
  return 0;
}


// ==================== 0x180011470: ?DecodeXchgEG@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@H@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DecodeXchgEG(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3)
{
  EmulatorVp::EmuStatus result; // eax
  void *RegisterWorkAddress; // rax
  char v7; // cl
  char v8; // al
  char v9; // cl

  *(_QWORD *)a2 = EmulatorVp::ExecuteEGInstruction;
  *((_QWORD *)a2 + 11) = EmulatorVp::ExecuteXchgOp;
  result = EmulatorVp::DecodeEModRm(this, a2, a3, 1, 1);
  if ( result != 1 && result != 2 )
  {
    RegisterWorkAddress = EmulatorVp::GetRegisterWorkAddress(this, a2, (*((_BYTE *)a2 + 129) >> 3) & 7, 1);
    v7 = *((_BYTE *)a2 + 8);
    *((_QWORD *)a2 + 20) = RegisterWorkAddress;
    v8 = v7 | 4;
    v9 = v7 & 0xFB;
    if ( (*((_BYTE *)a2 + 128) & 1) == 0 )
      v9 = v8;
    *((_BYTE *)a2 + 8) = v9;
    return 0;
  }
  return result;
}


// ==================== 0x18001150c: ?DispatchIoPortOperation@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@GHPEA_KQEAPEAUIIoPortHandlerContext@@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::DispatchIoPortOperation(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int64 *a5,
        struct IIoPortHandlerContext **const a6)
{
  EmulatorVp::EmuStatus result; // eax
  struct IIoPortHandlerContext **v11; // r14
  struct IIoPortHandlerContext *v12; // r14
  __int64 v13; // rbx
  unsigned __int16 v14; // di
  __int64 v15; // rax
  __int64 v16; // rbx
  unsigned __int16 v17; // di
  __int64 v18; // rax
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF

  if ( *((_BYTE *)this + 552) == 0 )
    return 2;
  v11 = a6;
  result = EmulatorVp::GetIoPortHandler(this, a3, *((_BYTE *)a2 + 24), a4, 1, a6);
  if ( result != 1 && result != 2 )
  {
    v12 = *v11;
    if ( v12 != nullptr )
    {
      if ( a4 != 0 )
      {
        v19 = 0;
        EmulatorVp::ExecuteMovOp(this, a2, 0, a5, &v19);
        v13 = *(_QWORD *)v12;
        v14 = *((unsigned __int8 *)a2 + 24);
        v15 = (*(__int64 (__fastcall **)(struct IIoPortHandlerContext *))(*(_QWORD *)v12 + 16LL))(v12);
        (*(void (__fastcall **)(struct IIoPortHandlerContext *, __int64, _QWORD, _QWORD, _DWORD))(v13 + 64))(
          v12,
          v15,
          a3,
          v14,
          v19);
      }
      else
      {
        v16 = *(_QWORD *)v12;
        v17 = *((unsigned __int8 *)a2 + 24);
        v18 = (*(__int64 (__fastcall **)(struct IIoPortHandlerContext *))(*(_QWORD *)v12 + 16LL))(v12);
        v19 = (*(unsigned int (__fastcall **)(struct IIoPortHandlerContext *, __int64, _QWORD, _QWORD))(v16 + 56))(
                v12,
                v18,
                a3,
                v17);
        EmulatorVp::ExecuteMovOp(this, a2, 1, &v19, a5);
      }
      if ( *((_DWORD *)this + 148) == 0
        && (*(unsigned int (__fastcall **)(struct IIoPortHandlerContext *))(*(_QWORD *)v12 + 24LL))(v12) != 0 )
      {
        *((_BYTE *)this + 608) = 1;
      }
    }
    else if ( a4 == 0 )
    {
      v19 = 0xFFFFFFFFLL;
      EmulatorVp::ExecuteMovOp(this, a2, 1, &v19, a5);
    }
    return 0;
  }
  return result;
}


// ==================== 0x1800116a8: ?DispatchMmioOperation@EmulatorVp@@AEAA_NPEAUIMmioHandlerContext@@_KIPEAEI@Z ====================
char __fastcall EmulatorVp::DispatchMmioOperation(
        EmulatorVp *this,
        struct IMmioHandlerContext *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int8 *a5,
        unsigned int a6)
{
  __int64 v7; // rbp
  __int64 v10; // rbx
  __int64 v11; // rax
  char v12; // bl
  __int64 v13; // rbx
  __int64 v14; // rdx
  __int64 v15; // rbx
  __int64 v16; // rdx

  v7 = a4;
  switch ( a6 )
  {
    case 0u:
      v15 = *(_QWORD *)a2;
      v16 = (*(__int64 (__fastcall **)(struct IMmioHandlerContext *))(*(_QWORD *)a2 + 16LL))(a2);
      (*(void (__fastcall **)(struct IMmioHandlerContext *, __int64, __int64, __int64, unsigned __int8 *))(v15 + 48))(
        a2,
        v16,
        a3,
        v7,
        a5);
      goto LABEL_8;
    case 1u:
      v13 = *(_QWORD *)a2;
      v14 = (*(__int64 (__fastcall **)(struct IMmioHandlerContext *))(*(_QWORD *)a2 + 16LL))(a2);
      (*(void (__fastcall **)(struct IMmioHandlerContext *, __int64, __int64, __int64, unsigned __int8 *))(v13 + 56))(
        a2,
        v14,
        a3,
        v7,
        a5);
LABEL_8:
      v12 = 1;
      goto LABEL_9;
    case 2u:
      v10 = *(_QWORD *)a2;
      v11 = (*(__int64 (__fastcall **)(struct IMmioHandlerContext *))(*(_QWORD *)a2 + 16LL))(a2);
      v12 = (*(__int64 (__fastcall **)(struct IMmioHandlerContext *, __int64, __int64, __int64, unsigned __int8 *))(v10 + 64))(
              a2,
              v11,
              a3,
              v7,
              a5);
LABEL_9:
      if ( *((_DWORD *)this + 148) == 0
        && (*(unsigned int (__fastcall **)(struct IMmioHandlerContext *))(*(_QWORD *)a2 + 24LL))(a2) != 0 )
      {
        *((_BYTE *)this + 608) = 1;
      }
      return v12;
    default:
      __fastfail(5u);
  }
}


// ==================== 0x1800117b0: ?ExecuteAdcOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteAdcOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        char *a5)
{
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  unsigned int v11; // ecx
  int v12; // edx
  int v13; // r9d
  unsigned int v14; // ecx
  int v15; // r9d
  __int16 v16; // dx
  __int16 v17; // ax
  __int16 v18; // r9
  __int16 v19; // cx
  unsigned int v20; // edx
  int v21; // r9d
  char v22; // dl
  char v23; // al
  char v24; // r9
  char v25; // cl

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v22 = *a4;
    v23 = *a5;
    v24 = *a4 & *a5;
    v25 = v22 + *a5 + (*((_BYTE *)this + 32) & 1);
    *a5 = v25;
    v9 = v25;
    LOBYTE(v10) = v24 | ~v25 & (v22 | v23);
    v20 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((v10 & 0x80) != 0);
    v21 = ((char)v10 ^ ((char)v10 >> 1)) >> 6;
    goto LABEL_13;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v16 = *(_WORD *)a4;
    v17 = *(_WORD *)a5;
    v18 = *(_WORD *)a4 & *(_WORD *)a5;
    v19 = v16 + *(_WORD *)a5 + (*((_WORD *)this + 16) & 1);
    *(_WORD *)a5 = v19;
    v9 = v19;
    LOWORD(v10) = v18 | ~v19 & (v16 | v17);
    v20 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((v10 & 0x8000) != 0);
    v21 = ((__int16)v10 ^ ((__int16)v10 >> 1)) >> 14;
LABEL_13:
    *((_DWORD *)this + 8) = v20;
    v15 = v20 ^ ((unsigned __int16)v20 ^ (unsigned __int16)((_WORD)v21 << 11)) & 0x800;
    goto LABEL_14;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v12 = *(_DWORD *)a4;
    v13 = *(_DWORD *)a5;
    v14 = v12 + (*((_DWORD *)this + 8) & 1) + *(_DWORD *)a5;
    v9 = (int)v14;
    if ( a3 != 0 )
      *(_QWORD *)a5 = v14;
    else
      *(_DWORD *)a5 = v14;
    LODWORD(v10) = v12 & v13 | ~v14 & (v12 | v13);
    v11 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((int)v10 < 0);
    LODWORD(a4) = (int)(v10 ^ ((v12 & v13 | ~(_DWORD)v9 & (v12 | v13)) >> 1)) >> 30;
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) != 8 )
      return result;
    v7 = *(_QWORD *)a4 | *(_QWORD *)a5;
    v8 = *(_QWORD *)a4 & *(_QWORD *)a5;
    v9 = *(_QWORD *)a4 + *(_QWORD *)a5 + (*((_DWORD *)this + 8) & 1LL);
    *(_QWORD *)a5 = v9;
    v10 = v8 | ~v9 & v7;
    v11 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((unsigned __int64)v10 >> 63);
    LOWORD(a4) = (v10 >> 62) ^ (v10 >> 63);
  }
  *((_DWORD *)this + 8) = v11;
  v15 = v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)((_WORD)a4 << 11)) & 0x800;
LABEL_14:
  *((_DWORD *)this + 8) = ((v15 & 0xFFFFFFEF | (2 * (_BYTE)v10) & 0x10)
                         ^ ((v15 & 0xEF | (2 * (_BYTE)v10) & 0x10)
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v9 >> 4) ^ v9 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v9 >> 63 << 7)
                        | (v9 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x180011a10: ?ExecuteAddOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteAddOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  __int64 v8; // r10
  unsigned __int64 v9; // rbx
  __int64 v10; // rdx
  __int64 v11; // r10
  unsigned int v12; // ecx
  int v13; // r8d
  int v14; // ecx
  int v15; // r9d
  unsigned int v16; // r8d
  int v17; // r8d
  __int64 v18; // r9
  __int64 v19; // r8
  unsigned int v20; // edx
  int v21; // r8d
  __int64 v22; // r9
  __int64 v23; // r8

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v22 = *a4;
    v23 = (char)*a5;
    *a5 = v22 + v23;
    v9 = (char)(v22 + v23);
    LOBYTE(v11) = v22 & v23 | ~(_BYTE)v9 & (v22 | v23);
    v20 = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((v22 & v23 | ~v9 & (v22 | v23)) & 0x80) != 0);
    v21 = ((char)v11 ^ ((char)v11 >> 1)) >> 6;
    goto LABEL_13;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v18 = *(__int16 *)a4;
    v19 = *(__int16 *)a5;
    *(_WORD *)a5 = v18 + v19;
    v9 = (__int16)(v18 + v19);
    LOWORD(v11) = v18 & v19 | ~(_WORD)v9 & (v18 | v19);
    v20 = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((v18 & v19 | ~v9 & (v18 | v19)) & 0x8000) != 0);
    v21 = ((__int16)v11 ^ ((__int16)v11 >> 1)) >> 14;
LABEL_13:
    *((_DWORD *)this + 8) = v20;
    v17 = v20 ^ ((unsigned __int16)v20 ^ (unsigned __int16)((_WORD)v21 << 11)) & 0x800;
    goto LABEL_14;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v14 = *(_DWORD *)a4;
    v15 = *(_DWORD *)a5;
    v16 = *(_DWORD *)a5 + v14;
    v9 = (int)v16;
    if ( a3 != 0 )
      *(_QWORD *)a5 = v16;
    else
      *(_DWORD *)a5 = v16;
    LODWORD(v11) = v14 & v15 | ~v16 & (v14 | v15);
    v12 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((int)v11 < 0);
    v13 = (int)(v11 ^ ((int)v11 >> 1)) >> 30;
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) != 8 )
      return result;
    v8 = *(_QWORD *)a4 | *(_QWORD *)a5;
    v9 = *(_QWORD *)a5 + *(_QWORD *)a4;
    v10 = *(_QWORD *)a4 & *(_QWORD *)a5;
    *(_QWORD *)a5 = v9;
    v11 = v10 | ~v9 & v8;
    v12 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((unsigned __int64)v11 >> 63);
    LOWORD(v13) = (v11 >> 62) ^ (v11 >> 63);
  }
  *((_DWORD *)this + 8) = v12;
  v17 = v12 ^ ((unsigned __int16)v12 ^ (unsigned __int16)((_WORD)v13 << 11)) & 0x800;
LABEL_14:
  *((_DWORD *)this + 8) = ((v17 & 0xFFFFFFEF | (2 * (_BYTE)v11) & 0x10)
                         ^ ((v17 & 0xEF | (2 * (_BYTE)v11) & 0x10)
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v9 >> 4) ^ v9 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v9 >> 63 << 7)
                        | (v9 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x180011c40: ?ExecuteAndOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteAndOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _BYTE *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // ecx
  __int16 v10; // cx
  char v11; // cl

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v11 = *a4 & *a5;
    v8 = v11;
    *a5 = v11;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v10 = *(_WORD *)a4 & *(_WORD *)a5;
    v8 = v10;
    *(_WORD *)a5 = v10;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v9 = *(_DWORD *)a4 & *(_DWORD *)a5;
      v8 = v9;
      if ( a3 != 0 )
        *(_QWORD *)a5 = (unsigned int)v9;
      else
        *(_DWORD *)a5 = v9;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v8 = *(_QWORD *)a4 & *(_QWORD *)a5;
      *(_QWORD *)a5 = v8;
    }
  }
  *((_DWORD *)this + 8) = ((v8 == 0 ? 0x40 : 0) | *((_DWORD *)this + 8) & 0xFFFFF73E | ((unsigned __int64)v8 >> 63 << 7))
                        ^ ((unsigned __int8)((v8 == 0 ? 0x40 : 0) | *((_BYTE *)this + 32) & 0x3E | ((v8 < 0) << 7))
                         ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v8 >> 4) ^ v8 & 0xF))))
                        & 4;
  return 0;
}


// ==================== 0x180011d30: ?ExecuteAsciiAdjustAddInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteAsciiAdjustAddInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  char v2; // r8
  unsigned int *v3; // rdx
  unsigned int v4; // eax
  unsigned int v5; // eax

  v2 = *((_BYTE *)this + 48);
  v3 = (unsigned int *)((char *)this + 32);
  if ( (v2 & 0xFu) > 9 || (*v3 & 0x10) != 0 )
  {
    ++*((_BYTE *)this + 49);
    v2 += 6;
    v5 = *v3 | 0x11;
  }
  else
  {
    v4 = *v3 & 0xFFFFFFEF;
    *v3 = v4;
    v5 = v4 & 0xFFFFFFFE;
  }
  *v3 = v5;
  *((_BYTE *)this + 48) = v2 & 0xF;
  return 0;
}


// ==================== 0x180011d80: ?ExecuteBitTestAndComplementOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteBitTestAndComplementOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        __int16 *a5)
{
  __int64 result; // rax
  char v7; // cl
  __int64 v8; // r9
  unsigned int v9; // edx
  __int16 v10; // dx

  result = 2;
  v7 = *a4;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v10 = *a5;
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE
                            | (((unsigned __int16)(1 << v7) & (unsigned __int16)*a5) != 0);
      *a5 = v10 ^ (1 << v7);
      break;
    case 4:
      v9 = (1 << v7) ^ *(_DWORD *)a5;
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((1 << v7) & *(_DWORD *)a5) != 0);
      if ( a3 != 0 )
        *(_QWORD *)a5 = v9;
      else
        *(_DWORD *)a5 = v9;
      break;
    case 8:
      v8 = *(_QWORD *)a5 ^ (1LL << v7);
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((1LL << v7) & *(_QWORD *)a5) != 0);
      *(_QWORD *)a5 = v8;
      break;
    default:
      return result;
  }
  return 0;
}


// ==================== 0x180011e60: ?ExecuteBitTestAndResetOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteBitTestAndResetOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        __int16 *a5)
{
  __int64 result; // rax
  char v7; // cl
  __int64 v8; // r9
  unsigned int v9; // edx
  __int16 v10; // dx

  result = 2;
  v7 = *a4;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v10 = *a5;
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE
                            | (((unsigned __int16)(1 << v7) & (unsigned __int16)*a5) != 0);
      *a5 = v10 & ~(1 << v7);
      break;
    case 4:
      v9 = ~(1 << v7) & *(_DWORD *)a5;
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((1 << v7) & *(_DWORD *)a5) != 0);
      if ( a3 != 0 )
        *(_QWORD *)a5 = v9;
      else
        *(_DWORD *)a5 = v9;
      break;
    case 8:
      v8 = *(_QWORD *)a5 & ~(1LL << v7);
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((1LL << v7) & *(_QWORD *)a5) != 0);
      *(_QWORD *)a5 = v8;
      break;
    default:
      return result;
  }
  return 0;
}


// ==================== 0x180011f50: ?ExecuteBitTestAndSetOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteBitTestAndSetOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        __int16 *a5)
{
  __int64 result; // rax
  char v7; // cl
  __int64 v8; // r9
  unsigned int v9; // edx
  __int16 v10; // dx

  result = 2;
  v7 = *a4;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v10 = *a5;
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE
                            | (((unsigned __int16)(1 << v7) & (unsigned __int16)*a5) != 0);
      *a5 = v10 | (1 << v7);
      break;
    case 4:
      v9 = (1 << v7) | *(_DWORD *)a5;
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((1 << v7) & *(_DWORD *)a5) != 0);
      if ( a3 != 0 )
        *(_QWORD *)a5 = v9;
      else
        *(_DWORD *)a5 = v9;
      break;
    case 8:
      v8 = *(_QWORD *)a5 | (1LL << v7);
      *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((1LL << v7) & *(_QWORD *)a5) != 0);
      *(_QWORD *)a5 = v8;
      break;
    default:
      return result;
  }
  return 0;
}


// ==================== 0x180012030: ?ExecuteBitTestInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
// Hidden C++ exception states: #wind=1
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteBitTestInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rcx
  EmulatorVp::EmuStatus result; // eax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  void *v9; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v10[3]; // [rsp+38h] [rbp-61h] BYREF
  __int64 v11; // [rsp+50h] [rbp-49h] BYREF
  _BYTE v12[120]; // [rsp+58h] [rbp-41h] BYREF

  if ( (*((_BYTE *)a2 + 128) & 1) != 0 )
  {
    v4 = 0;
    v5 = **((unsigned __int8 **)a2 + 20) % (8 * (unsigned int)*((unsigned __int8 *)a2 + 24));
  }
  else
  {
    result = 2;
    switch ( *((_BYTE *)a2 + 24) )
    {
      case 2:
        v7 = **((__int16 **)a2 + 20);
        v4 = (v7 >> 3) & 0xFFFFFFFFFFFFFFFEuLL;
        break;
      case 4:
        v7 = **((int **)a2 + 20);
        v4 = (v7 >> 3) & 0xFFFFFFFFFFFFFFFCuLL;
        break;
      case 8:
        v7 = **((_QWORD **)a2 + 20);
        v4 = (v7 >> 3) & 0xFFFFFFFFFFFFFFF8uLL;
        break;
      default:
        return result;
    }
    v5 = v7 - 8 * v4;
  }
  v10[0] = v5;
  v8 = (_QWORD *)((char *)a2 + 152);
  v10[1] = (char *)a2 + 152;
  v10[2] = v4;
  *((_QWORD *)a2 + 19) += v4;
  memset_0(&v11, 0, 0x78u);
  v9 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             *((_QWORD *)a2 + 13),
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v9,
             (struct EmulatorVp::MODRM_OPERATION *const)&v11);
  if ( result == 1 || result == 2 )
    goto LABEL_19;
  if ( (*(_BYTE *)(v11 + 128) & 1) == 0 )
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
  result = (*((unsigned int (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, _QWORD, _QWORD *, void *))a2
            + 11))(
             this,
             a2,
             *((_BYTE *)a2 + 128) & 1,
             v10,
             v9);
  if ( result == 1 || result == 2 )
  {
LABEL_19:
    *v8 -= v4;
  }
  else
  {
    if ( (*(_BYTE *)(v11 + 128) & 1) == 0 )
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
    *v8 -= v4;
    return 0;
  }
  return result;
}


// ==================== 0x1800121f0: ?ExecuteBitTestOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteBitTestOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        char *a4,
        _DWORD *a5)
{
  char v5; // r10
  __int64 result; // rax
  __int64 v8; // rdx
  int v9; // ecx

  v5 = *a4;
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v9 = (*(unsigned __int16 *)a5 >> v5) ^ *((_DWORD *)this + 8);
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      LODWORD(v8) = *a5 >> v5;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v8 = *(_QWORD *)a5 >> v5;
    }
    v9 = v8 ^ *((_DWORD *)this + 8);
  }
  *((_DWORD *)this + 8) ^= v9 & 1;
  return 0;
}


// ==================== 0x180012260: ?ExecuteBswapInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteBswapInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  char v2; // al
  _DWORD *v4; // r8
  unsigned __int64 v5; // rcx

  v2 = *((_BYTE *)a2 + 24);
  if ( v2 == 4 )
  {
    v4 = *((_DWORD **)a2 + 20);
    v5 = (*v4 >> 8) & 0xFF00FF | ((*v4 & 0xFFFF00FF) << 8);
    *(_QWORD *)v4 = (unsigned int)((_DWORD)v5 << 16) | (v5 >> 16);
  }
  else
  {
    if ( v2 != 8 )
      return 2;
    **((_QWORD **)a2 + 20) = _byteswap_uint64(**((_QWORD **)a2 + 20));
  }
  return 0;
}


// ==================== 0x1800122c0: ?ExecuteCallAInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteCallAInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  struct EmulatorVp::GVA_LINK **const v5; // rdx
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  void *v11; // [rsp+50h] [rbp-B0h] BYREF
  void *v12; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v13[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v14[112]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v13, 0, sizeof(v13));
  v11 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             2u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer - 2,
             2u,
             v5,
             (struct EmulatorVp::MEMORY_OPERATION *const)v13,
             &v11);
  if ( result != 1 && result != 2 )
  {
    memset_0(v14, 0, sizeof(v14));
    v12 = nullptr;
    v7 = EmulatorVp::ReadStackPointer(this);
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               2u,
               (EmulatorVp::RegisterSpecifier)11,
               -2 - v8 + v7,
               v8,
               (struct EmulatorVp::GVA_LINK **const)a2 + 15,
               (struct EmulatorVp::MEMORY_OPERATION *const)v14,
               &v12);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::AddToStackPointer(this, -2 - *((unsigned __int8 *)a2 + 24));
      *(_WORD *)v11 = *((_WORD *)this + 166);
      v11 = (void *)(*((_QWORD *)a2 + 4) + *((unsigned int *)a2 + 11));
      EmulatorVp::ExecuteMovOp(this, a2, 0, &v11, v12);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v14);
      v9 = *((unsigned __int16 *)a2 + 76);
      v10 = *((_QWORD *)a2 + 21);
      *((_WORD *)this + 166) = v9;
      *((_QWORD *)this + 40) = 16 * v9;
      *((_BYTE *)this + 535) = 1;
      EmulatorVp::SetNextRip(this, a2, v10);
      return 0;
    }
  }
  return result;
}


// ==================== 0x1800124a0: ?ExecuteCallEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteCallEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 StackPointer; // rax
  __int64 v7; // rdx
  EmulatorVp *v8; // rcx
  void *v9; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v10; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v13[120]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v14[112]; // [rsp+F0h] [rbp-10h] BYREF

  memset_0(&v12, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v9 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v9,
             (struct EmulatorVp::MODRM_OPERATION *const)&v12);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v12 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
    v10 = 0;
    EmulatorVp::ExecuteMovOp(this, a2, 0, v9, &v10);
    result = EmulatorVp::ValidateControlTransferRip(this, v10);
    if ( result != 1 && result != 2 )
    {
      memset_0(v14, 0, sizeof(v14));
      v9 = nullptr;
      StackPointer = EmulatorVp::ReadStackPointer(this);
      result = EmulatorVp::StartMemoryOperation(
                 this,
                 a2,
                 2u,
                 (EmulatorVp::RegisterSpecifier)11,
                 StackPointer - v7,
                 v7,
                 (struct EmulatorVp::GVA_LINK **const)a2 + 15,
                 (struct EmulatorVp::MEMORY_OPERATION *const)v14,
                 &v9);
      if ( result != 1 && result != 2 )
      {
        EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
        v11 = *((_QWORD *)a2 + 4) + *((unsigned int *)a2 + 11);
        EmulatorVp::ExecuteMovOp(v8, a2, 0, &v11, v9);
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v14);
        EmulatorVp::SetNextRip(this, a2, v10);
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x180012670: ?ExecuteCallRelInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteCallRelInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  __int64 v5; // rdx
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v7; // rcx
  void *v8; // [rsp+50h] [rbp-98h] BYREF
  __int64 v9; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v10, 0, sizeof(v10));
  v8 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             2u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer - v5,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v8);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
    v9 = *((_QWORD *)a2 + 4) + *((unsigned int *)a2 + 11);
    EmulatorVp::ExecuteMovOp(v7, a2, 0, &v9, v8);
    EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
    return 0;
  }
  return result;
}


// ==================== 0x180012770: ?ExecuteCarryClearInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCarryClearInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  *((_DWORD *)this + 8) &= ~1u;
  return 0;
}


// ==================== 0x180012780: ?ExecuteCarryComplimentInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCarryComplimentInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  *((_DWORD *)this + 8) = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((*((_DWORD *)this + 8) & 1) == 0);
  return 0;
}


// ==================== 0x1800127a0: ?ExecuteCarrySetInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCarrySetInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  *((_DWORD *)this + 8) |= 1u;
  return 0;
}


// ==================== 0x1800127b0: ?ExecuteCldStd@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCldStd(EmulatorVp *this, struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (*((_DWORD *)a2 + 42) << 10)) & 0x400;
  return 0;
}


// ==================== 0x1800127d0: ?ExecuteCliInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCliInstruction(EmulatorVp *this, struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  if ( *((_BYTE *)this + 541) != 0 )
  {
    if ( (*((_BYTE *)this + 448) & 1) == 0 || (*((_DWORD *)this + 8) & 0x3000) == 0x3000 )
      return 2;
    *((_DWORD *)this + 8) &= ~0x80000u;
  }
  else
  {
    *((_DWORD *)this + 8) &= ~0x200u;
  }
  return 0;
}


// ==================== 0x180012820: ?ExecuteCmpOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCmpOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        void *a4,
        unsigned __int8 *a5)
{
  __int64 v6; // rcx
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 1:
      v6 = *a5;
      goto LABEL_9;
    case 2:
      v6 = *(unsigned __int16 *)a5;
      goto LABEL_9;
    case 4:
      v6 = *(unsigned int *)a5;
      goto LABEL_9;
    case 8:
      v6 = *(_QWORD *)a5;
LABEL_9:
      v8 = v6;
      break;
    default:
      break;
  }
  EmulatorVp::ExecuteSubOp(this, a2, 0, a4, &v8);
  return 0;
}


// ==================== 0x1800128a0: ?ExecuteCmpStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteCmpStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned int v7; // ecx
  unsigned __int64 v8; // r8
  struct EmulatorVp::PARSED_INSTRUCTION *const v9; // rdx
  void *v10; // [rsp+50h] [rbp-B0h] BYREF
  void *v11; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v12[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[112]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v12, 0, sizeof(v12));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 12);
  v10 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)8,
             *((_QWORD *)this + 18),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v12,
             &v10);
  if ( result != 1 && result != 2 )
  {
    memset_0(v13, 0, sizeof(v13));
    v7 = *((unsigned __int8 *)a2 + 24);
    v8 = *((_QWORD *)a2 + 13);
    v11 = nullptr;
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               v8,
               (EmulatorVp::RegisterSpecifier)9,
               *((_QWORD *)this + 20),
               v7,
               (struct EmulatorVp::GVA_LINK **const)a2 + 15,
               (struct EmulatorVp::MEMORY_OPERATION *const)v13,
               &v11);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
      EmulatorVp::ExecuteCmpOp(this, a2, 0, v11, (unsigned __int8 *)v10);
      EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 144));
      EmulatorVp::UpdateStringPointerRegister(this, v9, (EmulatorVp *)((char *)this + 160));
      return 0;
    }
  }
  return result;
}


// ==================== 0x180012a30: ?ExecuteCompareExchange8B16BOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCompareExchange8B16BOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        void *a4,
        volatile signed __int64 *a5)
{
  char v5; // al
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdx
  signed __int64 v11; // rcx

  v5 = *((_BYTE *)a2 + 24);
  if ( v5 == 8 )
  {
    v9 = *((unsigned int *)this + 12) | ((unsigned __int64)*((unsigned int *)this + 20) << 32);
    v10 = *((unsigned int *)this + 24) | ((unsigned __int64)*((unsigned int *)this + 16) << 32);
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v11 = _InterlockedCompareExchange64(a5, v10, v9);
      if ( v9 != v11 )
      {
LABEL_6:
        *((_DWORD *)this + 12) = v11;
        *((_DWORD *)this + 8) &= ~0x40u;
        *((_DWORD *)this + 20) = HIDWORD(v11);
        return 0;
      }
    }
    else
    {
      v11 = *a5;
      if ( v9 != *a5 )
        goto LABEL_6;
      *a5 = v10;
    }
    *((_DWORD *)this + 8) |= 0x40u;
    return 0;
  }
  if ( v5 == 16 )
    return 2;
  return 0;
}


// ==================== 0x180012ab0: ?ExecuteCompareExchangeOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCompareExchangeOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        signed __int64 *a4,
        volatile signed __int64 *a5)
{
  int v6; // ecx
  __int64 result; // rax
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  signed __int64 v13; // r8
  signed __int64 v14; // rdx
  signed __int64 v15; // rax
  signed __int64 v16; // r9
  unsigned __int32 v17; // r8d
  signed __int16 v18; // r8
  signed __int64 v19; // rcx
  signed __int64 v20[3]; // [rsp+30h] [rbp-18h] BYREF
  signed __int64 v21; // [rsp+58h] [rbp+10h] BYREF

  v20[0] = 0;
  v6 = *((unsigned __int8 *)a2 + 24);
  v21 = 0;
  result = 2;
  v10 = v6 - 1;
  if ( v10 != 0 )
  {
    v11 = v10 - 1;
    if ( v11 != 0 )
    {
      v12 = v11 - 2;
      if ( v12 != 0 )
      {
        if ( v12 != 4 )
          return result;
        v13 = *a4;
        v14 = *((_QWORD *)this + 6);
        if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
        {
          v15 = _InterlockedCompareExchange64(a5, v13, v14);
          if ( v14 != v15 )
            goto LABEL_14;
          goto LABEL_10;
        }
        v15 = *a5;
        if ( v14 == *a5 )
        {
          *a5 = v13;
LABEL_10:
          *((_DWORD *)this + 8) |= 0x40u;
          goto LABEL_32;
        }
LABEL_14:
        *((_DWORD *)this + 8) &= ~0x40u;
        *((_QWORD *)this + 6) = v15;
        goto LABEL_32;
      }
      v16 = *(unsigned int *)a4;
      v14 = *((unsigned int *)this + 12);
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        v17 = _InterlockedCompareExchange((volatile signed __int32 *)a5, v16, v14);
        if ( (_DWORD)v14 != v17 )
        {
LABEL_13:
          v15 = v17;
          goto LABEL_14;
        }
      }
      else
      {
        v17 = *(_DWORD *)a5;
        if ( (_DWORD)v14 != *(_DWORD *)a5 )
          goto LABEL_13;
        if ( a3 != 0 )
          *a5 = v16;
        else
          *(_DWORD *)a5 = v16;
      }
      *((_DWORD *)this + 8) |= 0x40u;
      v15 = v17;
      goto LABEL_32;
    }
    v18 = *(_WORD *)a4;
    v14 = *((unsigned __int16 *)this + 24);
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      LOWORD(v15) = _InterlockedCompareExchange16((volatile signed __int16 *)a5, v18, v14);
      if ( (_WORD)v14 != (_WORD)v15 )
      {
LABEL_22:
        *((_DWORD *)this + 8) &= ~0x40u;
        *((_WORD *)this + 24) = v15;
LABEL_26:
        v15 = (unsigned __int16)v15;
        goto LABEL_32;
      }
    }
    else
    {
      LOWORD(v15) = *(_WORD *)a5;
      if ( (_WORD)v14 != *(_WORD *)a5 )
        goto LABEL_22;
      *(_WORD *)a5 = v18;
    }
    *((_DWORD *)this + 8) |= 0x40u;
    goto LABEL_26;
  }
  v14 = *((unsigned __int8 *)this + 48);
  if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    return result;
  v19 = *(unsigned __int8 *)a5;
  if ( (_BYTE)v14 == (_BYTE)v19 )
  {
    *(_BYTE *)a5 = *(_BYTE *)a4;
    *((_DWORD *)this + 8) |= 0x40u;
  }
  else
  {
    *((_DWORD *)this + 8) &= ~0x40u;
    *((_BYTE *)this + 48) = v19;
  }
  v15 = v19;
LABEL_32:
  v20[0] = v15;
  v21 = v14;
  EmulatorVp::ExecuteCmpOp(this, a2, 0, v20, (unsigned __int8 *)&v21);
  return 0;
}


// ==================== 0x180012c20: ?ExecuteCondJmpInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteCondJmpInstruction(
        EmulatorVp *this,
        unsigned int (__fastcall **a2)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, char *))
{
  if ( a2[12](this, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, (char *)this + 32) != 0 )
    *((_QWORD *)this + 660) = a2 + 22;
  return 0;
}


// ==================== 0x180012c70: ?ExecuteCondMoveOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteCondMoveOp(
        EmulatorVp *this,
        unsigned int (__fastcall **a2)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, char *),
        __int64 a3,
        void *a4,
        void *a5)
{
  EmulatorVp::EmuStatus result; // eax

  if ( a2[12](this, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, (char *)this + 32) == 0 )
    return 0;
  result = EmulatorVp::ExecuteMovOp(this, (struct EmulatorVp::PARSED_INSTRUCTION *const)a2, 1, a4, a5);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180012ce0: ?ExecuteConvert0x98Instruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteConvert0x98Instruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  EmulatorVp::ExecuteMovSignExtendOp(this, a2, 1, (char *)this + 48, (char *)this + 48);
  return 0;
}


// ==================== 0x180012d10: ?ExecuteConvert0x99Instruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteConvert0x99Instruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 result; // rax
  __int64 v3; // rax

  result = 2;
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    *((_WORD *)this + 40) = *((__int16 *)this + 24) >> 15;
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v3 = (unsigned int)(*((int *)this + 12) >> 31);
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v3 = *((__int64 *)this + 6) >> 63;
    }
    *((_QWORD *)this + 10) = v3;
  }
  return 0;
}


// ==================== 0x180012d60: ?ExecuteDecOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteDecOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        volatile signed __int16 *a5)
{
  __int64 result; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // r9
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rax
  volatile signed __int16 v14; // r9
  char v15; // dl
  char v16; // al
  unsigned int v17; // edx

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v15 = *(_BYTE *)a5;
    v16 = *(_BYTE *)a5 - 1;
    *(_BYTE *)a5 = v16;
    v8 = v16;
    LOBYTE(v10) = ~v15 & (v16 | 1);
    v11 = ((char)v10 ^ ((char)v10 >> 1)) >> 6;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v8 = _InterlockedDecrement16(a5);
      v14 = v8 + 1;
    }
    else
    {
      v14 = *a5;
      v8 = --*a5;
    }
    LOWORD(v10) = v8 & ~v14;
    v11 = ((__int16)v10 ^ ((__int16)v10 >> 1)) >> 14;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        v8 = _InterlockedDecrement((volatile signed __int32 *)a5);
        v12 = v8 + 1;
      }
      else
      {
        v12 = *(_DWORD *)a5;
        v13 = (unsigned int)(*(_DWORD *)a5 - 1);
        v8 = (int)v13;
        if ( a3 != 0 )
          *(_QWORD *)a5 = v13;
        else
          *(_DWORD *)a5 = v13;
      }
      LODWORD(v10) = v8 & ~v12;
      v11 = (int)(v10 ^ ((int)v10 >> 1)) >> 30;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        v8 = _InterlockedDecrement64((volatile signed __int64 *)a5);
        v9 = v8 + 1;
      }
      else
      {
        v9 = *(_QWORD *)a5;
        v8 = *(_QWORD *)a5 - 1LL;
        *(_QWORD *)a5 = v8;
      }
      v10 = ~v9 & (v8 | 1);
      v11 = (v10 >> 62) ^ (v10 >> 63);
    }
  }
  v17 = (*((_DWORD *)this + 8) ^ (*((_DWORD *)this + 8) ^ (v11 << 11)) & 0x800) & 0xFFFFFFEF | (2 * (_BYTE)v10) & 0x10;
  *((_DWORD *)this + 8) = (v17
                         ^ ((unsigned __int8)v17
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v8 >> 4) ^ v8 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v8 >> 63 << 7)
                        | (v8 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x180012f20: ?ExecuteDivOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteDivOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        void *a4,
        _WORD *a5)
{
  unsigned __int64 v6; // r8
  unsigned int v7; // ecx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // edx
  unsigned int v11; // ecx

  switch ( *((_BYTE *)a2 + 24) )
  {
    case 1:
      v10 = *((unsigned __int16 *)this + 24);
      v11 = *(unsigned __int8 *)a5;
      if ( (_BYTE)v11 != 0 && (unsigned __int16)(v10 / v11) <= 0xFFu )
      {
        *((_WORD *)this + 24) = (unsigned __int8)(v10 / v11) | ((unsigned __int8)(v10 % v11) << 8);
        return 0;
      }
      break;
    case 2:
      v8 = *((unsigned __int16 *)this + 24) | (*((unsigned __int16 *)this + 40) << 16);
      v9 = (unsigned __int16)*a5;
      if ( *a5 != 0 && v8 / v9 <= 0xFFFF )
      {
        *((_WORD *)this + 24) = v8 / v9;
        *((_WORD *)this + 40) = v8 % v9;
        return 0;
      }
      break;
    case 4:
      v6 = *((unsigned int *)this + 12) | ((unsigned __int64)*((unsigned int *)this + 20) << 32);
      v7 = *(_DWORD *)a5;
      if ( *(_DWORD *)a5 != 0 && v6 / *(unsigned int *)a5 <= 0xFFFFFFFF )
      {
        *((_QWORD *)this + 6) = (unsigned int)(v6 / v7);
        *((_QWORD *)this + 10) = v6 % v7;
        return 0;
      }
      break;
    default:
      break;
  }
  return 2;
}


// ==================== 0x180013020: ?ExecuteEGInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteEGInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v6; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v7, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v6 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v6,
             (struct EmulatorVp::MODRM_OPERATION *const)&v7);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    result = (*((unsigned int (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, _QWORD, _QWORD, void *))a2
              + 11))(
               this,
               a2,
               *((_BYTE *)a2 + 128) & 1,
               *((_QWORD *)a2 + 20),
               v6);
    if ( result != 1 && result != 2 )
    {
      if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180013130: ?ExecuteEIInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteEIInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v6; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v7, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v6 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v6,
             (struct EmulatorVp::MODRM_OPERATION *const)&v7);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    result = (*((unsigned int (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, _QWORD, char *, void *))a2
              + 11))(
               this,
               a2,
               *((_BYTE *)a2 + 128) & 1,
               (char *)a2 + 168,
               v6);
    if ( result != 1 && result != 2 )
    {
      if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180013240: ?ExecuteFarCallEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteFarCallEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rsi
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 StackPointer; // rax
  __int64 v8; // rdx
  _WORD *v9; // rdx
  __int64 v10; // rax
  char v11; // al
  __int64 v12; // r14
  void *v13; // [rsp+50h] [rbp-B0h] BYREF
  void *v14; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[120]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v17[112]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(&v15, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v5 = 0;
  v13 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v13,
             (struct EmulatorVp::MODRM_OPERATION *const)&v15);
  if ( result != 1 && result != 2 )
  {
    memset_0(v17, 0, sizeof(v17));
    v14 = nullptr;
    StackPointer = EmulatorVp::ReadStackPointer(this);
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               2u,
               (EmulatorVp::RegisterSpecifier)11,
               StackPointer - v8,
               v8,
               (struct EmulatorVp::GVA_LINK **const)a2 + 15,
               (struct EmulatorVp::MEMORY_OPERATION *const)v17,
               &v14);
    if ( result != 1 && result != 2 )
    {
      if ( (*(_BYTE *)(v15 + 128) & 1) == 0 )
        EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v16);
      EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
      v9 = v14;
      *(_WORD *)((char *)v14 + *((unsigned __int8 *)a2 + 24) - 2) = *((_WORD *)this + 166);
      v10 = *((_QWORD *)a2 + 4) + *((unsigned int *)a2 + 11);
      if ( *((_BYTE *)a2 + 24) == 4 )
      {
        *v9 = v10;
      }
      else if ( *((_BYTE *)a2 + 24) == 6 )
      {
        *(_DWORD *)v9 = v10;
      }
      v11 = *((_BYTE *)a2 + 24);
      if ( v11 == 4 )
      {
        v5 = *(unsigned __int16 *)v13;
      }
      else if ( v11 == 6 )
      {
        v5 = *(unsigned int *)v13;
      }
      v12 = *(unsigned __int16 *)((char *)v13 + *((unsigned __int8 *)a2 + 24) - 2);
      if ( (*(_BYTE *)(v15 + 128) & 1) == 0 )
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v16);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v17);
      *((_WORD *)this + 166) = v12;
      *((_QWORD *)this + 40) = 16 * v12;
      *((_BYTE *)this + 535) = 1;
      EmulatorVp::SetNextRip(this, a2, v5);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180013440: ?ExecuteFarJmpEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteFarJmpEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rsi
  EmulatorVp::EmuStatus result; // eax
  char v7; // al
  __int64 v8; // rbp
  void *v9; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v11[120]; // [rsp+48h] [rbp-A0h] BYREF

  memset_0(&v10, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v5 = 0;
  v9 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v9,
             (struct EmulatorVp::MODRM_OPERATION *const)&v10);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v10 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v11);
    v7 = *((_BYTE *)a2 + 24);
    if ( v7 == 4 )
    {
      v5 = *(unsigned __int16 *)v9;
    }
    else if ( v7 == 6 )
    {
      v5 = *(unsigned int *)v9;
    }
    v8 = *(unsigned __int16 *)((char *)v9 + *((unsigned __int8 *)a2 + 24) - 2);
    if ( (*(_BYTE *)(v10 + 128) & 1) == 0 )
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v11);
    *((_WORD *)this + 166) = v8;
    *((_QWORD *)this + 40) = 16 * v8;
    *((_BYTE *)this + 535) = 1;
    EmulatorVp::SetNextRip(this, a2, v5);
    return 0;
  }
  return result;
}


// ==================== 0x180013570: ?ExecuteFarRetInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteFarRetInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  unsigned int v5; // edx
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 v7; // rax
  struct EmulatorVp::GVA_LINK **const v8; // rdx
  unsigned __int64 v9; // r8
  unsigned int v10; // r9d
  EmulatorVp *v11; // rcx
  void *v12; // [rsp+50h] [rbp-B0h] BYREF
  void *v13; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 v14; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v15[112]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v16[112]; // [rsp+E0h] [rbp-20h] BYREF

  v14 = 0;
  memset_0(v15, 0, sizeof(v15));
  v12 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             1u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v15,
             &v12);
  if ( result != 1 && result != 2 )
  {
    memset_0(v16, 0, sizeof(v16));
    v13 = nullptr;
    v7 = EmulatorVp::ReadStackPointer(this);
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               1u,
               (EmulatorVp::RegisterSpecifier)11,
               *((unsigned __int8 *)a2 + 24) + v7,
               2u,
               v8,
               (struct EmulatorVp::MEMORY_OPERATION *const)v16,
               &v13);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v15);
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v16);
      EmulatorVp::ExecuteMovOp(this, a2, 0, v12, &v14);
      EmulatorVp::AddToStackPointer(this, *((_QWORD *)a2 + 21) + 2LL + *((unsigned __int8 *)a2 + 24));
      v9 = v14;
      *((_QWORD *)this + 40) = 16LL * v10;
      *((_WORD *)this + 166) = v10;
      *((_BYTE *)this + 535) = 1;
      EmulatorVp::SetNextRip(v11, a2, v9);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180013740: ?ExecuteGEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteGEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v6; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v7, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v6 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v6,
             (struct EmulatorVp::MODRM_OPERATION *const)&v7);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    result = (*((unsigned int (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, __int64, void *, _QWORD))a2
              + 11))(
               this,
               a2,
               1,
               v6,
               *((_QWORD *)a2 + 20));
    if ( result != 1 && result != 2 )
    {
      if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180013850: ?ExecuteGIInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteGIInstruction(EmulatorVp *this, struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 result; // rax

  result = (*((__int64 (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, __int64, char *, _QWORD))a2
            + 11))(
             this,
             a2,
             1,
             (char *)a2 + 168,
             *((_QWORD *)a2 + 20));
  if ( (_DWORD)result != 1 && (_DWORD)result != 2 )
    return 0;
  return result;
}


// ==================== 0x180013890: ?ExecuteIdivOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteIdivOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        void *a4,
        _BYTE *a5)
{
  signed __int64 v5; // rdx
  signed __int64 v6; // rdx
  __int128 v7; // rtt
  __int64 v8; // r8
  int v9; // edx
  int v10; // eax
  __int16 v11; // dx
  __int16 v12; // ax

  switch ( *((_BYTE *)a2 + 24) )
  {
    case 1:
      if ( *a5 != 0 && (*((_WORD *)this + 24) != 0x8000 || (char)*a5 != -1) )
      {
        v12 = *((__int16 *)this + 24) / (char)*a5;
        if ( (unsigned __int16)(v12 + 128) <= 0xFFu )
        {
          *((_WORD *)this + 24) = (unsigned __int8)v12 | ((unsigned __int8)(*((__int16 *)this + 24) % (char)*a5) << 8);
          return 0;
        }
      }
      break;
    case 2:
      v9 = *((unsigned __int16 *)this + 24) | (*((unsigned __int16 *)this + 40) << 16);
      if ( *(_WORD *)a5 != 0 && (v9 != 0x80000000 || *(__int16 *)a5 != -1) )
      {
        v10 = v9 / *(__int16 *)a5;
        v11 = v9 % *(__int16 *)a5;
        if ( (unsigned int)(v10 + 0x8000) <= 0xFFFF )
        {
          *((_WORD *)this + 24) = v10;
          *((_WORD *)this + 40) = v11;
          return 0;
        }
      }
      break;
    case 4:
      v5 = *((unsigned int *)this + 12) | ((unsigned __int64)*((unsigned int *)this + 20) << 32);
      if ( *(_DWORD *)a5 != 0 && (v5 != 0x8000000000000000uLL || *(_DWORD *)a5 != -1) )
      {
        v7 = v5;
        v6 = v5 % *(int *)a5;
        v8 = v7 / *(int *)a5;
        if ( (unsigned __int64)(v8 + 0x80000000LL) <= 0xFFFFFFFF )
        {
          *((_QWORD *)this + 6) = (unsigned int)v8;
          *((_QWORD *)this + 10) = (unsigned int)v6;
          return 0;
        }
      }
      break;
    default:
      break;
  }
  return 2;
}


// ==================== 0x1800139e0: ?ExecuteImulBinaryOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteImulBinaryOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        __int16 *a4,
        __int16 *a5)
{
  __int64 result; // rax
  __int64 v7; // r11
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int16 v11; // dx
  __int16 v12; // dx
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax

  result = 2;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v7 = *a5;
      v11 = *a4;
      v8 = *a4;
      v12 = *a5 * v11;
      v9 = v12;
      *a5 = v12;
      break;
    case 4:
      v7 = *(int *)a5;
      v8 = *(int *)a4;
      v10 = (unsigned int)(v7 * v8);
      v9 = (int)v10;
      *(_QWORD *)a5 = v10;
      break;
    case 8:
      v7 = *(_QWORD *)a5;
      v8 = *(_QWORD *)a4;
      v9 = *(_QWORD *)a5 * v8;
      *(_QWORD *)a5 = v9;
      break;
    default:
      return result;
  }
  if ( v9 == 0x8000000000000000uLL && v8 == -1 || v8 != 0 && v9 / v8 != v7 )
  {
    v13 = *((_DWORD *)this + 8) | 1;
    *((_DWORD *)this + 8) = v13;
    v14 = v13 | 0x800;
  }
  else
  {
    v15 = *((_DWORD *)this + 8) & 0xFFFFFFFE;
    *((_DWORD *)this + 8) = v15;
    v14 = v15 & 0xFFFFF7FF;
  }
  *((_DWORD *)this + 8) = v14;
  return 0;
}


// ==================== 0x180013ab0: ?ExecuteImulTernaryOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteImulTernaryOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        __int16 *a4,
        _WORD *a5)
{
  __int64 v5; // r10
  __int64 result; // rax
  __int64 v8; // r9
  __int64 v9; // r8
  __int64 v10; // rcx
  __int16 v11; // dx
  int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // edx

  v5 = *((_QWORD *)a2 + 21);
  result = 2;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v11 = v5 * *a4;
      v8 = *a4;
      v9 = v11;
      *a5 = v11;
      break;
    case 4:
      v8 = *(int *)a4;
      v10 = (unsigned int)(v5 * v8);
      v9 = (int)v10;
      *(_QWORD *)a5 = v10;
      break;
    case 8:
      v8 = *(_QWORD *)a4;
      v9 = v8 * v5;
      *(_QWORD *)a5 = v8 * v5;
      break;
    default:
      return result;
  }
  if ( v9 == 0x8000000000000000uLL && v5 == -1 || v5 != 0 && v9 / v5 != v8 )
  {
    v12 = *((_DWORD *)this + 8) | 1;
    *((_DWORD *)this + 8) = v12;
    v13 = v12 | 0x800;
  }
  else
  {
    v14 = *((_DWORD *)this + 8) & 0xFFFFFFFE;
    *((_DWORD *)this + 8) = v14;
    v13 = v14 & 0xFFFFF7FF;
  }
  v15 = v13 & 0xFFFFFF3F | ((unsigned __int64)v9 >> 63 << 7) | (v9 == 0 ? 0x40 : 0);
  *((_DWORD *)this + 8) = v15
                        ^ ((unsigned __int8)v15
                         ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v9 >> 4) ^ v9 & 0xF))))
                        & 4;
  return 0;
}


// ==================== 0x180013bc0: ?ExecuteImulUnaryOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteImulUnaryOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        void *a4,
        _BYTE *a5)
{
  EmulatorVp *v5; // r8
  __int64 result; // rax
  __int64 v7; // r10
  __int64 v8; // r9
  unsigned __int64 v9; // r11
  int v10; // eax
  unsigned int v11; // eax
  unsigned int v12; // eax
  int v13; // edx

  v5 = this;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v7 = *((char *)this + 48);
    v8 = (char)*a5;
    LOWORD(this) = (char)*a5 * *((char *)this + 48);
    v9 = (char)(*a5 * *((_BYTE *)v5 + 48));
    goto LABEL_7;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v7 = *((__int16 *)this + 24);
    v8 = *(__int16 *)a5;
    LODWORD(this) = v7 * *(__int16 *)a5;
    v9 = (__int16)(v7 * *(_WORD *)a5);
    *((_WORD *)v5 + 40) = WORD1(this);
LABEL_7:
    *((_WORD *)v5 + 24) = (_WORD)this;
    goto LABEL_8;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) != 4 )
    return result;
  v7 = *((int *)this + 12);
  v8 = *(int *)a5;
  v9 = (int)v7 * (int)v8;
  *((_QWORD *)this + 10) = (unsigned __int64)(v7 * v8) >> 32;
  *((_QWORD *)this + 6) = (unsigned int)(v7 * v8);
LABEL_8:
  if ( v8 == 0 || (__int64)v9 / v8 == v7 )
  {
    v12 = *((_DWORD *)v5 + 8) & 0xFFFFFFFE;
    *((_DWORD *)v5 + 8) = v12;
    v11 = v12 & 0xFFFFF7FF;
  }
  else
  {
    v10 = *((_DWORD *)v5 + 8) | 1;
    *((_DWORD *)v5 + 8) = v10;
    v11 = v10 | 0x800;
  }
  v13 = v11 & 0xFFFFFF3F | (v9 >> 63 << 7) | (v9 == 0 ? 0x40 : 0);
  *((_DWORD *)v5 + 8) = v13
                      ^ ((unsigned __int8)v13
                       ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v9 >> 4) ^ v9 & 0xF))))
                      & 4;
  return 0;
}


// ==================== 0x180013ce0: ?ExecuteInOutDXInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteInOutDXInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  return EmulatorVp::DispatchIoPortOperation(
           this,
           a2,
           *((_WORD *)this + 40),
           *((unsigned __int8 *)a2 + 88),
           (unsigned __int64 *)this + 6,
           (struct IIoPortHandlerContext **const)a2 + 12);
}


// ==================== 0x180013d20: ?ExecuteInOutIInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteInOutIInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  return EmulatorVp::DispatchIoPortOperation(
           this,
           a2,
           *((_WORD *)a2 + 84),
           *((unsigned __int8 *)a2 + 88),
           (unsigned __int64 *)this + 6,
           (struct IIoPortHandlerContext **const)a2 + 12);
}


// ==================== 0x180013d60: ?ExecuteInStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteInStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned __int16 v7; // r8
  void *v8; // [rsp+50h] [rbp-98h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v10, 0, sizeof(v10));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 13);
  v8 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)9,
             *((_QWORD *)this + 20),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 15,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v8);
  if ( result != 1 && result != 2 )
  {
    v7 = *((_WORD *)this + 40);
    v9 = 0;
    result = EmulatorVp::DispatchIoPortOperation(this, a2, v7, 0, &v9, (struct IIoPortHandlerContext **const)a2 + 16);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::ExecuteMovOp(this, a2, 0, &v9, v8);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
      EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 160));
      return 0;
    }
  }
  return result;
}


// ==================== 0x180013ea0: ?ExecuteIncOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteIncOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        volatile signed __int16 *a5)
{
  __int64 result; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rdx
  int v11; // ecx
  int v12; // r9d
  __int64 v13; // rax
  volatile signed __int16 v14; // r11
  char v15; // dl
  unsigned int v16; // edx

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v15 = (*(_BYTE *)a5)++;
    v8 = (char)(v15 + 1);
    LOBYTE(v10) = ~(v15 + 1) & v15;
    v11 = ((char)v10 ^ ((char)v10 >> 1)) >> 6;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v8 = _InterlockedIncrement16(a5);
      v14 = v8 - 1;
    }
    else
    {
      v14 = *a5;
      v8 = ++*a5;
    }
    LOWORD(v10) = v14 & ~(_WORD)v8;
    v11 = ((__int16)v10 ^ ((__int16)v10 >> 1)) >> 14;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        v8 = _InterlockedIncrement((volatile signed __int32 *)a5);
        v12 = v8 - 1;
      }
      else
      {
        v12 = *(_DWORD *)a5;
        v13 = (unsigned int)(*(_DWORD *)a5 + 1);
        v8 = (int)v13;
        if ( a3 != 0 )
          *(_QWORD *)a5 = v13;
        else
          *(_DWORD *)a5 = v13;
      }
      LODWORD(v10) = v12 & ~(_DWORD)v8;
      v11 = (int)(v10 ^ ((int)v10 >> 1)) >> 30;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        v8 = _InterlockedIncrement64((volatile signed __int64 *)a5);
        v9 = v8 - 1;
      }
      else
      {
        v9 = *(_QWORD *)a5;
        v8 = *(_QWORD *)a5 + 1LL;
        *(_QWORD *)a5 = v8;
      }
      v10 = v9 & ~v8;
      v11 = (v10 >> 62) ^ (v10 >> 63);
    }
  }
  v16 = (*((_DWORD *)this + 8) ^ (*((_DWORD *)this + 8) ^ (v11 << 11)) & 0x800) & 0xFFFFFFEF | (2 * (_BYTE)v10) & 0x10;
  *((_DWORD *)this + 8) = (v16
                         ^ ((unsigned __int8)v16
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v8 >> 4) ^ v8 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v8 >> 63 << 7)
                        | (v8 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x180014058: ?ExecuteInstructions@EmulatorVp@@AEAA?AW4EmuStatus@1@E@Z ====================
__int64 __fastcall EmulatorVp::ExecuteInstructions(EmulatorVp *this, char a2)
{
  __int64 v2; // rbp
  __int64 v4; // r15
  unsigned int v6; // edi
  __int64 v7; // r14
  int v8; // ecx
  int v9; // esi
  int v10; // esi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // r9
  unsigned int i; // ecx
  __int64 v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rdx

  LODWORD(v2) = *((_DWORD *)this + 3);
  v4 = 200LL * (unsigned int)v2;
  v6 = 1;
  do
  {
LABEL_2:
    v7 = v4 + *((_QWORD *)this + 655);
    if ( *((_DWORD *)this + 1312) == 1 || a2 != 0 )
    {
      v10 = 1;
      goto LABEL_10;
    }
    v8 = *((_DWORD *)this + 148);
    v9 = *((_DWORD *)this + 151);
    if ( v8 - v9 == 500 )
    {
      if ( GetTickCount() - *((_DWORD *)this + 150) > 0x32 )
      {
LABEL_39:
        v6 = 2;
LABEL_40:
        *((_QWORD *)this + 2) = *(_QWORD *)(v7 + 32);
        *((_DWORD *)this + 3) = v2;
        return v6;
      }
      v9 = *((_DWORD *)this + 148);
      v8 = v9;
      *((_DWORD *)this + 151) = v9;
    }
    v10 = v9 - v8 + 500;
  }
  while ( v10 == 0 );
  while ( 1 )
  {
LABEL_10:
    *((_QWORD *)this + 660) = v7 + 64;
    v11 = (*(__int64 (__fastcall **)(EmulatorVp *, __int64))v7)(this, v7) - 1;
    if ( v11 == 0 )
      goto LABEL_40;
    if ( v11 == 1 )
      goto LABEL_39;
    v12 = *((_DWORD *)this + 148) + 1;
    *((_BYTE *)this + 528) = 1;
    *((_DWORD *)this + 148) = v12;
    if ( *((_DWORD *)this + 1312) == 1
      || a2 != 0
      || v12 == 1
      && (*((_BYTE *)this + 608) == 0
       || (*((_DWORD *)this + 100) & 0x333323FF) != 0
       || (*((_DWORD *)this + 8) & 0x100) != 0) )
    {
      break;
    }
    v13 = *((_QWORD *)this + 660);
    if ( *((_BYTE *)this + 5288) != 0 )
    {
      if ( *(_BYTE *)v13 != 0 )
        v20 = *(_QWORD *)(200LL * *(unsigned int *)(v13 + 8) + *((_QWORD *)this + 655) + 32);
      else
        v20 = *(_QWORD *)(v13 + 8);
      *((_QWORD *)this + 2) = v20;
      return 0;
    }
    if ( *(_BYTE *)v13 == 0 )
    {
      if ( *(_BYTE *)(v7 + 80) != 0 )
      {
        v14 = *(_QWORD *)(v13 + 8);
        for ( i = 0; i != *((_DWORD *)this + 1313); ++i )
        {
          v16 = 200LL * i;
          v17 = *((_QWORD *)this + 655);
          if ( *(_QWORD *)(v16 + v17 + 32) == v14 && *(_WORD *)(v16 + v17 + 40) == *((_WORD *)this + 166) )
          {
            **((_BYTE **)this + 660) = 1;
            *(_DWORD *)(*((_QWORD *)this + 660) + 8LL) = i;
            goto LABEL_27;
          }
        }
      }
      v18 = *((_QWORD *)this + 660);
      *((_QWORD *)this + 2) = *(_QWORD *)(v18 + 8);
      *(_BYTE *)v18 = 1;
      *(_DWORD *)(*((_QWORD *)this + 660) + 8LL) = *((_DWORD *)this + 1313);
      *((_DWORD *)this + 3) = *((_DWORD *)this + 1313);
      return 0;
    }
LABEL_27:
    v2 = *(unsigned int *)(*((_QWORD *)this + 660) + 8LL);
    v4 = 200 * v2;
    v7 = 200 * v2 + *((_QWORD *)this + 655);
    if ( --v10 == 0 )
      goto LABEL_2;
  }
  v21 = *((_QWORD *)this + 660);
  if ( *(_BYTE *)v21 != 0 )
    v22 = *(_QWORD *)(200LL * *(unsigned int *)(v21 + 8) + *((_QWORD *)this + 655) + 32);
  else
    v22 = *(_QWORD *)(v21 + 8);
  *((_QWORD *)this + 2) = v22;
  return 2;
}


// ==================== 0x1800142d0: ?ExecuteIsB@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteIsB(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return *(_DWORD *)a3 & 1;
}


// ==================== 0x1800142e0: ?ExecuteIsBE@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsBE(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_BYTE *)a3 & 0x41) != 0;
}


// ==================== 0x180014300: ?ExecuteIsCXZ@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
bool __fastcall EmulatorVp::ExecuteIsCXZ(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  int v3; // r8d

  v3 = *((_DWORD *)a2 + 3) & 0x10000;
  if ( *((_BYTE *)this + 538) == 0 )
  {
    if ( v3 == 0 )
      return *((_WORD *)this + 32) == 0;
  }
  else if ( v3 != 0 )
  {
    return *((_QWORD *)this + 8) == 0;
  }
  return *((_DWORD *)this + 16) == 0;
}


// ==================== 0x180014340: ?ExecuteIsL@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsL(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return ((*(_DWORD *)a3 ^ (*(_DWORD *)a3 >> 4)) & 0x80) != 0;
}


// ==================== 0x180014360: ?ExecuteIsLE@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsLE(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_BYTE *)a3 & 0x40) != 0 || ((*(_BYTE *)a3 ^ (*(_DWORD *)a3 >> 4)) & 0x80u) != 0;
}


// ==================== 0x180014390: ?ExecuteIsNB@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNB(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 1) == 0;
}


// ==================== 0x1800143a0: ?ExecuteIsNBE@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNBE(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_BYTE *)a3 & 0x41) == 0;
}


// ==================== 0x1800143c0: ?ExecuteIsNL@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNL(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return ((*(_DWORD *)a3 ^ ~(*(_DWORD *)a3 >> 4)) & 0x80) != 0;
}


// ==================== 0x1800143e0: ?ExecuteIsNLE@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNLE(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_BYTE *)a3 & 0x40) == 0 && ((*(_BYTE *)a3 ^ (*(_DWORD *)a3 >> 4)) & 0x80u) == 0;
}


// ==================== 0x180014410: ?ExecuteIsNO@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNO(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 0x800) == 0;
}


// ==================== 0x180014430: ?ExecuteIsNP@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNP(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 4) == 0;
}


// ==================== 0x180014450: ?ExecuteIsNS@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNS(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 0x80) == 0;
}


// ==================== 0x180014470: ?ExecuteIsNZ@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsNZ(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 0x40) == 0;
}


// ==================== 0x180014490: ?ExecuteIsO@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsO(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 0x800) != 0;
}


// ==================== 0x1800144b0: ?ExecuteIsP@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsP(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 4) != 0;
}


// ==================== 0x1800144d0: ?ExecuteIsS@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsS(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 0x80) != 0;
}


// ==================== 0x1800144f0: ?ExecuteIsZ@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
_BOOL8 __fastcall EmulatorVp::ExecuteIsZ(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return (*(_DWORD *)a3 & 0x40) != 0;
}


// ==================== 0x180014510: ?ExecuteJmpAInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteJmpAInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 v2; // rax
  unsigned __int64 v3; // r8

  v2 = *((unsigned __int16 *)a2 + 76);
  v3 = *((_QWORD *)a2 + 21);
  *((_WORD *)this + 166) = v2;
  *((_QWORD *)this + 40) = 16 * v2;
  *((_BYTE *)this + 535) = 1;
  EmulatorVp::SetNextRip(this, a2, v3);
  return 0;
}


// ==================== 0x180014550: ?ExecuteJmpEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteJmpEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 v6; // [rsp+30h] [rbp-A8h] BYREF
  void *v7; // [rsp+38h] [rbp-A0h] BYREF
  __int64 v8; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v8, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v7 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v7,
             (struct EmulatorVp::MODRM_OPERATION *const)&v8);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v8 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v9);
    v6 = 0;
    EmulatorVp::ExecuteMovOp(this, a2, 0, v7, &v6);
    result = EmulatorVp::ValidateControlTransferRip(this, v6);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::SetNextRip(this, a2, v6);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180014660: ?ExecuteLeaGMInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteLeaGMInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v3; // rax
  __int64 v4; // rdx
  int v5; // r8d
  unsigned __int64 v7; // [rsp+40h] [rbp+8h] BYREF

  v3 = EmulatorVp::ComputeEffectiveAddress(this, a2);
  v5 = *(_DWORD *)(v4 + 12) & 0x10000;
  if ( *((_BYTE *)this + 538) == 0 )
  {
    if ( v5 == 0 )
    {
      v3 = (unsigned __int16)v3;
      goto LABEL_6;
    }
  }
  else if ( v5 != 0 )
  {
LABEL_6:
    v7 = v3;
    EmulatorVp::ExecuteMovOp(this, (struct EmulatorVp::PARSED_INSTRUCTION *const)v4, 1, &v7, *(void **)(v4 + 160));
    return 0;
  }
  v3 = (unsigned int)v3;
  goto LABEL_6;
}


// ==================== 0x1800146d0: ?ExecuteLeaveInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteLeaveInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  _WORD *v6; // rdi
  EmulatorVp::EmuStatus result; // eax
  char v8; // cl
  __int64 v9; // rax
  void *v10; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v11[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v11, 0, sizeof(v11));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 13);
  v10 = nullptr;
  v6 = (_WORD *)((char *)this + 128);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)11,
             *((_QWORD *)this + 16),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v11,
             &v10);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v11);
    v8 = *((_BYTE *)a2 + 192);
    result = 2;
    if ( v8 == 2 )
    {
      *((_WORD *)this + 56) = *v6;
    }
    else
    {
      if ( v8 == 4 )
      {
        v9 = *(unsigned int *)v6;
      }
      else
      {
        if ( v8 != 8 )
          return result;
        v9 = *(_QWORD *)v6;
      }
      *((_QWORD *)this + 14) = v9;
    }
    EmulatorVp::ExecuteMovOp(this, a2, 1, v10, (char *)this + 128);
    EmulatorVp::AddToStackPointer(this, *((unsigned __int8 *)a2 + 24));
    return 0;
  }
  return result;
}


// ==================== 0x180014800: ?ExecuteLoadFlagsInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteLoadFlagsInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  *((_BYTE *)this + 49) = *((_BYTE *)this + 32) & 0xD5 | 2;
  return 0;
}


// ==================== 0x180014820: ?ExecuteLoadPointerInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteLoadPointerInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  char v6; // al
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rax
  void *v10; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v12[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v11, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v10 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v10,
             (struct EmulatorVp::MODRM_OPERATION *const)&v11);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v11 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
    v6 = *((_BYTE *)a2 + 24);
    if ( v6 == 4 )
    {
      **((_WORD **)a2 + 20) = *(_WORD *)v10;
    }
    else
    {
      if ( v6 != 6 )
        return 2;
      **((_QWORD **)a2 + 20) = *(unsigned int *)v10;
    }
    v7 = *(unsigned __int16 *)((char *)v10 + *((unsigned __int8 *)a2 + 24) - 2);
    v8 = *((unsigned int *)a2 + 42);
    *((_WORD *)this + 8 * v8 + 158) = v7;
    *((_QWORD *)this + 2 * v8 + 38) = 16 * v7;
    v9 = v11;
    *((_BYTE *)this + 535) = 1;
    if ( (*(_BYTE *)(v9 + 128) & 1) == 0 )
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
    return 0;
  }
  return result;
}


// ==================== 0x180014970: ?ExecuteLodStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteLodStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v7; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 12);
  v7 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)8,
             *((_QWORD *)this + 18),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v8,
             &v7);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    EmulatorVp::ExecuteMovOp(this, a2, 1, v7, (char *)this + 48);
    EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 144));
    return 0;
  }
  return result;
}


// ==================== 0x180014a70: ?ExecuteLoopInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteLoopInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 result; // rax
  char v4; // cl
  int v6; // eax

  result = 2;
  v4 = *((_BYTE *)a2 + 192);
  switch ( v4 )
  {
    case 2:
      --*((_WORD *)this + 32);
      break;
    case 4:
      *((_QWORD *)this + 8) = (unsigned int)(*((_DWORD *)this + 16) - 1);
      break;
    case 8:
      --*((_QWORD *)this + 8);
      break;
    default:
      return result;
  }
  LOBYTE(v6) = EmulatorVp::ExecuteIsCXZ(this, a2, (EmulatorVp *)((char *)this + 32));
  if ( v6 == 0
    && (*((unsigned int (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, char *))a2 + 12))(
         this,
         a2,
         (char *)this + 32) != 0 )
  {
    *((_QWORD *)this + 660) = (char *)a2 + 176;
  }
  return 0;
}


// ==================== 0x180014b10: ?ExecuteMovAOInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovAOInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v7; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 13);
  v7 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)8,
             *((_QWORD *)a2 + 19),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v8,
             &v7);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    EmulatorVp::ExecuteMovOp(this, a2, 1, v7, (char *)this + 48);
    return 0;
  }
  return result;
}


// ==================== 0x180014c00: ?ExecuteMovEwSwInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovEwSwInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v6; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v7, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v6 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v6,
             (struct EmulatorVp::MODRM_OPERATION *const)&v7);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    *(_WORD *)v6 = *((_WORD *)this + 8 * *((unsigned int *)a2 + 42) + 158);
    if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    return 0;
  }
  return result;
}


// ==================== 0x180014cf0: ?ExecuteMovOAInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovOAInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v7; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 13);
  v7 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)8,
             *((_QWORD *)a2 + 19),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v8,
             &v7);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::ExecuteMovOp(this, a2, 0, (char *)this + 48, v7);
    EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    return 0;
  }
  return result;
}


// ==================== 0x180014de0: ?ExecuteMovOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteMovOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _BYTE *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    *a5 = *a4;
    return 0;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    *(_WORD *)a5 = *(_WORD *)a4;
    return 0;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v6 = *(unsigned int *)a4;
    v7 = a5;
    if ( a3 == 0 )
    {
      *(_DWORD *)a5 = v6;
      return 0;
    }
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) != 8 )
      return result;
    v6 = *(_QWORD *)a4;
    v7 = a5;
  }
  *v7 = v6;
  return 0;
}


// ==================== 0x180014e40: ?ExecuteMovSignExtendOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteMovSignExtendOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        char *a4,
        _WORD *a5)
{
  __int64 v5; // rcx
  char v6; // dl

  switch ( *((_BYTE *)a2 + 24) )
  {
    case 1:
      v5 = *a4;
      break;
    case 2:
      v5 = *(__int16 *)a4;
      break;
    case 4:
      v5 = *(int *)a4;
      break;
    default:
      return 2;
  }
  v6 = *((_BYTE *)a2 + 192);
  if ( v6 == 2 )
  {
    *a5 = v5;
  }
  else
  {
    if ( v6 == 4 )
    {
      v5 = (unsigned int)v5;
    }
    else if ( v6 != 8 )
    {
      return 2;
    }
    *(_QWORD *)a5 = v5;
  }
  return 0;
}


// ==================== 0x180014ea0: ?ExecuteMovStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned int v7; // ecx
  unsigned __int64 v8; // r8
  struct EmulatorVp::PARSED_INSTRUCTION *const v9; // rdx
  void *v10; // [rsp+50h] [rbp-B0h] BYREF
  void *v11; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v12[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[112]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v12, 0, sizeof(v12));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 12);
  v11 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)8,
             *((_QWORD *)this + 18),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v12,
             &v11);
  if ( result != 1 && result != 2 )
  {
    memset_0(v13, 0, sizeof(v13));
    v7 = *((unsigned __int8 *)a2 + 24);
    v8 = *((_QWORD *)a2 + 13);
    v10 = nullptr;
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               v8,
               (EmulatorVp::RegisterSpecifier)9,
               *((_QWORD *)this + 20),
               v7,
               (struct EmulatorVp::GVA_LINK **const)a2 + 15,
               (struct EmulatorVp::MEMORY_OPERATION *const)v13,
               &v10);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
      EmulatorVp::ExecuteMovOp(this, a2, 0, v11, v10);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
      EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 144));
      EmulatorVp::UpdateStringPointerRegister(this, v9, (EmulatorVp *)((char *)this + 160));
      return 0;
    }
  }
  return result;
}


// ==================== 0x180015030: ?ExecuteMovSwEwInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovSwEwInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rax
  void *v9; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v10; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v11[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v10, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v9 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v9,
             (struct EmulatorVp::MODRM_OPERATION *const)&v10);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v10 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v11);
    v6 = *(unsigned __int16 *)v9;
    v7 = *((unsigned int *)a2 + 42);
    *((_WORD *)this + 8 * v7 + 158) = v6;
    *((_QWORD *)this + 2 * v7 + 38) = 16 * v6;
    v8 = v10;
    *((_BYTE *)this + 535) = 1;
    if ( (*(_BYTE *)(v8 + 128) & 1) == 0 )
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v11);
    return 0;
  }
  return result;
}


// ==================== 0x180015140: ?ExecuteMovWVInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovWVInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rdx
  unsigned __int8 *v6; // rsi
  unsigned __int64 v7; // rbp
  EmulatorVp::EmuStatus result; // eax
  unsigned int v9; // ecx
  unsigned __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v12; // ecx
  __int64 v13; // rax
  __int128 *p_Src; // rdx
  unsigned int v15; // eax
  __int64 v16; // rcx
  void *v17; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v18; // [rsp+58h] [rbp-B0h] BYREF
  __int128 Src; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[112]; // [rsp+70h] [rbp-98h] BYREF

  v4 = EmulatorVp::ComputeEffectiveAddress(this, a2);
  v6 = (unsigned __int8 *)(v5 + 24);
  v7 = v4;
  if ( *(_BYTE *)(v5 + 193) != 0 && ((*v6 - 1LL) & v4) != 0 )
  {
    EmulatorVp::GenerateProtectionFault(this, 0);
    return 2;
  }
  memset_0(v20, 0, sizeof(v20));
  v9 = *v6;
  v10 = *((_QWORD *)a2 + 13);
  v17 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v10,
             (EmulatorVp::RegisterSpecifier)8,
             v7,
             v9,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v20,
             &v17);
  if ( result != 1 && result != 2 )
  {
    v12 = (2 * (*((_DWORD *)a2 + 3) & 4)) | (*((unsigned __int8 *)a2 + 129) >> 3) & 7;
    v13 = *((_QWORD *)this + 664);
    Src = 0;
    if ( v13 != 0 && v12 < 6 )
    {
      p_Src = (__int128 *)(v13 + 16 * (v12 + 10LL));
    }
    else
    {
      v15 = v12 + 196608;
      LOBYTE(v11) = 1;
      v16 = *(_QWORD *)this;
      v18 = v15;
      if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, unsigned int *, __int64, __int128 *))(*(_QWORD *)v16 + 56LL))(
             v16,
             *((unsigned int *)this + 2),
             &v18,
             v11,
             &Src) == 0 )
        return 2;
      p_Src = &Src;
    }
    memcpy_0(v17, p_Src, *v6);
    EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v20);
    return 0;
  }
  return result;
}


// ==================== 0x1800152d0: ?ExecuteMovZeroExtendOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteMovZeroExtendOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        unsigned __int8 *a4,
        _WORD *a5)
{
  __int64 v5; // rcx
  char v6; // dl
  _QWORD *v8; // rax

  switch ( *((_BYTE *)a2 + 24) )
  {
    case 1:
      v5 = *a4;
      break;
    case 2:
      v5 = *(unsigned __int16 *)a4;
      break;
    case 4:
      v5 = *(unsigned int *)a4;
      break;
    default:
      return 2;
  }
  v6 = *((_BYTE *)a2 + 192);
  switch ( v6 )
  {
    case 2:
      *a5 = v5;
      return 0;
    case 4:
      v8 = a5;
      if ( a3 == 0 )
      {
        *(_DWORD *)a5 = v5;
        return 0;
      }
      break;
    case 8:
      v8 = a5;
      break;
    default:
      return 2;
  }
  *v8 = v5;
  return 0;
}


// ==================== 0x180015340: ?ExecuteMovdir64BInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovdir64BInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // rax
  struct EmulatorVp::PARSED_INSTRUCTION *const v5; // rdx
  EmulatorVp::EmuStatus result; // eax
  _OWORD *v7; // rax
  _OWORD *v8; // rdx
  void *v9; // [rsp+50h] [rbp-B0h] BYREF
  void *v10; // [rsp+58h] [rbp-A8h] BYREF
  _BYTE v11[112]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[112]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v12, 0, sizeof(v12));
  memset_0(v11, 0, sizeof(v11));
  v10 = nullptr;
  v9 = nullptr;
  v4 = EmulatorVp::ComputeEffectiveAddress(this, a2);
  result = EmulatorVp::StartMemoryOperation(
             this,
             v5,
             1u,
             (EmulatorVp::RegisterSpecifier)8,
             v4,
             0x40u,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v12,
             &v10);
  if ( result != 1 && result != 2 )
  {
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               2u,
               (EmulatorVp::RegisterSpecifier)9,
               **((_QWORD **)a2 + 20),
               0x40u,
               (struct EmulatorVp::GVA_LINK **const)a2 + 14,
               (struct EmulatorVp::MEMORY_OPERATION *const)v11,
               &v9);
    if ( result != 1 && result != 2 )
    {
      if ( (v11[28] & 0x3F) != 0 )
      {
        return 2;
      }
      else
      {
        EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
        v7 = v10;
        v8 = v9;
        *(_OWORD *)v9 = *(_OWORD *)v10;
        v8[1] = v7[1];
        v8[2] = v7[2];
        v8[3] = v7[3];
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v11);
        return 0;
      }
    }
  }
  return result;
}


// ==================== 0x1800154c0: ?ExecuteMovdiriInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteMovdiriInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // rax
  unsigned __int8 v5; // r14
  unsigned __int64 v6; // r12
  __int64 v7; // r15
  struct EmulatorVp::PARSED_INSTRUCTION *const v8; // rdx
  EmulatorVp::EmuStatus result; // eax
  char v10; // al
  __int64 v11; // rbx
  __int64 v12; // r14
  void *v13[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v14[4]; // [rsp+60h] [rbp-A0h] BYREF
  int v15; // [rsp+64h] [rbp-9Ch]
  int v16; // [rsp+78h] [rbp-88h]
  char v17; // [rsp+7Ch] [rbp-84h]
  int v18; // [rsp+80h] [rbp-80h]
  _BYTE v19[112]; // [rsp+D0h] [rbp-30h] BYREF

  memset_0(v14, 0, 0x70u);
  memset_0(v19, 0, sizeof(v19));
  v13[0] = nullptr;
  v4 = EmulatorVp::ComputeEffectiveAddress(this, a2);
  v5 = *((_BYTE *)a2 + 24);
  v6 = v4;
  v7 = v5;
  result = EmulatorVp::StartMemoryOperation(
             this,
             v8,
             *((_QWORD *)a2 + 13),
             (EmulatorVp::RegisterSpecifier)8,
             v4,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v14,
             v13);
  if ( result != 1 && result != 2 )
  {
    v10 = v17 & (v5 - 1);
    v11 = (unsigned __int8)(v5 - v10);
    if ( v5 - v10 != v5 )
    {
      v18 = (unsigned __int8)(v5 - v10);
      v16 = v18;
      v15 = 1;
    }
    v12 = (unsigned __int8)(v5 - v10);
    memcpy_0(v13[0], *((const void **)a2 + 20), (unsigned int)v12);
    if ( (int)v7 - (int)v11 <= 0 )
      goto LABEL_9;
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               *((_QWORD *)a2 + 13),
               (EmulatorVp::RegisterSpecifier)8,
               v12 + v6,
               v7 - v11,
               (struct EmulatorVp::GVA_LINK **const)a2 + 14,
               (struct EmulatorVp::MEMORY_OPERATION *const)v19,
               v13);
    if ( result != 1 && result != 2 )
    {
      memcpy_0(v13[0], (const void *)(v12 + *((_QWORD *)a2 + 20)), v7 - v11);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v19);
LABEL_9:
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v14);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180015670: ?ExecuteMulOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteMulOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        void *a4,
        unsigned __int8 *a5)
{
  EmulatorVp *v5; // r9
  __int64 result; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // r8
  bool v9; // zf
  int v10; // eax
  unsigned int v11; // eax
  int v12; // edx

  v5 = this;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    LOWORD(this) = *a5 * *((unsigned __int8 *)this + 48);
    v9 = ((unsigned __int16)this & 0xFF00) == 0;
    goto LABEL_7;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    LODWORD(this) = *(unsigned __int16 *)a5 * *((unsigned __int16 *)this + 24);
    *((_WORD *)v5 + 40) = WORD1(this);
    v9 = ((unsigned int)this & 0xFFFF0000) == 0;
LABEL_7:
    v8 = (__int16)this;
    *((_WORD *)v5 + 24) = (_WORD)this;
    goto LABEL_8;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) != 4 )
    return result;
  v7 = *(unsigned int *)a5 * (unsigned __int64)*((unsigned int *)this + 12);
  v8 = (int)v7;
  *((_QWORD *)v5 + 10) = HIDWORD(v7);
  *((_QWORD *)v5 + 6) = (unsigned int)v7;
  v9 = (v7 & 0xFFFFFFFF00000000uLL) == 0;
LABEL_8:
  v10 = *((_DWORD *)v5 + 8);
  if ( v9 )
    v11 = v10 & 0xFFFFF7FE;
  else
    v11 = v10 | 0x801;
  v12 = (v8 == 0 ? 0x40 : 0) | v11 & 0xFFFFFF3F | (v8 >> 63 << 7);
  *((_DWORD *)v5 + 8) = v12
                      ^ ((unsigned __int8)v12
                       ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v8 >> 4) ^ v8 & 0xF))))
                      & 4;
  return 0;
}


// ==================== 0x180015770: ?ExecuteNegOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteNegOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        _BYTE *a5)
{
  int v5; // r11d
  __int64 result; // rax
  __int64 v9; // r9
  unsigned __int64 v10; // r8
  __int16 v11; // dx
  int v12; // ecx
  __int64 v13; // rax
  unsigned int v14; // edx

  v5 = 0;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v9 = (char)*a5;
    *a5 = -(char)v9;
    v10 = (char)-(char)v9;
    LOBYTE(v11) = v9 | -(char)v9;
    v12 = ((char)v11 ^ ((char)v11 >> 1)) >> 6;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v9 = *(__int16 *)a5;
    *(_WORD *)a5 = -(__int16)v9;
    v10 = (__int16)-(__int16)v9;
    v11 = v9 | -(__int16)v9;
    v12 = (v11 ^ (v11 >> 1)) >> 14;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v9 = *(int *)a5;
      v13 = (unsigned int)-(int)v9;
      v10 = (int)v13;
      if ( a3 != 0 )
        *(_QWORD *)a5 = v13;
      else
        *(_DWORD *)a5 = v13;
      LOBYTE(v11) = v9 | -(char)v9;
      v12 = (int)((v9 | v13) ^ ((int)(v9 | v13) >> 1)) >> 30;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v9 = *(_QWORD *)a5;
      v10 = -*(_QWORD *)a5;
      *(_QWORD *)a5 = v10;
      LOBYTE(v11) = v9 | v10;
      v12 = ((__int64)(v9 | v10) >> 62) ^ ((__int64)(v9 | v10) >> 63);
    }
  }
  LOBYTE(v5) = v9 != 0;
  v14 = (*((_DWORD *)this + 8) ^ (*((_DWORD *)this + 8) ^ (v12 << 11)) & 0x800) & 0xFFFFFFEE
      | v5 & 0xFFFFFFEF
      | (2 * (_BYTE)v11) & 0x10;
  *((_DWORD *)this + 8) = (v14
                         ^ ((unsigned __int8)v14
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v10 >> 4) ^ v10 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v10 >> 63 << 7)
                        | (v10 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x1800158d0: ?ExecuteNotOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteNotOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  _QWORD *v6; // rcx
  __int64 v7; // rax

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    *a5 = ~*a5;
    return 0;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    *(_WORD *)a5 = ~*(_WORD *)a5;
    return 0;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v6 = a5;
    v7 = (unsigned int)~*(_DWORD *)a5;
    if ( a3 == 0 )
    {
      *(_DWORD *)a5 = v7;
      return 0;
    }
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) != 8 )
      return result;
    v6 = a5;
    v7 = ~*(_QWORD *)a5;
  }
  *v6 = v7;
  return 0;
}


// ==================== 0x180015940: ?ExecuteOrOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteOrOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _BYTE *a4,
        _BYTE *a5)
{
  int v6; // r10d
  int v8; // r10d
  int v9; // r10d
  int v10; // r10d
  unsigned __int64 v11; // r10
  signed __int64 v12; // r8
  signed __int16 v13; // ax
  signed __int16 v14; // tt
  __int64 v15; // r8
  int v16; // r10d
  int v17; // r10d
  int v18; // r10d
  int v20; // ecx
  __int16 v21; // cx
  char v22; // cl

  v6 = *((unsigned __int8 *)a2 + 24);
  if ( (*((_BYTE *)a2 + 8) & 4) == 0 )
  {
    v16 = v6 - 1;
    if ( v16 == 0 )
    {
      v22 = *a4 | *a5;
      v15 = v22;
      *a5 = v22;
      goto LABEL_24;
    }
    v17 = v16 - 1;
    if ( v17 == 0 )
    {
      v21 = *(_WORD *)a4 | *(_WORD *)a5;
      v15 = v21;
      *(_WORD *)a5 = v21;
      goto LABEL_24;
    }
    v18 = v17 - 2;
    if ( v18 == 0 )
    {
      v20 = *(_DWORD *)a4 | *(_DWORD *)a5;
      v15 = v20;
      if ( a3 != 0 )
        *(_QWORD *)a5 = (unsigned int)v20;
      else
        *(_DWORD *)a5 = v20;
      goto LABEL_24;
    }
    if ( v18 == 4 )
    {
      v15 = *(_QWORD *)a4 | *(_QWORD *)a5;
      *(_QWORD *)a5 = v15;
      goto LABEL_24;
    }
    return 2;
  }
  v8 = v6 - 1;
  if ( v8 == 0 )
  {
    v11 = (char)*a4;
    _m_prefetchw(a5);
    v12 = _InterlockedOr8(a5, v11);
    goto LABEL_12;
  }
  v9 = v8 - 1;
  if ( v9 == 0 )
  {
    v11 = *(__int16 *)a4;
    _m_prefetchw(a5);
    v13 = *(_WORD *)a5;
    do
    {
      v14 = v13;
      v13 = _InterlockedCompareExchange16((volatile signed __int16 *)a5, v11 | v13, v13);
    }
    while ( v14 != v13 );
    v12 = v13;
    goto LABEL_12;
  }
  v10 = v9 - 2;
  if ( v10 == 0 )
  {
    v11 = *(int *)a4;
    _m_prefetchw(a5);
    v12 = _InterlockedOr((volatile signed __int32 *)a5, v11);
    goto LABEL_12;
  }
  if ( v10 != 4 )
    return 2;
  v11 = *(_QWORD *)a4;
  _m_prefetchw(a5);
  v12 = _InterlockedOr64((volatile signed __int64 *)a5, v11);
LABEL_12:
  v15 = v11 | v12;
LABEL_24:
  *((_DWORD *)this + 8) = ((v15 == 0 ? 0x40 : 0)
                         | *((_DWORD *)this + 8) & 0xFFFFF73E
                         | ((unsigned __int64)v15 >> 63 << 7))
                        ^ ((unsigned __int8)((v15 == 0 ? 0x40 : 0) | *((_BYTE *)this + 32) & 0x3E | ((v15 < 0) << 7))
                         ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v15 >> 4) ^ v15 & 0xF))))
                        & 4;
  return 0;
}


// ==================== 0x180015ad0: ?ExecuteOutStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteOutStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned __int16 v7; // bx
  void *v8; // [rsp+50h] [rbp-A8h] BYREF
  unsigned __int64 v9; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-98h] BYREF

  memset_0(v10, 0, sizeof(v10));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 12);
  v8 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)8,
             *((_QWORD *)this + 18),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v8);
  if ( result != 1 && result != 2 )
  {
    v7 = *((_WORD *)this + 40);
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
    v9 = 0;
    EmulatorVp::ExecuteMovOp(this, a2, 0, v8, &v9);
    result = EmulatorVp::DispatchIoPortOperation(this, a2, v7, 1, &v9, (struct IIoPortHandlerContext **const)a2 + 16);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 144));
      return 0;
    }
  }
  return result;
}


// ==================== 0x180015c10: ?ExecutePopAllInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePopAllInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 v4; // rdi
  unsigned int v5; // ebx
  unsigned __int64 StackPointer; // rax
  unsigned int v7; // r10d
  EmulatorVp::EmuStatus result; // eax
  _BYTE **v9; // r14
  _QWORD v10[120]; // [rsp+50h] [rbp-3E8h] BYREF

  memset_0(v10, 0, 0x40u);
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    StackPointer = EmulatorVp::ReadStackPointer(this);
    if ( v5 != 4 )
    {
      result = EmulatorVp::StartMemoryOperation(
                 this,
                 a2,
                 1u,
                 (EmulatorVp::RegisterSpecifier)11,
                 StackPointer + v7 * (7 - v5),
                 v7,
                 (struct EmulatorVp::GVA_LINK **const)a2 + 14,
                 (struct EmulatorVp::MEMORY_OPERATION *const)&v10[14 * v5 + 8],
                 (void **const)&v10[v5]);
      if ( result == 1 || result == 2 )
        break;
    }
    if ( ++v5 >= 8 )
    {
      v9 = (_BYTE **)v10;
      do
      {
        if ( (_DWORD)v4 != 4 )
        {
          EmulatorVp::FinishReadMemoryOperation(
            this,
            (struct EmulatorVp::MEMORY_OPERATION *)&v10[14 * (unsigned int)v4 + 8]);
          EmulatorVp::ExecuteMovOp(this, a2, 1, *v9, (_BYTE *)this + 16 * v4 + 48);
        }
        v4 = (unsigned int)(v4 + 1);
        ++v9;
      }
      while ( (unsigned int)v4 < 8 );
      EmulatorVp::AddToStackPointer(this, 8LL * *((unsigned __int8 *)a2 + 24));
      return 0;
    }
  }
  return result;
}


// ==================== 0x180015d70: ?ExecutePopEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePopEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  int v5; // esi
  unsigned int v6; // edx
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 v8; // r8
  __int32 v9; // eax
  void *v10; // [rsp+50h] [rbp-B0h] BYREF
  void *v11; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v13[120]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v14[112]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(v14, 0, sizeof(v14));
  v11 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  v5 = 1;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             1u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer,
             v6,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v14,
             &v11);
  if ( result == 1 || result == 2 )
    return result;
  EmulatorVp::AddToStackPointer(this, *((unsigned __int8 *)a2 + 24));
  memset_0(&v12, 0, 0x78u);
  v8 = *((_QWORD *)a2 + 13);
  v10 = nullptr;
  v9 = EmulatorVp::StartModRmOperation(
         this,
         a2,
         v8,
         (struct EmulatorVp::GVA_LINK **const)a2 + 15,
         &v10,
         (struct EmulatorVp::MODRM_OPERATION *const)&v12)
     - 1;
  if ( v9 == 0 )
  {
LABEL_11:
    EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
    return v5;
  }
  if ( v9 == 1 )
  {
    v5 = 2;
    goto LABEL_11;
  }
  EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v14);
  if ( (*(_BYTE *)(v12 + 128) & 1) == 0 )
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
  EmulatorVp::ExecuteMovOp(this, a2, 0, v11, v10);
  if ( (*(_BYTE *)(v12 + 128) & 1) == 0 )
    EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
  return 0;
}


// ==================== 0x180015f00: ?ExecutePopFlagsInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePopFlagsInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  unsigned int v5; // edx
  EmulatorVp::EmuStatus result; // eax
  __int64 v7; // rbx
  __int64 v8; // rdx
  bool v9; // zf
  EmulatorVp *v10; // rcx
  __int64 v11; // [rsp+50h] [rbp-A8h] BYREF
  void *v12; // [rsp+58h] [rbp-A0h] BYREF
  _BYTE v13[112]; // [rsp+60h] [rbp-98h] BYREF

  memset_0(v13, 0, sizeof(v13));
  v12 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             *((_QWORD *)a2 + 13),
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v13,
             &v12);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
    v11 = *((_QWORD *)this + 4);
    v7 = v11;
    EmulatorVp::ExecuteMovOp(this, a2, 0, v12, &v11);
    v8 = v7 & ~*((_QWORD *)a2 + 12) | v11 & *((_QWORD *)a2 + 12) & *((_QWORD *)a2 + 11);
    v9 = *((_BYTE *)this + 541) == 0;
    v11 = v8;
    if ( !v9 && (v7 & 0x3000) != 0x3000 )
    {
      if ( (*((_BYTE *)this + 448) & 1) == 0
        || *((_BYTE *)a2 + 24) != 2
        || (v8 & 0x200) != 0 && (v7 & 0x100000) != 0
        || (v8 & 0x100) != 0 )
      {
        return 2;
      }
      *((_DWORD *)this + 8) = v7 & 0xFFF7FFFF | ((v8 & 0x200) != 0 ? 0x80000 : 0);
    }
    EmulatorVp::AddToStackPointer(this, *((unsigned __int8 *)a2 + 24));
    EmulatorVp::ExecuteMovOp(v10, a2, 0, &v11, (_BYTE *)this + 32);
    return 0;
  }
  return result;
}


// ==================== 0x1800160a0: ?ExecutePopSegmentInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePopSegmentInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 v2; // rsi
  unsigned __int64 StackPointer; // rax
  unsigned int v6; // edx
  EmulatorVp::EmuStatus result; // eax
  __int64 v8; // rdx
  void *v9; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-88h] BYREF

  v2 = *((unsigned int *)a2 + 42);
  memset_0(v10, 0, sizeof(v10));
  v9 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             1u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer,
             v6,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v9);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
    v8 = *(unsigned __int16 *)v9;
    *((_WORD *)this + 8 * (unsigned int)v2 + 158) = v8;
    *((_QWORD *)this + 2 * v2 + 38) = 16 * v8;
    *((_BYTE *)this + 535) = 1;
    EmulatorVp::AddToStackPointer(this, *((unsigned __int8 *)a2 + 24));
    return 0;
  }
  return result;
}


// ==================== 0x1800161b0: ?ExecutePushAllInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePushAllInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  __int64 v4; // rsi
  unsigned int v5; // edx
  unsigned int v6; // ebp
  unsigned __int64 StackPointer; // rax
  unsigned int v8; // r9d
  unsigned int v9; // edx
  EmulatorVp::EmuStatus result; // eax
  _BYTE **v11; // r14
  __int64 v12; // r15
  struct EmulatorVp::MEMORY_OPERATION *v13; // rbp
  _QWORD v14[8]; // [rsp+50h] [rbp-3F8h] BYREF
  _QWORD v15[112]; // [rsp+90h] [rbp-3B8h] BYREF

  memset_0(v14, 0, sizeof(v14));
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = v5 + 1;
    StackPointer = EmulatorVp::ReadStackPointer(this);
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               2u,
               (EmulatorVp::RegisterSpecifier)11,
               StackPointer - v8 * v6,
               v8,
               (struct EmulatorVp::GVA_LINK **const)a2 + 14,
               (struct EmulatorVp::MEMORY_OPERATION *const)&v15[14 * v9],
               (void **const)&v14[v9]);
    if ( result == 1 || result == 2 )
      break;
    v5 = v6;
    if ( v6 >= 8 )
    {
      v11 = (_BYTE **)v14;
      v12 = 8;
      v13 = (struct EmulatorVp::MEMORY_OPERATION *)v15;
      do
      {
        EmulatorVp::ExecuteMovOp(this, a2, 0, (_BYTE *)this + v4 + 48, *v11);
        EmulatorVp::FinishWriteMemoryOperation(this, v13);
        v4 += 16;
        ++v11;
        v13 = (struct EmulatorVp::MEMORY_OPERATION *)((char *)v13 + 112);
        --v12;
      }
      while ( v12 != 0 );
      EmulatorVp::AddToStackPointer(this, -8 * *((unsigned __int8 *)a2 + 24));
      return 0;
    }
  }
  return result;
}


// ==================== 0x180016300: ?ExecutePushEInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePushEInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  unsigned __int64 StackPointer; // rax
  __int64 v7; // rdx
  EmulatorVp *v8; // rcx
  void *v9; // [rsp+50h] [rbp-B0h] BYREF
  void *v10; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v11; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v12[120]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v13[112]; // [rsp+E0h] [rbp-20h] BYREF

  memset_0(&v11, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v10 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v10,
             (struct EmulatorVp::MODRM_OPERATION *const)&v11);
  if ( result != 1 && result != 2 )
  {
    memset_0(v13, 0, sizeof(v13));
    v9 = nullptr;
    StackPointer = EmulatorVp::ReadStackPointer(this);
    result = EmulatorVp::StartMemoryOperation(
               this,
               a2,
               2u,
               (EmulatorVp::RegisterSpecifier)11,
               StackPointer - v7,
               v7,
               (struct EmulatorVp::GVA_LINK **const)a2 + 15,
               (struct EmulatorVp::MEMORY_OPERATION *const)v13,
               &v9);
    if ( result != 1 && result != 2 )
    {
      if ( (*(_BYTE *)(v11 + 128) & 1) == 0 )
        EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
      EmulatorVp::ExecuteMovOp(this, a2, 0, v10, v9);
      EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
      if ( (*(_BYTE *)(v11 + 128) & 1) == 0 )
        EmulatorVp::FinishWriteMemoryOperation(v8, (struct EmulatorVp::MEMORY_OPERATION *)v12);
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v13);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180016480: ?ExecutePushFlagsInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePushFlagsInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  __int64 v5; // rdx
  EmulatorVp::EmuStatus result; // eax
  int v7; // eax
  bool v8; // zf
  EmulatorVp *v9; // rcx
  void *v10; // [rsp+50h] [rbp-49h] BYREF
  _QWORD v11[2]; // [rsp+60h] [rbp-39h] BYREF
  _BYTE v12[112]; // [rsp+70h] [rbp-29h] BYREF

  memset_0(v12, 0, sizeof(v12));
  v10 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             *((_QWORD *)a2 + 13),
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer - v5,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v12,
             &v10);
  if ( result != 1 && result != 2 )
  {
    v7 = *((_DWORD *)this + 8);
    v11[1] = 0;
    v8 = *((_BYTE *)this + 541) == 0;
    v11[0] = v7 & 0xFCFFFF;
    if ( v8 || (*((_DWORD *)this + 8) & 0x3000) == 0x3000 )
      goto LABEL_8;
    result = 2;
    if ( (*((_BYTE *)this + 448) & 1) != 0 && *((_BYTE *)a2 + 24) == 2 )
    {
      LODWORD(v11[0]) = v11[0] & 0xFFFFFDFF | ((v11[0] & 0x80000 | 0xC00000u) >> 10);
LABEL_8:
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v12);
      EmulatorVp::ExecuteMovOp(this, a2, 0, v11, v10);
      EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
      EmulatorVp::FinishWriteMemoryOperation(v9, (struct EmulatorVp::MEMORY_OPERATION *)v12);
      return 0;
    }
  }
  return result;
}


// ==================== 0x1800165e0: ?ExecutePushIInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePushIInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  __int64 v5; // rdx
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v7; // rcx
  void *v8; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v9[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v9, 0, sizeof(v9));
  v8 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             2u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer - v5,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v9,
             &v8);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::ExecuteMovOp(this, a2, 0, (_BYTE *)a2 + 168, v8);
    EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
    EmulatorVp::FinishWriteMemoryOperation(v7, (struct EmulatorVp::MEMORY_OPERATION *)v9);
    return 0;
  }
  return result;
}


// ==================== 0x1800166e0: ?ExecutePushSegmentInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecutePushSegmentInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  __int64 v5; // rdx
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v7; // rcx
  void *v8; // [rsp+50h] [rbp-98h] BYREF
  __int64 v9; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-88h] BYREF

  v9 = *((unsigned __int16 *)this + 8 * *((unsigned int *)a2 + 42) + 158);
  memset_0(v10, 0, sizeof(v10));
  v8 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             2u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer - v5,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v8);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::AddToStackPointer(this, -*((unsigned __int8 *)a2 + 24));
    EmulatorVp::ExecuteMovOp(v7, a2, 0, &v9, v8);
    EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
    return 0;
  }
  return result;
}


// ==================== 0x1800167f0: ?ExecuteRclOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteRclOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  char v5; // r11
  __int64 result; // rax
  unsigned __int64 v7; // r9
  unsigned __int8 v8; // r11
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r10
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rbx
  unsigned int v13; // eax
  int v14; // ebx
  unsigned int v15; // eax
  int v16; // ebx

  v5 = *a4;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v15 = (unsigned __int8)*a5;
    v8 = (v5 & 0x1Fu) % 9;
    LOBYTE(v16) = v15;
    if ( v8 != 0 )
    {
      v16 = (v15 << v8) | (v15 >> (9 - v8)) | ((*((_DWORD *)this + 8) & 1) << (v8 - 1));
      *((_DWORD *)this + 8) ^= ((unsigned __int8)(v15 >> (8 - v8)) ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
    }
    v7 = (char)v16;
    *a5 = v16;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v8 = (v5 & 0x1Fu) % 0x11;
    v13 = *(unsigned __int16 *)a5;
    LOWORD(v14) = v13;
    if ( v8 != 0 )
    {
      v14 = (v13 << v8) | (v13 >> (17 - v8)) | ((*((_DWORD *)this + 8) & 1) << (v8 - 1));
      *((_DWORD *)this + 8) ^= ((unsigned __int8)(v13 >> (16 - v8)) ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
    }
    v7 = (__int16)v14;
    *(_WORD *)a5 = v14;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v11 = *(unsigned int *)a5;
      LODWORD(v12) = *(_DWORD *)a5;
      v8 = v5 & 0x1F;
      if ( v8 != 0 )
      {
        v12 = ((unsigned __int64)(unsigned int)v12 << v8)
            | (v11 >> (33 - v8))
            | ((unsigned __int64)(*((_DWORD *)this + 8) & 1) << (v8 - 1));
        *((_DWORD *)this + 8) ^= ((unsigned __int8)((unsigned __int64)(unsigned int)v11 >> (32 - v8))
                                ^ (unsigned __int8)*((_DWORD *)this + 8))
                               & 1;
      }
      v7 = (int)v12;
      if ( a3 != 0 )
      {
        *(_QWORD *)a5 = (unsigned int)v12;
      }
      else if ( v8 != 0 )
      {
        *(_DWORD *)a5 = v12;
      }
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v7 = *(_QWORD *)a5;
      v8 = v5 & 0x3F;
      if ( v8 != 0 )
      {
        v9 = v7 >> (64 - v8);
        v10 = 0;
        if ( v8 > 1u )
          v10 = v7 >> (65 - v8);
        v7 = v10 | (v7 << v8) | ((unsigned __int64)(*((_DWORD *)this + 8) & 1) << (v8 - 1));
        *((_DWORD *)this + 8) ^= ((unsigned __int8)v9 ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
      }
      *(_QWORD *)a5 = v7;
    }
  }
  if ( v8 == 1 )
    *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8)
                            ^ ((*((_DWORD *)this + 8) ^ (unsigned int)((__int64)v7 >> 63)) << 11))
                           & 0x800;
  return 0;
}


// ==================== 0x180016a40: ?ExecuteRcrOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteRcrOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  char v5; // r11
  __int64 result; // rax
  signed __int64 v8; // r9
  unsigned __int8 v9; // r11
  signed __int64 v10; // r10
  unsigned __int64 v11; // rsi
  int v12; // ecx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  unsigned int v15; // eax
  int v16; // ebx
  unsigned int v17; // eax
  int v18; // ebx

  v5 = *a4;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v17 = (unsigned __int8)*a5;
    v9 = (v5 & 0x1Fu) % 9;
    LOBYTE(v18) = v17;
    if ( v9 != 0 )
    {
      v18 = (v17 >> v9) | (v17 << (9 - v9)) | ((*((_DWORD *)this + 8) & 1) << (8 - v9));
      *((_DWORD *)this + 8) ^= ((unsigned __int8)(v17 >> (v9 - 1)) ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
    }
    *a5 = v18;
    v12 = ((char)v18 ^ ((char)v18 >> 1)) >> 6;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v9 = (v5 & 0x1Fu) % 0x11;
    v15 = *(unsigned __int16 *)a5;
    LOWORD(v16) = v15;
    if ( v9 != 0 )
    {
      v16 = (v15 >> v9) | (v15 << (17 - v9)) | ((*((_DWORD *)this + 8) & 1) << (16 - v9));
      *((_DWORD *)this + 8) ^= ((unsigned __int8)(v15 >> (v9 - 1)) ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
    }
    *(_WORD *)a5 = v16;
    v12 = ((__int16)v16 ^ ((__int16)v16 >> 1)) >> 14;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v13 = *(unsigned int *)a5;
      LODWORD(v14) = *(_DWORD *)a5;
      v9 = v5 & 0x1F;
      if ( v9 != 0 )
      {
        v14 = ((unsigned __int64)(unsigned int)v14 >> v9)
            | (v13 << (33 - v9))
            | ((unsigned __int64)(*((_DWORD *)this + 8) & 1) << (32 - v9));
        *((_DWORD *)this + 8) ^= ((unsigned __int8)((unsigned __int64)(unsigned int)v13 >> (v9 - 1))
                                ^ (unsigned __int8)*((_DWORD *)this + 8))
                               & 1;
      }
      if ( a3 != 0 )
      {
        *(_QWORD *)a5 = (unsigned int)v14;
      }
      else if ( v9 != 0 )
      {
        *(_DWORD *)a5 = v14;
      }
      v12 = (int)(v14 ^ ((int)v14 >> 1)) >> 30;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v8 = *(_QWORD *)a5;
      v9 = v5 & 0x3F;
      if ( v9 != 0 )
      {
        v10 = 0;
        v11 = (unsigned __int64)v8 >> (v9 - 1);
        if ( v9 > 1u )
          v10 = v8 << (65 - v9);
        v8 = v10 | ((unsigned __int64)v8 >> v9) | ((unsigned __int64)(*((_DWORD *)this + 8) & 1) << (64 - v9));
        *((_DWORD *)this + 8) ^= ((unsigned __int8)v11 ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
      }
      *(_QWORD *)a5 = v8;
      v12 = (v8 >> 62) ^ (v8 >> 63);
    }
  }
  if ( v9 == 1 )
    *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (v12 << 11)) & 0x800;
  return 0;
}


// ==================== 0x180016cb0: ?ExecuteRetInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteRetInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 StackPointer; // rax
  unsigned int v5; // edx
  EmulatorVp::EmuStatus result; // eax
  EmulatorVp *v7; // rcx
  unsigned __int64 v8; // [rsp+50h] [rbp-98h] BYREF
  void *v9; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-88h] BYREF

  v8 = 0;
  memset_0(v10, 0, sizeof(v10));
  v9 = nullptr;
  StackPointer = EmulatorVp::ReadStackPointer(this);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             1u,
             (EmulatorVp::RegisterSpecifier)11,
             StackPointer,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v9);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
    EmulatorVp::ExecuteMovOp(this, a2, 0, v9, &v8);
    result = EmulatorVp::ValidateControlTransferRip(this, v8);
    if ( result != 1 && result != 2 )
    {
      EmulatorVp::AddToStackPointer(this, *((_QWORD *)a2 + 21) + *((unsigned __int8 *)a2 + 24));
      EmulatorVp::SetNextRip(v7, a2, v8);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180016de0: ?ExecuteRolOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteRolOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  char v5; // r10
  __int64 result; // rax
  char v8; // r10
  char v9; // r11
  __int64 v10; // r8
  bool v11; // zf
  __int64 v12; // rax
  char v13; // al
  char v14; // al

  v5 = *a4;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v9 = v5 & 7;
    v14 = v5 & 7;
    v8 = v5 & 0x1F;
    v10 = (char)((*a5 << v14) | ((unsigned __int8)*a5 >> (8 - v14)));
    *a5 = (*a5 << v14) | ((unsigned __int8)*a5 >> (8 - v14));
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v9 = v5 & 0xF;
    v13 = v5 & 0xF;
    v8 = v5 & 0x1F;
    v10 = (__int16)((*(_WORD *)a5 << v13) | (*(unsigned __int16 *)a5 >> (16 - v13)));
    *(_WORD *)a5 = (*(_WORD *)a5 << v13) | (*(unsigned __int16 *)a5 >> (16 - v13));
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v9 = v5 & 0x1F;
      v11 = (v5 & 0x1F) == 0;
      v8 = v5 & 0x1F;
      v12 = *(unsigned int *)a5;
      if ( !v11 )
        v12 = (unsigned int)__ROL4__(v12, v9);
      v10 = (int)v12;
      if ( a3 != 0 )
        *(_QWORD *)a5 = v12;
      else
        *(_DWORD *)a5 = v12;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v8 = v5 & 0x3F;
      v9 = v8;
      v10 = *(_QWORD *)a5;
      if ( v8 != 0 )
        v10 = __ROL8__(v10, v8);
      *(_QWORD *)a5 = v10;
    }
  }
  if ( v9 != 0 || v8 != 0 )
  {
    *((_DWORD *)this + 8) ^= ((unsigned __int8)v10 ^ (unsigned __int8)*((_DWORD *)this + 8)) & 1;
    if ( v8 == 1 )
      *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (((unsigned int)v10 ^ (unsigned int)(v10 >> 63)) << 11)) & 0x800;
  }
  return 0;
}


// ==================== 0x180016f20: ?ExecuteRorOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteRorOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        __int64 *a5)
{
  char v5; // r10
  int v6; // r9d
  __int64 result; // rax
  char v9; // r10
  __int64 v10; // rdx
  unsigned int v11; // ecx
  int v12; // edx
  char v13; // cl
  int v14; // r9d
  char v15; // cl
  char v16; // cl
  int v17; // r11d
  char v18; // cl

  v5 = *a4;
  v6 = 0;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v16 = v5;
    v9 = v5 & 0x1F;
    v17 = *(unsigned __int8 *)a5;
    v18 = v16 & 7;
    if ( v18 != 0 )
    {
      v17 = (*(unsigned __int8 *)a5 >> v18) | (v17 << (8 - v18));
      *(_BYTE *)a5 = v17;
    }
    if ( v9 == 0 )
      goto LABEL_22;
    v11 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((v17 & 0x80) != 0);
    v6 = ((char)v17 ^ ((char)v17 >> 1)) >> 6;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v13 = v5;
    v9 = v5 & 0x1F;
    v14 = *(unsigned __int16 *)a5;
    v15 = v13 & 0xF;
    if ( v15 != 0 )
    {
      v14 = (*(unsigned __int16 *)a5 >> v15) | (v14 << (16 - v15));
      *(_WORD *)a5 = v14;
    }
    if ( v9 == 0 )
      return 0;
    v11 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((v14 & 0x8000) != 0);
    v6 = ((__int16)v14 ^ ((__int16)v14 >> 1)) >> 14;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v12 = *(_DWORD *)a5;
      v9 = v5 & 0x1F;
      if ( v9 != 0 )
      {
        v12 = __ROR4__(v12, v9);
        *((_DWORD *)this + 8) = ((unsigned int)v12 >> 31) | *((_DWORD *)this + 8) & 0xFFFFFFFE;
        v6 = (v12 ^ (v12 >> 1)) >> 30;
      }
      if ( a3 != 0 )
      {
        *a5 = (unsigned int)v12;
      }
      else if ( v9 != 0 )
      {
        *(_DWORD *)a5 = v12;
      }
      goto LABEL_22;
    }
    if ( *((_BYTE *)a2 + 24) != 8 )
      return result;
    v9 = v5 & 0x3F;
    if ( v9 == 0 )
      goto LABEL_22;
    v10 = __ROR8__(*a5, v9);
    *a5 = v10;
    v11 = *((_DWORD *)this + 8) & 0xFFFFFFFE | ((unsigned __int64)v10 >> 63);
    v6 = (v10 >> 62) ^ (v10 >> 63);
  }
  *((_DWORD *)this + 8) = v11;
LABEL_22:
  if ( v9 == 1 )
    *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (v6 << 11)) & 0x800;
  return 0;
}


// ==================== 0x1800170e0: ?ExecuteSarOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteSarOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  char v5; // r10
  __int64 result; // rax
  char v8; // r10
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // edx
  char v13; // cl
  int v14; // edx
  int v15; // r8d
  int v16; // r8d

  v5 = *a4;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v8 = v5 & 0x1F;
    if ( v8 == 0 )
      return 0;
    v15 = (char)*a5 >> (v8 - 1);
    *a5 = v15 >> 1;
    v10 = (char)(v15 >> 1);
    goto LABEL_18;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v8 = v5 & 0x1F;
    if ( v8 == 0 )
      return 0;
    v15 = *(__int16 *)a5 >> (v8 - 1);
    *(_WORD *)a5 = v15 >> 1;
    v10 = (__int16)(v15 >> 1);
LABEL_18:
    LODWORD(v9) = v15 & 1;
    goto LABEL_19;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v11 = *(unsigned int *)a5;
    v8 = v5 & 0x1F;
    if ( v8 == 0 )
    {
      if ( a3 != 0 )
        *(_QWORD *)a5 = v11;
      return 0;
    }
    v12 = (int)v11 >> (v8 - 1);
    v13 = v12;
    v14 = v12 >> 1;
    LODWORD(v9) = v13 & 1;
    if ( a3 != 0 )
      *(_QWORD *)a5 = (unsigned int)v14;
    else
      *(_DWORD *)a5 = v14;
    v10 = v14;
    goto LABEL_19;
  }
  if ( *((_BYTE *)a2 + 24) != 8 )
    return result;
  v8 = v5 & 0x3F;
  if ( v8 != 0 )
  {
    v9 = (*(__int64 *)a5 >> (v8 - 1)) & 1;
    v10 = *(__int64 *)a5 >> (v8 - 1) >> 1;
    *(_QWORD *)a5 = v10;
LABEL_19:
    v16 = v9 | *((_DWORD *)this + 8) & 0xFFFFFFFE;
    if ( v8 == 1 )
      v16 = v9 & 0xFFFFF7FF | *((_DWORD *)this + 8) & 0xFFFFF7FE;
    *((_DWORD *)this + 8) = (v10 == 0 ? 0x40 : 0)
                          | (v10 >> 63 << 7)
                          | (v16
                           & 0xFFFFFFFB
                           ^ (4 * ((0x9669u >> (((unsigned __int8)v10 >> 4) ^ v10 & 0xF)) & 1)))
                          & 0xFFFFFF3F;
  }
  return 0;
}


// ==================== 0x180017250: ?ExecuteSbbOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteSbbOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  __int64 v10; // r11
  int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // edx
  __int64 v16; // r9
  __int64 v17; // rdx
  __int16 v18; // cx
  __int64 v19; // rax
  __int64 v20; // rdx
  char v21; // cl
  __int64 v22; // rax
  int v23; // ecx
  int v24; // edx

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v20 = *a4;
    v21 = *a5 - (*((_BYTE *)this + 32) & 1) - v20;
    v22 = ~(__int64)(char)*a5;
    v9 = v21;
    *a5 = v21;
    v10 = v20 & v21 | v22 & (v20 | v21);
    v11 = ((char)v10 ^ ((char)v10 >> 1)) >> 6;
    v12 = (unsigned __int64)v10 >> 7;
    goto LABEL_12;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v17 = *(__int16 *)a4;
    v18 = *(_WORD *)a5 - (*((_WORD *)this + 16) & 1) - v17;
    v19 = ~(__int64)*(__int16 *)a5;
    v9 = v18;
    *(_WORD *)a5 = v18;
    v10 = v17 & v18 | v19 & (v17 | v18);
    v11 = ((__int16)v10 ^ ((__int16)v10 >> 1)) >> 14;
    v12 = (unsigned __int64)v10 >> 15;
LABEL_12:
    LODWORD(v12) = v12 & 1;
    goto LABEL_13;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v13 = *(int *)a4;
    v14 = *(int *)a5;
    v15 = v14 - (*((_DWORD *)this + 8) & 1) - v13;
    v9 = (int)v15;
    if ( a3 != 0 )
      *(_QWORD *)a5 = v15;
    else
      *(_DWORD *)a5 = v15;
    v16 = ~v14;
    v10 = v13 & (int)v15 | v16 & (v13 | (int)v15);
    v11 = (int)(v10 ^ ((int)(v13 & v15 | v16 & (v13 | v15)) >> 1)) >> 30;
    v12 = (unsigned __int64)v10 >> 31;
    goto LABEL_12;
  }
  if ( *((_BYTE *)a2 + 24) != 8 )
    return result;
  v7 = *(_QWORD *)a4;
  v8 = ~*(_QWORD *)a5;
  v9 = *(_QWORD *)a5 - (*((_DWORD *)this + 8) & 1LL) - *(_QWORD *)a4;
  *(_QWORD *)a5 = v9;
  v10 = v7 & v9 | v8 & (v7 | v9);
  v11 = (v10 >> 62) ^ (v10 >> 63);
  v12 = (unsigned __int64)v10 >> 63;
LABEL_13:
  v23 = *((_DWORD *)this + 8) ^ (*((_DWORD *)this + 8) ^ (v11 << 11)) & 0x800;
  *((_DWORD *)this + 8) = v23;
  v24 = v23 & 0xFFFFFFEE | v12 & 0xFFFFFFEF | (2 * (_BYTE)v10) & 0x10;
  *((_DWORD *)this + 8) = (v24
                         ^ ((unsigned __int8)v24
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v9 >> 4) ^ v9 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v9 >> 63 << 7)
                        | (v9 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x180017470: ?ExecuteScaStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteScaStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v7; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 13);
  v7 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)9,
             *((_QWORD *)this + 20),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 15,
             (struct EmulatorVp::MEMORY_OPERATION *const)v8,
             &v7);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    EmulatorVp::ExecuteCmpOp(this, a2, 0, v7, (unsigned __int8 *)this + 48);
    EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 160));
    return 0;
  }
  return result;
}


// ==================== 0x180017570: ?ExecuteSetInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteSetInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  int v4; // esi
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v7; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v8; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v9[120]; // [rsp+48h] [rbp-90h] BYREF

  v4 = (*((__int64 (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, char *))a2 + 12))(
         this,
         a2,
         (char *)this + 32);
  memset_0(&v8, 0, 0x78u);
  v5 = *((_QWORD *)a2 + 13);
  v7 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v5,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v7,
             (struct EmulatorVp::MODRM_OPERATION *const)&v8);
  if ( result != 1 && result != 2 )
  {
    *(_BYTE *)v7 = v4 != 0;
    if ( (*(_BYTE *)(v8 + 128) & 1) == 0 )
      EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v9);
    return 0;
  }
  return result;
}


// ==================== 0x180017650: ?ExecuteShiftCLInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteShiftCLInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned __int64 v4; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v6; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v7; // [rsp+40h] [rbp-98h] BYREF
  _BYTE v8[120]; // [rsp+48h] [rbp-90h] BYREF

  memset_0(&v7, 0, 0x78u);
  v4 = *((_QWORD *)a2 + 13);
  v6 = nullptr;
  result = EmulatorVp::StartModRmOperation(
             this,
             a2,
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             &v6,
             (struct EmulatorVp::MODRM_OPERATION *const)&v7);
  if ( result != 1 && result != 2 )
  {
    if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
      EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    result = (*((unsigned int (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const, _QWORD, char *, void *))a2
              + 11))(
               this,
               a2,
               *((_BYTE *)a2 + 128) & 1,
               (char *)this + 64,
               v6);
    if ( result != 1 && result != 2 )
    {
      if ( (*(_BYTE *)(v7 + 128) & 1) == 0 )
        EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
      return 0;
    }
  }
  return result;
}


// ==================== 0x180017760: ?ExecuteShlOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteShlOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  char v5; // r10
  __int64 result; // rax
  char v9; // r10
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  unsigned int v12; // r8d
  __int64 v13; // rax
  unsigned int v14; // eax
  __int64 v15; // kr00_8
  unsigned int v16; // eax
  unsigned int v17; // r8d
  unsigned int v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // eax
  unsigned int v21; // r8d
  int v22; // eax
  int v23; // eax
  int v24; // edx

  v5 = *a4;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v9 = v5 & 0x1F;
    if ( v9 == 0 )
      return 0;
    v20 = (unsigned __int8)*a5 << (v9 - 1);
    v21 = 2 * v20;
    v18 = v20 >> 7;
    *a5 = v21;
    v11 = (char)v21;
    v19 = v21 >> 7;
    goto LABEL_18;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v9 = v5 & 0x1F;
    if ( v9 == 0 )
      return 0;
    v16 = *(unsigned __int16 *)a5 << (v9 - 1);
    v17 = 2 * v16;
    v18 = v16 >> 15;
    *(_WORD *)a5 = v17;
    v11 = (__int16)v17;
    v19 = v17 >> 15;
LABEL_18:
    v22 = v18 & 1;
    v12 = v22 ^ v19 & 1;
    LODWORD(v10) = v22;
    goto LABEL_19;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v13 = *(unsigned int *)a5;
    v9 = v5 & 0x1F;
    if ( v9 == 0 )
    {
      if ( a3 != 0 )
        *(_QWORD *)a5 = v13;
      return 0;
    }
    v14 = (_DWORD)v13 << (v9 - 1);
    v15 = 2LL * v14;
    v12 = HIDWORD(v15) ^ ((2 * v14) >> 31);
    if ( a3 != 0 )
      *(_QWORD *)a5 = (unsigned int)v15;
    else
      *(_DWORD *)a5 = v15;
    v11 = (int)v15;
    LODWORD(v10) = v14 >> 31;
    goto LABEL_19;
  }
  if ( *((_BYTE *)a2 + 24) != 8 )
    return result;
  v9 = v5 & 0x3F;
  if ( v9 != 0 )
  {
    v10 = *(_QWORD *)a5 << (v9 - 1) >> 63;
    v11 = 2LL * (*(_QWORD *)a5 << (v9 - 1));
    *(_QWORD *)a5 = v11;
    v12 = v10 ^ (HIDWORD(v11) >> 31);
LABEL_19:
    v23 = v10 | *((_DWORD *)this + 8) & 0xFFFFFFFE;
    if ( v9 == 1 )
      v23 = (v12 << 11) | v10 & 0xFFFFF7FF | *((_DWORD *)this + 8) & 0xFFFFF7FE;
    v24 = (v11 == 0 ? 0x40 : 0) | v23 & 0xFFFFFF3F | (v11 >> 63 << 7);
    *((_DWORD *)this + 8) = v24
                          ^ ((unsigned __int8)v24
                           ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v11 >> 4) ^ v11 & 0xF))))
                          & 4;
  }
  return 0;
}


// ==================== 0x180017910: ?ExecuteShldCLOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteShldCLOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        void *a5)
{
  char v5; // al
  char v6; // al
  EmulatorVp::EmuStatus result; // eax

  v5 = *((_BYTE *)this + 64);
  if ( *((_BYTE *)a2 + 24) == 8 )
    v6 = v5 & 0x3F;
  else
    v6 = v5 & 0x1F;
  result = EmulatorVp::ExecuteShldOpCommon(this, a2, a3, a4, a5, v6);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180017960: ?ExecuteShldIOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteShldIOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        void *a5)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::ExecuteShldOpCommon(this, a2, a3, a4, a5, *((_BYTE *)a2 + 168));
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180017998: ?ExecuteShldOpCommon@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1E@Z ====================
__int64 __fastcall EmulatorVp::ExecuteShldOpCommon(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _QWORD *a4,
        __int16 *a5,
        char a6)
{
  __int64 result; // rax
  char v7; // r11
  unsigned __int64 v8; // rsi
  __int64 v9; // rdi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r9
  unsigned __int64 v13; // r9
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r9

  result = 2;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v7 = a6;
      if ( (unsigned __int8)(a6 - 1) <= 0xFu )
      {
        v8 = *a5;
        v14 = (unsigned __int64)*(unsigned __int16 *)a4 >> (16 - a6);
        *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ ((unsigned __int64)(unsigned __int16)v8 >> (16 - a6))) & 1;
        v15 = ((unsigned __int64)(unsigned __int16)v8 << a6) | v14;
        v10 = (__int16)v15;
        *a5 = v15;
        goto LABEL_14;
      }
      break;
    case 4:
      v7 = a6;
      v11 = *(unsigned int *)a5;
      if ( a6 == 0 )
      {
        if ( a3 != 0 )
          *(_QWORD *)a5 = *(unsigned int *)a5;
        return 0;
      }
      v8 = *(int *)a5;
      v12 = (unsigned __int64)*(unsigned int *)a4 >> (32 - a6);
      *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (v11 >> (32 - a6))) & 1;
      v13 = (v11 << a6) | v12;
      v10 = (int)v13;
      if ( a3 != 0 )
        *(_QWORD *)a5 = (unsigned int)v13;
      else
        *(_DWORD *)a5 = v13;
      goto LABEL_14;
    case 8:
      v7 = a6;
      if ( a6 != 0 )
      {
        v8 = *(_QWORD *)a5;
        v9 = *a4 >> (64 - a6);
        *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (*(_QWORD *)a5 >> (64 - a6))) & 1;
        v10 = (v8 << a6) | v9;
        *(_QWORD *)a5 = v10;
LABEL_14:
        if ( v7 == 1 )
        {
          *((_DWORD *)this + 8) &= ~0x800u;
          *((_DWORD *)this + 8) |= ((v8 >> 63) ^ (v10 >> 63)) << 11;
        }
        *((_DWORD *)this + 8) = (*((_DWORD *)this + 8)
                               ^ (*((_DWORD *)this + 8)
                                ^ (4 * (0x9669u >> (((unsigned __int8)v10 >> 4) ^ v10 & 0xF))))
                               & 4)
                              & 0xFFFFFF3F
                              | (v10 >> 63 << 7)
                              | (v10 == 0 ? 0x40 : 0);
      }
      break;
    default:
      return result;
  }
  return 0;
}


// ==================== 0x180017b50: ?ExecuteShrOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteShrOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  char v5; // r10
  __int64 result; // rax
  char v8; // r10
  unsigned __int64 v9; // rdx
  __int64 v10; // r11
  __int64 v11; // r9
  unsigned __int64 v12; // rdx
  __int64 v13; // rdx
  unsigned int v14; // r9d
  unsigned int v15; // edx
  char v16; // cl
  unsigned int v17; // edx
  int v18; // ecx
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  int v21; // eax
  bool v22; // zf
  unsigned int v23; // r8d
  int v24; // ecx
  unsigned int v25; // edx

  v5 = *a4;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v8 = v5 & 0x1F;
    if ( v8 == 0 )
      return 0;
    v23 = (unsigned __int8)*a5;
    v20 = v23 >> (v8 - 1);
    v21 = 0;
    v10 = v20 >> 1;
    *a5 = v10;
    v22 = (v23 & 0x80) == 0;
    goto LABEL_18;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v8 = v5 & 0x1F;
    if ( v8 == 0 )
      return 0;
    v19 = *(unsigned __int16 *)a5;
    v20 = v19 >> (v8 - 1);
    v21 = 0;
    v10 = v20 >> 1;
    *(_WORD *)a5 = v10;
    v22 = (v19 & 0x8000) == 0;
LABEL_18:
    LOBYTE(v21) = !v22;
    LODWORD(v11) = v20 & 1;
    LODWORD(v12) = v21;
    goto LABEL_19;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v13 = *(unsigned int *)a5;
    v8 = v5 & 0x1F;
    if ( v8 == 0 )
    {
      if ( a3 != 0 )
        *(_QWORD *)a5 = v13;
      return 0;
    }
    v14 = (unsigned int)v13 >> 31;
    v15 = (unsigned int)v13 >> (v8 - 1);
    v16 = v15;
    v17 = v15 >> 1;
    v18 = v16 & 1;
    v10 = v17;
    if ( a3 != 0 )
      *(_QWORD *)a5 = v17;
    else
      *(_DWORD *)a5 = v17;
    LODWORD(v12) = v14;
    LODWORD(v11) = v18;
    goto LABEL_19;
  }
  if ( *((_BYTE *)a2 + 24) != 8 )
    return result;
  v8 = v5 & 0x3F;
  if ( v8 != 0 )
  {
    v9 = *(_QWORD *)a5;
    v10 = *(_QWORD *)a5 >> (v8 - 1) >> 1;
    v11 = (*(_QWORD *)a5 >> (v8 - 1)) & 1LL;
    *(_QWORD *)a5 = v10;
    v12 = v9 >> 63;
LABEL_19:
    v24 = v11 | *((_DWORD *)this + 8) & 0xFFFFFFFE;
    if ( v8 == 1 )
      v24 = ((_DWORD)v12 << 11) | v11 & 0xFFFFF7FF | *((_DWORD *)this + 8) & 0xFFFFF7FE;
    v25 = v24 & 0xFFFFFF3F | (v10 == 0 ? 0x40 : 0);
    *((_DWORD *)this + 8) = v25
                          ^ ((unsigned __int8)v25
                           ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v10 >> 4) ^ v10 & 0xF))))
                          & 4;
  }
  return 0;
}


// ==================== 0x180017ce0: ?ExecuteShrdCLOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteShrdCLOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        void *a5)
{
  char v5; // al
  char v6; // al
  EmulatorVp::EmuStatus result; // eax

  v5 = *((_BYTE *)this + 64);
  if ( *((_BYTE *)a2 + 24) == 8 )
    v6 = v5 & 0x3F;
  else
    v6 = v5 & 0x1F;
  result = EmulatorVp::ExecuteShrdOpCommon(this, a2, a3, a4, a5, v6);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180017d30: ?ExecuteShrdIOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteShrdIOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        void *a4,
        void *a5)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::ExecuteShrdOpCommon(this, a2, a3, a4, a5, *((_BYTE *)a2 + 168));
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180017d68: ?ExecuteShrdOpCommon@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1E@Z ====================
__int64 __fastcall EmulatorVp::ExecuteShrdOpCommon(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _QWORD *a4,
        _WORD *a5,
        char a6)
{
  __int64 result; // rax
  char v8; // r10
  __int64 v9; // rbx
  unsigned __int64 v10; // r11
  char v11; // di
  unsigned __int64 v12; // r8
  unsigned __int64 v13; // r8
  int v14; // r8d

  result = 2;
  switch ( *((_BYTE *)a2 + 24) )
  {
    case 2:
      v8 = a6;
      if ( (unsigned __int8)(a6 - 1) <= 0xFu )
      {
        v13 = ((unsigned __int64)(unsigned __int16)*a5 >> a6) | ((unsigned __int64)*(unsigned __int16 *)a4 << (16 - a6));
        v9 = (__int16)*a5;
        v10 = (__int16)v13;
        *a5 = v13;
        goto LABEL_14;
      }
      break;
    case 4:
      v8 = a6;
      if ( a6 == 0 )
      {
        if ( a3 != 0 )
          *(_QWORD *)a5 = *(unsigned int *)a5;
        return 0;
      }
      v9 = *(int *)a5;
      v11 = a6;
      v12 = ((unsigned __int64)*(unsigned int *)a5 >> a6) | ((unsigned __int64)*(unsigned int *)a4 << (32 - a6));
      v10 = (int)v12;
      if ( a3 != 0 )
        *(_QWORD *)a5 = (unsigned int)v12;
      else
        *(_DWORD *)a5 = v12;
      goto LABEL_15;
    case 8:
      v8 = a6;
      if ( a6 != 0 )
      {
        v9 = *(_QWORD *)a5;
        v10 = (*(_QWORD *)a5 >> a6) | (*a4 << (64 - a6));
        *(_QWORD *)a5 = v10;
LABEL_14:
        v11 = v8;
LABEL_15:
        v14 = *((_DWORD *)this + 8) ^ (*((_DWORD *)this + 8) ^ (v9 >> (v11 - 1))) & 1;
        if ( v8 == 1 )
          v14 = ((((unsigned __int64)v9 >> 63) ^ (v10 >> 63)) << 11) | v14 & 0xFFFFF7FF;
        *((_DWORD *)this + 8) = (v10 == 0 ? 0x40 : 0)
                              | (v10 >> 63 << 7)
                              | (v14
                               & 0xFFFFFFFB
                               ^ (4 * ((0x9669u >> (((unsigned __int8)v10 >> 4) ^ v10 & 0xF)) & 1)))
                              & 0xFFFFFF3F;
      }
      break;
    default:
      return result;
  }
  return 0;
}


// ==================== 0x180017f10: ?ExecuteStiInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteStiInstruction(EmulatorVp *this, struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  int v2; // edx

  if ( *((_BYTE *)this + 541) != 0 )
  {
    if ( (*((_BYTE *)this + 448) & 1) == 0 )
      return 2;
    v2 = *((_DWORD *)this + 8);
    if ( (v2 & 0x3000) == 0x3000 || (v2 & 0x100000) != 0 )
      return 2;
    *((_DWORD *)this + 8) = v2 | 0x80000;
  }
  else
  {
    *((_DWORD *)this + 8) |= 0x200u;
  }
  return 0;
}


// ==================== 0x180017f60: ?ExecuteStoStringOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteStoStringOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  unsigned int v4; // ecx
  unsigned __int64 v5; // r8
  EmulatorVp::EmuStatus result; // eax
  void *v7; // [rsp+50h] [rbp-98h] BYREF
  _BYTE v8[112]; // [rsp+60h] [rbp-88h] BYREF

  memset_0(v8, 0, sizeof(v8));
  v4 = *((unsigned __int8 *)a2 + 24);
  v5 = *((_QWORD *)a2 + 13);
  v7 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             v5,
             (EmulatorVp::RegisterSpecifier)9,
             *((_QWORD *)this + 20),
             v4,
             (struct EmulatorVp::GVA_LINK **const)a2 + 15,
             (struct EmulatorVp::MEMORY_OPERATION *const)v8,
             &v7);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::ExecuteMovOp(this, a2, 0, (_BYTE *)this + 48, v7);
    EmulatorVp::FinishWriteMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v8);
    EmulatorVp::UpdateStringPointerRegister(this, a2, (EmulatorVp *)((char *)this + 160));
    return 0;
  }
  return result;
}


// ==================== 0x180018060: ?ExecuteStoreFlagsInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteStoreFlagsInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  *((_BYTE *)this + 32) = *((_BYTE *)this + 49) & 0xD5 | 2;
  return 0;
}


// ==================== 0x180018080: ?ExecuteStringInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteStringInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  char v4; // r14
  __int64 result; // rax
  char v6; // al
  _WORD *v7; // rsi
  __int64 v8; // rdi
  __int64 v9; // r15
  _QWORD *v10; // rbx
  char v11; // cl

  v4 = *((_BYTE *)a2 + 8) & 0x18;
  if ( v4 != 0 )
  {
    v6 = *((_BYTE *)a2 + 137);
    switch ( v6 )
    {
      case 2:
        v7 = (_WORD *)((char *)this + 64);
        v8 = *((unsigned __int16 *)this + 32);
        break;
      case 4:
        v7 = (_WORD *)((char *)this + 64);
        v8 = *((unsigned int *)this + 16);
        break;
      case 8:
        v7 = (_WORD *)((char *)this + 64);
        v8 = *((_QWORD *)this + 8);
        break;
      default:
        return 2;
    }
    v9 = *((_QWORD *)this + 4);
    while ( 1 )
    {
      if ( v8 == 0 )
      {
LABEL_17:
        result = 0;
        v10 = v7;
        goto LABEL_18;
      }
      result = (*((__int64 (__fastcall **)(EmulatorVp *, struct EmulatorVp::PARSED_INSTRUCTION *const))a2 + 11))(
                 this,
                 a2);
      if ( (_DWORD)result == 1 )
        goto LABEL_22;
      if ( (_DWORD)result == 2 )
        break;
      --v8;
      *((_BYTE *)this + 528) = 1;
      if ( *((_BYTE *)a2 + 136) != 0 && (v4 == 8) != ((*((_DWORD *)this + 8) & 0x40) != 0) )
        goto LABEL_17;
    }
    *((_QWORD *)this + 4) = v9;
LABEL_22:
    v10 = (_QWORD *)((char *)this + 64);
LABEL_18:
    v11 = *((_BYTE *)a2 + 137);
    if ( v11 == 2 )
    {
      *v7 = v8;
      return result;
    }
    if ( ((v11 - 4) & 0xFB) == 0 )
    {
      *v10 = v8;
      return result;
    }
    return 2;
  }
  result = (*((__int64 (**)(void))a2 + 11))();
  if ( (_DWORD)result != 1 && (_DWORD)result != 2 )
    return 0;
  return result;
}


// ==================== 0x1800181a0: ?ExecuteSubOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteSubOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        char *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  unsigned __int64 v9; // r11
  __int64 v10; // r10
  int v11; // ecx
  unsigned __int64 v12; // rax
  __int64 v13; // rdi
  __int64 v14; // r9
  unsigned int v15; // ecx
  __int64 v16; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  __int16 v19; // ax
  __int64 v20; // rcx
  __int64 v21; // r8
  char v22; // al
  int v23; // ecx
  int v24; // edx

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v20 = *a4;
    v21 = (char)*a5;
    v22 = *a5 - v20;
    v9 = v22;
    *a5 = v22;
    v10 = v20 & v22 | ~v21 & (v20 | v22);
    v11 = ((char)v10 ^ ((char)v10 >> 1)) >> 6;
    v12 = (unsigned __int64)v10 >> 7;
    goto LABEL_12;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v17 = *(__int16 *)a4;
    v18 = *(__int16 *)a5;
    v19 = *(_WORD *)a5 - v17;
    v9 = v19;
    *(_WORD *)a5 = v19;
    v10 = v17 & v19 | ~v18 & (v17 | v19);
    v11 = ((__int16)v10 ^ ((__int16)v10 >> 1)) >> 14;
    v12 = (unsigned __int64)v10 >> 15;
LABEL_12:
    LODWORD(v12) = v12 & 1;
    goto LABEL_13;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v13 = *(int *)a4;
    v14 = *(int *)a5;
    v15 = v14 - v13;
    v9 = (int)v14 - (int)v13;
    if ( a3 != 0 )
      *(_QWORD *)a5 = v15;
    else
      *(_DWORD *)a5 = v15;
    v16 = ~v14;
    v10 = v13 & (int)v15 | v16 & (v13 | (int)v15);
    v11 = (int)(v10 ^ ((int)(v13 & v15 | v16 & (v13 | v15)) >> 1)) >> 30;
    v12 = (unsigned __int64)v10 >> 31;
    goto LABEL_12;
  }
  if ( *((_BYTE *)a2 + 24) != 8 )
    return result;
  v7 = *(_QWORD *)a4;
  v8 = ~*(_QWORD *)a5;
  v9 = *(_QWORD *)a5 - *(_QWORD *)a4;
  *(_QWORD *)a5 = v9;
  v10 = v7 & v9 | v8 & (v7 | v9);
  v11 = (v10 >> 62) ^ (v10 >> 63);
  v12 = (unsigned __int64)v10 >> 63;
LABEL_13:
  v23 = *((_DWORD *)this + 8) ^ (*((_DWORD *)this + 8) ^ (v11 << 11)) & 0x800;
  *((_DWORD *)this + 8) = v23;
  v24 = v23 & 0xFFFFFFEE | v12 & 0xFFFFFFEF | (2 * (_BYTE)v10) & 0x10;
  *((_DWORD *)this + 8) = (v24
                         ^ ((unsigned __int8)v24
                          ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v9 >> 4) ^ v9 & 0xF))))
                         & 4)
                        & 0xFFFFFF3F
                        | (v9 >> 63 << 7)
                        | (v9 == 0 ? 0x40 : 0);
  return 0;
}


// ==================== 0x180018380: ?ExecuteTestOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteTestOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 result; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v7 = *(char *)a4;
    v8 = *(char *)a5;
    goto LABEL_9;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v7 = *(__int16 *)a4;
    v8 = *(__int16 *)a5;
    goto LABEL_9;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    v7 = *(int *)a4;
    v8 = *(int *)a5;
LABEL_9:
    v6 = v7 & v8;
    goto LABEL_10;
  }
  if ( *((_BYTE *)a2 + 24) != 8 )
    return result;
  v6 = *a5 & *a4;
LABEL_10:
  *((_DWORD *)this + 8) = ((v6 == 0 ? 0x40 : 0) | *((_DWORD *)this + 8) & 0xFFFFF73E | ((unsigned __int64)v6 >> 63 << 7))
                        ^ ((unsigned __int8)((v6 == 0 ? 0x40 : 0) | *((_BYTE *)this + 32) & 0x3E | ((v6 < 0) << 7))
                         ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v6 >> 4) ^ v6 & 0xF))))
                        & 4;
  return 0;
}


// ==================== 0x180018440: ?ExecuteTrue@EmulatorVp@@AEAAHQEAUPARSED_INSTRUCTION@1@QEATRFLAGS@1@@Z ====================
__int64 __fastcall EmulatorVp::ExecuteTrue(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union EmulatorVp::RFLAGS *const a3)
{
  return 1;
}


// ==================== 0x180018450: ?ExecuteXaddOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteXaddOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _BYTE *a4,
        volatile signed __int32 *a5)
{
  __int64 result; // rax
  unsigned __int64 v9; // rax
  signed __int64 v10; // rdx
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r9
  volatile signed __int32 *v13; // rdi
  __int64 v14; // rbx
  __int64 v15; // rax
  int v16; // r8d
  unsigned int v17; // ecx
  unsigned int v18; // edx
  __int64 v19; // rbx
  volatile signed __int32 *v20; // rdi
  __int16 v21; // bx
  __int16 v22; // ax
  volatile signed __int32 *v23; // rdi
  char v24; // bl
  char v25; // al
  EmulatorVp *v26[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v27; // [rsp+68h] [rbp+28h] BYREF

  v27 = 0;
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v23 = a5;
    v26[0] = (EmulatorVp *)(unsigned __int8)*a4;
    v24 = *(_BYTE *)a5;
    v27 = *(unsigned __int8 *)a5;
    EmulatorVp::ExecuteAddOp(this, a2, a3, (char *)v26, &v27);
    v25 = v27;
    *a4 = v24;
    *(_BYTE *)v23 = v25;
    return 0;
  }
  if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v20 = a5;
    v26[0] = (EmulatorVp *)*(unsigned __int16 *)a4;
    v21 = *(_WORD *)a5;
    v27 = *(unsigned __int16 *)a5;
    EmulatorVp::ExecuteAddOp(this, a2, a3, (char *)v26, &v27);
    v22 = v27;
    *(_WORD *)a4 = v21;
    *(_WORD *)v20 = v22;
    return 0;
  }
  result = 2;
  if ( *((_BYTE *)a2 + 24) == 4 )
  {
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v26[0] = (EmulatorVp *)*(int *)a4;
      v10 = _InterlockedExchangeAdd(a5, (unsigned int)v26[0]);
      v11 = (unsigned __int64)v26[0];
      *(_QWORD *)a4 = (unsigned int)v10;
      v12 = (int)v11 + (int)v10;
      goto LABEL_11;
    }
    v13 = a5;
    v26[0] = (EmulatorVp *)*(unsigned int *)a4;
    v19 = *(unsigned int *)a5;
    v27 = v19;
    EmulatorVp::ExecuteAddOp(this, a2, a3, (char *)v26, &v27);
    *(_QWORD *)a4 = v19;
    if ( a3 == 0 )
    {
      *v13 = v27;
      return 0;
    }
    v15 = (unsigned int)v27;
  }
  else
  {
    if ( *((_BYTE *)a2 + 24) != 8 )
      return result;
    v9 = *(_QWORD *)a4;
    v26[0] = *(EmulatorVp **)a4;
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v10 = _InterlockedExchangeAdd64((volatile signed __int64 *)a5, v9);
      v11 = (unsigned __int64)v26[0];
      *(_QWORD *)a4 = v10;
      v12 = v11 + v10;
LABEL_11:
      v16 = v10 & v11 | ~(_DWORD)v12 & (v10 | v11);
      v17 = *((_DWORD *)this + 8) & 0xFFFFFFFE | (((v10 & v11 | ~v12 & (v10 | v11)) & 0x80000000) != 0);
      *((_DWORD *)this + 8) = v17;
      v18 = (v17
           ^ ((unsigned __int16)v17
            ^ (unsigned __int16)((unsigned __int16)((v16 ^ (v16 >> 1)) >> 30) << 11))
           & 0x800)
          & 0xFFFFFFEF
          | (2 * (_BYTE)v16) & 0x10;
      *((_DWORD *)this + 8) = (v18
                             ^ ((unsigned __int8)v18
                              ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v12 >> 4) ^ v12 & 0xF))))
                             & 4)
                            & 0xFFFFFF3F
                            | (v12 >> 63 << 7)
                            | (v12 == 0 ? 0x40 : 0);
      return 0;
    }
    v13 = a5;
    v27 = *(_QWORD *)a5;
    v14 = v27;
    EmulatorVp::ExecuteAddOp(this, a2, a3, (char *)v26, &v27);
    v15 = v27;
    *(_QWORD *)a4 = v14;
  }
  *(_QWORD *)v13 = v15;
  return 0;
}


// ==================== 0x180018670: ?ExecuteXchgOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteXchgOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        __int32 *a4,
        volatile __int32 *a5)
{
  __int64 result; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int16 v8; // cx
  __int16 v9; // dx
  char v10; // cl
  char v11; // dl

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v10 = *(_BYTE *)a5;
      *(_BYTE *)a5 = *(_BYTE *)a4;
      *(_BYTE *)a4 = v10;
    }
    else
    {
      v11 = *(_BYTE *)a4;
      *(_BYTE *)a4 = *(_BYTE *)a5;
      *(_BYTE *)a5 = v11;
    }
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
    {
      v8 = *(_WORD *)a5;
      *(_WORD *)a5 = *(_WORD *)a4;
      *(_WORD *)a4 = v8;
    }
    else
    {
      v9 = *(_WORD *)a4;
      *(_WORD *)a4 = *(_WORD *)a5;
      *(_WORD *)a5 = v9;
    }
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        *(_QWORD *)a4 = (unsigned int)_InterlockedExchange(a5, *a4);
      }
      else
      {
        v7 = (unsigned int)*a4;
        *(_QWORD *)a4 = *(unsigned int *)a5;
        *(_QWORD *)a5 = v7;
      }
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      if ( (*((_BYTE *)a2 + 8) & 4) != 0 )
      {
        *(_QWORD *)a4 = _InterlockedExchange64((volatile __int64 *)a5, *(_QWORD *)a4);
      }
      else
      {
        v6 = *(_QWORD *)a4;
        *(_QWORD *)a4 = *(_QWORD *)a5;
        *(_QWORD *)a5 = v6;
      }
    }
  }
  return 0;
}


// ==================== 0x180018750: ?ExecuteXlatInstruction@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::ExecuteXlatInstruction(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2)
{
  EmulatorVp::EmuStatus result; // eax
  char v4; // cl
  __int64 v6; // rsi
  __int64 v7; // rbx
  unsigned int v8; // ecx
  void *v9; // [rsp+50h] [rbp-A8h] BYREF
  _BYTE v10[112]; // [rsp+60h] [rbp-98h] BYREF

  result = 2;
  v4 = *((_BYTE *)a2 + 192);
  switch ( v4 )
  {
    case 2:
      v6 = *((unsigned __int16 *)this + 48);
      break;
    case 4:
      v6 = *((unsigned int *)this + 24);
      break;
    case 8:
      v6 = *((_QWORD *)this + 12);
      break;
    default:
      return result;
  }
  v7 = *((unsigned __int8 *)this + 48);
  memset_0(v10, 0, sizeof(v10));
  v8 = *((unsigned __int8 *)a2 + 24);
  v9 = nullptr;
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             *((_QWORD *)a2 + 13),
             (EmulatorVp::RegisterSpecifier)8,
             v7 + v6,
             v8,
             (struct EmulatorVp::GVA_LINK **const)a2 + 14,
             (struct EmulatorVp::MEMORY_OPERATION *const)v10,
             &v9);
  if ( result != 1 && result != 2 )
  {
    EmulatorVp::FinishReadMemoryOperation(this, (struct EmulatorVp::MEMORY_OPERATION *)v10);
    EmulatorVp::ExecuteMovOp(this, a2, 1, v9, (_BYTE *)this + 48);
    return 0;
  }
  return result;
}


// ==================== 0x180018870: ?ExecuteXorOp@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@HPEAX1@Z ====================
__int64 __fastcall EmulatorVp::ExecuteXorOp(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        int a3,
        _BYTE *a4,
        _BYTE *a5)
{
  __int64 result; // rax
  __int64 v8; // r8
  int v9; // ecx
  __int16 v10; // cx
  char v11; // cl

  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v11 = *a4 ^ *a5;
    v8 = v11;
    *a5 = v11;
  }
  else if ( *((_BYTE *)a2 + 24) == 2 )
  {
    v10 = *(_WORD *)a4 ^ *(_WORD *)a5;
    v8 = v10;
    *(_WORD *)a5 = v10;
  }
  else
  {
    result = 2;
    if ( *((_BYTE *)a2 + 24) == 4 )
    {
      v9 = *(_DWORD *)a4 ^ *(_DWORD *)a5;
      v8 = v9;
      if ( a3 != 0 )
        *(_QWORD *)a5 = (unsigned int)v9;
      else
        *(_DWORD *)a5 = v9;
    }
    else
    {
      if ( *((_BYTE *)a2 + 24) != 8 )
        return result;
      v8 = *(_QWORD *)a4 ^ *(_QWORD *)a5;
      *(_QWORD *)a5 = v8;
    }
  }
  *((_DWORD *)this + 8) = ((v8 == 0 ? 0x40 : 0) | *((_DWORD *)this + 8) & 0xFFFFF73E | ((unsigned __int64)v8 >> 63 << 7))
                        ^ ((unsigned __int8)((v8 == 0 ? 0x40 : 0) | *((_BYTE *)this + 32) & 0x3E | ((v8 < 0) << 7))
                         ^ (unsigned __int8)(4 * (0x9669u >> (((unsigned __int8)v8 >> 4) ^ v8 & 0xF))))
                        & 4;
  return 0;
}


// ==================== 0x180018954: ?FetchEightBytes@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@QEA_K@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::FetchEightBytes(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int64 *const a3)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::MakeInstructionByteOffsetValid(this, a2, *((_DWORD *)this + 1314) + 7);
  if ( result != 1 && result != 2 )
  {
    *a3 = *(_QWORD *)((char *)a2 + *((unsigned int *)this + 1314) + 48);
    *((_DWORD *)this + 1314) += 8;
    return 0;
  }
  return result;
}


// ==================== 0x1800189b8: ?FetchFourBytes@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@QEAI@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::FetchFourBytes(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned int *const a3)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::MakeInstructionByteOffsetValid(this, a2, *((_DWORD *)this + 1314) + 3);
  if ( result != 1 && result != 2 )
  {
    *a3 = *(_DWORD *)((char *)a2 + *((unsigned int *)this + 1314) + 48);
    *((_DWORD *)this + 1314) += 4;
    return 0;
  }
  return result;
}


// ==================== 0x180018a18: ?FetchOneByte@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@QEAE@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::FetchOneByte(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 *const a3)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::MakeInstructionByteOffsetValid(this, a2, *((_DWORD *)this + 1314));
  if ( result != 1 && result != 2 )
  {
    *a3 = *((_BYTE *)a2 + (unsigned int)(*((_DWORD *)this + 1314))++ + 48);
    return 0;
  }
  return result;
}


// ==================== 0x180018a74: ?FetchTwoBytes@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@QEAG@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::FetchTwoBytes(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int16 *const a3)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::MakeInstructionByteOffsetValid(this, a2, *((_DWORD *)this + 1314) + 1);
  if ( result != 1 && result != 2 )
  {
    *a3 = *(_WORD *)((char *)a2 + *((unsigned int *)this + 1314) + 48);
    *((_DWORD *)this + 1314) += 2;
    return 0;
  }
  return result;
}


// ==================== 0x180018ad8: ?FinishReadMemoryOperation@EmulatorVp@@AEAAXPEAUMEMORY_OPERATION@1@@Z ====================
void __fastcall EmulatorVp::FinishReadMemoryOperation(EmulatorVp *this, struct EmulatorVp::MEMORY_OPERATION *a2)
{
  unsigned int v4; // r14d
  unsigned __int8 *v5; // rdi
  unsigned int v6; // r9d
  __int64 v7; // rsi
  unsigned int i; // ebp
  _QWORD *v9; // rcx
  struct IMmioHandlerContext *v10; // rdx

  if ( *(_BYTE *)a2 != 0 && (*((_BYTE *)a2 + 40) & 1) != 0 )
  {
    v4 = *((_DWORD *)a2 + 6);
    v5 = (unsigned __int8 *)a2 + 48;
    v6 = *((_DWORD *)a2 + 7);
    v7 = 0;
    for ( i = *((_DWORD *)a2 + 8); (unsigned int)v7 < *((_DWORD *)a2 + 1); i = v4 )
    {
      v9 = *((_QWORD **)a2 + v7 + 1);
      v10 = (struct IMmioHandlerContext *)v9[4];
      if ( v10 != nullptr )
      {
        EmulatorVp::DispatchMmioOperation(this, v10, v6 + (v9[3] << 12), i, v5, 0);
      }
      else if ( v9[5] != 0 )
      {
        memcpy_0(v5, (const void *)(v9[8] + v6), i);
      }
      else
      {
        memset_0(v5, 255, i);
      }
      v4 -= i;
      v5 += i;
      v6 = 0;
      v7 = (unsigned int)(v7 + 1);
    }
  }
}


// ==================== 0x180018bbc: ?FinishWriteMemoryOperation@EmulatorVp@@AEAAXPEAUMEMORY_OPERATION@1@@Z ====================
void __fastcall EmulatorVp::FinishWriteMemoryOperation(EmulatorVp *this, struct EmulatorVp::MEMORY_OPERATION *a2)
{
  EmulatorVp *v3; // r10
  unsigned int v4; // r13d
  unsigned __int8 *v5; // r12
  unsigned int v6; // ecx
  __int64 v7; // r15
  unsigned int i; // r14d
  __int64 v9; // rbp
  struct IMmioHandlerContext *v10; // rdx
  __int64 v11; // rbx

  v3 = this;
  if ( *(_BYTE *)a2 == 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)a2 + 1) + 40LL) + 48LL))(
      *(_QWORD *)(*((_QWORD *)a2 + 1) + 40LL),
      0,
      *((unsigned int *)a2 + 7) + (*(_QWORD *)(*((_QWORD *)a2 + 1) + 24LL) << 12),
      *((unsigned int *)a2 + 8),
      *((unsigned int *)a2 + 7) + *(_QWORD *)(*((_QWORD *)a2 + 1) + 64LL));
    return;
  }
  if ( (*((_BYTE *)a2 + 40) & 2) != 0 )
  {
    v4 = *((_DWORD *)a2 + 6);
    v5 = (unsigned __int8 *)a2 + 48;
    v6 = *((_DWORD *)a2 + 7);
    v7 = 0;
    for ( i = *((_DWORD *)a2 + 8); (unsigned int)v7 < *((_DWORD *)a2 + 1); i = v4 )
    {
      v9 = *((_QWORD *)a2 + v7 + 1);
      v10 = *(struct IMmioHandlerContext **)(v9 + 32);
      if ( v10 != nullptr )
      {
        EmulatorVp::DispatchMmioOperation(v3, v10, v6 + (*(_QWORD *)(v9 + 24) << 12), i, v5, 1u);
      }
      else
      {
        if ( *(_QWORD *)(v9 + 40) == 0 || (*(_BYTE *)(v9 + 56) & 2) != 0 )
          goto LABEL_11;
        v11 = v6;
        memcpy_0((void *)(v6 + *(_QWORD *)(v9 + 64)), v5, i);
        (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, unsigned __int8 *))(**(_QWORD **)(v9 + 40) + 48LL))(
          *(_QWORD *)(v9 + 40),
          0,
          v11 + (*(_QWORD *)(v9 + 24) << 12),
          i,
          v5);
      }
      v3 = this;
LABEL_11:
      v4 -= i;
      v5 += i;
      v6 = 0;
      v7 = (unsigned int)(v7 + 1);
    }
  }
}


// ==================== 0x180018d08: ?FlushCaches@EmulatorVp@@AEAAXXZ ====================
void __fastcall EmulatorVp::FlushCaches(EmulatorVp *this)
{
  __int64 v2; // rcx
  __int64 *v3; // r14
  __int64 i; // rbp
  __int64 j; // rdi
  __int64 v6; // rcx

  EmulatorVp::FlushInstructionCache(this);
  v3 = (__int64 *)(v2 + 616);
  for ( i = 32; i != 0; --i )
  {
    for ( j = *v3; j != 0; j = *(_QWORD *)(j + 80) )
    {
      v6 = *(_QWORD *)(j + 32);
      if ( v6 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
      if ( *(_QWORD *)(j + 40) != 0 )
      {
        if ( *(_QWORD *)(j + 64) != 0 )
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, *(_QWORD *)(j + 72));
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(j + 40) + 8LL))(*(_QWORD *)(j + 40));
      }
    }
    *v3++ = 0;
  }
  *((_DWORD *)this + 922) = 0;
  EmulatorVp::FlushIoPortTranslationCache(this);
  _InterlockedExchange((volatile __int32 *)this + 147, 0);
}


// ==================== 0x180018dcc: ?FlushInstructionCache@EmulatorVp@@AEAAXXZ ====================
void __fastcall EmulatorVp::FlushInstructionCache(EmulatorVp *this)
{
  __int64 *v1; // rdx
  __int64 i; // r8
  __int64 j; // rax

  v1 = (__int64 *)((char *)this + 616);
  *((_DWORD *)this + 1313) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_QWORD *)this + 658) = 0;
  for ( i = 32; i != 0; --i )
  {
    for ( j = *v1; j != 0; j = *(_QWORD *)(j + 80) )
      *(_BYTE *)(j + 16) = 0;
    ++v1;
  }
  *((_BYTE *)this + 5288) = 0;
}


// ==================== 0x180018e18: ?FlushIoPortTranslationCache@EmulatorVp@@AEAAXXZ ====================
void __fastcall EmulatorVp::FlushIoPortTranslationCache(EmulatorVp *this)
{
  _QWORD **v2; // rbx
  __int64 i; // rbp
  _QWORD *j; // rdi

  v2 = (_QWORD **)((char *)this + 3696);
  for ( i = 64; i != 0; --i )
  {
    for ( j = *v2; j != nullptr; j = (_QWORD *)j[1] )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*j + 8LL))(*j);
    *v2++ = nullptr;
  }
  *((_DWORD *)this + 1308) = 0;
}


// ==================== 0x180018e88: ?GenerateEvent@EmulatorVp@@AEAAXPEAT_HV_X64_PENDING_EVENT@@@Z ====================
void __fastcall EmulatorVp::GenerateEvent(EmulatorVp *this, __m128i *a2, __int64 a3, __int64 a4)
{
  __m128i v4; // xmm0
  __int64 v6; // rcx
  __m128i v7; // xmm1
  __int64 v8; // rdx
  _DWORD v9[4]; // [rsp+30h] [rbp-48h] BYREF
  __m128i v10[2]; // [rsp+40h] [rbp-38h] BYREF

  v4 = *a2;
  v6 = *(_QWORD *)this;
  v7 = a2[1];
  v9[0] = 65540;
  v9[1] = 65541;
  v10[0] = v4;
  LOBYTE(a4) = 2;
  v8 = *((unsigned int *)this + 2);
  v10[1] = v7;
  if ( (*(unsigned int (__fastcall **)(__int64, __int64, _DWORD *, __int64, __m128i *))(*(_QWORD *)v6 + 64LL))(
         v6,
         v8,
         v9,
         a4,
         v10) != 0 )
    *((_BYTE *)this + 528) = 1;
}


// ==================== 0x180018f0c: ?GenerateProtectionFault@EmulatorVp@@AEAAXE@Z ====================
void __fastcall EmulatorVp::GenerateProtectionFault(EmulatorVp *this, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r8
  __m128i v5[2]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, sizeof(v5));
  v5[0].m128i_i8[0] = 1;
  v4 = v5[0].m128i_i16[0] & 0xFEFF | ((13 - (unsigned int)(a2 != 0)) << 16);
  LODWORD(v4) = v4 | 0x100;
  v5[0].m128i_i64[0] = (unsigned int)v4;
  EmulatorVp::GenerateEvent(this, v5, v4, a4);
}


// ==================== 0x180018f60: ?GetCetConfig@EmulatorVp@@AEAAJPEATCetConfig@1@@Z ====================
__int64 __fastcall EmulatorVp::GetCetConfig(EmulatorVp *this, union EmulatorVp::CetConfig *a2, __int64 a3, __int64 a4)
{
  bool v6; // zf
  __int64 v7; // rcx
  __int64 v8; // rdx
  int v10[4]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v11; // [rsp+40h] [rbp-28h] BYREF

  if ( *((_BYTE *)this + 543) == 0 )
  {
    if ( (*((_DWORD *)this + 112) & 0x800000) != 0 && (*((_BYTE *)this + 416) & 1) != 0 )
    {
      v6 = *((_BYTE *)this + 536) == 3;
      v7 = *(_QWORD *)this;
      v8 = *((unsigned int *)this + 2);
      v10[0] = !v6 + 524428;
      LOBYTE(a4) = 1;
      v11 = 0;
      if ( (*(unsigned int (__fastcall **)(__int64, __int64, int *, __int64, __int128 *))(*(_QWORD *)v7 + 56LL))(
             v7,
             v8,
             v10,
             a4,
             &v11) == 0 )
        return 2147500037LL;
      *((_QWORD *)this + 68) = v11;
    }
    else
    {
      *((_QWORD *)this + 68) = 0;
    }
    *((_BYTE *)this + 543) = 1;
  }
  *(_QWORD *)a2 = *((_QWORD *)this + 68);
  return 0;
}


// ==================== 0x180019034: ?GetGvaContext@EmulatorVp@@AEAA?AW4EmuStatus@1@_K0QEAPEAUGVA_LINK@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::GetGvaContext(
        EmulatorVp *this,
        __int64 a2,
        unsigned __int64 a3,
        struct EmulatorVp::GVA_LINK **const a4)
{
  EmulatorVp::EmuStatus result; // eax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdi
  struct EmulatorVp::GVA_LINK *v10; // rbx
  unsigned __int64 v11; // rdx
  struct EmulatorVp::GVA_LINK *v12; // rax
  struct EmulatorVp::GVA_LINK *v13; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 147) != 0 )
    return 1;
  v8 = a2 | 1;
  if ( (a2 & 2) == 0 )
    v8 = a2;
  v9 = v8;
  if ( (v8 & 1) != 0 && *((_BYTE *)this + 542) != 0 && (*((_DWORD *)this + 8) & 0x40000) == 0 )
    v9 = v8 | 0x100;
  v10 = *a4;
  v11 = a3 >> 12;
  if ( *a4 == nullptr || *(_QWORD *)v10 != v11 )
  {
    v10 = *((struct EmulatorVp::GVA_LINK **)this + ((a3 >> 12) & 0x1F) + 77);
    v13 = v10;
    if ( v10 != nullptr )
    {
      v12 = v10;
      while ( *(_QWORD *)v10 != v11 )
      {
        v10 = *((struct EmulatorVp::GVA_LINK **)v12 + 10);
        v13 = v10;
        v12 = v10;
        if ( v10 == nullptr )
          goto LABEL_15;
      }
    }
    else
    {
LABEL_15:
      result = (unsigned int)EmulatorVp::AllocateGvaEntry(this, v11, &v13);
      if ( result == 1 || result == 2 )
        return result;
      v10 = v13;
    }
  }
  result = EmulatorVp::UpdateGvaContext(this, v9, a3, v10);
  if ( result != 1 && result != 2 )
  {
    *a4 = v10;
    return 0;
  }
  return result;
}


// ==================== 0x180019130: ?GetIoPortHandler@EmulatorVp@@AEAA?AW4EmuStatus@1@GEHHQEAPEAUIIoPortHandlerContext@@@Z ====================
__int64 __fastcall EmulatorVp::GetIoPortHandler(
        EmulatorVp *this,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        struct IIoPortHandlerContext **const a6)
{
  unsigned __int16 v7; // r12
  __int64 v8; // r9
  unsigned int v9; // ebx
  struct IIoPortHandlerContext *v10; // rdx
  __int64 v11; // rbp
  struct IIoPortHandlerContext **i; // rdi
  struct IIoPortHandlerContext *v13; // r15
  __int64 v15; // rax
  struct IIoPortHandlerContext **v16; // rcx
  struct IIoPortHandlerContext *v17; // [rsp+40h] [rbp-38h] BYREF

  v7 = a2;
  if ( *((_DWORD *)this + 147) != 0 )
    return 1;
  v17 = nullptr;
  v8 = (unsigned int)-a4;
  v9 = ((_DWORD)v8 != 0) + 1;
  switch ( (unsigned __int8)a3 )
  {
    case 1u:
      v9 |= 4u;
      break;
    case 2u:
      v9 |= 8u;
      break;
    case 4u:
      v9 |= 0x10u;
      break;
    default:
      break;
  }
  if ( *a6 != nullptr
    && (v9 & (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)*a6 + 32LL))(
               *a6,
               a2,
               a3,
               v8)) == v9
    && (*(unsigned __int16 (__fastcall **)(_QWORD))(*(_QWORD *)*a6 + 40LL))(*a6) <= v7
    && v7 <= (*(unsigned __int16 (__fastcall **)(_QWORD))(*(_QWORD *)*a6 + 48LL))(*a6) )
  {
    v10 = *a6;
  }
  else
  {
    v11 = v7 & 0x3F;
    for ( i = *((struct IIoPortHandlerContext ***)this + v11 + 462); i != nullptr; i = (struct IIoPortHandlerContext **)i[1] )
    {
      v13 = *i;
      if ( (v9 & (*(unsigned int (__fastcall **)(struct IIoPortHandlerContext *))(*(_QWORD *)*i + 32LL))(*i)) == v9
        && (*(unsigned __int16 (__fastcall **)(struct IIoPortHandlerContext *))(*(_QWORD *)v13 + 40LL))(v13) <= v7
        && v7 <= (*(unsigned __int16 (__fastcall **)(struct IIoPortHandlerContext *))(*(_QWORD *)v13 + 48LL))(v13) )
      {
        v10 = *i;
        goto LABEL_25;
      }
    }
    if ( *((_DWORD *)this + 1308) == 64 )
      return 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, struct IIoPortHandlerContext **))(**(_QWORD **)this + 24LL))(
           *(_QWORD *)this,
           *((unsigned int *)this + 2),
           v7,
           v9,
           a5,
           &v17) < 0 )
      return 2;
    v10 = v17;
    if ( v17 != nullptr )
    {
      v15 = *((unsigned int *)this + 1308);
      v16 = (struct IIoPortHandlerContext **)((char *)this + 16 * v15 + 4208);
      *((_DWORD *)this + 1308) = v15 + 1;
      *v16 = v10;
      v16[1] = *((struct IIoPortHandlerContext **)this + v11 + 462);
      v10 = v17;
      *((_QWORD *)this + v11 + 462) = v16;
    }
  }
LABEL_25:
  *a6 = v10;
  return 0;
}


// ==================== 0x180019310: ?GetRegisterWorkAddress@EmulatorVp@@AEAAPEAXQEAUPARSED_INSTRUCTION@1@EH@Z ====================
char *__fastcall EmulatorVp::GetRegisterWorkAddress(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 a3,
        int a4)
{
  __int64 v4; // r11
  bool v5; // zf
  unsigned int v6; // r10d
  unsigned int v7; // r9d
  int v8; // r9d
  int v9; // r10d

  v4 = 0;
  v5 = a4 == 0;
  v6 = 0;
  v7 = *((_DWORD *)a2 + 3);
  if ( !v5 )
    v7 >>= 2;
  v8 = 8 * (v7 & 1);
  if ( *((_BYTE *)a2 + 24) == 1 )
  {
    v9 = a3;
    if ( (*((_BYTE *)a2 + 12) & 0x10) == 0 )
    {
      v6 = a3 & 3;
      LOBYTE(v4) = a3 >= 4u;
      return (char *)this + 16 * v6 + v4 + 48;
    }
    goto LABEL_9;
  }
  if ( *((_BYTE *)a2 + 24) == 2 || *((_BYTE *)a2 + 24) == 4 || *((_BYTE *)a2 + 24) == 8 )
  {
    v9 = a3;
LABEL_9:
    v6 = v8 | v9;
  }
  return (char *)this + 16 * v6 + v4 + 48;
}


// ==================== 0x18001938c: ?MakeInstructionByteOffsetValid@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@I@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::MakeInstructionByteOffsetValid(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v4; // r12d
  unsigned __int64 v7; // r14
  unsigned int v8; // edi
  unsigned __int64 v9; // rdi
  unsigned int i; // eax
  signed __int64 v11; // rsi
  EmulatorVp::EmuStatus result; // eax
  __int64 v13; // r10
  unsigned int v14; // esi
  _QWORD *v15; // r9
  unsigned int v16; // edx
  unsigned int v17; // r15d
  struct IMmioHandlerContext *v18; // rdx
  int v20; // ecx
  __int64 v21; // rax

  v4 = a3;
  if ( (unsigned int)a3 >= 0x10 )
    return 2;
  v7 = *((_QWORD *)a2 + 4);
  if ( *((_BYTE *)this + 538) != 0 )
  {
    v8 = 16;
  }
  else
  {
    v9 = *((unsigned int *)this + 82);
    if ( v7 > v9 )
      return 2;
    v8 = v9 - v7 + 1;
    if ( (unsigned int)a3 >= v8 )
      return 2;
    v7 += *((_QWORD *)this + 40);
  }
  for ( i = *((_DWORD *)a2 + 11); ; *((_DWORD *)a2 + 11) = i )
  {
    if ( i > v4 )
      return 0;
    v11 = v7 + i;
    if ( *((_BYTE *)this + 538) != 0
      && v11 >> 47 != -1
      && v11 >> 47 != 0
      && (v11 >> 56 != -1 && v11 >> 56 != 0 || *((_BYTE *)this + 539) == 0) )
    {
      break;
    }
    result = EmulatorVp::GetGvaContext(this, 4, v11, (struct EmulatorVp::GVA_LINK **const)this + 658);
    if ( result == 1 || result == 2 )
      return result;
    v13 = *((unsigned int *)a2 + 11);
    v14 = v11 & 0xFFF;
    v15 = *((_QWORD **)this + 658);
    v16 = 4096 - v14;
    if ( 16 - (_DWORD)v13 + v14 <= 0x1000 )
      v16 = 16 - v13;
    v17 = v8 - v13;
    if ( v16 + (unsigned int)v13 <= v8 )
      v17 = v16;
    if ( v15[5] != 0 )
    {
      memcpy_0((char *)a2 + v13 + 48, (const void *)(v15[8] + v14), v17);
    }
    else
    {
      v18 = (struct IMmioHandlerContext *)v15[4];
      if ( v18 == nullptr )
        return 2;
      if ( !_BitScanForward((unsigned int *)&v20, v14 & 7) )
        LOBYTE(v20) = 3;
      v21 = (unsigned int)(1 << v20);
      if ( v17 < (unsigned int)v21 )
        v21 = v17;
      v17 = dword_18001E280[v21];
      if ( EmulatorVp::DispatchMmioOperation(this, v18, v14 + (v15[3] << 12), v17, (unsigned __int8 *)a2 + v13 + 48, 2u) == 0 )
        return 2;
    }
    i = v17 + *((_DWORD *)a2 + 11);
  }
  EmulatorVp::GenerateProtectionFault(this, 0, a3, a4);
  return 2;
}


// ==================== 0x180019580: ?PeekOneByte@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@QEAE@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::PeekOneByte(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        unsigned __int8 *const a3,
        __int64 a4)
{
  EmulatorVp::EmuStatus result; // eax

  result = EmulatorVp::MakeInstructionByteOffsetValid(this, a2, *((unsigned int *)this + 1314), a4);
  if ( result != 1 && result != 2 )
  {
    *a3 = *((_BYTE *)a2 + *((unsigned int *)this + 1314) + 48);
    return 0;
  }
  return result;
}


// ==================== 0x1800195d8: ?ReadStackPointer@EmulatorVp@@AEAA_KXZ ====================
unsigned __int64 __fastcall EmulatorVp::ReadStackPointer(EmulatorVp *this)
{
  if ( *((_BYTE *)this + 538) != 0 )
    return *((_QWORD *)this + 14);
  if ( (*((_WORD *)this + 175) & 0x4000) != 0 )
    return *((unsigned int *)this + 28);
  return *((unsigned __int16 *)this + 56);
}


// ==================== 0x180019608: ?SetNextRip@EmulatorVp@@AEAAXQEAUPARSED_INSTRUCTION@1@_K@Z ====================
void __fastcall EmulatorVp::SetNextRip(EmulatorVp *this, struct EmulatorVp::PARSED_INSTRUCTION *const a2, __int64 a3)
{
  __int64 v3; // rax

  if ( *((_BYTE *)this + 538) == 0 )
  {
    if ( *((_BYTE *)this + 540) != 0 )
      a3 = (unsigned __int16)a3;
    else
      a3 = (unsigned int)a3;
  }
  if ( *((_BYTE *)a2 + 64) == 0 )
    goto LABEL_9;
  v3 = *((_QWORD *)this + 655) + 200LL * *((unsigned int *)a2 + 18);
  if ( a3 != *(_QWORD *)(v3 + 32) || *((_WORD *)this + 166) != *(_WORD *)(v3 + 40) )
  {
    *((_BYTE *)a2 + 64) = 0;
LABEL_9:
    *((_QWORD *)a2 + 9) = a3;
  }
}


// ==================== 0x180019660: ?SetupForEmulation@EmulatorVp@@AEAAHXZ ====================
__int64 __fastcall EmulatorVp::SetupForEmulation(EmulatorVp *this)
{
  __int64 v1; // r10
  unsigned __int8 v3; // r8
  __int64 v4; // rcx
  bool v5; // al
  unsigned int v6; // ecx
  bool v7; // cf
  bool v8; // zf
  int v9; // ecx
  char v10; // r9
  int v11; // eax
  bool v12; // al

  v1 = *((_QWORD *)this + 52);
  v3 = (*((_BYTE *)this + 350) >> 5) & 3;
  *((_BYTE *)this + 536) = v3;
  if ( (v1 & 0x40000) != 0 && (*((_DWORD *)this + 8) & 0x40000) != 0 && v3 == 3 )
    return 0;
  v4 = *((_QWORD *)this + 4) & 0x20000LL;
  *((_BYTE *)this + 541) = v4 != 0;
  v5 = v4 != 0 || (v1 & 1) == 0;
  v6 = (*((_DWORD *)this + 8) >> 12) & 3;
  *((_BYTE *)this + 540) = v5;
  v7 = v3 < v6;
  v8 = v3 == v6;
  *((_BYTE *)this + 538) = 0;
  v9 = *((_DWORD *)this + 120);
  *((_BYTE *)this + 552) = v7 || v8;
  v10 = 0;
  *((_BYTE *)this + 537) = (v9 & 0x400) != 0;
  if ( (v9 & 0x400) != 0 && (*((_WORD *)this + 167) & 0x2000) != 0 )
  {
    v11 = *((_DWORD *)this + 112);
    v10 = 1;
    *((_BYTE *)this + 538) = 1;
    *((_DWORD *)this + 139) = 196608;
    if ( (v11 & 0x1000) != 0 )
      *((_BYTE *)this + 539) = 1;
  }
  v12 = (*((_DWORD *)this + 112) & 0x200000) != 0 && (v1 & 0x80000000) != 0 && v3 != 3;
  *((_BYTE *)this + 542) = v12;
  if ( v10 == 0 && (*((_WORD *)this + 167) & 0x2000) != 0 )
    return 0;
  *((_BYTE *)this + 530) = 1;
  if ( v10 == 0 )
    *((_DWORD *)this + 139) = (*((_WORD *)this + 167) & 0x4000) != 0 ? 0x30000 : 0;
  return 1;
}


// ==================== 0x1800197b8: ?StartMemoryOperation@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@_KW4RegisterSpecifier@1@1IQEAPEAUGVA_LINK@1@QEAUMEMORY_OPERATION@1@QEAPEAX@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::StartMemoryOperation(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        EmulatorVp::RegisterSpecifier a4,
        unsigned __int64 a5,
        unsigned int a6,
        struct EmulatorVp::GVA_LINK **const a7,
        struct EmulatorVp::MEMORY_OPERATION *const a8,
        void **const a9)
{
  EmulatorVp::RegisterSpecifier v12; // r11d
  __int64 v13; // rax
  __int64 v14; // rbx
  struct _HV_X64_SEGMENT_REGISTER *v15; // rdx
  int v16; // r12d
  EmulatorVp::EmuStatus result; // eax
  char v18; // cl
  signed __int64 v19; // rbx
  bool v20; // zf
  int v21; // eax
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rcx
  bool v24; // cc
  unsigned __int64 v25; // r8
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned int v28; // eax
  unsigned int v29; // ecx
  __int64 v30; // rbp
  signed __int64 v31; // rcx
  struct EmulatorVp::GVA_LINK *v32; // rcx
  char *v33; // rcx
  char v35; // [rsp+78h] [rbp+20h]

  if ( a4 == 8 )
  {
    if ( (*((_BYTE *)a2 + 8) & 0x20) != 0 )
      v12 = *((_DWORD *)a2 + 5);
    else
      v12 = *((_DWORD *)a2 + 4);
  }
  else
  {
    v12 = a4;
  }
  v13 = (unsigned int)(v12 - 9);
  v14 = v13;
  v15 = (EmulatorVp *)((char *)this + 16 * v13 + 304);
  v35 = v12 == 11;
  v16 = 0;
  if ( v12 == 9 )
  {
LABEL_11:
    if ( *((_BYTE *)this + v13 + 529) != 0 )
      goto LABEL_15;
    result = EmulatorVp::VerifyDataSegment(this, v15);
    if ( result == 1 || result == 2 )
      return result;
    goto LABEL_14;
  }
  if ( v12 != 11 )
  {
    if ( v12 != 12 )
    {
      if ( (unsigned int)(v12 - 13) > 1 )
        goto LABEL_15;
      v16 = 1;
    }
    goto LABEL_11;
  }
  if ( *((_BYTE *)this + v13 + 529) == 0 )
  {
    if ( *((_BYTE *)this + 538) == 0
      && (EmulatorVp::VerifyDataSegment(this, v15) != 0 || (*((_BYTE *)v15 + 14) & 2) == 0) )
    {
      return 2;
    }
LABEL_14:
    *((_BYTE *)this + v14 + 529) = 1;
  }
LABEL_15:
  v18 = *((_BYTE *)this + 538);
  if ( a4 == 11 )
  {
    if ( v18 != 0 )
    {
LABEL_17:
      v19 = a5;
      goto LABEL_31;
    }
    v20 = (*((_WORD *)this + 175) & 0x4000) == 0;
    goto LABEL_29;
  }
  v21 = *((_DWORD *)a2 + 3) & 0x10000;
  if ( v18 == 0 )
  {
    v20 = v21 == 0;
LABEL_29:
    v19 = (unsigned int)a5;
    if ( v20 )
      v19 = (unsigned __int16)a5;
    goto LABEL_31;
  }
  if ( v21 != 0 )
    goto LABEL_17;
  v19 = (unsigned int)a5;
LABEL_31:
  if ( v12 == 10 )
  {
    if ( (a3 & 2) != 0 && *((_BYTE *)this + 540) == 0 || (*((_BYTE *)v15 + 14) & 2) == 0 && *((_BYTE *)this + 540) == 0 )
      return 2;
    if ( v18 == 0 )
    {
      v22 = *((unsigned int *)v15 + 2);
      v23 = v19 + a6 - 1LL;
LABEL_38:
      v24 = v23 <= v22;
      goto LABEL_48;
    }
  }
  else if ( v18 == 0 )
  {
    if ( (a3 & 2) != 0 && (*((_BYTE *)v15 + 14) & 2) == 0 )
      return 2;
    v25 = *((unsigned int *)v15 + 2);
    if ( (*((_BYTE *)v15 + 14) & 4) != 0 )
    {
      if ( v19 <= v25 )
        return 2;
      v23 = v19 + a6 - 1LL;
      if ( (*((_WORD *)v15 + 7) & 0x4000) != 0 )
      {
        v22 = 0xFFFFFFFFLL;
        goto LABEL_38;
      }
      v24 = v23 <= 0xFFFF;
    }
    else
    {
      v24 = v19 + (unsigned __int64)a6 - 1 <= v25;
    }
LABEL_48:
    if ( v24 )
    {
      v19 += *(unsigned int *)v15;
      goto LABEL_52;
    }
    return 2;
  }
  if ( v16 != 0 )
    v19 += *(_QWORD *)v15;
LABEL_52:
  *((_DWORD *)a8 + 6) = a6;
  *((_DWORD *)a8 + 7) = v19 & 0xFFF;
  memset_0((char *)a8 + 48, 255, 0x40u);
  v28 = 4096 - *((_DWORD *)a8 + 7);
  v29 = v28;
  if ( a6 <= v28 )
    v29 = a6;
  v30 = 0;
  *((_DWORD *)a8 + 1) = (v28 < a6) + 1;
  *((_DWORD *)a8 + 8) = v29;
  *((_QWORD *)a8 + 5) = a3;
  *(_BYTE *)a8 = 0;
  do
  {
    if ( *((_BYTE *)this + 538) != 0 )
    {
      if ( v19 >> 47 != -1 && v19 >> 47 != 0 && (v19 >> 56 != -1 && v19 >> 56 != 0 || *((_BYTE *)this + 539) == 0) )
      {
        EmulatorVp::GenerateProtectionFault(this, v35, v26, v27);
        return 2;
      }
    }
    else
    {
      v31 = v19;
      if ( *((_BYTE *)this + 540) != 0 && (unsigned __int64)(v19 - 0x100000) <= 0x10000 )
        return 2;
      v19 = (unsigned int)v19;
      if ( (unsigned int)v19 != v31 )
        return 2;
    }
    result = EmulatorVp::GetGvaContext(this, a3, v19, a7);
    if ( result == 1 || result == 2 )
      return result;
    v32 = *a7;
    *((_QWORD *)a8 + v30 + 1) = *a7;
    if ( *((_QWORD *)v32 + 4) != 0 || *((_QWORD *)v32 + 5) == 0 )
    {
      *(_BYTE *)a8 = 1;
    }
    else
    {
      if ( ((unsigned __int8)a3 & *((_BYTE *)v32 + 56) & 2) != 0 )
        *(_BYTE *)a8 = 1;
      if ( *((_DWORD *)a8 + 1) != 1 && (*((_BYTE *)a2 + 8) & 4) != 0 && (a3 & 1) != 0 )
        return 2;
    }
    v19 += 4096LL;
    v30 = (unsigned int)(v30 + 1);
  }
  while ( (unsigned int)v30 < *((_DWORD *)a8 + 1) );
  v33 = (char *)a8 + 48;
  if ( *((_DWORD *)a8 + 1) == 1 )
  {
    if ( *(_BYTE *)a8 == 0 )
      v33 = (char *)(*(_QWORD *)(*((_QWORD *)a8 + 1) + 64LL) + *((unsigned int *)a8 + 7));
  }
  else
  {
    *(_BYTE *)a8 = 1;
  }
  *a9 = v33;
  return 0;
}


// ==================== 0x180019b24: ?StartModRmOperation@EmulatorVp@@AEAA?AW4EmuStatus@1@QEAUPARSED_INSTRUCTION@1@_KQEAPEAUGVA_LINK@1@QEAPEAXQEAUMODRM_OPERATION@1@@Z ====================
EmulatorVp::EmuStatus __fastcall EmulatorVp::StartModRmOperation(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        __int64 a3,
        struct EmulatorVp::GVA_LINK **const a4,
        void **const a5,
        struct EmulatorVp::MODRM_OPERATION *const a6)
{
  unsigned __int64 v10; // rax
  EmulatorVp::EmuStatus result; // eax

  *(_QWORD *)a6 = a2;
  if ( (*((_BYTE *)a2 + 128) & 1) != 0 )
  {
    *a5 = *((void **)a2 + 17);
    return 0;
  }
  v10 = EmulatorVp::ComputeEffectiveAddress(this, a2);
  result = EmulatorVp::StartMemoryOperation(
             this,
             a2,
             a3,
             (EmulatorVp::RegisterSpecifier)8,
             v10,
             *((unsigned __int8 *)a2 + 24),
             a4,
             (struct EmulatorVp::MODRM_OPERATION *const)((char *)a6 + 8),
             a5);
  if ( result != 1 && result != 2 )
    return 0;
  return result;
}


// ==================== 0x180019be4: ?TrySimpleIoEmulation@EmulatorVp@@AEAAHIPEAU_VID_MSG_DATA_EXECUTE_IO_INSTRUCTION@@PEAU_HV_VP_REGISTER_PAGE@@@Z ====================
__int64 __fastcall EmulatorVp::TrySimpleIoEmulation(
        EmulatorVp *this,
        __int64 a2,
        struct _VID_MSG_DATA_EXECUTE_IO_INSTRUCTION *a3,
        struct _HV_VP_REGISTER_PAGE *a4)
{
  unsigned int v6; // edi
  int v7; // r9d
  unsigned __int16 v8; // r8
  __int64 v9; // rax
  __int64 v10; // r9
  __int64 v12; // rax
  bool v13; // zf
  struct IIoPortHandlerContext *v14; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[32]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+60h] [rbp-A0h]
  int v17; // [rsp+6Ch] [rbp-94h]
  bool v18; // [rsp+98h] [rbp-68h]
  __int64 v19; // [rsp+A0h] [rbp-60h]
  _DWORD v20[4]; // [rsp+110h] [rbp+10h] BYREF
  _QWORD v21[2]; // [rsp+120h] [rbp+20h] BYREF
  unsigned __int64 v22[2]; // [rsp+130h] [rbp+30h] BYREF

  memset_0(v15, 0, 0xC8u);
  v6 = 0;
  *((_BYTE *)this + 552) = 1;
  *((_DWORD *)this + 148) = 0;
  v7 = *((unsigned __int8 *)a3 + 5);
  v8 = *((_WORD *)a3 + 1);
  v15[24] = *((_BYTE *)a3 + 4);
  v9 = *((_QWORD *)a3 + 3);
  v18 = (_BYTE)v7 != 0;
  v16 = v9;
  v17 = *((unsigned __int8 *)a3 + 8);
  v22[0] = *((_QWORD *)a3 + 2);
  v21[0] = 0;
  v21[1] = 0;
  v22[1] = 0;
  v20[0] = 131088;
  v20[1] = 0x20000;
  v19 = 0;
  v15[8] = 0;
  v14 = nullptr;
  if ( EmulatorVp::DispatchIoPortOperation(this, (struct EmulatorVp::PARSED_INSTRUCTION *const)v15, v8, v7, v22, &v14) != 0 )
    return 0;
  v12 = *((_QWORD *)a3 + 3) + *((unsigned __int8 *)a3 + 8);
  v13 = (*(_BYTE *)a3 & 0x10) == 0;
  v21[0] = v12;
  if ( v13 || (*((_WORD *)a3 + 23) & 0x2000) == 0 )
    v21[0] = (unsigned int)v12;
  LOBYTE(v10) = 2 - (*((_BYTE *)a3 + 5) != 0);
  LOBYTE(v6) = (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _DWORD *, __int64, _QWORD *))(**(_QWORD **)this + 64LL))(
                 *(_QWORD *)this,
                 0,
                 v20,
                 v10,
                 v21) != 0;
  return v6;
}


// ==================== 0x180019d2c: ?UpdateGvaContext@EmulatorVp@@AEAA?AW4EmuStatus@1@_K0QEAUGVA_LINK@1@@Z ====================
__int64 __fastcall EmulatorVp::UpdateGvaContext(
        EmulatorVp *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        struct EmulatorVp::GVA_LINK *const a4)
{
  int v4; // ebx
  unsigned __int64 v6; // rdx
  char v9; // r12
  char v10; // al
  __int64 v11; // rsi
  __int64 v12; // rcx
  unsigned __int64 v13; // rsi
  _QWORD *v14; // rcx
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r8
  __int64 v17; // r8
  int v18; // eax
  __int64 v19; // r8
  __int64 v20; // r9
  BOOL v21; // r8d
  int v22; // r13d
  __int64 v23; // rax
  _QWORD *v24; // rdx
  int v25; // eax
  __m128i *v26; // rdx
  int v27; // eax
  unsigned __int64 v28; // rax
  __int64 v29; // rax
  __int64 result; // rax
  char v31; // al
  BOOL v32; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v33; // [rsp+68h] [rbp-98h]
  __int128 v34; // [rsp+70h] [rbp-90h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h]
  unsigned __int64 v36; // [rsp+90h] [rbp-70h]
  _QWORD *v37; // [rsp+98h] [rbp-68h] BYREF
  _QWORD *v38; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v41; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v42[2]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v43; // [rsp+D0h] [rbp-30h] BYREF
  _QWORD v44[4]; // [rsp+E0h] [rbp-20h] BYREF

  v4 = 0;
  v36 = a3;
  v41 = 0;
  v38 = nullptr;
  v37 = nullptr;
  v6 = a3 >> 12;
  v9 = 0;
  v39 = 0;
  v43 = 0;
  v40 = 0;
  memset(v44, 0, sizeof(v44));
  v33 = a3 >> 12;
  if ( *((_BYTE *)a4 + 16) != 0 )
  {
    if ( (a2 & 2) != 0 )
      *((_BYTE *)this + 5288) = 1;
    if ( *((_BYTE *)a4 + 16) != 0 )
      goto LABEL_6;
  }
  v10 = 0;
  if ( (a2 & 4) != 0 )
LABEL_6:
    v10 = 1;
  v11 = *((_QWORD *)a4 + 1);
  *((_BYTE *)a4 + 16) = v10;
  if ( (~v11 & a2) != 0 )
  {
    v13 = a2 | v11;
    if ( (a2 & 1) != 0 )
      v13 = a2 ^ (a2 ^ v13) & 0xFFFFFFFFFFFFFEFFuLL;
    goto LABEL_21;
  }
  if ( *((_BYTE *)a4 + 19) == 0 )
    return 0;
  v12 = *(_QWORD *)this;
  v41 = *((_QWORD *)a4 + 3);
  if ( (*(int (__fastcall **)(__int64, __int64, _QWORD **, _QWORD **, __int64 *, __int64 *))(*(_QWORD *)v12 + 16LL))(
         v12,
         v41,
         &v38,
         &v37,
         &v39,
         &v40) < 0 )
    return 2;
  v13 = *((_QWORD *)a4 + 1);
  DWORD1(v43) &= ~0x100u;
  while ( 2 )
  {
    v14 = v37;
    v15 = v38;
LABEL_12:
    *((_QWORD *)a4 + 4) = v15;
    if ( *((_QWORD *)a4 + 5) == 0 )
    {
      *((_QWORD *)a4 + 6) = v39;
      *((_QWORD *)a4 + 7) = v40;
      *((_QWORD *)a4 + 5) = v14;
    }
    *((_QWORD *)a4 + 3) = v41;
    if ( v14 == nullptr )
      goto LABEL_83;
    if ( (*(unsigned int (__fastcall **)(_QWORD *))(*v14 + 32LL))(v14) == 0 )
      return 2;
    v42[0] = 0;
    v16 = a2 & 2 | 1;
    if ( (a2 & 4) != 0 )
    {
      if ( (*((_BYTE *)this + 512) & 2) != 0 )
        v16 = a2 & 2 | 9;
      else
        v16 = a2 & 2 | 5;
    }
    v24 = v42;
    LOBYTE(v24) = *((_BYTE *)this + 584);
    v25 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, unsigned __int64, _QWORD, _QWORD *))(**(_QWORD **)this + 32LL))(
            *(_QWORD *)this,
            v24,
            v16,
            *((_QWORD *)a4 + 3),
            v42);
    if ( v25 < 0 )
    {
      *((_DWORD *)this + 140) = 1;
      *((_QWORD *)this + 71) = L"VTL access check failed";
      *((_DWORD *)this + 144) = v25;
      *((_BYTE *)this + 580) = 0;
      return 2;
    }
    if ( LOBYTE(v42[0]) != 0 )
    {
      if ( v13 == a2 )
      {
        *(_DWORD *)((char *)&v34 + 3) = 0;
        BYTE7(v34) = 0;
        *((_QWORD *)&v35 + 1) = 0;
        LOBYTE(v34) = 3;
        BYTE1(v34) = BYTE2(v42[0]) & 0xF;
        if ( (v42[0] & 0xC00LL) != 0 )
          BYTE2(v34) = 2;
        else
          BYTE2(v34) = (v42[0] & 0x200LL) != 0;
        v29 = *((_QWORD *)a4 + 3);
        BYTE3(v34) |= 3u;
        *(_QWORD *)&v35 = v29 << 12;
        v28 = *(_QWORD *)a4 << 12;
LABEL_76:
        *((_QWORD *)&v34 + 1) = v28;
        v26 = (__m128i *)&v34;
LABEL_77:
        EmulatorVp::GenerateEvent(this, v26, v19, v20);
        return 2;
      }
      while ( 1 )
      {
        while ( 1 )
        {
          while ( 1 )
          {
            v6 = v33;
            v9 = 1;
            v13 = a2;
LABEL_21:
            v17 = v13;
            if ( (v13 & 1) != 0 && *((_BYTE *)this + 542) != 0 && (v13 & 0x100) == 0 )
              v17 = v13 | 0x200;
            v18 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64, __int128 *, __int64 *, _QWORD **, _QWORD **, __int64 *, __int64 *))(**(_QWORD **)this + 8LL))(
                    *(_QWORD *)this,
                    *((unsigned int *)this + 2),
                    v17 | 0x30,
                    v6,
                    &v43,
                    &v41,
                    &v38,
                    &v37,
                    &v39,
                    &v40);
            if ( v18 < 0 )
            {
              if ( v18 == -1070268303 )
                *((_BYTE *)this + 528) = 1;
              return 2;
            }
            if ( (int)v43 <= 5 )
              break;
            if ( (_DWORD)v43 != 8 )
              return 2;
            if ( v13 == a2 )
            {
              v26 = (__m128i *)v44;
              goto LABEL_77;
            }
          }
          if ( (_DWORD)v43 == 5 )
            return 2;
          if ( (_DWORD)v43 == 0 )
            break;
          if ( (_DWORD)v43 != 1 && (unsigned int)(v43 - 2) > 1 )
            return 2;
          if ( v13 == a2 )
          {
            if ( (_DWORD)v43 != 1 )
            {
              if ( (_DWORD)v43 == 2 )
                v4 = 1;
              else
                v4 = 9;
            }
            if ( (v13 & 4) != 0 )
            {
              v4 |= 0x10u;
            }
            else if ( (v13 & 2) != 0 )
            {
              v4 |= 2u;
            }
            v34 = 0;
            LOBYTE(v34) = 1;
            v35 = 0;
            LODWORD(v34) = v34 & 0xFEFF | 0xE0100;
            v27 = v4 | 4;
            if ( *((_BYTE *)this + 536) != 3 )
              v27 = v4;
            DWORD1(v34) = v27;
            v28 = v36;
            goto LABEL_76;
          }
        }
        if ( (WORD2(v43) & 0x100) == 0 )
          break;
        if ( (v13 & 2) == 0 )
        {
          if ( *((_BYTE *)this + 528) != 0 )
            return 2;
          break;
        }
        if ( *((_BYTE *)this + 528) != 0 || v13 == a2 )
          return 2;
      }
      if ( *((_BYTE *)a4 + 18) == 0 )
        continue;
      v15 = v38;
      v14 = v37;
      v21 = v38 == *((_QWORD **)a4 + 4);
      v32 = v21;
      if ( v37 != *((_QWORD **)a4 + 5) || v39 != *((_QWORD *)a4 + 6) || (v22 = 1, v40 != *((_QWORD *)a4 + 7)) )
        v22 = 0;
      if ( v38 != nullptr )
      {
        v23 = *v38;
        v14 = v38;
      }
      else
      {
        if ( v37 == nullptr )
          goto LABEL_49;
        v23 = *v37;
      }
      (*(void (__fastcall **)(_QWORD *))(v23 + 8))(v14);
      v21 = v32;
      v14 = v37;
      v15 = v38;
LABEL_49:
      if ( ((WORD2(v43) & 0x100) != 0) != *((_BYTE *)a4 + 17) || v41 != *((_QWORD *)a4 + 3) || !v21 || v22 == 0 )
        goto LABEL_84;
      if ( v14 != nullptr && (v13 & ~(*((_QWORD *)a4 + 1) | 1LL) & 0xFFFFFFFFFFFFFEFFuLL) != 0 )
        goto LABEL_12;
      if ( v9 != 0 )
        goto LABEL_84;
      goto LABEL_93;
    }
    break;
  }
  v14 = v37;
LABEL_83:
  if ( v9 != 0 )
  {
LABEL_84:
    *((_BYTE *)this + 528) = 1;
    return 2;
  }
  if ( v14 == nullptr )
    goto LABEL_92;
  if ( *((_QWORD *)a4 + 8) != 0 )
  {
    if ( ((unsigned __int8)v13 & (unsigned __int8)~*((_BYTE *)a4 + 8) & 2) == 0 )
    {
LABEL_92:
      v31 = BYTE5(v43) & 1;
      *((_WORD *)a4 + 9) = 1;
      *((_BYTE *)a4 + 17) = v31;
LABEL_93:
      *((_QWORD *)a4 + 1) = v13;
      return 0;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)this + 48LL))(*(_QWORD *)this, *((_QWORD *)a4 + 9));
    *((_QWORD *)a4 + 8) = 0;
    *((_QWORD *)a4 + 9) = 0;
    *((_BYTE *)a4 + 18) = 0;
    *((_QWORD *)a4 + 1) = 0;
  }
  result = EmulatorVp::CreateMemoryBlockPageAperture(this, a2, a4);
  if ( (_DWORD)result != 1 && (_DWORD)result != 2 )
    goto LABEL_92;
  return result;
}


// ==================== 0x18001a2a4: ?UpdateStringPointerRegister@EmulatorVp@@AEAAXQEAUPARSED_INSTRUCTION@1@PEAT_HV_REGISTER_VALUE@@@Z ====================
void __fastcall EmulatorVp::UpdateStringPointerRegister(
        EmulatorVp *this,
        struct EmulatorVp::PARSED_INSTRUCTION *const a2,
        union _HV_REGISTER_VALUE *a3)
{
  int v3; // eax
  __int64 v4; // rcx
  bool v5; // cf
  char v6; // al
  __int64 v7; // rcx

  v3 = *((_DWORD *)this + 8);
  v4 = -(__int64)*((unsigned __int8 *)a2 + 24);
  v5 = (v3 & 0x400) != 0;
  v6 = *((_BYTE *)a2 + 137);
  if ( !v5 )
    v4 = *((unsigned __int8 *)a2 + 24);
  v7 = *(_QWORD *)a3 + v4;
  switch ( v6 )
  {
    case 2:
      *(_WORD *)a3 = v7;
      break;
    case 4:
      *(_QWORD *)a3 = (unsigned int)v7;
      break;
    case 8:
      *(_QWORD *)a3 = v7;
      break;
    default:
      break;
  }
}


// ==================== 0x18001a2e8: ?ValidateControlTransferRip@EmulatorVp@@AEAA?AW4EmuStatus@1@_K@Z ====================
__int64 __fastcall EmulatorVp::ValidateControlTransferRip(EmulatorVp *this, __int64 a2, __int64 a3, __int64 a4)
{
  if ( *((_BYTE *)this + 538) == 0
    || a2 >> 47 == -1
    || a2 >> 47 == 0
    || (a2 >> 56 == -1 || a2 >> 56 == 0) && *((_BYTE *)this + 539) != 0 )
  {
    return 0;
  }
  EmulatorVp::GenerateProtectionFault(this, 0, a3, a4);
  return 2;
}


// ==================== 0x18001a338: ?VerifyDataSegment@EmulatorVp@@AEAA?AW4EmuStatus@1@PEAU_HV_X64_SEGMENT_REGISTER@@@Z ====================
__int64 __fastcall EmulatorVp::VerifyDataSegment(EmulatorVp *this, struct _HV_X64_SEGMENT_REGISTER *a2)
{
  unsigned __int16 v2; // r8
  char v3; // r10

  if ( *((_BYTE *)this + 538) == 0 )
  {
    v2 = *((_WORD *)a2 + 7);
    if ( (v2 & 0x80u) == 0 )
      return 2;
    v3 = *((_BYTE *)this + 540);
    if ( v3 == 0 && (unsigned __int8)(((unsigned __int8)v2 >> 5) & 3) < (unsigned __int8)(*((_BYTE *)a2 + 12) & 3) )
      return 2;
    if ( (unsigned __int16)((v2 >> 5) & 3) < *((unsigned __int8 *)this + 536) || (v2 & 0x10) == 0 || (v2 & 8) != 0 )
      return 2;
    if ( v3 == 0 )
      return (*((_WORD *)a2 + 6) & 0xFFFC) == 0 ? 2 : 0;
  }
  return 0;
}


// ==================== 0x18001a3bc: ?NameFromArchSpecificHvRegister@Register@WHvApi@@YA?AW4WHV_REGISTER_NAME@@W4_HV_REGISTER_NAME@@@Z ====================
__int64 __fastcall WHvApi::Register::NameFromArchSpecificHvRegister(WHvApi::Register *this, enum _HV_REGISTER_NAME a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  int v18; // ecx
  int v19; // ecx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  int v24; // ecx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  unsigned int *v31; // rdx
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rcx

  if ( (unsigned int)this >> 12 == 32 )
  {
    v31 = (unsigned int *)&unk_18001E840;
    v32 = 18;
    goto LABEL_112;
  }
  if ( (unsigned int)this >> 12 == 48 )
  {
    v31 = (unsigned int *)&unk_18001E790;
    v32 = 26;
    goto LABEL_112;
  }
  if ( (unsigned int)this >> 12 == 64 )
  {
    v31 = (unsigned int *)&unk_18001E2A8;
    goto LABEL_109;
  }
  if ( (unsigned int)this >> 12 == 65 )
  {
    v31 = (unsigned int *)&unk_18001E770;
    v32 = 5;
    goto LABEL_112;
  }
  if ( (unsigned int)this >> 12 == 80 )
  {
    v31 = (unsigned int *)&unk_18001E7F8;
LABEL_109:
    v32 = 6;
    goto LABEL_112;
  }
  if ( (unsigned int)this >> 12 == 96 )
  {
    v31 = (unsigned int *)&unk_18001E750;
    v32 = 8;
  }
  else if ( (unsigned int)this >> 12 == 112 )
  {
    v31 = (unsigned int *)&unk_18001E748;
    v32 = 2;
  }
  else
  {
    if ( (unsigned int)this >> 12 != 128 )
    {
      if ( (unsigned int)this >> 12 == 132 )
      {
        if ( (int)this > 542750 )
        {
          if ( (int)this > 542768 )
          {
            if ( (int)this > 542775 )
            {
              v28 = (_DWORD)this - 542776;
              if ( v28 == 0 )
                return 12344;
              v29 = v28 - 1;
              if ( v29 == 0 )
                return 12345;
              v30 = v29 - 5;
              if ( v30 == 0 )
                return 12350;
              if ( v30 == 1 )
                return 12351;
            }
            else
            {
              if ( (_DWORD)this == 542775 )
                return 12343;
              v24 = (_DWORD)this - 542770;
              if ( v24 == 0 )
                return 12338;
              v25 = v24 - 1;
              if ( v25 == 0 )
                return 12339;
              v26 = v25 - 1;
              if ( v26 == 0 )
                return 12340;
              v27 = v26 - 1;
              if ( v27 == 0 )
                return 12341;
              if ( v27 == 1 )
                return 12342;
            }
          }
          else
          {
            if ( (_DWORD)this == 542768 )
              return 12336;
            if ( (int)this > 542756 )
            {
              v21 = (_DWORD)this - 542757;
              if ( v21 == 0 )
                return 12325;
              v22 = v21 - 1;
              if ( v22 == 0 )
                return 12326;
              v23 = v22 - 1;
              if ( v23 == 0 )
                return 12327;
              if ( v23 == 1 )
                return 12328;
            }
            else
            {
              if ( (_DWORD)this == 542756 )
                return 12324;
              v17 = (_DWORD)this - 542751;
              if ( v17 == 0 )
                return 12319;
              v18 = v17 - 1;
              if ( v18 == 0 )
                return 12320;
              v19 = v18 - 1;
              if ( v19 == 0 )
                return 12321;
              v20 = v19 - 1;
              if ( v20 == 0 )
                return 12322;
              if ( v20 == 1 )
                return 12323;
            }
          }
        }
        else
        {
          if ( (_DWORD)this == 542750 )
            return 12318;
          if ( (int)this > 542739 )
          {
            if ( (int)this > 542745 )
            {
              v14 = (_DWORD)this - 542746;
              if ( v14 == 0 )
                return 12314;
              v15 = v14 - 1;
              if ( v15 == 0 )
                return 12315;
              v16 = v15 - 1;
              if ( v16 == 0 )
                return 12316;
              if ( v16 == 1 )
                return 12317;
            }
            else
            {
              if ( (_DWORD)this == 542745 )
                return 12313;
              v10 = (_DWORD)this - 542740;
              if ( v10 == 0 )
                return 12308;
              v11 = v10 - 1;
              if ( v11 == 0 )
                return 12309;
              v12 = v11 - 1;
              if ( v12 == 0 )
                return 12310;
              v13 = v12 - 1;
              if ( v13 == 0 )
                return 12311;
              if ( v13 == 1 )
                return 12312;
            }
          }
          else
          {
            if ( (_DWORD)this == 542739 )
              return 12307;
            if ( (int)this > 542733 )
            {
              v7 = (_DWORD)this - 542735;
              if ( v7 == 0 )
                return 12303;
              v8 = v7 - 1;
              if ( v8 == 0 )
                return 12304;
              v9 = v8 - 1;
              if ( v9 == 0 )
                return 12305;
              if ( v9 == 1 )
                return 12306;
            }
            else
            {
              if ( (_DWORD)this == 542733 )
                return 12301;
              v2 = (_DWORD)this - 542722;
              if ( v2 == 0 )
                return 12290;
              v3 = v2 - 1;
              if ( v3 == 0 )
                return 12291;
              v4 = v3 - 5;
              if ( v4 == 0 )
                return 12296;
              v5 = v4 - 2;
              if ( v5 == 0 )
                return 12298;
              if ( v5 == 1 )
                return 12299;
            }
          }
        }
      }
      return 0xFFFFFFFFLL;
    }
    v31 = (unsigned int *)&unk_18001E410;
    v32 = 181;
  }
LABEL_112:
  v33 = (unsigned __int16)this & 0xFFF;
  if ( v33 < v32 )
    return v31[v33];
  return 0xFFFFFFFFLL;
}


// ==================== 0x18001a714: ?RegisterNameFromHvRegisterName@Register@WHvApi@@YA?AW4WHV_REGISTER_NAME@@W4_HV_REGISTER_NAME@@@Z ====================
__int64 __fastcall WHvApi::Register::RegisterNameFromHvRegisterName(WHvApi::Register *this, _HV_REGISTER_NAME a2)
{
  __int64 result; // rax
  unsigned int v3; // r8d
  unsigned int *v4; // rax
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rcx

  result = WHvApi::Register::NameFromArchSpecificHvRegister(this, a2);
  if ( (_DWORD)result == -1 )
  {
    if ( v3 >> 12 != 0 )
    {
      switch ( v3 >> 12 )
      {
        case 0x10u:
          v4 = (unsigned int *)&unk_18001E810;
          v5 = 10;
          break;
        case 0x90u:
          v4 = (unsigned int *)&unk_18001E2C0;
          v5 = 84;
          break;
        case 0xA0u:
          v4 = (unsigned int *)&unk_18001E6F0;
          v5 = 21;
          break;
        default:
          return 0xFFFFFFFFLL;
      }
      v6 = v3 & 0xFFF;
      if ( v6 >= v5 )
        return 0xFFFFFFFFLL;
      return v4[v6];
    }
    else
    {
      result = 2147483653LL;
      if ( v3 != 4 )
        return 0xFFFFFFFFLL;
    }
  }
  return result;
}


// ==================== 0x18001a8c0: _alloca_probe ====================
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


// ==================== 0x18001a914: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18001aa56: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_180002A24;
}


// ==================== 0x18001aa77: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18001aadc: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x18001ab00: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18001ab69: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18001abdc: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18001ac34: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18001ac9d: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18001ad10: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x18001ad83: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x18001ada7: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18001adb9: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x18001adcb: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x18001addd: WHvEmulatorCreateEmulator$dtor$1 ====================
void __fastcall WHvEmulatorCreateEmulator$dtor$1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32));
}


// ==================== 0x18001ae01: WHvEmulatorCreateEmulator$catch$6 ====================
__int64 __fastcall WHvEmulatorCreateEmulator$catch$6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x46,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18001ae36: WHvEmulatorDestroyEmulator$catch$5 ====================
__int64 __fastcall WHvEmulatorDestroyEmulator$catch$5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 56) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x5D,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18001ae6b: WHvEmulatorTryIoEmulation$catch$0 ====================
__int64 __fastcall WHvEmulatorTryIoEmulation$catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x7F,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18001aea3: WHvEmulatorTryMmioEmulation$catch$0 ====================
__int64 __fastcall WHvEmulatorTryMmioEmulation$catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0xA1,
                           a3,
                           a4);
  return 0;
}


// ==================== 0x18001aedb: `std::vector<enum WHV_REGISTER_NAME,std::allocator<enum WHV_REGISTER_NAME> >::_Emplace_reallocate<enum WHV_REGISTER_NAME const &>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<enum WHV_REGISTER_NAME,std::allocator<enum WHV_REGISTER_NAME> >::_Emplace_reallocate<enum WHV_REGISTER_NAME const &>'::`1'::catch$0(
        std::allocator<WHV_REGISTER_NAME> *a1,
        __int64 a2)
{
  std::allocator<enum WHV_REGISTER_NAME>::deallocate(a1, *(WHV_REGISTER_NAME *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001af05: `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$0(
        std::allocator<WHV_REGISTER_VALUE> *a1,
        __int64 a2)
{
  std::allocator<WHV_REGISTER_VALUE>::deallocate(a1, *(WHV_REGISTER_VALUE *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001af2f: `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$3 ====================
void __fastcall __noreturn `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$3(
        __int64 a1,
        __int64 a2)
{
  **(_QWORD **)(a2 + 32) = *(_QWORD *)(a2 + 168);
  throw;
}


// ==================== 0x18001af5a: `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$2 ====================
void __fastcall __noreturn `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$2(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        std::allocator<WHV_REGISTER_VALUE> *a4)
{
  __int64 v5; // rdi
  WHV_REGISTER_VALUE *v6; // rbx
  WHV_REGISTER_VALUE *v7; // r8
  WHV_REGISTER_VALUE *v8; // rcx
  WHV_REGISTER_VALUE **v9; // rbx

  v5 = a2[7];
  v6 = (WHV_REGISTER_VALUE *)a2[21];
  std::_Uninitialized_move<WHV_REGISTER_VALUE *>(&v6[v5], &v6[2 * v5], v6, a4);
  v7 = &v6[v5];
  v8 = &v6[2 * v5];
  v9 = (WHV_REGISTER_VALUE **)a2[4];
  std::_Move_unchecked<WHV_REGISTER_VALUE *,WHV_REGISTER_VALUE *>(v8, *v9, v7);
  *v9 = (WHV_REGISTER_VALUE *)a2[5];
  throw;
}


// ==================== 0x18001afc6: `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$4 ====================
void __fastcall __noreturn `std::vector<WHV_REGISTER_VALUE,std::allocator<WHV_REGISTER_VALUE> >::_Insert_counted_range<WHV_REGISTER_VALUE *>'::`1'::catch$4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        std::allocator<WHV_REGISTER_VALUE> *a4)
{
  WHV_REGISTER_VALUE **v5; // rbx

  v5 = *(WHV_REGISTER_VALUE ***)(a2 + 32);
  std::_Uninitialized_move<WHV_REGISTER_VALUE *>(
    *(WHV_REGISTER_VALUE *const *)(a2 + 64),
    *v5,
    *(WHV_REGISTER_VALUE **)(a2 + 168),
    a4);
  *v5 = *(WHV_REGISTER_VALUE **)(a2 + 40);
  throw;
}


// ==================== 0x18001b003: `EmulatorWrapper::EmulatorWrapper'::`1'::dtor$0 ====================
void __fastcall `EmulatorWrapper::EmulatorWrapper'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  EmulatorVp::~EmulatorVp((EmulatorVp *)(*(_QWORD *)(a2 + 48) + 112LL));
}


// ==================== 0x18001b019: `EmulatorWrapper::EmulatorWrapper'::`1'::dtor$1 ====================
void __fastcall `EmulatorWrapper::EmulatorWrapper'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<enum WHV_REGISTER_NAME>::~vector<enum WHV_REGISTER_NAME>((std::vector<WHV_REGISTER_NAME, class std::allocator<WHV_REGISTER_NAME>> *)(*(_QWORD *)(a2 + 48) + 5488LL));
}


// ==================== 0x18001b032: `EmulatorWrapper::EmulatorWrapper'::`1'::dtor$2 ====================
void __fastcall `EmulatorWrapper::EmulatorWrapper'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::vector<WHV_REGISTER_VALUE>::~vector<WHV_REGISTER_VALUE>((std::vector<WHV_REGISTER_VALUE, class std::allocator<WHV_REGISTER_VALUE>> *)(*(_QWORD *)(a2 + 48) + 5512LL));
}


// ==================== 0x18001b04b: `EmulatorVp::ExecuteBitTestInstruction'::`1'::dtor$0 ====================
void __fastcall `EmulatorVp::ExecuteBitTestInstruction'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  ScopedScalarOffset<__int64>::~ScopedScalarOffset<__int64>((ScopedScalarOffset<__int64> *)(a2 + 64));
}

