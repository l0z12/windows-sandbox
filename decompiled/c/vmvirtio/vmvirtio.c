// Binary: vmvirtio.dll
// Group:  vmvirtio.c
// Functions: 486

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
    v24 = &unk_18001DBF4;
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
    v27 = &word_18001D712;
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
    v30 = &unk_18001DBF4;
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
    v33 = &word_18001D712;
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
    v36 = &word_18001D712;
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
    v39 = &unk_18001DBF4;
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
    v41 = &word_18001D712;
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
    v44 = &word_18001D712;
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
    v24 = &word_18001D712;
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
    v28 = &unk_18001DBF4;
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
    v31 = &word_18001D712;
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
    v34 = &unk_18001DBF4;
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
    v37 = &word_18001D712;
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
    v40 = &word_18001D712;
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
    v43 = &unk_18001DBF4;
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
    v45 = &word_18001D712;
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
    v48 = &word_18001D712;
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


// ==================== 0x180001d70: __dyn_tls_init ====================
void __fastcall _dyn_tls_init(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  void (__fastcall **i)(__int64); // rbx

  if ( a2 == 2 )
  {
    v2 = (unsigned int)tls_index;
    v3 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
    if ( *(_BYTE *)(v3 + 16) != 1 )
    {
      *(_BYTE *)(v3 + 16) = 1;
      for ( i = (void (__fastcall **)(__int64))&unk_18001D2F0; i != (void (__fastcall **)(__int64))&unk_18001D2F0; ++i )
      {
        if ( *i != nullptr )
          (*i)(v2);
      }
    }
  }
}


// ==================== 0x180001de4: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180001e24: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001e64: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001ea0: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001ebc: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001eec: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001f08: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001f70: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001fa8: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001fc4: __scrt_initialize_crt ====================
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


// ==================== 0x180002004: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000208ELL);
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


// ==================== 0x180002098: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180002138: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002164: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002194: _onexit ====================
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


// ==================== 0x1800021d4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800021f4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800022e4: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1800022f8: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x18000230c: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002330: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002340: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002350: __scrt_fastfail ====================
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


// ==================== 0x180002548: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002668: capture_previous_context ====================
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


// ==================== 0x1800026f4: __isa_available_init ====================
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


// ==================== 0x1800028a8: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x1800028b4: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x1800028e6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x1800028f2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x1800028fe: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002916: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002922: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x18000292e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x18000293a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002946: _o___stdio_common_vsnprintf_s_0 ====================
// attributes: thunk
__int64 o___stdio_common_vsnprintf_s_0()
{
  return _o___stdio_common_vsnprintf_s();
}


// ==================== 0x180002952: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x18000295e: _o__callnewh_0 ====================
// attributes: thunk
__int64 o__callnewh_0()
{
  return _o__callnewh();
}


// ==================== 0x18000296a: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002976: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002982: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x18000298e: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x18000299a: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x1800029a6: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x1800029b2: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x1800029c0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x1800029cc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x1800029d8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x1800029e4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x1800029f0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x1800029fc: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x180002a08: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002a14: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002a20: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002a38: _vsnwprintf ====================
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


// ==================== 0x180002aa0: _vsnprintf_s ====================
int __cdecl vsnprintf_s(
        char *const Buffer,
        const size_t BufferCount,
        const size_t MaxCount,
        const char *const Format,
        va_list ArgList)
{
  int result; // eax

  _local_stdio_printf_options();
  result = o___stdio_common_vsnprintf_s_0();
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x180002b10: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180002b54: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x180002bc4: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x180002c2c: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002c52: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002c60: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002c6c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002c80: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002cb0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002ce0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002d60: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180002e00: ?<lambda_invoker_cdecl>@<lambda_fee8cea507d2413a58be13acfb66740a>@@CA@PEAX@Z ====================
// attributes: thunk
static void __fastcall <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>(
        wil::details::EnabledStateManager *a1)
{
  wil::details::EnabledStateManager::OnStateChange(a1);
}


// ==================== 0x180002e0c: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002e18: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002e60: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002e98: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180002f1c: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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
  const struct wil::details::ResultStatus *v15; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v16; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v17; // [rsp+48h] [rbp-20h]
  _DWORD v18[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastError = GetLastError();
  if ( LastError == 0 )
  {
    LODWORD(v14) = -2147024228;
    wil::details::ReportFailure_Hr<2>(this, (void *)v7, a3, nullptr, nullptr, a6, v14, (int)v15);
    LastError = 668;
  }
  if ( (int)LastError > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
  v18[0] = LastError;
  v18[1] = wil::details::HrToNtStatus((wil::details *)LastError, v9);
  v18[2] = 0;
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v11, v13, a6, v18, v15, v16, v17);
  return LastError;
}


// ==================== 0x180002fe0: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v14, v11, v12, v13);
}


// ==================== 0x180003034: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003098: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800030fc: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003390: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  int v8; // esi
  int v10; // ebx
  int v11; // ecx
  __int64 v12; // rdx
  const struct wil::FailureInfo *v13; // rdx
  wil::details::in1diag3 *v14; // rcx
  const struct wil::FailureInfo *v15; // r9
  bool v16; // zf
  int v17; // [rsp+20h] [rbp-E0h] BYREF
  int v18; // [rsp+24h] [rbp-DCh]
  int v19; // [rsp+28h] [rbp-D8h]
  int v20; // [rsp+2Ch] [rbp-D4h]
  signed __int32 v21; // [rsp+30h] [rbp-D0h]
  __int64 v22; // [rsp+38h] [rbp-C8h]
  DWORD CurrentThreadId; // [rsp+40h] [rbp-C0h]
  __int64 v24; // [rsp+48h] [rbp-B8h]
  __int64 v25; // [rsp+50h] [rbp-B0h]
  __int64 v26; // [rsp+58h] [rbp-A8h]
  int v27; // [rsp+60h] [rbp-A0h]
  int v28; // [rsp+64h] [rbp-9Ch]
  __int64 v29; // [rsp+68h] [rbp-98h]
  __int128 v30; // [rsp+70h] [rbp-90h]
  __int64 v31; // [rsp+80h] [rbp-80h]
  __int128 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+98h] [rbp-68h]
  __int64 ModuleName; // [rsp+A0h] [rbp-60h]
  const char *v35; // [rsp+A8h] [rbp-58h]
  wil::details *v36; // [rsp+B0h] [rbp-50h]
  char v37[1024]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR OutputString[2048]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v8 = (int)a2;
  memset_0(&v17, 0, 0x98u);
  OutputString[0] = 0;
  v37[0] = 0;
  v19 = *a7;
  v20 = a7[1];
  v10 = wil::details::RecordReturn((wil::details *)(unsigned int)v19, (int)a7);
  v17 = 1;
  v11 = 0;
  if ( *(_DWORD *)(v12 + 8) == 1 )
    v11 = 8;
  v18 = v11;
  v21 = _InterlockedIncrement(&`wil::details::LogFailure'::`2'::s_failureId);
  v22 = 0;
  CurrentThreadId = GetCurrentThreadId();
  v26 = a3;
  v27 = v8;
  v28 = v10;
  v24 = 0;
  v25 = 0;
  v35 = a6;
  v36 = this;
  v29 = 0;
  v32 = 0;
  v33 = 0;
  v30 = 0;
  v31 = 0;
  if ( wil::details::g_pfnGetModuleName != nullptr )
    ModuleName = wil::details::g_pfnGetModuleName(v14);
  else
    ModuleName = 0;
  if ( wil::details::g_pfnNotifyFailure != nullptr )
    wil::details::g_pfnNotifyFailure(&v17);
  if ( wil::details::g_pfnGetContextAndNotifyFailure != nullptr )
    wil::details::g_pfnGetContextAndNotifyFailure(&v17, v37, 1024);
  if ( wil::details::g_pfnLoggingCallback != nullptr )
    wil::details::g_pfnLoggingCallback(&v17);
  if ( wil::details::g_pfnOriginateCallback != nullptr && (v18 & 2) == 0 )
    wil::details::g_pfnOriginateCallback(&v17);
  if ( v19 >= 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(v14);
  if ( !wil::g_fIsDebuggerPresent
    && (wil::g_pfnIsDebuggerPresent == nullptr
      ? (v16 = !IsDebuggerPresent())
      : (v16 = (unsigned __int8)wil::g_pfnIsDebuggerPresent(v14) == 0),
        v16)
    || (v18 & 2) != 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v17, 0, 0);
  }
  else
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(&v17, OutputString, 2048);
    if ( OutputString[0] == 0 )
      wil::GetFailureLogString((wil *)OutputString, (unsigned __int16 *)0x800, (unsigned __int64)&v17, v15);
    OutputDebugStringW(OutputString);
  }
  if ( ((v18 & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak(v14);
  if ( (v18 & 1) != 0 )
    wil::details::WilFailFast((wil::details *)&v17, v13);
}


// ==================== 0x180003638: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003754: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x1800037dc: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180004230: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x1800043ac: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
  unsigned __int64 v40; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE hHandle; // [rsp+38h] [rbp-C8h] BYREF
  __m128i v42; // [rsp+40h] [rbp-C0h] BYREF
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
  v40 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v40, (bool *)v11);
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
  v20 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v40);
  if ( 4 * v40 != 0 )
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
    v42 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v42, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      v31 = v42.m128i_i64[0];
      v23[1] = v6;
      v21 = nullptr;
      v23[2] = v31;
      v32 = v42.m128i_i64[1];
      v42 = 0u;
      *(_DWORD *)v23 = 1;
      hHandle = nullptr;
      v23[3] = v32;
      memset_0((char *)v23 + 34, 0, 0x56u);
      *((_WORD *)v23 + 16) = 88;
      *((_DWORD *)v23 + 9) = 1;
      memset_0(v23 + 5, 0, 0x50u);
      *a2 = (struct wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)v23;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v42);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v33, v34);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v35, v36);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 120);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v42);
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


// ==================== 0x1800047a0: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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
    v12 = nullptr;
  }
  else
  {
    if ( (v8 & 0xFFFFFF7F) != 0 )
      wil::details::in1diag3::FailFast_Unexpected(retaddr, v9, v10, v11);
    v12 = v6;
  }
  v39 = 0;
  ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, (bool)v9, &v39, (bool *)v11);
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
  v20 = (struct wil::details_abi::ProcessLocalStorageData<wil::details_abi::FeatureStateData> *)(4 * v39);
  if ( 4 * v39 != 0 )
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
    v41 = 0;
    v25 = wil::details_abi::SemaphoreValue::CreateFromPointer((wil::details_abi::SemaphoreValue *)&v41, Name, v22);
    v24 = v25;
    if ( v25 >= 0 )
    {
      *((_QWORD *)v23 + 2) = v41.m128i_i64[0];
      v31 = v41.m128i_i64[1];
      *((_QWORD *)v23 + 1) = v6;
      v21 = nullptr;
      v41 = 0u;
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
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
LABEL_24:
      if ( v12 != nullptr && !ReleaseMutex(v12) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v32, v33);
      if ( v21 != nullptr && !CloseHandle(v21) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v34, v35);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x14B, (unsigned int)"wil", (const char *)(unsigned int)v25, 304);
    wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v41);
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


// ==================== 0x180004ba8: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180004d70: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004d84: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x180004e64: ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::EnsureSubscribedToFeatureConfigurationChanges(wil::details *this)
{
  unsigned int v1; // ebx
  void (__fastcall *v2)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *); // rax

  v1 = dword_180024F24;
  if ( dword_180024F24 == 0 )
  {
    if ( wil::details::g_enabledStateManager != 0 )
    {
      AcquireSRWLockExclusive(&SRWLock);
      if ( qword_180024F68 != 0 )
      {
        v1 = dword_180024F24;
LABEL_5:
        ReleaseSRWLockExclusive(&SRWLock);
        return v1;
      }
      qword_180024F68 = 0;
      v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v2 = (void (__fastcall *)(__int64 *, void (__fastcall *)(wil::details::EnabledStateManager *), void *))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v2(
          &qword_180024F68,
          <lambda_fee8cea507d2413a58be13acfb66740a>::<lambda_invoker_cdecl>,
          &wil::details::g_enabledStateManager);
      }
      if ( qword_180024F68 != 0 )
      {
        v1 = 1;
        dword_180024F24 = 1;
        goto LABEL_5;
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
    return 0;
  }
  return v1;
}


// ==================== 0x180004f38: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180005004: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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

  LODWORD(v5) = -2147418113;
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


// ==================== 0x180005034: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x1800052c0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180005340: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180005370: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1800054f0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180005534: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_18001D712;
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


// ==================== 0x1800057fc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180005868: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x1800058c4: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x1800059bc: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180005a88: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180005c2c: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005dfc: ?IsFeatureConfigured@details@wil@@YA_NPEAUwil_FeatureState@@I_NW4wil_FeatureStore@@PEAH@Z ====================
bool __fastcall wil::details::IsFeatureConfigured(
        wil::details *this,
        struct wil_FeatureState *a2,
        unsigned __int8 a3,
        int a4,
        __int64 a5)
{
  int v5; // edi
  int v6; // esi
  volatile __int32 *v7; // rbx
  int v8; // ebp
  enum wil_FeatureChangeTime v10; // r14d
  int v11; // r9d
  bool v12; // di
  unsigned int v13; // r9d
  char v14; // dl
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v6 = (int)a2;
  v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::machineStoreProbe;
  v8 = (int)this;
  if ( a4 != 0 )
    v7 = (volatile __int32 *)&`wil::details::IsFeatureConfigured'::`2'::userStoreProbe;
  if ( (*v7 & 2) != 0 )
    return (*v7 & 1) != 0 && (unsigned int)wil_QueryFeatureState((_DWORD)this, (_DWORD)a2, a3, a4, 0, a5) != 0;
  v15 = 1;
  v10 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(this);
  v12 = (unsigned int)wil_QueryFeatureState(v8, v6, v5, v11, (__int64)&v15, a5) != 0;
  v14 = _InterlockedExchange(v7, (v15 != 0) + 6);
  if ( v15 == 0 && (v14 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges((wil::details *)v7, nullptr, v10, v13);
  return v12;
}


// ==================== 0x180005ed8: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x18000601c: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180006334: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x1800063d0: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x1800064d0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000660c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180006668: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x18000677c: ?OnStateChange@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::OnStateChange(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 v3; // rax
  __int64 v4; // r8
  int v5; // eax

  if ( LODWORD(this->Ptr) != 0 )
  {
    v2 = this + 1;
    AcquireSRWLockExclusive(this + 1);
    v3 = *((_QWORD *)this + 8);
    v4 = *((_QWORD *)this + 9);
    while ( v3 != v4 )
    {
      _InterlockedAnd(*(volatile signed __int32 **)(v3 + 8), *(_DWORD *)v3 != 0 ? -5 : -2111);
      v3 += 16;
    }
    *(this + 9) = *(this + 8);
    v5 = 1;
    if ( *((_DWORD *)this + 7) != -1 )
      v5 = *((_DWORD *)this + 7) + 1;
    *((_DWORD *)this + 7) = v5;
    if ( v2 != nullptr )
      ReleaseSRWLockExclusive(v2);
  }
}


// ==================== 0x180006810: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x1800068d0: ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::EnabledStateManager::ProcessShutdown(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rdi
  struct _TP_TIMER *v2; // rax
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v4; // rdx
  struct _TP_TIMER *v5; // rbx
  PTP_TIMER pti; // [rsp+20h] [rbp-18h] BYREF

  LODWORD(this->Ptr) = 0;
  v1 = this + 1;
  v2 = *((struct _TP_TIMER **)this + 2);
  *((_QWORD *)this + 2) = 0;
  pti = v2;
  AcquireSRWLockExclusive(this + 1);
  wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)this, v4);
  if ( v1 != nullptr )
    ReleaseSRWLockExclusive(v1);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<_TP_TIMER *, void (*)(_TP_TIMER *), &public: static void wil::details::DestroyThreadPoolTimer<struct wil::details::SystemThreadPoolMethods, 0>::Destroy(_TP_TIMER *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_TIMER *, _TP_TIMER *, 0, std::nullptr_t>> *)&pti,
    nullptr);
  v5 = pti;
  if ( pti != nullptr )
  {
    SetThreadpoolTimer(pti, nullptr, 0, 0);
    WaitForThreadpoolTimerCallbacks(v5, true);
    CloseThreadpoolTimer(v5);
  }
}


// ==================== 0x1800069a0: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006a48: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x180006b94: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180006cdc: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180006d28: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006e38: ?RecordCachedUsageUnderLock@EnabledStateManager@details@wil@@AEAAXAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        wil::details::EnabledStateManager *this,
        const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *a2)
{
  int *v3; // rsi
  int *v4; // rbx
  __int64 v5; // r9
  int v6; // r10d
  unsigned __int32 v7; // edx
  unsigned int v8; // ecx
  char *v9; // r8
  signed __int64 v10; // r8
  void (__fastcall *v11)(_QWORD, __int64, _QWORD, _QWORD); // rax
  _DWORD v12[2]; // [rsp+38h] [rbp-50h] BYREF
  char v13; // [rsp+40h] [rbp-48h] BYREF

  v3 = *((int **)this + 5);
  v4 = *((int **)this + 4);
  if ( (unsigned __int64)((char *)v3 - (char *)v4) >= 0x10 )
  {
    while ( v4 != v3 )
    {
      v5 = *((_QWORD *)v4 + 1);
      v6 = *v4;
      _m_prefetchw((const void *)v5);
      v7 = _InterlockedAnd((volatile signed __int32 *)v5, 0xFFC0401E);
      v8 = (v7 >> 1) & 0xF;
      if ( v8 != 0 )
      {
        _m_prefetchw((const void *)(v5 + 4));
        v8 &= ~_InterlockedOr((volatile signed __int32 *)(v5 + 4), v8);
      }
      v9 = (char *)v12;
      if ( (v8 & 1) != 0 )
      {
        v12[0] = v6;
        v12[1] = 65538;
        v9 = &v13;
      }
      if ( (v8 & 2) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65542;
        v9 += 8;
      }
      if ( (v8 & 4) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65539;
        v9 += 8;
      }
      if ( v8 >= 8 )
      {
        *(_DWORD *)v9 = v6;
        *((_DWORD *)v9 + 1) = 65543;
        v9 += 8;
      }
      if ( ((v7 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x4000) != 0);
        *((_WORD *)v9 + 3) = (v7 >> 5) & 0x1FF;
        v9 += 8;
      }
      if ( ((v7 >> 15) & 0x7F) != 0 )
      {
        *(_DWORD *)v9 = v6;
        *((_WORD *)v9 + 2) = 4 * ((v7 & 0x400000) != 0) + 1;
        *((_WORD *)v9 + 3) = (v7 >> 15) & 0x7F;
        v9 += 8;
      }
      v10 = (v9 - (char *)v12) >> 3;
      if ( v10 > 0 )
        wil::details::WilApi_RecordFeatureUsageReports(
          (wil::details *)v12,
          (struct __WIL_RTL_FEATURE_USAGE_DATA *)v10,
          v10);
      v4 += 4;
    }
    *((_QWORD *)this + 5) = *((_QWORD *)this + 4);
    v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v11 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v11(0, 254, 0, 0);
    }
  }
}


// ==================== 0x18000700c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180007030: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180007044: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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
              (wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *)(v8 + 72),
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


// ==================== 0x180007180: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1800071a0: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1800071c0: ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z ====================
void __fastcall wil::details::RecordSRUMFeatureUsage(wil::details *this, __int64 a2, __int64 a3)
{
  void (__fastcall *v3)(wil::details *, __int64, __int64, _QWORD); // rax

  v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
  LODWORD(a2) = a2 | 0x40000000;
  if ( g_wil_details_internalRecordFeatureUsage != 0
    || (v3 = (void (__fastcall *)(wil::details *, __int64, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage,
        g_wil_details_apiRecordFeatureUsage != 0) )
  {
    v3(this, a2, a3, 0);
  }
}


// ==================== 0x1800071f4: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
bool __fastcall wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
        wil::details_abi::UsageIndex<wil_details_ServiceReportingKind, unsigned int, 2> *this,
        wil_details_ServiceReportingKind a2,
        int a3,
        unsigned int a4)
{
  int v5; // [rsp+30h] [rbp-28h] BYREF
  wil_details_ServiceReportingKind v6; // [rsp+38h] [rbp-20h] BYREF

  v6 = a2;
  v5 = a3;
  return wil::details_abi::RawUsageIndex::RecordUsage(this, &v6, 4u, &v5, 4u, a4);
}


// ==================== 0x180007248: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x1800072a0: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007364: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x1800074e0: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x1800078f8: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x180007cb0: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007e40: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007fe0: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x1800080e0: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800080f4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180008114: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180008140: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x1800081c0: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180008240: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180008454: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x18000857c: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180008aac: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180008ba0: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180008c48: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180008cd8: ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z ====================
void __fastcall wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
        wil::details *this,
        union wil_details_FeatureStateCache *a2,
        enum wil_FeatureChangeTime a3)
{
  int v4; // edi
  _DWORD Source[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details *v7; // [rsp+28h] [rbp-10h]

  v4 = (int)a2;
  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( a3 == 0
      || a3 != dword_180024F24
      || (Source[1] = 0,
          Source[0] = v4,
          v7 = this,
          !wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180024F48, Source, 0x10u)) )
    {
      _InterlockedAnd((volatile signed __int32 *)this, v4 != 0 ? -5 : -2111);
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x180008d80: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008e78: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x180008f8c: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009024: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x180009108: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180009130: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x18000915c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x180009444: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x1800094b8: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x180009550: ?WilApiImpl_GetFeatureEnabledState@details@wil@@YA?AW4FEATURE_ENABLED_STATE@@IW4FEATURE_CHANGE_TIME@@PEAH@Z ====================
__int64 __fastcall wil::details::WilApiImpl_GetFeatureEnabledState(wil::details *this, int a2, __int64 a3, int *a4)
{
  bool IsFeatureConfigured; // al
  unsigned int v5; // ecx
  __int128 v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h]

  v7 = 0;
  v8 = 0;
  IsFeatureConfigured = wil::details::IsFeatureConfigured(
                          (wil::details *)&v7,
                          (struct wil_FeatureState *)(unsigned int)this,
                          (a2 & 0xFFFFFF7F) - 2 <= 1,
                          (a2 & 0x80) != 0,
                          a3);
  v5 = 0;
  if ( IsFeatureConfigured )
    v5 = v7;
  if ( (_DWORD)v8 != 0 )
    v5 |= 0x80u;
  if ( HIDWORD(v8) != 0 )
    v5 |= 0x40u;
  return v5;
}


// ==================== 0x1800095c0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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
        &wil::details::g_featureStateManager,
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
         && wil::details::FeatureStateManager::EnsureStateData(&wil::details::g_featureStateManager) )
  {
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)&qword_1800241F0[25], qword_1800241F0);
    wil::details_abi::FeatureStateData::RecordUsage(qword_1800241F0);
  }
}


// ==================== 0x180009710: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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
      &wil::details::g_featureStateManager,
      this,
      (void (*)(void *))a2,
      a3);
}


// ==================== 0x180009750: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
void __fastcall wil::details::WilApiImpl_UnsubscribeFeatureStateChangeNotification(
        unsigned __int64 this,
        FEATURE_STATE_CHANGE_SUBSCRIPTION__ *a2)
{
  FEATURE_STATE_CHANGE_SUBSCRIPTION__ *v2; // r8
  struct _RTL_CRITICAL_SECTION *v3; // rcx

  if ( (this & 0x80000000) != 0 )
  {
    if ( LOBYTE(wil::details::g_featureStateManager.Ptr) == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)(this & 0xFFFFFFFF7FFFFFFFuLL);
    v3 = &stru_180024270;
  }
  else
  {
    if ( LOBYTE(wil::details::g_featureStateManager.Ptr) == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_1800241F8, v2);
}


// ==================== 0x1800097a8: ?WilApi_RecordFeatureUsageReports@details@wil@@YAXPEAU__WIL_RTL_FEATURE_USAGE_DATA@@_K@Z ====================
void __fastcall wil::details::WilApi_RecordFeatureUsageReports(
        wil::details *this,
        struct __WIL_RTL_FEATURE_USAGE_DATA *a2)
{
  struct __WIL_RTL_FEATURE_USAGE_DATA *v2; // rdi
  unsigned __int16 *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD, _QWORD); // rax

  if ( a2 != nullptr )
  {
    v2 = a2;
    v3 = (unsigned __int16 *)((char *)this + 4);
    do
    {
      v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
      if ( g_wil_details_internalRecordFeatureUsage != 0
        || (v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
            g_wil_details_apiRecordFeatureUsage != 0) )
      {
        v4(*((unsigned int *)v3 - 1), *v3, v3[1], 0);
      }
      v3 += 4;
      v2 = (struct __WIL_RTL_FEATURE_USAGE_DATA *)((char *)v2 - 1);
    }
    while ( v2 != nullptr );
  }
}


// ==================== 0x180009810: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000987c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000992c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180009958: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180009a64: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180009a74: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009a90: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
  wil::details::ReportFailure_Hr<3>(
    this,
    (void *)0x148A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil/Staging.h",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x180009ac0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180009ae4: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009be0: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180009bec: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009c90: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009d80: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180009e18: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009ea0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180009fb0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180009fcc: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000a25c: wil_QueryFeatureState ====================
__int64 __fastcall wil_QueryFeatureState(__int64 a1, unsigned int a2, int a3, __int64 a4, _DWORD *a5, _DWORD *a6)
{
  int v6; // ebx
  BOOL v9; // r14d
  unsigned int v10; // ebp
  FARPROC ProcAddress; // rax
  HMODULE ModuleHandleW; // rax
  int v13; // edx
  unsigned __int16 v14; // cx
  __int64 v16; // [rsp+30h] [rbp-48h] BYREF
  int v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF

  v6 = 0;
  if ( a5 != nullptr )
    *a5 = 0;
  *a6 = 1;
  v18 = 0;
  v9 = a3 == 0;
  v10 = 0;
  v16 = 0;
  v17 = 0;
  ProcAddress = (FARPROC)g_wil_details_pfnRtlQueryFeatureConfiguration;
  if ( g_wil_details_pfnRtlQueryFeatureConfiguration == 0 )
  {
    ModuleHandleW = (HMODULE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
    if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == nullptr )
    {
      ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
      `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = ModuleHandleW;
    }
    ProcAddress = GetProcAddress(ModuleHandleW, "RtlQueryFeatureConfiguration");
    g_wil_details_pfnRtlQueryFeatureConfiguration = (__int64)ProcAddress;
    if ( ProcAddress == nullptr )
    {
      v13 = -1073741511;
      goto LABEL_13;
    }
  }
  v13 = ((__int64 (__fastcall *)(_QWORD, BOOL, __int64 *, __int64 *))ProcAddress)(a2, v9, &v18, &v16);
  if ( v13 != 0 )
  {
    if ( v13 != 279 )
      goto LABEL_13;
    *(_DWORD *)(a1 + 16) = (v16 & 0x8000000000LL) != 0;
  }
  else
  {
    v14 = WORD2(v16);
    *(_DWORD *)a1 = (HIDWORD(v16) >> 4) & 3;
    *(_BYTE *)(a1 + 4) = HIBYTE(v14) & 0x3F;
    *(_DWORD *)(a1 + 12) = v17;
    *(_DWORD *)(a1 + 8) = v14 >> 14;
    *(_DWORD *)(a1 + 20) = (v14 & 0x40) != 0;
    *(_DWORD *)(a1 + 16) = (v14 & 0x80) != 0;
  }
  v10 = 1;
LABEL_13:
  if ( a5 != nullptr )
  {
    LOBYTE(v6) = v13 != -2147483614;
    *a5 = v6;
  }
  return v10;
}


// ==================== 0x18000a3d0: wil_StagingConfig_LogStagedFeatureUsage ====================
HMODULE __fastcall wil_StagingConfig_LogStagedFeatureUsage(unsigned int a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall *v3)(_QWORD, _QWORD, _QWORD); // rbx
  char v4; // di
  HMODULE result; // rax

  v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))g_wil_details_pfnLogStagedFeatureUsage;
  v4 = a3;
  if ( g_wil_details_pfnLogStagedFeatureUsage != 0 )
    goto LABEL_6;
  result = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr
    || (result = GetModuleHandleW(L"kernelbase.dll"),
        `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = result,
        result != nullptr) )
  {
    result = (HMODULE)GetProcAddress(result, "LogStagedFeatureUsage");
    v3 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))result;
  }
  g_wil_details_pfnLogStagedFeatureUsage = (__int64)v3;
  if ( v3 != nullptr )
  {
LABEL_6:
    LOBYTE(a3) = v4;
    return (HMODULE)v3(a1, a2, a3);
  }
  return result;
}


// ==================== 0x18000a474: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000a51c: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a5e0: ?<lambda_invoker_cdecl>@<lambda_ddd5221c12c5210e730b75a411f98255>@@CA@XZ ====================
void __fastcall <lambda_ddd5221c12c5210e730b75a411f98255>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmVirtioTracingProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) && !fPending )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x18000a8b0: ?FallbackTelemetryCallback@VmVirtioTracingProvider@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmVirtioTracingProvider::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  VmVirtioTracingProvider *v4; // rax
  __int64 v5; // rdx

  v4 = VmVirtioTracingProvider::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(VmVirtioTracingProvider *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(
    v4,
    v5,
    a2);
}


// ==================== 0x18000a8ec: ?Instance@VmVirtioTracingProvider@@KAPEAV1@XZ ====================
static VmVirtioTracingProvider *__fastcall VmVirtioTracingProvider::Instance()
{
  union _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-38h] BYREF
  int v2; // [rsp+28h] [rbp-30h]
  LPVOID Context; // [rsp+30h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmVirtioTracingProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_1800257D8 = 0;
    dword_1800257E4 = 0;
    Context = &qword_1800257D0;
    qword_1800257D0 = (__int64)&VmVirtioTracingProvider::`vftable';
    v1 = &`VmVirtioTracingProvider::Instance'::`2'::wrapper;
    byte_1800257E0 = 0;
    qword_1800257E8 = (__int64)&`VmVirtioTracingProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_ddd5221c12c5210e730b75a411f98255>::<lambda_invoker_cdecl>);
    v2 = 0;
    wil::details::static_lazy<VmVirtioTracingProvider>::Completer::~Completer((wil::details::static_lazy<VmVirtioTracingProvider>::Completer *)&v1);
  }
  return (VmVirtioTracingProvider *)Context;
}


// ==================== 0x18000a9c0: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000aa00: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000aa3c: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18001FE29,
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


// ==================== 0x18000ab9c: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18001FF4C,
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


// ==================== 0x18000ad04: ?deallocate@?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@QEAAXQEAUVirtioMsixTableEntry@VirtioSaveState@@_K@Z ====================
void __fastcall std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(
        std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *this,
        struct VirtioSaveState::VirtioMsixTableEntry *const a2,
        __int64 a3)
{
  unsigned __int64 v3; // r8
  struct VirtioSaveState::VirtioMsixTableEntry *v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // r8

  v3 = 16 * a3;
  v4 = a2;
  if ( v3 >= 0x1000 )
  {
    v5 = *((_QWORD *)a2 - 1);
    v6 = v3 + 39;
    if ( (unsigned __int64)a2 - v5 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v5, a2, v6);
      __debugbreak();
    }
    v4 = *((struct VirtioSaveState::VirtioMsixTableEntry **)a2 - 1);
  }
  operator delete(v4);
}


// ==================== 0x18000ad54: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x18000ad6c: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v4; // rdx
  _BYTE v5[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( fdwReason == 1 )
  {
    DisableThreadLibraryCalls(hinstDLL);
    if ( wil::details::g_pfnTelemetryCallback != nullptr
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)VmVirtioTracingProvider::FallbackTelemetryCallback )
    {
      memset_0(v5, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v5, v4);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))VmVirtioTracingProvider::FallbackTelemetryCallback;
    *((_DWORD *)VmVirtioTracingProvider::Instance() + 5) = 2;
  }
  return true;
}


// ==================== 0x18000ae10: VirtioCompleteWorkCallbackAsync ====================
void __fastcall VirtioCompleteWorkCallbackAsync(__int64 a1, unsigned __int16 a2, _QWORD *a3, unsigned int a4)
{
  __int64 v4; // rdi
  __int64 v7; // rsi
  VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *v8; // rax
  VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *v9; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD *)(a1 + 1408);
  v7 = a2;
  if ( a2 < 0x84BDA12F684BDA13uLL * ((*(_QWORD *)(a1 + 1416) - v4) >> 4) )
  {
    v8 = (VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *)_RTDynamicCast_0(
                                                                             *a3,
                                                                             0,
                                                                             &VmVirtioMemoryStream `RTTI Type Descriptor',
                                                                             &VmVirtioMemoryStreamWithContext<VirtioQueue::AsyncData> `RTTI Type Descriptor',
                                                                             0);
    *a3 = 0;
    v9 = v8;
    VirtioQueue::IoThreadCompleteDescriptor((VirtioQueue *)(v4 + 432 * v7), &v9, a4);
  }
}


// ==================== 0x18000aeb0: VirtioCreateInstance ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtioCreateInstance(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, _QWORD *),
        __int16 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **a6)
{
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rdx
  void *v13; // rbx
  _QWORD *v15; // rsi
  __int64 (__fastcall *v16)(_QWORD, GUID *, _QWORD *); // rbp
  __int64 v17; // rdx
  int v18; // eax
  __int64 v19; // rdx
  __int64 (__fastcall *v20)(_QWORD, GUID *, _QWORD *); // rbp
  __int64 v21; // rdx
  void (__fastcall *v22)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), GUID *, _QWORD *); // rbp
  __int64 v23; // rcx
  void ***p_p_Block; // [rsp+20h] [rbp-48h] BYREF
  void *Block; // [rsp+28h] [rbp-40h] BYREF
  void **p_Block; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  Block = nullptr;
  p_Block = &Block;
  p_p_Block = &p_Block;
  v10 = wil::ResultFromException<<lambda_dc779a0e66936303001ab47de18cd54e> >(&p_p_Block);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x522,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)(unsigned int)v10);
    v12 = 89;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
      (const char *)v11);
    v13 = Block;
    if ( Block != nullptr )
    {
      VmVirtioEmulator::~VmVirtioEmulator((VmVirtioEmulator *)Block);
      operator delete(v13);
    }
    return v11;
  }
  v15 = Block;
  *((_WORD *)Block + 1) = a2;
  v16 = **a1;
  v17 = v15[159];
  v15[159] = 0;
  if ( v17 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  v18 = v16(a1, &GUID_9ab28cd4_e403_4fc7_b59a_a2def445cd85, v15 + 159);
  v11 = v18;
  if ( v18 < 0 )
  {
    v19 = 260;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)(unsigned int)v18);
    v12 = 95;
    goto LABEL_3;
  }
  v20 = **a1;
  v21 = v15[160];
  v15[160] = 0;
  if ( v21 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  v18 = v20(a1, &GUID_caf4d1eb_f7aa_440c_8b60_4907d7837677, v15 + 160);
  v11 = v18;
  if ( v18 < 0 )
  {
    v19 = 264;
    goto LABEL_14;
  }
  v22 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *), GUID *, _QWORD *))**a1;
  v23 = v15[161];
  v15[161] = 0;
  if ( v23 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  v22(a1, &GUID_f5dfbec1_b9f3_4b26_bf6f_c251448bcf7a, v15 + 161);
  v15[162] = a3;
  *((_DWORD *)v15 + 325) |= 1u;
  *((_DWORD *)v15 + 324) |= 0x30000000u;
  v15[181] = a4;
  v15[182] = a5;
  VmVirtioEmulator::InitializeRegisters((VmVirtioEmulator *)v15);
  *a6 = Block;
  return 0;
}


// ==================== 0x18000b0d0: VirtioDeleteInstance ====================
void __fastcall VirtioDeleteInstance(VmVirtioEmulator **a1)
{
  VmVirtioEmulator *v1; // rbx

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
  {
    VmVirtioEmulator::~VmVirtioEmulator(v1);
    operator delete(v1);
  }
}


// ==================== 0x18000b110: VirtioDisableQueues ====================
// attributes: thunk
void __fastcall VirtioDisableQueues(VmVirtioEmulator *a1)
{
  VmVirtioEmulator::DisableQueues(a1);
}


// ==================== 0x18000b120: VirtioEnableQueues ====================
__int64 __fastcall VirtioEnableQueues(
        VmVirtioEmulator *a1,
        unsigned __int16 a2,
        unsigned int a3,
        int (*a4)(void *, unsigned __int16, struct _VIRTIO_MEMORY_STREAM *, unsigned int *),
        void *a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = VmVirtioEmulator::EnableQueues(a1, a2, a3, a4, a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xAB,
    (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}


// ==================== 0x18000b170: VirtioGetDriverFeatures ====================
__int64 __fastcall VirtioGetDriverFeatures(__int64 a1)
{
  return *(_QWORD *)(a1 + 1304);
}


// ==================== 0x18000b180: VirtioGetPciPnpId ====================
__int64 __fastcall VirtioGetPciPnpId(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = 0;
  *(_DWORD *)(a2 + 8) = 0;
  *(_WORD *)a2 = 6900;
  result = *(unsigned __int16 *)(a1 + 2);
  *(_WORD *)(a2 + 2) = result;
  *(_BYTE *)(a2 + 4) = 1;
  *(_BYTE *)(a2 + 7) = 1;
  *(_DWORD *)(a2 + 8) = 4201204;
  return result;
}


// ==================== 0x18000b1c0: VirtioMemoryStreamAdvance ====================
void __fastcall VirtioMemoryStreamAdvance(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a1 + 56) += a2;
}


// ==================== 0x18000b1d0: VirtioMemoryStreamGetCurrentReadSpanLength ====================
unsigned __int64 __fastcall VirtioMemoryStreamGetCurrentReadSpanLength(VmVirtioMemoryStream *a1)
{
  return VmVirtioMemoryStream::GetCurrentSpan(a1, 0xFFFFFFFFFFFFFFFFuLL, nullptr, false);
}


// ==================== 0x18000b1f0: VirtioMemoryStreamGetCurrentWriteSpanLength ====================
unsigned __int64 __fastcall VirtioMemoryStreamGetCurrentWriteSpanLength(VmVirtioMemoryStream *a1)
{
  return VmVirtioMemoryStream::GetCurrentSpan(a1, 0xFFFFFFFFFFFFFFFFuLL, nullptr, true);
}


// ==================== 0x18000b210: VirtioMemoryStreamGetNextReadBuffer ====================
__int64 __fastcall VirtioMemoryStreamGetNextReadBuffer(VmVirtioMemoryStream *a1, _QWORD *a2, _QWORD *a3)
{
  int NextBuffer; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0;
  v9 = 0;
  NextBuffer = VmVirtioMemoryStream::GetNextBuffer(a1, false, (struct gsl::span<enum gsl::byte, -1> *)&v8);
  v6 = NextBuffer;
  if ( NextBuffer >= 0 )
  {
    *a2 = v9;
    *a3 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x274,
      (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
      (const char *)(unsigned int)NextBuffer);
    return v6;
  }
}


// ==================== 0x18000b2a0: VirtioMemoryStreamGetNextWriteBuffer ====================
__int64 __fastcall VirtioMemoryStreamGetNextWriteBuffer(VmVirtioMemoryStream *a1, _QWORD *a2, _QWORD *a3)
{
  int NextBuffer; // eax
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = 0;
  v9 = 0;
  NextBuffer = VmVirtioMemoryStream::GetNextBuffer(a1, true, (struct gsl::span<enum gsl::byte, -1> *)&v8);
  v6 = NextBuffer;
  if ( NextBuffer >= 0 )
  {
    *a2 = v9;
    *a3 = v8;
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x295,
      (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
      (const char *)(unsigned int)NextBuffer);
    return v6;
  }
}


// ==================== 0x18000b330: VirtioMemoryStreamRead ====================
__int64 __fastcall VirtioMemoryStreamRead(VmVirtioMemoryStream *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v9[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v10 = 0;
  *(__m128i *)v9 = 0;
  if ( VmVirtioMemoryStream::GetCurrentSpan(
         a1,
         a3,
         (std::vector<class gsl::span<enum gsl::byte, -1>, class std::allocator<class gsl::span<enum gsl::byte, -1>>> *)v9,
         false) >= a3 )
  {
    v6 = *(_QWORD *)v9;
    v7 = 0;
    while ( v6 != *(_QWORD *)&v9[2] )
    {
      memcpy_0((void *)(v7 + a2), *(const void **)(v6 + 8), *(_QWORD *)v6);
      v7 += *(_QWORD *)v6;
      v6 += 16;
    }
    *((_QWORD *)a1 + 7) += v7;
  }
  else
  {
    v4 = 0x8007007A;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\memory.h",
      (const char *)0x8007007ALL);
  }
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)v9);
  return v4;
}


// ==================== 0x18000b3f0: VirtioMemoryStreamWrite ====================
__int64 __fastcall VirtioMemoryStreamWrite(VmVirtioMemoryStream *a1, __int64 a2, unsigned __int64 a3)
{
  unsigned int v4; // edi
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v9[4]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  v10 = 0;
  *(__m128i *)v9 = 0;
  if ( VmVirtioMemoryStream::GetCurrentSpan(
         a1,
         a3,
         (std::vector<class gsl::span<enum gsl::byte, -1>, class std::allocator<class gsl::span<enum gsl::byte, -1>>> *)v9,
         true) >= a3 )
  {
    v6 = *(_QWORD *)v9;
    v7 = 0;
    while ( v6 != *(_QWORD *)&v9[2] )
    {
      memcpy_0(*(void **)(v6 + 8), (const void *)(v7 + a2), *(_QWORD *)v6);
      v7 += *(_QWORD *)v6;
      v6 += 16;
    }
    *((_QWORD *)a1 + 7) += v7;
  }
  else
  {
    v4 = 0x8007007A;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x54,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\memory.h",
      (const char *)0x8007007ALL);
  }
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)v9);
  return v4;
}


// ==================== 0x18000b4b0: VirtioPauseQueues ====================
__int64 __fastcall VirtioPauseQueues(__int64 a1)
{
  __int64 v1; // rdi
  __int64 i; // rbx

  v1 = *(_QWORD *)(a1 + 1416);
  for ( i = *(_QWORD *)(a1 + 1408); i != v1; i += 432 )
  {
    *(_BYTE *)(i + 425) = 1;
    if ( *(_QWORD *)(i + 416) != 0 )
      wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(i + 416),
        nullptr);
  }
  return 0;
}


// ==================== 0x18000b510: VirtioReadConfigSpace ====================
__int64 __fastcall VirtioReadConfigSpace(gsl::details *a1, int a2, __int64 a3, int a4, _QWORD *a5, _DWORD *a6)
{
  int ConfigSpace; // ebx
  __int64 result; // rax
  _QWORD v8[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v9; // [rsp+40h] [rbp-38h] BYREF
  __int64 v10; // [rsp+48h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( a3 == 0 )
    gsl::details::terminate(a1);
  v9 = 0;
  v10 = 0;
  v8[1] = a3;
  v8[0] = 4;
  ConfigSpace = VmVirtioEmulator::ReadConfigSpace((_DWORD)a1, a2, (unsigned int)v8, a4, (__int64)&v9);
  result = 2147500035LL;
  if ( ConfigSpace != -2147467261 )
  {
    if ( ConfigSpace >= 0 )
    {
      *a5 = v10;
      *a6 = v9;
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x17E,
        (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
        (const char *)(unsigned int)ConfigSpace);
      return (unsigned int)ConfigSpace;
    }
  }
  return result;
}


// ==================== 0x18000b5d0: VirtioReadInterceptedBar ====================
__int64 __fastcall VirtioReadInterceptedBar(
        VmVirtioEmulator *a1,
        enum __MIDL_IFiovDevice_0001 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  int InterceptedBar; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InterceptedBar = VmVirtioEmulator::ReadInterceptedBar(a1, a2, a3, a4, a5);
  v6 = InterceptedBar;
  if ( InterceptedBar >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1A5,
    (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
    (const char *)(unsigned int)InterceptedBar);
  return v6;
}


// ==================== 0x18000b620: VirtioRestoreQueues ====================
__int64 __fastcall VirtioRestoreQueues(
        VmVirtioEmulator *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int (*a5)(void *, unsigned __int16, struct _VIRTIO_MEMORY_STREAM *, unsigned int *),
        void *a6)
{
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = -1;
  do
    ++v6;
  while ( *(_WORD *)(a2 + 2 * v6) != 0 );
  v7 = VmVirtioEmulator::RestoreQueues(a1, a5, a6);
  v8 = v7;
  if ( v7 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xFA,
    (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}


// ==================== 0x18000b6a0: VirtioResumeQueues ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtioResumeQueues(VmVirtioEmulator *this)
{
  char *v2; // rbx
  char *v3; // rsi
  int v4; // eax
  unsigned int v5; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((char **)this + 176);
  v3 = *((char **)this + 177);
  while ( 1 )
  {
    if ( v2 == v3 )
      return 0;
    v4 = VirtioQueue::Resume(v2);
    v5 = v4;
    if ( v4 < 0 )
      break;
    v2 += 432;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x219,
    (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
    (const char *)(unsigned int)v4);
  VmVirtioEmulator::DisableQueues(this);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xD2,
    (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
    (const char *)v5);
  return v5;
}


// ==================== 0x18000b740: VirtioSaveQueues ====================
__int64 __fastcall VirtioSaveQueues(VmVirtioEmulator *a1, unsigned __int16 *a2, unsigned int *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = VmVirtioEmulator::SaveQueues(a1, a2, a3);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x116,
    (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}


// ==================== 0x18000b780: VirtioWriteConfigSpace ====================
__int64 __fastcall VirtioWriteConfigSpace(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *this,
        unsigned int a2,
        void *a3,
        _DWORD *a4,
        _QWORD *a5,
        int *a6)
{
  const void *v7; // r14
  __int64 v8; // rbx
  int v10; // edi
  __int64 v11; // rcx
  int v12; // edx
  bool v13; // zf
  unsigned int v14; // eax
  unsigned __int64 v15; // rax
  int v16; // ebx
  __int64 v17; // rcx
  __m128i v19; // [rsp+20h] [rbp-68h]
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  char v21; // [rsp+38h] [rbp-50h]

  v7 = a3;
  v8 = a2;
  if ( a3 == nullptr )
    gsl::details::terminate(this);
  VmVirtioEmulator::SynchronizeRegisterAccess(this, &v20);
  v10 = 4;
  if ( (unsigned int)v8 < 0x94 )
  {
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG>::Write(this, (unsigned int)v8, v7, 4u);
    if ( (unsigned int)v8 >= 0x28 )
    {
      if ( (unsigned int)v8 >= 0x44 )
      {
LABEL_14:
        v15 = 4;
        if ( (unsigned __int64)(148 - v8) <= 4 )
          v15 = 148 - v8;
        if ( v15 > 4 )
          gsl::details::terminate((gsl::details *)v11);
        v10 = 4 - v15;
        v19.m128i_i64[0] = 4 - v15;
        v19.m128i_i64[1] = (__int64)v7 + v15;
        v7 = (const void *)_mm_srli_si128(v19, 8).m128i_u64[0];
        goto LABEL_18;
      }
    }
    else if ( (unsigned int)(v8 + 1) > 0x10 )
    {
      v12 = 0;
      v11 = (__int64)this + 16;
      do
      {
        if ( (v12 & 1) == 0 )
        {
          v13 = (*(_DWORD *)v11 & 0xFFFFF000) == 0;
          v14 = *(_DWORD *)v11 & 0xFFFFF000;
          *(_DWORD *)v11 = v14;
          if ( !v13 )
            *(_DWORD *)v11 = v14 | 4;
        }
        ++v12;
        v11 += 4;
      }
      while ( v12 < 6 );
      goto LABEL_14;
    }
    if ( (unsigned int)(v8 + 1) > 0x42 )
    {
      v11 = 63552;
      *((_WORD *)this + 33) = *((_WORD *)this + 33) & 0xF800 | 0x40;
    }
    goto LABEL_14;
  }
  if ( (unsigned int)v8 > 0x94 )
  {
    v16 = v8 - 148;
    goto LABEL_19;
  }
LABEL_18:
  v16 = 0;
LABEL_19:
  *a4 = v16;
  if ( v21 != 0 )
  {
    v17 = v20;
    v13 = (*(_DWORD *)(v20 + 28))-- == 1;
    if ( v13 )
    {
      *(_DWORD *)(v17 + 24) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v17 + 16));
    }
  }
  *a5 = v7;
  *a6 = v10;
  return 0;
}


// ==================== 0x18000b900: VirtioWriteInterceptedBar ====================
__int64 __fastcall VirtioWriteInterceptedBar(
        VmVirtioEmulator *a1,
        __MIDL_IFiovDevice_0001 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  int v5; // eax
  unsigned int v6; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = VmVirtioEmulator::WriteInterceptedBar(a1, a2, a3, a4, a5);
  v6 = v5;
  if ( v5 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1F6,
    (__int64)"onecore\\vm\\dv\\virtio\\dll\\main.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}


// ==================== 0x18000b948: ?TraceInfoMessage@VmVirtioTracingProvider@@SAXPEBDZZ ====================
static void VmVirtioTracingProvider::TraceInfoMessage(const char *Format, ...)
{
  __int64 v1; // rbx
  _DWORD *v2; // rcx
  char v3; // [rsp+38h] [rbp-D0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v4; // [rsp+48h] [rbp-C0h] BYREF
  char *v5; // [rsp+68h] [rbp-A0h]
  __int64 v6; // [rsp+70h] [rbp-98h]
  char *v7; // [rsp+78h] [rbp-90h]
  int v9; // [rsp+84h] [rbp-84h]
  char Buffer[1024]; // [rsp+88h] [rbp-80h] BYREF
  va_list va; // [rsp+4C0h] [rbp+3B8h] BYREF

  va_start(va, Format);
  v1 = -1;
  vsnprintf_s(Buffer, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, Format, va);
  v2 = *((_DWORD **)VmVirtioTracingProvider::Instance() + 1);
  if ( *v2 > 4u )
  {
    v3 = 4;
    do
      ++v1;
    while ( Buffer[v1] != 0 );
    v9 = 0;
    v7 = Buffer;
    v5 = &v3;
    v6 = 1;
    tlgWriteTransfer_EventWriteTransfer((int)v2, (int)&dword_180020082, 0, 0, 4u, &v4);
  }
}


// ==================== 0x18000ba30: ?<lambda_invoker_cdecl>@<lambda_0374aa0a5d1201b2358c6bce99369c58>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
void __fastcall <lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_TIMER Timer)
{
  RTL_SRWLOCK *v4; // rbx
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v5; // rdx

  if ( LODWORD(Context->Ptr) != 0 )
  {
    v4 = Context + 1;
    AcquireSRWLockExclusive(Context + 1);
    if ( LODWORD(Context->Ptr) != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock((wil::details::EnabledStateManager *)Context, v5);
      LOBYTE(Context[3].Ptr) = 0;
    }
    if ( v4 != nullptr )
      ReleaseSRWLockExclusive(v4);
  }
}


// ==================== 0x18000ba90: ?<lambda_invoker_cdecl>@<lambda_aa194dc0bf891154933407eb98fb868a>@@CA@PEAX@Z ====================
static void __fastcall <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>(void *a1)
{
  const struct wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *v1; // rdx

  if ( wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( wil::details::g_enabledStateManager != 0 )
    {
      wil::details::EnabledStateManager::RecordCachedUsageUnderLock(
        (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
        v1);
      byte_180024F20 = 0;
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
}


// ==================== 0x18000baf0: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000bb28: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000bb8c: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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


// ==================== 0x18000bc04: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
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


// ==================== 0x18000bc74: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000bf88: ??$_Destroy_range@V?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@YAXPEAUMemoryMappedRange@VmVirtioMemoryStream@@QEAU12@AEAV?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@0@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::_Destroy_range<std::allocator<VmVirtioMemoryStream::MemoryMappedRange>>(
        struct VmVirtioMemoryStream::MemoryMappedRange *a1,
        struct VmVirtioMemoryStream::MemoryMappedRange *const a2,
        std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *a3)
{
  struct VmVirtioMemoryStream::MemoryMappedRange *v4; // rbx
  __int64 v5; // rcx

  if ( a1 != a2 )
  {
    v4 = a1;
    do
    {
      v5 = *((_QWORD *)v4 + 4);
      if ( v5 != 0 )
        (*(void (__fastcall **)(__int64, struct VmVirtioMemoryStream::MemoryMappedRange *const, std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *))(*(_QWORD *)v5 + 16LL))(
          v5,
          a2,
          a3);
      v4 = (struct VmVirtioMemoryStream::MemoryMappedRange *)((char *)v4 + 48);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x18000bfd0: ??$_Emplace_reallocate@AEAPEAXAEA_KAEA_N@?$vector@UMemoryBlockDescription@VmVirtioMemoryStream@@V?$allocator@UMemoryBlockDescription@VmVirtioMemoryStream@@@std@@@std@@AEAAPEAUMemoryBlockDescription@VmVirtioMemoryStream@@QEAU23@AEAPEAXAEA_KAEA_N@Z ====================
struct VmVirtioMemoryStream::MemoryBlockDescription *__fastcall std::vector<VmVirtioMemoryStream::MemoryBlockDescription>::_Emplace_reallocate<void * &,unsigned __int64 &,bool &>(
        std::vector<struct VmVirtioMemoryStream::MemoryBlockDescription, class std::allocator<struct VmVirtioMemoryStream::MemoryBlockDescription>> *this,
        struct VmVirtioMemoryStream::MemoryBlockDescription *const a2,
        gsl::details **a3,
        unsigned __int64 *a4,
        bool *a5)
{
  __int64 v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  unsigned __int64 v13; // r14
  void *v14; // rax
  unsigned __int64 v15; // rdx
  char *v16; // rcx
  char *v17; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v18; // rbx
  char *v19; // rsi
  char v20; // dl
  gsl::details *v21; // rcx
  struct VmVirtioMemoryStream::MemoryBlockDescription *v22; // r8
  struct VmVirtioMemoryStream::MemoryBlockDescription *v23; // rdx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v24; // rcx
  size_t v25; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v26; // rcx
  char *v27; // rcx
  unsigned __int64 v28; // rdx
  unsigned __int64 v30; // [rsp+20h] [rbp-58h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v31; // [rsp+28h] [rbp-50h]
  __int128 v33; // [rsp+30h] [rbp-48h]

  v7 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<VirtioQueue>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v11 = v10 >> 1;
  if ( v10 > 0x666666666666666LL - (v10 >> 1) )
    goto LABEL_28;
  v12 = v8 + 1;
  if ( v11 + v10 >= v9 )
    v12 = v11 + v10;
  if ( v12 > 0x666666666666666LL )
    goto LABEL_28;
  v13 = 40 * v12;
  v30 = v12;
  if ( 40 * v12 >= 0x1000 )
  {
    if ( v13 + 39 >= v13 )
    {
      v14 = operator new(v13 + 39);
      if ( v14 == nullptr )
        goto LABEL_27;
      v18 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v18 - 1) = v14;
      goto LABEL_13;
    }
LABEL_28:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v13 != 0 )
  {
    v18 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v12);
    v31 = v18;
    v30 = v12;
    goto LABEL_35;
  }
  v18 = nullptr;
  v30 = v12;
LABEL_13:
  v31 = v18;
LABEL_35:
  try
  {
    v19 = (char *)v18 + 40 * v7;
    v20 = *a5;
    v21 = *a3;
    if ( *a4 == -1 || (*((_QWORD *)&v33 + 1) = *a3, v21 == nullptr) && *a4 != 0 )
      gsl::details::terminate(v21);
    *(_QWORD *)&v33 = *a4;
    *(_OWORD *)v19 = v33;
    *((_QWORD *)v19 + 2) = 0;
    *((_QWORD *)v19 + 3) = 0;
    v19[32] = v20;
    v22 = *((struct VmVirtioMemoryStream::MemoryBlockDescription **)this + 1);
    v23 = *(struct VmVirtioMemoryStream::MemoryBlockDescription **)this;
    v24 = v18;
    if ( a2 == v22 )
    {
      v25 = v22 - v23;
    }
    else
    {
      memmove_0(v18, v23, (size_t)a2 - *(_QWORD *)this);
      v24 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(v19 + 40);
      v25 = *((_QWORD *)this + 1) - (_QWORD)a2;
      v23 = a2;
    }
    memmove_0(v24, v23, v25);
  }
  catch ( ... )
  {
    std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v26, v31, v30);
    throw;
  }
  v27 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v28 = 8 * ((__int64)(*((_QWORD *)this + 2) - (_QWORD)v27) >> 3);
    if ( v28 < 0x1000 )
    {
LABEL_25:
      operator delete(v27);
      goto LABEL_26;
    }
    v15 = v28 + 39;
    v17 = *((char **)v27 - 1);
    v16 = (char *)(v27 - v17);
    if ( (unsigned __int64)(v16 - 8) <= 0x1F )
    {
      v27 = v17;
      goto LABEL_25;
    }
LABEL_27:
    _o__invalid_parameter_noinfo_noreturn(v16, v15, v17);
    __debugbreak();
  }
LABEL_26:
  *(_QWORD *)this = v18;
  *((_QWORD *)this + 1) = (char *)v18 + 40 * v9;
  *((_QWORD *)this + 2) = (char *)v18 + v13;
  return (struct VmVirtioMemoryStream::MemoryBlockDescription *)v19;
}


// ==================== 0x18000c228: ??$_Emplace_reallocate@AEA_KAEA_KAEA_N@?$vector@UMemoryMappedRange@VmVirtioMemoryStream@@V?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@AEAAPEAUMemoryMappedRange@VmVirtioMemoryStream@@QEAU23@AEA_K1AEA_N@Z ====================
// Hidden C++ exception states: #wind=3
struct VmVirtioMemoryStream::MemoryMappedRange *__fastcall std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &,bool &>(
        std::vector<struct VmVirtioMemoryStream::MemoryMappedRange, class std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange>> *this,
        struct VmVirtioMemoryStream::MemoryMappedRange *const a2,
        unsigned __int64 *a3,
        unsigned __int64 *a4,
        bool *a5)
{
  __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // r12
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  size_t v14; // rcx
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct VmVirtioMemoryStream::MemoryMappedRange *v19; // r10
  struct VmVirtioMemoryStream::MemoryMappedRange *v20; // rax
  __int64 v21; // r11
  char *v22; // r14
  char v23; // dl
  __int64 v24; // rcx
  struct VmVirtioMemoryStream::MemoryMappedRange *v25; // r8
  struct VmVirtioMemoryStream::MemoryMappedRange *v26; // rcx
  __m128i *v27; // rdx
  signed __int64 v28; // rcx
  __int64 v29; // rax
  __m128i *v30; // rdx
  signed __int64 v31; // rcx
  __int64 v32; // rax
  struct VmVirtioMemoryStream::MemoryMappedRange *v33; // r9
  __m128i *v34; // rdx
  char *v35; // rdi
  __int64 v36; // rax
  std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *v37; // r8
  struct VmVirtioMemoryStream::MemoryMappedRange *result; // rax
  std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *v39; // rcx
  unsigned __int64 *v40; // [rsp+20h] [rbp-48h]
  struct VmVirtioMemoryStream::MemoryMappedRange *v41; // [rsp+20h] [rbp-48h]
  unsigned __int64 v42; // [rsp+28h] [rbp-40h]
  struct VmVirtioMemoryStream::MemoryMappedRange *v43; // [rsp+30h] [rbp-38h]

  v40 = a3;
  v8 = ((__int64)a2 - *(_QWORD *)this) / 48;
  v9 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4);
  if ( v9 == 0x555555555555555LL )
    std::vector<VirtioQueue>::_Xlength();
  v10 = v9 + 1;
  v11 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
  v12 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4)) >> 1;
  if ( v11 <= 0x555555555555555LL - v12 )
  {
    v13 = v9 + 1;
    if ( v12 + v11 >= v10 )
      v13 = v12 + v11;
    if ( v13 <= 0x555555555555555LL )
    {
      v14 = 48 * v13;
      v42 = v13;
      if ( 48 * v13 < 0x1000 )
      {
        if ( v14 != 0 )
        {
          v20 = (struct VmVirtioMemoryStream::MemoryMappedRange *)operator new(v14);
          v19 = v20;
          a3 = v40;
        }
        else
        {
          v19 = nullptr;
        }
        v42 = v13;
        goto LABEL_15;
      }
      if ( v14 + 39 >= v14 )
      {
        v15 = operator new(v14 + 39);
        if ( v15 == nullptr )
        {
          _o__invalid_parameter_noinfo_noreturn(v17, v16, v18);
          __debugbreak();
        }
        v19 = (struct VmVirtioMemoryStream::MemoryMappedRange *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v19 - 1) = v15;
        a3 = v40;
LABEL_15:
        v43 = v19;
        v21 = 48 * v8;
        v22 = (char *)v19 + 48 * v8;
        try
        {
          v23 = *a5;
          v24 = *a4;
          *(_QWORD *)v22 = *a3;
          *((_QWORD *)v22 + 1) = v24;
          *((_QWORD *)v22 + 2) = 0;
          *((_QWORD *)v22 + 3) = 0;
          *((_QWORD *)v22 + 4) = 0;
          v22[40] = v23;
          v41 = (struct VmVirtioMemoryStream::MemoryMappedRange *)v22;
          v25 = *((struct VmVirtioMemoryStream::MemoryMappedRange **)this + 1);
          v26 = *(struct VmVirtioMemoryStream::MemoryMappedRange **)this;
          if ( a2 == v25 )
          {
            if ( v26 != v25 )
            {
              v27 = (__m128i *)((char *)v19 + 16);
              v28 = v26 - v19;
              do
              {
                v27[-1].m128i_i64[0] = *(__int64 *)((char *)v27[-1].m128i_i64 + v28);
                v27[-1].m128i_i64[1] = *(__int64 *)((char *)&v27->m128i_i64[-1] + v28);
                *v27 = *(__m128i *)((char *)v27 + v28);
                v29 = *(__int64 *)((char *)v27[1].m128i_i64 + v28);
                *(__int64 *)((char *)v27[1].m128i_i64 + v28) = 0;
                v27[1].m128i_i64[0] = v29;
                v27[1].m128i_i8[8] = v27[1].m128i_i8[v28 + 8];
                v27 += 3;
              }
              while ( &v27[-1].m128i_i8[v28] != (__int8 *)v25 );
            }
          }
          else
          {
            if ( v26 != a2 )
            {
              v30 = (__m128i *)((char *)v19 + 16);
              v31 = v26 - v19;
              do
              {
                v30[-1].m128i_i64[0] = *(__int64 *)((char *)v30[-1].m128i_i64 + v31);
                v30[-1].m128i_i64[1] = *(__int64 *)((char *)&v30->m128i_i64[-1] + v31);
                *v30 = *(__m128i *)((char *)v30 + v31);
                v32 = *(__int64 *)((char *)v30[1].m128i_i64 + v31);
                *(__int64 *)((char *)v30[1].m128i_i64 + v31) = 0;
                v30[1].m128i_i64[0] = v32;
                v30[1].m128i_i8[8] = v30[1].m128i_i8[v31 + 8];
                v30 += 3;
              }
              while ( &v30[-1].m128i_i8[v31] != (__int8 *)a2 );
            }
            v41 = v19;
            v33 = *((struct VmVirtioMemoryStream::MemoryMappedRange **)this + 1);
            if ( a2 != v33 )
            {
              v34 = (__m128i *)(v22 + 64);
              v35 = (char *)((struct VmVirtioMemoryStream::MemoryMappedRange *const)((char *)a2 - v21) - v19);
              do
              {
                v34[-1].m128i_i64[0] = *(__int64 *)((char *)v34[-4].m128i_i64 + (_QWORD)v35);
                v34[-1].m128i_i64[1] = *(_QWORD *)((char *)&v34[-3] + (_QWORD)v35 - 8);
                *v34 = *(__m128i *)((char *)v34 + (_QWORD)v35 - 48);
                v36 = *(__int64 *)((char *)v34[-2].m128i_i64 + (_QWORD)v35);
                *(__int64 *)((char *)v34[-2].m128i_i64 + (_QWORD)v35) = 0;
                v34[1].m128i_i64[0] = v36;
                v34[1].m128i_i8[8] = *((_BYTE *)&v34[-1] + (_QWORD)v35 - 8);
                v34 += 3;
              }
              while ( (struct VmVirtioMemoryStream::MemoryMappedRange *)&v35[(_QWORD)v34 - 64] != v33 );
            }
          }
          std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Change_array(this, v19, v10, v13);
          result = (struct VmVirtioMemoryStream::MemoryMappedRange *)v22;
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<VmVirtioMemoryStream::MemoryMappedRange>>(
            v41,
            (struct VmVirtioMemoryStream::MemoryMappedRange *const)(v22 + 48),
            v37);
          std::allocator<VmVirtioMemoryStream::MemoryMappedRange>::deallocate(v39, v43, v42);
          throw;
        }
        return result;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x18000c4d0: ??$_Emplace_reallocate@AEBUMemoryMappedRange@VmVirtioMemoryStream@@@?$vector@UMemoryMappedRange@VmVirtioMemoryStream@@V?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@AEAAPEAUMemoryMappedRange@VmVirtioMemoryStream@@QEAU23@AEBU23@@Z ====================
// Hidden C++ exception states: #wind=4
struct VmVirtioMemoryStream::MemoryMappedRange *__fastcall std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Emplace_reallocate<VmVirtioMemoryStream::MemoryMappedRange const &>(
        std::vector<struct VmVirtioMemoryStream::MemoryMappedRange, class std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange>> *this,
        struct VmVirtioMemoryStream::MemoryMappedRange *const a2,
        __m128i *a3)
{
  __int64 v6; // r14
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct VmVirtioMemoryStream::MemoryMappedRange *v16; // rbx
  struct VmVirtioMemoryStream::MemoryMappedRange *v17; // rax
  __int64 v18; // r13
  char *v19; // r14
  __int64 v20; // rcx
  struct VmVirtioMemoryStream::MemoryMappedRange *v21; // r8
  struct VmVirtioMemoryStream::MemoryMappedRange *v22; // rcx
  __m128i *v23; // rdx
  signed __int64 v24; // rcx
  __int64 v25; // rax
  __m128i *v26; // rdx
  signed __int64 v27; // rcx
  __int64 v28; // rax
  struct VmVirtioMemoryStream::MemoryMappedRange *v29; // r9
  __m128i *v30; // rdx
  char *v31; // rsi
  __int64 v32; // rax
  std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *v33; // r8
  struct VmVirtioMemoryStream::MemoryMappedRange *result; // rax
  std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *v35; // rcx
  unsigned __int64 v36; // [rsp+20h] [rbp-58h]
  struct VmVirtioMemoryStream::MemoryMappedRange *v37; // [rsp+28h] [rbp-50h]
  struct VmVirtioMemoryStream::MemoryMappedRange *v38; // [rsp+30h] [rbp-48h]
  unsigned __int64 v39; // [rsp+38h] [rbp-40h]

  v6 = ((__int64)a2 - *(_QWORD *)this) / 48;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4);
  if ( v7 == 0x555555555555555LL )
    std::vector<VirtioQueue>::_Xlength();
  v39 = v7 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4)) >> 1;
  if ( v8 > 0x555555555555555LL - v9 )
    goto LABEL_30;
  v10 = v7 + 1;
  if ( v9 + v8 >= v7 + 1 )
    v10 = v9 + v8;
  if ( v10 > 0x555555555555555LL )
    goto LABEL_30;
  v11 = 48 * v10;
  v36 = v10;
  if ( 48 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13, v15);
        __debugbreak();
      }
      v16 = (struct VmVirtioMemoryStream::MemoryMappedRange *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v16 - 1) = v12;
      goto LABEL_14;
    }
LABEL_30:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 == 0 )
  {
    v16 = nullptr;
    v36 = v10;
LABEL_14:
    v37 = v16;
    goto LABEL_15;
  }
  v17 = (struct VmVirtioMemoryStream::MemoryMappedRange *)operator new(v11);
  v16 = v17;
  v37 = v17;
  v36 = v10;
LABEL_15:
  v18 = 48 * v6;
  v19 = (char *)v16 + 48 * v6;
  try
  {
    *(_QWORD *)v19 = a3->m128i_i64[0];
    *((_QWORD *)v19 + 1) = a3->m128i_i64[1];
    *((__m128i *)v19 + 1) = a3[1];
    v20 = a3[2].m128i_i64[0];
    *((_QWORD *)v19 + 4) = v20;
    if ( v20 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 8LL))(v20);
    v19[40] = a3[2].m128i_i8[8];
    v38 = (struct VmVirtioMemoryStream::MemoryMappedRange *)v19;
    v21 = *((struct VmVirtioMemoryStream::MemoryMappedRange **)this + 1);
    v22 = *(struct VmVirtioMemoryStream::MemoryMappedRange **)this;
    if ( a2 == v21 )
    {
      if ( v22 != v21 )
      {
        v23 = (__m128i *)((char *)v16 + 16);
        v24 = v22 - v16;
        do
        {
          v23[-1].m128i_i64[0] = *(__int64 *)((char *)v23[-1].m128i_i64 + v24);
          v23[-1].m128i_i64[1] = *(__int64 *)((char *)&v23->m128i_i64[-1] + v24);
          *v23 = *(__m128i *)((char *)v23 + v24);
          v25 = *(__int64 *)((char *)v23[1].m128i_i64 + v24);
          *(__int64 *)((char *)v23[1].m128i_i64 + v24) = 0;
          v23[1].m128i_i64[0] = v25;
          v23[1].m128i_i8[8] = v23[1].m128i_i8[v24 + 8];
          v23 += 3;
        }
        while ( &v23[-1].m128i_i8[v24] != (__int8 *)v21 );
      }
    }
    else
    {
      if ( v22 != a2 )
      {
        v26 = (__m128i *)((char *)v16 + 16);
        v27 = v22 - v16;
        do
        {
          v26[-1].m128i_i64[0] = *(__int64 *)((char *)v26[-1].m128i_i64 + v27);
          v26[-1].m128i_i64[1] = *(__int64 *)((char *)&v26->m128i_i64[-1] + v27);
          *v26 = *(__m128i *)((char *)v26 + v27);
          v28 = *(__int64 *)((char *)v26[1].m128i_i64 + v27);
          *(__int64 *)((char *)v26[1].m128i_i64 + v27) = 0;
          v26[1].m128i_i64[0] = v28;
          v26[1].m128i_i8[8] = v26[1].m128i_i8[v27 + 8];
          v26 += 3;
        }
        while ( &v26[-1].m128i_i8[v27] != (__int8 *)a2 );
      }
      v38 = v16;
      v29 = *((struct VmVirtioMemoryStream::MemoryMappedRange **)this + 1);
      if ( a2 != v29 )
      {
        v30 = (__m128i *)(v19 + 64);
        v31 = (char *)((struct VmVirtioMemoryStream::MemoryMappedRange *const)((char *)a2 - v18) - v16);
        do
        {
          v30[-1].m128i_i64[0] = *(__int64 *)((char *)v30[-4].m128i_i64 + (_QWORD)v31);
          v30[-1].m128i_i64[1] = *(_QWORD *)((char *)&v30[-3] + (_QWORD)v31 - 8);
          *v30 = *(__m128i *)((char *)v30 + (_QWORD)v31 - 48);
          v32 = *(__int64 *)((char *)v30[-2].m128i_i64 + (_QWORD)v31);
          *(__int64 *)((char *)v30[-2].m128i_i64 + (_QWORD)v31) = 0;
          v30[1].m128i_i64[0] = v32;
          v30[1].m128i_i8[8] = *((_BYTE *)&v30[-1] + (_QWORD)v31 - 8);
          v30 += 3;
        }
        while ( (struct VmVirtioMemoryStream::MemoryMappedRange *)&v31[(_QWORD)v30 - 64] != v29 );
      }
    }
    std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Change_array(this, v16, v39, v10);
    result = (struct VmVirtioMemoryStream::MemoryMappedRange *)v19;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<VmVirtioMemoryStream::MemoryMappedRange>>(
      v38,
      (struct VmVirtioMemoryStream::MemoryMappedRange *const)(v19 + 48),
      v33);
    std::allocator<VmVirtioMemoryStream::MemoryMappedRange>::deallocate(v35, v37, v36);
    throw;
  }
  return result;
}


// ==================== 0x18000c79c: ??$_Emplace_reallocate@V?$span@W4byte@gsl@@$0?0@gsl@@@?$vector@V?$span@W4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@W4byte@gsl@@$0?0@gsl@@@std@@@std@@AEAAPEAV?$span@W4byte@gsl@@$0?0@gsl@@QEAV23@$$QEAV23@@Z ====================
__m128i *__fastcall std::vector<gsl::span<enum gsl::byte,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte,-1>>(
        std::vector<class gsl::span<enum gsl::byte, -1>, class std::allocator<class gsl::span<enum gsl::byte, -1>>> *this,
        struct gsl::span<enum gsl::byte, -1> *const a2,
        __m128i *a3)
{
  unsigned __int64 v5; // r12
  __int64 v6; // r14
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r15
  unsigned __int64 v11; // rsi
  void *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  char *v15; // r8
  struct VirtioSaveState::VirtioMsixTableEntry *v16; // rbx
  __m128i *v17; // r15
  struct gsl::span<enum gsl::byte, -1> *v18; // r8
  struct gsl::span<enum gsl::byte, -1> *v19; // rdx
  __m128i *v20; // rcx
  size_t v21; // r8
  std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *v22; // rcx
  char *v23; // rcx
  unsigned __int64 v24; // rdx
  __int64 v26; // [rsp+20h] [rbp-48h]
  struct VirtioSaveState::VirtioMsixTableEntry *v27; // [rsp+28h] [rbp-40h]

  v5 = (unsigned __int64)a2 - *(_QWORD *)this;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<VirtioQueue>::_Xlength();
  v7 = v6 + 1;
  v8 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v9 = v8 >> 1;
  if ( v8 > 0xFFFFFFFFFFFFFFFLL - (v8 >> 1) )
    goto LABEL_25;
  v10 = v7;
  if ( v9 + v8 >= v7 )
    v10 = v9 + v8;
  if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_25;
  v11 = 16 * v10;
  v26 = v10;
  if ( 16 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
        goto LABEL_24;
      v16 = (struct VirtioSaveState::VirtioMsixTableEntry *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v16 - 1) = v12;
      goto LABEL_13;
    }
LABEL_25:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 != 0 )
  {
    v16 = (struct VirtioSaveState::VirtioMsixTableEntry *)operator new(16 * v10);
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
    v17 = (__m128i *)((char *)v16 + (v5 & 0xFFFFFFFFFFFFFFF0uLL));
    *v17 = *a3;
    v18 = *((struct gsl::span<enum gsl::byte, -1> **)this + 1);
    v19 = *(struct gsl::span<enum gsl::byte, -1> **)this;
    v20 = (__m128i *)v16;
    if ( a2 == v18 )
    {
      v21 = v18 - v19;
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
    std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(v22, v27, v26);
    throw;
  }
  v23 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v24 = (*((_QWORD *)this + 2) - (_QWORD)v23) & 0xFFFFFFFFFFFFFFF0uLL;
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
  *((_QWORD *)this + 1) = (char *)v16 + 16 * v7;
  *((_QWORD *)this + 2) = (char *)v16 + v11;
  return v17;
}


// ==================== 0x18000cbb0: ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_3106027833@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ ====================
_QWORD *__fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::GetCachedFeatureEnabledState(
        wil::details *a1,
        _QWORD *a2)
{
  char v3; // al
  enum wil_FeatureChangeTime v4; // ebp
  __int64 (__fastcall *v5)(__int64, __int64, int *); // rax
  int v6; // edx
  int v7; // ebx
  int v8; // ebx
  int v9; // eax
  char v10; // cl
  int v11; // eax
  signed __int32 v12; // r8d
  int v13; // ebx
  bool v14; // zf
  signed __int32 v15; // edx
  signed __int32 v16; // eax
  int v17; // eax
  int v19; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0;
  v3 = Feature_3106027833__private_cppFeatureState;
  *(_DWORD *)a2 = Feature_3106027833__private_cppFeatureState;
  if ( (v3 & 6) == 6 )
    return a2;
  v19 = 0;
  v4 = (unsigned int)wil::details::EnsureSubscribedToFeatureConfigurationChanges(a1);
  v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_internalGetFeatureEnabledState;
  if ( g_wil_details_internalGetFeatureEnabledState != 0
    || (v5 = (__int64 (__fastcall *)(__int64, __int64, int *))g_wil_details_apiGetFeatureEnabledState,
        g_wil_details_apiGetFeatureEnabledState != 0) )
  {
    v6 = v5(64099888, 3, &v19);
  }
  else
  {
    v6 = 0;
  }
  v7 = 8 * (v6 & 0x80 | (4 * (v6 & 0x40 | (4 * (v6 & 3)))));
  if ( (v6 & 0xFFFFFF3F) != 0 )
  {
    v9 = 0;
    if ( (v6 & 0xFFFFFF3F) == 2 )
      v9 = 64;
    v8 = v9 | v7;
  }
  else
  {
    v8 = v7 | 0x40;
  }
  v10 = 0;
  if ( (v8 & 0xC00) == 0xC00 )
  {
    v10 = 1;
  }
  else if ( (v8 & 0x40) != 0 )
  {
    goto LABEL_17;
  }
  if ( (v8 & 0x40) == 0 || v10 == 0 )
  {
    v11 = 0;
    goto LABEL_18;
  }
LABEL_17:
  v11 = 1;
LABEL_18:
  v12 = *(_DWORD *)a2;
  v13 = v11 | v8;
  while ( 1 )
  {
    v14 = v19 == 0;
    v15 = v12;
    *(_DWORD *)a2 = v12;
    if ( !v14 && (v12 & 2) == 0 )
    {
      v15 = (v12 | 0x40000)
          ^ ((unsigned __int16)v13
           ^ (unsigned __int16)v12)
          & 0x180
          ^ (v13
           ^ (v12 | 0x40000)
           ^ ((unsigned __int16)v13
            ^ (unsigned __int16)v12)
           & 0x180)
          & 0x40
          ^ ((unsigned __int8)v13
           ^ (unsigned __int8)(v12 ^ (v13 ^ v12) & 0x80 ^ (v13 ^ v12 ^ (v13 ^ v12) & 0x80) & 0x40))
          & 1
          ^ ((unsigned __int16)v13
           ^ (unsigned __int16)(v12
                              ^ (v13
                               ^ v12)
                              & 0x180
                              ^ (v13
                               ^ v12
                               ^ (v13
                                ^ v12)
                               & 0x180)
                              & 0x40
                              ^ ((unsigned __int8)v13
                               ^ (unsigned __int8)(v12 ^ (v13 ^ v12) & 0x80 ^ (v13 ^ v12 ^ (v13 ^ v12) & 0x80) & 0x40))
                              & 1))
          & 0x800
          | 2;
      *(_DWORD *)a2 = v15;
    }
    if ( (v12 & 4) == 0 )
    {
      v15 = ((unsigned __int16)v15 ^ (unsigned __int16)v13) & 0x400 ^ v15 | 4;
      *(_DWORD *)a2 = v15;
    }
    v16 = _InterlockedCompareExchange((volatile signed __int32 *)&Feature_3106027833__private_cppFeatureState, v15, v12);
    if ( v12 == v16 )
      break;
    v12 = v16;
  }
  if ( (v12 & 4) == 0 )
    wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
      (wil::details *)&Feature_3106027833__private_cppFeatureState,
      (union wil_details_FeatureStateCache *)3,
      v4);
  if ( (*(_BYTE *)a2 & 2) == 0 )
  {
    v17 = *(_DWORD *)a2 ^ (*(_DWORD *)a2 ^ v13) & 0x180;
    *(_DWORD *)a2 = v17
                  ^ (v17
                   ^ v13)
                  & 0x40
                  ^ ((unsigned __int8)v13
                   ^ (unsigned __int8)(v17 ^ (v17 ^ v13) & 0x40))
                  & 1
                  ^ ((unsigned __int16)v13
                   ^ (unsigned __int16)(v17
                                      ^ (v17
                                       ^ v13)
                                      & 0x40
                                      ^ ((unsigned __int8)v13
                                       ^ (unsigned __int8)(v17 ^ (v17 ^ v13) & 0x40))
                                      & 1))
                  & 0x800;
  }
  return a2;
}


// ==================== 0x18000cd80: ?GetCurrentSpan@VmVirtioMemoryStream@@AEBA_K_KPEAV?$vector@V?$span@W4byte@gsl@@$0?0@gsl@@V?$allocator@V?$span@W4byte@gsl@@$0?0@gsl@@@std@@@std@@_N@Z ====================
unsigned __int64 __fastcall VmVirtioMemoryStream::GetCurrentSpan(
        VmVirtioMemoryStream *this,
        unsigned __int64 a2,
        std::vector<class gsl::span<enum gsl::byte, -1>, class std::allocator<class gsl::span<enum gsl::byte, -1>>> *a3,
        char a4)
{
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rsi
  __int64 i; // rbx
  unsigned __int64 v11; // rdx
  unsigned __int64 *v12; // rcx
  unsigned __int64 v13; // rcx
  gsl::details *v14; // rcx
  unsigned __int64 v15; // rdi
  __int64 v16; // rcx
  struct gsl::span<enum gsl::byte, -1> *v17; // rdx
  int v19; // [rsp+20h] [rbp-48h]
  __m128i v20; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  LOBYTE(v19) = *((_BYTE *)this + 64);
  wil::details::in1diag3::Throw_HrIfFalseMsg(
    retaddr,
    (void *)0x70,
    (unsigned int)"onecore\\vm\\dv\\virtio\\lib\\memory.cpp",
    (const char *)0x80070015LL,
    v19,
    (bool)"Must call MapGuestMemory() first",
    (const char *)v20.m128i_i64[0]);
  v8 = *((_QWORD *)this + 7);
  v9 = 0;
  for ( i = *((_QWORD *)this + 1); v9 < a2; i += 40 )
  {
    if ( i == *((_QWORD *)this + 2) )
      break;
    v11 = 0;
    v12 = (unsigned __int64 *)(i + 16);
    if ( v8 != 0 )
    {
      v11 = v8;
      if ( *v12 < v8 )
        v11 = *v12;
      v8 -= v11;
    }
    v13 = *v12;
    if ( v11 < v13 )
    {
      if ( a4 != *(_BYTE *)(i + 32) )
        return v9;
      v14 = (gsl::details *)(v13 - v11);
      v15 = (unsigned __int64)v14;
      if ( (unsigned __int64)v14 >= a2 - v9 )
        v15 = a2 - v9;
      if ( a3 != nullptr )
      {
        if ( v15 == -1 )
        {
          v20.m128i_i64[0] = (__int64)v14;
          if ( v14 == (gsl::details *)-1LL )
            goto LABEL_23;
        }
        else
        {
          if ( (unsigned __int64)v14 < v15 )
LABEL_23:
            gsl::details::terminate(v14);
          v20.m128i_i64[0] = v15;
        }
        v16 = v11 + *(_QWORD *)(i + 24);
        v17 = *((struct gsl::span<enum gsl::byte, -1> **)a3 + 1);
        v20.m128i_i64[1] = v16;
        if ( v17 == *((struct gsl::span<enum gsl::byte, -1> **)a3 + 2) )
        {
          std::vector<gsl::span<enum gsl::byte,-1>>::_Emplace_reallocate<gsl::span<enum gsl::byte,-1>>(a3, v17, &v20);
        }
        else
        {
          *(__m128i *)v17 = v20;
          *((_QWORD *)a3 + 1) += 16LL;
        }
      }
      v9 += v15;
    }
  }
  return v9;
}


// ==================== 0x18000cec0: ?GetNextBuffer@VmVirtioMemoryStream@@AEAAJ_NPEAV?$span@W4byte@gsl@@$0?0@gsl@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmVirtioMemoryStream::GetNextBuffer(
        VmVirtioMemoryStream *this,
        char a2,
        struct gsl::span<enum gsl::byte, -1> *a3)
{
  unsigned __int64 v6; // r8
  __int64 i; // rdx
  unsigned __int64 v8; // r8
  gsl::details *v9; // rcx
  unsigned __int64 v10; // rdx
  __int128 v11; // [rsp+20h] [rbp-38h]
  __m128i v12; // [rsp+30h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-18h]

  v12 = 0;
  v13 = 0;
  if ( VmVirtioMemoryStream::GetCurrentSpan(
         this,
         1u,
         (std::vector<class gsl::span<enum gsl::byte, -1>, class std::allocator<class gsl::span<enum gsl::byte, -1>>> *)&v12,
         a2) != 0 )
  {
    v6 = *(_QWORD *)(v12.m128i_i64[0] + 8);
    for ( i = *((_QWORD *)this + 1);
          i != *((_QWORD *)this + 2) && (v6 < *(_QWORD *)(i + 24) || v6 >= *(_QWORD *)(i + 24) + *(_QWORD *)(i + 16));
          i += 40 )
    {
      ;
    }
    v8 = v6 - *(_QWORD *)(i + 24);
    v9 = *(gsl::details **)(i + 16);
    if ( (unsigned __int64)v9 < v8
      || (v10 = v8 + *(_QWORD *)(i + 24),
          v9 = (gsl::details *)((char *)v9 - v8),
          *(_QWORD *)&v11 = v9,
          v9 == (gsl::details *)-1LL) )
    {
      gsl::details::terminate(v9);
    }
    *((_QWORD *)&v11 + 1) = v10;
    *(_OWORD *)a3 = v11;
    std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)&v12);
    return 0;
  }
  else
  {
    std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)&v12);
    return 2147942522LL;
  }
}


// ==================== 0x18000cfac: ?MapGuestMemory@VmVirtioMemoryStream@@QEAAJAEAV?$com_ptr_t@UIVmFiovGuestMemoryAccess@@Uerr_returncode_policy@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VmVirtioMemoryStream::MapGuestMemory(
        VmVirtioMemoryStream *this,
        struct wil::com_ptr_t<struct IVmFiovGuestMemoryAccess, struct wil::err_returncode_policy> *a2)
{
  struct wil::com_ptr_t<struct IVmFiovGuestMemoryAccess, struct wil::err_returncode_policy> *v2; // r13
  __int64 *v4; // rbx
  __int64 *v5; // rsi
  __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // r8
  __int64 v12; // r10
  __int64 i; // rcx
  char v14; // al
  char v15; // al
  bool v16; // al
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rsi
  unsigned __int64 v20; // r12
  __int64 v21; // rcx
  __m128i *v22; // r14
  __m128i *v23; // r15
  __m128i *j; // rbx
  int v25; // ebx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rcx
  _QWORD *v30; // r14
  _QWORD *v31; // r12
  _QWORD *v32; // r15
  unsigned __int64 v33; // rsi
  unsigned __int64 *k; // rbx
  unsigned __int64 v35; // rsi
  gsl::details *v36; // rcx
  unsigned __int64 v37; // rax
  unsigned __int64 v38; // rax
  int v39; // [rsp+28h] [rbp-39h]
  __int128 v40; // [rsp+38h] [rbp-29h] BYREF
  struct wil::com_ptr_t<struct IVmFiovGuestMemoryAccess, struct wil::err_returncode_policy> *v41; // [rsp+48h] [rbp-19h]
  unsigned __int64 v42; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int64 v43; // [rsp+58h] [rbp-9h] BYREF
  _QWORD v44[3]; // [rsp+60h] [rbp-1h] BYREF
  __m128i v45; // [rsp+78h] [rbp+17h]
  char v46; // [rsp+88h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v2 = a2;
  v41 = a2;
  LOBYTE(v39) = *((_BYTE *)this + 64);
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x11A,
    (unsigned int)"onecore\\vm\\dv\\virtio\\lib\\memory.cpp",
    (const char *)0x800704DFLL,
    v39,
    (bool)"Cannot call MapGuestMemory() more than once",
    (const char *)v40);
  v4 = *((__int64 **)this + 1);
  v5 = *((__int64 **)this + 2);
  if ( v4 != v5 )
  {
    while ( 1 )
    {
      v42 = 0;
      if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) )
        break;
      v6 = *v4;
      if ( *v4 != 0 )
      {
        v7 = v4[1];
        if ( v7 > ~v6 )
        {
          v9 = 303;
          goto LABEL_38;
        }
        v8 = v6 + v7;
        if ( v6 + v7 > 0xFFFFFFFFFFFFF000uLL )
        {
          v9 = 309;
          goto LABEL_38;
        }
LABEL_8:
        v10 = v7 & 0xFFFFFFFFFFFFF000uLL;
        v42 = v10;
        v11 = (v8 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        v43 = v11;
        v12 = *((_QWORD *)this + 5);
        for ( i = *((_QWORD *)this + 4); i != v12; i += 48 )
        {
          if ( v10 < *(_QWORD *)(i + 8) )
            goto LABEL_18;
          if ( v10 == *(_QWORD *)(i + 8) && *(_BYTE *)(i + 40) == *((_BYTE *)v4 + 32) )
            break;
        }
        if ( i == v12 )
        {
          if ( v12 == *((_QWORD *)this + 6) )
          {
            std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &,bool &>(
              (VmVirtioMemoryStream *)((char *)this + 32),
              (struct VmVirtioMemoryStream::MemoryMappedRange *const)v12,
              &v42,
              &v43,
              (bool *)v4 + 32);
          }
          else
          {
            v14 = *((_BYTE *)v4 + 32);
            *(_QWORD *)v12 = v10;
            *(_QWORD *)(v12 + 8) = v11;
            *(_QWORD *)(v12 + 16) = 0;
            *(_QWORD *)(v12 + 24) = 0;
            *(_QWORD *)(v12 + 32) = 0;
            *(_BYTE *)(v12 + 40) = v14;
            *((_QWORD *)this + 5) += 48LL;
          }
          goto LABEL_31;
        }
LABEL_18:
        if ( v11 >= *(_QWORD *)i )
        {
          if ( v10 < *(_QWORD *)i )
            *(_QWORD *)i = v10;
          if ( v11 > *(_QWORD *)(i + 8) )
            *(_QWORD *)(i + 8) = v11;
          v16 = *(_BYTE *)(i + 40) != 0 || *((_BYTE *)v4 + 32) != 0;
          *(_BYTE *)(i + 40) = v16;
        }
        else
        {
          v15 = *((_BYTE *)v4 + 32);
          v44[0] = v10;
          v44[1] = v11;
          v44[2] = 0;
          v45 = 0;
          v46 = v15;
          std::vector<VmVirtioMemoryStream::MemoryMappedRange>::insert((char *)this + 32, &v40, i, v44);
          if ( v45.m128i_i64[1] != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v45.m128i_i64[1] + 16LL))(v45.m128i_i64[1]);
        }
      }
LABEL_31:
      v4 += 5;
      if ( v4 == v5 )
        goto LABEL_32;
    }
    v7 = v4[1];
    v8 = v7 + *v4;
    goto LABEL_8;
  }
LABEL_32:
  v17 = *((_QWORD *)this + 5);
  v18 = *((_QWORD *)this + 4);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((v17 - v18) >> 4) > 1 )
  {
    v19 = 0;
    v20 = 1;
    do
    {
      v21 = v17;
      if ( *(_QWORD *)(v18 + v19 + 48) == *(_QWORD *)(v18 + v19 + 8)
        && *(_BYTE *)(v18 + v19 + 88) == *(_BYTE *)(v18 + v19 + 40) )
      {
        *(_QWORD *)(v18 + v19 + 8) = *(_QWORD *)(v18 + v19 + 56);
        v22 = (__m128i *)(v19 + *((_QWORD *)this + 4) + 48LL);
        v23 = *((__m128i **)this + 5);
        for ( j = v22 + 3; j != v23; j += 3 )
        {
          v22->m128i_i64[0] = j->m128i_i64[0];
          v22->m128i_i64[1] = j->m128i_i64[1];
          v22[1] = j[1];
          v27 = j[2].m128i_i64[0];
          j[2].m128i_i64[0] = 0;
          v28 = v22[2].m128i_i64[0];
          v22[2].m128i_i64[0] = v27;
          if ( v28 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
          v22[2].m128i_i8[8] = j[2].m128i_i8[8];
          v22 += 3;
        }
        v29 = *(_QWORD *)(*((_QWORD *)this + 5) - 16LL);
        if ( v29 != 0 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
        *((_QWORD *)this + 5) -= 48LL;
        v21 = *((_QWORD *)this + 5);
      }
      v19 += 48;
      ++v20;
      v18 = *((_QWORD *)this + 4);
      v17 = v21;
    }
    while ( v20 < 0xAAAAAAAAAAAAAAABuLL * ((v21 - v18) >> 4) );
    v2 = v41;
  }
  *(_QWORD *)&v40 = this;
  *((_QWORD *)&v40 + 1) = v2;
  v25 = wil::ResultFromException<<lambda_f957b65a9da2a8ec7a49c84f48501b65> >(&v40);
  if ( v25 < 0 )
  {
    v9 = 402;
    goto LABEL_39;
  }
  v30 = *((_QWORD **)this + 1);
  v31 = *((_QWORD **)this + 2);
  if ( v30 == v31 )
  {
LABEL_73:
    *((_BYTE *)this + 64) = 1;
    return 0;
  }
  v32 = v30 + 2;
  while ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl)
       && *v30 == 0 )
  {
    *v32 = 0;
    v32[1] = 0;
LABEL_72:
    v30 += 5;
    v32 += 5;
    if ( v30 == v31 )
      goto LABEL_73;
  }
  v33 = *(v32 - 1);
  for ( k = *((unsigned __int64 **)this + 4); k != *((unsigned __int64 **)this + 5) && (v33 < *k || v33 >= k[1]); k += 6 )
    ;
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) )
  {
LABEL_65:
    v35 = v33 - *k;
    v36 = (gsl::details *)*v30;
    v37 = k[2];
    if ( v37 < v35 )
      goto LABEL_77;
    v38 = v37 - v35;
    if ( v36 == (gsl::details *)-1LL )
    {
      *(_QWORD *)&v40 = v38;
      if ( v38 == -1 )
        goto LABEL_77;
    }
    else
    {
      if ( v38 < (unsigned __int64)v36 )
LABEL_77:
        gsl::details::terminate(v36);
      *(_QWORD *)&v40 = *v30;
    }
    *((_QWORD *)&v40 + 1) = v35 + k[3];
    *(_OWORD *)v32 = v40;
    goto LABEL_72;
  }
  if ( v33 <= ~*v30 )
  {
    if ( k == *((unsigned __int64 **)this + 5) )
    {
      v9 = 441;
      goto LABEL_38;
    }
    if ( *v30 + v33 > k[1] )
    {
      v9 = 445;
      goto LABEL_38;
    }
    goto LABEL_65;
  }
  v9 = 435;
LABEL_38:
  v25 = -2147024883;
LABEL_39:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"onecore\\vm\\dv\\virtio\\lib\\memory.cpp",
    (const char *)(unsigned int)v25);
  return (unsigned int)v25;
}


// ==================== 0x18000d424: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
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


// ==================== 0x18000d4c8: ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z ====================
void __fastcall wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        RTL_SRWLOCK *pv,
        __int64 a2,
        struct wil_details_FeatureReportingCache *a3)
{
  struct _TP_TIMER **v5; // r14
  DWORD LastError; // ebx
  _TP_TIMER *ThreadpoolTimer; // rax
  struct _TP_TIMER *v8; // rcx
  struct _FILETIME pftDueTime; // [rsp+20h] [rbp-38h] BYREF
  struct wil_details_FeatureReportingCache *v10; // [rsp+28h] [rbp-30h]

  if ( LODWORD(pv->Ptr) != 0
    && !wil::details::g_processShutdownInProgress
    && (wil::details::g_pfnDllShutdownInProgress == nullptr
     || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
  {
    AcquireSRWLockExclusive(pv + 1);
    if ( LODWORD(pv->Ptr) != 0
      && !wil::details::g_processShutdownInProgress
      && (wil::details::g_pfnDllShutdownInProgress == nullptr
       || (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() == 0) )
    {
      pftDueTime = (struct _FILETIME)64099888LL;
      v10 = a3;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&pv[4], &pftDueTime, 0x10u);
      v5 = (struct _TP_TIMER **)&pv[2];
      if ( LOBYTE(pv[3].Ptr) == 0 )
      {
        if ( *v5 == nullptr )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)<lambda_0374aa0a5d1201b2358c6bce99369c58>::<lambda_invoker_cdecl>,
                              pv,
                              nullptr);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (struct _TP_TIMER **)&pv[2],
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        v8 = *v5;
        if ( *v5 != nullptr )
        {
          pftDueTime = (struct _FILETIME)-3000000000LL;
          SetThreadpoolTimer(v8, &pftDueTime, 0, 0x124F8u);
          LOBYTE(pv[3].Ptr) = 1;
        }
      }
    }
    if ( pv != (RTL_SRWLOCK *)-8LL )
      ReleaseSRWLockExclusive(pv + 1);
  }
}


// ==================== 0x18000d63c: ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_3106027833@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z ====================
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::ReportUsage(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *this,
        struct wil_details_FeatureReportingCache *a2,
        enum wil::ReportingKind a3)
{
  unsigned int v4; // edi
  __int16 v5; // r8
  enum wil_details_ServiceReportingKind v6; // [rsp+28h] [rbp-50h]
  unsigned int v7; // [rsp+30h] [rbp-48h]
  int v8; // [rsp+30h] [rbp-48h]
  unsigned __int64 v9; // [rsp+38h] [rbp-40h]
  unsigned __int8 v10; // [rsp+40h] [rbp-38h]
  int v11; // [rsp+50h] [rbp-28h] BYREF
  __int16 v12; // [rsp+54h] [rbp-24h]
  __int64 v13; // [rsp+58h] [rbp-20h] BYREF

  v4 = (unsigned __int8)a2;
  v5 = Feature_3106027833__private_cppFeatureState[0];
  if ( (Feature_3106027833__private_cppFeatureState[0] & 4) == 0 )
  {
    v13 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::GetCachedFeatureEnabledState(this, &v13);
    v5 = v13;
  }
  LOBYTE(v9) = 2;
  v11 = 0;
  v12 = 2;
  LODWORD(v13) = 3;
  if ( (unsigned int)wil::details::ReportUsageToServiceDirect(
                       (wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)((char *)this + 8),
                       a2,
                       (v5 & 0x400) != 0,
                       (v5 & 0x800) != 0,
                       4 * (v4 ^ 1) + 2,
                       v6,
                       v7,
                       v9,
                       v10) != 0
    && g_wil_details_pfnFeatureLoggingHook != nullptr )
  {
    LOBYTE(v8) = 0;
    g_wil_details_pfnFeatureLoggingHook(64099888, &v11, 0, v4, &v13, 0, v8, 1);
  }
}


// ==================== 0x18000d734: ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        wil::details *this,
        struct wil_details_FeatureReportingCache *a2,
        int a3,
        int a4,
        unsigned int a5,
        enum wil_details_ServiceReportingKind a6,
        unsigned int a7,
        unsigned __int64 a8)
{
  __int64 v11; // rax
  __int64 v12; // rdx
  __m128i v13; // xmm1
  unsigned int v14; // esi
  __int64 v15; // r8
  void (__fastcall *v16)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v17)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v18; // rdx
  void (__fastcall *v19)(__int64, __int64, _QWORD, _QWORD); // rax
  __m128i v21; // [rsp+30h] [rbp-58h]
  __int64 v22; // [rsp+50h] [rbp-38h]
  __int64 v23; // [rsp+58h] [rbp-30h] BYREF

  v11 = wil_details_FeatureReporting_RecordUsageInCache(&v23, this, a5);
  v13 = *(__m128i *)v11;
  v21 = *(__m128i *)v11;
  v22 = *(_QWORD *)(v11 + 16);
  v14 = 1;
  if ( g_wil_details_RecordSRUMFeatureUsage != nullptr && (a5 == 0 || a5 - 100 <= 0x31) )
  {
    g_wil_details_RecordSRUMFeatureUsage(64099888, a5, 1);
    v13 = v21;
  }
  if ( _mm_cvtsi128_si32(v13) != 0 )
  {
    wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
      (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
      v12,
      this);
    v13 = v21;
  }
  v15 = v13.m128i_u32[1];
  if ( v13.m128i_i32[1] != 0 )
  {
    v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v16 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v16(64099888, v13.m128i_u32[2], v13.m128i_u32[1], 0);
    }
  }
  if ( (_DWORD)v22 == 0 && wil::details::g_enabledStateManager != 0 )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( qword_180024F70 == 0 )
    {
      qword_180024F70 = 0;
      v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification != 0
        || (v17 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification,
            g_wil_details_apiSubscribeFeatureStateChangeNotification != 0) )
      {
        v17(&qword_180024F70, <lambda_aa194dc0bf891154933407eb98fb868a>::<lambda_invoker_cdecl>, -1);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( a3 != 0 )
  {
    v18 = a5;
    LODWORD(v18) = a5 | 0x80000000;
    if ( a4 == 0 )
      v18 = a5;
    v19 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage != 0
      || (v19 = (void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage,
          g_wil_details_apiRecordFeatureUsage != 0) )
    {
      v19(64099888, v18, 0, 0);
    }
  }
  if ( (_DWORD)v22 != 0 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook != nullptr )
  {
    LOBYTE(v15) = a8;
    g_wil_details_realtimeFeatureUsageHook(64099888, a5, v15);
  }
  return v14;
}


// ==================== 0x18000d908: ?ResultFromCaughtException@wil@@YAJXZ ====================
__int64 __fastcall wil::ResultFromCaughtException(wil *this, void *a2, unsigned int a3)
{
  __int64 result; // rax
  int v4; // [rsp+20h] [rbp-38h]
  _BYTE v5[16]; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v6[0] = 0;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (int)(result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v5, 0, 0, v6)) >= 0 )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, a2, a3, (const char *)0x8007023ELL, v4);
  }
  return result;
}


// ==================== 0x18000da9c: ?Throw_HrIfFalseMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ ====================
bool wil::details::in1diag3::Throw_HrIfFalseMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        bool a5,
        int a6,
        const char *a7,
        ...)
{
  bool result; // al
  void *v8; // [rsp+20h] [rbp-38h]
  char *v9; // [rsp+38h] [rbp-20h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  result = a5;
  if ( !a5 )
  {
    LODWORD(v8) = (_DWORD)a4;
    wil::details::in1diag3::_Throw_HrMsg(this, a2, a3, retaddr, v8, a6, (const char *)&a7, v9);
  }
  return result;
}


// ==================== 0x18000db00: ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ ====================
bool wil::details::in1diag3::Throw_HrIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        char a5,
        int a6,
        const char *a7,
        ...)
{
  void *v8; // [rsp+20h] [rbp-38h]
  char *v9; // [rsp+38h] [rbp-20h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  if ( a5 != 0 )
  {
    LODWORD(v8) = (_DWORD)a4;
    wil::details::in1diag3::_Throw_HrMsg(this, a2, a3, retaddr, v8, a6, (const char *)&a7, v9);
  }
  return false;
}


// ==================== 0x18000db68: ?_Change_array@?$vector@UMemoryMappedRange@VmVirtioMemoryStream@@V?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@AEAAXQEAUMemoryMappedRange@VmVirtioMemoryStream@@_K1@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Change_array(
        std::vector<struct VmVirtioMemoryStream::MemoryMappedRange, class std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange>> *this,
        struct VmVirtioMemoryStream::MemoryMappedRange *const a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rbx
  __int64 v9; // rsi
  __int64 v10; // rcx
  char *v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rdx
  char *v14; // r8
  char *v15; // rcx

  v8 = *(_QWORD *)this;
  if ( *(_QWORD *)this != 0 )
  {
    v9 = *((_QWORD *)this + 1);
    while ( v8 != v9 )
    {
      v10 = *(_QWORD *)(v8 + 32);
      if ( v10 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
      v8 += 48;
    }
    v11 = *(char **)this;
    v12 = 16 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
    if ( v12 >= 0x1000 )
    {
      v13 = v12 + 39;
      v14 = *((char **)v11 - 1);
      v15 = (char *)(v11 - v14);
      if ( (unsigned __int64)(v15 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v15, v13, v14);
        __debugbreak();
      }
      v11 = v14;
    }
    operator delete(v11);
  }
  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = (char *)a2 + 48 * a3;
  *((_QWORD *)this + 2) = (char *)a2 + 48 * a4;
}


// ==================== 0x18000dc54: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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
  wil::details::ReportFailure_Hr<3>(this, (void *)0xDC1, (__int64)"wil", a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000dc80: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x18000dca0: ?_Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_HrMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        char *a4,
        void *a5,
        struct wil::details::ResultStatus *a6,
        char *a7,
        char *a8)
{
  const char *v8; // [rsp+20h] [rbp-38h]
  void *v9; // [rsp+30h] [rbp-28h]
  char *v10; // [rsp+48h] [rbp-10h]

  LODWORD(v9) = (_DWORD)a5;
  wil::details::ReportFailure_HrMsg<0>(this, a2, a3, a4, v8, a4, v9, a6, a7, v10);
}


// ==================== 0x18000dcdc: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000dd04: ?_Xlength@?$vector@VVirtioQueue@@V?$allocator@VVirtioQueue@@@std@@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<VirtioQueue>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x18000dd1c: ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_3106027833@@@details@wil@@QEAA_NXZ ====================
char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled(
        wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *this)
{
  char v2; // di
  struct wil_details_FeatureReportingCache *v3; // rdx
  enum wil::ReportingKind v4; // r8d
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rtt
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::GetCachedFeatureEnabledState(this, v9);
  v2 = v9[0] & 1;
  LOBYTE(v3) = v9[0] & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::ReportUsage(this, v3, v4);
  v5 = __rdtsc();
  v6 = 0;
  do
  {
    if ( v5 <= v6 )
      break;
    v7 = v6;
    v6 = _InterlockedCompareExchange64(&Feature_3106027833__private_lastUsedTickCount, v5, v6);
  }
  while ( v7 != v6 );
  return v2;
}


// ==================== 0x18000dd7c: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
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
      _o__invalid_parameter_noinfo_noreturn(v4, 40 * a3 + 39, a3);
      __debugbreak();
    }
    v3 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)a2
         - 1);
  }
  operator delete(v3);
}


// ==================== 0x18000ddcc: ?deallocate@?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@QEAAXQEAUMemoryMappedRange@VmVirtioMemoryStream@@_K@Z ====================
void __fastcall std::allocator<VmVirtioMemoryStream::MemoryMappedRange>::deallocate(
        std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *this,
        struct VmVirtioMemoryStream::MemoryMappedRange *const a2,
        __int64 a3)
{
  struct VmVirtioMemoryStream::MemoryMappedRange *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(48 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 48 * a3 + 39, a3);
      __debugbreak();
    }
    v3 = *((struct VmVirtioMemoryStream::MemoryMappedRange **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x18000de1c: ?insert@?$vector@UMemoryMappedRange@VmVirtioMemoryStream@@V?$allocator@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UMemoryMappedRange@VmVirtioMemoryStream@@@std@@@std@@@2@AEBUMemoryMappedRange@VmVirtioMemoryStream@@@Z ====================
// Hidden C++ exception states: #wind=1
struct VmVirtioMemoryStream::MemoryMappedRange **__fastcall std::vector<VmVirtioMemoryStream::MemoryMappedRange>::insert(
        std::vector<struct VmVirtioMemoryStream::MemoryMappedRange, class std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange>> *a1,
        struct VmVirtioMemoryStream::MemoryMappedRange **a2,
        struct VmVirtioMemoryStream::MemoryMappedRange *a3,
        __m128i *a4)
{
  struct VmVirtioMemoryStream::MemoryMappedRange *v5; // rdi
  __m128i *v8; // rbx
  __int64 v9; // r12
  __int64 v10; // rcx
  __m128i v11; // xmm6
  __int64 v12; // r14
  __int8 v13; // r13
  __m128i *v14; // rsi
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v20; // [rsp+20h] [rbp-88h]

  v5 = a3;
  v8 = *((__m128i **)a1 + 1);
  if ( v8 == *((__m128i **)a1 + 2) )
  {
    v5 = std::vector<VmVirtioMemoryStream::MemoryMappedRange>::_Emplace_reallocate<VmVirtioMemoryStream::MemoryMappedRange const &>(
           a1,
           a3,
           a4);
  }
  else
  {
    v9 = a4->m128i_i64[0];
    if ( a3 == (struct VmVirtioMemoryStream::MemoryMappedRange *)v8 )
    {
      v8->m128i_i64[0] = v9;
      v8->m128i_i64[1] = a4->m128i_i64[1];
      v8[1] = a4[1];
      v10 = a4[2].m128i_i64[0];
      v8[2].m128i_i64[0] = v10;
      if ( v10 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      v8[2].m128i_i8[8] = a4[2].m128i_i8[8];
      *((_QWORD *)a1 + 1) += 48LL;
    }
    else
    {
      v20 = a4->m128i_i64[1];
      v11 = a4[1];
      v12 = a4[2].m128i_i64[0];
      if ( v12 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(a4[2].m128i_i64[0]);
      v13 = a4[2].m128i_i8[8];
      v14 = v8 - 3;
      v8->m128i_i64[0] = v8[-3].m128i_i64[0];
      v8->m128i_i64[1] = v8[-3].m128i_i64[1];
      v8[1] = v8[-2];
      v15 = v8[-1].m128i_i64[0];
      v8[-1].m128i_i64[0] = 0;
      v8[2].m128i_i64[0] = v15;
      v8[2].m128i_i8[8] = v8[-1].m128i_i8[8];
      *((_QWORD *)a1 + 1) += 48LL;
      if ( v5 != (struct VmVirtioMemoryStream::MemoryMappedRange *)&v8[-3] )
      {
        do
        {
          v14 -= 3;
          v8 -= 3;
          v8->m128i_i64[0] = v14->m128i_i64[0];
          v8->m128i_i64[1] = v8[-3].m128i_i64[1];
          v8[1] = v8[-2];
          v16 = v8[-1].m128i_i64[0];
          v8[-1].m128i_i64[0] = 0;
          v17 = v8[2].m128i_i64[0];
          v8[2].m128i_i64[0] = v16;
          if ( v17 != 0 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
          v8[2].m128i_i8[8] = v8[-1].m128i_i8[8];
        }
        while ( v14 != (__m128i *)v5 );
      }
      *(_QWORD *)v5 = v9;
      *((_QWORD *)v5 + 1) = v20;
      *((__m128i *)v5 + 1) = v11;
      v18 = *((_QWORD *)v5 + 4);
      *((_QWORD *)v5 + 4) = v12;
      if ( v18 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
      *((_BYTE *)v5 + 40) = v13;
    }
  }
  *a2 = v5;
  return a2;
}


// ==================== 0x18000dfb0: wil_details_FeatureReporting_RecordUsageInCache ====================
__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, int a3)
{
  int v6; // r8d
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // ett
  int v10; // edx
  signed __int32 v11; // eax
  int v12; // ebx
  char v13; // r9
  signed __int32 v14; // r8d
  signed __int32 v15; // ett
  signed __int32 v16; // eax
  BOOL v17; // edi
  unsigned int v18; // ecx
  char v19; // r9
  int v20; // edx
  int v21; // r8d
  unsigned int v22; // r8d
  unsigned int v23; // edx
  signed __int32 v24; // ett
  signed __int32 v25; // eax
  BOOL v26; // r14d
  unsigned int v27; // ecx
  char v28; // di
  int v29; // r9d
  unsigned int v30; // r9d
  unsigned int v31; // r8d
  signed __int32 v32; // ett

  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
      goto LABEL_32;
    if ( a3 == 2 || a3 == 3 )
      goto LABEL_17;
    if ( a3 != 4 )
    {
      if ( a3 == 5 )
      {
LABEL_32:
        v16 = *a2;
        v17 = a3 == 5;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v18 = v16 | 1;
          v19 = v16;
          if ( ((v16 & 0x400000) != 0) != v17 )
          {
            if ( ((v18 >> 15) & 0x7F) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v18 >> 15) & 0x7F;
              v20 = 5;
              if ( a3 != 1 )
                v20 = 1;
              v18 = v16 & 0xFFC07FFE | 1;
              *(_DWORD *)(a1 + 8) = v20;
            }
            v21 = 0;
            if ( a3 == 5 )
              v21 = 0x400000;
            v18 = v18 & 0xFFBFFFFF | v21;
          }
          v22 = (v18 >> 15) & 0x7F;
          v23 = v22 + 1;
          if ( v22 + 1 > 0x7F || v23 < v22 )
          {
            v23 = 1;
            *(_DWORD *)(a1 + 8) = a3;
            *(_DWORD *)(a1 + 4) = v22;
          }
          v24 = v16;
          v16 = _InterlockedCompareExchange(a2, (v18 ^ (v23 << 15)) & 0x3F8000 ^ v18, v16);
        }
        while ( v24 != v16 );
        *(_DWORD *)a1 = (v19 & 1) == 0;
LABEL_58:
        *(_DWORD *)(a1 + 16) = 0;
        return a1;
      }
      if ( (unsigned int)(a3 - 6) >= 2 )
      {
        v6 = a3 - 320;
        if ( v6 >= 64 )
          goto LABEL_16;
        v7 = *((_DWORD *)a2 + 1);
        do
        {
          v8 = (v7 & 0x10) != 0 && ((v7 >> 5) & 0x3F) == v6;
          *(_DWORD *)(a1 + 16) = v8;
          v9 = v7;
          v7 = _InterlockedCompareExchange(
                 a2 + 1,
                 v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
                 v7);
        }
        while ( v9 != v7 );
        if ( *(_DWORD *)(a1 + 16) == 0 )
        {
LABEL_16:
          *(_DWORD *)(a1 + 12) = 0;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
        }
        return a1;
      }
LABEL_17:
      switch ( a3 )
      {
        case 2:
          v10 = 2;
          break;
        case 3:
          v10 = 8;
          break;
        case 6:
          v10 = 4;
          break;
        default:
          v10 = 16;
          break;
      }
      v11 = *a2;
      v12 = 1;
      do
      {
        v13 = v11;
        *(_DWORD *)(a1 + 16) = (v11 | v10) == v11;
        v14 = v11 | v10 | 1;
        if ( (v11 | v10) == v11 )
          v14 = v11 | v10;
        v15 = v11;
        v11 = _InterlockedCompareExchange(a2, v14, v11);
      }
      while ( v15 != v11 );
      if ( (v14 & 1) == 0 || (v13 & 1) != 0 )
        v12 = 0;
      *(_DWORD *)a1 = v12;
      return a1;
    }
  }
  v25 = *a2;
  v26 = a3 == 4;
  do
  {
    *(_DWORD *)(a1 + 4) = 0;
    v27 = v25 | 1;
    v28 = v25;
    if ( ((v25 & 0x4000) != 0) != v26 )
    {
      if ( ((v27 >> 5) & 0x1FF) != 0 )
      {
        *(_DWORD *)(a1 + 4) = (v27 >> 5) & 0x1FF;
        *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
        v27 = v25 & 0xFFFFC01E | 1;
      }
      v29 = 0;
      if ( a3 == 4 )
        v29 = 0x4000;
      v27 = v27 & 0xFFFFBFFF | v29;
    }
    v30 = (v27 >> 5) & 0x1FF;
    v31 = v30 + 1;
    if ( v30 + 1 > 0x1FF || v31 < v30 )
    {
      LOWORD(v31) = 1;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = v30;
    }
    v32 = v25;
    v25 = _InterlockedCompareExchange(a2, ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v31)) & 0x3FE0 ^ v27, v25);
  }
  while ( v32 != v25 );
  *(_DWORD *)a1 = (v28 & 1) == 0;
  goto LABEL_58;
}


// ==================== 0x18000e298: ??$FormatString@$0CA@@Details@Marshal@@YAXAEAY0CA@GPEBGZZ ====================
void Marshal::Details::FormatString<32>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x20u, a2, (va_list)&v3) >= 0x20 )
    abort();
}


// ==================== 0x18000e2fc: ??$FromJson@UVirtioState@VirtioSaveState@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAUVirtioState@VirtioSaveState@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=8
_BYTE *__fastcall Marshal::FromJson<VirtioSaveState::VirtioState,>(
        __int64 a1,
        Marshal::JsonParser *a2,
        __int64 a3,
        int a4)
{
  char v6; // r9
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rcx
  _BYTE *result; // rax
  __int64 v11; // rbx
  _QWORD *v12; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *v13; // rsi
  unsigned __int64 v14; // rbx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v15; // rbx
  const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v16; // rdi
  __int64 v17; // r14
  __int64 v18[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v19; // [rsp+50h] [rbp-B8h]
  int pExceptionObject; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v21[2]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE *v22; // [rsp+80h] [rbp-88h]
  _DWORD v23[10]; // [rsp+88h] [rbp-80h] BYREF
  void **v24; // [rsp+B0h] [rbp-58h] BYREF
  __m128i *v25; // [rsp+B8h] [rbp-50h]
  __int64 *v26; // [rsp+C0h] [rbp-48h]
  __m128i v27; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v28; // [rsp+D8h] [rbp-30h]

  v22 = (_BYTE *)a1;
  v28 = 0;
  v27 = 0;
  *(_QWORD *)&v28 = 0;
  DWORD2(v28) = a4;
  v24 = &Marshal::UnmarshalContext::`vftable';
  v25 = &v27;
  v26 = nullptr;
  v21[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned char,unsigned char,unsigned int,unsigned int,unsigned __int64,unsigned short,unsigned short,unsigned short,VirtioSaveState::VirtioMsix,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioQueue>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v21[1] = (__int64)&`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
  v18[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned char,unsigned char,unsigned int,unsigned int,unsigned __int64,unsigned short,unsigned short,unsigned short,VirtioSaveState::VirtioMsix,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioQueue>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v18[1] = (__int64)&unk_180024168;
  try
  {
    v6 = Marshal::Details::ObjectFromJson(a2, (__int64)v18, (__int64)v21);
    if ( v6 != 0 && *((_QWORD *)a2 + 2) != *((_QWORD *)a2 + 1) )
    {
      pExceptionObject = 12;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v7 = v28;
    *(_QWORD *)&v28 = 0;
    v8 = v27.m128i_i64[1];
    v9 = v27.m128i_i64[0];
    v27 = 0u;
    *(_BYTE *)a1 = v6;
    v26 = nullptr;
    v25 = nullptr;
    v24 = nullptr;
    *(_QWORD *)(a1 + 8) = v9;
    *(_QWORD *)(a1 + 16) = v8;
    *(_QWORD *)(a1 + 24) = v7;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v24);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v27);
    result = (_BYTE *)a1;
  }
  catch ( Marshal::JsonParser::ParseException )
  {
    memset(v23, 0, 32);
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23,
      L"$",
      1u);
    v23[8] = 13;
    *(__m128i *)v18 = 0;
    v19 = 0;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
      (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v18,
      1u);
    v21[0] = (__int64)v18;
    v11 = v18[0];
    v24 = (void **)v18[0];
    v25 = (__m128i *)v18[0];
    v26 = v18;
    std::pair<std::wstring,enum Marshal::UnmarshalError>::pair<std::wstring,enum Marshal::UnmarshalError>(
      (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)v18[0],
      (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)v23);
    v11 += 40;
    v18[1] = v11;
    v12 = v22;
    *v22 = 0;
    v13 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(v12 + 1);
    v12[1] = 0;
    v12[2] = 0;
    v12[3] = 0;
    v14 = 0xCCCCCCCCCCCCCCCDuLL * ((v11 - v18[0]) >> 3);
    if ( v14 != 0 )
    {
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(v13, v14);
      v21[0] = (__int64)v13;
      v15 = *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)v13;
      v16 = (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)v18[0];
      v17 = v18[1];
      v24 = (void **)v15;
      v25 = (__m128i *)v15;
      v26 = (__int64 *)v13;
      while ( v16 != (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)v17 )
      {
        std::pair<std::wstring,enum Marshal::UnmarshalError>::pair<std::wstring,enum Marshal::UnmarshalError>(v15, v16);
        v15 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)((char *)v15 + 40);
        v25 = (__m128i *)v15;
        v16 = (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)((char *)v16 + 40);
      }
      *((_QWORD *)v13 + 1) = v15;
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v18);
    `eh vector destructor iterator'(
      (char *)v23,
      40,
      1,
      (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
    return v22;
  }
  return result;
}


// ==================== 0x18000e4ac: ??$FromJsonGeneric@E$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAEAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<unsigned char,>(__int64 a1, _BYTE *a2, Marshal::UnmarshalContext *a3)
{
  __int64 v5; // rax
  char result; // al
  Marshal::UnmarshalError v7; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    v5 = Marshal::Details::ParseJsonSimple();
    if ( (unsigned __int8)v5 == v5 )
    {
      *a2 = v5;
      result = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)4);
      result = 0;
    }
  }
  catch ( Marshal::UnmarshalError v7 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v7);
    return 0;
  }
  return result;
}


// ==================== 0x18000e4fc: ??$FromJsonGeneric@G$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAGAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<unsigned short,>(
        __int64 a1,
        _WORD *a2,
        Marshal::UnmarshalContext *a3)
{
  __int64 v5; // rax
  char result; // al
  Marshal::UnmarshalError v7; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    v5 = Marshal::Details::ParseJsonSimple();
    if ( (unsigned __int16)v5 == v5 )
    {
      *a2 = v5;
      result = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)4);
      result = 0;
    }
  }
  catch ( Marshal::UnmarshalError v7 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v7);
    return 0;
  }
  return result;
}


// ==================== 0x18000e54c: ??$FromJsonGeneric@I$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAIAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<unsigned int,>(__int64 a1, _DWORD *a2, Marshal::UnmarshalContext *a3)
{
  __int64 v5; // rax
  char result; // al
  Marshal::UnmarshalError v7; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    v5 = Marshal::Details::ParseJsonSimple();
    if ( (unsigned int)v5 == v5 )
    {
      *a2 = v5;
      result = 1;
    }
    else
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)4);
      result = 0;
    }
  }
  catch ( Marshal::UnmarshalError v7 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v7);
    return 0;
  }
  return result;
}


// ==================== 0x18000e598: ??$FromJsonGeneric@_K$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEA_KAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<unsigned __int64,>(
        __int64 a1,
        _QWORD *a2,
        Marshal::UnmarshalContext *a3)
{
  char result; // al
  Marshal::UnmarshalError v4; // [rsp+20h] [rbp-18h] BYREF

  try
  {
    *a2 = Marshal::Details::ParseJsonSimple();
    result = 1;
  }
  catch ( Marshal::UnmarshalError v4 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v4);
    return 0;
  }
  return result;
}


// ==================== 0x18000e5c0: ??$FromJsonGeneric@_N$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEA_NAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<bool,>(
        Marshal::JsonParser *this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3)
{
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v7; // [rsp+24h] [rbp-14h] BYREF

  try
  {
    if ( Marshal::JsonParser::PeekValueType(this) != 4 )
    {
      pExceptionObject = 9;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    *a2 = Marshal::JsonParser::ParseBoolean(this);
    result = 1;
  }
  catch ( Marshal::UnmarshalError v7 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v7);
    return 0;
  }
  return result;
}


// ==================== 0x18000e61c: ??$FromJsonValue@UVirtioMsixTableEntry@VirtioSaveState@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAUVirtioMsixTableEntry@VirtioSaveState@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::FromJsonValue<VirtioSaveState::VirtioMsixTableEntry,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct VirtioSaveState::VirtioMsixTableEntry *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x18000e694: ??$FromJsonValue@UVirtioQueue@VirtioSaveState@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAUVirtioQueue@VirtioSaveState@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::FromJsonValue<VirtioSaveState::VirtioQueue,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        VirtioQueue *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x18000e710: ??$FromJsonVoid@E$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned char,>(
        __int64 this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned char,>(this, a2, a3);
}


// ==================== 0x18000e720: ??$FromJsonVoid@G$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned short,>(
        __int64 this,
        _WORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned short,>(this, a2, a3);
}


// ==================== 0x18000e730: ??$FromJsonVoid@I$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned int,>(
        __int64 this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned int,>(this, a2, a3);
}


// ==================== 0x18000e740: ??$FromJsonVoid@UVirtioMsix@VirtioSaveState@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::FromJsonVoid<VirtioSaveState::VirtioMsix,>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = &unk_180024108;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x18000e7c0: ??$FromJsonVoid@UVirtioMsixTableEntry@VirtioSaveState@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
__int64 __fastcall Marshal::Details::FromJsonVoid<VirtioSaveState::VirtioMsixTableEntry,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct VirtioSaveState::VirtioMsixTableEntry *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<VirtioSaveState::VirtioMsixTableEntry,>(this, a2, a3, a4);
}


// ==================== 0x18000e7d0: ??$FromJsonVoid@UVirtioQueue@VirtioSaveState@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
__int64 __fastcall Marshal::Details::FromJsonVoid<VirtioSaveState::VirtioQueue,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        VirtioQueue *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<VirtioSaveState::VirtioQueue,>(this, a2, a3, a4);
}


// ==================== 0x18000e7e0: ??$FromJsonVoid@V?$vector@UVirtioMsixTableEntry@VirtioSaveState@@V?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::FromJsonVoid<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        struct VirtioSaveState::VirtioMsixTableEntry *a3,
        const Marshal::UnmarshalContext *a4)
{
  const Marshal::UnmarshalContext *v7; // r9
  _QWORD *v8; // rcx
  const struct std::_Value_init_tag *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 j; // rax
  bool v13; // bp
  bool i; // al
  const Marshal::UnmarshalContext *v15; // r9
  __int64 v16; // rdx

  if ( Marshal::JsonParser::PeekValueType(this) == 2 )
  {
    v13 = true;
    for ( i = Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7);
          i;
          i = Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) )
    {
      v16 = *((_QWORD *)a2 + 1);
      if ( v16 == *((_QWORD *)a2 + 2) )
      {
        std::vector<VirtioSaveState::VirtioMsixTableEntry>::_Emplace_reallocate<>(
          a2,
          (struct VirtioSaveState::VirtioMsixTableEntry *const)v16);
      }
      else
      {
        *(_QWORD *)v16 = 0;
        *(_QWORD *)(v16 + 8) = 0;
        *((_QWORD *)a2 + 1) += 16LL;
      }
      if ( (unsigned __int8)Marshal::FromJsonValue<VirtioSaveState::VirtioMsixTableEntry,>(
                              this,
                              (Marshal::JsonParser *)(*((_QWORD *)a2 + 1) - 16LL),
                              a3,
                              v15) == 0 )
      {
        *((_QWORD *)a2 + 1) -= 16LL;
        v13 = (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 4) == 0;
      }
    }
    return v13;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 1) != 0 )
  {
    v8 = *((_QWORD **)a2 + 1);
    v9 = *(const struct std::_Value_init_tag **)a2;
    v10 = ((__int64)v8 - *(_QWORD *)a2) >> 4;
    if ( v10 <= 1 )
    {
      if ( v10 == 0 )
      {
        if ( (__int64)(*((_QWORD *)a2 + 2) - (_QWORD)v9) >> 4 != 0 )
        {
          for ( j = 1; j != 0; --j )
          {
            *v8 = 0;
            v8[1] = 0;
            v8 += 2;
          }
          *((_QWORD *)a2 + 1) = v8;
        }
        else
        {
          std::vector<VirtioSaveState::VirtioMsixTableEntry>::_Resize_reallocate<std::_Value_init_tag>(a2, 1u, v9);
        }
      }
    }
    else
    {
      *((_QWORD *)a2 + 1) = (char *)v9 + 16;
    }
    return Marshal::FromJsonValue<VirtioSaveState::VirtioMsixTableEntry,>(this, *(Marshal::JsonParser **)a2, a3, v7);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return false;
  }
}


// ==================== 0x18000e930: ??$FromJsonVoid@V?$vector@UVirtioQueue@VirtioSaveState@@V?$allocator@UVirtioQueue@VirtioSaveState@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::FromJsonVoid<std::vector<VirtioSaveState::VirtioQueue>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::JsonParser *a2,
        VirtioQueue *a3,
        const Marshal::UnmarshalContext *a4)
{
  __int64 v7; // rcx
  const Marshal::UnmarshalContext *v8; // r9
  const struct std::_Value_init_tag *v9; // r8
  unsigned __int64 v10; // rdx
  __int64 j; // rax
  bool v13; // bp
  bool i; // al
  const Marshal::UnmarshalContext *v15; // r9
  __int64 v16; // rdx

  if ( Marshal::JsonParser::PeekValueType(this) == 2 )
  {
    v13 = true;
    for ( i = Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7);
          i;
          i = Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) )
    {
      v16 = *((_QWORD *)a2 + 1);
      if ( v16 == *((_QWORD *)a2 + 2) )
      {
        std::vector<VirtioSaveState::VirtioQueue>::_Emplace_reallocate<>(
          a2,
          (struct VirtioSaveState::VirtioQueue *const)v16);
      }
      else
      {
        *(_QWORD *)v16 = 0;
        *(_DWORD *)(v16 + 34) = 0;
        *(_WORD *)(v16 + 38) = 0;
        *(_QWORD *)(v16 + 8) = 0;
        *(_QWORD *)(v16 + 16) = 0;
        *(_QWORD *)(v16 + 24) = 0;
        *(_WORD *)(v16 + 32) = 0;
        *((_QWORD *)a2 + 1) += 40LL;
      }
      if ( (unsigned __int8)Marshal::FromJsonValue<VirtioSaveState::VirtioQueue,>(
                              this,
                              (Marshal::JsonParser *)(*((_QWORD *)a2 + 1) - 40LL),
                              a3,
                              v15) == 0 )
      {
        *((_QWORD *)a2 + 1) -= 40LL;
        v13 = (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 4) == 0;
      }
    }
    return v13;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 1) != 0 )
  {
    v7 = *((_QWORD *)a2 + 1);
    v8 = (const Marshal::UnmarshalContext *)0xCCCCCCCCCCCCCCCDLL;
    v9 = *(const struct std::_Value_init_tag **)a2;
    v10 = 0xCCCCCCCCCCCCCCCDuLL * ((v7 - *(_QWORD *)a2) >> 3);
    if ( v10 <= 1 )
    {
      if ( v10 == 0 )
      {
        if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 2) - (_QWORD)v9) >> 3) != 0 )
        {
          for ( j = 1; j != 0; --j )
          {
            *(_QWORD *)v7 = 0;
            *(_DWORD *)(v7 + 34) = 0;
            *(_WORD *)(v7 + 38) = 0;
            *(_QWORD *)(v7 + 8) = 0;
            *(_QWORD *)(v7 + 16) = 0;
            *(_QWORD *)(v7 + 24) = 0;
            *(_WORD *)(v7 + 32) = 0;
            v7 += 40;
          }
          *((_QWORD *)a2 + 1) = v7;
        }
        else
        {
          std::vector<VirtioSaveState::VirtioQueue>::_Resize_reallocate<std::_Value_init_tag>(a2, 1u, v9);
        }
      }
    }
    else
    {
      *((_QWORD *)a2 + 1) = (char *)v9 + 40;
    }
    return Marshal::FromJsonValue<VirtioSaveState::VirtioQueue,>(this, *(Marshal::JsonParser **)a2, a3, v8);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return false;
  }
}


// ==================== 0x18000eac0: ??$FromJsonVoid@_K$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<unsigned __int64,>(
        __int64 this,
        _QWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<unsigned __int64,>(this, a2, a3);
}


// ==================== 0x18000ead0: ??$FromJsonVoid@_N$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<bool,>(
        Marshal::JsonParser *this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3,
        const struct Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<bool,>(this, a2, a3);
}


// ==================== 0x18000eae0: ??$IsDefaultVoid@E@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned char>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (unsigned __int8)a2;
}


// ==================== 0x18000eaf0: ??$IsDefaultVoid@G@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned short>(Marshal::Details *this, const void *a2)
{
  return *(_WORD *)this == (unsigned __int16)a2;
}


// ==================== 0x18000eb00: ??$IsDefaultVoid@I@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned int>(Marshal::Details *this, const void *a2)
{
  return *(_DWORD *)this == (_DWORD)a2;
}


// ==================== 0x18000eb10: ??$IsDefaultVoid@UVirtioMsix@VirtioSaveState@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<VirtioSaveState::VirtioMsix>(Marshal::Details *this, const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return false;
}


// ==================== 0x18000eb30: ??$IsDefaultVoid@V?$vector@UVirtioMsixTableEntry@VirtioSaveState@@V?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<std::vector<VirtioSaveState::VirtioMsixTableEntry>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *(_QWORD *)this == *((_QWORD *)this + 1);
}


// ==================== 0x18000eb60: ??$IsDefaultVoid@_K@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned __int64>(Marshal::Details *this, const void *a2)
{
  return *(_QWORD *)this == (_QWORD)a2;
}


// ==================== 0x18000eb70: ??$IsDefaultVoid@_N@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<bool>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (a2 != nullptr);
}


// ==================== 0x18000ed20: ??$SetDefaultVoid@E@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned char>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = (_BYTE)a2;
}


// ==================== 0x18000ed30: ??$SetDefaultVoid@G@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned short>(Marshal::Details *this, void *a2)
{
  *(_WORD *)this = (_WORD)a2;
}


// ==================== 0x18000ed40: ??$SetDefaultVoid@I@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned int>(Marshal::Details *this, void *a2)
{
  *(_DWORD *)this = (_DWORD)a2;
}


// ==================== 0x18000ed50: ??$SetDefaultVoid@UVirtioMsix@VirtioSaveState@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<VirtioSaveState::VirtioMsix>(Marshal::Details *this, void *a2)
{
  const struct Marshal::FieldData __near *const *v3; // rbx
  bool (__fastcall ***v4)(Marshal::Details *__hidden, const void *, unsigned __int64); // rsi

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = &VirtioSaveState::VirtioMsix_FieldData;
  if ( &VirtioSaveState::VirtioMsix_FieldData != (const struct Marshal::FieldData __near *const *)&VirtioSaveState::VirtioMsixTableEntry_ClassData )
  {
    v4 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    do
    {
      ((void (__fastcall *)(char *, _QWORD))(*v4)[1])((char *)this + *((unsigned int *)v3 + 2), *((_QWORD *)v3 + 2));
      v3 += 4;
      ++v4;
    }
    while ( v3 != (const struct Marshal::FieldData __near *const *)&VirtioSaveState::VirtioMsixTableEntry_ClassData );
  }
}


// ==================== 0x18000edd0: ??$SetDefaultVoid@V?$vector@UVirtioMsixTableEntry@VirtioSaveState@@V?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<VirtioSaveState::VirtioMsixTableEntry>>(
        Marshal::Details *this,
        void *a2)
{
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v9 = 0;
  v8 = 0;
  if ( this != (Marshal::Details *)&v8 )
  {
    v3 = *(char **)this;
    if ( v3 != nullptr )
    {
      v4 = (*((_QWORD *)this + 2) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v4 >= 0x1000 )
      {
        v5 = *((char **)v3 - 1);
        v6 = v4 + 39;
        v7 = (char *)(v3 - v5);
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7, v6, v5);
          __debugbreak();
        }
        v3 = v5;
      }
      operator delete(v3);
    }
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)&v8);
}


// ==================== 0x18000ee70: ??$SetDefaultVoid@V?$vector@UVirtioQueue@VirtioSaveState@@V?$allocator@UVirtioQueue@VirtioSaveState@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<VirtioSaveState::VirtioQueue>>(
        Marshal::Details *this,
        void *a2)
{
  char *v3; // rcx
  unsigned __int64 v4; // rdx
  char *v5; // r8
  unsigned __int64 v6; // rdx
  char *v7; // rcx
  __m128i v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+30h] [rbp-18h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v9 = 0;
  v8 = 0;
  if ( this != (Marshal::Details *)&v8 )
  {
    v3 = *(char **)this;
    if ( v3 != nullptr )
    {
      v4 = 8 * ((__int64)(*((_QWORD *)this + 2) - (_QWORD)v3) >> 3);
      if ( v4 >= 0x1000 )
      {
        v5 = *((char **)v3 - 1);
        v6 = v4 + 39;
        v7 = (char *)(v3 - v5);
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7, v6, v5);
          __debugbreak();
        }
        v3 = v5;
      }
      operator delete(v3);
    }
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
  std::vector<VmVirtioMemoryStream::MemoryBlockDescription>::~vector<VmVirtioMemoryStream::MemoryBlockDescription>((std::vector<struct VmVirtioMemoryStream::MemoryBlockDescription, class std::allocator<struct VmVirtioMemoryStream::MemoryBlockDescription>> *)&v8);
}


// ==================== 0x18000ef30: ??$SetDefaultVoid@_K@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned __int64>(Marshal::Details *this, void *a2)
{
  *(_QWORD *)this = a2;
}


// ==================== 0x18000ef40: ??$SetDefaultVoid@_N@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<bool>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = a2 != nullptr;
}


// ==================== 0x18000ef50: ??$ToJsonVoid@E$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<unsigned char,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const unsigned __int64 *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(unsigned __int8 *)a2;
  Marshal::Details::WriteJson<unsigned __int64>(this, (struct Marshal::JsonWriter *)&v5, a3);
  return 1;
}


// ==================== 0x18000ef80: ??$ToJsonVoid@G$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<unsigned short,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const unsigned __int64 *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(unsigned __int16 *)a2;
  Marshal::Details::WriteJson<unsigned __int64>(this, (struct Marshal::JsonWriter *)&v5, a3);
  return 1;
}


// ==================== 0x18000efb0: ??$ToJsonVoid@I$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<unsigned int,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const unsigned __int64 *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(unsigned int *)a2;
  Marshal::Details::WriteJson<unsigned __int64>(this, (struct Marshal::JsonWriter *)&v5, a3);
  return 1;
}


// ==================== 0x18000efe0: ??$ToJsonVoid@UVirtioMsix@VirtioSaveState@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<VirtioSaveState::VirtioMsix,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = &unk_180024108;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&VirtioSaveState::VirtioMsix_FieldData;
  v7.m128i_i64[1] = (__int64)&VirtioSaveState::VirtioMsixTableEntry_ClassData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x18000f070: ??$ToJsonVoid@UVirtioMsixTableEntry@VirtioSaveState@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<VirtioSaveState::VirtioMsixTableEntry,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned int,unsigned int>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,unsigned int,unsigned int>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&VirtioSaveState::VirtioMsixTableEntry_FieldData;
  v7.m128i_i64[1] = (__int64)off_18001C810;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x18000f100: ??$ToJsonVoid@UVirtioQueue@VirtioSaveState@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<VirtioSaveState::VirtioQueue,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<bool,unsigned __int64,Marshal::ModifiedType<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned short,unsigned short,unsigned short,unsigned __int64,unsigned __int64,unsigned __int64,unsigned short>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&VirtioSaveState::VirtioQueue_FieldData;
  v7.m128i_i64[1] = (__int64)&VirtioSaveState::VirtioMsix_ClassData;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x18000f190: ??$ToJsonVoid@V?$vector@UVirtioMsixTableEntry@VirtioSaveState@@V?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<VirtioSaveState::VirtioMsixTableEntry>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::JsonWriter **a2,
        unsigned __int64 a3,
        const struct Marshal::MarshalContext *a4)
{
  const struct Marshal::MarshalContext *v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+38h] [rbp-10h]

  return Marshal::Details::ArrayToJson(
           this,
           *a2,
           (const void *)((a2[1] - *a2) >> 4),
           a3,
           v5,
           (const struct Marshal::Details::BaseTypeData *)&Marshal::Details::JsonTypeInfo<VirtioSaveState::VirtioMsixTableEntry,>::Value,
           (const struct Marshal::Details::JsonTypeData *)0x10,
           v6);
}


// ==================== 0x18000f1d0: ??$ToJsonVoid@V?$vector@UVirtioQueue@VirtioSaveState@@V?$allocator@UVirtioQueue@VirtioSaveState@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<VirtioSaveState::VirtioQueue>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::JsonWriter **a2,
        unsigned __int64 a3,
        const struct Marshal::MarshalContext *a4)
{
  const struct Marshal::MarshalContext *v5; // [rsp+20h] [rbp-28h]
  unsigned __int64 v6; // [rsp+38h] [rbp-10h]

  return Marshal::Details::ArrayToJson(
           this,
           *a2,
           (const void *)(0xCCCCCCCCCCCCCCCDuLL * ((a2[1] - *a2) >> 3)),
           a3,
           v5,
           (const struct Marshal::Details::BaseTypeData *)&Marshal::Details::JsonTypeInfo<VirtioSaveState::VirtioQueue,>::Value,
           (const struct Marshal::Details::JsonTypeData *)0x28,
           v6);
}


// ==================== 0x18000f220: ??$ToJsonVoid@_K$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<unsigned __int64,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const unsigned __int64 *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_QWORD *)a2;
  Marshal::Details::WriteJson<unsigned __int64>(this, (struct Marshal::JsonWriter *)&v5, a3);
  return 1;
}


// ==================== 0x18000f250: ??$ToJsonVoid@_N$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<bool,>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  const unsigned __int16 *v5; // rax

  v4 = *this;
  v5 = L"true";
  if ( *(_BYTE *)a2 == 0 )
    v5 = L"false";
  std::wstring::operator+=(v4, v5);
  return 1;
}


// ==================== 0x18000f284: ??$WriteJson@_K@Details@Marshal@@YAXAEAVJsonWriter@1@AEB_K@Z ====================
void __fastcall Marshal::Details::WriteJson<unsigned __int64>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        const unsigned __int16 **a2,
        const unsigned __int64 *a3)
{
  unsigned __int16 v4[32]; // [rsp+20h] [rbp-58h] BYREF

  Marshal::Details::FormatString<32>(v4, L"%llu", *a2);
  std::wstring::operator+=(*this, v4);
}


// ==================== 0x18000f2d8: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
static unsigned __int16 *__fastcall std::wstring::_Allocate_for_capacity<0>(
        struct std::allocator<unsigned short> *a1,
        unsigned __int64 *a2)
{
  size_t v3; // rcx
  void *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rcx
  unsigned __int16 *result; // rax

  if ( ++*a2 > 0x7FFFFFFFFFFFFFFFLL )
    goto LABEL_10;
  v3 = 2 * *a2;
  if ( v3 >= 0x1000 )
  {
    if ( v3 + 39 >= v3 )
    {
      v4 = operator new(v3 + 39);
      v7 = v4;
      if ( v4 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(0, v5, v6);
        __debugbreak();
      }
      result = (unsigned __int16 *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)result - 1) = v7;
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


// ==================== 0x18000f358: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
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


// ==================== 0x18000f418: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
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


// ==================== 0x18000f450: ??$_Destroy_range@V?$allocator@VVirtioQueue@@@std@@@std@@YAXPEAVVirtioQueue@@QEAV1@AEAV?$allocator@VVirtioQueue@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<VirtioQueue>>(
        VirtioQueue *a1,
        VirtioQueue *const a2,
        struct std::allocator<VirtioQueue> *a3)
{
  VirtioQueue *v4; // rbx

  if ( a1 != a2 )
  {
    v4 = a1;
    do
    {
      VirtioQueue::~VirtioQueue(v4);
      v4 = (VirtioQueue *)((char *)v4 + 432);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x18000f48c: ??$_Emplace_reallocate@$$V@?$vector@UVirtioMsixTableEntry@VirtioSaveState@@V?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@@std@@AEAAPEAUVirtioMsixTableEntry@VirtioSaveState@@QEAU23@@Z ====================
struct VirtioSaveState::VirtioMsixTableEntry *__fastcall std::vector<VirtioSaveState::VirtioMsixTableEntry>::_Emplace_reallocate<>(
        std::vector<struct VirtioSaveState::VirtioMsixTableEntry, class std::allocator<struct VirtioSaveState::VirtioMsixTableEntry>> *this,
        struct VirtioSaveState::VirtioMsixTableEntry *const Src)
{
  unsigned __int64 v4; // rsi
  __int64 v5; // rax
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  struct VirtioSaveState::VirtioMsixTableEntry *v16; // rbx
  struct VirtioSaveState::VirtioMsixTableEntry *v17; // rax
  char *v18; // rsi
  struct VirtioSaveState::VirtioMsixTableEntry *v19; // r8
  struct VirtioSaveState::VirtioMsixTableEntry *v20; // rdx
  struct VirtioSaveState::VirtioMsixTableEntry *v21; // rcx
  size_t v22; // r8
  std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *v23; // rcx
  struct VirtioSaveState::VirtioMsixTableEntry *result; // rax
  __int64 v25; // [rsp+20h] [rbp-38h]
  struct VirtioSaveState::VirtioMsixTableEntry *v26; // [rsp+28h] [rbp-30h]

  v4 = (unsigned __int64)Src - *(_QWORD *)this;
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<VirtioQueue>::_Xlength();
  v6 = v5 + 1;
  v7 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v8 = v7 >> 1;
  v9 = 0xFFFFFFFFFFFFFFFLL - (v7 >> 1);
  if ( v7 > v9 )
    goto LABEL_19;
  v10 = v6;
  if ( v8 + v7 >= v6 )
    v10 = v8 + v7;
  if ( v10 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v11 = 16 * v10;
  v25 = v10;
  if ( 16 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v14, v13, v15);
        __debugbreak();
      }
      v16 = (struct VirtioSaveState::VirtioMsixTableEntry *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v16 - 1) = v12;
      goto LABEL_14;
    }
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 != 0 )
  {
    v17 = (struct VirtioSaveState::VirtioMsixTableEntry *)operator new(v11);
    v16 = v17;
    v26 = v17;
    v25 = v10;
    goto LABEL_25;
  }
  v16 = nullptr;
  v25 = v10;
LABEL_14:
  v26 = v16;
LABEL_25:
  try
  {
    v18 = (char *)v16 + (v4 & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)v18 = 0;
    *((_DWORD *)v18 + 2) = 0;
    *((_DWORD *)v18 + 3) = 0;
    v19 = *((struct VirtioSaveState::VirtioMsixTableEntry **)this + 1);
    v20 = *(struct VirtioSaveState::VirtioMsixTableEntry **)this;
    v21 = v16;
    if ( Src == v19 )
    {
      v22 = v19 - v20;
    }
    else
    {
      memmove_0(v16, v20, (size_t)Src - *(_QWORD *)this);
      v21 = (struct VirtioSaveState::VirtioMsixTableEntry *)(v18 + 16);
      v22 = *((_QWORD *)this + 1) - (_QWORD)Src;
      v20 = Src;
    }
    memmove_0(v21, v20, v22);
    std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Change_array(this, v16, v6, v10);
    result = (struct VirtioSaveState::VirtioMsixTableEntry *)v18;
  }
  catch ( ... )
  {
    std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(v23, v26, v25);
    throw;
  }
  return result;
}


// ==================== 0x18000f5f0: ??$_Emplace_reallocate@$$V@?$vector@UVirtioQueue@VirtioSaveState@@V?$allocator@UVirtioQueue@VirtioSaveState@@@std@@@std@@AEAAPEAUVirtioQueue@VirtioSaveState@@QEAU23@@Z ====================
struct VirtioSaveState::VirtioQueue *__fastcall std::vector<VirtioSaveState::VirtioQueue>::_Emplace_reallocate<>(
        std::vector<struct VirtioSaveState::VirtioQueue, class std::allocator<struct VirtioSaveState::VirtioQueue>> *this,
        struct VirtioSaveState::VirtioQueue *const Src)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v15; // rdi
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v16; // rax
  char *v17; // r14
  struct VirtioSaveState::VirtioQueue *v18; // r8
  struct VirtioSaveState::VirtioQueue *v19; // rdx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v20; // rcx
  size_t v21; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v22; // rcx
  struct VirtioSaveState::VirtioQueue *result; // rax
  __int64 v24; // [rsp+20h] [rbp-38h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v25; // [rsp+28h] [rbp-30h]

  v4 = ((__int64)Src - *(_QWORD *)this) / 40;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v5 == 0x666666666666666LL )
    std::vector<VirtioQueue>::_Xlength();
  v6 = v5 + 1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v8 = (0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)) >> 1;
  if ( v7 <= 0x666666666666666LL - v8 )
  {
    v9 = v5 + 1;
    if ( v8 + v7 >= v6 )
      v9 = v8 + v7;
    if ( v9 <= 0x666666666666666LL )
    {
      v10 = 40 * v9;
      v24 = v9;
      if ( 40 * v9 < 0x1000 )
      {
        if ( v10 != 0 )
        {
          v16 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(v10);
          v15 = v16;
          v25 = v16;
        }
        else
        {
          v15 = nullptr;
          v25 = nullptr;
        }
        v24 = v9;
        goto LABEL_25;
      }
      if ( v10 + 39 >= v10 )
      {
        v11 = operator new(v10 + 39);
        if ( v11 == nullptr )
        {
          _o__invalid_parameter_noinfo_noreturn(v13, v12, v14);
          __debugbreak();
        }
        v15 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v15 - 1) = v11;
        v25 = v15;
LABEL_25:
        try
        {
          v17 = (char *)v15 + 40 * v4;
          *(_QWORD *)v17 = 0;
          *(_DWORD *)(v17 + 34) = 0;
          *((_WORD *)v17 + 19) = 0;
          *((_QWORD *)v17 + 1) = 0;
          *((_QWORD *)v17 + 2) = 0;
          *((_QWORD *)v17 + 3) = 0;
          *((_WORD *)v17 + 16) = 0;
          v18 = *((struct VirtioSaveState::VirtioQueue **)this + 1);
          v19 = *(struct VirtioSaveState::VirtioQueue **)this;
          v20 = v15;
          if ( Src == v18 )
          {
            v21 = v18 - v19;
          }
          else
          {
            memmove_0(v15, v19, (size_t)Src - *(_QWORD *)this);
            v20 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(v17 + 40);
            v21 = *((_QWORD *)this + 1) - (_QWORD)Src;
            v19 = Src;
          }
          memmove_0(v20, v19, v21);
          std::vector<VirtioSaveState::VirtioQueue>::_Change_array(this, v15, v6, v9);
          result = (struct VirtioSaveState::VirtioQueue *)v17;
        }
        catch ( ... )
        {
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v22, v25, v24);
          throw;
        }
        return result;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x18000f7b0: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *__fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Emplace_reallocate<std::basic_string_view<unsigned short> &,enum Marshal::UnmarshalError &>(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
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
  char *v16; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v17; // rbx
  __int64 v18; // rdi
  char *v19; // r13
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v20; // r8
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v21; // rcx
  char *v22; // rdx
  signed __int64 v23; // rcx
  char *v24; // rdx
  signed __int64 v25; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v26; // rdx
  char *v27; // rcx
  char *v28; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v30; // rsi
  char *v31; // rcx
  unsigned __int64 v32; // rdx
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v34; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v36; // [rsp+20h] [rbp-68h]
  __int64 v37; // [rsp+28h] [rbp-60h]
  unsigned __int64 v39; // [rsp+40h] [rbp-48h]

  v4 = a3;
  v7 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<VirtioQueue>::_Xlength();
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
          v17 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v11);
          v4 = a3;
        }
        else
        {
          v17 = nullptr;
        }
        v37 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_36;
        v17 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v17 - 1) = v13;
        v4 = a3;
LABEL_14:
        v18 = 40 * v7;
        v19 = (char *)v17 + 40 * v7;
        try
        {
          *(_OWORD *)v19 = 0;
          *((_QWORD *)v19 + 2) = 0;
          *((_QWORD *)v19 + 3) = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
            *(const unsigned __int16 *const *)v4,
            *((_QWORD *)v4 + 1));
          *((enum Marshal::UnmarshalError *)v19 + 8) = *a4;
          v36 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v19;
          v20 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                + 1);
          v21 = *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this;
          if ( a2 == v20 )
          {
            if ( v21 != v20 )
            {
              v22 = (char *)v17 + 24;
              v23 = v21 - v17;
              do
              {
                *(_OWORD *)(v22 - 24) = 0;
                *((_QWORD *)v22 - 1) = 0;
                *(_QWORD *)v22 = 0;
                *(_OWORD *)(v22 - 24) = *(_OWORD *)&v22[v23 - 24];
                *(_OWORD *)(v22 - 8) = *(_OWORD *)&v22[v23 - 8];
                *(_QWORD *)&v22[v23 - 8] = 0;
                *(_QWORD *)&v22[v23] = 7;
                *(_WORD *)&v22[v23 - 24] = 0;
                *((_DWORD *)v22 + 2) = *(_DWORD *)&v22[v23 + 8];
                v22 += 40;
              }
              while ( &v22[v23 - 24] != (char *)v20 );
            }
          }
          else
          {
            if ( v21 != a2 )
            {
              v24 = (char *)v17 + 24;
              v25 = v21 - v17;
              do
              {
                *(_OWORD *)(v24 - 24) = 0;
                *((_QWORD *)v24 - 1) = 0;
                *(_QWORD *)v24 = 0;
                *(_OWORD *)(v24 - 24) = *(_OWORD *)&v24[v25 - 24];
                *(_OWORD *)(v24 - 8) = *(_OWORD *)&v24[v25 - 8];
                *(_QWORD *)&v24[v25 - 8] = 0;
                *(_QWORD *)&v24[v25] = 7;
                *(_WORD *)&v24[v25 - 24] = 0;
                *((_DWORD *)v24 + 2) = *(_DWORD *)&v24[v25 + 8];
                v24 += 40;
              }
              while ( &v24[v25 - 24] != (char *)a2 );
            }
            v36 = v17;
            v26 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                  + 1);
            if ( a2 != v26 )
            {
              v27 = v19 + 64;
              v28 = (char *)((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)((char *)a2 - v18)
                           - v17);
              do
              {
                *(_OWORD *)(v27 - 24) = 0;
                *((_QWORD *)v27 - 1) = 0;
                *(_QWORD *)v27 = 0;
                *(_OWORD *)(v27 - 24) = *(_OWORD *)&v27[(_QWORD)v28 - 64];
                *(_OWORD *)(v27 - 8) = *(_OWORD *)&v27[(_QWORD)v28 - 48];
                *(_QWORD *)&v27[(_QWORD)v28 - 48] = 0;
                *(_QWORD *)&v27[(_QWORD)v28 - 40] = 7;
                *(_WORD *)&v27[(_QWORD)v28 - 64] = 0;
                *((_DWORD *)v27 + 2) = *(_DWORD *)&v27[(_QWORD)v28 - 32];
                v27 += 40;
              }
              while ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v28[(_QWORD)v27 - 64] != v26 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
            v36,
            (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)(v19 + 40),
            v20);
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v34, v17, v37);
          throw;
        }
        v29 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v30 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v29 != v30 )
          {
            std::wstring::~wstring(v29);
            v29 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v29 + 40);
          }
          v31 = *(char **)this;
          v32 = 8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
          if ( v32 < 0x1000 )
            goto LABEL_34;
          v14 = v32 + 39;
          v16 = *((char **)v31 - 1);
          v15 = (char *)(v31 - v16);
          if ( (unsigned __int64)(v15 - 8) <= 0x1F )
          {
            v31 = v16;
LABEL_34:
            operator delete(v31);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v15, v14, v16);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v17;
        *((_QWORD *)this + 1) = (char *)v17 + 40 * v39;
        *((_QWORD *)this + 2) = (char *)v17 + v12;
        return (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v19;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x18000fb0c: ??$_Emplace_reallocate@AEA_KAEA_K@?$vector@U?$pair@_K_K@std@@V?$allocator@U?$pair@_K_K@std@@@2@@std@@AEAAPEAU?$pair@_K_K@1@QEAU21@AEA_K1@Z ====================
struct std::pair<unsigned __int64, unsigned __int64> *__fastcall std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &>(
        std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *this,
        struct std::pair<unsigned __int64, unsigned __int64> *const Src,
        unsigned __int64 *a3,
        unsigned __int64 *a4)
{
  unsigned __int64 v7; // rsi
  __int64 v8; // rax
  unsigned __int64 v9; // r15
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // rdi
  size_t v14; // rcx
  void *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  struct VirtioSaveState::VirtioMsixTableEntry *v19; // rbx
  struct VirtioSaveState::VirtioMsixTableEntry *v20; // rax
  char *v21; // rsi
  struct std::pair<unsigned __int64, unsigned __int64> *v22; // r8
  struct std::pair<unsigned __int64, unsigned __int64> *v23; // rdx
  struct VirtioSaveState::VirtioMsixTableEntry *v24; // rcx
  size_t v25; // r8
  std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *v26; // rcx
  struct std::pair<unsigned __int64, unsigned __int64> *result; // rax
  __int64 v28; // [rsp+20h] [rbp-48h]
  struct VirtioSaveState::VirtioMsixTableEntry *v29; // [rsp+28h] [rbp-40h]

  v7 = (unsigned __int64)Src - *(_QWORD *)this;
  v8 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v8 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<VirtioQueue>::_Xlength();
  v9 = v8 + 1;
  v10 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v11 = v10 >> 1;
  v12 = 0xFFFFFFFFFFFFFFFLL - (v10 >> 1);
  if ( v10 > v12 )
    goto LABEL_19;
  v13 = v9;
  if ( v11 + v10 >= v9 )
    v13 = v11 + v10;
  if ( v13 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v14 = 16 * v13;
  v28 = v13;
  if ( 16 * v13 >= 0x1000 )
  {
    if ( v14 + 39 >= v14 )
    {
      v15 = operator new(v14 + 39);
      if ( v15 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v17, v16, v18);
        __debugbreak();
      }
      v19 = (struct VirtioSaveState::VirtioMsixTableEntry *)(((unsigned __int64)v15 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v19 - 1) = v15;
      goto LABEL_14;
    }
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  }
  v19 = nullptr;
  if ( v14 != 0 )
  {
    v20 = (struct VirtioSaveState::VirtioMsixTableEntry *)operator new(v14);
    v19 = v20;
    v29 = v20;
    v28 = v13;
    goto LABEL_25;
  }
  v28 = v13;
LABEL_14:
  v29 = v19;
LABEL_25:
  try
  {
    v21 = (char *)v19 + (v7 & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)v21 = *a3;
    *((_QWORD *)v21 + 1) = *a4;
    v22 = *((struct std::pair<unsigned __int64, unsigned __int64> **)this + 1);
    v23 = *(struct std::pair<unsigned __int64, unsigned __int64> **)this;
    v24 = v19;
    if ( Src == v22 )
    {
      v25 = v22 - v23;
    }
    else
    {
      memmove_0(v19, v23, (size_t)Src - *(_QWORD *)this);
      v24 = (struct VirtioSaveState::VirtioMsixTableEntry *)(v21 + 16);
      v25 = *((_QWORD *)this + 1) - (_QWORD)Src;
      v23 = Src;
    }
    memmove_0(v24, v23, v25);
    std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Change_array(this, v19, v9, v13);
    result = (struct std::pair<unsigned __int64, unsigned __int64> *)v21;
  }
  catch ( ... )
  {
    std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(v26, v29, v28);
    throw;
  }
  return result;
}


// ==================== 0x18000fc90: ??$_Emplace_reallocate@U?$pair@_K_K@std@@@?$vector@U?$pair@_K_K@std@@V?$allocator@U?$pair@_K_K@std@@@2@@std@@AEAAPEAU?$pair@_K_K@1@QEAU21@$$QEAU21@@Z ====================
struct std::pair<unsigned __int64, unsigned __int64> *__fastcall std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Emplace_reallocate<std::pair<unsigned __int64,unsigned __int64>>(
        std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *this,
        struct std::pair<unsigned __int64, unsigned __int64> *const Src,
        __m128i *a3)
{
  unsigned __int64 v6; // r14
  __int64 v7; // rax
  unsigned __int64 v8; // r12
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // rdi
  size_t v13; // rcx
  void *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  struct VirtioSaveState::VirtioMsixTableEntry *v18; // rbx
  struct VirtioSaveState::VirtioMsixTableEntry *v19; // rax
  struct std::pair<unsigned __int64, unsigned __int64> *v20; // r14
  struct std::pair<unsigned __int64, unsigned __int64> *v21; // r8
  struct std::pair<unsigned __int64, unsigned __int64> *v22; // rdx
  struct VirtioSaveState::VirtioMsixTableEntry *v23; // rcx
  size_t v24; // r8
  std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *v25; // rcx
  struct std::pair<unsigned __int64, unsigned __int64> *result; // rax
  __int64 v27; // [rsp+20h] [rbp-38h]
  struct VirtioSaveState::VirtioMsixTableEntry *v28; // [rsp+28h] [rbp-30h]

  v6 = (unsigned __int64)Src - *(_QWORD *)this;
  v7 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<VirtioQueue>::_Xlength();
  v8 = v7 + 1;
  v9 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v10 = v9 >> 1;
  v11 = 0xFFFFFFFFFFFFFFFLL - (v9 >> 1);
  if ( v9 > v11 )
    goto LABEL_19;
  v12 = v8;
  if ( v10 + v9 >= v8 )
    v12 = v10 + v9;
  if ( v12 > 0xFFFFFFFFFFFFFFFLL )
    goto LABEL_19;
  v13 = 16 * v12;
  v27 = v12;
  if ( 16 * v12 >= 0x1000 )
  {
    if ( v13 + 39 >= v13 )
    {
      v14 = operator new(v13 + 39);
      if ( v14 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v16, v15, v17);
        __debugbreak();
      }
      v18 = (struct VirtioSaveState::VirtioMsixTableEntry *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v18 - 1) = v14;
      goto LABEL_14;
    }
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  }
  v18 = nullptr;
  if ( v13 != 0 )
  {
    v19 = (struct VirtioSaveState::VirtioMsixTableEntry *)operator new(v13);
    v18 = v19;
    v28 = v19;
    v27 = v12;
    goto LABEL_25;
  }
  v27 = v12;
LABEL_14:
  v28 = v18;
LABEL_25:
  try
  {
    v20 = (struct VirtioSaveState::VirtioMsixTableEntry *)((char *)v18 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
    *(__m128i *)v20 = *a3;
    v21 = *((struct std::pair<unsigned __int64, unsigned __int64> **)this + 1);
    v22 = *(struct std::pair<unsigned __int64, unsigned __int64> **)this;
    v23 = v18;
    if ( Src == v21 )
    {
      v24 = v21 - v22;
    }
    else
    {
      memmove_0(v18, v22, (size_t)Src - *(_QWORD *)this);
      v23 = (struct std::pair<unsigned __int64, unsigned __int64> *)((char *)v20 + 16);
      v24 = *((_QWORD *)this + 1) - (_QWORD)Src;
      v22 = Src;
    }
    memmove_0(v23, v22, v24);
    std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Change_array(this, v18, v8, v12);
    result = v20;
  }
  catch ( ... )
  {
    std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(v25, v28, v27);
    throw;
  }
  return result;
}


// ==================== 0x18000fe04: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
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
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned __int64 v17[5]; // [rsp+20h] [rbp-28h] BYREF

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
  v17[0] = v6;
  v11 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, v17);
  Src[2] = (unsigned __int16 *)(v4 + 1);
  v12 = v4;
  Src[3] = (unsigned __int16 *)v17[0];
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
      v15 = *((_QWORD *)v13 - 1);
      if ( (unsigned __int64)v13 - v15 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v15, 2 * v8 + 41, v14);
        __debugbreak();
      }
      v13 = *((unsigned __int16 **)v13 - 1);
    }
    operator delete(v13);
  }
  *Src = v11;
  return Src;
}


// ==================== 0x18000ff38: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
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
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned __int64 v23[9]; // [rsp+20h] [rbp-48h] BYREF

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
  v23[0] = v7;
  v13 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v7, v23);
  Src[2] = v10;
  v14 = v13;
  v15 = 2LL * (_QWORD)v5;
  Src[3] = (unsigned __int16 *)v23[0];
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
      v21 = *((_QWORD *)v19 - 1);
      if ( (unsigned __int64)v19 - v21 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v21, 2 * v9 + 41, v20);
        __debugbreak();
      }
      v19 = *((unsigned __int16 **)v19 - 1);
    }
    operator delete(v19);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x180010088: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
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
  __int64 v17; // r8
  __int64 j; // rcx
  __int64 v19; // rcx
  __int64 i; // rcx
  unsigned __int64 v22[9]; // [rsp+20h] [rbp-48h] BYREF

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
  v22[0] = v6;
  v12 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v6, v22);
  Src[2] = v9;
  v13 = v12;
  v14 = 2LL * (_QWORD)v4;
  Src[3] = (unsigned __int16 *)v22[0];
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
      v19 = *((_QWORD *)v16 - 1);
      if ( (unsigned __int64)v16 - v19 - 8 > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v19, 2 * v8 + 41, v17);
        __debugbreak();
      }
      v16 = *((unsigned __int16 **)v16 - 1);
    }
    operator delete(v16);
  }
  *Src = v13;
  return Src;
}


// ==================== 0x1800101c4: ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z ====================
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
  char *v14; // r8
  _QWORD *v15; // rbx
  _DWORD *v16; // rcx
  unsigned __int64 v17; // rdx
  std::allocator<unsigned int> *v18; // rcx
  char *v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // [rsp+20h] [rbp-38h]

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<VirtioQueue>::_Xlength();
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
      v15 = operator new(4 * v9);
    else
      v15 = nullptr;
    goto LABEL_13;
  }
  if ( v10 + 39 < v10 )
LABEL_27:
    __scrt_throw_std_bad_array_new_length();
  v11 = operator new(v10 + 39);
  if ( v11 == nullptr )
    goto LABEL_26;
  v15 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v15 - 1) = v11;
LABEL_13:
  v16 = (_DWORD *)v15 + v6;
  try
  {
    v17 = a2 - v6;
    if ( *a3 != 0 )
    {
      v21 = v9;
      if ( v17 != 0 )
      {
        v21 = v9;
        do
        {
          *v16++ = *a3;
          --v17;
        }
        while ( v17 != 0 );
      }
    }
    else
    {
      memset_0(v16, 0, 4 * v17);
      v21 = v9;
    }
    memmove_0(v15, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned int>::deallocate(v18, (unsigned int *const)v15, v21);
    throw;
  }
  v19 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v20 = (*((_QWORD *)this + 2) - (_QWORD)v19) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v20 < 0x1000 )
    {
LABEL_24:
      operator delete(v19);
      goto LABEL_25;
    }
    v12 = v20 + 39;
    v14 = *((char **)v19 - 1);
    v13 = (char *)(v19 - v14);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v19 = v14;
      goto LABEL_24;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v13, v12, v14);
    __debugbreak();
  }
LABEL_25:
  *(_QWORD *)this = v15;
  *((_QWORD *)this + 1) = (char *)v15 + 4 * a2;
  *((_QWORD *)this + 2) = (char *)v15 + v10;
}


// ==================== 0x18001036c: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UVirtioMsixTableEntry@VirtioSaveState@@V?$allocator@UVirtioMsixTableEntry@VirtioSaveState@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<VirtioSaveState::VirtioMsixTableEntry>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<struct VirtioSaveState::VirtioMsixTableEntry, class std::allocator<struct VirtioSaveState::VirtioMsixTableEntry>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdi
  size_t v9; // rcx
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  char *v15; // rax
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r8
  struct std::pair<unsigned __int64, unsigned __int64> *v19; // rdx
  std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-20h]

  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
    std::vector<VirtioQueue>::_Xlength();
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4;
  v6 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4;
  v7 = v6 >> 1;
  if ( v6 > 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) )
    goto LABEL_19;
  v8 = v7 + v6;
  if ( v7 + v6 >= a2 )
  {
    v21 = v7 + v6;
    if ( v8 > 0xFFFFFFFFFFFFFFFLL )
      goto LABEL_19;
  }
  else
  {
    v8 = a2;
    v21 = a2;
  }
  v9 = 16 * v8;
  if ( 16 * v8 < 0x1000 )
  {
    if ( v9 != 0 )
      v14 = operator new(v9);
    else
      v14 = nullptr;
    goto LABEL_14;
  }
  if ( v9 + 39 < v9 )
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  v10 = operator new(v9 + 39);
  if ( v10 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(v12, v11, v13);
    __debugbreak();
  }
  v14 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v10;
LABEL_14:
  v15 = (char *)&v14[2 * v5];
  try
  {
    v16 = a2 - v5;
    if ( a2 != v5 )
    {
      do
      {
        *((_DWORD *)v15 + 2) = 0;
        *(_QWORD *)v15 = 0;
        *((_DWORD *)v15 + 2) = 0;
        *((_DWORD *)v15 + 3) = 0;
        v15 += 16;
        --v16;
      }
      while ( v16 != 0 );
    }
    memmove_0(v14, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
    v17 = v8;
    v18 = a2;
    v19 = (struct std::pair<unsigned __int64, unsigned __int64> *)v14;
    v20 = this;
  }
  catch ( ... )
  {
    std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(
      v20,
      (struct VirtioSaveState::VirtioMsixTableEntry *const)v14,
      v21);
    throw;
  }
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Change_array(v20, v19, v18, v17);
}


// ==================== 0x1800104b4: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UVirtioQueue@VirtioSaveState@@V?$allocator@UVirtioQueue@VirtioSaveState@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<VirtioSaveState::VirtioQueue>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<struct VirtioSaveState::VirtioQueue, class std::allocator<struct VirtioSaveState::VirtioQueue>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  unsigned __int64 v5; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  size_t v9; // rcx
  void *v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  _QWORD *v14; // rbx
  unsigned __int64 v15; // rcx
  char *v16; // rax
  unsigned __int64 v17; // r9
  unsigned __int64 v18; // r8
  struct VirtioSaveState::VirtioQueue *v19; // rdx
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v20; // rcx
  __int64 v21; // [rsp+28h] [rbp-30h]

  if ( a2 > 0x666666666666666LL )
    std::vector<VirtioQueue>::_Xlength();
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v7 = v6 >> 1;
  if ( v6 > 0x666666666666666LL - (v6 >> 1) )
    goto LABEL_19;
  v8 = v7 + v6;
  if ( v7 + v6 >= a2 )
  {
    v21 = v7 + v6;
    if ( v8 > 0x666666666666666LL )
      goto LABEL_19;
  }
  else
  {
    v8 = a2;
    v21 = a2;
  }
  v9 = 40 * v8;
  if ( 40 * v8 < 0x1000 )
  {
    if ( v9 != 0 )
      v14 = operator new(v9);
    else
      v14 = nullptr;
    goto LABEL_24;
  }
  if ( v9 + 39 < v9 )
LABEL_19:
    __scrt_throw_std_bad_array_new_length();
  v10 = operator new(v9 + 39);
  if ( v10 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(v12, v11, v13);
    __debugbreak();
  }
  v14 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v14 - 1) = v10;
LABEL_24:
  try
  {
    v15 = a2 - v5;
    if ( a2 != v5 )
    {
      v16 = (char *)&v14[5 * v5] + 4;
      do
      {
        *(_QWORD *)(v16 - 4) = 0;
        *(_DWORD *)(v16 + 30) = 0;
        *((_WORD *)v16 + 17) = 0;
        *(_QWORD *)(v16 + 4) = 0;
        *(_QWORD *)(v16 + 12) = 0;
        *(_QWORD *)(v16 + 20) = 0;
        *((_WORD *)v16 + 14) = 0;
        v16 += 40;
        --v15;
      }
      while ( v15 != 0 );
    }
    memmove_0(v14, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
    v17 = v8;
    v18 = a2;
    v19 = (struct VirtioSaveState::VirtioQueue *)v14;
    v20 = this;
  }
  catch ( ... )
  {
    std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
      v20,
      (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)v14,
      v21);
    throw;
  }
  std::vector<VirtioSaveState::VirtioQueue>::_Change_array(v20, v19, v18, v17);
}


// ==================== 0x18001062c: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VVirtioQueue@@V?$allocator@VVirtioQueue@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::vector<VirtioQueue>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<VirtioQueue, class std::allocator<VirtioQueue>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v5; // r8
  unsigned __int64 v6; // r13
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r14
  size_t v10; // rcx
  unsigned __int64 v11; // rax
  void *v12; // rax
  unsigned __int64 v13; // rdx
  char *v14; // rcx
  struct VirtioQueue *v15; // rbx
  VirtioQueue *v16; // rsi
  unsigned __int64 i; // r15
  _OWORD *v18; // r13
  _OWORD *v19; // r15
  VirtioQueue *v20; // rsi
  VirtioQueue *v21; // rsi
  VirtioQueue *v22; // r15
  _QWORD *v23; // rcx
  unsigned __int64 v24; // rdx
  std::allocator<class VirtioQueue> *v25; // rcx
  unsigned __int64 v26; // [rsp+20h] [rbp-68h]
  VirtioQueue *v27; // [rsp+28h] [rbp-60h]
  VirtioQueue *v28; // [rsp+30h] [rbp-58h]

  v5 = 0x97B425ED097B42LL;
  if ( a2 > 0x97B425ED097B42LL )
    std::vector<VirtioQueue>::_Xlength();
  v6 = 0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4);
  v7 = 0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
  v8 = v7 >> 1;
  if ( v7 > 0x97B425ED097B42LL - (v7 >> 1) )
  {
    v26 = 0x97B425ED097B42LL;
    v9 = -160;
    v10 = -121;
    goto LABEL_9;
  }
  v11 = v8 + v7;
  if ( v8 + v7 >= a2 )
  {
    v26 = v8 + v7;
    if ( v11 > 0x97B425ED097B42LL )
      goto LABEL_30;
  }
  else
  {
    v11 = a2;
    v26 = a2;
  }
  v9 = 432 * v11;
  if ( 432 * v11 < 0x1000 )
  {
    if ( v9 != 0 )
      v15 = (struct VirtioQueue *)operator new(432 * v11);
    else
      v15 = nullptr;
    goto LABEL_14;
  }
  v10 = v9 + 39;
  if ( v9 + 39 < v9 )
LABEL_30:
    __scrt_throw_std_bad_array_new_length();
LABEL_9:
  v12 = operator new(v10);
  if ( v12 == nullptr )
    goto LABEL_29;
  v15 = (struct VirtioQueue *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v15 - 1) = v12;
LABEL_14:
  v16 = (struct VirtioQueue *)((char *)v15 + 432 * v6);
  v28 = v16;
  try
  {
    for ( i = a2 - v6; i != 0; --i )
    {
      VirtioQueue::VirtioQueue(v16);
      v16 = (VirtioQueue *)((char *)v16 + 432);
    }
    v27 = v16;
    v18 = *((_OWORD **)this + 1);
    v19 = *(_OWORD **)this;
    v20 = v15;
    while ( v19 != v18 )
    {
      VirtioQueue::VirtioQueue(v20);
      *(_OWORD *)v20 = *v19;
      *((_OWORD *)v20 + 1) = v19[1];
      v20 = (VirtioQueue *)((char *)v20 + 432);
      v19 += 27;
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<VirtioQueue>>(v28, v27, (struct std::allocator<VirtioQueue> *)v5);
    std::allocator<VirtioQueue>::deallocate(v25, v15, v26);
    throw;
  }
  v21 = *(VirtioQueue **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v22 = *((VirtioQueue **)this + 1);
    while ( v21 != v22 )
    {
      VirtioQueue::~VirtioQueue(v21);
      v21 = (VirtioQueue *)((char *)v21 + 432);
    }
    v23 = *(_QWORD **)this;
    v24 = 16 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
    if ( v24 < 0x1000 )
      goto LABEL_27;
    v13 = v24 + 39;
    v5 = *(v23 - 1);
    v14 = (char *)v23 - v5;
    if ( (unsigned __int64)(v14 - 8) <= 0x1F )
    {
      v23 = (_QWORD *)v5;
LABEL_27:
      operator delete(v23);
      goto LABEL_28;
    }
LABEL_29:
    _o__invalid_parameter_noinfo_noreturn(v14, v13, v5);
    __debugbreak();
  }
LABEL_28:
  *(_QWORD *)this = v15;
  *((_QWORD *)this + 1) = (char *)v15 + 432 * a2;
  *((_QWORD *)this + 2) = (char *)v15 + v9;
}


// ==================== 0x1800111b0: ??Y?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
unsigned __int16 **__fastcall std::wstring::operator+=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  unsigned __int64 v5; // rdx
  __int64 v6; // rcx
  bool v7; // cc
  __int64 v8; // rsi
  unsigned __int16 *v9; // rdi

  v4 = this;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v6 = *((_QWORD *)this + 2);
  if ( v5 > *((_QWORD *)v4 + 3) - v6 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (unsigned __int16 **)v4,
             v5,
             a3,
             a2,
             v5);
  v7 = *((_QWORD *)v4 + 3) <= 7u;
  v8 = v6 + v5;
  *((_QWORD *)v4 + 2) = v6 + v5;
  v9 = (unsigned __int16 *)v4;
  if ( !v7 )
    v9 = *(unsigned __int16 **)v4;
  memmove_0(&v9[v6], a2, 2 * v5);
  v9[v8] = 0;
  return (unsigned __int16 **)v4;
}


// ==================== 0x180011250: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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
      (unsigned __int16 **)v3,
      v9,
      a3,
      *((const void **)this + 3),
      *((_QWORD *)this + 4));
  }
  else
  {
    v6 = *((_QWORD *)v3 + 3) <= 7u;
    v11 = v9 + v8;
    *((_QWORD *)v3 + 2) = v9 + v8;
    if ( !v6 )
      v3 = *(unsigned __int16 **)v3;
    memmove_0(&v3[v8], (const void *)v10, 2 * v9);
    v3[v11] = 0;
  }
}


// ==================== 0x180011308: ?ArrayToJson@Details@Marshal@@YA_NAEAVJsonWriter@2@PEBX_KAEBVMarshalContext@2@PEBUBaseTypeData@12@PEBUJsonTypeData@12@2@Z ====================
bool __fastcall Marshal::Details::ArrayToJson(
        unsigned __int16 **this,
        struct Marshal::JsonWriter *a2,
        __int64 a3,
        __int64 a4,
        const struct Marshal::MarshalContext *a5,
        const struct Marshal::Details::BaseTypeData *a6,
        const struct Marshal::Details::JsonTypeData *a7)
{
  unsigned __int16 *v8; // rcx
  __int64 v10; // rbp
  unsigned __int64 v12; // r10
  bool v13; // cc
  unsigned __int64 v14; // rsi
  unsigned __int16 *v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  unsigned __int64 v18; // rdx

  v8 = *this;
  v10 = a3;
  v12 = *((_QWORD *)v8 + 2);
  if ( v12 >= *((_QWORD *)v8 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v8,
      (__int64)a2,
      a3,
      0x5Bu);
  }
  else
  {
    v13 = *((_QWORD *)v8 + 3) <= 7u;
    *((_QWORD *)v8 + 2) = v12 + 1;
    if ( !v13 )
      v8 = *(unsigned __int16 **)v8;
    *(_DWORD *)&v8[v12] = 91;
  }
  *((_BYTE *)this + 8) = 1;
  v14 = 0;
  if ( (_QWORD)a7 * v10 != 0 )
  {
    do
    {
      if ( *((_BYTE *)this + 8) == 0 )
      {
        v15 = *this;
        v16 = *((_QWORD *)*this + 2);
        if ( v16 >= *((_QWORD *)*this + 3) )
        {
          std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
            (unsigned __int16 **)v15,
            v16,
            a3,
            0x2Cu);
        }
        else
        {
          v13 = *((_QWORD *)v15 + 3) <= 7u;
          *((_QWORD *)v15 + 2) = v16 + 1;
          if ( !v13 )
            v15 = *(unsigned __int16 **)v15;
          *(_DWORD *)&v15[v16] = 44;
        }
      }
      *((_BYTE *)this + 8) = 0;
      (*(void (__fastcall **)(unsigned __int16 **, char *, __int64))a6)(this, (char *)a2 + v14, a4);
      v14 += (unsigned __int64)a7;
    }
    while ( v14 < (__int64)a7 * v10 );
    v10 = a3;
  }
  v17 = *this;
  v18 = *((_QWORD *)*this + 2);
  if ( v18 >= *((_QWORD *)*this + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v17,
      v18,
      a3,
      0x5Du);
  }
  else
  {
    v13 = *((_QWORD *)v17 + 3) <= 7u;
    *((_QWORD *)v17 + 2) = v18 + 1;
    if ( !v13 )
      v17 = *(unsigned __int16 **)v17;
    *(_DWORD *)&v17[v18] = 93;
  }
  *((_BYTE *)this + 8) = 0;
  return v10 != 0;
}


// ==================== 0x180011440: ?BeginAggregate@JsonParser@Marshal@@AEAA_NDDW4ParseError@12@@Z ====================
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


// ==================== 0x180011564: ?DisableQueues@VmVirtioEmulator@@QEAAXXZ ====================
void __fastcall VmVirtioEmulator::DisableQueues(VmVirtioEmulator *this)
{
  VirtioQueue *v2; // rdi
  VirtioQueue *v3; // rsi

  *((_BYTE *)this + 1468) = 0;
  VmVirtioEmulator::InitializeRegisters(this);
  v2 = *((VirtioQueue **)this + 176);
  v3 = *((VirtioQueue **)this + 177);
  if ( v2 != v3 )
  {
    do
    {
      VirtioQueue::~VirtioQueue(v2);
      v2 = (VirtioQueue *)((char *)v2 + 432);
    }
    while ( v2 != v3 );
    *((_QWORD *)this + 177) = *((_QWORD *)this + 176);
  }
  *((_QWORD *)this + 179) = 0;
  *((_QWORD *)this + 180) = 0;
}


// ==================== 0x1800115e0: ?EnableQueues@VmVirtioEmulator@@QEAAJGIP6AJPEAXGPEAU_VIRTIO_MEMORY_STREAM@@PEAK@Z0@Z ====================
__int64 __fastcall VmVirtioEmulator::EnableQueues(
        VmVirtioEmulator *this,
        __int16 a2,
        int a3,
        int (*a4)(void *, unsigned __int16, struct _VIRTIO_MEMORY_STREAM *, unsigned int *),
        void *a5)
{
  int v8; // eax
  unsigned int v9; // edi
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int16 v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a2;
  v11[0] = this;
  v11[1] = &v13;
  v8 = wil::ResultFromException<<lambda_e49bac1eb0b81e990a3072fad798e0a2> >(v11);
  v9 = v8;
  if ( v8 >= 0 )
  {
    *((_QWORD *)this + 180) = a5;
    *((_QWORD *)this + 179) = a4;
    *((_DWORD *)this + 366) = a3;
    VmVirtioEmulator::InitializeRegisters(this);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12F,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
}


// ==================== 0x18001166c: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x18001167c: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
__int64 __fastcall Marshal::Details::FindField(__int64 *a1, __m128i *a2, __int64 a3)
{
  __int64 v3; // r14
  int v4; // ebx
  unsigned int *v5; // r13
  __m128i *v6; // rsi
  unsigned int *v8; // r15
  unsigned int *v9; // rax
  unsigned __int64 v10; // rdi
  __int64 v11; // r14
  unsigned int *v12; // r13
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // edi
  unsigned __int16 *v16; // rdx
  unsigned __int64 v17; // rcx
  unsigned __int64 v18; // xmm0_8
  __m128i v19; // xmm1
  int v20; // eax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // xmm0_8
  __int64 v23; // r11
  unsigned __int16 v24; // r8
  unsigned int v26; // edi
  __int64 v27; // r8
  unsigned __int16 *v28; // r8
  unsigned __int64 v29; // rcx
  __m128i v30; // xmm1
  __m128i v31; // xmm0
  unsigned __int64 v32; // xmm0_8
  unsigned __int64 v33; // rdx
  bool v34; // zf
  unsigned __int64 v35; // rax
  __int64 v36; // r11
  unsigned __int16 v37; // r9
  __m128i v38; // [rsp+20h] [rbp-50h] BYREF
  __int64 v39; // [rsp+30h] [rbp-40h]
  __m128i v40; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v41; // [rsp+50h] [rbp-20h]
  __m128i *v42; // [rsp+58h] [rbp-18h]
  __m128i v43; // [rsp+60h] [rbp-10h] BYREF

  v3 = *((unsigned int *)a1 + 4);
  v4 = -1;
  v5 = (unsigned int *)a1[1];
  v39 = a3;
  v6 = a2;
  v42 = a2;
  v8 = v5;
  v9 = &v5[v3];
  v10 = (unsigned int)v3;
  v41 = v9;
  if ( v3 != 0 )
  {
    v11 = *a1;
    v43 = *a2;
    do
    {
      v12 = &v8[v10 >> 1];
      v13 = *(_QWORD *)(32LL * *v12 + v11);
      v14 = -1;
      v38.m128i_i64[0] = v13;
      do
        ++v14;
      while ( *(_WORD *)(v13 + 2 * v14) != 0 );
      v38.m128i_i64[1] = v14;
      v40 = v38;
      if ( (int)Marshal::Details::StringCompareCaseInsensitive(&v40, &v43, a3, 0) >= 0 )
      {
        v10 >>= 1;
      }
      else
      {
        v8 = v12 + 1;
        v10 += -1LL - (v10 >> 1);
      }
    }
    while ( (__int64)v10 > 0 );
    LODWORD(v3) = *((_DWORD *)a1 + 4);
    v9 = v41;
    v6 = v42;
    v5 = (unsigned int *)a1[1];
    a3 = v39;
  }
  if ( v8 != v9 )
  {
    v15 = *v8;
    v16 = *(unsigned __int16 **)(32LL * *v8 + *a1);
    v17 = -1;
    v38.m128i_i64[0] = (__int64)v16;
    do
      ++v17;
    while ( v16[v17] != 0 );
    v18 = _mm_srli_si128(*v6, 8).m128i_u64[0];
    v38.m128i_i64[1] = v17;
    if ( v18 == v17 )
    {
      v19 = *v6;
      if ( (*(_BYTE *)(*(_QWORD *)(a3 + 8) + 24LL) & 2) != 0 )
      {
        v40 = v38;
        v43 = v19;
        v20 = Marshal::Details::StringCompareCaseInsensitive(&v43, &v40, a3, 0);
      }
      else
      {
        v21 = v17;
        v22 = _mm_srli_si128(v19, 8).m128i_u64[0];
        if ( v17 >= v22 )
          v21 = v22;
        if ( v21 != 0 )
        {
          v23 = v19.m128i_i64[0] - (_QWORD)v16;
          while ( 1 )
          {
            v24 = *(unsigned __int16 *)((char *)v16 + v23);
            if ( v24 != *v16 )
              break;
            ++v16;
            if ( --v21 == 0 )
              goto LABEL_22;
          }
          v20 = v24 < *v16 ? -1 : 1;
        }
        else
        {
LABEL_22:
          v20 = v22 >= v17 ? v22 > v17 : -1;
        }
      }
      if ( v20 == 0 )
        return v15;
    }
  }
  if ( v8 != v5 )
  {
    v26 = *(v8 - 1);
    v27 = *a1 + 32LL * v26;
    if ( (*(_BYTE *)(v27 + 12) & 0x10) != 0 )
    {
      v28 = *(unsigned __int16 **)v27;
      v29 = -1;
      v38.m128i_i64[0] = (__int64)v28;
      do
        ++v29;
      while ( v28[v29] != 0 );
      v30 = *v6;
      v31 = *v6;
      v38.m128i_i64[1] = v29;
      v32 = _mm_srli_si128(v31, 8).m128i_u64[0];
      v33 = v32;
      if ( v32 >= v29 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(v39 + 8) + 24LL) & 2) != 0 )
        {
          v40 = v38;
          if ( v32 >= v29 )
            v33 = v29;
          v38.m128i_i64[0] = v30.m128i_i64[0];
          v38.m128i_i64[1] = v33;
          v34 = (unsigned int)Marshal::Details::StringCompareCaseInsensitive(&v38, &v40, v28, 0) == 0;
        }
        else
        {
          if ( v32 >= v29 )
            v33 = v29;
          v35 = v33;
          if ( v29 < v33 )
            v35 = v29;
          if ( v35 != 0 )
          {
            v36 = v30.m128i_i64[0] - (_QWORD)v28;
            while ( 1 )
            {
              v37 = *(unsigned __int16 *)((char *)v28 + v36);
              if ( v37 != *v28 )
                break;
              ++v28;
              if ( --v35 == 0 )
                goto LABEL_45;
            }
            v4 = v37 < *v28 ? -1 : 1;
          }
          else
          {
LABEL_45:
            if ( v33 >= v29 )
              v4 = v33 > v29;
          }
          v34 = v4 == 0;
        }
        if ( v34 )
          LODWORD(v3) = v26;
      }
    }
  }
  return (unsigned int)v3;
}


// ==================== 0x180011938: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x180011990: ?InitializeRegisters@VmVirtioEmulator@@AEAAXXZ ====================
void __fastcall VmVirtioEmulator::InitializeRegisters(VmVirtioEmulator *this)
{
  VirtioQueue *v2; // rsi
  VirtioQueue *i; // rbx
  char *v4; // rbx
  _OWORD *v5; // rcx

  *((_QWORD *)this + 163) = 0;
  v2 = *((VirtioQueue **)this + 177);
  for ( i = *((VirtioQueue **)this + 176); i != v2; i = (VirtioQueue *)((char *)i + 432) )
    VirtioQueue::Reset(i);
  v4 = (char *)this + 1312;
  memset_0((char *)this + 1312, 0, 0x40u);
  *((_DWORD *)this + 329) = *((_DWORD *)this + 324);
  *((_WORD *)this + 665) = -9709 * ((__int64)(*((_QWORD *)this + 177) - *((_QWORD *)this + 176)) >> 4);
  if ( (char *)this + 1333 >= (char *)this + 1312 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0x15u,
      1u);
  if ( (char *)this + 1332 >= v4 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0x14u,
      1u);
  DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
    (VmVirtioEmulator *)((char *)this + 1312),
    0,
    4u);
  if ( (char *)this + 1320 >= v4 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
      (VmVirtioEmulator *)((char *)this + 1312),
      8u,
      4u);
  if ( (char *)this + 1324 >= v4 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0xCu,
      4u);
  if ( (char *)this + 1328 >= v4 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0x10u,
      2u);
  if ( (char *)this + 1334 >= v4 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0x16u,
      2u);
  v5 = *((_OWORD **)this + 176);
  if ( 0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)this + 177) - (_QWORD)v5) >> 4) != 0 )
  {
    *(_OWORD *)((char *)this + 1336) = *v5;
    *(_OWORD *)((char *)this + 1352) = v5[1];
  }
  DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
    (VmVirtioEmulator *)((char *)this + 1312),
    0x18u,
    0x20u);
  if ( (char *)this + 1368 >= v4 )
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0x38u,
      4u);
}


// ==================== 0x180011b58: ?MarkReadOnlySection@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_REGISTERS@VmVirtioEmulator@@@@QEAAX_K0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v5; // rdx
  unsigned __int64 *v6; // r10
  unsigned __int64 *i; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 *j; // rcx

  if ( a2 <= 0x40 )
  {
    if ( 64 - a2 < a3 )
      a3 = 64 - a2;
    v5 = a3 + a2;
    while ( 1 )
    {
      v6 = *((unsigned __int64 **)this + 10);
      for ( i = *((unsigned __int64 **)this + 9); i != v6 && i[1] <= a2; i += 2 )
        ;
      if ( i == v6 || *i >= v5 )
        break;
      v8 = i[1];
      if ( *i < a2 )
      {
        i[1] = a2;
        if ( v8 > v5 )
        {
          DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(this, v5, v8 - v5);
          return;
        }
      }
      else
      {
        if ( v8 > v5 )
        {
          *i = v5;
          return;
        }
        for ( j = i + 2; j != v6; j += 2 )
        {
          *(j - 2) = *j;
          *(j - 1) = j[1];
        }
        *((_QWORD *)this + 10) -= 16LL;
      }
    }
  }
}


// ==================== 0x180011bf8: ?MarkWriteableSection@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_CONFIG@VmVirtioEmulator@@@@QEAAX_K0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG>::MarkWriteableSection(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 **v4; // rbx
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // r8
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // r9
  unsigned __int64 *v12; // r8
  unsigned __int64 *v13; // rdx
  unsigned __int64 *v14; // r11
  unsigned __int64 *v15; // r8
  unsigned __int64 *v16; // rdx
  unsigned __int64 v17; // rax
  _QWORD v18[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = a2;
  if ( a2 <= 0x94 )
  {
    v4 = (unsigned __int64 **)((char *)this + 152);
    if ( 148 - a2 < a3 )
      a3 = 148 - a2;
    v5 = *v4;
    v6 = a3 + a2;
    v7 = *((unsigned __int64 **)this + 20);
    v19 = v6;
    while ( 1 )
    {
      if ( v5 == v7 )
      {
        v8 = *((unsigned __int64 **)this + 20);
        if ( v8 == *((unsigned __int64 **)this + 21) )
        {
          std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &>(
            (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *)((char *)this + 152),
            *((struct std::pair<unsigned __int64, unsigned __int64> *const *)this + 20),
            &v20,
            &v19);
        }
        else
        {
          *v8 = a2;
          v8[1] = v6;
          *((_QWORD *)this + 20) += 16LL;
        }
        goto LABEL_17;
      }
      if ( v5[1] >= a2 )
        break;
      v5 += 2;
    }
    if ( *v5 <= v6 )
    {
      if ( a2 < *v5 )
        *v5 = a2;
      if ( v6 > v5[1] )
        v5[1] = v6;
    }
    else
    {
      v18[0] = a2;
      v18[1] = v6;
      ((void (__fastcall *)(char *, unsigned __int64 *, unsigned __int64 *, _QWORD *))std::vector<std::pair<unsigned __int64,unsigned __int64>>::insert)(
        (char *)this + 152,
        &v19,
        v5,
        v18);
    }
LABEL_17:
    v9 = *v4;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 20) - *((_QWORD *)this + 19)) >> 4) > 1 )
    {
      v10 = 1;
      v11 = 0;
      v12 = *v4;
      do
      {
        v13 = &v9[v11];
        v9 = v12;
        if ( v13[1] == v13[2] )
        {
          v13[1] = v13[3];
          v9 = *v4;
          v14 = *((unsigned __int64 **)this + 20);
          v15 = &(*v4)[v11 + 2];
          v16 = v15 + 2;
          if ( v15 + 2 != v14 )
          {
            do
            {
              *v15 = *v16;
              v15 += 2;
              v17 = v16[1];
              v16 += 2;
              *(v15 - 1) = v17;
            }
            while ( v16 != v14 );
            v9 = *v4;
          }
          *((_QWORD *)this + 20) -= 16LL;
        }
        v11 += 2;
        ++v10;
        v12 = v9;
      }
      while ( v10 < (__int64)(*((_QWORD *)this + 20) - (_QWORD)v9) >> 4 );
    }
  }
}


// ==================== 0x180011d78: ?MarkWriteableSection@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_MSIX_REGISTERS@VmVirtioEmulator@@@@QEAAX_K0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS>::MarkWriteableSection(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *this,
        unsigned __int64 a2)
{
  unsigned __int64 **v3; // rbx
  __int64 v4; // rax
  unsigned __int64 *v5; // r8
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rcx
  unsigned __int64 v10; // r10
  __int64 v11; // r9
  unsigned __int64 *v12; // r8
  unsigned __int64 *v13; // rdx
  unsigned __int64 *v14; // r11
  unsigned __int64 *v15; // r8
  unsigned __int64 *v16; // rdx
  unsigned __int64 v17; // rax
  _QWORD v18[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp+10h] BYREF

  v20 = a2;
  if ( a2 <= 0x408 )
  {
    v3 = (unsigned __int64 **)((char *)this + 1040);
    v4 = 1024;
    if ( 1032 - a2 < 0x400 )
      v4 = 1032 - a2;
    v5 = *((unsigned __int64 **)this + 131);
    v6 = v4 + a2;
    v7 = *v3;
    v19 = v6;
    while ( 1 )
    {
      if ( v7 == v5 )
      {
        v8 = *((unsigned __int64 **)this + 131);
        if ( v8 == *((unsigned __int64 **)this + 132) )
        {
          std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &>(
            (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *)((char *)this + 1040),
            *((struct std::pair<unsigned __int64, unsigned __int64> *const *)this + 131),
            &v20,
            &v19);
        }
        else
        {
          *v8 = a2;
          v8[1] = v6;
          *((_QWORD *)this + 131) += 16LL;
        }
        goto LABEL_17;
      }
      if ( v7[1] >= a2 )
        break;
      v7 += 2;
    }
    if ( *v7 <= v6 )
    {
      if ( a2 < *v7 )
        *v7 = a2;
      if ( v6 > v7[1] )
        v7[1] = v6;
    }
    else
    {
      v18[0] = a2;
      v18[1] = v6;
      ((void (__fastcall *)(char *, unsigned __int64 *, unsigned __int64 *, _QWORD *))std::vector<std::pair<unsigned __int64,unsigned __int64>>::insert)(
        (char *)this + 1040,
        &v19,
        v7,
        v18);
    }
LABEL_17:
    v9 = *v3;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 131) - *((_QWORD *)this + 130)) >> 4) > 1 )
    {
      v10 = 1;
      v11 = 0;
      v12 = *v3;
      do
      {
        v13 = &v9[v11];
        v9 = v12;
        if ( v13[1] == v13[2] )
        {
          v13[1] = v13[3];
          v9 = *v3;
          v14 = *((unsigned __int64 **)this + 131);
          v15 = &(*v3)[v11 + 2];
          v16 = v15 + 2;
          if ( v15 + 2 != v14 )
          {
            do
            {
              *v15 = *v16;
              v15 += 2;
              v17 = v16[1];
              v16 += 2;
              *(v15 - 1) = v17;
            }
            while ( v16 != v14 );
            v9 = *v3;
          }
          *((_QWORD *)this + 131) -= 16LL;
        }
        v11 += 2;
        ++v10;
        v12 = v9;
      }
      while ( v10 < (__int64)(*((_QWORD *)this + 131) - (_QWORD)v9) >> 4 );
    }
  }
}


// ==================== 0x180011efc: ?MarkWriteableSection@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_REGISTERS@VmVirtioEmulator@@@@QEAAX_K0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *this,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 **v4; // rbx
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 *v7; // rax
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // r10
  __int64 v10; // r9
  unsigned __int64 *v11; // r8
  unsigned __int64 *v12; // rdx
  unsigned __int64 *v13; // r11
  unsigned __int64 *v14; // r8
  unsigned __int64 *v15; // rdx
  unsigned __int64 v16; // rax
  _QWORD v17[2]; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int64 v19; // [rsp+58h] [rbp+10h] BYREF

  v19 = a2;
  if ( a2 <= 0x40 )
  {
    v4 = (unsigned __int64 **)((char *)this + 72);
    if ( 64 - a2 < a3 )
      a3 = 64 - a2;
    v5 = *v4;
    v6 = a3 + a2;
    v18 = a3 + a2;
    while ( 1 )
    {
      if ( v5 == *((unsigned __int64 **)this + 10) )
      {
        v7 = *((unsigned __int64 **)this + 10);
        if ( v7 == *((unsigned __int64 **)this + 11) )
        {
          std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &>(
            (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *)((char *)this + 72),
            *((struct std::pair<unsigned __int64, unsigned __int64> *const *)this + 10),
            &v19,
            &v18);
        }
        else
        {
          *v7 = a2;
          v7[1] = v6;
          *((_QWORD *)this + 10) += 16LL;
        }
        goto LABEL_17;
      }
      if ( v5[1] >= a2 )
        break;
      v5 += 2;
    }
    if ( *v5 <= v6 )
    {
      if ( a2 < *v5 )
        *v5 = a2;
      if ( v6 > v5[1] )
        v5[1] = v6;
    }
    else
    {
      v17[0] = a2;
      v17[1] = a3 + a2;
      ((void (__fastcall *)(char *, unsigned __int64 *, unsigned __int64 *, _QWORD *))std::vector<std::pair<unsigned __int64,unsigned __int64>>::insert)(
        (char *)this + 72,
        &v18,
        v5,
        v17);
    }
LABEL_17:
    v8 = *v4;
    if ( (unsigned __int64)((__int64)(*((_QWORD *)this + 10) - *((_QWORD *)this + 9)) >> 4) > 1 )
    {
      v9 = 1;
      v10 = 0;
      v11 = *v4;
      do
      {
        v12 = &v8[v10];
        v8 = v11;
        if ( v12[1] == v12[2] )
        {
          v12[1] = v12[3];
          v8 = *v4;
          v13 = *((unsigned __int64 **)this + 10);
          v14 = &(*v4)[v10 + 2];
          v15 = v14 + 2;
          if ( v14 + 2 != v13 )
          {
            do
            {
              *v14 = *v15;
              v14 += 2;
              v16 = v15[1];
              v15 += 2;
              *(v14 - 1) = v16;
            }
            while ( v15 != v13 );
            v8 = *v4;
          }
          *((_QWORD *)this + 10) -= 16LL;
        }
        v10 += 2;
        ++v9;
        v11 = v8;
      }
      while ( v9 < (__int64)(*((_QWORD *)this + 10) - (_QWORD)v8) >> 4 );
    }
  }
}


// ==================== 0x18001206c: ?NextElement@JsonParser@Marshal@@AEAA_NDW4ParseError@12@@Z ====================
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


// ==================== 0x180012118: ?ObjectFromJson@Details@Marshal@@YA_NAEAVJsonParser@2@PEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ObjectFromJson(
        Marshal::JsonParser *this,
        __int64 a2,
        Marshal::UnmarshalContext *a3,
        __int64 a4,
        _QWORD *a5,
        __int64 a6)
{
  _QWORD *v9; // r13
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
  void **v39; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+28h] [rbp-D8h]
  Marshal::UnmarshalContext *v41; // [rsp+30h] [rbp-D0h]
  __m128i v42; // [rsp+38h] [rbp-C8h]
  _QWORD *v43; // [rsp+48h] [rbp-B8h]
  __int64 v44; // [rsp+50h] [rbp-B0h]
  __m128i v45; // [rsp+60h] [rbp-A0h] BYREF
  __m128i v46; // [rsp+70h] [rbp-90h]
  __m128i v47; // [rsp+80h] [rbp-80h]
  __m128i v48; // [rsp+90h] [rbp-70h]
  __m128i v49; // [rsp+A0h] [rbp-60h]
  __m128i v50; // [rsp+B0h] [rbp-50h]
  __m128i v51; // [rsp+C0h] [rbp-40h]
  _QWORD v52[3]; // [rsp+D0h] [rbp-30h] BYREF
  __m128i v53; // [rsp+E8h] [rbp-18h]
  _QWORD v54[4]; // [rsp+118h] [rbp+18h] BYREF

  v44 = a2;
  v9 = a5;
  v43 = a5;
  v46.m128i_i64[0] = a6;
  if ( Marshal::JsonParser::PeekValueType(this) != 3 )
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)5);
    return 0;
  }
  v12 = 1;
  memset(v54, 0, sizeof(v54));
  std::vector<bool>::vector<bool>((std::vector<bool, class std::allocator<bool>> *)v54, *(unsigned int *)(a4 + 16), v10);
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
    v47.m128i_i64[0] = (__int64)v14;
    v47.m128i_i64[1] = v15;
    v45 = v47;
    Field = Marshal::Details::FindField((__int64 *)a4, &v45, (__int64)a3);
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
      v51.m128i_i64[0] = (__int64)v31;
      v51.m128i_i64[1] = v32;
      v40 = v30;
      v41 = a3;
      v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      v42 = v51;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)17);
      goto LABEL_28;
    }
    v17 = Field;
    v18 = *(_QWORD *)a4 + 32LL * Field;
    v45.m128i_i64[0] = v44 + *(unsigned int *)(v18 + 8);
    v19 = (unsigned __int64)Field >> 5;
    v20 = 1 << (Field & 0x1F);
    v21 = *(_DWORD *)(v54[0] + 4 * v19);
    if ( (v21 & v20) != 0 )
    {
      v22 = *(_QWORD *)v18;
      v48.m128i_i64[0] = *(_QWORD *)v18;
      v23 = -1;
      do
        ++v23;
      while ( *(_WORD *)(v22 + 2 * v23) != 0 );
      v48.m128i_i64[1] = v23;
      v52[1] = *((_QWORD *)a3 + 1);
      v52[2] = a3;
      v52[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
      v53 = v48;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v52, (Marshal::UnmarshalError)16);
      Marshal::JsonParser::SkipValue(this);
LABEL_28:
      v12 = 0;
      goto LABEL_29;
    }
    *(_DWORD *)(v54[0] + 4 * v19) = v20 | v21;
    if ( Marshal::JsonParser::PeekValueType(this) == 5 && (*(_BYTE *)(v18 + 12) & 0x20) == 0 )
    {
      Marshal::JsonParser::ParseNull(this);
      if ( (*(_BYTE *)(v18 + 12) & 2) == 0 || (*(_BYTE *)((v24 = *((_QWORD *)a3 + 1)) + 24) & 8) != 0 )
      {
        _mm_lfence();
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*v43 + 8 * v17) + 8LL))(
          v45.m128i_i64[0],
          *(_QWORD *)(v18 + 16));
        goto LABEL_29;
      }
      v25 = *(_QWORD *)v18;
      v49.m128i_i64[0] = *(_QWORD *)v18;
      v26 = -1;
      do
        ++v26;
      while ( *(_WORD *)(v25 + 2 * v26) != 0 );
      v49.m128i_i64[1] = v26;
      v40 = v24;
      v41 = a3;
      v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
      v42 = v49;
      Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)11);
      goto LABEL_28;
    }
    _mm_lfence();
    v27 = *(unsigned __int8 (__fastcall **)(Marshal::JsonParser *, __int64, void ***))(*(_QWORD *)(*(_QWORD *)v46.m128i_i64[0]
                                                                                                 + 8 * v17)
                                                                                     + 8LL);
    v28 = *(_QWORD *)v18;
    v50.m128i_i64[0] = *(_QWORD *)v18;
    v29 = -1;
    do
      ++v29;
    while ( *(_WORD *)(v28 + 2 * v29) != 0 );
    v50.m128i_i64[1] = v29;
    v40 = *((_QWORD *)a3 + 1);
    v41 = a3;
    v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
    v42 = v50;
    if ( v27(this, v45.m128i_i64[0], &v39) == 0 )
      goto LABEL_28;
LABEL_29:
    if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) == 0 )
      break;
    Marshal::JsonParser::ParseObjectKey(this);
  }
  v9 = v43;
LABEL_32:
  if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 8) == 0 )
  {
    v33 = 0;
    v34 = *(_QWORD *)a4;
    v35 = *(_QWORD *)a4 + 32LL * *(unsigned int *)(a4 + 16);
    while ( v34 != v35 )
    {
      v36 = *(_DWORD *)(v54[0] + 4 * (v33 >> 5));
      if ( !_bittest(&v36, v33 & 0x1F) )
      {
        if ( (*(_BYTE *)(v34 + 12) & 2) != 0 )
        {
          v37 = *(_QWORD *)v34;
          v46.m128i_i64[0] = *(_QWORD *)v34;
          v38 = -1;
          do
            ++v38;
          while ( *(_WORD *)(v37 + 2 * v38) != 0 );
          v46.m128i_i64[1] = v38;
          v40 = *((_QWORD *)a3 + 1);
          v41 = a3;
          v39 = &Marshal::Details::UnmarshalFieldContext::`vftable';
          v42 = v46;
          Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)&v39, (Marshal::UnmarshalError)11);
          v12 = 0;
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*v9 + 8 * v33) + 8LL))(
            v44 + *(unsigned int *)(v34 + 8),
            *(_QWORD *)(v34 + 16));
        }
      }
      ++v33;
      v34 += 32;
    }
  }
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)v54);
  return v12;
}


// ==================== 0x180012554: ?ObjectToJson@Details@Marshal@@YA_NAEAVJsonWriter@2@PEBXAEBVMarshalContext@2@V?$ArrayView@UFieldData@Marshal@@@12@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
bool __fastcall Marshal::Details::ObjectToJson(_BYTE *a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5, _QWORD *a6)
{
  unsigned __int16 *v7; // rcx
  _QWORD *v9; // r8
  unsigned __int64 v10; // rdi
  bool v11; // cc
  __int64 v12; // r12
  __int64 v13; // r14
  __int64 v14; // rsi
  __int64 v15; // r15
  __int64 v16; // r9
  __int64 v17; // rbp
  unsigned __int16 *v18; // rcx
  char v19; // r13
  unsigned __int64 v20; // rdi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int16 *v24; // rcx
  unsigned __int64 v25; // rdx
  char v26; // al
  _QWORD *v27; // r8
  unsigned __int64 *v28; // rcx
  unsigned __int64 v29; // r9
  unsigned __int64 v30; // rdx
  _WORD *v31; // rdi
  unsigned __int64 i; // rcx
  unsigned __int16 *v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 v36; // [rsp+30h] [rbp-88h]
  __m128i v37; // [rsp+40h] [rbp-78h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-68h]
  __int64 v39; // [rsp+58h] [rbp-60h]
  __m128i v40; // [rsp+60h] [rbp-58h]

  v7 = *(unsigned __int16 **)a1;
  v39 = a3;
  v9 = a5;
  v36 = a2;
  v10 = *((_QWORD *)v7 + 2);
  v38 = a6;
  if ( v10 >= *((_QWORD *)v7 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v7,
      a2,
      (__int64)a5,
      0x7Bu);
    a2 = v36;
    v9 = a5;
  }
  else
  {
    v11 = *((_QWORD *)v7 + 3) <= 7u;
    *((_QWORD *)v7 + 2) = v10 + 1;
    if ( !v11 )
      v7 = *(unsigned __int16 **)v7;
    *(_DWORD *)&v7[v10] = 123;
  }
  v12 = a4[1];
  v13 = 0;
  v14 = *a4;
  a1[8] = 1;
  if ( v14 != v12 )
  {
    v15 = 0;
    v16 = 44;
    while ( 1 )
    {
      v17 = a2 + *(unsigned int *)(v14 + 8);
      if ( (*(_BYTE *)(v14 + 12) & 1) == 0 )
        goto LABEL_11;
      if ( (**(unsigned __int8 (__fastcall ***)(__int64, _QWORD, _QWORD *, __int64))(v15 + *v9))(
             v17,
             *(_QWORD *)(v14 + 16),
             v9,
             44) == 0 )
        break;
LABEL_41:
      a2 = v36;
      v15 += 8;
      v9 = a5;
      v14 += 32;
      v16 = 44;
      if ( v14 == v12 )
        goto LABEL_42;
    }
    v16 = 44;
LABEL_11:
    v18 = *(unsigned __int16 **)a1;
    v19 = a1[8];
    *(__int32 *)((char *)&v37.m128i_i32[2] + 1) = 0;
    *(__int16 *)((char *)&v37.m128i_i16[6] + 1) = 0;
    v20 = *((_QWORD *)v18 + 2);
    v37.m128i_i8[15] = 0;
    if ( v19 == 0 )
    {
      if ( v20 >= *((_QWORD *)v18 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v18,
          a2,
          (__int64)v9,
          0x2Cu);
      }
      else
      {
        v11 = *((_QWORD *)v18 + 3) <= 7u;
        *((_QWORD *)v18 + 2) = v20 + 1;
        if ( !v11 )
          v18 = *(unsigned __int16 **)v18;
        *(_DWORD *)&v18[v20] = 44;
      }
    }
    a1[8] = 0;
    v21 = -1;
    v22 = *(_QWORD *)v14;
    v40.m128i_i64[0] = *(_QWORD *)v14;
    do
      ++v21;
    while ( *(_WORD *)(v22 + 2 * v21) != 0 );
    v40.m128i_i64[1] = v21;
    v37 = v40;
    Marshal::JsonWriter::WriteValue(a1, &v37, v9, v16);
    v24 = *(unsigned __int16 **)a1;
    v25 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
    if ( v25 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
    {
      std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        (unsigned __int16 **)v24,
        v25,
        v23,
        0x3Au);
    }
    else
    {
      v11 = *((_QWORD *)v24 + 3) <= 7u;
      *((_QWORD *)v24 + 2) = v25 + 1;
      if ( !v11 )
        v24 = *(unsigned __int16 **)v24;
      *(_DWORD *)&v24[v25] = 58;
    }
    v26 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64))(v15 + *v38))(a1, v17, v39);
    if ( (*(_BYTE *)(v14 + 12) & 1) == 0 || v26 != 0 )
    {
      ++v13;
    }
    else
    {
      v27 = *(_QWORD **)a1;
      v28 = (unsigned __int64 *)(*(_QWORD *)a1 + 16LL);
      v29 = *v28;
      if ( v20 > *v28 )
      {
        v30 = v20 - v29;
        if ( v20 - v29 > v27[3] - v29 )
        {
          std::wstring::_Reallocate_grow_by<<lambda_b70241e9b5ebaad244db3e52d52cab17>,unsigned __int64,unsigned short>(
            *(unsigned __int16 ***)a1,
            v30,
            (__int64)v27,
            v20 - v29);
        }
        else
        {
          v11 = v27[3] <= 7u;
          *v28 = v20;
          if ( !v11 )
            v27 = (_QWORD *)*v27;
          v31 = (_WORD *)v27 + v29;
          if ( v30 != 0 )
          {
            for ( i = v30; i != 0; --i )
              *v31++ = 0;
          }
          *((_WORD *)v27 + v29 + v30) = 0;
        }
      }
      else
      {
        if ( v27[3] > 7u )
          v27 = (_QWORD *)*v27;
        *v28 = v20;
        *((_WORD *)v27 + v20) = 0;
      }
      a1[8] = v19;
    }
    goto LABEL_41;
  }
LABEL_42:
  v33 = *(unsigned __int16 **)a1;
  v34 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v34 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v33,
      v34,
      (__int64)v9,
      0x7Du);
  }
  else
  {
    v11 = *((_QWORD *)v33 + 3) <= 7u;
    *((_QWORD *)v33 + 2) = v34 + 1;
    if ( !v11 )
      v33 = *(unsigned __int16 **)v33;
    *(_DWORD *)&v33[v34] = 125;
  }
  a1[8] = 0;
  return v13 != 0;
}


// ==================== 0x1800127f4: ?ParseBoolean@JsonParser@Marshal@@QEAA_NXZ ====================
char __fastcall Marshal::JsonParser::ParseBoolean(Marshal::JsonParser *this)
{
  unsigned __int64 v1; // r8
  unsigned __int64 v2; // rdx
  __int64 v3; // rax
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 i; // r10
  bool v7; // cf
  __int64 v9; // rax
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // rax
  __int64 j; // r10
  bool v13; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v1 = *((_QWORD *)this + 2);
  v2 = *((_QWORD *)this + 1);
  if ( v1 < v2 )
  {
    if ( *(_WORD *)(*(_QWORD *)this + 2 * v1) == 116 )
    {
      if ( v1 + 1 >= v2
        || (v3 = *(_QWORD *)this, *(_WORD *)(*(_QWORD *)this + 2 * v1 + 2) != 114)
        || v1 + 2 >= v2
        || *(_WORD *)(v3 + 2 * (v1 + 2)) != 117
        || v1 + 3 >= v2
        || *(_WORD *)(v3 + 2 * (v1 + 3)) != 101 )
      {
        pExceptionObject = 6;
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
      return 1;
    }
    if ( *(_WORD *)(*(_QWORD *)this + 2 * v1) == 102 && v1 + 1 < v2 )
    {
      v9 = *(_QWORD *)this;
      if ( *(_WORD *)(*(_QWORD *)this + 2 * v1 + 2) == 97
        && v1 + 2 < v2
        && *(_WORD *)(v9 + 2 * (v1 + 2)) == 108
        && v1 + 3 < v2
        && *(_WORD *)(v9 + 2 * (v1 + 3)) == 115
        && v1 + 4 < v2
        && *(_WORD *)(v9 + 2 * (v1 + 4)) == 101 )
      {
        v10 = v1 + 5;
        v11 = *((_QWORD *)this + 1);
        if ( v2 >= v10 )
          v11 = v10;
        *((_QWORD *)this + 3) = v11;
        for ( j = 2 * v10; ; j += 2 )
        {
          v13 = v2 < v10;
          if ( v2 <= v10 )
            break;
          if ( *(_WORD *)(j + *(_QWORD *)this) != 9
            && *(_WORD *)(j + *(_QWORD *)this) != 10
            && *(_WORD *)(j + *(_QWORD *)this) != 13
            && *(_WORD *)(j + *(_QWORD *)this) != 32 )
          {
            v13 = v2 < v10;
            break;
          }
          ++v10;
        }
        if ( !v13 )
          v2 = v10;
        *((_QWORD *)this + 2) = v2;
        return 0;
      }
    }
  }
  pExceptionObject = 6;
  throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
}


// ==================== 0x1800129bc: ?ParseJsonSimple@Details@Marshal@@YA_KAEAVJsonParser@2@U?$Tag@_K@12@@Z ====================
__int64 __fastcall Marshal::Details::ParseJsonSimple(Marshal::JsonParser *a1, char a2)
{
  __int64 result; // rax
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  int pExceptionObject; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(pExceptionObject) = a2;
  if ( Marshal::JsonParser::PeekValueType(a1) != 0 )
  {
    pExceptionObject = 2;
    throw (Marshal::UnmarshalError *)&pExceptionObject;
  }
  Marshal::JsonParser::ParseNumber(a1, &v4);
  result = v4;
  if ( v5 != 0 )
  {
    if ( v5 != 1 )
    {
      pExceptionObject = 2;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    if ( v4 < 0 )
    {
      pExceptionObject = 2;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
  }
  return result;
}


// ==================== 0x180012a50: ?ParseNull@JsonParser@Marshal@@QEAAXXZ ====================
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


// ==================== 0x180012b20: ?ParseNumber@JsonParser@Marshal@@QEAA?AUNumber@12@XZ ====================
// Hidden C++ exception states: #try_helpers=1
_OWORD *__fastcall Marshal::JsonParser::ParseNumber(_QWORD *a1, _OWORD *a2)
{
  __int64 v3; // rbx
  char v4; // r13
  unsigned __int64 v5; // r10
  unsigned __int64 v6; // r8
  __int64 v7; // rax
  unsigned int v8; // ecx
  unsigned __int64 v9; // r9
  char v10; // r11
  __int64 v11; // rbx
  __int64 v12; // rdx
  unsigned __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // rbx
  unsigned __int64 v16; // rcx
  __int64 v17; // r14
  __int64 v18; // rbx
  int v19; // eax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  unsigned int i; // r10d
  _OWORD *v23; // r12
  char *v24; // r14
  __int64 v25; // rdx
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  _DWORD *v28; // rax
  _DWORD *v29; // r15
  const char *v30; // rcx
  __int64 v31; // xmm0_8
  __int64 v32; // rax
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  __int64 v35; // rax
  __int64 j; // r9
  bool v37; // cf
  int v39; // [rsp+20h] [rbp-58h] BYREF
  int v40; // [rsp+24h] [rbp-54h] BYREF
  int v41; // [rsp+28h] [rbp-50h] BYREF
  int pExceptionObject; // [rsp+30h] [rbp-48h] BYREF
  _OWORD *v43; // [rsp+38h] [rbp-40h]
  char *v44; // [rsp+40h] [rbp-38h] BYREF

  v43 = a2;
  v3 = 0;
  v4 = 0;
  v5 = a1[2];
  v6 = a1[1];
  if ( v5 >= v6 )
    goto LABEL_70;
  v7 = *a1;
  v8 = *(unsigned __int16 *)(*a1 + 2 * v5);
  if ( v8 == 45 )
  {
    v4 = 1;
    v3 = 1;
    if ( v5 + 1 >= v6 )
      goto LABEL_70;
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
LABEL_19:
    if ( (_DWORD)v12 == 46 )
    {
      v10 = 1;
      v15 = v11 + 1;
      if ( v5 + v15 >= v6 || (unsigned int)*(unsigned __int16 *)(*a1 + 2 * (v5 + v15)) - 48 > 9 )
      {
        v39 = 14;
        throw (Marshal::JsonParser::ParseException *)&v39;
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
    goto LABEL_28;
  }
  if ( v8 - 49 > 8 )
  {
LABEL_70:
    pExceptionObject = 14;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v9 = v8 - 48LL;
  v11 = v3 + 1;
  v13 = v5 + v11;
  if ( v5 + v11 >= v6 )
    goto LABEL_42;
  v14 = 2 * v13;
  v12 = *(unsigned __int16 *)(2 * v13 + *a1);
  if ( (unsigned int)v12 < 0x30 )
    goto LABEL_19;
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
      goto LABEL_72;
    v19 = *(unsigned __int16 *)(*a1 + 2 * (v5 + v18));
    if ( v19 == 43 || v19 == 45 )
    {
      ++v18;
      if ( v5 + v18 >= v6 )
        goto LABEL_72;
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
LABEL_72:
    v40 = 14;
    throw (Marshal::JsonParser::ParseException *)&v40;
  }
LABEL_42:
  if ( v4 != 0 && v9 > 0x8000000000000000uLL )
    v10 = 1;
  v23 = v43;
  *v43 = 0;
  if ( v10 != 0 )
  {
    v24 = (char *)(a1 + 8);
    v25 = a1[2];
    v26 = a1[1];
    if ( v26 >= v25 + v11 )
      v26 = v25 + v11;
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 8),
      (const unsigned __int16 *const)(*a1 + 2 * v25),
      (__int64)(2 * v26 - 2 * v25) >> 1);
    *((_DWORD *)v23 + 2) = 2;
    v28 = (_DWORD *)_o__errno(v27);
    v29 = v28;
    if ( a1[11] > 7u )
      v24 = *(char **)v24;
    v44 = nullptr;
    *v28 = 0;
    _o_wcstod(v24, &v44);
    if ( v24 == v44 )
      std::_Xinvalid_argument(v30);
    if ( *v29 == 34 )
      std::_Xout_of_range("stod argument out of range");
    v32 = (v44 - v24) >> 1;
    *(_QWORD *)v23 = v31;
    if ( v32 != a1[10] )
    {
      v41 = 14;
      throw (Marshal::JsonParser::ParseException *)&v41;
    }
  }
  else
  {
    if ( v4 != 0 )
    {
      *((_DWORD *)v23 + 2) = 1;
      v9 = -(__int64)v9;
    }
    *(_QWORD *)v23 = v9;
  }
  v33 = v11 + a1[2];
  v34 = a1[1];
  v35 = v34;
  if ( v34 >= v33 )
    v35 = v11 + a1[2];
  a1[3] = v35;
  for ( j = 2 * v33; ; j += 2 )
  {
    v37 = v34 < v33;
    if ( v34 <= v33 )
      break;
    if ( *(_WORD *)(*a1 + j) != 9 && *(_WORD *)(*a1 + j) != 10 && *(_WORD *)(*a1 + j) != 13 && *(_WORD *)(*a1 + j) != 32 )
    {
      v37 = v34 < v33;
      break;
    }
    ++v33;
  }
  if ( !v37 )
    v34 = v33;
  a1[2] = v34;
  return v23;
}


// ==================== 0x180012f1c: ?ParseObjectKey@JsonParser@Marshal@@AEAAXXZ ====================
void __fastcall Marshal::JsonParser::ParseObjectKey(Marshal::JsonParser *this)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rax
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rax
  __int64 v8; // r9
  bool v9; // cf
  int pExceptionObject; // [rsp+30h] [rbp+8h] BYREF

  v2 = Marshal::JsonParser::ParseString(this);
  if ( (Marshal::JsonParser *)((char *)this + 32) != v2 )
  {
    v3 = *((_QWORD *)v2 + 2);
    if ( *((_QWORD *)v2 + 3) > 7u )
      v2 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v2;
    std::wstring::assign((Marshal::JsonParser *)((char *)this + 32), (const unsigned __int16 *const)v2, v3);
  }
  v4 = *((_QWORD *)this + 2);
  v5 = *((_QWORD *)this + 1);
  if ( v4 >= v5 || *(_WORD *)(*(_QWORD *)this + 2 * v4) != 58 )
  {
    pExceptionObject = 11;
    throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
  }
  v6 = v4 + 1;
  v7 = *((_QWORD *)this + 1);
  v8 = 2 * v4 + 2;
  if ( v5 >= v4 + 1 )
    v7 = v4 + 1;
  *((_QWORD *)this + 3) = v7;
  while ( 1 )
  {
    v9 = v5 < v6;
    if ( v5 <= v6 )
      break;
    if ( *(_WORD *)(v8 + *(_QWORD *)this) != 9
      && *(_WORD *)(v8 + *(_QWORD *)this) != 10
      && *(_WORD *)(v8 + *(_QWORD *)this) != 13
      && *(_WORD *)(v8 + *(_QWORD *)this) != 32 )
    {
      v9 = v5 < v6;
      break;
    }
    v8 += 2;
    ++v6;
  }
  if ( !v9 )
    v5 = v6;
  *((_QWORD *)this + 2) = v5;
}


// ==================== 0x180012fd8: ?ParseString@JsonParser@Marshal@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ ====================
const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Marshal::JsonParser::ParseString(
        Marshal::JsonParser *this)
{
  char *v1; // rbx
  unsigned __int16 *v3; // rax
  unsigned __int64 v4; // rcx
  __int64 i; // rsi
  __int64 v6; // rdx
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
  _DWORD pExceptionObject[6]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (char *)this + 64;
  v3 = (unsigned __int16 *)((char *)this + 64);
  if ( *((_QWORD *)this + 11) > 7u )
    v3 = *(unsigned __int16 **)v1;
  *((_QWORD *)this + 10) = 0;
  *v3 = 0;
  v4 = *((_QWORD *)this + 2);
  if ( v4 >= *((_QWORD *)this + 1) || *(_WORD *)(*(_QWORD *)this + 2 * v4) != 34 )
  {
    pExceptionObject[0] = 4;
    throw (Marshal::JsonParser::ParseException *)pExceptionObject;
  }
  for ( i = 1; ; i += v13 )
  {
    v6 = *((_QWORD *)this + 2);
    v7 = *((_QWORD *)this + 1);
    if ( v6 + i >= v7 )
    {
      pExceptionObject[0] = 1;
      throw (Marshal::JsonParser::ParseException *)pExceptionObject;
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
        pExceptionObject[0] = 13;
        throw (Marshal::JsonParser::ParseException *)pExceptionObject;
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
          pExceptionObject[0] = 13;
          throw (Marshal::JsonParser::ParseException *)pExceptionObject;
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
    if ( *(_WORD *)(*(_QWORD *)this + j) != 9
      && *(_WORD *)(*(_QWORD *)this + j) != 10
      && *(_WORD *)(*(_QWORD *)this + j) != 13
      && *(_WORD *)(*(_QWORD *)this + j) != 32 )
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


// ==================== 0x180013388: ?PeekValueType@JsonParser@Marshal@@QEAA?AW4ValueType@12@XZ ====================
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


// ==================== 0x180013418: ?ReadConfigSpace@VmVirtioEmulator@@QEAAJKV?$span@W4byte@gsl@@$0?0@gsl@@PEAKPEAV23@@Z ====================
__int64 __fastcall VmVirtioEmulator::ReadConfigSpace(__int64 a1, unsigned int a2, __int128 *a3, int *a4, _OWORD *a5)
{
  gsl::details *v6; // rsi
  gsl::details *v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rcx
  bool v11; // zf
  unsigned __int64 v13; // rdi
  __int64 v14; // r14
  unsigned __int64 v15; // rax
  unsigned __int8 *v16; // rbp
  size_t v17; // rsi
  size_t v18; // r8
  size_t v19; // rdi
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  char *v22; // r13
  unsigned __int64 v23; // r15
  size_t v24; // r8
  unsigned __int64 v25; // r14
  __int128 v26; // xmm0
  int v27; // eax
  __int64 v28; // rcx
  __int128 v30; // [rsp+28h] [rbp-60h]
  __int64 v31; // [rsp+38h] [rbp-50h] BYREF
  char v32; // [rsp+40h] [rbp-48h]

  v6 = (gsl::details *)a2;
  VmVirtioEmulator::SynchronizeRegisterAccess(a1, &v31);
  if ( (unsigned int)v6 >= 0x100 )
  {
    v9 = (_DWORD)v6 - 256;
    if ( v9 > 4 )
    {
      if ( v32 != 0 )
      {
        v10 = v31;
        v11 = (*(_DWORD *)(v31 + 28))-- == 1;
        if ( v11 )
        {
          *(_DWORD *)(v10 + 24) = -1;
          ReleaseSRWLockExclusive((PSRWLOCK)(v10 + 16));
        }
      }
      return 2147549183LL;
    }
    v13 = *(_QWORD *)a3;
    v14 = *((_QWORD *)a3 + 1);
    v15 = v9;
    v16 = (unsigned __int8 *)(a1 + 176);
    if ( a1 == -176 || v13 == -1 || v14 == 0 && v13 != 0 )
      goto LABEL_58;
    v17 = 0;
    if ( v15 >= 4 )
      goto LABEL_22;
    v18 = 4 - v15;
    v17 = *(_QWORD *)a3;
    if ( v13 >= 4 - v15 )
      v17 = 4 - v15;
    if ( v17 == -1 )
    {
      if ( v18 == -1 )
        goto LABEL_58;
    }
    else
    {
      if ( v18 < v17 )
        goto LABEL_58;
      v18 = v17;
    }
    v8 = (gsl::details *)v16;
    if ( v13 >= v18 )
    {
      if ( v18 != 0 )
        memmove_0(*((void **)a3 + 1), &v16[v15], v18);
LABEL_22:
      if ( v13 <= v17 )
        goto LABEL_54;
      v19 = v13 - v17;
      if ( v19 != -1 )
      {
        memset_0((void *)(v14 + v17), v16[4], v19);
LABEL_54:
        if ( v32 != 0 )
        {
          v28 = v31;
          v11 = (*(_DWORD *)(v31 + 28))-- == 1;
          if ( v11 )
          {
            *(_DWORD *)(v28 + 24) = -1;
            ReleaseSRWLockExclusive((PSRWLOCK)(v28 + 16));
          }
        }
        return 0;
      }
    }
LABEL_58:
    gsl::details::terminate(v8);
  }
  if ( (unsigned int)v6 >= 0x28 )
  {
    if ( (unsigned int)v6 >= 0x94 )
    {
      v26 = *a3;
      goto LABEL_51;
    }
LABEL_32:
    v21 = *(_QWORD *)a3;
    v8 = v6;
    v22 = *((char **)a3 + 1);
    if ( a1 == 0 || v21 == -1 || v22 == nullptr && v21 != 0 )
      goto LABEL_58;
    v23 = 148LL - (_QWORD)v6;
    if ( v21 >= 148 - (__int64)v6 )
    {
      v24 = 148LL - (_QWORD)v6;
      if ( v23 == -1 )
        goto LABEL_58;
    }
    else
    {
      v24 = v21;
      v23 = v21;
    }
    if ( 148 - (__int64)v6 < v24 || v21 < v24 )
      goto LABEL_58;
    if ( v24 != 0 )
      memmove_0(v22, (char *)v6 + a1, v24);
    if ( v21 > v23 )
    {
      if ( v21 - v23 == -1 )
        goto LABEL_58;
      memset_0(&v22[v23], *(unsigned __int8 *)(a1 + 148), v21 - v23);
    }
    v25 = 148LL - (_QWORD)v6;
    if ( v21 < 148 - (__int64)v6 )
      v25 = v21;
    if ( v21 - v25 == -1 )
      goto LABEL_58;
    *((_QWORD *)&v30 + 1) = &v22[v25];
    *(_QWORD *)&v30 = v21 - v25;
    v26 = v30;
LABEL_51:
    v27 = (_DWORD)v6 - 148;
    *a5 = v26;
    if ( *(_QWORD *)a5 == 0 )
      v27 = 0;
    *a4 = v27;
    goto LABEL_54;
  }
  if ( (unsigned int)((_DWORD)v6 + 1) <= 0x10 )
    goto LABEL_32;
  if ( v32 != 0 )
  {
    v20 = v31;
    v11 = (*(_DWORD *)(v31 + 28))-- == 1;
    if ( v11 )
    {
      *(_DWORD *)(v20 + 24) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v20 + 16));
    }
  }
  return 2147942450LL;
}


// ==================== 0x1800136e4: ?ReadInterceptedBar@VmVirtioEmulator@@QEAAJW4__MIDL_IFiovDevice_0001@@_K1PEAE@Z ====================
__int64 __fastcall VmVirtioEmulator::ReadInterceptedBar(
        VmVirtioEmulator *this,
        enum __MIDL_IFiovDevice_0001 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        unsigned __int8 *a5)
{
  gsl::details *v9; // rcx
  char *v10; // r14
  unsigned __int64 v11; // rdi
  size_t v12; // r8
  size_t v13; // rbx
  unsigned __int8 *v14; // rcx
  int v15; // edx
  char *v16; // r14
  unsigned __int64 v17; // rdi
  size_t v18; // r8
  __int64 v19; // rcx
  bool v20; // zf
  __int64 v22; // rcx
  __int64 v23; // [rsp+20h] [rbp-38h] BYREF
  char v24; // [rsp+28h] [rbp-30h]

  VmVirtioEmulator::SynchronizeRegisterAccess(this, &v23);
  if ( a2 == 0 )
  {
    v10 = (char *)this + 1312;
    if ( this == (VmVirtioEmulator *)-1312LL || a4 == -1 || a5 == nullptr && a4 != 0 )
      goto LABEL_42;
    v11 = 0;
    if ( a3 >= 0x40 )
    {
LABEL_14:
      if ( a4 > v11 )
      {
        v13 = a4 - v11;
        if ( v13 != -1 )
        {
          v14 = &a5[v11];
          v15 = (unsigned __int8)v10[64];
LABEL_33:
          memset_0(v14, v15, v13);
          goto LABEL_34;
        }
        goto LABEL_42;
      }
LABEL_34:
      if ( v24 != 0 )
      {
        v19 = v23;
        v20 = (*(_DWORD *)(v23 + 28))-- == 1;
        if ( v20 )
        {
          *(_DWORD *)(v19 + 24) = -1;
          ReleaseSRWLockExclusive((PSRWLOCK)(v19 + 16));
        }
      }
      return 0;
    }
    v11 = 64 - a3;
    if ( a4 >= 64 - a3 )
    {
      v12 = 64 - a3;
      if ( v11 == -1 )
        goto LABEL_42;
    }
    else
    {
      v12 = a4;
      v11 = a4;
    }
    if ( 64 - a3 >= v12 && a4 >= v12 )
    {
      if ( v12 != 0 )
        memmove_0(a5, &v10[a3], v12);
      goto LABEL_14;
    }
    goto LABEL_42;
  }
  if ( a2 == 2 )
  {
    v16 = (char *)this + 208;
    if ( this == (VmVirtioEmulator *)-208LL || a4 == -1 || a5 == nullptr && a4 != 0 )
      goto LABEL_42;
    v17 = 0;
    if ( a3 < 0x408 )
    {
      v17 = 1032 - a3;
      if ( a4 >= 1032 - a3 )
      {
        v18 = 1032 - a3;
        if ( v17 == -1 )
          goto LABEL_42;
      }
      else
      {
        v18 = a4;
        v17 = a4;
      }
      if ( 1032 - a3 < v18 || a4 < v18 )
        goto LABEL_42;
      if ( v18 != 0 )
        memmove_0(a5, &v16[a3], v18);
    }
    if ( a4 <= v17 )
      goto LABEL_34;
    v13 = a4 - v17;
    if ( v13 != -1 )
    {
      v14 = &a5[v17];
      v15 = (unsigned __int8)v16[1032];
      goto LABEL_33;
    }
LABEL_42:
    gsl::details::terminate(v9);
  }
  if ( v24 != 0 )
  {
    v22 = v23;
    v20 = (*(_DWORD *)(v23 + 28))-- == 1;
    if ( v20 )
    {
      *(_DWORD *)(v22 + 24) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v22 + 16));
    }
  }
  return 2147549183LL;
}


// ==================== 0x180013904: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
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
      *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(v5 + 8),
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


// ==================== 0x180013a1c: ?RestoreQueues@VmVirtioEmulator@@QEAAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@GIP6AJPEAXGPEAU_VIRTIO_MEMORY_STREAM@@PEAK@Z1@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmVirtioEmulator::RestoreQueues(
        VmVirtioEmulator *this,
        __int64 a2,
        __int16 a3,
        int a4,
        int (*a5)(void *, unsigned __int16, struct _VIRTIO_MEMORY_STREAM *, unsigned int *),
        void *a6)
{
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  __int64 v14; // rdx
  unsigned __int64 v15; // rdx
  int v16; // r9d
  _DWORD *v17; // rcx
  char *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // r11
  __int64 v25; // r10
  __int64 v26; // rcx
  char v27; // r8
  __int128 v29; // [rsp+30h] [rbp-79h] BYREF
  __int128 v30; // [rsp+40h] [rbp-69h]
  int v31; // [rsp+50h] [rbp-59h] BYREF
  __int16 v32; // [rsp+54h] [rbp-55h]
  __int64 v33; // [rsp+58h] [rbp-51h]
  __int64 v34; // [rsp+60h] [rbp-49h]
  int v35; // [rsp+68h] [rbp-41h]
  unsigned __int16 v36; // [rsp+6Ch] [rbp-3Dh]
  unsigned __int8 v37; // [rsp+70h] [rbp-39h]
  int v38; // [rsp+71h] [rbp-38h]
  __int16 v39; // [rsp+75h] [rbp-34h]
  char v40; // [rsp+77h] [rbp-32h]
  __int64 v41; // [rsp+78h] [rbp-31h]
  __m128i v42; // [rsp+80h] [rbp-29h] BYREF
  __m128i v43; // [rsp+90h] [rbp-19h] BYREF
  __m128i v44; // [rsp+A0h] [rbp-9h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+4Fh]

  v31 = 0;
  v32 = 0;
  v33 = 0;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v41 = 0;
  v42 = 0;
  v43 = 0;
  v44 = 0;
  *(_QWORD *)&v29 = a2;
  *((_QWORD *)&v29 + 1) = &v31;
  v9 = wil::ResultFromException<<lambda_b036489492977139d8f8a43fbc35e68e> >(&v29);
  v10 = v9;
  if ( v9 < 0 )
  {
    v11 = (unsigned int)v9;
    v12 = 372;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)v11);
    goto LABEL_32;
  }
  if ( v31 != 1 )
  {
    v10 = 0x8007051A;
    v11 = 2147943706LL;
    v12 = 374;
    goto LABEL_5;
  }
  v13 = VmVirtioEmulator::EnableQueues(this, a3, a4, a5, a6);
  v10 = v13;
  if ( v13 < 0 )
  {
    v11 = (unsigned int)v13;
    v12 = 375;
    goto LABEL_5;
  }
  *((_BYTE *)this + 1333) = v32;
  *((_DWORD *)this + 328) = v33;
  *((_DWORD *)this + 330) = HIDWORD(v33);
  *((_QWORD *)this + 163) = v34;
  *((_WORD *)this + 664) = v35;
  if ( v36 > 0x84BDA12F684BDA13uLL * ((__int64)(*((_QWORD *)this + 177) - *((_QWORD *)this + 176)) >> 4) )
  {
    v14 = 382;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)0x80070057LL);
    v10 = 0x80070057;
    goto LABEL_32;
  }
  *((_WORD *)this + 668) = v36;
  *((_WORD *)this + 33) = *((_WORD *)this + 33) & 0x7FFF | (v37 << 15);
  *((_QWORD *)this + 154) = v41;
  v15 = (v42.m128i_i64[1] - v42.m128i_i64[0]) >> 4;
  if ( v15 > 0x40 )
  {
    v14 = 389;
    goto LABEL_10;
  }
  v16 = 0;
  if ( v15 != 0 )
  {
    v17 = (_DWORD *)(v42.m128i_i64[0] + 8);
    v18 = (char *)this - v42.m128i_i64[0];
    do
    {
      *(_QWORD *)((char *)v17 + (_QWORD)v18 + 200) = *((_QWORD *)v17 - 1);
      *(_DWORD *)((char *)v17 + (_QWORD)v18 + 208) = *v17;
      *(_DWORD *)((char *)v17 + (_QWORD)v18 + 212) = v17[1];
      ++v16;
      v17 += 4;
    }
    while ( v16 < v15 );
  }
  v19 = v43.m128i_i64[1];
  v20 = *((_QWORD *)this + 177);
  v21 = *((_QWORD *)this + 176);
  v22 = 0x84BDA12F684BDA13uLL * ((v20 - v21) >> 4);
  if ( 0xCCCCCCCCCCCCCCCDuLL * ((v44.m128i_i64[0] - v43.m128i_i64[1]) >> 3) > v22 )
  {
    v14 = 401;
    goto LABEL_10;
  }
  v23 = 0;
  if ( v22 != 0 )
  {
    v24 = 0;
    v25 = 0;
    while ( 1 )
    {
      WORD3(v29) = 0;
      LODWORD(v29) = *(_DWORD *)(v24 + v19);
      WORD2(v29) = *(_WORD *)(v24 + v19 + 4);
      *((_QWORD *)&v29 + 1) = *(_QWORD *)(v24 + v19 + 8);
      v30 = *(_OWORD *)(v24 + v19 + 16);
      if ( *(_QWORD *)(v25 + v21 + 416) == 0 )
      {
        *(_OWORD *)(v25 + v21) = v29;
        *(_OWORD *)(v25 + v21 + 16) = v30;
        v19 = v43.m128i_i64[1];
      }
      v26 = *((_QWORD *)this + 176);
      *(_WORD *)(v25 + v26 + 408) = *(_WORD *)(v24 + v19 + 32);
      *(_BYTE *)(v25 + v26 + 425) = 1;
      ++v23;
      v25 += 432;
      v24 += 40;
      v20 = *((_QWORD *)this + 177);
      v21 = *((_QWORD *)this + 176);
      if ( v23 >= 0x84BDA12F684BDA13uLL * ((v20 - v21) >> 4) )
        break;
      v19 = v43.m128i_i64[1];
    }
  }
  if ( HIWORD(v35) > 0x84BDA12F684BDA13uLL * ((v20 - v21) >> 4) )
  {
    v14 = 415;
    goto LABEL_10;
  }
  v27 = HIBYTE(v32);
  *((_BYTE *)this + 1332) = HIBYTE(v32);
  if ( (v27 & 0xC) != 0 && (char *)this + 1324 >= (char *)this + 1312 )
  {
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
      (VmVirtioEmulator *)((char *)this + 1312),
      0xCu,
      4u);
    v27 = HIBYTE(v32);
  }
  if ( (v27 & 4) != 0 )
    VmVirtioEmulator::StartQueues(this);
  v10 = 0;
LABEL_32:
  std::vector<VmVirtioMemoryStream::MemoryBlockDescription>::~vector<VmVirtioMemoryStream::MemoryBlockDescription>((std::vector<struct VmVirtioMemoryStream::MemoryBlockDescription, class std::allocator<struct VmVirtioMemoryStream::MemoryBlockDescription>> *)&v43.m128i_u64[1]);
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)&v42);
  return v10;
}


// ==================== 0x1800144fc: ?SaveQueues@VmVirtioEmulator@@QEAAJPEAGPEAK@Z ====================
__int64 __fastcall VmVirtioEmulator::SaveQueues(VmVirtioEmulator *this, unsigned __int16 *a2, unsigned int *a3)
{
  int v4; // ebx
  int v7; // eax
  unsigned int v8; // esi
  __int64 v9; // rdx
  _DWORD *v10; // rdx
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rdx
  int v14; // r10d
  __int64 v15; // r8
  __int64 v16; // r9
  __m128i v17; // xmm0
  __m128i v18; // xmm1
  int v19; // eax
  void **v20; // rdx
  void **v22; // [rsp+20h] [rbp-69h] BYREF
  int *v23; // [rsp+28h] [rbp-61h]
  void *Src[2]; // [rsp+30h] [rbp-59h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-49h]
  unsigned __int64 v26; // [rsp+48h] [rbp-41h]
  int v27; // [rsp+50h] [rbp-39h] BYREF
  char v28; // [rsp+54h] [rbp-35h]
  char v29; // [rsp+55h] [rbp-34h]
  int v30; // [rsp+58h] [rbp-31h]
  int v31; // [rsp+5Ch] [rbp-2Dh]
  __int64 v32; // [rsp+60h] [rbp-29h]
  __int16 v33; // [rsp+68h] [rbp-21h]
  __int16 v34; // [rsp+6Ah] [rbp-1Fh]
  __int16 v35; // [rsp+6Ch] [rbp-1Dh]
  bool v36; // [rsp+70h] [rbp-19h]
  int v37; // [rsp+71h] [rbp-18h]
  __int16 v38; // [rsp+75h] [rbp-14h]
  char v39; // [rsp+77h] [rbp-12h]
  __int64 v40; // [rsp+78h] [rbp-11h]
  _QWORD v41[6]; // [rsp+80h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v27 = 1;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v4 = 0;
  v28 = *((_BYTE *)this + 1333);
  v30 = *((_DWORD *)this + 328);
  v31 = *((_DWORD *)this + 330);
  v32 = *((_QWORD *)this + 163);
  v33 = *((_WORD *)this + 664);
  v35 = *((_WORD *)this + 668);
  v36 = *((__int16 *)this + 33) < 0;
  v40 = *((_QWORD *)this + 154);
  v22 = (void **)&v27;
  v29 = 0;
  v34 = 0;
  memset(v41, 0, sizeof(v41));
  v7 = wil::ResultFromException<<lambda_1368c653510c5e5f52411c9fab678b09> >(&v22);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 465;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_19;
  }
  v10 = (_DWORD *)((char *)this + 216);
  v11 = 0;
  do
  {
    ++v11;
    v12 = -216LL - (_QWORD)this + v41[0];
    *(_QWORD *)((char *)v10 + v12) = *((_QWORD *)v10 - 1);
    *(_DWORD *)((char *)v10 + v12 + 8) = *v10;
    *(_DWORD *)((char *)v10 + v12 + 12) = v10[1];
    v10 += 4;
  }
  while ( v11 < 0x40 );
  v23 = (int *)this;
  v22 = (void **)&v27;
  v7 = wil::ResultFromException<<lambda_fbce40b8f5bff88613e6784ec0bf8285> >(&v22, v10);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 481;
    goto LABEL_7;
  }
  v13 = *((_QWORD *)this + 176);
  v14 = 0;
  if ( 0x84BDA12F684BDA13uLL * ((*((_QWORD *)this + 177) - v13) >> 4) != 0 )
  {
    v15 = 0;
    v16 = 0;
    do
    {
      v17 = *(__m128i *)(v13 + v16);
      ++v14;
      v18 = *(__m128i *)(v13 + v16 + 16);
      v16 += 432;
      *(_WORD *)(v41[3] + v15) = v17.m128i_i16[0];
      v15 += 40;
      *(_WORD *)(v41[3] + v15 - 38) = v17.m128i_i16[1];
      *(_WORD *)(v41[3] + v15 - 36) = v17.m128i_i16[2];
      *(_QWORD *)(v41[3] + v15 - 32) = _mm_srli_si128(v17, 8).m128i_u64[0];
      *(_QWORD *)(v41[3] + v15 - 24) = v18.m128i_i64[0];
      *(_QWORD *)(v41[3] + v15 - 16) = _mm_srli_si128(v18, 8).m128i_u64[0];
      *(_WORD *)(v41[3] + v15 - 8) = *(_WORD *)(*((_QWORD *)this + 176) + v16 - 24);
      v13 = *((_QWORD *)this + 176);
    }
    while ( v14 < 0x84BDA12F684BDA13uLL * ((*((_QWORD *)this + 177) - v13) >> 4) );
  }
  v29 = *((_BYTE *)this + 1332);
  v25 = 0;
  v22 = Src;
  *(_OWORD *)Src = 0;
  v23 = &v27;
  v26 = 7;
  LOWORD(Src[0]) = 0;
  v19 = wil::ResultFromException<<lambda_326f9e597443c8a9c0a3a31b01bfcd60> >(&v22);
  v8 = v19;
  if ( v19 >= 0 )
  {
    if ( *a3 <= v25 )
    {
      v4 = -2147024774;
    }
    else
    {
      v20 = Src;
      if ( v26 > 7 )
        v20 = (void **)Src[0];
      memcpy_0(a2, v20, 2 * v25 + 2);
    }
    *a3 = v25 + 1;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    v8 = v4;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F4,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\virtio.cpp",
      (const char *)(unsigned int)v19);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
  }
LABEL_19:
  std::vector<VmVirtioMemoryStream::MemoryBlockDescription>::~vector<VmVirtioMemoryStream::MemoryBlockDescription>((std::vector<struct VmVirtioMemoryStream::MemoryBlockDescription, class std::allocator<struct VmVirtioMemoryStream::MemoryBlockDescription>> *)&v41[3]);
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)v41);
  return v8;
}


// ==================== 0x180014808: ?SkipValue@JsonParser@Marshal@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Marshal::JsonParser::SkipValue(Marshal::JsonParser *this, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __m128i *v10; // rax
  __m128i *v11; // rax
  __int64 v12; // rdx
  bool v13; // cf
  unsigned __int64 v14; // rdx
  _DWORD *v15; // r8
  __int64 v16; // r8
  __m128i *v18; // rax
  __int64 v19; // rdx
  unsigned __int64 v20; // rdx
  __int64 v21; // [rsp+30h] [rbp-89h] BYREF
  __m128i v22; // [rsp+40h] [rbp-79h] BYREF
  char v23[16]; // [rsp+50h] [rbp-69h] BYREF
  char v24[16]; // [rsp+70h] [rbp-49h] BYREF
  __int128 v25; // [rsp+90h] [rbp-29h] BYREF
  char v26[16]; // [rsp+A0h] [rbp-19h] BYREF
  char v27[16]; // [rsp+B0h] [rbp-9h] BYREF
  char v28[16]; // [rsp+C0h] [rbp+7h] BYREF
  __m128i v29; // [rsp+D0h] [rbp+17h] BYREF
  __int128 v30; // [rsp+E0h] [rbp+27h]

  v4 = *((_QWORD *)this + 2);
  v29 = 0;
  v30 = 0u;
  while ( 1 )
  {
    v5 = Marshal::JsonParser::PeekValueType(this);
    if ( v5 == 0 )
    {
      Marshal::JsonParser::ParseNumber(this, &v25);
      goto LABEL_17;
    }
    v6 = v5 - 1;
    if ( v6 == 0 )
    {
      Marshal::JsonParser::ParseString(this);
      goto LABEL_17;
    }
    v7 = v6 - 1;
    if ( v7 != 0 )
      break;
    if ( Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7) == 0 )
      goto LABEL_17;
    LOBYTE(v21) = 0;
    v10 = (__m128i *)std::vector<bool>::end(&v29, v24);
LABEL_12:
    v22 = *v10;
    std::vector<bool>::_Insert_n((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v29, (__int64)&v21);
LABEL_24:
    if ( *((_QWORD *)&v30 + 1) == 0 )
      goto LABEL_25;
  }
  v8 = v7 - 1;
  if ( v8 == 0 )
  {
    if ( Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9) == 0 )
      goto LABEL_17;
    Marshal::JsonParser::ParseObjectKey(this);
    LOBYTE(v21) = 1;
    v10 = (__m128i *)std::vector<bool>::end(&v29, v23);
    goto LABEL_12;
  }
  v9 = v8 - 1;
  if ( v9 != 0 )
  {
    if ( v9 == 1 )
      Marshal::JsonParser::ParseNull(this);
  }
  else
  {
    Marshal::JsonParser::ParseBoolean(this);
  }
LABEL_17:
  while ( *((_QWORD *)&v30 + 1) != 0 )
  {
    v11 = (__m128i *)std::vector<bool>::end(&v29, v26);
    v22 = *v11;
    v12 = v11->m128i_i64[1];
    v13 = v12 == 0;
    v14 = v12 - 1;
    if ( v13 )
      v15 = (_DWORD *)(-4LL - 4 * (~v14 >> 5) + v22.m128i_i64[0]);
    else
      v15 = (_DWORD *)(v22.m128i_i64[0] + 4 * (v14 >> 5));
    v22.m128i_i64[1] = v14 & 0x1F;
    if ( ((1 << (v14 & 0x1F)) & *v15) != 0 )
    {
      if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) != 0 )
      {
        Marshal::JsonParser::ParseObjectKey(this);
        goto LABEL_24;
      }
    }
    else if ( Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) != 0 )
    {
      goto LABEL_24;
    }
    v18 = (__m128i *)std::vector<bool>::end(&v29, v27);
    v22 = *v18;
    v19 = v18->m128i_i64[1];
    v13 = v19 == 0;
    v20 = v19 - 1;
    if ( v13 )
      v22.m128i_i64[0] += -4LL - 4 * (~v20 >> 5);
    else
      v22.m128i_i64[0] += 4 * (v20 >> 5);
    v22.m128i_i64[1] = v20 & 0x1F;
    std::vector<bool>::erase(&v29, v28, &v22);
  }
LABEL_25:
  v16 = *((_QWORD *)this + 3) - v4;
  *a2 = *(_QWORD *)this + 2 * v4;
  a2[1] = v16;
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v29);
  return a2;
}


// ==================== 0x180014aac: ?StartQueues@VmVirtioEmulator@@AEAAXXZ ====================
void __fastcall VmVirtioEmulator::StartQueues(VmVirtioEmulator *this)
{
  __int64 (__fastcall *v2)(_QWORD, __int64); // rax
  int v3; // eax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF
  VmVirtioEmulator *v5; // [rsp+30h] [rbp-18h] BYREF

  DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
    (VmVirtioEmulator *)((char *)this + 1312),
    0x18u,
    0x20u);
  v2 = *((__int64 (__fastcall **)(_QWORD, __int64))this + 181);
  if ( v2 != nullptr && (v3 = v2(*((_QWORD *)this + 182), 1)) < 0 )
  {
    VmVirtioTracingProvider::TraceInfoMessage("State running notification failed with 0x%x", v3);
    *((_BYTE *)this + 1332) |= 0x40u;
  }
  else
  {
    v5 = this;
    v4[1] = &v5;
    v4[0] = this;
    if ( (int)wil::ResultFromException<<lambda_6cfde3cff294484be64fb68790685407> >(v4) < 0 )
    {
      VmVirtioTracingProvider::TraceInfoMessage("Start of queue processing failed.");
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0 )
        *((_BYTE *)this + 1332) |= 0x40u;
      else
        *((_BYTE *)this + 1332) = 64;
    }
    *((_BYTE *)this + 1468) = 1;
  }
}


// ==================== 0x180014b80: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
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


// ==================== 0x180014c28: ?SynchronizeRegisterAccess@VmVirtioEmulator@@AEAA?AV?$optional@V?$lock_guard@Vmutex@std@@@std@@@std@@XZ ====================
__int64 __fastcall VmVirtioEmulator::SynchronizeRegisterAccess(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0 )
  {
    v4 = a1 + 1472;
    *(_QWORD *)a2 = v4;
    if ( (unsigned int)mtx_do_lock(v4) != 0 )
      std::_Throw_Cpp_error(5);
    if ( *(_DWORD *)(v4 + 28) == 0x7FFFFFFF )
    {
      *(_DWORD *)(v4 + 28) = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    *(_BYTE *)(a2 + 8) = 1;
  }
  else
  {
    *(_BYTE *)(a2 + 8) = 0;
  }
  return a2;
}


// ==================== 0x180014ca4: ?Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ ====================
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


// ==================== 0x180014cd8: ?Write@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_CONFIG@VmVirtioEmulator@@@@QEAAX_KPEBX0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG>::Write(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *this,
        unsigned __int64 a2,
        char *a3,
        unsigned __int64 a4)
{
  DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 i; // rax
  size_t v11; // rdi
  size_t v12; // r8
  unsigned __int64 v13; // rax

  v7 = this;
  if ( this == nullptr || a4 == -1 || a3 == nullptr && a4 != 0 )
LABEL_35:
    gsl::details::terminate(this);
  if ( a2 < 0x94 )
  {
    v8 = a4;
    if ( a4 >= 148 - a2 )
      v8 = 148 - a2;
    v9 = 0;
    do
    {
      this = (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *)(v9 + a2);
      for ( i = *((_QWORD *)v7 + 19); ; i += 16 )
      {
        if ( i == *((_QWORD *)v7 + 20) )
          return;
        if ( *(_QWORD *)(i + 8) > (unsigned __int64)this )
          break;
      }
      if ( *(_QWORD *)i > (unsigned __int64)this )
      {
        this = *(DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> **)i;
        v9 = *(_QWORD *)i - a2;
        if ( v8 < v9 )
          break;
      }
      v11 = *(_QWORD *)(i + 8) - (_QWORD)this;
      if ( v11 >= v8 - v9 )
        v11 = v8 - v9;
      if ( a4 < v9 )
        goto LABEL_35;
      v12 = a4 - v9;
      if ( v11 == -1 )
      {
        if ( v12 == -1 )
          goto LABEL_35;
      }
      else
      {
        if ( v12 < v11 )
          goto LABEL_35;
        v12 = v11;
      }
      if ( (unsigned __int64)this > 0x94 )
        goto LABEL_35;
      v13 = 148LL - (_QWORD)this;
      if ( v11 == -1 )
      {
        if ( v13 == -1 )
          goto LABEL_35;
      }
      else
      {
        if ( v13 < v11 )
          goto LABEL_35;
        v13 = v11;
      }
      this = (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> *)((char *)this + (_QWORD)v7);
      if ( v13 < v12 )
        goto LABEL_35;
      if ( v12 != 0 )
        memmove_0(this, &a3[v9], v12);
      v9 += v11;
    }
    while ( v9 != v8 );
  }
}


// ==================== 0x180014e28: ?Write@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_MSIX_REGISTERS@VmVirtioEmulator@@@@QEAAX_KPEBX0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS>::Write(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *this,
        unsigned __int64 a2,
        char *a3,
        unsigned __int64 a4)
{
  DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 i; // rax
  size_t v11; // rdi
  size_t v12; // r8
  unsigned __int64 v13; // rax

  v7 = this;
  if ( this == nullptr || a4 == -1 || a3 == nullptr && a4 != 0 )
LABEL_35:
    gsl::details::terminate(this);
  if ( a2 < 0x408 )
  {
    v8 = a4;
    if ( a4 >= 1032 - a2 )
      v8 = 1032 - a2;
    v9 = 0;
    do
    {
      this = (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *)(v9 + a2);
      for ( i = *((_QWORD *)v7 + 130); ; i += 16 )
      {
        if ( i == *((_QWORD *)v7 + 131) )
          return;
        if ( *(_QWORD *)(i + 8) > (unsigned __int64)this )
          break;
      }
      if ( *(_QWORD *)i > (unsigned __int64)this )
      {
        this = *(DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> **)i;
        v9 = *(_QWORD *)i - a2;
        if ( v8 < v9 )
          break;
      }
      v11 = *(_QWORD *)(i + 8) - (_QWORD)this;
      if ( v11 >= v8 - v9 )
        v11 = v8 - v9;
      if ( a4 < v9 )
        goto LABEL_35;
      v12 = a4 - v9;
      if ( v11 == -1 )
      {
        if ( v12 == -1 )
          goto LABEL_35;
      }
      else
      {
        if ( v12 < v11 )
          goto LABEL_35;
        v12 = v11;
      }
      if ( (unsigned __int64)this > 0x408 )
        goto LABEL_35;
      v13 = 1032LL - (_QWORD)this;
      if ( v11 == -1 )
      {
        if ( v13 == -1 )
          goto LABEL_35;
      }
      else
      {
        if ( v13 < v11 )
          goto LABEL_35;
        v13 = v11;
      }
      this = (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *)((char *)this + (_QWORD)v7);
      if ( v13 < v12 )
        goto LABEL_35;
      if ( v12 != 0 )
        memmove_0(this, &a3[v9], v12);
      v9 += v11;
    }
    while ( v9 != v8 );
  }
}


// ==================== 0x180014f78: ?Write@?$DeviceRegisters@UVIRTIO_COMMON_DEVICE_REGISTERS@VmVirtioEmulator@@@@QEAAX_KPEBX0@Z ====================
void __fastcall DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::Write(
        DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *this,
        unsigned __int64 a2,
        char *a3,
        unsigned __int64 a4)
{
  DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *v7; // rbp
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // rax
  size_t v11; // rdi
  size_t v12; // r8
  unsigned __int64 v13; // rax

  v7 = this;
  if ( this == nullptr || a4 == -1 || a3 == nullptr && a4 != 0 )
LABEL_35:
    gsl::details::terminate(this);
  if ( a2 < 0x40 )
  {
    v8 = a4;
    if ( a4 >= 64 - a2 )
      v8 = 64 - a2;
    v9 = 0;
    do
    {
      v10 = *((_QWORD *)v7 + 9);
      this = (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *)(v9 + a2);
      while ( 1 )
      {
        if ( v10 == *((_QWORD *)v7 + 10) )
          return;
        if ( *(_QWORD *)(v10 + 8) > (unsigned __int64)this )
          break;
        v10 += 16;
      }
      if ( *(_QWORD *)v10 > (unsigned __int64)this )
      {
        this = *(DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> **)v10;
        v9 = *(_QWORD *)v10 - a2;
        if ( v8 < v9 )
          break;
      }
      v11 = *(_QWORD *)(v10 + 8) - (_QWORD)this;
      if ( v11 >= v8 - v9 )
        v11 = v8 - v9;
      if ( a4 < v9 )
        goto LABEL_35;
      v12 = a4 - v9;
      if ( v11 == -1 )
      {
        if ( v12 == -1 )
          goto LABEL_35;
      }
      else
      {
        if ( v12 < v11 )
          goto LABEL_35;
        v12 = v11;
      }
      if ( (unsigned __int64)this > 0x40 )
        goto LABEL_35;
      v13 = 64LL - (_QWORD)this;
      if ( v11 == -1 )
      {
        if ( v13 == -1 )
          goto LABEL_35;
      }
      else
      {
        if ( v13 < v11 )
          goto LABEL_35;
        v13 = v11;
      }
      this = (DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *)((char *)this + (_QWORD)v7);
      if ( v13 < v12 )
        goto LABEL_35;
      if ( v12 != 0 )
        memmove_0(this, &a3[v9], v12);
      v9 += v11;
    }
    while ( v9 != v8 );
  }
}


// ==================== 0x1800150c0: ?WriteInterceptedBar@VmVirtioEmulator@@QEAAJW4__MIDL_IFiovDevice_0001@@_K1PEBE@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmVirtioEmulator::WriteInterceptedBar(
        VmVirtioEmulator *this,
        __MIDL_IFiovDevice_0001 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        char *Src)
{
  char *v9; // r13
  __int64 v10; // rcx
  bool v11; // zf
  char *v13; // rsi
  char v14; // r12
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  char v18; // al
  unsigned __int64 v19; // r12
  int v20; // eax
  int v21; // eax
  int v22; // eax
  int v23; // eax
  __int64 v24; // rcx
  unsigned __int64 v25; // rdx
  __int64 (__fastcall *v26)(_QWORD, __int64); // rax
  int v27; // eax
  char v28; // al
  __int64 v29; // rcx
  unsigned __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  unsigned int v33; // r8d
  _DWORD *v34; // r9
  unsigned __int64 v35; // r15
  __int64 v36; // rdx
  __int64 v37; // r8
  const char *v38; // r9
  __int64 v39; // rcx
  char v40; // [rsp+20h] [rbp-40h]
  __m128i v41; // [rsp+30h] [rbp-30h]
  __m128i v42; // [rsp+30h] [rbp-30h]
  __m128i v43; // [rsp+30h] [rbp-30h]
  _DWORD v44[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v45; // [rsp+48h] [rbp-18h] BYREF
  char v46; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = Src;
  VmVirtioEmulator::SynchronizeRegisterAccess((__int64)this, (__int64)&v45);
  if ( a2 == 2 )
  {
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS>::Write(
      (VmVirtioEmulator *)((char *)this + 208),
      a3,
      Src,
      a4);
LABEL_107:
    if ( v46 != 0 )
    {
      v39 = v45;
      v11 = (*(_DWORD *)(v45 + 28))-- == 1;
      if ( v11 )
      {
        *(_DWORD *)(v39 + 24) = -1;
        ReleaseSRWLockExclusive((PSRWLOCK)(v39 + 16));
      }
    }
    return 0;
  }
  if ( a2 == 0 )
  {
    v13 = (char *)this + 1312;
    v14 = *((_BYTE *)this + 1332);
    v40 = v14;
    if ( a3 >= 0xC )
    {
      if ( a3 >= 0x18 )
        goto LABEL_19;
    }
    else if ( a4 + a3 > 8 )
    {
      if ( *((_DWORD *)this + 330) != 0 )
      {
        if ( *((_DWORD *)this + 330) == 1 )
          *((_DWORD *)this + 327) = *((_DWORD *)this + 331);
      }
      else
      {
        *((_DWORD *)this + 326) = *((_DWORD *)this + 331);
      }
    }
    if ( a4 + a3 > 0x16 )
    {
      v15 = *((_QWORD *)this + 176);
      v16 = *((unsigned __int16 *)this + 667);
      if ( v16 < 0x84BDA12F684BDA13uLL * ((*((_QWORD *)this + 177) - v15) >> 4) )
      {
        v17 = 432 * v16;
        if ( *(_QWORD *)(432 * v16 + v15 + 416) == 0 )
        {
          *(_OWORD *)(v17 + v15) = *(_OWORD *)((char *)this + 1336);
          *(_OWORD *)(v17 + v15 + 16) = *(_OWORD *)((char *)this + 1352);
        }
      }
    }
LABEL_19:
    DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::Write(
      (VmVirtioEmulator *)((char *)this + 1312),
      a3,
      Src,
      a4);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0
      && a3 < 0x15
      && a4 + a3 > 0x14 )
    {
      v18 = *((_BYTE *)this + 1332);
      if ( v18 != 0 )
        *((_BYTE *)this + 1332) = v14 | v18 & 0xCF;
    }
    if ( a3 < 0x12 && a4 + a3 > 0x10 )
      ++*((_BYTE *)this + 1333);
    v19 = 4;
    if ( a3 >= 0xC )
    {
      if ( a3 >= 0x10 )
        goto LABEL_50;
      goto LABEL_36;
    }
    if ( a4 + a3 > 8 )
    {
      if ( *((_DWORD *)this + 330) == 0 )
      {
        v20 = *((_DWORD *)this + 326);
LABEL_33:
        *((_DWORD *)this + 331) = v20;
        goto LABEL_36;
      }
      if ( *((_DWORD *)this + 330) == 1 )
      {
        v20 = *((_DWORD *)this + 327);
        goto LABEL_33;
      }
      *((_DWORD *)this + 331) = 0;
    }
LABEL_36:
    if ( a4 + a3 > 0xC )
    {
      if ( *((_DWORD *)this + 330) != 0 )
      {
        if ( *((_DWORD *)this + 330) == 1 )
        {
          v22 = *((_DWORD *)this + 331) & *((_DWORD *)this + 325);
          *((_DWORD *)this + 331) = v22;
          *((_DWORD *)this + 327) = v22;
        }
        else
        {
          *((_DWORD *)this + 331) = 0;
        }
      }
      else
      {
        v21 = *((_DWORD *)this + 331) & *((_DWORD *)this + 324);
        *((_DWORD *)this + 331) = v21;
        *((_DWORD *)this + 326) = v21;
      }
    }
    if ( a3 < 4 )
    {
      if ( a4 + a3 != 0 )
      {
        if ( *(_DWORD *)v13 == 0 )
        {
          v23 = *((_DWORD *)this + 324);
LABEL_48:
          *((_DWORD *)this + 329) = v23;
          goto LABEL_51;
        }
        if ( *(_DWORD *)v13 == 1 )
        {
          v23 = *((_DWORD *)this + 325);
          goto LABEL_48;
        }
        *((_DWORD *)this + 329) = 0;
      }
LABEL_51:
      if ( a4 + a3 > 0x16 )
      {
        v24 = *((_QWORD *)this + 176);
        v25 = *((unsigned __int16 *)this + 667);
        if ( v25 >= 0x84BDA12F684BDA13uLL * ((*((_QWORD *)this + 177) - v24) >> 4) )
        {
          *(_OWORD *)((char *)this + 1336) = 0;
          *(_OWORD *)((char *)this + 1352) = 0;
          DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
            (VmVirtioEmulator *)((char *)this + 1312),
            0x18u,
            0x20u);
        }
        else
        {
          *(_OWORD *)((char *)this + 1336) = *(_OWORD *)(432 * v25 + v24);
          *(_OWORD *)((char *)this + 1352) = *(_OWORD *)(432 * v25 + v24 + 16);
          if ( (*((_BYTE *)this + 1332) & 4) == 0 )
            DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkWriteableSection(
              (VmVirtioEmulator *)((char *)this + 1312),
              0x18u,
              0x20u);
        }
      }
LABEL_57:
      if ( a4 + a3 > 0x18 && *((_WORD *)this + 668) > 0x40u )
        *((_WORD *)this + 668) = 64;
      if ( a3 < 0x15 )
      {
        if ( a4 + a3 > 0x14 )
        {
          if ( *((_BYTE *)this + 1332) == 0 )
          {
            if ( *((_BYTE *)this + 1468) != 0 )
            {
              v26 = *((__int64 (__fastcall **)(_QWORD, __int64))this + 181);
              if ( v26 != nullptr )
              {
                v27 = v26(*((_QWORD *)this + 182), 2);
                if ( v27 < 0 )
                  VmVirtioTracingProvider::TraceInfoMessage("State stopped notification failed with 0x%x", v27);
              }
              *((_BYTE *)this + 1468) = 0;
            }
            VmVirtioEmulator::InitializeRegisters(this);
            goto LABEL_107;
          }
          v28 = v40;
          if ( (*((_BYTE *)this + 1332) & 8) != 0 && (v40 & 8) == 0 )
          {
            if ( (char *)this + 1324 >= v13 )
              DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
                (VmVirtioEmulator *)((char *)this + 1312),
                0xCu,
                4u);
            ++*((_BYTE *)this + 1333);
            v28 = v40;
          }
          if ( (*((_BYTE *)this + 1332) & 4) != 0 && (v28 & 4) == 0 )
          {
            if ( (*((_BYTE *)this + 1332) & 8) == 0 )
            {
              if ( (char *)this + 1324 >= v13 )
                DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::MarkReadOnlySection(
                  (VmVirtioEmulator *)((char *)this + 1312),
                  0xCu,
                  4u);
              ++*((_BYTE *)this + 1333);
            }
            v29 = *((_QWORD *)this + 176);
            v30 = *((unsigned __int16 *)this + 667);
            if ( v30 < 0x84BDA12F684BDA13uLL * ((*((_QWORD *)this + 177) - v29) >> 4) )
            {
              v31 = 432 * v30;
              if ( *(_QWORD *)(432 * v30 + v29 + 416) == 0 )
              {
                *(_OWORD *)(v31 + v29) = *(_OWORD *)((char *)this + 1336);
                *(_OWORD *)(v31 + v29 + 16) = *(_OWORD *)((char *)this + 1352);
              }
            }
            VmVirtioEmulator::StartQueues(this);
          }
        }
        goto LABEL_85;
      }
LABEL_84:
      if ( a3 >= 0x3C )
        goto LABEL_107;
LABEL_85:
      v32 = 56;
      if ( a4 + a3 <= 0x38 )
        goto LABEL_107;
      if ( (*((_BYTE *)this + 1332) & 4) == 0 )
      {
LABEL_106:
        *((_DWORD *)this + 342) = 0;
        goto LABEL_107;
      }
      v33 = 0;
      v44[0] = 0;
      v34 = v44;
      if ( a4 != -1 && (Src != nullptr || a4 == 0) )
      {
        if ( a3 <= 0x38 )
        {
          v32 = 56 - a3;
          if ( a4 < 56 - a3 || a4 - v32 == -1 )
            goto LABEL_112;
          v42.m128i_i64[1] = (__int64)&Src[v32];
          v42.m128i_i64[0] = a4 - v32;
          v9 = (char *)_mm_srli_si128(v42, 8).m128i_u64[0];
          a4 -= v32;
        }
        else
        {
          v35 = a3 - 56;
          if ( v35 > 4 )
            goto LABEL_112;
          v41.m128i_i64[0] = 4 - v35;
          v41.m128i_i64[1] = (__int64)v44 + v35;
          v34 = (_DWORD *)_mm_srli_si128(v41, 8).m128i_u64[0];
          v19 = 4 - v35;
        }
        if ( v19 >= a4 )
        {
LABEL_102:
          if ( a4 != 0 )
          {
            memmove_0(v34, v9, a4);
            v33 = v44[0];
          }
          v36 = *((_QWORD *)this + 176);
          if ( v33 < 0x84BDA12F684BDA13uLL * ((*((_QWORD *)this + 177) - v36) >> 4)
            && !SetEvent(*(HANDLE *)(432LL * v33 + v36 + 400)) )
          {
            wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v37, v38);
          }
          goto LABEL_106;
        }
        if ( v19 == -1 )
        {
          v43.m128i_i64[0] = a4;
          if ( a4 == -1 )
            goto LABEL_112;
        }
        else
        {
          v43.m128i_i64[0] = v19;
        }
        v43.m128i_i64[1] = (__int64)v9;
        v9 = (char *)_mm_srli_si128(v43, 8).m128i_u64[0];
        a4 = v43.m128i_i64[0];
        if ( v19 >= v43.m128i_i64[0] )
          goto LABEL_102;
      }
LABEL_112:
      gsl::details::terminate((gsl::details *)v32);
    }
LABEL_50:
    if ( a3 >= 0x18 )
    {
      if ( a3 >= 0x1A )
        goto LABEL_84;
      goto LABEL_57;
    }
    goto LABEL_51;
  }
  if ( v46 != 0 )
  {
    v10 = v45;
    v11 = (*(_DWORD *)(v45 + 28))-- == 1;
    if ( v11 )
    {
      *(_DWORD *)(v10 + 24) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v10 + 16));
    }
  }
  return 2147549183LL;
}


// ==================== 0x1800156a8: ?WriteValue@JsonWriter@Marshal@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z ====================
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
      (__int64)a2,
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
            std::wstring::operator+=(*a1, v19, v5);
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
            std::wstring::operator+=(*a1, L"\\u00", v5);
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


// ==================== 0x18001591c: ?_Buy_nonzero@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  void *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // rcx
  _QWORD *v8; // rax

  if ( a2 > 0x666666666666666LL )
    std::vector<VirtioQueue>::_Xlength();
  v3 = 40 * a2;
  if ( 40 * a2 < 0x1000 )
  {
    v8 = nullptr;
    if ( v3 != 0 )
      v8 = operator new(40 * a2);
  }
  else
  {
    if ( v3 + 39 < v3 )
      __scrt_throw_std_bad_array_new_length();
    v4 = operator new(v3 + 39);
    v7 = v4;
    if ( v4 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn(0, v5, v6);
      __debugbreak();
    }
    v8 = (_QWORD *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v8 - 1) = v7;
  }
  *(_QWORD *)this = v8;
  *((_QWORD *)this + 1) = v8;
  *((_QWORD *)this + 2) = &v8[v3 / 8];
}


// ==================== 0x1800159bc: ?_Change_array@?$vector@U?$pair@_K_K@std@@V?$allocator@U?$pair@_K_K@std@@@2@@std@@AEAAXQEAU?$pair@_K_K@2@_K1@Z ====================
void __fastcall std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Change_array(
        char **this,
        struct std::pair<unsigned __int64, unsigned __int64> *const a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // r8
  unsigned __int64 v11; // rdx
  char *v12; // rcx

  v6 = *this;
  if ( v6 != nullptr )
  {
    v9 = (*(this + 2) - v6) & 0xFFFFFFFFFFFFFFF0uLL;
    if ( v9 >= 0x1000 )
    {
      v10 = *((char **)v6 - 1);
      v11 = v9 + 39;
      v12 = (char *)(v6 - v10);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v11, v10);
        __debugbreak();
      }
      v6 = v10;
    }
    operator delete(v6);
  }
  *this = (char *)a2;
  *(this + 1) = (char *)a2 + 16 * a3;
  *(this + 2) = (char *)a2 + 16 * a4;
}


// ==================== 0x180015a58: ?_Change_array@?$vector@UVirtioQueue@VirtioSaveState@@V?$allocator@UVirtioQueue@VirtioSaveState@@@std@@@std@@AEAAXQEAUVirtioQueue@VirtioSaveState@@_K1@Z ====================
void __fastcall std::vector<VirtioSaveState::VirtioQueue>::_Change_array(
        char **this,
        struct VirtioSaveState::VirtioQueue *const a2,
        __int64 a3,
        __int64 a4)
{
  char *v6; // rcx
  unsigned __int64 v9; // rdx
  char *v10; // r8
  unsigned __int64 v11; // rdx
  char *v12; // rcx

  v6 = *this;
  if ( v6 != nullptr )
  {
    v9 = 8 * ((*(this + 2) - v6) >> 3);
    if ( v9 >= 0x1000 )
    {
      v10 = *((char **)v6 - 1);
      v11 = v9 + 39;
      v12 = (char *)(v6 - v10);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12, v11, v10);
        __debugbreak();
      }
      v6 = v10;
    }
    operator delete(v6);
  }
  *this = (char *)a2;
  *(this + 1) = (char *)a2 + 40 * a3;
  *(this + 2) = (char *)a2 + 40 * a4;
}


// ==================== 0x180015cdc: ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z ====================
__int64 __fastcall std::vector<bool>::_Insert_n(
        std::vector<unsigned int, class std::allocator<unsigned int>> *this,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        char *a5)
{
  __m128i v5; // xmm0
  __int64 v7; // r8
  __int64 v8; // rbx
  signed __int64 v10; // r14
  char *v11; // rbp
  unsigned __int64 v12; // rbx
  unsigned __int64 v13; // rcx
  size_t v14; // rbx
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  __int64 v17; // rax
  __m128i *v18; // rax
  __int64 v19; // r10
  _DWORD *v20; // r10
  __int64 v21; // rdx
  int *v22; // r8
  __int64 v23; // rcx
  _DWORD *v24; // r11
  int v25; // eax
  int v26; // eax
  unsigned __int64 v27; // rdx
  unsigned int *v28; // r9
  __int64 v29; // rbp
  unsigned int *v30; // r14
  char v31; // cl
  char v32; // r11
  unsigned int v33; // edx
  int v34; // r8d
  int v35; // r10d
  int v36; // ebx
  unsigned int v38[4]; // [rsp+20h] [rbp-78h] BYREF
  __m128i v39; // [rsp+30h] [rbp-68h]
  char v40[16]; // [rsp+40h] [rbp-58h] BYREF
  __int128 v41; // [rsp+50h] [rbp-48h] BYREF

  v5 = *a3;
  v7 = *(_QWORD *)this;
  v8 = *((_QWORD *)this + 3);
  v10 = _mm_srli_si128(v5, 8).m128i_u64[0] + 32 * ((v5.m128i_i64[0] - *(_QWORD *)this) >> 2);
  if ( v8 == 0x7FFFFFFFFFFFFFFFLL )
    std::vector<bool>::_Xlen();
  v11 = *((char **)this + 1);
  v12 = (unsigned __int64)(v8 + 32) >> 5;
  v38[0] = 0;
  v13 = (__int64)&v11[-v7] >> 2;
  if ( v12 >= v13 )
  {
    if ( v12 > v13 )
    {
      if ( v12 <= (*((_QWORD *)this + 2) - v7) >> 2 )
      {
        v14 = 4 * (v12 - v13);
        memset_0(v11, 0, v14);
        *((_QWORD *)this + 1) = &v11[v14];
      }
      else
      {
        std::vector<unsigned int>::_Resize_reallocate<unsigned int>(this, v12, v38);
      }
    }
  }
  else
  {
    *((_QWORD *)this + 1) = v7 + 4 * v12;
  }
  if ( *((_QWORD *)this + 3) != 0 )
  {
    v41 = 0;
    std::vector<bool>::end(this, &v41);
    ++*((_QWORD *)this + 3);
    v18 = (__m128i *)std::vector<bool>::end(this, v40);
    v19 = *(_QWORD *)this;
    if ( v10 >= 0 )
      v20 = (_DWORD *)(v19 + 4 * ((unsigned __int64)v10 >> 5));
    else
      v20 = (_DWORD *)(v19 - (4 * ((unsigned __int64)~v10 >> 5) + 4));
    v39 = *v18;
    v21 = v39.m128i_i64[1];
    v22 = (int *)v39.m128i_i64[0];
    v23 = *((_QWORD *)&v41 + 1);
    v24 = (_DWORD *)v41;
    while ( v20 != v24 || (v10 & 0x1F) != v23 )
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
  v39.m128i_i64[1] = 0;
  *(_OWORD *)a2 = 0;
  v39.m128i_i64[0] = *(_QWORD *)this;
  *(__m128i *)a2 = v39;
  if ( v10 >= 0 || (v15 = *(_QWORD *)(a2 + 8)) >= (unsigned __int64)-v10 )
  {
    v16 = v10 + *(_QWORD *)(a2 + 8);
    v17 = 4 * (v16 >> 5);
  }
  else
  {
    v16 = v15 + v10;
    v17 = -4LL - 4 * ((unsigned __int64)~(v15 + v10) >> 5);
  }
  *(_QWORD *)a2 += v17;
  *(_QWORD *)(a2 + 8) = v16;
  v27 = v16 & 0x1F;
  *(_QWORD *)(a2 + 8) = v27;
  v28 = *(unsigned int **)a2;
  v29 = (v27 + 1) & 0x1F;
  v30 = (unsigned int *)(*(_QWORD *)a2 + 4 * ((v27 + 1) >> 5));
  v31 = v27;
  v32 = *a5;
  if ( *(unsigned int **)a2 != v30 || v27 != v29 )
  {
    v33 = *v28;
    v34 = -1 << v31;
    v35 = ~(-1 << v31);
    v36 = -(v32 != 0);
    if ( v28 == v30 )
    {
      *v28 = v34 & (0xFFFFFFFF >> (32 - v29)) & v36 | v33 & (v35 | ~(0xFFFFFFFF >> (32 - v29)));
    }
    else
    {
      *v28 = v34 & v36 | v35 & v33;
      memset_0(v28 + 1, (unsigned __int8)-(v32 != 0), (char *)v30 - (char *)(v28 + 1));
      if ( v29 != 0 )
        *v30 = (0xFFFFFFFF >> (32 - v29)) & v36 | *v30 & ~(0xFFFFFFFF >> (32 - v29));
    }
  }
  return a2;
}


// ==================== 0x180016030: ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAXXZ ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  unsigned __int64 v5; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // r8
  unsigned __int64 v7; // rdx
  char *v8; // rcx

  v1 = *this;
  if ( *this != nullptr )
  {
    v3 = *(this + 1);
    while ( v1 != v3 )
    {
      std::wstring::~wstring(v1);
      v1 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v1 + 40);
    }
    v4 = *this;
    v5 = 8 * ((*(this + 2) - *this) >> 3);
    if ( v5 >= 0x1000 )
    {
      v6 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4
           - 1);
      v7 = v5 + 39;
      v8 = (char *)(v4 - v6);
      if ( (unsigned __int64)(v8 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v8, v7, v6);
        __debugbreak();
      }
      v4 = v6;
    }
    operator delete(v4);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}


// ==================== 0x1800160e0: ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::vector<bool>::_Xlen()
{
  std::_Xlength_error("vector<bool> too long");
}


// ==================== 0x1800160f8: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180016110: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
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
          _o__invalid_parameter_noinfo_noreturn(v18, 2 * v3 + 41, v17);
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


// ==================== 0x18001622c: ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::c_str(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  if ( *((_QWORD *)this + 3) > 7u )
    return *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  return this;
}


// ==================== 0x180016244: ?deallocate@?$allocator@I@std@@QEAAXQEAI_K@Z ====================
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
      _o__invalid_parameter_noinfo_noreturn(v4, 4 * a3 + 39, a3);
      __debugbreak();
    }
    v3 = *((unsigned int **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180016294: ?deallocate@?$allocator@VVirtioQueue@@@std@@QEAAXQEAVVirtioQueue@@_K@Z ====================
void __fastcall std::allocator<VirtioQueue>::deallocate(
        std::allocator<class VirtioQueue> *this,
        struct VirtioQueue *const a2,
        __int64 a3)
{
  struct VirtioQueue *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(432 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 432 * a3 + 39, a3);
      __debugbreak();
    }
    v3 = *((struct VirtioQueue **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x1800162e4: ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ ====================
__int64 __fastcall std::vector<bool>::end(unsigned __int64 *a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  unsigned __int64 v4; // r8

  v2 = a1[3];
  *(_OWORD *)a2 = *a1;
  if ( v2 >= 0 || (v3 = *(_QWORD *)(a2 + 8)) >= (unsigned __int64)-v2 )
  {
    v4 = *(_QWORD *)(a2 + 8) + v2;
    *(_QWORD *)a2 += 4 * (v4 >> 5);
  }
  else
  {
    v4 = v3 + v2;
    *(_QWORD *)a2 += -4LL - 4 * (~v4 >> 5);
  }
  *(_QWORD *)(a2 + 8) = v4;
  *(_QWORD *)(a2 + 8) = v4 & 0x1F;
  return a2;
}


// ==================== 0x180016364: ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z ====================
__int64 __fastcall std::vector<bool>::erase(unsigned __int64 *a1, __int64 a2, __m128i *a3)
{
  __m128i v4; // xmm0
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // rdx
  signed __int64 v7; // r9
  signed __int64 v8; // r9
  __m128i *v9; // rdx
  unsigned __int64 v10; // r9
  __int64 v11; // r10
  __int64 v12; // r11
  __int64 v13; // r8
  char v14; // cl
  char v15; // di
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
  __int64 v27; // rcx
  unsigned __int64 v28; // rdx
  int *v30; // [rsp+20h] [rbp-68h]
  unsigned __int64 v31; // [rsp+28h] [rbp-60h]
  __m128i v32; // [rsp+30h] [rbp-58h]
  char v33[16]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v34; // [rsp+60h] [rbp-28h]

  v4 = *a3;
  v5 = *a1;
  v6 = *a1;
  v34 = *a1;
  v7 = 0;
  if ( a1[3] != 0 )
  {
    v8 = _mm_srli_si128(v4, 8).m128i_u64[0] + 32 * ((__int64)(v4.m128i_i64[0] - v5) >> 2);
    if ( v8 >= 0 )
      v6 = v5 + 4 * ((unsigned __int64)v8 >> 5);
    else
      v6 -= 4 * ((unsigned __int64)~v8 >> 5) + 4;
    v7 = v8 & 0x1F;
    *((_QWORD *)&v34 + 1) = (unsigned int)v7;
    *(_QWORD *)&v34 = v6;
  }
  v30 = (int *)v6;
  v31 = v7;
  v9 = (__m128i *)std::vector<bool>::end(a1, (__int64)v33);
  if ( v10 >= 0x1F )
    v34 = (unsigned __int64)(v34 + 4);
  else
    *((_QWORD *)&v34 + 1) = v10 + 1;
  v32 = *v9;
  v13 = (v10 + 1) & -(__int64)(v10 < 0x1F);
  v14 = v13;
  v15 = v13;
  v16 = *((_QWORD *)&v34 + 1);
  v17 = (_DWORD *)v34;
  v18 = v31;
  v19 = v30;
  while ( 1 )
  {
    if ( v17 == (_DWORD *)v32.m128i_i64[0] )
    {
      v14 = v15;
      if ( v13 == v32.m128i_i64[1] )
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
  *(_OWORD *)v11 = *a1;
  if ( v12 >= 0 || (v27 = *(_QWORD *)(v11 + 8)) >= (unsigned __int64)-v12 )
  {
    v28 = v12 + *(_QWORD *)(v11 + 8);
    *(_QWORD *)v11 += 4 * (v28 >> 5);
  }
  else
  {
    v28 = v27 + v12;
    *(_QWORD *)v11 += -4LL - 4 * ((unsigned __int64)~(v27 + v12) >> 5);
  }
  *(_QWORD *)(v11 + 8) = v28;
  *(_QWORD *)(v11 + 8) = v28 & 0x1F;
  return v11;
}


// ==================== 0x1800165e0: ?front@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@QEBAAEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@XZ ====================
const std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *__fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::front(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *this)
{
  return *(const std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this;
}


// ==================== 0x1800165ec: ?insert@?$vector@U?$pair@_K_K@std@@V?$allocator@U?$pair@_K_K@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_K_K@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@_K_K@std@@@std@@@std@@@2@$$QEAU?$pair@_K_K@2@@Z ====================
struct std::pair<unsigned __int64, unsigned __int64> **__fastcall std::vector<std::pair<unsigned __int64,unsigned __int64>>::insert(
        std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *a1,
        struct std::pair<unsigned __int64, unsigned __int64> **a2,
        __int64 a3,
        __m128i *a4)
{
  __m128i *v4; // rax
  struct std::pair<unsigned __int64, unsigned __int64> *v5; // r10
  __m128i v7; // xmm1
  __m128i *v8; // rdx
  __int64 *v9; // rcx

  v4 = *((__m128i **)a1 + 1);
  v5 = (struct std::pair<unsigned __int64, unsigned __int64> *)a3;
  if ( v4 == *((__m128i **)a1 + 2) )
  {
    v5 = std::vector<std::pair<unsigned __int64,unsigned __int64>>::_Emplace_reallocate<std::pair<unsigned __int64,unsigned __int64>>(
           a1,
           (struct std::pair<unsigned __int64, unsigned __int64> *const)a3,
           a4);
  }
  else if ( (__m128i *)a3 == v4 )
  {
    *v4 = *a4;
    *((_QWORD *)a1 + 1) += 16LL;
  }
  else
  {
    v7 = *a4;
    v8 = v4 - 1;
    *v4 = v4[-1];
    *((_QWORD *)a1 + 1) += 16LL;
    while ( v8 != (__m128i *)a3 )
    {
      v9 = (__int64 *)v8--;
      *v9 = v8->m128i_i64[0];
      v8[1].m128i_i64[1] = v8->m128i_i64[1];
    }
    *(_QWORD *)a3 = v7.m128i_i64[0];
    *(_QWORD *)(a3 + 8) = _mm_srli_si128(v7, 8).m128i_u64[0];
  }
  *a2 = v5;
  return a2;
}


// ==================== 0x180016680: <lambda_a362d77567c9cec7dffdfa06489d69e0>::<lambda_invoker_cdecl> ====================
void __fastcall <lambda_a362d77567c9cec7dffdfa06489d69e0>::<lambda_invoker_cdecl>(
        PTP_CALLBACK_INSTANCE Instance,
        PVOID Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  <lambda_a362d77567c9cec7dffdfa06489d69e0>::operator()(Instance, Instance, Context, Wait);
}


// ==================== 0x1800166a0: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  __int64 v7; // rcx
  __int64 v8; // rax
  const char *v10; // r9
  char *v11; // [rsp+20h] [rbp-E0h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-C0h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-B8h]
  __int64 v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+58h] [rbp-A8h]
  _BYTE v16[16]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[16]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v18[2048]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v18, 0, sizeof(v18));
  v17[0] = 0;
  v7 = -1;
  do
    ++v7;
  while ( v18[v7] != 0 );
  v14 = 0;
  v15 = 1;
  if ( g_pfnResultFromCaughtExceptionInternal == nullptr
    || (v8 = g_pfnResultFromCaughtExceptionInternal(v16, &v18[v7], 2048 - v7, v17),
        v14 = *(_QWORD *)v8,
        v15 = *(_DWORD *)(v8 + 8),
        (int)v14 >= 0) )
  {
    LODWORD(v14) = -2147024322;
    HIDWORD(v14) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v15 = 0;
    wil::details::ReportFailure_Base<3,0>(
      this,
      (void *)0x2F9,
      (unsigned int)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      v10,
      v11,
      a6,
      &v14,
      (const struct wil::details::ResultStatus *)v18,
      v12,
      v13);
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0x2F9,
    (unsigned int)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
    nullptr,
    nullptr,
    a6,
    &v14,
    (const struct wil::details::ResultStatus *)v18);
  return (unsigned int)v14;
}


// ==================== 0x180016e0c: <lambda_a362d77567c9cec7dffdfa06489d69e0>::operator() ====================
void __fastcall <lambda_a362d77567c9cec7dffdfa06489d69e0>::operator()(
        __int64 a1,
        struct _TP_CALLBACK_INSTANCE *a2,
        VirtioQueue *a3,
        struct _TP_WAIT *a4)
{
  unsigned int v6; // r8d
  const char *v7; // r9
  __int64 v8; // [rsp+0h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  CallbackMayRunLong(a2);
  try
  {
    VirtioQueue::IoThread(a3, a4);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(retaddr, &v8, v6, v7);
  }
}


// ==================== 0x180016e4c: <lambda_b7c3f482ad231389c6988778de44e743>::operator() ====================
// Hidden C++ exception states: #wind=2
void __fastcall <lambda_b7c3f482ad231389c6988778de44e743>::operator()(__int64 a1)
{
  _QWORD *v2; // rsi
  __int64 v3; // rbx
  unsigned __int64 v4; // rdx
  _QWORD **v5; // rcx
  _QWORD *v6; // rax
  unsigned __int64 v7; // r9
  __int64 *v8; // rdx
  __int64 v9; // r8
  unsigned __int64 v10; // rax
  __int64 v12; // rbp
  char *v13; // rdi
  _QWORD *v14; // rax
  __int64 v15; // rdx
  int v17; // [rsp+20h] [rbp-48h]
  __int128 v18; // [rsp+30h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *(_QWORD **)a1;
  v3 = *(_QWORD *)a1 + 344LL;
  if ( (unsigned int)mtx_do_lock(v3) != 0 )
    std::_Throw_Cpp_error(5);
  if ( *(_DWORD *)(v3 + 28) == 0x7FFFFFFF )
  {
    *(_DWORD *)(v3 + 28) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0 )
  {
    v4 = 0;
    v5 = (_QWORD **)v2[47];
    v6 = *v5;
    while ( 1 )
    {
      v7 = v4;
      if ( v6 == v5 )
        break;
      v8 = v6 + 12;
      v6 = (_QWORD *)*v6;
      v9 = *v8;
      v4 = v7 + 1;
      if ( v9 != v2[49] )
        v4 = v7;
    }
    v10 = *(unsigned __int16 *)v2;
    if ( v4 >= v10 || v2[48] >= v10 + 64 )
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x1F3,
        (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
        (const char *)0x8007000DLL,
        v17);
  }
  v12 = v2[47];
  if ( v2[48] == 0x276276276276276LL )
    std::_Xlength_error("list too long");
  v13 = (char *)operator new(0x68u);
  memset_0(v13 + 24, 0, 0x50u);
  *((_QWORD *)v13 + 3) = 0;
  *((_QWORD *)v13 + 4) = 0;
  *((_QWORD *)v13 + 5) = 0;
  *((_QWORD *)v13 + 6) = 0;
  *((_QWORD *)v13 + 7) = 0;
  *((_QWORD *)v13 + 8) = 0;
  *((_QWORD *)v13 + 9) = 0;
  v13[80] = 0;
  *((_QWORD *)v13 + 2) = &VmVirtioMemoryStreamWithContext<VirtioQueue::AsyncData>::`vftable';
  *(_OWORD *)(v13 + 88) = 0;
  ++v2[48];
  v14 = *(_QWORD **)(v12 + 8);
  *(_QWORD *)v13 = v12;
  *((_QWORD *)v13 + 1) = v14;
  *(_QWORD *)(v12 + 8) = v13;
  *v14 = v13;
  v15 = *(_QWORD *)(v2[47] + 8LL) + 16LL;
  **(_QWORD **)(a1 + 8) = v15;
  *(_QWORD *)&v18 = **(unsigned __int16 **)(a1 + 16);
  *((_QWORD *)&v18 + 1) = v2[49];
  *(_OWORD *)(v15 + 72) = v18;
  if ( (*(_DWORD *)(v3 + 28))-- == 1 )
  {
    *(_DWORD *)(v3 + 24) = -1;
    ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 16));
  }
}


// ==================== 0x180017060: <lambda_c83bffdc3e9b4be398aac629b5a38faf>::operator() ====================
void __fastcall <lambda_c83bffdc3e9b4be398aac629b5a38faf>::operator()(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 v2; // rsi
  __int64 v3; // rbx
  _QWORD *v4; // r10
  __int64 v5; // rcx
  _QWORD **v6; // r9
  void (__fastcall ***v7)(__int64, _QWORD); // rsi
  _QWORD *v8; // rdx
  _QWORD *v9; // r8
  _QWORD *v10; // rcx
  _QWORD *v11; // rax
  void (__fastcall **v12)(__int64, _QWORD); // rdi
  __int64 v14; // [rsp+20h] [rbp-28h]
  void (__fastcall ***v15)(__int64, _QWORD); // [rsp+28h] [rbp-20h] BYREF
  void **v16; // [rsp+30h] [rbp-18h]

  v1 = *(_QWORD **)a1;
  if ( **(_QWORD **)a1 != 0 )
  {
    v2 = *(_QWORD *)(a1 + 8);
    v3 = v2 + 344;
    if ( (unsigned int)mtx_do_lock(v2 + 344) != 0 )
      std::_Throw_Cpp_error(5);
    if ( *(_DWORD *)(v2 + 372) == 0x7FFFFFFF )
    {
      *(_DWORD *)(v2 + 372) = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    v4 = (_QWORD *)*v1;
    v5 = v2 + 376;
    v6 = *(_QWORD ***)(v2 + 376);
    v7 = nullptr;
    v14 = v5;
    v15 = nullptr;
    v16 = (void **)&v15;
    v8 = *v6;
    if ( *v6 != v6 )
    {
      do
      {
        v9 = (_QWORD *)*v8;
        if ( v4 == v8 + 2 )
        {
          --*(_QWORD *)(v5 + 8);
          v10 = (_QWORD *)*v8;
          *v8 = 0;
          v11 = (_QWORD *)v8[1];
          *v11 = v10;
          v10[1] = v11;
          *v16 = v8;
          v5 = v14;
          v16 = (void **)v8;
        }
        v8 = v9;
      }
      while ( v9 != v6 );
      v7 = v15;
    }
    if ( v7 != nullptr )
    {
      do
      {
        v12 = *v7;
        (*v7[2])((__int64)(v7 + 2), 0);
        operator delete(v7);
        v7 = (void (__fastcall ***)(__int64, _QWORD))v12;
      }
      while ( v12 != nullptr );
    }
    if ( (*(_DWORD *)(v3 + 28))-- == 1 )
    {
      *(_DWORD *)(v3 + 24) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)(v3 + 16));
    }
  }
}


// ==================== 0x1800171f8: ?GetDescriptorMemory@VirtioQueue@@AEAAJAEBV?$span@U_VIRTIO_QUEUE_DESCRIPTOR@@$0?0@gsl@@GPEAV?$VmVirtioMemoryStreamWithContext@UAsyncData@VirtioQueue@@@@AEAG@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtioQueue::GetDescriptorMemory(
        VirtioQueue *this,
        const struct gsl::span<struct _VIRTIO_QUEUE_DESCRIPTOR, -1> *a2,
        unsigned __int16 a3,
        VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *a4,
        unsigned __int16 *a5)
{
  __m128i v9; // xmm6
  std::vector<struct VmVirtioMemoryStream::MemoryBlockDescription, class std::allocator<struct VmVirtioMemoryStream::MemoryBlockDescription>> *v10; // rcx
  char epi16; // di
  __int64 v12; // rdx
  __int64 v13; // rdx
  __int64 v15; // rdi
  unsigned __int64 v16; // r8
  __int64 *v17; // rcx
  __int64 v18; // rax
  int v19; // eax
  unsigned int v20; // r15d
  int DescriptorMemory; // eax
  unsigned int v22; // ebx
  const char *v23; // [rsp+30h] [rbp-41h]
  void *v24; // [rsp+40h] [rbp-31h] BYREF
  bool v25; // [rsp+48h] [rbp-29h] BYREF
  unsigned __int64 v26; // [rsp+50h] [rbp-21h] BYREF
  __int128 v27; // [rsp+58h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+57h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl);
  while ( 1 )
  {
    if ( (unsigned __int64)a3 >= *(_QWORD *)a2 )
    {
      v13 = 291;
      goto LABEL_44;
    }
    v9 = *(__m128i *)(*((_QWORD *)a2 + 1) + 16LL * a3);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0 )
    {
      if ( *a5 >= *(_WORD *)this )
      {
        v13 = 304;
        goto LABEL_44;
      }
      ++*a5;
    }
    epi16 = _mm_extract_epi16(v9, 6);
    if ( (epi16 & 4) != 0 )
      break;
    v25 = (epi16 & 2) != 0;
    v26 = v9.m128i_u32[2];
    v24 = (void *)v9.m128i_i64[0];
    wil::details::in1diag3::Throw_HrIfMsg(
      retaddr,
      (void *)0x32,
      (unsigned int)"onecore\\vm\\dv\\virtio\\lib\\memory.cpp",
      (const char *)0x800704DFLL,
      *((_BYTE *)a4 + 64),
      (int)"Cannot add memory after MapGuestMemory() is called",
      v23);
    v10 = (VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *)((char *)a4 + 8);
    v12 = *((_QWORD *)a4 + 2);
    if ( v12 == *((_QWORD *)a4 + 3) )
    {
      std::vector<VmVirtioMemoryStream::MemoryBlockDescription>::_Emplace_reallocate<void * &,unsigned __int64 &,bool &>(
        v10,
        (struct VmVirtioMemoryStream::MemoryBlockDescription *const)v12,
        (gsl::details **)&v24,
        &v26,
        &v25);
    }
    else
    {
      *(_QWORD *)&v27 = v9.m128i_u32[2];
      *((_QWORD *)&v27 + 1) = v24;
      if ( v24 == nullptr && v9.m128i_i32[2] != 0 )
        goto LABEL_46;
      *(_OWORD *)v12 = v27;
      *(_QWORD *)(v12 + 16) = 0;
      *(_QWORD *)(v12 + 24) = 0;
      *(_BYTE *)(v12 + 32) = (epi16 & 2) != 0;
      *((_QWORD *)a4 + 2) += 40LL;
    }
    if ( (epi16 & 1) == 0 )
      return 0;
    a3 = _mm_extract_epi16(v9, 7);
  }
  if ( *((_QWORD *)this + 36) == 0 || *(_QWORD *)a2 == 0 )
LABEL_46:
    gsl::details::terminate(v10);
  if ( *((_QWORD *)a2 + 1) != *((_QWORD *)this + 37) )
    return 2147942450LL;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) == 0 )
  {
    v15 = v9.m128i_i64[0];
    v16 = v9.m128i_i64[0] + v9.m128i_u32[2];
    goto LABEL_30;
  }
  if ( v9.m128i_i32[2] == 0 || (v9.m128i_i8[8] & 0xF) != 0 )
  {
    v13 = 354;
LABEL_44:
    v22 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)0x8007000DLL);
    return v22;
  }
  --*a5;
  if ( (unsigned __int32)v9.m128i_i32[2] >> 4 > *(unsigned __int16 *)this )
  {
    v13 = 372;
    goto LABEL_44;
  }
  v15 = v9.m128i_i64[0];
  if ( v9.m128i_i64[0] > ~(unsigned __int64)v9.m128i_u32[2] )
  {
    v13 = 377;
    goto LABEL_44;
  }
  v16 = v9.m128i_u32[2] + v9.m128i_i64[0];
  if ( v16 > 0xFFFFFFFFFFFFF000uLL )
  {
    v13 = 382;
    goto LABEL_44;
  }
LABEL_30:
  v26 = 0;
  v24 = nullptr;
  v17 = *((__int64 **)this + 5);
  v18 = *v17;
  v24 = nullptr;
  v19 = (*(__int64 (__fastcall **)(__int64 *, unsigned __int64, unsigned __int64, __int64, unsigned __int64 *, void **))(v18 + 24))(
          v17,
          v15 & 0xFFFFFFFFFFFFF000uLL,
          ((v16 + 4095) & 0xFFFFFFFFFFFFF000uLL) - (v15 & 0xFFFFFFFFFFFFF000uLL),
          1,
          &v26,
          &v24);
  v20 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x191,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)v19);
    if ( v24 != nullptr )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    return v20;
  }
  *(_QWORD *)&v27 = (unsigned __int64)v9.m128i_u32[2] >> 4;
  *((_QWORD *)&v27 + 1) = v15 - (v15 & 0xFFFFFFFFFFFFF000uLL) + v26;
  if ( *((_QWORD *)&v27 + 1) == 0 && (unsigned __int64)v9.m128i_u32[2] >> 4 != 0 )
    gsl::details::terminate(nullptr);
  DescriptorMemory = VirtioQueue::GetDescriptorMemory(
                       this,
                       (const struct gsl::span<struct _VIRTIO_QUEUE_DESCRIPTOR, -1> *)&v27,
                       0,
                       a4,
                       a5);
  v22 = DescriptorMemory;
  if ( DescriptorMemory < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19D,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)DescriptorMemory);
    if ( v24 != nullptr )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    return v22;
  }
  if ( v24 != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
  return 0;
}


// ==================== 0x18001758c: ?Initialize@VirtioUsedQueue@@QEAAJAEBV?$com_ptr_t@UIVmFiovGuestMemoryAccess@@Uerr_returncode_policy@wil@@@wil@@_KG_N@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtioUsedQueue::Initialize(
        VirtioUsedQueue *this,
        const struct wil::com_ptr_t<struct IVmFiovGuestMemoryAccess, struct wil::err_returncode_policy> *a2,
        __int64 a3,
        unsigned __int16 a4,
        bool a5)
{
  __int64 v5; // r14
  unsigned int v8; // edi
  __int64 v9; // r12
  __int64 (__fastcall *v10)(__int64, __int64, _QWORD, _QWORD, gsl::details **, _QWORD *); // rax
  _QWORD *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rsi
  int v14; // eax
  unsigned int v15; // edi
  gsl::details *v17; // rcx
  signed __int32 v18[8]; // [rsp+0h] [rbp-98h] BYREF
  __int128 v19; // [rsp+40h] [rbp-58h]
  gsl::details *v20; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v5 = a4;
  v8 = 8 * a4 + 6;
  if ( !a5 )
    v8 = 8 * a4 + 4;
  v20 = nullptr;
  v9 = *(_QWORD *)a2;
  v10 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, gsl::details **, _QWORD *))(**(_QWORD **)a2 + 24LL);
  *(_QWORD *)&v19 = v10;
  v11 = (_QWORD *)((char *)this + 32);
  v12 = *((_QWORD *)this + 4);
  *v11 = 0;
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    v10 = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD, gsl::details **, _QWORD *))v19;
  }
  v13 = v8;
  v14 = v10(v9, a3, v8, 0, &v20, v11);
  v15 = v14;
  if ( v14 >= 0 )
  {
    v17 = v20;
    *(_QWORD *)this = v20;
    *(_QWORD *)&v19 = v5;
    *((_QWORD *)&v19 + 1) = (char *)v17 + 4;
    if ( v17 == (gsl::details *)-4LL && v5 != 0 )
      gsl::details::terminate((gsl::details *)0xFFFFFFFFFFFFFFFCLL);
    *(_OWORD *)((char *)this + 8) = v19;
    if ( a5 )
      *((_QWORD *)this + 3) = (char *)v17 + v13 - 2;
    *(_WORD *)v17 = 0;
    _InterlockedOr(v18, 0);
    return 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
}


// ==================== 0x1800176c4: ?IoThread@VirtioQueue@@AEAAXPEAU_TP_WAIT@@@Z ====================
void __fastcall VirtioQueue::IoThread(VirtioQueue *this, PTP_WAIT pwa)
{
  char v4; // di
  char v5; // bp
  unsigned __int16 v6; // r14
  unsigned __int16 v7; // dx
  __int64 v8; // r8
  const char *v9; // r9
  __int64 v10; // r8
  const char *v11; // r9
  signed __int32 v12[18]; // [rsp+0h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_WORD *)this + 212) == 0 )
  {
    v4 = 1;
    if ( *((_BYTE *)this + 36) == 0 )
    {
      **((_WORD **)this + 38) = 1;
      _InterlockedOr(v12, 0);
    }
    v5 = 0;
    v6 = 0;
    if ( *((_WORD *)this + 204) != *(_WORD *)(*((_QWORD *)this + 30) + 2LL) )
    {
      if ( *((_BYTE *)this + 36) != 0 )
      {
        **((_WORD **)this + 41) = *(_WORD *)(*((_QWORD *)this + 30) + 2LL);
        _InterlockedOr(v12, 0);
      }
      v7 = *((_WORD *)this + 204) % *(_WORD *)this;
      if ( (unsigned __int64)v7 >= *((_QWORD *)this + 31) )
        gsl::details::terminate((gsl::details *)v7);
      v5 = 1;
      v6 = *(_WORD *)(*((_QWORD *)this + 32) + 2LL * v7);
      ++*((_WORD *)this + 204);
    }
    if ( *((_WORD *)this + 204) == *(_WORD *)(*((_QWORD *)this + 30) + 2LL) )
    {
      if ( *((_BYTE *)this + 36) == 0 )
      {
        **((_WORD **)this + 38) = 0;
        _InterlockedOr(v12, 0);
        if ( *((_WORD *)this + 204) != *(_WORD *)(*((_QWORD *)this + 30) + 2LL) )
        {
          **((_WORD **)this + 38) = 1;
          _InterlockedOr(v12, 0);
          if ( !SetEvent(*((HANDLE *)this + 50)) )
            wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v8, v9);
        }
      }
    }
    else if ( !SetEvent(*((HANDLE *)this + 50)) )
    {
      wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v10, v11);
    }
    if ( (*((_BYTE *)this + 32) & 1) != 0 )
      SetThreadpoolWait(pwa, *((HANDLE *)this + 50), nullptr);
    else
      v4 = 0;
    if ( v5 != 0 )
      VirtioQueue::IoThreadProcessDescriptor(this, (VirtioQueue *)((char *)this + 288), v6);
    if ( v4 == 0 )
      SetThreadpoolWait(pwa, *((HANDLE *)this + 50), nullptr);
  }
}


// ==================== 0x180017898: ?IoThreadCompleteDescriptor@VirtioQueue@@AEAAXPEAPEAV?$VmVirtioMemoryStreamWithContext@UAsyncData@VirtioQueue@@@@K@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VirtioQueue::IoThreadCompleteDescriptor(VirtioQueue *this, void ***a2, int a3)
{
  char *v6; // rbx
  void **v7; // rdx
  void **v8; // rax
  void **i; // rdi
  __m128i v10; // xmm6
  bool v11; // bp
  unsigned __int16 v12; // r8
  unsigned __int16 v13; // dx
  __int64 v14; // rcx
  bool v15; // zf
  __int64 v16; // rcx
  RTL_SRWLOCK *v17; // rcx
  char *v18; // [rsp+20h] [rbp-48h]
  __int16 v19; // [rsp+28h] [rbp-40h] BYREF

  v6 = (char *)this + 344;
  v18 = (char *)this + 344;
  if ( (unsigned int)mtx_do_lock((char *)this + 344) != 0 )
    std::_Throw_Cpp_error(5);
  if ( *((_DWORD *)v6 + 7) == 0x7FFFFFFF )
  {
    *((_DWORD *)v6 + 7) = 2147483646;
    std::_Throw_Cpp_error(6);
  }
  v7 = *a2;
  *a2 = nullptr;
  v8 = *((void ***)this + 47);
  for ( i = (void **)*v8; ; i = (void **)*i )
  {
    if ( i == v8 )
      goto LABEL_18;
    if ( v7 == i + 2 )
      break;
  }
  v10 = *(__m128i *)(i + 11);
  v11 = i[12] != *((void **)this + 49);
  *(_QWORD *)i[1] = *i;
  *((_QWORD *)*i + 1) = i[1];
  --*((_QWORD *)this + 48);
  (*(void (__fastcall **)(void **, _QWORD))i[2])(i + 2, 0);
  operator delete(i);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0
    && v11 )
  {
LABEL_18:
    v15 = (*((_DWORD *)v6 + 7))-- == 1;
    if ( !v15 )
      return;
    *((_DWORD *)v6 + 6) = -1;
    v17 = (RTL_SRWLOCK *)(v6 + 16);
    goto LABEL_20;
  }
  v12 = *(_WORD *)(*((_QWORD *)this + 38) + 2LL);
  v13 = v12 % *(_WORD *)this;
  if ( (unsigned __int64)v13 >= *((_QWORD *)this + 39) )
    gsl::details::terminate((gsl::details *)*(unsigned __int16 *)this);
  v14 = *((_QWORD *)this + 40);
  *(_DWORD *)(v14 + 8LL * v13 + 4) = a3;
  *(_DWORD *)(v14 + 8LL * v13) = (unsigned __int16)_mm_cvtsi128_si32(v10);
  *(_WORD *)(*((_QWORD *)this + 38) + 2LL) = v12 + 1;
  if ( *((_BYTE *)this + 36) != 0 )
    v15 = v12 == **((_WORD **)this + 33);
  else
    v15 = (**((_WORD **)this + 30) & 1) == 0;
  if ( v15 )
  {
    v19 = *((_WORD *)this + 1);
    v16 = *((_QWORD *)this + 13);
    if ( v16 == 0 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, __int16 *))(*(_QWORD *)v16 + 16LL))(v16, &v19);
  }
  v15 = (*((_DWORD *)v6 + 7))-- == 1;
  if ( v15 )
  {
    *((_DWORD *)v18 + 6) = -1;
    v17 = (RTL_SRWLOCK *)(v18 + 16);
LABEL_20:
    ReleaseSRWLockExclusive(v17);
  }
}


// ==================== 0x180017a9c: ?IoThreadProcessDescriptor@VirtioQueue@@AEAAJAEBV?$span@U_VIRTIO_QUEUE_DESCRIPTOR@@$0?0@gsl@@G@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VirtioQueue::IoThreadProcessDescriptor(
        VirtioQueue *this,
        const struct gsl::span<struct _VIRTIO_QUEUE_DESCRIPTOR, -1> *a2,
        unsigned __int16 a3)
{
  int v5; // eax
  unsigned int v6; // ebx
  int DescriptorMemory; // eax
  int v8; // eax
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // r8d
  _QWORD v13[2]; // [rsp+30h] [rbp-29h] BYREF
  char v14; // [rsp+40h] [rbp-19h]
  _QWORD v15[3]; // [rsp+48h] [rbp-11h] BYREF
  VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *v16; // [rsp+60h] [rbp+7h] BYREF
  unsigned int *v17; // [rsp+68h] [rbp+Fh] BYREF
  VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> *v18; // [rsp+70h] [rbp+17h] BYREF
  unsigned __int16 v19; // [rsp+78h] [rbp+1Fh] BYREF
  unsigned __int16 v20[2]; // [rsp+80h] [rbp+27h] BYREF
  unsigned int v21; // [rsp+84h] [rbp+2Bh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v19 = a3;
  v16 = nullptr;
  v13[0] = &v16;
  v13[1] = this;
  v14 = 1;
  v15[0] = this;
  v15[1] = &v16;
  v15[2] = &v19;
  v5 = wil::ResultFromException<<lambda_b7c3f482ad231389c6988778de44e743> >(v15);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v20[0] = 0;
    DescriptorMemory = VirtioQueue::GetDescriptorMemory(this, a2, v19, v16, v20);
    v6 = DescriptorMemory;
    if ( DescriptorMemory >= 0 )
    {
      v8 = VmVirtioMemoryStream::MapGuestMemory(v16, (VirtioQueue *)((char *)this + 40));
      v6 = v8;
      if ( v8 >= 0 )
      {
        v21 = 0;
        v17 = &v21;
        v18 = v16;
        v9 = *((_QWORD *)this + 21);
        if ( v9 == 0 )
          std::_Xbad_function_call();
        v10 = (*(__int64 (__fastcall **)(__int64, VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData> **, unsigned int **))(*(_QWORD *)v9 + 16LL))(
                v9,
                &v18,
                &v17);
        v6 = v10;
        v14 = 0;
        if ( v10 >= 0 )
        {
          v11 = v21;
        }
        else
        {
          v11 = 0;
          v21 = 0;
        }
        if ( v10 == -2147483638 )
          return 0;
        else
          VirtioQueue::IoThreadCompleteDescriptor(this, (void ***)&v16, v11);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1FE,
          (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
          (const char *)(unsigned int)v8);
        v14 = 0;
        <lambda_c83bffdc3e9b4be398aac629b5a38faf>::operator()((__int64)v13);
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1F9,
        (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
        (const char *)(unsigned int)DescriptorMemory);
      v14 = 0;
      <lambda_c83bffdc3e9b4be398aac629b5a38faf>::operator()((__int64)v13);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F3,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)v5);
    v14 = 0;
    <lambda_c83bffdc3e9b4be398aac629b5a38faf>::operator()((__int64)v13);
  }
  return v6;
}


// ==================== 0x180017c4c: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180017c6c: ?Reset@VirtioQueue@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall VirtioQueue::Reset(VirtioQueue *this)
{
  __int64 v2; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // [rsp+48h] [rbp-20h] BYREF
  _BYTE v9[8]; // [rsp+50h] [rbp-18h] BYREF

  *((_WORD *)this + 212) = 1;
  if ( *((_BYTE *)this + 426) != 0 )
  {
    v9[0] = 0;
    v8 = *((_QWORD *)this + 50);
    v2 = *((_QWORD *)this + 29);
    if ( v2 == 0 )
      std::_Xbad_function_call();
    (*(void (__fastcall **)(__int64, __int64 *, _BYTE *))(*(_QWORD *)v2 + 16LL))(v2, &v8, v9);
    *((_BYTE *)this + 426) = 0;
  }
  if ( *((_QWORD *)this + 52) != 0 )
    wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
      (VirtioQueue *)((char *)this + 416),
      nullptr);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0 )
  {
    if ( (unsigned int)mtx_do_lock((char *)this + 344) != 0 )
      std::_Throw_Cpp_error(5);
    if ( *((_DWORD *)this + 93) == 0x7FFFFFFF )
    {
      *((_DWORD *)this + 93) = 2147483646;
      std::_Throw_Cpp_error(6);
    }
    ++*((_QWORD *)this + 49);
    if ( (*((_DWORD *)this + 93))-- == 1 )
    {
      *((_DWORD *)this + 92) = -1;
      ReleaseSRWLockExclusive((PSRWLOCK)this + 45);
    }
  }
  *((_WORD *)this + 204) = 0;
  *(_OWORD *)this = 0;
  *((_OWORD *)this + 1) = 0;
  *(_WORD *)this = 64;
  *((_OWORD *)this + 18) = 0u;
  v4 = *((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 30) = 0;
  *(_OWORD *)((char *)this + 248) = 0u;
  *((_QWORD *)this + 33) = 0;
  v5 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_QWORD *)this + 38) = 0;
  *(_OWORD *)((char *)this + 312) = 0u;
  *((_QWORD *)this + 41) = 0;
  v6 = *((_QWORD *)this + 42);
  *((_QWORD *)this + 42) = 0;
  if ( v6 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v7 = *((_QWORD *)this + 5);
  *((_QWORD *)this + 5) = 0;
  if ( v7 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  *((_BYTE *)this + 424) = 0;
}


// ==================== 0x180017e88: ?Resume@VirtioQueue@@QEAAJXZ ====================
__int64 __fastcall VirtioQueue::Resume(HANDLE *pv)
{
  wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *v2; // rdi
  _TP_WAIT *ThreadpoolWait; // rax
  const char *v4; // r9
  HANDLE v6; // rcx
  HANDLE v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  HANDLE v10; // [rsp+20h] [rbp-28h] BYREF
  char v11[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_WORD *)pv + 2) != 0 )
  {
    v2 = (wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>> *)(pv + 52);
    *((_BYTE *)pv + 425) = 0;
    if ( pv[52] == nullptr )
    {
      ThreadpoolWait = CreateThreadpoolWait(
                         (PTP_WAIT_CALLBACK)<lambda_a362d77567c9cec7dffdfa06489d69e0>::<lambda_invoker_cdecl>,
                         pv,
                         nullptr);
      wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
        v2,
        ThreadpoolWait);
      if ( *(_QWORD *)v2 == 0 )
        return wil::details::in1diag3::Return_GetLastError(
                 retaddr,
                 (void *)0x2FE,
                 (unsigned int)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
                 v4);
      if ( *((_BYTE *)pv + 426) == 0 )
      {
        v6 = pv[29];
        v7 = pv[50];
        v11[0] = 1;
        v10 = v7;
        if ( v6 == nullptr )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(HANDLE, HANDLE *, char *))(*(_QWORD *)v6 + 16LL))(v6, &v10, v11);
        *((_BYTE *)pv + 426) = 1;
      }
      if ( !SetEvent(pv[50]) )
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9D3, v8, v9);
      SetThreadpoolWait((PTP_WAIT)pv[52], pv[50], nullptr);
    }
  }
  return 0;
}


// ==================== 0x180017fc4: ?Start@VirtioQueue@@QEAAJAEBT_LARGE_INTEGER@@IAEBV?$com_ptr_t@UIVmFiovGuestMemoryAccess@@Uerr_returncode_policy@wil@@@wil@@$$QEAV?$function@$$A6AJPEAVVmVirtioMemoryStream@@PEAK@Z@std@@$$QEAV?$function@$$A6AJG@Z@6@$$QEAV?$function@$$A6AXPEAXE@Z@6@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall VirtioQueue::Start(
        char *pv,
        const _LARGE_INTEGER *a2,
        int a3,
        const struct wil::com_ptr_t<struct IVmFiovGuestMemoryAccess, struct wil::err_returncode_policy> *a4,
        struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> *a5,
        struct std::function<long (unsigned short)> *a6,
        std::function<void (void *, unsigned char)> *a7)
{
  unsigned int v10; // edi
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rsi
  char *v14; // rcx
  struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> *v15; // rcx
  struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> *v16; // rcx
  char *v17; // rcx
  struct std::function<long (unsigned short)> *v18; // rcx
  struct std::function<long (unsigned short)> *v19; // rcx
  char *v20; // rcx
  std::function<void (void *, unsigned char)> *v21; // rcx
  __int64 v22; // rdx
  std::function<void (void *, unsigned char)> *v23; // rcx
  __int64 v24; // r8
  __int64 *v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  gsl::details *v28; // rcx
  __int64 v29; // rdi
  __int64 v30; // rcx
  char v31; // r12
  __int64 v32; // r15
  unsigned int v33; // edi
  __int64 v34; // r13
  __int64 (__fastcall *v35)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v36; // rcx
  __int64 v37; // r14
  int v38; // eax
  gsl::details *v39; // rcx
  int v40; // eax
  int v41; // eax
  __int128 v43; // [rsp+48h] [rbp-31h]
  __int64 v44; // [rsp+48h] [rbp-31h]
  __int128 v45; // [rsp+48h] [rbp-31h]
  char *v46; // [rsp+58h] [rbp-21h] BYREF
  char v47; // [rsp+60h] [rbp-19h]
  __int64 (__fastcall *v48)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+68h] [rbp-11h]
  gsl::details *v49; // [rsp+70h] [rbp-9h] BYREF
  int v50[2]; // [rsp+78h] [rbp-1h] BYREF
  __int64 v51; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+47h]

  LODWORD(v49) = a3;
  v46 = pv;
  v10 = 1;
  v47 = 1;
  if ( *((_WORD *)pv + 2) == 0 )
    goto LABEL_69;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_3106027833>::__private_IsEnabled((wil::details::FeatureImpl<struct __WilFeatureTraits_Feature_3106027833> *)&`wil::Feature<__WilFeatureTraits_Feature_3106027833>::GetImpl'::`2'::impl) != 0
    && ((unsigned __int16)(*(_WORD *)pv - 1) > 0x3Fu || ((*(unsigned __int16 *)pv - 1) & *(unsigned __int16 *)pv) != 0) )
  {
    v10 = 0x8007000D;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x378,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)0x8007000DLL);
LABEL_69:
    wil::details::lambda_call<<lambda_daeeee3db331c2fa94a0cd38f0110971> >::~lambda_call<<lambda_daeeee3db331c2fa94a0cd38f0110971> >(&v46);
    return v10;
  }
  if ( (a2->LowPart & 0x20000000) != 0 )
    pv[36] = 1;
  *((_DWORD *)pv + 8) = (_DWORD)v49;
  v12 = *(_QWORD *)a4;
  v13 = *((_QWORD *)pv + 5);
  *((_QWORD *)pv + 5) = *(_QWORD *)a4;
  if ( v12 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 8LL))(v12);
  if ( v13 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  if ( pv + 112 != (char *)a5 )
  {
    v14 = *((char **)pv + 21);
    if ( v14 != nullptr )
    {
      LOBYTE(v11) = v14 != pv + 112;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v14 + 32LL))(v14, v11);
      *((_QWORD *)pv + 21) = 0;
    }
    v15 = *((struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> **)a5 + 7);
    if ( v15 != nullptr )
    {
      if ( v15 != a5 )
      {
        *((_QWORD *)pv + 21) = v15;
        goto LABEL_20;
      }
      *((_QWORD *)pv + 21) = (*(__int64 (__fastcall **)(struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> *, char *))(*(_QWORD *)v15 + 8LL))(
                               v15,
                               pv + 112);
      v16 = *((struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> **)a5 + 7);
      if ( v16 != nullptr )
      {
        LOBYTE(v11) = v16 != a5;
        (*(void (__fastcall **)(struct std::function<long (VmVirtioMemoryStream *, unsigned long *)> *, __int64))(*(_QWORD *)v16 + 32LL))(
          v16,
          v11);
LABEL_20:
        *((_QWORD *)a5 + 7) = 0;
      }
    }
  }
  if ( pv + 48 != (char *)a6 )
  {
    v17 = *((char **)pv + 13);
    if ( v17 != nullptr )
    {
      LOBYTE(v11) = v17 != pv + 48;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v17 + 32LL))(v17, v11);
      *((_QWORD *)pv + 13) = 0;
    }
    v18 = *((struct std::function<long (unsigned short)> **)a6 + 7);
    if ( v18 != nullptr )
    {
      if ( v18 != a6 )
      {
        *((_QWORD *)pv + 13) = v18;
        goto LABEL_29;
      }
      *((_QWORD *)pv + 13) = (*(__int64 (__fastcall **)(struct std::function<long (unsigned short)> *, char *))(*(_QWORD *)v18 + 8LL))(
                               v18,
                               pv + 48);
      v19 = *((struct std::function<long (unsigned short)> **)a6 + 7);
      if ( v19 != nullptr )
      {
        LOBYTE(v11) = v19 != a6;
        (*(void (__fastcall **)(struct std::function<long (unsigned short)> *, __int64))(*(_QWORD *)v19 + 32LL))(
          v19,
          v11);
LABEL_29:
        *((_QWORD *)a6 + 7) = 0;
      }
    }
  }
  if ( pv + 176 != (char *)a7 )
  {
    v20 = *((char **)pv + 29);
    if ( v20 != nullptr )
    {
      LOBYTE(v11) = v20 != pv + 176;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v20 + 32LL))(v20, v11);
      *((_QWORD *)pv + 29) = 0;
    }
    v21 = *((std::function<void (void *, unsigned char)> **)a7 + 7);
    if ( v21 != nullptr )
    {
      if ( v21 == a7 )
      {
        *((_QWORD *)pv + 29) = (*(__int64 (__fastcall **)(std::function<void (void *, unsigned char)> *, char *))(*(_QWORD *)v21 + 8LL))(
                                 v21,
                                 pv + 176);
        v23 = *((std::function<void (void *, unsigned char)> **)a7 + 7);
        if ( v23 == nullptr )
          goto LABEL_39;
        LOBYTE(v22) = v23 != a7;
        (*(void (__fastcall **)(std::function<void (void *, unsigned char)> *, __int64))(*(_QWORD *)v23 + 32LL))(
          v23,
          v22);
      }
      else
      {
        *((_QWORD *)pv + 29) = v21;
      }
      *((_QWORD *)a7 + 7) = 0;
    }
  }
LABEL_39:
  *(_QWORD *)v50 = 0;
  v51 = 0;
  v24 = *(unsigned __int16 *)pv;
  v25 = *((__int64 **)pv + 5);
  v26 = *v25;
  v51 = 0;
  v27 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64, __int64, int *, __int64 *))(v26 + 24))(
          v25,
          *((_QWORD *)pv + 1),
          16 * v24,
          1,
          v50,
          &v51);
  v10 = v27;
  if ( v27 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x390,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)v27);
    if ( v51 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    goto LABEL_69;
  }
  v28 = (gsl::details *)*(unsigned __int16 *)pv;
  *(_QWORD *)&v43 = v28;
  *((_QWORD *)&v43 + 1) = *(_QWORD *)v50;
  if ( *(_QWORD *)v50 == 0 && v28 != nullptr )
    gsl::details::terminate(v28);
  v29 = v51;
  if ( v51 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 8LL))(v51);
  *((_OWORD *)pv + 18) = v43;
  v30 = *((_QWORD *)pv + 35);
  *((_QWORD *)pv + 35) = v29;
  if ( v30 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
  v31 = pv[36];
  v32 = *(unsigned __int16 *)pv;
  v44 = *((_QWORD *)pv + 2);
  v33 = 2 * v32 + 6;
  if ( v31 == 0 )
    v33 = 2 * v32 + 4;
  v49 = nullptr;
  v34 = *((_QWORD *)pv + 5);
  v35 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v34 + 24LL);
  v48 = v35;
  v36 = *((_QWORD *)pv + 34);
  *((_QWORD *)pv + 34) = 0;
  if ( v36 != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v36 + 16LL))(v36, 0);
    v35 = v48;
  }
  v37 = v33;
  v38 = v35(v34, v44, v33, 0, &v49, pv + 272);
  v10 = v38;
  if ( v38 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x30,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)v38);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39C,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)v10);
    if ( v51 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    goto LABEL_69;
  }
  v39 = v49;
  *((_QWORD *)pv + 30) = v49;
  *(_QWORD *)&v45 = v32;
  if ( v39 == (gsl::details *)-4LL && v32 != 0 )
    gsl::details::terminate((gsl::details *)0xFFFFFFFFFFFFFFFCLL);
  *((_QWORD *)&v45 + 1) = (char *)v39 + 4;
  *(_OWORD *)(pv + 248) = v45;
  if ( v31 != 0 )
    *((_QWORD *)pv + 33) = (char *)v39 + v37 - 2;
  v40 = VirtioUsedQueue::Initialize(
          (VirtioUsedQueue *)(pv + 304),
          (const struct wil::com_ptr_t<struct IVmFiovGuestMemoryAccess, struct wil::err_returncode_policy> *)(pv + 40),
          *((_QWORD *)pv + 3),
          *(_WORD *)pv,
          pv[36]);
  v10 = v40;
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3A2,
      (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
      (const char *)(unsigned int)v40);
    if ( v51 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
    goto LABEL_69;
  }
  if ( pv[425] == 0 )
  {
    v41 = VirtioQueue::Resume((HANDLE *)pv);
    v10 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3A6,
        (__int64)"onecore\\vm\\dv\\virtio\\lib\\queue.cpp",
        (const char *)(unsigned int)v41);
      if ( v51 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
      goto LABEL_69;
    }
  }
  v47 = 0;
  if ( v51 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v51 + 16LL))(v51);
  wil::details::lambda_call<<lambda_daeeee3db331c2fa94a0cd38f0110971> >::~lambda_call<<lambda_daeeee3db331c2fa94a0cd38f0110971> >(&v46);
  return 0;
}


// ==================== 0x180018500: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>::reset(
        struct _TP_WAIT **this,
        _TP_WAIT *a2)
{
  struct _TP_WAIT *v2; // rsi
  DWORD LastError; // ebx

  v2 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    SetThreadpoolWait(v2, nullptr, nullptr);
    WaitForThreadpoolWaitCallbacks(v2, true);
    CloseThreadpoolWait(v2);
    SetLastError(LastError);
  }
  *this = a2;
}


// ==================== 0x18001888c: ?_Xbad_function_call@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xbad_function_call()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject);
  throw (std::bad_function_call *)pExceptionObject;
}


// ==================== 0x1800188b4: ?_Xinvalid_argument@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xinvalid_argument(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, a2);
  throw (std::invalid_argument *)pExceptionObject;
}


// ==================== 0x1800188dc: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x180018908: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::out_of_range::out_of_range((std::out_of_range *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x180018940: ?what@bad_function_call@std@@UEBAPEBDXZ ====================
const char *__fastcall std::bad_function_call::what(std::bad_function_call *this)
{
  return "bad function call";
}


// ==================== 0x180018950: mtx_do_lock ====================
__int64 __fastcall mtx_do_lock(__int64 a1)
{
  DWORD CurrentThreadId; // eax
  DWORD v3; // edi
  int v4; // ecx

  CurrentThreadId = GetCurrentThreadId();
  v3 = CurrentThreadId;
  if ( (*(_DWORD *)a1 & 0xFFFFFEFF) == 1 )
  {
    if ( *(_DWORD *)(a1 + 24) != CurrentThreadId )
    {
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
      *(_DWORD *)(a1 + 24) = v3;
    }
    ++*(_DWORD *)(a1 + 28);
  }
  else
  {
    if ( *(_DWORD *)(a1 + 24) != CurrentThreadId )
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 16));
    v4 = *(_DWORD *)(a1 + 28);
    *(_DWORD *)(a1 + 28) = v4 + 1;
    if ( v4 + 1 <= 1 )
    {
      *(_DWORD *)(a1 + 24) = v3;
    }
    else if ( (*(_DWORD *)a1 & 0x100) == 0 )
    {
      *(_DWORD *)(a1 + 28) = v4;
      return 3;
    }
  }
  return 0;
}


// ==================== 0x1800189e0: ??$_Reallocate_grow_by@V<lambda_1>@?1??append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV34@QEBD_K@Z@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_1>@?1??append@01@QEAAAEAV01@QEBD0@Z@PEBD_K@Z ====================
_QWORD *__fastcall ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__QEAAAEAV34_QEBD_K_Z_PEBD_K_?$basic_string_DU?$char_traits_D_std__V?$allocator_D_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_QEBD0_Z_PEBD_K_Z(
        _QWORD *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // r15
  __int64 v6; // rbx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rdx
  __int64 v12; // rcx
  size_t v13; // rcx
  void *v14; // rax
  unsigned __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  _QWORD *v18; // rdi
  char *v19; // r14
  _QWORD *v20; // rbx

  v5 = Src[2];
  v6 = 0x7FFFFFFFFFFFFFFFLL;
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v9 = Src[3];
  v10 = a2 + v5;
  v11 = (a2 + v5) | 0xF;
  if ( v11 <= 0x7FFFFFFFFFFFFFFFLL && (v12 = v9 >> 1, v9 <= 0x7FFFFFFFFFFFFFFFLL - (v9 >> 1)) )
  {
    v6 = v12 + v9;
    if ( v11 >= v12 + v9 )
      v6 = v11;
    if ( (unsigned __int64)(v6 + 1) < 0x1000 )
    {
      if ( v6 == -1 )
        v18 = nullptr;
      else
        v18 = operator new(v6 + 1);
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
  v18 = (_QWORD *)(((unsigned __int64)v14 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v18 - 1) = v14;
LABEL_15:
  Src[2] = v10;
  v19 = (char *)v18 + v5;
  Src[3] = v6;
  if ( v9 <= 0xF )
  {
    memcpy_0(v18, Src, v5);
    memcpy_0((char *)v18 + v5, a4, Size);
    v19[Size] = 0;
    goto LABEL_22;
  }
  v20 = (_QWORD *)*Src;
  memcpy_0(v18, (const void *)*Src, v5);
  memcpy_0((char *)v18 + v5, a4, Size);
  v19[Size] = 0;
  if ( v9 + 1 >= 0x1000 )
  {
    v16 = *(v20 - 1);
    v15 = v9 + 40;
    if ( (unsigned __int64)v20 - v16 - 8 <= 0x1F )
    {
      v20 = (_QWORD *)*(v20 - 1);
      goto LABEL_19;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v16, v15, v17);
    __debugbreak();
  }
LABEL_19:
  operator delete(v20);
LABEL_22:
  *Src = v18;
  return Src;
}


// ==================== 0x1800191bc: ?_Throw_Cpp_error@std@@YAXH@Z ====================
void __fastcall __noreturn std::_Throw_Cpp_error()
{
  const std::error_category *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  _BYTE pExceptionObject[56]; // [rsp+20h] [rbp-38h] BYREF

  v0 = std::generic_category();
  std::system_error::system_error(
    (std::system_error *)pExceptionObject,
    *(_DWORD *)(v2 + 4 * v1 + 123568),
    v0,
    *(const char **)(v2 + 8 * v1 + 116752));
  throw (std::system_error *)pExceptionObject;
}


// ==================== 0x180019210: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x180019230: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_QWORD *)this + 1) == *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) && *(_DWORD *)a2 == a3;
}


// ==================== 0x180019260: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
bool __fastcall std::error_category::equivalent(
        std::error_category *this,
        unsigned int a2,
        const struct std::error_condition *a3)
{
  __int64 v4; // rax
  _BYTE v6[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = (*(__int64 (__fastcall **)(std::error_category *, _BYTE *, _QWORD))(*(_QWORD *)this + 24LL))(this, v6, a2);
  return *(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) == *(_QWORD *)(*((_QWORD *)a3 + 1) + 8LL)
      && *(_DWORD *)v4 == *(_DWORD *)a3;
}


// ==================== 0x1800192a8: ?generic_category@std@@YAAEBVerror_category@1@XZ ====================
void ***__fastcall std::generic_category()
{
  return &`std::_Immortalize_memcpy_image<std::_Generic_error_category>'::`2'::_Static;
}


// ==================== 0x1800192c0: ?message@_Generic_error_category@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::_Generic_error_category::message(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  int *v4; // rax
  const char *v5; // rdx

  v4 = (int *)&unk_18001C850;
  while ( *v4 != a3 )
  {
    v4 += 4;
    if ( v4 == &load_config_used )
    {
      v5 = "unknown error";
      goto LABEL_6;
    }
  }
  v5 = *((const char **)v4 + 1);
LABEL_6:
  std::string::string(a2, v5);
  return a2;
}


// ==================== 0x180019310: ?name@_Generic_error_category@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Generic_error_category::name(std::_Generic_error_category *this)
{
  return "generic";
}


// ==================== 0x180019440: _alloca_probe ====================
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


// ==================== 0x180019494: __RTDynamicCast_0 ====================
// attributes: thunk
__int64 __fastcall _RTDynamicCast_0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5)
{
  return __RTDynamicCast(a1, a2, a3, a4, a5);
}


// ==================== 0x1800194a0: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18001966d: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18001967f: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x1800196e4: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1 ====================
__int64 `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$1()
{
  return 0;
}


// ==================== 0x180019708: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x18001971a: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x18001972c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x180019795: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x180019808: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x180019860: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x1800198c9: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18001993c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x1800199af: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x1800199d3: `wil::ResultFromException<<lambda_fbce40b8f5bff88613e6784ec0bf8285> >'::`1'::catch$0 ====================
__int64 __fastcall `wil::ResultFromException<<lambda_fbce40b8f5bff88613e6784ec0bf8285> >'::`1'::catch$0(
        wil *a1,
        _DWORD *a2,
        unsigned int a3)
{
  a2[16] = wil::ResultFromCaughtException(a1, a2, a3);
  return 0;
}


// ==================== 0x1800199ff: `std::vector<VirtioSaveState::VirtioQueue,std::allocator<VirtioSaveState::VirtioQueue> >::_Emplace_reallocate<>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<VirtioSaveState::VirtioQueue,std::allocator<VirtioSaveState::VirtioQueue> >::_Emplace_reallocate<>'::`1'::catch$0(
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a1,
        __int64 a2)
{
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    a1,
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180019a29: `std::vector<VmVirtioMemoryStream::MemoryMappedRange,std::allocator<VmVirtioMemoryStream::MemoryMappedRange> >::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &,bool &>'::`1'::catch$9 ====================
void __fastcall __noreturn `std::vector<VmVirtioMemoryStream::MemoryMappedRange,std::allocator<VmVirtioMemoryStream::MemoryMappedRange> >::_Emplace_reallocate<unsigned __int64 &,unsigned __int64 &,bool &>'::`1'::catch$9(
        __int64 a1,
        __int64 a2,
        std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *a3)
{
  std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *v4; // rcx

  std::_Destroy_range<std::allocator<VmVirtioMemoryStream::MemoryMappedRange>>(
    *(struct VmVirtioMemoryStream::MemoryMappedRange **)(a2 + 32),
    *(struct VmVirtioMemoryStream::MemoryMappedRange *const *)(a2 + 56),
    a3);
  std::allocator<VmVirtioMemoryStream::MemoryMappedRange>::deallocate(
    v4,
    *(struct VmVirtioMemoryStream::MemoryMappedRange *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x180019a60: `std::vector<VmVirtioMemoryStream::MemoryMappedRange,std::allocator<VmVirtioMemoryStream::MemoryMappedRange> >::_Emplace_reallocate<VmVirtioMemoryStream::MemoryMappedRange const &>'::`1'::catch$12 ====================
void __fastcall __noreturn `std::vector<VmVirtioMemoryStream::MemoryMappedRange,std::allocator<VmVirtioMemoryStream::MemoryMappedRange> >::_Emplace_reallocate<VmVirtioMemoryStream::MemoryMappedRange const &>'::`1'::catch$12(
        __int64 a1,
        __int64 a2,
        std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *a3)
{
  std::allocator<struct VmVirtioMemoryStream::MemoryMappedRange> *v4; // rcx

  std::_Destroy_range<std::allocator<VmVirtioMemoryStream::MemoryMappedRange>>(
    *(struct VmVirtioMemoryStream::MemoryMappedRange **)(a2 + 48),
    *(struct VmVirtioMemoryStream::MemoryMappedRange *const *)(a2 + 64),
    a3);
  std::allocator<VmVirtioMemoryStream::MemoryMappedRange>::deallocate(
    v4,
    *(struct VmVirtioMemoryStream::MemoryMappedRange *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180019a97: `std::vector<std::pair<unsigned __int64,unsigned __int64>,std::allocator<std::pair<unsigned __int64,unsigned __int64> > >::_Emplace_reallocate<std::pair<unsigned __int64,unsigned __int64> >'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<std::pair<unsigned __int64,unsigned __int64>,std::allocator<std::pair<unsigned __int64,unsigned __int64> > >::_Emplace_reallocate<std::pair<unsigned __int64,unsigned __int64> >'::`1'::catch$0(
        std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *a1,
        __int64 a2)
{
  std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(
    a1,
    *(struct VirtioSaveState::VirtioMsixTableEntry *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180019ac1: `VmVirtioMemoryStream::GetNextBuffer'::`1'::dtor$0 ====================
void __fastcall `VmVirtioMemoryStream::GetNextBuffer'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<unsigned __int64,unsigned __int64>>::~vector<std::pair<unsigned __int64,unsigned __int64>>((std::vector<struct std::pair<unsigned __int64, unsigned __int64>, class std::allocator<struct std::pair<unsigned __int64, unsigned __int64>>> *)(a2 + 48));
}


// ==================== 0x180019ad3: `VmVirtioMemoryStream::MapGuestMemory'::`1'::dtor$0 ====================
void __fastcall `VmVirtioMemoryStream::MapGuestMemory'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VirtioAvailableQueue::~VirtioAvailableQueue((VirtioAvailableQueue *)(a2 + 88));
}


// ==================== 0x180019ae5: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 200));
}


// ==================== 0x180019af7: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> **)(a2 + 128));
  }
}


// ==================== 0x180019b27: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$4 ====================
void __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 136),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
}


// ==================== 0x180019b5b: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 64));
}


// ==================== 0x180019b6d: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$15 ====================
void __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$15(__int64 a1, __int64 a2)
{
  std::_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Tidy_guard<class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> *)(a2 + 112));
}


// ==================== 0x180019b7f: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$16 ====================
void __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Uninitialized_backout_al<class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 176));
}


// ==================== 0x180019b91: `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::catch$18 ====================
__int64 __fastcall `Marshal::FromJson<VirtioSaveState::VirtioState>'::`1'::catch$18(__int64 a1, __int64 a2)
{
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v3; // rbx
  __int64 v4; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *v5; // rsi
  unsigned __int64 v6; // rbx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v7; // rbx
  const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v8; // rdi
  const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *v9; // r14

  *(_OWORD *)(a2 + 136) = 0;
  *(_QWORD *)(a2 + 152) = 0;
  *(_QWORD *)(a2 + 160) = 0;
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 136),
    L"$",
    1u);
  *(_DWORD *)(a2 + 168) = 13;
  *(__m128i *)(a2 + 64) = (__m128i)0LL;
  *(_QWORD *)(a2 + 80) = 0;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
    (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(a2 + 64),
    1u);
  *(_QWORD *)(a2 + 112) = a2 + 64;
  *(_OWORD *)(a2 + 176) = 0;
  v3 = *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)(a2 + 64);
  *(_QWORD *)(a2 + 176) = v3;
  *(_QWORD *)(a2 + 184) = v3;
  *(_QWORD *)(a2 + 192) = a2 + 64;
  std::pair<std::wstring,enum Marshal::UnmarshalError>::pair<std::wstring,enum Marshal::UnmarshalError>(
    v3,
    (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)(a2 + 136));
  v3 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)((char *)v3 + 40);
  *(_QWORD *)(a2 + 72) = v3;
  v4 = *(_QWORD *)(a2 + 128);
  *(_BYTE *)v4 = 0;
  v5 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(v4 + 8);
  *(_QWORD *)(v4 + 8) = 0;
  *(_QWORD *)(v4 + 16) = 0;
  *(_QWORD *)(v4 + 24) = 0;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v3 - *(_QWORD *)(a2 + 64)) >> 3);
  if ( v6 != 0 )
  {
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(v5, v6);
    *(_QWORD *)(a2 + 112) = v5;
    v7 = *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)v5;
    v8 = *(const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)(a2 + 64);
    v9 = *(const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> **)(a2 + 72);
    *(_OWORD *)(a2 + 176) = 0;
    *(_QWORD *)(a2 + 176) = v7;
    *(_QWORD *)(a2 + 184) = v7;
    *(_QWORD *)(a2 + 192) = v5;
    while ( v8 != v9 )
    {
      std::pair<std::wstring,enum Marshal::UnmarshalError>::pair<std::wstring,enum Marshal::UnmarshalError>(v7, v8);
      v7 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)((char *)v7 + 40);
      *(_QWORD *)(a2 + 184) = v7;
      v8 = (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError> *)((char *)v8 + 40);
    }
    *((_QWORD *)v5 + 1) = v7;
  }
  *(_DWORD *)(a2 + 48) |= 1u;
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 64));
  `eh vector destructor iterator'(
    (char *)(a2 + 136),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
  return 0;
}


// ==================== 0x180019d1d: `Marshal::Details::FromJsonGeneric<unsigned __int64>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<unsigned __int64>'::`1'::catch$0(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 80),
    *(Marshal::UnmarshalError *)(a2 + 32));
  return 0;
}


// ==================== 0x180019d4e: `Marshal::Details::FromJsonGeneric<bool>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<bool>'::`1'::catch$0(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 80),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x180019d7f: `wil::ResultFromException<<lambda_dc779a0e66936303001ab47de18cd54e> >'::`1'::dtor$0 ====================
void __fastcall `wil::ResultFromException<<lambda_dc779a0e66936303001ab47de18cd54e> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x180019da3: `wil::ResultFromException<<lambda_b7c3f482ad231389c6988778de44e743> >'::`1'::catch$0 ====================
__int64 __fastcall `wil::ResultFromException<<lambda_b7c3f482ad231389c6988778de44e743> >'::`1'::catch$0(
        wil *a1,
        _DWORD *a2,
        unsigned int a3)
{
  a2[12] = wil::ResultFromCaughtException(a1, a2, a3);
  return 0;
}


// ==================== 0x180019dcf: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)(a2 + 32),
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 72),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x180019e06: `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0(
        std::allocator<unsigned int> *a1,
        __int64 a2)
{
  std::allocator<unsigned int>::deallocate(a1, *(unsigned int *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180019e30: `std::vector<VirtioSaveState::VirtioMsixTableEntry,std::allocator<VirtioSaveState::VirtioMsixTableEntry> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<VirtioSaveState::VirtioMsixTableEntry,std::allocator<VirtioSaveState::VirtioMsixTableEntry> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<struct VirtioSaveState::VirtioMsixTableEntry> *a1,
        __int64 a2)
{
  std::allocator<VirtioSaveState::VirtioMsixTableEntry>::deallocate(
    a1,
    *(struct VirtioSaveState::VirtioMsixTableEntry *const *)(a2 + 32),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x180019e5a: `std::vector<VirtioSaveState::VirtioQueue,std::allocator<VirtioSaveState::VirtioQueue> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<VirtioSaveState::VirtioQueue,std::allocator<VirtioSaveState::VirtioQueue> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a1,
        __int64 a2)
{
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    a1,
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 32),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x180019e84: `std::vector<VirtioQueue,std::allocator<VirtioQueue> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::dtor$1 ====================
void __fastcall `std::vector<VirtioQueue,std::allocator<VirtioQueue> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<VirtioQueue>>::~_Uninitialized_backout_al<std::allocator<VirtioQueue>>((std::_Uninitialized_backout_al<class std::allocator<VirtioQueue>> *)(a2 + 64));
}


// ==================== 0x180019e96: `std::vector<VirtioQueue,std::allocator<VirtioQueue> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$3 ====================
void __fastcall __noreturn `std::vector<VirtioQueue,std::allocator<VirtioQueue> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        struct std::allocator<VirtioQueue> *a3)
{
  std::allocator<class VirtioQueue> *v4; // rcx

  std::_Destroy_range<std::allocator<VirtioQueue>>(*(VirtioQueue **)(a2 + 48), *(VirtioQueue *const *)(a2 + 40), a3);
  std::allocator<VirtioQueue>::deallocate(v4, *(struct VirtioQueue *const *)(a2 + 56), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180019ecd: `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0 ====================
void __fastcall `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::vector<bool>::~vector<bool>(*(std::vector<bool, class std::allocator<bool>> **)(a2 + 40));
}


// ==================== 0x180019edf: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$0 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG>::~DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG>(*(DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_CONFIG> **)(a2 + 80));
}


// ==================== 0x180019ef1: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$1 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  DeviceRegisters<_PCI_EXPRESS_ENHANCED_CAPABILITY_HEADER>::~DeviceRegisters<_PCI_EXPRESS_ENHANCED_CAPABILITY_HEADER>((DeviceRegisters<struct _PCI_EXPRESS_ENHANCED_CAPABILITY_HEADER> *)(*(_QWORD *)(a2 + 80) + 176LL));
}


// ==================== 0x180019f0a: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$2 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS>::~DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS>((DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_MSIX_REGISTERS> *)(*(_QWORD *)(a2 + 80) + 208LL));
}


// ==================== 0x180019f23: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$3 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(*(_QWORD *)(a2 + 80) + 1272LL));
}


// ==================== 0x180019f3c: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$4 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(*(_QWORD *)(a2 + 80) + 1280LL));
}


// ==================== 0x180019f55: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$5 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(*(_QWORD *)(a2 + 80) + 1288LL));
}


// ==================== 0x180019f6e: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$6 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>::~DeviceRegisters<VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS>((DeviceRegisters<struct VmVirtioEmulator::VIRTIO_COMMON_DEVICE_REGISTERS> *)(*(_QWORD *)(a2 + 80) + 1312LL));
}


// ==================== 0x180019f87: `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$7 ====================
void __fastcall `VmVirtioEmulator::VmVirtioEmulator'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::vector<VirtioQueue>::~vector<VirtioQueue>((std::vector<VirtioQueue, class std::allocator<VirtioQueue>> *)(*(_QWORD *)(a2 + 80) + 1408LL));
}


// ==================== 0x180019fa0: `Marshal::Details::ObjectFromJson'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ObjectFromJson'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 280));
}


// ==================== 0x180019fb2: `Marshal::JsonParser::ParseNumber'::`1'::catch$0 ====================
void __fastcall __noreturn `Marshal::JsonParser::ParseNumber'::`1'::catch$0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 44) = 14;
  throw (Marshal::JsonParser::ParseException *)(a2 + 44);
}


// ==================== 0x180019fdd: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x180019fef: `VmVirtioEmulator::RestoreQueues'::`1'::dtor$0 ====================
void __fastcall `VmVirtioEmulator::RestoreQueues'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VirtioSaveState::VirtioState::~VirtioState((VirtioSaveState::VirtioState *)(a2 + 80));
}


// ==================== 0x18001a001: `wil::details::functor_wrapper_void<<lambda_326f9e597443c8a9c0a3a31b01bfcd60> >::Run'::`1'::dtor$1 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_326f9e597443c8a9c0a3a31b01bfcd60> >::Run'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 96));
  }
}


// ==================== 0x18001a02e: `wil::details::functor_wrapper_void<<lambda_6cfde3cff294484be64fb68790685407> >::Run'::`1'::dtor$0 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_6cfde3cff294484be64fb68790685407> >::Run'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::function<void (void *,unsigned char)>::~function<void (void *,unsigned char)>((std::function<void (void *, unsigned char)> *)(a2 + 192));
}


// ==================== 0x18001a040: `wil::details::functor_wrapper_void<<lambda_6cfde3cff294484be64fb68790685407> >::Run'::`1'::dtor$1 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_6cfde3cff294484be64fb68790685407> >::Run'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::function<void (void *,unsigned char)>::~function<void (void *,unsigned char)>((std::function<void (void *, unsigned char)> *)(a2 + 64));
}


// ==================== 0x18001a052: `wil::details::functor_wrapper_void<<lambda_6cfde3cff294484be64fb68790685407> >::Run'::`1'::dtor$2 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_6cfde3cff294484be64fb68790685407> >::Run'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::function<void (void *,unsigned char)>::~function<void (void *,unsigned char)>((std::function<void (void *, unsigned char)> *)(a2 + 128));
}


// ==================== 0x18001a064: `wil::details::functor_wrapper_void<<lambda_b036489492977139d8f8a43fbc35e68e> >::Run'::`1'::dtor$0 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_b036489492977139d8f8a43fbc35e68e> >::Run'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> *)(a2 + 56));
}


// ==================== 0x18001a076: `wil::details::functor_wrapper_void<<lambda_b036489492977139d8f8a43fbc35e68e> >::Run'::`1'::dtor$1 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_b036489492977139d8f8a43fbc35e68e> >::Run'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Marshal::JsonParser::~JsonParser((Marshal::JsonParser *)(a2 + 96));
}


// ==================== 0x18001a088: `wil::details::functor_wrapper_void<<lambda_e49bac1eb0b81e990a3072fad798e0a2> >::Run'::`1'::dtor$0 ====================
void __fastcall `wil::details::functor_wrapper_void<<lambda_e49bac1eb0b81e990a3072fad798e0a2> >::Run'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<VirtioQueue>>::~_Uninitialized_backout_al<std::allocator<VirtioQueue>>((std::_Uninitialized_backout_al<class std::allocator<VirtioQueue>> *)(a2 + 32));
}


// ==================== 0x18001a09a: `Marshal::JsonParser::SkipValue'::`1'::dtor$0 ====================
void __fastcall `Marshal::JsonParser::SkipValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 208));
}


// ==================== 0x18001a0ac: `VmVirtioEmulator::WriteInterceptedBar'::`1'::dtor$0 ====================
void __fastcall `VmVirtioEmulator::WriteInterceptedBar'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::optional<std::lock_guard<std::mutex>>::~optional<std::lock_guard<std::mutex>>((std::optional<class std::lock_guard<class std::mutex>> *)(a2 + 72));
}


// ==================== 0x18001a0be: `VirtioQueue::VirtioQueue'::`1'::dtor$0 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(*(_QWORD *)(a2 + 32) + 40LL));
}


// ==================== 0x18001a0d4: `VirtioQueue::VirtioQueue'::`1'::dtor$1 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::function<void (void *,unsigned char)>::~function<void (void *,unsigned char)>((std::function<void (void *, unsigned char)> *)(*(_QWORD *)(a2 + 32) + 48LL));
}


// ==================== 0x18001a0ea: `VirtioQueue::VirtioQueue'::`1'::dtor$2 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::function<void (void *,unsigned char)>::~function<void (void *,unsigned char)>((std::function<void (void *, unsigned char)> *)(*(_QWORD *)(a2 + 32) + 112LL));
}


// ==================== 0x18001a100: `VirtioQueue::VirtioQueue'::`1'::dtor$3 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::function<void (void *,unsigned char)>::~function<void (void *,unsigned char)>((std::function<void (void *, unsigned char)> *)(*(_QWORD *)(a2 + 32) + 176LL));
}


// ==================== 0x18001a119: `VirtioQueue::VirtioQueue'::`1'::dtor$4 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  VirtioAvailableQueue::~VirtioAvailableQueue((VirtioAvailableQueue *)(*(_QWORD *)(a2 + 32) + 240LL));
}


// ==================== 0x18001a132: `VirtioQueue::VirtioQueue'::`1'::dtor$5 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::tuple<gsl::span<_VIRTIO_QUEUE_DESCRIPTOR,-1>,wil::com_ptr_t<IUnknown,wil::err_exception_policy>>::~tuple<gsl::span<_VIRTIO_QUEUE_DESCRIPTOR,-1>,wil::com_ptr_t<IUnknown,wil::err_exception_policy>>((std::tuple<class gsl::span<struct _VIRTIO_QUEUE_DESCRIPTOR, -1>, class wil::com_ptr_t<IUnknown, struct wil::err_exception_policy>> *)(*(_QWORD *)(a2 + 32) + 280LL));
}


// ==================== 0x18001a14b: `VirtioQueue::VirtioQueue'::`1'::dtor$6 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  VirtioAvailableQueue::~VirtioAvailableQueue((VirtioAvailableQueue *)(*(_QWORD *)(a2 + 32) + 304LL));
}


// ==================== 0x18001a164: `VirtioQueue::VirtioQueue'::`1'::dtor$7 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::list<VmVirtioMemoryStreamWithContext<VirtioQueue::AsyncData>>::~list<VmVirtioMemoryStreamWithContext<VirtioQueue::AsyncData>>((std::list<class VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData>, class std::allocator<class VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData>>> *)(*(_QWORD *)(a2 + 32) + 376LL));
}


// ==================== 0x18001a17d: `VirtioQueue::VirtioQueue'::`1'::dtor$8 ====================
__int64 __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  return ??1?$unique_any_t_V?$event_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil___wil__QEAA_XZ(*(_QWORD *)(a2 + 32) + 400LL);
}


// ==================== 0x18001a196: `VirtioQueue::VirtioQueue'::`1'::dtor$9 ====================
void __fastcall `VirtioQueue::VirtioQueue'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 32) + 416LL));
}


// ==================== 0x18001a1af: `<lambda_a362d77567c9cec7dffdfa06489d69e0>::operator()'::`1'::catch$0 ====================
__int64 __fastcall `<lambda_a362d77567c9cec7dffdfa06489d69e0>::operator()'::`1'::catch$0(
        __int64 a1,
        wil::details::in1diag3 **a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(a2[5], a2, a3, a4);
  return 0;
}


// ==================== 0x18001a1dd: `<lambda_b7c3f482ad231389c6988778de44e743>::operator()'::`1'::dtor$0 ====================
void __fastcall `<lambda_b7c3f482ad231389c6988778de44e743>::operator()'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>((std::lock_guard<class std::mutex> *)(a2 + 48));
}


// ==================== 0x18001a1ef: `<lambda_b7c3f482ad231389c6988778de44e743>::operator()'::`1'::dtor$2 ====================
void __fastcall `<lambda_b7c3f482ad231389c6988778de44e743>::operator()'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<VmVirtioMemoryStreamWithContext<VirtioQueue::AsyncData>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<VmVirtioMemoryStreamWithContext<VirtioQueue::AsyncData>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_List_node<class VmVirtioMemoryStreamWithContext<struct VirtioQueue::AsyncData>, void *>>> *)(a2 + 32));
}


// ==================== 0x18001a201: `VirtioQueue::GetDescriptorMemory'::`1'::dtor$0 ====================
void __fastcall `VirtioQueue::GetDescriptorMemory'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 64));
}


// ==================== 0x18001a213: `VirtioQueue::IoThreadCompleteDescriptor'::`1'::dtor$0 ====================
void __fastcall `VirtioQueue::IoThreadCompleteDescriptor'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::lock_guard<std::mutex>::~lock_guard<std::mutex>((std::lock_guard<class std::mutex> *)(a2 + 32));
}


// ==================== 0x18001a225: `VirtioQueue::IoThreadProcessDescriptor'::`1'::dtor$0 ====================
__int64 __fastcall `VirtioQueue::IoThreadProcessDescriptor'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_c83bffdc3e9b4be398aac629b5a38faf> >::~lambda_call<<lambda_c83bffdc3e9b4be398aac629b5a38faf> >(a2 + 48);
}


// ==================== 0x18001a237: `VirtioQueue::Start'::`1'::dtor$0 ====================
__int64 __fastcall `VirtioQueue::Start'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_daeeee3db331c2fa94a0cd38f0110971> >::~lambda_call<<lambda_daeeee3db331c2fa94a0cd38f0110971> >(a2 + 80);
}


// ==================== 0x18001a249: `VirtioQueue::Start'::`1'::dtor$1 ====================
void __fastcall `VirtioQueue::Start'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 120));
}


// ==================== 0x18001a25b: `std::_System_error::_System_error'::`1'::dtor$5 ====================
void __fastcall `std::_System_error::_System_error'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::string::~string(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 80));
}


// ==================== 0x18001a26d: `std::_System_error::_System_error'::`1'::dtor$6 ====================
void __fastcall `std::_System_error::_System_error'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 96));
}


// ==================== 0x18001a27f: `std::system_error::system_error'::`1'::dtor$0 ====================
void __fastcall `std::system_error::system_error'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 48));
}

