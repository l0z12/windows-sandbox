// Binary: p9np.dll
// Group:  p9np.c
// Functions: 536

// ==================== 0x180001010: ??$Write@U?$_tlgWrapperByVal@$07@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<8> *a6,
        const struct _tlgWrapperByVal<4> *a7,
        const char **a8,
        const struct _tlgWrapperByVal<4> *a9,
        const char **a10,
        const struct _tlgWrapperByVal<4> *a11,
        const struct _tlgWrapSz<unsigned short> *a12,
        const struct _tlgWrapperByVal<4> *a13,
        const char **a14,
        const struct _tlgWrapperByVal<4> *a15,
        const char **a16,
        const struct _tlgWrapSz<unsigned short> *a17,
        const struct _tlgWrapperByVal<4> *a18,
        const char **a19,
        const struct _tlgWrapSz<unsigned short> *a20)
{
  __int64 v20; // r8
  _WORD *v21; // rax
  __int64 v22; // r9
  bool v23; // zf
  int v24; // r9d
  int v25; // r10d
  const char *v26; // r9
  __int64 v27; // rax
  int v28; // eax
  _WORD *v29; // r9
  __int64 v30; // rax
  int v31; // eax
  const char *v32; // r9
  __int64 v33; // rax
  int v34; // eax
  const char *v35; // r9
  __int64 v36; // rax
  int v37; // eax
  _WORD *v38; // r9
  __int64 v39; // rax
  const char *v40; // r9
  __int64 v41; // rax
  int v42; // eax
  const char *v43; // r9
  int v44; // r8d
  struct _EVENT_DATA_DESCRIPTOR v46; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v47; // [rsp+50h] [rbp-B0h]
  __int64 v48; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<8> *v49; // [rsp+60h] [rbp-A0h]
  __int64 v50; // [rsp+68h] [rbp-98h]
  const struct _tlgWrapperByVal<4> *v51; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h]
  const char *v53; // [rsp+80h] [rbp-80h]
  int v54; // [rsp+88h] [rbp-78h]
  int v55; // [rsp+8Ch] [rbp-74h]
  const struct _tlgWrapperByVal<4> *v56; // [rsp+90h] [rbp-70h]
  __int64 v57; // [rsp+98h] [rbp-68h]
  const char *v58; // [rsp+A0h] [rbp-60h]
  int v59; // [rsp+A8h] [rbp-58h]
  int v60; // [rsp+ACh] [rbp-54h]
  const struct _tlgWrapperByVal<4> *v61; // [rsp+B0h] [rbp-50h]
  __int64 v62; // [rsp+B8h] [rbp-48h]
  _WORD *v63; // [rsp+C0h] [rbp-40h]
  int v64; // [rsp+C8h] [rbp-38h]
  int v65; // [rsp+CCh] [rbp-34h]
  const struct _tlgWrapperByVal<4> *v66; // [rsp+D0h] [rbp-30h]
  __int64 v67; // [rsp+D8h] [rbp-28h]
  const char *v68; // [rsp+E0h] [rbp-20h]
  int v69; // [rsp+E8h] [rbp-18h]
  int v70; // [rsp+ECh] [rbp-14h]
  const struct _tlgWrapperByVal<4> *v71; // [rsp+F0h] [rbp-10h]
  __int64 v72; // [rsp+F8h] [rbp-8h]
  const char *v73; // [rsp+100h] [rbp+0h]
  int v74; // [rsp+108h] [rbp+8h]
  int v75; // [rsp+10Ch] [rbp+Ch]
  _WORD *v76; // [rsp+110h] [rbp+10h]
  int v77; // [rsp+118h] [rbp+18h]
  int v78; // [rsp+11Ch] [rbp+1Ch]
  const struct _tlgWrapperByVal<4> *v79; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+128h] [rbp+28h]
  const char *v81; // [rsp+130h] [rbp+30h]
  int v82; // [rsp+138h] [rbp+38h]
  int v83; // [rsp+13Ch] [rbp+3Ch]
  _WORD *v84; // [rsp+140h] [rbp+40h]
  int v85; // [rsp+148h] [rbp+48h]
  int v86; // [rsp+14Ch] [rbp+4Ch]

  v20 = -1;
  v21 = *(_WORD **)a20;
  if ( *(_QWORD *)a20 != 0 )
  {
    v22 = -1;
    do
      v23 = v21[++v22] == 0;
    while ( !v23 );
    v24 = 2 * v22 + 2;
    v25 = 2;
  }
  else
  {
    v25 = 2;
    v21 = &unk_180015BE0;
    v24 = 2;
  }
  v84 = v21;
  v85 = v24;
  v86 = 0;
  v26 = *a19;
  if ( *a19 != nullptr )
  {
    v27 = -1;
    do
      ++v27;
    while ( v26[v27] != 0 );
    v28 = v27 + 1;
  }
  else
  {
    v26 = Src;
    v28 = 1;
  }
  v82 = v28;
  v79 = a18;
  v81 = v26;
  v83 = 0;
  v80 = 4;
  v29 = *(_WORD **)a17;
  if ( *(_QWORD *)a17 != 0 )
  {
    v30 = -1;
    do
      v23 = v29[++v30] == 0;
    while ( !v23 );
    v31 = 2 * v30 + 2;
  }
  else
  {
    v29 = &unk_180015BE0;
    v31 = 2;
  }
  v77 = v31;
  v76 = v29;
  v78 = 0;
  v32 = *a16;
  if ( *a16 != nullptr )
  {
    v33 = -1;
    do
      ++v33;
    while ( v32[v33] != 0 );
    v34 = v33 + 1;
  }
  else
  {
    v32 = Src;
    v34 = 1;
  }
  v74 = v34;
  v71 = a15;
  v73 = v32;
  v75 = 0;
  v72 = 4;
  v35 = *a14;
  if ( *a14 != nullptr )
  {
    v36 = -1;
    do
      ++v36;
    while ( v35[v36] != 0 );
    v37 = v36 + 1;
  }
  else
  {
    v35 = Src;
    v37 = 1;
  }
  v69 = v37;
  v66 = a13;
  v68 = v35;
  v70 = 0;
  v67 = 4;
  v38 = *(_WORD **)a12;
  if ( *(_QWORD *)a12 != 0 )
  {
    v39 = -1;
    do
      v23 = v38[++v39] == 0;
    while ( !v23 );
    v25 = 2 * v39 + 2;
  }
  else
  {
    v38 = &unk_180015BE0;
  }
  v61 = a11;
  v63 = v38;
  v64 = v25;
  v65 = 0;
  v40 = *a10;
  v62 = 4;
  if ( v40 != nullptr )
  {
    v41 = -1;
    do
      ++v41;
    while ( v40[v41] != 0 );
    v42 = v41 + 1;
  }
  else
  {
    v40 = Src;
    v42 = 1;
  }
  v59 = v42;
  v56 = a9;
  v58 = v40;
  v60 = 0;
  v57 = 4;
  v43 = *a8;
  if ( *a8 != nullptr )
  {
    do
      ++v20;
    while ( v43[v20] != 0 );
    v44 = v20 + 1;
  }
  else
  {
    v43 = Src;
    v44 = 1;
  }
  v51 = a7;
  v49 = a6;
  v47 = a5;
  v53 = v43;
  v54 = v44;
  v55 = 0;
  v52 = 4;
  v50 = 8;
  v48 = 8;
  return tlgWriteTransfer_EventWriteTransfer((int)a1, (int)a2, 0, 0, 0x12u, &v46);
}


// ==================== 0x1800012e0: ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@D@@U2@U3@U2@U?$_tlgWrapSz@G@@U2@U3@U2@U3@U4@U2@U3@U4@U2@U2@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@D@@454AEBU?$_tlgWrapSz@G@@45456456445@Z ====================
static __int64 __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
        const struct _tlgProvider_t *a1,
        const void *a2,
        const _GUID *a3,
        const _GUID *a4,
        const struct _tlgWrapperByVal<8> *a5,
        const struct _tlgWrapperByVal<4> *a6,
        const char **a7,
        const struct _tlgWrapperByVal<4> *a8,
        const char **a9,
        const struct _tlgWrapperByVal<4> *a10,
        const struct _tlgWrapSz<unsigned short> *a11,
        const struct _tlgWrapperByVal<4> *a12,
        const char **a13,
        const struct _tlgWrapperByVal<4> *a14,
        const char **a15,
        const struct _tlgWrapSz<unsigned short> *a16,
        const struct _tlgWrapperByVal<4> *a17,
        const char **a18,
        const struct _tlgWrapSz<unsigned short> *a19,
        const struct _tlgWrapperByVal<4> *a20,
        const struct _tlgWrapperByVal<4> *a21,
        const char **a22)
{
  int v22; // r11d
  __int64 v23; // rdx
  const char *v24; // r8
  __int64 v25; // rax
  int v26; // eax
  int v27; // r9d
  _WORD *v28; // r8
  __int64 v29; // rax
  int v30; // eax
  const char *v31; // r8
  __int64 v32; // rax
  int v33; // eax
  _WORD *v34; // r8
  __int64 v35; // rax
  int v36; // eax
  const char *v37; // r8
  __int64 v38; // rax
  int v39; // eax
  const char *v40; // r8
  __int64 v41; // rax
  int v42; // eax
  _WORD *v43; // r8
  __int64 v44; // rax
  const char *v45; // r8
  __int64 v46; // rax
  int v47; // eax
  const char *v48; // r8
  int v49; // edx
  struct _EVENT_DATA_DESCRIPTOR v51; // [rsp+30h] [rbp-D0h] BYREF
  const struct _tlgWrapperByVal<8> *v52; // [rsp+50h] [rbp-B0h]
  __int64 v53; // [rsp+58h] [rbp-A8h]
  const struct _tlgWrapperByVal<4> *v54; // [rsp+60h] [rbp-A0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  const char *v56; // [rsp+70h] [rbp-90h]
  int v57; // [rsp+78h] [rbp-88h]
  int v58; // [rsp+7Ch] [rbp-84h]
  const struct _tlgWrapperByVal<4> *v59; // [rsp+80h] [rbp-80h]
  __int64 v60; // [rsp+88h] [rbp-78h]
  const char *v61; // [rsp+90h] [rbp-70h]
  int v62; // [rsp+98h] [rbp-68h]
  int v63; // [rsp+9Ch] [rbp-64h]
  const struct _tlgWrapperByVal<4> *v64; // [rsp+A0h] [rbp-60h]
  __int64 v65; // [rsp+A8h] [rbp-58h]
  _WORD *v66; // [rsp+B0h] [rbp-50h]
  int v67; // [rsp+B8h] [rbp-48h]
  int v68; // [rsp+BCh] [rbp-44h]
  const struct _tlgWrapperByVal<4> *v69; // [rsp+C0h] [rbp-40h]
  __int64 v70; // [rsp+C8h] [rbp-38h]
  const char *v71; // [rsp+D0h] [rbp-30h]
  int v72; // [rsp+D8h] [rbp-28h]
  int v73; // [rsp+DCh] [rbp-24h]
  const struct _tlgWrapperByVal<4> *v74; // [rsp+E0h] [rbp-20h]
  __int64 v75; // [rsp+E8h] [rbp-18h]
  const char *v76; // [rsp+F0h] [rbp-10h]
  int v77; // [rsp+F8h] [rbp-8h]
  int v78; // [rsp+FCh] [rbp-4h]
  _WORD *v79; // [rsp+100h] [rbp+0h]
  int v80; // [rsp+108h] [rbp+8h]
  int v81; // [rsp+10Ch] [rbp+Ch]
  const struct _tlgWrapperByVal<4> *v82; // [rsp+110h] [rbp+10h]
  __int64 v83; // [rsp+118h] [rbp+18h]
  const char *v84; // [rsp+120h] [rbp+20h]
  int v85; // [rsp+128h] [rbp+28h]
  int v86; // [rsp+12Ch] [rbp+2Ch]
  _WORD *v87; // [rsp+130h] [rbp+30h]
  int v88; // [rsp+138h] [rbp+38h]
  int v89; // [rsp+13Ch] [rbp+3Ch]
  const struct _tlgWrapperByVal<4> *v90; // [rsp+140h] [rbp+40h]
  __int64 v91; // [rsp+148h] [rbp+48h]
  const struct _tlgWrapperByVal<4> *v92; // [rsp+150h] [rbp+50h]
  __int64 v93; // [rsp+158h] [rbp+58h]
  const char *v94; // [rsp+160h] [rbp+60h]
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
    while ( v24[v25] != 0 );
    v26 = v25 + 1;
  }
  else
  {
    v24 = Src;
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
    v28 = &unk_180015BE0;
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
    while ( v31[v32] != 0 );
    v33 = v32 + 1;
  }
  else
  {
    v31 = Src;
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
    v34 = &unk_180015BE0;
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
    while ( v37[v38] != 0 );
    v39 = v38 + 1;
  }
  else
  {
    v37 = Src;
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
    while ( v40[v41] != 0 );
    v42 = v41 + 1;
  }
  else
  {
    v40 = Src;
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
    v43 = &unk_180015BE0;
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
    while ( v45[v46] != 0 );
    v47 = v46 + 1;
  }
  else
  {
    v45 = Src;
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
    while ( v48[v23] != 0 );
    v49 = v23 + 1;
  }
  else
  {
    v48 = Src;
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


// ==================== 0x1800019b0: `dynamic atexit destructor for 'init_atexit'' ====================
int `dynamic atexit destructor for 'init_atexit''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'init_atexit''_0);
}


// ==================== 0x1800019f0: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001a14: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001a24: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001a40: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001a70: dllmain_crt_dispatch ====================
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


// ==================== 0x180001ac8: dllmain_crt_process_attach ====================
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


// ==================== 0x180001be0: dllmain_crt_process_detach ====================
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


// ==================== 0x180001c68: dllmain_dispatch ====================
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
      JUMPOUT(0x180001D46LL);
  }
  return v7;
}


// ==================== 0x180001da0: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001e14: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180001e54: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180001e90: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x180001eac: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x180001edc: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x180001ef8: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180001f60: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180001f98: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180001fb4: __scrt_initialize_crt ====================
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


// ==================== 0x180001ff4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000207ELL);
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


// ==================== 0x180002088: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180002128: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002154: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002184: _onexit ====================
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


// ==================== 0x1800021c4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800021e4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000221c: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180002260: sprintf_s ====================
int sprintf_s(char *const Buffer, const size_t BufferCount, const char *const Format, ...)
{
  unsigned __int64 *v6; // rax
  int result; // eax
  va_list va; // [rsp+88h] [rbp+20h] BYREF

  va_start(va, Format);
  v6 = _local_stdio_printf_options();
  result = o___stdio_common_vsprintf_s_0(*v6, Buffer, BufferCount, Format, 0, (__int64 *)va);
  if ( result < 0 )
    return -1;
  return result;
}


// ==================== 0x1800022b8: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x1800022dc: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x1800023f8: capture_previous_context ====================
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


// ==================== 0x180002484: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002490: __isa_available_init ====================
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


// ==================== 0x1800026fc: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x180002710: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180002724: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002748: __scrt_get_dyn_tls_init_callback ====================
void *_scrt_get_dyn_tls_init_callback()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002758: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002768: __scrt_fastfail ====================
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


// ==================== 0x180002958: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002964: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002978: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x1800029a0: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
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


// ==================== 0x180002a8a: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002a96: ___lc_codepage_func ====================
// attributes: thunk
unsigned int __cdecl __lc_codepage_func()
{
  return _o____lc_codepage_func();
}


// ==================== 0x180002aa2: _o____lc_locale_name_func_0 ====================
// attributes: thunk
__int64 o____lc_locale_name_func_0()
{
  return _o____lc_locale_name_func();
}


// ==================== 0x180002aae: _o____mb_cur_max_func_0 ====================
// attributes: thunk
__int64 o____mb_cur_max_func_0()
{
  return _o____mb_cur_max_func();
}


// ==================== 0x180002aba: _o___pctype_func_0 ====================
// attributes: thunk
__int64 o___pctype_func_0()
{
  return _o___pctype_func();
}


// ==================== 0x180002ac6: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002ad2: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002ade: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002aea: _o___stdio_common_vsprintf_s_0 ====================
// attributes: thunk
__int64 __fastcall o___stdio_common_vsprintf_s_0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  return _o___stdio_common_vsprintf_s(a1, a2, a3, a4, a5, a6);
}


// ==================== 0x180002af6: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002b02: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002b0e: _calloc_base ====================
// attributes: thunk
void *__cdecl calloc_base(size_t Count, size_t Size)
{
  return _o__calloc_base(Count, Size);
}


// ==================== 0x180002b1a: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002b26: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002b32: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002b3e: _dclass ====================
// attributes: thunk
__int16 __cdecl dclass(double X)
{
  return _dclass(X);
}


// ==================== 0x180002b4a: _o__errno_0 ====================
// attributes: thunk
__int64 o__errno_0()
{
  return _o__errno();
}


// ==================== 0x180002b56: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002b62: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002b6e: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002b7a: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002b86: _o__ldclass_0 ====================
// attributes: thunk
__int16 __cdecl o__ldclass_0(long double X)
{
  return _ldclass(X);
}


// ==================== 0x180002ba0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002bac: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002bb8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002bc4: _wcsdup ====================
// attributes: thunk
wchar_t *__cdecl wcsdup(const wchar_t *String)
{
  return _o__wcsdup(String);
}


// ==================== 0x180002bd0: abort ====================
// attributes: thunk
void __cdecl __noreturn abort()
{
  __imp_abort();
}


// ==================== 0x180002bdc: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002be8: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002bf4: _o_setlocale_0 ====================
// attributes: thunk
__int64 o_setlocale_0()
{
  return _o_setlocale();
}


// ==================== 0x180002c0c: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002c24: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002c30: _vsnwprintf ====================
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


// ==================== 0x180002c98: WINRT_IMPL_HeapFree ====================
// attributes: thunk
BOOL __stdcall WINRT_IMPL_HeapFree(HANDLE hHeap, DWORD dwFlags, LPVOID lpMem)
{
  return HeapFree(hHeap, dwFlags, lpMem);
}


// ==================== 0x180002ca4: FormatMessageW_0 ====================
// attributes: thunk
DWORD __stdcall FormatMessageW_0(
        DWORD dwFlags,
        LPCVOID lpSource,
        DWORD dwMessageId,
        DWORD dwLanguageId,
        LPWSTR lpBuffer,
        DWORD nSize,
        va_list *Arguments)
{
  return FormatMessageW(dwFlags, lpSource, dwMessageId, dwLanguageId, lpBuffer, nSize, Arguments);
}


// ==================== 0x180002cb0: WINRT_IMPL_HeapAlloc ====================
// attributes: thunk
LPVOID __stdcall WINRT_IMPL_HeapAlloc(HANDLE hHeap, DWORD dwFlags, SIZE_T dwBytes)
{
  return HeapAlloc(hHeap, dwFlags, dwBytes);
}


// ==================== 0x180002cbc: WINRT_IMPL_GetProcessHeap ====================
// attributes: thunk
HANDLE __stdcall WINRT_IMPL_GetProcessHeap()
{
  return GetProcessHeap();
}


// ==================== 0x180002ce0: __scrt_initialize_thread_safe_statics ====================
__int64 _scrt_initialize_thread_safe_statics()
{
  HMODULE ModuleHandleW; // rbx
  int (*ProcAddress)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int); // rdi
  void (*v2)(_RTL_CONDITION_VARIABLE *); // rax

  InitializeCriticalSectionAndSpinCount(&_Tss_mutex, 0xFA0u);
  ModuleHandleW = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if ( ModuleHandleW == nullptr )
  {
    ModuleHandleW = GetModuleHandleW(L"kernel32.dll");
    if ( ModuleHandleW == nullptr )
      goto LABEL_9;
  }
  ProcAddress = (int (*)(_RTL_CONDITION_VARIABLE *, _RTL_CRITICAL_SECTION *, unsigned int))GetProcAddress(
                                                                                             ModuleHandleW,
                                                                                             "SleepConditionVariableCS");
  v2 = (void (*)(_RTL_CONDITION_VARIABLE *))GetProcAddress(ModuleHandleW, "WakeAllConditionVariable");
  if ( ProcAddress != nullptr && v2 != nullptr )
  {
    g_sleep_condition_variable_cs = ProcAddress;
    g_wake_all_condition_variable = v2;
    goto LABEL_7;
  }
  _Tss_event = CreateEventW(nullptr, true, false, nullptr);
  if ( _Tss_event == nullptr )
  {
LABEL_9:
    _scrt_fastfail(7u);
    JUMPOUT(0x180002DAFLL);
  }
LABEL_7:
  if ( _scrt_initialize_onexit_tables(0) == 0 )
    goto LABEL_9;
  atexit(_scrt_uninitialize_thread_safe_statics);
  return 0;
}


// ==================== 0x180002dc0: __scrt_uninitialize_thread_safe_statics ====================
void __fastcall _scrt_uninitialize_thread_safe_statics()
{
  DeleteCriticalSection(&_Tss_mutex);
  if ( _Tss_event != nullptr )
    CloseHandle(_Tss_event);
}


// ==================== 0x180002df0: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002dfc: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002e05: SetErrorInfo_0 ====================
// attributes: thunk
HRESULT __stdcall SetErrorInfo_0(ULONG dwReserved, IErrorInfo *perrinfo)
{
  return SetErrorInfo(dwReserved, perrinfo);
}


// ==================== 0x180002e11: SysStringLen_0 ====================
// attributes: thunk
UINT __stdcall SysStringLen_0(BSTR pbstr)
{
  return SysStringLen(pbstr);
}


// ==================== 0x180002e1d: WINRT_IMPL_SysFreeString ====================
// attributes: thunk
void __stdcall WINRT_IMPL_SysFreeString(BSTR bstrString)
{
  SysFreeString(bstrString);
}


// ==================== 0x180002e2c: ??$?0$00X@?$unique_ptr@XUprocess_heap_deleter@wil@@@wistd@@QEAA@PEAX@Z ====================
struct wistd::unique_ptr<void, struct wil::process_heap_deleter> *__fastcall wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
        wistd::unique_ptr<void, struct wil::process_heap_deleter> *this,
        void *a2)
{
  *(_QWORD *)this = a2;
  return this;
}


// ==================== 0x180002e3c: ??$?8XUprocess_heap_deleter@wil@@@wistd@@YA_NAEBV?$unique_ptr@XUprocess_heap_deleter@wil@@@0@$$T@Z ====================
bool __fastcall wistd::operator==<void,wil::process_heap_deleter>(_QWORD *a1)
{
  return *a1 == 0;
}


// ==================== 0x180002e4c: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
        enum wil::details::ReportFailureOptions a10)
{
  wil::details::ReportFailure_Return<1>(this, a2, a3, a4, a5, a6, a7, a8, a9, a10);
}


// ==================== 0x180002e58: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180002ea0: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<3,0>(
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
  const char *v10; // [rsp+20h] [rbp-38h]
  const unsigned __int16 *v11; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<3>(this, a2, a3, a4, v10, a6, a7, a8, v11, v12);
}


// ==================== 0x180002ed8: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  int v10; // edx
  const char *v11; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  const char *v13; // [rsp+20h] [rbp-48h]
  void *v14; // [rsp+30h] [rbp-38h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-20h]
  _DWORD v17[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                    a4,
                    v12,
                    a6,
                    v14);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v17[0] = LastErrorFail;
  v17[2] = 0;
  v17[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail, v10);
  wil::details::ReportFailure_Base<3,0>(
    this,
    (void *)v7,
    (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
    v11,
    v13,
    a6,
    v17,
    nullptr,
    v15,
    v16);
}


// ==================== 0x180002f54: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastErrorHr<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int LastErrorFail; // eax
  int v10; // edx
  unsigned int v11; // ebx
  const char *v12; // r9
  const char *v14; // [rsp+20h] [rbp-48h]
  const char *v15; // [rsp+20h] [rbp-48h]
  void *v16; // [rsp+30h] [rbp-38h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-28h]
  enum wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-20h]
  _DWORD v19[4]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6, v16);
  v11 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v11 = (unsigned __int16)LastErrorFail | 0x80070000;
  v19[0] = v11;
  v19[2] = 0;
  v19[1] = wil::details::HrToNtStatus((wil::details *)v11, v10);
  wil::details::ReportFailure_Base<1,0>(this, (void *)v7, a3, v12, v15, a6, v19, nullptr, v17, v18);
  return v11;
}


// ==================== 0x180002ff0: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  enum wil::details::ReportFailureOptions v12; // [rsp+48h] [rbp-20h]
  _DWORD v13[6]; // [rsp+50h] [rbp-18h] BYREF

  v13[0] = (_DWORD)a7;
  v13[2] = 0;
  v13[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<1,0>(v9, (void *)(unsigned int)v7, v8, v7, v10, a6, v13, nullptr, v11, v12);
}


// ==================== 0x180003048: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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
  v11[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  v11[2] = 0;
  wil::details::ReportFailure_Base<2,0>(v10, (void *)v7, v8, v9, a5, a6, v11, nullptr);
}


// ==================== 0x1800030b0: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<3>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7,
        int a8)
{
  const char *v8; // r9
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-20h]
  _DWORD v14[6]; // [rsp+50h] [rbp-18h] BYREF

  v14[0] = (_DWORD)a7;
  v14[2] = 0;
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7, (int)a2);
  wil::details::ReportFailure_Base<3,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v14, nullptr, v12, v13);
}


// ==================== 0x180003104: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<3>(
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
  unsigned int v11; // esi
  const struct wil::FailureInfo *v13; // rdx
  void *v14; // [rsp+30h] [rbp-1508h]
  const unsigned __int16 *v15; // [rsp+48h] [rbp-14F0h]
  unsigned __int16 *v16; // [rsp+58h] [rbp-14E0h]
  char *v17; // [rsp+68h] [rbp-14D0h]
  struct wil::FailureInfo *v18; // [rsp+78h] [rbp-14C0h]
  unsigned __int64 v19[20]; // [rsp+80h] [rbp-14B8h] BYREF
  unsigned __int64 v20[128]; // [rsp+120h] [rbp-1418h] BYREF
  WCHAR OutputString[2060]; // [rsp+520h] [rbp-1018h] BYREF

  v11 = (unsigned int)a2;
  memset_0(v19, 0, 0x98u);
  LODWORD(v14) = 3;
  wil::details::LogFailure(
    this,
    (void *)v11,
    a3,
    nullptr,
    nullptr,
    a6,
    v14,
    (enum wil::FailureType)a7,
    a8,
    v15,
    OutputString,
    v16,
    (unsigned __int64)v20,
    v17,
    (unsigned __int64)v19,
    v18);
  wil::details::WilFailFast((wil::details *)v19, v13);
}


// ==================== 0x1800031b8: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall wil::details::ReportFailure_Return<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        const char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8)
{
  unsigned int v9; // esi
  const struct wil::FailureInfo *v11; // rdx
  void *v12; // [rsp+30h] [rbp-1518h]
  const unsigned __int16 *v13; // [rsp+48h] [rbp-1500h]
  unsigned __int16 *v14; // [rsp+58h] [rbp-14F0h]
  char *v15; // [rsp+68h] [rbp-14E0h]
  struct wil::FailureInfo *v16; // [rsp+78h] [rbp-14D0h]
  _BYTE v17[160]; // [rsp+80h] [rbp-14C8h] BYREF
  unsigned __int64 v18[128]; // [rsp+120h] [rbp-1428h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1028h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v17, 0, 0x98u);
  LODWORD(v12) = 1;
  wil::details::LogFailure(
    this,
    (void *)v9,
    a3,
    nullptr,
    nullptr,
    a6,
    v12,
    (enum wil::FailureType)a7,
    a8,
    v13,
    OutputString,
    v14,
    (unsigned __int64)v18,
    v15,
    (unsigned __int64)v17,
    v16);
  if ( (v17[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v17, v11);
}


// ==================== 0x1800032ac: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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
  unsigned int v9; // ebp
  const struct wil::FailureInfo *v12; // rdx
  void *v13; // [rsp+30h] [rbp-1538h]
  const unsigned __int16 *v14; // [rsp+48h] [rbp-1520h]
  unsigned __int16 *v15; // [rsp+58h] [rbp-1510h]
  char *v16; // [rsp+68h] [rbp-1500h]
  struct wil::FailureInfo *v17; // [rsp+78h] [rbp-14F0h]
  _BYTE v18[160]; // [rsp+80h] [rbp-14E8h] BYREF
  unsigned __int64 v19[128]; // [rsp+120h] [rbp-1448h] BYREF
  WCHAR OutputString[2048]; // [rsp+520h] [rbp-1048h] BYREF

  v9 = (unsigned int)a2;
  memset_0(v18, 0, 0x98u);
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
    v15,
    (unsigned __int64)v19,
    v16,
    (unsigned __int64)v18,
    v17);
  if ( (v18[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v18, v12);
}


// ==================== 0x1800033a8: ??$WriteResultString@PEBD@details@wil@@YAPEAEPEAE0PEBDPEAPEBD@Z ====================
wil::details *__fastcall wil::details::WriteResultString<char const *>(
        wil::details *this,
        const char *a2,
        wil::details *a3,
        char *a4)
{
  rsize_t v6; // rax
  const void *v7; // r8
  __int64 v8; // rdx
  rsize_t v9; // rdx
  rsize_t v10; // rsi

  if ( this != (wil::details *)a2
    && a3 != nullptr
    && *(_BYTE *)a3 != 0
    && (v6 = wil::details::ResultStringSize(a3, a2), v9 = v8 - (_QWORD)this, v10 = v6, v9 >= v6) )
  {
    memcpy_s(this, v9, v7, v6);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v10);
  }
  else
  {
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x18000341c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
wil::details *__fastcall wil::details::WriteResultString<unsigned short const *>(
        wil::details *this,
        const unsigned __int16 *a2,
        wil::details *a3,
        unsigned __int16 *a4)
{
  rsize_t v6; // rax
  const void *v7; // r8
  __int64 v8; // r10
  rsize_t v9; // r10
  rsize_t v10; // rsi

  if ( this != (wil::details *)a2
    && a3 != nullptr
    && *(_WORD *)a3 != 0
    && (v6 = wil::details::ResultStringSize(a3, a2), v9 = v8 - (_QWORD)this, v10 = v6, v9 >= v6) )
  {
    memcpy_s(this, v9, v7, v6);
    if ( a4 != nullptr )
      *(_QWORD *)a4 = this;
    return (wil::details *)((char *)this + v10);
  }
  else
  {
    if ( a4 != nullptr )
      *(_QWORD *)a4 = 0;
    return this;
  }
}


// ==================== 0x18000389c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
static __int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Acquire(
        const char *a1,
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> **a2)
{
  DWORD CurrentProcessId; // eax
  HANDLE Mutex; // rax
  wil::details *v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  bool v7; // dl
  bool *v8; // r9
  int ValueInternal; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v12; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-E0h]
  int v16; // [rsp+20h] [rbp-E0h]
  unsigned __int64 v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD v19[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR Name[264]; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+178h]

  *a2 = nullptr;
  CurrentProcessId = GetCurrentProcessId();
  v15 = 120;
  StringCchPrintfW(Name, 0x104u, L"Local\\SM0:%lu:%lu:%hs", CurrentProcessId);
  v18 = 0;
  Mutex = CreateMutexExW(nullptr, Name, 0, 0x1F0001u);
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &v18,
    Mutex);
  if ( v18 != 0 )
  {
    v19[0] = 0;
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      &v18,
      v19);
    v17 = 0;
    ValueInternal = wil::details_abi::SemaphoreValue::TryGetValueInternal(Name, v7, &v17, v8);
    LastErrorFailHr = ValueInternal;
    if ( ValueInternal < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x64,
        (unsigned int)"wil",
        (const char *)(unsigned int)ValueInternal,
        120);
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0x6D, (unsigned int)"wil", (const char *)LastErrorFailHr, v16);
      v10 = LastErrorFailHr;
      v11 = 299;
LABEL_5:
      wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (unsigned int)"wil", (const char *)v10, v15);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v19);
      goto LABEL_9;
    }
    v12 = (wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *)(4 * v17);
    if ( 4 * v17 != 0 )
    {
      *a2 = v12;
      *(_DWORD *)*a2 = *(_DWORD *)v12 + 1;
    }
    else
    {
      v14 = wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(Name);
      LastErrorFailHr = v14;
      if ( v14 < 0 )
      {
        v10 = (unsigned int)v14;
        v11 = 308;
        goto LABEL_5;
      }
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v19);
    LastErrorFailHr = 0;
    goto LABEL_9;
  }
  LastErrorFailHr = wil::details::GetLastErrorFailHr(v5);
LABEL_9:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
  return LastErrorFailHr;
}


// ==================== 0x180003a5c: ?Clear@ThreadLocalData@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ThreadLocalData::Clear(wil::details_abi::ThreadLocalData *this)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  __int64 v4; // rdi
  void *v5; // rbx
  HANDLE ProcessHeap; // rax
  void *v7; // rbx
  HANDLE v8; // rax

  v1 = *((_QWORD *)this + 3);
  v3 = v1 + 80LL * *((unsigned __int16 *)this + 16);
  if ( v1 != v3 )
  {
    v4 = v1 + 64;
    do
    {
      v5 = *(void **)v4;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v5);
      *(_QWORD *)v4 = 0;
      *(_QWORD *)(v4 + 8) = 0;
      v4 += 80;
    }
    while ( v4 - 64 != v3 );
  }
  v7 = *((void **)this + 3);
  v8 = GetProcessHeap();
  HeapFree(v8, 0, v7);
  *((_DWORD *)this + 8) = 0;
  *((_QWORD *)this + 3) = 0;
}


// ==================== 0x180003b10: ?CloseHandle@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::CloseHandle(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !CloseHandle(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v2, v3);
}


// ==================== 0x180003b40: ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z ====================
__int64 __fastcall wil::details_abi::SemaphoreValue::CreateFromValueInternal(
        wil::details_abi::SemaphoreValue *this,
        const unsigned __int16 *a2,
        size_t *a3,
        unsigned __int64 a4)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  int v12; // ebx
  __int64 v13; // rdx
  size_t v15; // [rsp+20h] [rbp-258h]
  int v16; // [rsp+20h] [rbp-258h]
  wchar_t pszDest[264]; // [rsp+40h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  if ( (a4 & 0xC000000000000000uLL) != 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(this);
  StringCopyWorkerW(pszDest, 0x104u, a3, a2, v15);
  StringCchCatW(pszDest, v6, L"_p0");
  v7 = a4 >> 31;
  v8 = 1;
  v9 = a4 & 0x7FFFFFFF;
  v10 = 1;
  if ( v9 != 0 )
    v10 = v9;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          this,
          v9,
          v10,
          pszDest);
  if ( v12 < 0 )
  {
    v13 = 136;
LABEL_7:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v13, (unsigned int)"wil", (const char *)(unsigned int)v12, v16);
    return (unsigned int)v12;
  }
  StringCchCatW(pszDest, v11, L"h");
  if ( (_DWORD)v7 != 0 )
    v8 = v7;
  v12 = ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
          (char *)this + 8,
          (unsigned int)v7,
          v8,
          pszDest);
  if ( v12 < 0 )
  {
    v13 = 141;
    goto LABEL_7;
  }
  return 0;
}


// ==================== 0x180003c50: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180003c64: ?FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::FailFast_Unexpected(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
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


// ==================== 0x180003ca0: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
void __fastcall wil::details::FormatNtStatusMsg(DWORD dwMessageId, LPWSTR lpBuffer, DWORD nSize)
{
  HINSTANCE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  FormatMessageW(0x1A00u, NtDllModuleHandle, dwMessageId, 0x400u, lpBuffer, nSize, nullptr);
}


// ==================== 0x180003d00: ?FreeProcessHeap@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::FreeProcessHeap(wil::details *this, void *a2)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, this);
}


// ==================== 0x180003d34: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180003d5c: ?GetContextAndNotifyFailure@ThreadFailureCallbackHolder@details@wil@@SAXPEAUFailureInfo@3@PEAD_K@Z ====================
static void __fastcall wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(
        struct wil::FailureInfo *a1,
        char *a2,
        unsigned __int64 a3)
{
  struct wil::FailureInfo *v5; // rsi
  char v6; // bl
  char v7; // bp
  struct wil::details::ThreadFailureCallbackHolder **Local; // rax
  struct wil::details::ThreadFailureCallbackHolder **v9; // rdi
  struct wil::details::ThreadFailureCallbackHolder *v10; // rdi
  char v11; // al

  v5 = a1;
  v6 = 0;
  *a2 = 0;
  v7 = 0;
  if ( wil::details::g_pThreadFailureCallbacks != nullptr )
  {
    Local = wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(a1, (bool)a2);
    v9 = Local;
    if ( Local != nullptr && *Local != nullptr )
    {
      *a2 = 0;
      if ( wil::details::ThreadFailureCallbackHolder::GetThreadContext(v5, *Local, a2, a3) )
        *((_QWORD *)v5 + 9) = a2;
      v10 = *v9;
      do
      {
        v11 = *((_BYTE *)v10 + 40);
        *((_BYTE *)v10 + 40) = 1;
        if ( v11 == 0 )
        {
          v7 |= (***((__int64 (__fastcall ****)(_QWORD, struct wil::FailureInfo *))v10 + 1))(*((_QWORD *)v10 + 1), v5);
          *((_BYTE *)v10 + 40) = 0;
        }
        v10 = *((struct wil::details::ThreadFailureCallbackHolder **)v10 + 2);
      }
      while ( v10 != nullptr );
    }
  }
  if ( wil::details::g_pfnTelemetryCallback != nullptr )
  {
    if ( v7 != 0 || (*((_BYTE *)v5 + 4) & 2) != 0 )
      v6 = 1;
    LOBYTE(a1) = v6;
    wil::details::g_pfnTelemetryCallback(a1, v5);
  }
}


// ==================== 0x180003e30: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
void __fastcall wil::details::GetContextAndNotifyFailure(wil::details *this, struct wil::FailureInfo *a2, char *a3)
{
  DWORD CurrentThreadId; // eax
  wil::details_abi *v5; // rcx
  int v6; // edx
  wil::details_abi::ThreadLocalData *ThreadLocalDataCache; // rax

  wil::details::ThreadFailureCallbackHolder::GetContextAndNotifyFailure(this, (char *)a2, (unsigned __int64)a3);
  CurrentThreadId = GetCurrentThreadId();
  if ( `wil::SetLastError'::`2'::lastThread != CurrentThreadId )
  {
    v6 = _InterlockedIncrement(&`wil::SetLastError'::`5'::depth);
    if ( v6 < 4 )
    {
      `wil::SetLastError'::`2'::lastThread = CurrentThreadId;
      ThreadLocalDataCache = wil::details_abi::GetThreadLocalDataCache(v5, v6);
      if ( ThreadLocalDataCache != nullptr )
        wil::details_abi::ThreadLocalData::SetLastError(ThreadLocalDataCache, this);
      `wil::SetLastError'::`2'::lastThread = 0;
    }
    _InterlockedDecrement(&`wil::SetLastError'::`5'::depth);
  }
}


// ==================== 0x180003eb0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180003ef4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
    g_pfnResultLoggingCallback(a3, this, a2, a4);
    if ( *(_WORD *)this != 0 )
      return 0;
  }
  v7 = Src;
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


// ==================== 0x1800041bc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180004228: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
signed int __fastcall wil::details::GetLastErrorFailHr(wil::details *this, __int64 a2, __int64 a3, const char *a4)
{
  signed int result; // eax
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  result = wil::details::GetLastErrorFail(nullptr, nullptr, 0, a4, v5, retaddr);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x18000425c: ?GetLocal@?$ThreadLocalStorage@PEAVThreadFailureCallbackHolder@details@wil@@@details_abi@wil@@QEAAPEAPEAVThreadFailureCallbackHolder@details@3@_N@Z ====================
struct wil::details::ThreadFailureCallbackHolder **__fastcall wil::details_abi::ThreadLocalStorage<wil::details::ThreadFailureCallbackHolder *>::GetLocal(
        wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *this)
{
  wil::details_abi::ThreadLocalStorage<class wil::details::ThreadFailureCallbackHolder *> *v1; // rbx
  DWORD CurrentThreadId; // r9d
  struct wil::details::ThreadFailureCallbackHolder **result; // rax

  v1 = wil::details::g_pThreadFailureCallbacks;
  CurrentThreadId = GetCurrentThreadId();
  for ( result = *((struct wil::details::ThreadFailureCallbackHolder ***)v1 + CurrentThreadId % 0xAuLL);
        result != nullptr;
        result = (struct wil::details::ThreadFailureCallbackHolder **)result[1] )
  {
    if ( *(_DWORD *)result == CurrentThreadId )
    {
      result += 2;
      return result;
    }
  }
  return result;
}


// ==================== 0x1800042bc: ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180004400: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x1800044f8: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
wil::details_abi::ThreadLocalData *__fastcall wil::details_abi::GetThreadLocalDataCache(wil::details_abi *this)
{
  wil::details_abi::ProcessLocalStorage<struct wil::details_abi::ProcessLocalData> *v1; // rbx
  __int64 v2; // rdi
  const char *v3; // rcx
  __int64 v4; // rbx
  DWORD CurrentThreadId; // r9d
  __int64 i; // rcx
  bool v7; // zf
  __int64 v8; // rcx
  wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *v10; // [rsp+38h] [rbp+10h] BYREF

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


// ==================== 0x1800045c4: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180004768: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180004938: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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
  wil::details::in1diag3 *v21; // rcx
  const struct wil::FailureInfo *v22; // r9
  __int64 ModuleName; // rax
  int IsDebuggerPresent; // ecx
  wil::details *v25; // [rsp+30h] [rbp-48h]
  int v27; // [rsp+88h] [rbp+10h]

  v27 = (int)a2;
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
        LODWORD(v25) = -2147024228;
        wil::details::ReportFailure_Hr<2>(this, a2, a3, a4, a5, a6, v25);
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
  *(_DWORD *)(a15 + 64) = v27;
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
    ModuleName = wil::details::g_pfnGetModuleName();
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
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v21);
    *(_DWORD *)(a15 + 8) = -2147418113;
    *(_DWORD *)(a15 + 12) = wil::details::HrToNtStatus((wil::details *)0x8000FFFFLL);
  }
  if ( (wil::g_fIsDebuggerPresent
     || (wil::g_pfnIsDebuggerPresent == nullptr
       ? (IsDebuggerPresent = ::IsDebuggerPresent())
       : (IsDebuggerPresent = (unsigned __int8)wil::g_pfnIsDebuggerPresent()),
         IsDebuggerPresent != 0))
    && (*(_BYTE *)(a15 + 4) & 2) == 0 )
  {
    if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
      g_pfnResultLoggingCallback(a15, lpOutputString, 2048, v22);
    if ( *(_WORD *)lpOutputString == 0 )
      wil::GetFailureLogString(lpOutputString, (unsigned __int16 *)0x800, a15, v22);
    OutputDebugStringW((LPCWSTR)lpOutputString);
  }
  else if ( g_pfnResultLoggingCallback != nullptr && !wil::details::g_resultMessageCallbackSet )
  {
    g_pfnResultLoggingCallback(a15, 0, 0, v22);
  }
  if ( ((*(_BYTE *)(a15 + 4) & 4) != 0 || wil::g_fBreakOnFailure) && wil::details::g_pfnDebugBreak != nullptr )
    wil::details::g_pfnDebugBreak();
}


// ==================== 0x180004c4c: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
unsigned __int16 *wil::details::LogStringPrintf(
        wil::details *this,
        char *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        ...)
{
  unsigned __int16 *v5; // rdi
  __int64 v6; // rax
  const unsigned __int16 *v8; // [rsp+68h] [rbp+20h] BYREF

  v8 = a4;
  v5 = (unsigned __int16 *)this;
  StringCchVPrintfW((unsigned __int16 *)this, (a2 - (char *)this) >> 1, a3, (char *)&v8);
  if ( a2 != (char *)v5 )
  {
    v6 = -1;
    do
      ++v6;
    while ( v5[v6] != 0 );
    v5 += v6;
  }
  return v5;
}


// ==================== 0x180004cbc: ?MakeAndInitialize@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@CAJPEBG$$QEAV?$unique_any_t@V?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@@3@PEAPEAV123@@Z ====================
__int64 __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::MakeAndInitialize(
        unsigned __int16 *a1,
        _QWORD *a2,
        wil::details **a3)
{
  void *v6; // rax
  wil::details::in1diag3 *v7; // rcx
  size_t *v8; // r8
  void *v9; // rdx
  wil::details *v11; // rbx
  int v12; // eax
  unsigned int v13; // edi
  void *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  wil::details *v17; // [rsp+20h] [rbp-20h] BYREF
  __m128i v18; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  *a3 = nullptr;
  v6 = wil::details::ProcessHeapAlloc(8u, 0x78u, (unsigned __int64)a3);
  wistd::unique_ptr<void,wil::process_heap_deleter>::unique_ptr<void,wil::process_heap_deleter>(
    (wistd::unique_ptr<void, struct wil::process_heap_deleter> *)&v17,
    v6);
  if ( wistd::operator==<void,wil::process_heap_deleter>(&v17) )
  {
    wil::details::in1diag3::Return_Hr(retaddr, (void *)0x148, (unsigned int)"wil", (const char *)0x8007000ELL, (int)v17);
    if ( v17 != nullptr )
      wil::details::FreeProcessHeap(v17, v9);
    return 2147942414LL;
  }
  else
  {
    v11 = v17;
    v18 = 0;
    if ( ((unsigned __int8)v17 & 3) != 0 )
      wil::details::in1diag3::_FailFastImmediate_Unexpected(v7);
    v12 = wil::details_abi::SemaphoreValue::CreateFromValueInternal(
            (wil::details_abi::SemaphoreValue *)&v18,
            a1,
            v8,
            (unsigned __int64)v17 >> 2);
    v13 = v12;
    if ( v12 >= 0 )
    {
      *(_DWORD *)v11 = 1;
      *((_QWORD *)v11 + 1) = *a2;
      *a2 = 0;
      v15 = v18.m128i_i64[0];
      v18.m128i_i64[0] = 0;
      *((_QWORD *)v11 + 2) = v15;
      v16 = v18.m128i_i64[1];
      v18.m128i_i64[1] = 0;
      *((_QWORD *)v11 + 3) = v16;
      memset_0((char *)v11 + 32, 0, 0x58u);
      *((_WORD *)v11 + 16) = 88;
      *((_DWORD *)v11 + 9) = 1;
      memset_0((char *)v11 + 40, 0, 0x50u);
      *a3 = v11;
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v18);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x14B,
        (unsigned int)"wil",
        (const char *)(unsigned int)v12,
        (int)v17);
      wil::details_abi::SemaphoreValue::~SemaphoreValue((wil::details_abi::SemaphoreValue *)&v18);
      if ( v11 != nullptr )
        wil::details::FreeProcessHeap(v11, v14);
      return v13;
    }
  }
}


// ==================== 0x180004e34: ?MaybeGetExceptionString@details@wil@@YAXAEBVResultException@2@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const wil::ResultException *a2,
        unsigned __int16 *a3)
{
  if ( a2 != nullptr )
    wil::GetFailureLogString(a2, a3, (__int64)this + 24, (const struct wil::FailureInfo *)a3);
}


// ==================== 0x180004e60: ?MaybeGetExceptionString@details@wil@@YAXAEBVexception@std@@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const std::exception *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax

  if ( a2 != nullptr )
  {
    v5 = (*(__int64 (__fastcall **)(wil::details *))(*(_QWORD *)this + 8LL))(this);
    StringCchPrintfW((unsigned __int16 *)a2, (unsigned __int64)a3, L"std::exception: %hs", v5);
  }
}


// ==================== 0x180004eb0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
void __fastcall wil::details::MicrosoftInternalNotifyFailure(
        wil::details *this,
        struct wil::FailureInfo *a2,
        __int64 a3,
        struct WilFailureReportInformation *a4)
{
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  unsigned int v8[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+28h] [rbp-38h]
  char v10; // [rsp+30h] [rbp-30h]
  char v11; // [rsp+31h] [rbp-2Fh]
  __int16 v12; // [rsp+32h] [rbp-2Eh]
  int v13; // [rsp+34h] [rbp-2Ch]
  __int16 v14; // [rsp+38h] [rbp-28h]
  __int16 v15; // [rsp+3Ah] [rbp-26h]
  int v16; // [rsp+3Ch] [rbp-24h]
  __int64 v17; // [rsp+40h] [rbp-20h]
  __int64 v18; // [rsp+48h] [rbp-18h]
  __int64 v19; // [rsp+50h] [rbp-10h] BYREF

  v8[1] = 0;
  v11 = 0;
  v8[0] = *((_DWORD *)this + 2);
  v9 = *((_QWORD *)this + 3);
  v10 = *(_BYTE *)this;
  v12 = wil::g_moduleFailureReportFlags;
  v14 = *((_WORD *)this + 32);
  v17 = *((_QWORD *)this + 7);
  v18 = *((_QWORD *)this + 16);
  v13 = 0;
  v15 = 0;
  v16 = 0;
  v19 = 0;
  wil::details::WilFailureNotifyWatchers(nullptr, (unsigned int)v8, (const struct WilFailureReport *)&v19, a4);
  v5 = BYTE4(v19);
  *((_DWORD *)this + 4) = v19;
  v6 = v5 - 1;
  if ( v6 != 0 )
  {
    v7 = v6 - 1;
    if ( v7 != 0 )
    {
      if ( v7 == 1 )
        *((_DWORD *)this + 1) |= 4u;
    }
    else
    {
      *((_DWORD *)this + 1) |= 2u;
    }
  }
  else
  {
    *((_DWORD *)this + 1) |= 1u;
  }
}


// ==================== 0x180004f74: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180005034: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
__int64 __fastcall wil::details::RecognizeCaughtExceptionFromCallback(wil::details *this, unsigned __int16 *a2)
{
  __int64 result; // rax
  __int64 *v4; // rbp
  int v5; // eax
  int v6; // ecx
  __int64 *v7; // rdx
  __int64 v8; // [rsp+0h] [rbp-38h] BYREF
  std::exception *v9; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+50h] [rbp+18h]

  result = wil::g_pfnResultFromCaughtException();
  if ( (int)result >= 0 )
    goto LABEL_7;
  while ( this != nullptr )
  {
LABEL_7:
    try
    {
      throw;
    }
    catch ( std::exception *v9 )
    {
      v7 = &v8;
      v4 = v7;
      wil::details::MaybeGetExceptionString(
        (wil::details *)v7[4],
        (const std::exception *)v7[8],
        (unsigned __int16 *)v7[9]);
      v5 = *((_DWORD *)v4 + 20);
      v6 = -2147024322;
      if ( v5 >= 0 )
        v5 = v6;
      *((_DWORD *)v4 + 20) = v5;
      return v10;
    }
    catch ( ... )
    {
      return v10;
    }
  }
  return result;
}


// ==================== 0x18000507c: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x1800050a0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x1800050b4: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x1800050d4: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x1800050f4: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
void __fastcall wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::Release(
        wil::details_abi::ProcessLocalStorageData<struct wil::details_abi::ProcessLocalData> *this)
{
  wil::details *v2; // rbx
  void *v3; // rdx
  HANDLE ProcessHeap; // rax
  _BYTE v5[8]; // [rsp+30h] [rbp-28h] BYREF
  wil::details *v6; // [rsp+38h] [rbp-20h] BYREF

  if ( wil::details::g_processShutdownInProgress
    || wil::details::g_pfnDllShutdownInProgress != nullptr
    && (unsigned __int8)wil::details::g_pfnDllShutdownInProgress() != 0 )
  {
    --*(_DWORD *)this;
  }
  else
  {
    v6 = nullptr;
    ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
      (char *)this + 8,
      &v6);
    if ( --*(_DWORD *)this == 0 )
    {
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 16,
        0);
      ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        (char *)this + 24,
        0);
      v2 = v6;
      if ( v6 != nullptr )
      {
        wil::last_error_context::last_error_context((wil::last_error_context *)v5);
        wil::details::ReleaseMutex(v2, v3);
        wil::last_error_context::~last_error_context((wil::last_error_context *)v5);
      }
      v6 = nullptr;
      wil::details_abi::ProcessLocalStorageData<wil::details_abi::ProcessLocalData>::~ProcessLocalStorageData<wil::details_abi::ProcessLocalData>(this);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, this);
    }
    ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v6);
  }
}


// ==================== 0x1800051f4: ?ReleaseMutex@details@wil@@YAXPEAX@Z ====================
void __fastcall wil::details::ReleaseMutex(wil::details *this, void *a2)
{
  unsigned int v2; // r8d
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !ReleaseMutex(this) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9E7, v2, v3);
}


// ==================== 0x180005230: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
int *__fastcall wil::details::ResultFromCaughtExceptionInternal(int *a1, _WORD *a2, __int64 a3, _BYTE *a4)
{
  int v8; // eax
  int v10; // eax
  __int64 v11; // r8
  const wil::ResultException *v12; // rbx
  __int64 *v13; // rbp
  int v14; // eax
  const wil::ResultException *v15; // rbx
  __int64 *v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-88h] BYREF
  const wil::ResultException *v18; // [rsp+20h] [rbp-68h] BYREF
  const std::bad_alloc *v19; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v20; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v21; // [rsp+38h] [rbp-50h] BYREF
  std::exception *v22; // [rsp+40h] [rbp-48h] BYREF
  __int64 v23; // [rsp+48h] [rbp-40h]
  BOOL v24; // [rsp+50h] [rbp-38h]
  __int64 v25; // [rsp+90h] [rbp+8h]
  _DWORD *v26; // [rsp+90h] [rbp+8h]
  const wil::ResultException *v27; // [rsp+98h] [rbp+10h]
  const std::exception *v28; // [rsp+98h] [rbp+10h]
  const wil::ResultException *v29; // [rsp+98h] [rbp+10h]
  const std::exception *v30; // [rsp+98h] [rbp+10h]
  const std::exception *v31; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v32; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v33; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v34; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v35; // [rsp+A0h] [rbp+18h]
  unsigned __int16 *v36; // [rsp+A0h] [rbp+18h]
  _BYTE *v37; // [rsp+A8h] [rbp+20h]
  _BYTE *v38; // [rsp+A8h] [rbp+20h]

  if ( a2 != nullptr )
    *a2 = 0;
  *a4 = 0;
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
  if ( wil::g_pfnResultFromCaughtException != nullptr )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v18 )
    {
      *v37 = 1;
      v12 = v18;
      wil::details::MaybeGetExceptionString(v18, v27, v32);
      v23 = *((_QWORD *)v12 + 4);
      v24 = (*((_BYTE *)v12 + 28) & 8) != 0;
      *(_QWORD *)v25 = v23;
      *(_DWORD *)(v25 + 8) = v24;
      return (int *)v25;
    }
    catch ( const std::bad_alloc *v19 )
    {
      wil::details::MaybeGetExceptionString(v19, v28, v33);
      LODWORD(v23) = -2147024882;
      HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
      v24 = false;
      *(_QWORD *)v25 = v23;
      *(_DWORD *)(v25 + 8) = v24;
      return (int *)v25;
    }
    catch ( ... )
    {
      v16 = &v17;
      v13 = v16;
      v14 = wil::details::RecognizeCaughtExceptionFromCallback((wil::details *)v16[19], (unsigned __int16 *)v16[20]);
      if ( v14 < 0 )
      {
        *((_DWORD *)v13 + 18) = v14;
        *((_DWORD *)v13 + 19) = wil::details::HrToNtStatus((wil::details *)(unsigned int)v14);
        *((_DWORD *)v13 + 20) = 0;
        *(_QWORD *)v25 = v23;
        *(_DWORD *)(v25 + 8) = v24;
        return (int *)v25;
      }
      goto LABEL_10;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v20 )
  {
    *v38 = 1;
    v15 = v20;
    wil::details::MaybeGetExceptionString(v20, v29, v34);
    v23 = *((_QWORD *)v15 + 4);
    v24 = (*((_BYTE *)v15 + 28) & 8) != 0;
    *(_QWORD *)v25 = v23;
    *(_DWORD *)(v25 + 8) = v24;
    return (int *)v25;
  }
  catch ( const std::bad_alloc *v21 )
  {
    wil::details::MaybeGetExceptionString(v21, v30, v35);
    LODWORD(v23) = -2147024882;
    HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
    v24 = false;
    *(_QWORD *)v25 = v23;
    *(_DWORD *)(v25 + 8) = v24;
    return (int *)v25;
  }
  catch ( std::exception *v22 )
  {
    wil::details::MaybeGetExceptionString(v22, v31, v36);
    LODWORD(v23) = -2147024322;
    HIDWORD(v23) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    v24 = false;
    *(_QWORD *)v25 = v23;
    *(_DWORD *)(v25 + 8) = v24;
    return (int *)v25;
  }
  catch ( ... )
  {
LABEL_10:
    *v26 = 0;
    v10 = wil::details::HrToNtStatus(nullptr);
    *(_DWORD *)(v11 + 4) = v10;
    *(_DWORD *)(v11 + 8) = 0;
    return (int *)v11;
  }
}


// ==================== 0x18000532c: ?ResultStringSize@details@wil@@YA_KPEBD@Z ====================
__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const char *a2)
{
  __int64 v4; // rcx

  if ( this == nullptr )
    return 1;
  v4 = -1;
  do
    ++v4;
  while ( *((_BYTE *)this + v4) != 0 );
  return v4 + 1;
}


// ==================== 0x180005358: ?ResultStringSize@details@wil@@YA_KPEBG@Z ====================
__int64 __fastcall wil::details::ResultStringSize(wil::details *this, const unsigned __int16 *a2)
{
  __int64 v3; // rax

  if ( this == nullptr )
    return 2;
  v3 = -1;
  do
    ++v3;
  while ( *((_WORD *)this + v3) != 0 );
  return 2 * v3 + 2;
}


// ==================== 0x180005390: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x1800053a4: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x1800053c4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x1800053f0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
char __fastcall wil::details::RtlDllShutdownInProgress(wil::details *this)
{
  __int64 (*NtDllProcedureAddress)(); // rax
  char v2; // bl

  NtDllProcedureAddress = (__int64 (*)())`wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress;
  v2 = 0;
  if ( `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress != 0 )
    return ((__int64 (__fastcall *)(wil::details *))NtDllProcedureAddress)(this);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlDllShutdownInProgress");
  `wil::details::RtlDllShutdownInProgress'::`2'::s_pfnRtlDllShutdownInProgress = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((__int64 (__fastcall *)(wil::details *))NtDllProcedureAddress)(this);
  return v2;
}


// ==================== 0x180005440: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
__int64 __fastcall wil::details::RtlNtStatusToDosErrorNoTeb(wil::details *this)
{
  unsigned int v1; // edi
  __int64 (*NtDllProcedureAddress)(); // rax
  unsigned int v3; // ebx

  v1 = (unsigned int)this;
  NtDllProcedureAddress = (__int64 (*)())`wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb;
  v3 = 0;
  if ( `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb != 0 )
    return ((unsigned int (__fastcall *)(_QWORD))NtDllProcedureAddress)(v1);
  NtDllProcedureAddress = wil_details_GetNtDllProcedureAddress("RtlNtStatusToDosErrorNoTeb");
  `wil::details::RtlNtStatusToDosErrorNoTeb'::`2'::s_pfnRtlNtStatusToDosErrorNoTeb = (__int64)NtDllProcedureAddress;
  if ( NtDllProcedureAddress != nullptr )
    return ((unsigned int (__fastcall *)(_QWORD))NtDllProcedureAddress)(v1);
  return v3;
}


// ==================== 0x180005490: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
void __fastcall wil::details_abi::ThreadLocalFailureInfo::Set(
        wil::details_abi::ThreadLocalFailureInfo *this,
        const struct wil::FailureInfo *a2,
        int a3)
{
  unsigned __int16 *v3; // r14
  int v4; // eax
  __int64 v7; // rax
  __int64 v8; // rbp
  const char *v9; // rdx
  __int64 v10; // rbp
  const char *v11; // rdx
  SIZE_T v12; // rbp
  SIZE_T *v13; // rdi
  LPVOID v14; // r14
  void *v15; // rbx
  HANDLE ProcessHeap; // rax
  wil::details *v17; // rcx
  const char *v18; // rbx
  wil::details *v19; // rax
  wil::details *v20; // rax
  wil::details *v21; // rax

  *((_DWORD *)this + 1) = a3;
  v3 = (unsigned __int16 *)((char *)this + 56);
  v4 = *((_DWORD *)a2 + 2);
  *((_QWORD *)this + 2) = 0;
  *((_DWORD *)this + 2) = v4;
  *((_WORD *)this + 12) = *((_WORD *)a2 + 32);
  LOBYTE(v4) = *(_BYTE *)a2;
  *((_QWORD *)this + 4) = 0;
  *((_BYTE *)this + 26) = v4;
  *((_QWORD *)this + 5) = *((_QWORD *)a2 + 17);
  v7 = *((_QWORD *)a2 + 18);
  *((_QWORD *)this + 7) = 0;
  *((_QWORD *)this + 6) = v7;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), (const unsigned __int16 *)a2);
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v11) + v10;
  v13 = (SIZE_T *)((char *)this + 72);
  if ( *((_QWORD *)this + 8) == 0 || *v13 < v12 )
  {
    v14 = wil::details::ProcessHeapAlloc(8u, v12);
    if ( v14 != nullptr )
    {
      v15 = *((void **)this + 8);
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v15);
      *((_QWORD *)this + 8) = v14;
      *v13 = v12;
    }
    v3 = (unsigned __int16 *)((char *)this + 56);
  }
  v17 = *((wil::details **)this + 8);
  if ( v17 != nullptr )
  {
    v18 = (char *)v17 + *v13;
    v19 = wil::details::WriteResultString<char const *>(v17, v18, *((wil::details **)a2 + 7), (char *)this + 16);
    v20 = wil::details::WriteResultString<char const *>(v19, v18, *((wil::details **)a2 + 16), (char *)this + 32);
    v21 = wil::details::WriteResultString<unsigned short const *>(
            v20,
            (const unsigned __int16 *)v18,
            *((wil::details **)a2 + 3),
            v3);
    memset_0(v21, 0, v18 - (const char *)v21);
  }
}


// ==================== 0x1800055e8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
void __fastcall wil::StoredFailureInfo::SetFailureInfo(wil::StoredFailureInfo *this, const struct wil::FailureInfo *a2)
{
  __int64 v4; // rsi
  const unsigned __int16 *v5; // rdx
  __int64 v6; // rsi
  const unsigned __int16 *v7; // rdx
  __int64 v8; // rsi
  const char *v9; // rdx
  __int64 v10; // rsi
  const char *v11; // rdx
  __int64 v12; // rsi
  const char *v13; // rdx
  __int64 v14; // rsi
  const char *v15; // rdx
  __int64 v16; // rsi
  const char *v17; // rdx
  __int64 v18; // rsi
  const char *v19; // rdx
  __int64 v20; // rsi
  const char *v21; // rdx
  unsigned __int64 v22; // rsi
  _DWORD *v23; // rax
  HANDLE ProcessHeap; // rax
  int *v25; // rax
  wil::details *v26; // rcx
  const unsigned __int16 *v27; // rbx
  wil::details *v28; // rax
  wil::details *v29; // rax
  wil::details *v30; // rax
  wil::details *v31; // rax
  wil::details *v32; // rax
  wil::details *v33; // rax
  wil::details *v34; // rax
  wil::details *v35; // rax
  wil::details *v36; // rax
  wil::details *v37; // rax

  *(_OWORD *)this = *(_OWORD *)a2;
  *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
  *((_OWORD *)this + 2) = *((_OWORD *)a2 + 2);
  *((_OWORD *)this + 3) = *((_OWORD *)a2 + 3);
  *((_OWORD *)this + 4) = *((_OWORD *)a2 + 4);
  *((_OWORD *)this + 5) = *((_OWORD *)a2 + 5);
  *((_OWORD *)this + 6) = *((_OWORD *)a2 + 6);
  *((_OWORD *)this + 7) = *((_OWORD *)a2 + 7);
  *((_OWORD *)this + 8) = *((_OWORD *)a2 + 8);
  *((_QWORD *)this + 18) = *((_QWORD *)a2 + 18);
  v4 = wil::details::ResultStringSize(*((wil::details **)a2 + 15), (const unsigned __int16 *)a2);
  v6 = wil::details::ResultStringSize(*((wil::details **)a2 + 12), v5) + v4;
  v8 = wil::details::ResultStringSize(*((wil::details **)a2 + 3), v7) + v6;
  v10 = wil::details::ResultStringSize(*((wil::details **)a2 + 14), v9) + v8;
  v12 = wil::details::ResultStringSize(*((wil::details **)a2 + 11), v11) + v10;
  v14 = wil::details::ResultStringSize(*((wil::details **)a2 + 9), v13) + v12;
  v16 = wil::details::ResultStringSize(*((wil::details **)a2 + 7), v15) + v14;
  v18 = wil::details::ResultStringSize(*((wil::details **)a2 + 6), v17) + v16;
  v20 = wil::details::ResultStringSize(*((wil::details **)a2 + 5), v19) + v18;
  v22 = wil::details::ResultStringSize(*((wil::details **)a2 + 16), v21) + v20;
  v23 = *((_DWORD **)this + 19);
  if ( v23 == nullptr || *v23 != 1 || *((_QWORD *)this + 20) < v22 )
  {
    wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
    if ( v22 != 0 )
    {
      ProcessHeap = GetProcessHeap();
      v25 = (int *)HeapAlloc(ProcessHeap, 0, v22 + 4);
      if ( v25 != nullptr )
      {
        *v25 = 0;
        wil::details::shared_buffer::assign((wil::StoredFailureInfo *)((char *)this + 152), v25, v22);
      }
    }
    else
    {
      wil::details::shared_buffer::reset((wil::StoredFailureInfo *)((char *)this + 152));
    }
  }
  v26 = (wil::details *)((*((_QWORD *)this + 19) + 4LL) & -(__int64)(*((_QWORD *)this + 19) != 0));
  if ( v26 != nullptr )
  {
    v27 = (const unsigned __int16 *)((char *)v26 + *((_QWORD *)this + 20));
    v28 = wil::details::WriteResultString<unsigned short const *>(
            v26,
            v27,
            *((wil::details **)a2 + 3),
            (unsigned __int16 *)this + 12);
    v29 = wil::details::WriteResultString<char const *>(
            v28,
            (const char *)v27,
            *((wil::details **)a2 + 5),
            (char *)this + 40);
    v30 = wil::details::WriteResultString<char const *>(
            v29,
            (const char *)v27,
            *((wil::details **)a2 + 6),
            (char *)this + 48);
    v31 = wil::details::WriteResultString<char const *>(
            v30,
            (const char *)v27,
            *((wil::details **)a2 + 7),
            (char *)this + 56);
    v32 = wil::details::WriteResultString<char const *>(
            v31,
            (const char *)v27,
            *((wil::details **)a2 + 9),
            (char *)this + 72);
    v33 = wil::details::WriteResultString<char const *>(
            v32,
            (const char *)v27,
            *((wil::details **)a2 + 16),
            (char *)this + 128);
    v34 = wil::details::WriteResultString<char const *>(
            v33,
            (const char *)v27,
            *((wil::details **)a2 + 14),
            (char *)this + 112);
    v35 = wil::details::WriteResultString<unsigned short const *>(
            v34,
            v27,
            *((wil::details **)a2 + 15),
            (unsigned __int16 *)this + 60);
    v36 = wil::details::WriteResultString<char const *>(
            v35,
            (const char *)v27,
            *((wil::details **)a2 + 11),
            (char *)this + 88);
    v37 = wil::details::WriteResultString<unsigned short const *>(
            v36,
            v27,
            *((wil::details **)a2 + 12),
            (unsigned __int16 *)this + 48);
    memset_0(v37, 0, (char *)v27 - (char *)v37);
  }
}


// ==================== 0x180005858: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
void __fastcall wil::details_abi::ThreadLocalData::SetLastError(
        wil::details_abi::ThreadLocalData *this,
        const struct wil::FailureInfo *a2)
{
  int v2; // edi
  _WORD *v5; // rax
  _WORD *v6; // rcx
  __int64 v7; // r8
  _DWORD *i; // rcx
  unsigned __int16 v9; // dx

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
  v7 = *((_QWORD *)this + 3);
  if ( v7 != 0 )
  {
    if ( v2 != 0 )
    {
      for ( i = (_DWORD *)(v7 + 8); i - 2 != (_DWORD *)(v7 + 80LL * *((unsigned __int16 *)this + 16)); i += 20 )
      {
        if ( *(i - 1) > *((_DWORD *)this + 4) && *i == *((_DWORD *)a2 + 2) )
          return;
      }
    }
    v9 = ((unsigned int)*((unsigned __int16 *)this + 17) + 1) % *((unsigned __int16 *)this + 16);
    *((_WORD *)this + 17) = v9;
    wil::details_abi::ThreadLocalFailureInfo::Set(
      (wil::details_abi::ThreadLocalFailureInfo *)(v7 + 80LL * v9),
      a2,
      _InterlockedIncrement(*((volatile signed __int32 **)this + 1)));
  }
}


// ==================== 0x180005948: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
HRESULT __fastcall StringCchCatW(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  __int64 v4; // r9
  unsigned __int16 *v5; // rax
  __int64 v6; // r8
  HRESULT result; // eax
  size_t v8; // [rsp+20h] [rbp-18h]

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
  result = v4 == 0 ? 0x80070057 : 0;
  if ( v4 != 0 )
  {
    v6 = (260 - v4) & -(__int64)(v4 != 0);
    return StringCopyWorkerW(&a1[v6], 260 - v6, (size_t *)v6, a3, v8);
  }
  return result;
}


// ==================== 0x1800059b4: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
HRESULT StringCchPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, ...)
{
  HRESULT result; // eax
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, va);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}


// ==================== 0x180005a20: ?StringCchVPrintfW@@YAJPEAG_KPEBGPEAD@Z ====================
HRESULT __fastcall StringCchVPrintfW(unsigned __int16 *a1, size_t a2, size_t *a3, va_list argList)
{
  HRESULT result; // eax

  if ( a2 - 1 <= 0x7FFFFFFE )
    return StringVPrintfWorkerW(a1, a2, a3, (STRSAFE_LPCWSTR)a3, argList);
  result = -2147024809;
  if ( a2 != 0 )
    *a1 = 0;
  return result;
}


// ==================== 0x180005a5c: StringCopyWorkerW ====================
static HRESULT __stdcall StringCopyWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_PCNZWCH pszSrc,
        size_t cchToCopy)
{
  STRSAFE_LPWSTR v5; // r8
  __int64 v6; // rax
  signed __int64 v7; // r9
  wchar_t v8; // cx
  STRSAFE_LPWSTR v9; // rcx
  HRESULT result; // eax

  v5 = pszDest;
  if ( cchDest != 0 )
  {
    v6 = 2147483646;
    v7 = (char *)pszSrc - (char *)pszDest;
    do
    {
      if ( v6 == 0 )
        break;
      v8 = *(STRSAFE_LPWSTR)((char *)v5 + v7);
      if ( v8 == 0 )
        break;
      *v5 = v8;
      --v6;
      ++v5;
      --cchDest;
    }
    while ( cchDest != 0 );
  }
  v9 = v5 - 1;
  result = cchDest == 0 ? 0x8007007A : 0;
  if ( cchDest != 0 )
    v9 = v5;
  *v9 = 0;
  return result;
}


// ==================== 0x180005ab8: StringVPrintfWorkerW ====================
static HRESULT __stdcall StringVPrintfWorkerW(
        STRSAFE_LPWSTR pszDest,
        size_t cchDest,
        size_t *pcchNewDestLength,
        STRSAFE_LPCWSTR pszFormat,
        va_list argList)
{
  size_t v5; // rdi
  HRESULT v7; // ebx
  int v8; // eax

  v5 = cchDest - 1;
  v7 = 0;
  v8 = vsnwprintf(pszDest, cchDest - 1, pszFormat, argList);
  if ( v8 < 0 || v8 > v5 )
  {
    pszDest[v5] = 0;
    return -2147024774;
  }
  else if ( v8 == v5 )
  {
    pszDest[v5] = 0;
  }
  return v7;
}


// ==================== 0x180005b18: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180005b40: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  void **pExceptionObject; // [rsp+20h] [rbp-D8h] BYREF
  __int128 v3; // [rsp+28h] [rbp-D0h]
  _BYTE v4[152]; // [rsp+38h] [rbp-C0h] BYREF
  __m128i v5; // [rsp+D0h] [rbp-28h]
  __m128i v6; // [rsp+E0h] [rbp-18h]

  pExceptionObject = &wil::ResultException::`vftable';
  v3 = 0;
  v5 = 0;
  wil::StoredFailureInfo::SetFailureInfo((wil::StoredFailureInfo *)v4, this);
  v6 = 0;
  throw (wil::ResultException *)&pExceptionObject;
}


// ==================== 0x180005b98: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
static __int64 __fastcall wil::details_abi::SemaphoreValue::TryGetValueInternal(
        STRSAFE_PCNZWCH pszSrc,
        __int64 a2,
        unsigned __int64 *a3,
        bool *a4)
{
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  HANDLE v7; // rax
  const char *v8; // r9
  int ValueFromSemaphore; // eax
  __int64 v10; // rdx
  int v11; // edi
  HANDLE v12; // rax
  const char *v13; // r9
  int v14; // eax
  size_t v16; // [rsp+28h] [rbp-E0h]
  int v17[2]; // [rsp+38h] [rbp-D0h] BYREF
  HANDLE v18; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE v19[2]; // [rsp+48h] [rbp-C0h] BYREF
  wchar_t pszDest[264]; // [rsp+58h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+280h] [rbp+178h]

  LastError = 0;
  *a3 = 0;
  StringCopyWorkerW(pszDest, 0x104u, a3, pszSrc, v16);
  StringCchCatW(pszDest, v6, L"_p0");
  v7 = OpenSemaphoreW(0x1F0003u, false, pszDest);
  v19[0] = v7;
  if ( v7 != nullptr )
  {
    v17[1] = 0;
    v17[0] = 0;
    ValueFromSemaphore = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v7, &v17[1]);
    v11 = ValueFromSemaphore;
    if ( ValueFromSemaphore >= 0 )
    {
      StringCchCatW(pszDest, v10, L"h");
      v12 = OpenSemaphoreW(0x1F0003u, false, pszDest);
      v18 = v12;
      if ( v12 == nullptr )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xD9, (unsigned int)"wil", v13);
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
        goto LABEL_12;
      }
      v14 = wil::details_abi::SemaphoreValue::GetValueFromSemaphore(v12, v17);
      v11 = v14;
      if ( v14 >= 0 )
      {
        ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
        *a3 = v17[1] | (unsigned __int64)((__int64)v17[0] << 31);
        goto LABEL_12;
      }
      wil::details::in1diag3::Return_Hr(retaddr, (void *)0xDB, (__int64)"wil", (const char *)(unsigned int)v14);
      ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(&v18);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xD3,
        (__int64)"wil",
        (const char *)(unsigned int)ValueFromSemaphore);
    }
    LastError = v11;
  }
  else if ( GetLastError() != 2 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(retaddr, (void *)0xCD, (unsigned int)"wil", v8);
  }
LABEL_12:
  ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(v19);
  return LastError;
}


// ==================== 0x180005d80: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x180005dec: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180005e9c: ?WilFailureNotifyWatchers@details@wil@@YAXIPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z ====================
void __fastcall wil::details::WilFailureNotifyWatchers(
        wil::details *this,
        __int64 a2,
        const struct WilFailureReport *a3,
        struct WilFailureReportInformation *a4)
{
  __int64 (*KernelBaseProcAddress)(); // rax

  KernelBaseProcAddress = (__int64 (*)())`wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers;
  if ( `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers != 0
    || (KernelBaseProcAddress = wil_details_GetKernelBaseProcAddress((const char *)this),
        `wil::details::WilFailureNotifyWatchers'::`2'::s_pfnFailureNotifyWatchers = (__int64)KernelBaseProcAddress,
        KernelBaseProcAddress != nullptr) )
  {
    ((void (__fastcall *)(_QWORD, __int64, const struct WilFailureReport *, struct WilFailureReportInformation *))KernelBaseProcAddress)(
      0,
      a2,
      a3,
      a4);
  }
}


// ==================== 0x180005eec: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180005f18: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180005f28: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180005f44: ?acquire@?$mutex_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEBA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?ReleaseMutex@details@wil@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@2@PEAKKH@Z ====================
_QWORD *__fastcall ?acquire_?$mutex_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEBA?AV?$unique_any_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?ReleaseMutex_details_wil__YAX0_ZU?$integral_constant__K$01_wistd__PEAXPEAX$0A_$$T_details_wil___details_wil___2_PEAKKH_Z(
        HANDLE *a1,
        _QWORD *a2)
{
  HANDLE v2; // rbx
  DWORD v4; // eax
  void *v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *a1;
  v4 = WaitForSingleObjectEx(*a1, 0xFFFFFFFF, false);
  if ( v4 == 258 )
  {
    v2 = nullptr;
  }
  else if ( (v4 & 0xFFFFFF7F) != 0 )
  {
    wil::details::in1diag3::FailFast_Unexpected(retaddr, v5, v6, v7);
  }
  *a2 = v2;
  return a2;
}


// ==================== 0x180005f9c: ?assign@shared_buffer@details@wil@@AEAAXPEAJ_K@Z ====================
void __fastcall wil::details::shared_buffer::assign(wil::details::shared_buffer *this, int *a2, __int64 a3)
{
  wil::details::shared_buffer::reset(this);
  if ( a2 != nullptr )
  {
    *(_QWORD *)this = a2;
    *((_QWORD *)this + 1) = a3;
    _InterlockedIncrement(a2);
  }
}


// ==================== 0x180005fe0: ?create@?$semaphore_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z ====================
__int64 __fastcall ?create_?$semaphore_t_V?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJJJPEBGKPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
        __int64 a1,
        LONG a2,
        LONG a3,
        const WCHAR *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  wil::details *v7; // rcx
  HANDLE Semaphore; // rdi
  __int64 v9; // r8
  const char *v10; // r9

  v5 = 0;
  Semaphore = CreateSemaphoreExW(nullptr, a2, a3, a4, 0, 0x1F0003u);
  if ( Semaphore != nullptr )
  {
    GetLastError();
    ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
      a1,
      Semaphore);
  }
  else
  {
    return (unsigned int)wil::details::GetLastErrorFailHr(v7, v6, v9, v10);
  }
  return v5;
}


// ==================== 0x180006050: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
        wil::details **a1,
        wil::details *a2)
{
  wil::details *v2; // rdi
  void *v5; // rdx
  char v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    wil::details::CloseHandle(v2, v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}


// ==================== 0x1800060a4: ?reset@shared_buffer@details@wil@@QEAAXXZ ====================
void __fastcall wil::details::shared_buffer::reset(volatile signed __int32 **this)
{
  volatile signed __int32 *v2; // rcx
  volatile signed __int32 *v3; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *this;
  if ( v2 != nullptr )
  {
    if ( _InterlockedExchangeAdd(v2, 0xFFFFFFFF) == 1 )
    {
      v3 = *this;
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, (LPVOID)v3);
    }
    *this = nullptr;
    *(this + 1) = nullptr;
  }
}


// ==================== 0x180006110: ?what@ResultException@wil@@UEBAPEBDXZ ====================
const char *__fastcall wil::ResultException::what(
        wil::ResultException *this,
        __int64 a2,
        __int64 a3,
        const struct wil::FailureInfo *a4)
{
  volatile signed __int32 **v4; // rdi
  int v5; // eax
  __int64 cbMultiByte; // rbp
  HANDLE ProcessHeap; // rax
  int *v8; // rax
  WCHAR WideCharStr[2048]; // [rsp+40h] [rbp-1018h] BYREF

  v4 = (volatile signed __int32 **)((char *)this + 192);
  if ( *((_QWORD *)this + 24) != 0 )
    return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
  wil::GetFailureLogString((wil *)WideCharStr, (unsigned __int16 *)0x800, (__int64)this + 24, a4);
  v5 = WideCharToMultiByte(0, 0, WideCharStr, -1, nullptr, 0, nullptr, nullptr);
  cbMultiByte = v5;
  if ( v5 == 0 )
  {
    wil::details::shared_buffer::reset(v4);
LABEL_6:
    WideCharToMultiByte(
      0,
      0,
      WideCharStr,
      -1,
      (LPSTR)((unsigned __int64)(*v4 + 1) & ((unsigned __int128)-(__int128)(unsigned __int64)*v4 >> 64)),
      cbMultiByte,
      nullptr,
      nullptr);
    return (const char *)((unsigned __int64)(*v4 + 1) & -(__int64)(*v4 != nullptr));
  }
  ProcessHeap = GetProcessHeap();
  v8 = (int *)HeapAlloc(ProcessHeap, 0, cbMultiByte + 4);
  if ( v8 != nullptr )
  {
    *v8 = 0;
    wil::details::shared_buffer::assign((wil::details::shared_buffer *)v4, v8, cbMultiByte);
    goto LABEL_6;
  }
  return "WIL Exception";
}


// ==================== 0x180006270: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000628c: ?wil_details_GetKernelBaseProcAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetKernelBaseProcAddress(const char *a1)
{
  HMODULE ModuleHandleW; // rax
  __int64 v2; // rbx

  ModuleHandleW = `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle;
  v2 = 0;
  if ( `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle != nullptr )
    return GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  ModuleHandleW = GetModuleHandleW(L"kernelbase.dll");
  `wil_details_GetKernelBaseProcAddress'::`2'::wil_details_kernelbaseModuleHandle = ModuleHandleW;
  if ( ModuleHandleW != nullptr )
    return GetProcAddress(ModuleHandleW, "WilFailureNotifyWatchers");
  return (FARPROC)v2;
}


// ==================== 0x1800062e8: ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ ====================
HINSTANCE __fastcall wil_details_GetNtDllModuleHandle()
{
  HINSTANCE result; // rax

  result = (HINSTANCE)`wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle;
  if ( `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle == 0 )
  {
    result = GetModuleHandleW(L"ntdll.dll");
    `wil_details_GetNtDllModuleHandle'::`2'::wil_details_ntdllModuleHandle = (__int64)result;
  }
  return result;
}


// ==================== 0x180006320: ?wil_details_GetNtDllProcedureAddress@@YAP6A_JXZPEBD@Z ====================
FARPROC __fastcall wil_details_GetNtDllProcedureAddress(const char *a1)
{
  HMODULE NtDllModuleHandle; // rax

  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  return GetProcAddress(NtDllModuleHandle, a1);
}


// ==================== 0x1800063f0: ?<lambda_invoker_cdecl>@<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>@@CA@XZ ====================
static int __fastcall <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>()
{
  int result; // eax
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  result = __std_init_once_begin_initialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 1u, &fPending, &Context);
  if ( result != 0 && fPending == 0 )
    return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
  return result;
}


// ==================== 0x180006468: ??$?0$0?0V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@$0A@@?$span@W4byte@gsl@@$0?0@gsl@@QEAA@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z ====================
struct gsl::span<enum gsl::byte, -1> *__fastcall gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
        gsl::span<enum gsl::byte, -1> *this,
        struct std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *a2)
{
  __int64 v2; // rdi
  bool v4; // zf

  v2 = *(_QWORD *)a2;
  gsl::details::extent_type<-1>::extent_type<-1>(this, *((_QWORD *)a2 + 1) - *(_QWORD *)a2);
  v4 = *(_QWORD *)this == -1;
  *((_QWORD *)this + 1) = v2;
  if ( v4 || v2 == 0 && *(_QWORD *)this != 0 )
  {
    _o_terminate();
    __debugbreak();
  }
  return this;
}


// ==================== 0x1800064bc: ??$?6GU?$char_traits@G@std@@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@PEBG@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_ostream<unsigned short> *__fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>>(
        std::basic_ostream<unsigned short> *a1,
        __int64 a2)
{
  std::basic_ostream<unsigned short> *v3; // rbx
  int v4; // edi
  __int64 v5; // r14
  __int64 v6; // rsi
  __int64 v7; // rsi
  int v8; // eax
  unsigned __int16 v9; // ax
  bool v10; // al
  __int64 v11; // rcx
  unsigned __int16 v12; // ax
  _BYTE v14[56]; // [rsp+20h] [rbp-38h] BYREF

  v3 = a1;
  v4 = 0;
  v5 = -1;
  do
    ++v5;
  while ( *(_WORD *)(a2 + 2 * v5) != 0 );
  v6 = *(_QWORD *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL) + 40);
  if ( v6 <= 0 || v6 <= v5 )
    v7 = 0;
  else
    v7 = v6 - v5;
  std::basic_ostream<unsigned short>::sentry::sentry((std::basic_ostream<unsigned short>::sentry *)v14, a1);
  if ( v14[8] != 0 )
  {
    v8 = *(_DWORD *)((_BYTE *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 24) & 0x1C0;
    if ( v8 != 64 )
    {
      while ( v7 > 0 )
      {
        try
        {
          v9 = std::basic_streambuf<unsigned short>::sputc(
                 *(std::basic_streambuf<unsigned short> **)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 72),
                 *(_WORD *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 88));
          v10 = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFu, v9);
        }
        catch ( ... )
        {
          std::basic_ios<unsigned short>::setstate(
            (std::basic_ostream<unsigned short> *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL)),
            4,
            true);
          v3 = a1;
          v4 = 0;
          goto LABEL_21;
        }
        if ( v10 )
        {
          v4 = 4;
          goto LABEL_19;
        }
        --v7;
      }
    }
    v11 = *(_QWORD *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 72);
    if ( (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v11 + 72LL))(v11, a2, v5) == v5 )
    {
      while ( v7 > 0 )
      {
        v12 = std::basic_streambuf<unsigned short>::sputc(
                *(std::basic_streambuf<unsigned short> **)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 72),
                *(_WORD *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 88));
        if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFu, v12) )
          goto LABEL_18;
        --v7;
      }
    }
    else
    {
LABEL_18:
      v4 = 4;
    }
LABEL_19:
    *(_QWORD *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL) + 40) = 0;
  }
  else
  {
    v4 = 4;
  }
LABEL_21:
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ostream<unsigned short> *)((char *)v3 + *(int *)(*(_QWORD *)v3 + 4LL)),
    v4,
    false);
  std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)v14);
  return v3;
}


// ==================== 0x180006628: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Base<0,0>(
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
  const char *v10; // [rsp+20h] [rbp-38h]
  const struct wil::details::ResultStatus *v11; // [rsp+38h] [rbp-20h]
  const unsigned __int16 *v12; // [rsp+40h] [rbp-18h]
  wil::details::ReportFailureOptions v13; // [rsp+48h] [rbp-10h]

  wil::details::ReportFailure_NoReturn<0>(this, a2, a3, a4, v10, a6, (enum wil::FailureType)a7, v11, v12, v13);
}


// ==================== 0x180006654: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int v10; // [rsp+20h] [rbp-1078h]
  int v11; // [rsp+28h] [rbp-1070h]
  _BYTE v12[16]; // [rsp+60h] [rbp-1038h] BYREF
  _BYTE v13[4096]; // [rsp+70h] [rbp-1028h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v13, 0, sizeof(v13));
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<2>(
                                    v12,
                                    this,
                                    (void *)v7,
                                    a3,
                                    v10,
                                    v11,
                                    a6,
                                    (struct wil::details::ResultStatus *)v13);
}


// ==================== 0x1800066f8: ??$ReportFailure_CaughtExceptionCommon@$01@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
_DWORD *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<2>(
        _DWORD *a1,
        wil::details *this,
        void *a3,
        unsigned int a4,
        int a5,
        int a6,
        char *a7,
        struct wil::details::ResultStatus *a8)
{
  __int64 v9; // rcx
  unsigned int v11; // ebp
  __int64 (__fastcall *v13)(_BYTE *, char *, __int64, _BYTE *); // rax
  __int64 v14; // rax
  int v15; // r9d
  const char *v17; // r9
  char *v18; // [rsp+20h] [rbp-88h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-68h]
  wil::details::ReportFailureOptions v20; // [rsp+48h] [rbp-60h]
  _BYTE v21[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-48h] BYREF

  v22[0] = 0;
  v9 = -1;
  v11 = (unsigned int)a3;
  do
    ++v9;
  while ( *((_WORD *)a8 + v9) != 0 );
  v13 = (__int64 (__fastcall *)(_BYTE *, char *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0;
  a1[2] = 1;
  if ( v13 == nullptr
    || (v14 = v13(v21, (char *)a8 + 2 * v9, 2048 - v9, v22),
        v15 = *(_DWORD *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        a1[2] = v15,
        (int)*a1 >= 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(this, (void *)v11, a4, v17, v18, a7, a1, a8, v19, v20);
  }
  wil::details::ReportFailure_Base<2,0>(this, (void *)v11, a4, nullptr, nullptr, a7, a1, a8);
  return a1;
}


// ==================== 0x18000680c: ??$ReportFailure_GetLastError@$01@details@wil@@YAKPEAXIPEBD110@Z ====================
__int64 __fastcall wil::details::ReportFailure_GetLastError<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v6; // edi
  signed int LastErrorFail; // eax
  DWORD v9; // ebx
  unsigned __int64 v10; // rcx
  const char *v11; // r8
  char *v13; // [rsp+20h] [rbp-48h]
  _DWORD v14[4]; // [rsp+50h] [rbp-18h] BYREF

  v6 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(
                    this,
                    a2,
                    (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
                    a4,
                    v13,
                    a6);
  v9 = LastErrorFail;
  if ( LastErrorFail > 0 )
    v10 = (unsigned __int16)LastErrorFail | 0x80070000;
  else
    v10 = (unsigned int)LastErrorFail;
  v14[0] = v10;
  v14[1] = wil::details::HrToNtStatus((wil::details *)v10);
  v14[2] = (_DWORD)v11;
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v6,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
    nullptr,
    v11,
    a6,
    v14,
    (const struct wil::details::ResultStatus *)v11);
  SetLastError(v9);
  return v9;
}


// ==================== 0x1800068c0: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_Hr<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7,
        int a8)
{
  const char *v8; // r9
  unsigned int v9; // r8d
  wil::details *v10; // r10
  const char *v11; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v12; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v15[0] = (_DWORD)a7;
  v15[2] = 0;
  v15[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Base<0,0>(v10, (void *)(unsigned int)v8, v9, v8, v11, a6, v15, v12, v13, v14);
}


// ==================== 0x18000690c: ??$ReportFailure_HrMsg@$01@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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
  v14[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)a7);
  wil::details::ReportFailure_Msg<2>(v11, (void *)(unsigned int)v9, v10, v9, v12, a6, v14, a8, a9, v13);
}


// ==================== 0x180006978: ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
void __fastcall wil::details::ReportFailure_Msg<2>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        const struct wil::details::ResultStatus *a8,
        char *a9)
{
  unsigned int v10; // ebp
  unsigned __int16 v12[2048]; // [rsp+50h] [rbp-2038h] BYREF
  size_t v13[512]; // [rsp+1050h] [rbp-1038h] BYREF

  v10 = (unsigned int)a2;
  if ( a8 != nullptr )
  {
    if ( a9 != nullptr )
    {
      StringCchPrintfW((unsigned __int16 *)v13, 0x800u, (size_t *)L"%hs");
      StringCchVPrintfW(v12, 0x800u, v13, a9);
    }
    else
    {
      StringCchPrintfW(v12, 0x800u, (size_t *)L"%hs");
    }
  }
  else
  {
    v12[0] = 0;
  }
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)v10,
    a3,
    nullptr,
    nullptr,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v12);
}


// ==================== 0x180006a78: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NoReturn<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        unsigned int *a7,
        const struct wil::details::ResultStatus *a8,
        const unsigned __int16 *a9,
        wil::details::ReportFailureOptions a10)
{
  unsigned int v11; // esi
  bool v12; // r14
  const struct wil::FailureInfo *v14; // rdx
  const struct wil::FailureInfo *v15; // rdx
  void *v16; // [rsp+30h] [rbp-1518h]
  const unsigned __int16 *v17; // [rsp+48h] [rbp-1500h]
  unsigned __int16 *v18; // [rsp+58h] [rbp-14F0h]
  char *v19; // [rsp+68h] [rbp-14E0h]
  _BYTE v20[160]; // [rsp+80h] [rbp-14C8h] BYREF
  unsigned __int64 v21[128]; // [rsp+120h] [rbp-1428h] BYREF
  WCHAR OutputString[2068]; // [rsp+520h] [rbp-1028h] BYREF

  v11 = (unsigned int)a2;
  v12 = g_pfnThrowPlatformException != 0;
  memset_0(v20, 0, 0x98u);
  LODWORD(v16) = 0;
  wil::details::LogFailure(
    this,
    (void *)v11,
    a3,
    nullptr,
    nullptr,
    a6,
    v16,
    a7,
    nullptr,
    v17,
    (wil *)OutputString,
    v18,
    v21,
    v19,
    (unsigned __int64)v20);
  if ( (v20[4] & 1) != 0 )
    wil::details::WilFailFast((wil::details *)v20, v14);
  if ( v12 )
    ((void (__fastcall *)(_BYTE *, WCHAR *))g_pfnThrowPlatformException)(v20, OutputString);
  wil::ThrowResultException((wil *)v20, v14);
  wil::details::WilFailFast((wil::details *)v20, v15);
}


// ==================== 0x180006b74: ??$ReportFailure_NtStatus@$01@details@wil@@YAJPEAXIPEBD110J@Z ====================
__int64 __fastcall wil::details::ReportFailure_NtStatus<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v8; // edi
  _DWORD v10[6]; // [rsp+50h] [rbp-18h] BYREF

  v8 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7, (int)a2);
  v10[0] = v8;
  v10[1] = (_DWORD)a7;
  v10[2] = 1;
  wil::details::ReportFailure_Base<2,0>(
    this,
    (void *)0x5A,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
    nullptr,
    nullptr,
    a6,
    v10,
    nullptr);
  return v8;
}


// ==================== 0x180006bf8: ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        wil::details *a5,
        char *a6,
        wil::details *a7,
        int a8)
{
  unsigned int v9; // edi
  const char *v10; // r9
  const char *v11; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v12; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[6]; // [rsp+50h] [rbp-18h] BYREF

  v9 = (unsigned int)a2;
  v15[0] = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7, (int)a2);
  v15[1] = (_DWORD)a7;
  v15[2] = 1;
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)v9,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
    v10,
    v11,
    a6,
    v15,
    v12,
    v13,
    v14);
}


// ==================== 0x180006c5c: ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z ====================
_QWORD *__fastcall std::_Allocate<16,std::_Default_allocate_traits,0>(size_t a1)
{
  void *v1; // rax
  void *v2; // rcx
  _QWORD *result; // rax

  if ( a1 < 0x1000 )
  {
    if ( a1 != 0 )
      return operator new(a1);
    else
      return nullptr;
  }
  else
  {
    if ( a1 + 39 < a1 )
      std::_Throw_bad_array_new_length();
    v1 = operator new(a1 + 39);
    v2 = v1;
    if ( v1 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn();
      __debugbreak();
    }
    result = (_QWORD *)(((unsigned __int64)v1 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(result - 1) = v2;
  }
  return result;
}


// ==================== 0x180006cc0: ??$_Allocate_at_least_helper@V?$allocator@G@std@@@std@@YAPEAGAEAV?$allocator@G@0@AEA_K@Z ====================
unsigned __int16 *__fastcall std::_Allocate_at_least_helper<std::allocator<unsigned short>>(
        struct std::allocator<unsigned short> *a1,
        unsigned __int64 *a2)
{
  size_t size_of; // rax

  size_of = std::_Get_size_of_n<2>(*a2);
  return (unsigned __int16 *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
}


// ==================== 0x180006ce0: ??$_Allocate_at_least_helper@V?$allocator@W4byte@gsl@@@std@@@std@@YAPEAW4byte@gsl@@AEAV?$allocator@W4byte@gsl@@@0@AEA_K@Z ====================
_QWORD *__fastcall std::_Allocate_at_least_helper<std::allocator<enum gsl::byte>>(__int64 a1, size_t *a2)
{
  return std::_Allocate<16,std::_Default_allocate_traits,0>(*a2);
}


// ==================== 0x180006cf0: ??$_Construct@$00PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z ====================
void __fastcall std::string::_Construct<1,char const *>(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *const a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax
  _QWORD *v8; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 15;
  if ( a3 > 0xF )
  {
    v6 = std::string::_Calculate_growth(this, a3);
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6 + 1);
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 2) = a3;
    *((_QWORD *)this + 3) = v6;
    v8 = v7;
    memcpy_0(v7, a2, a3);
    *((_BYTE *)v8 + a3) = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    memcpy_0(this, a2, a3);
    *((_BYTE *)this + a3) = 0;
  }
}


// ==================== 0x180006d9c: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
void __fastcall std::wstring::_Construct<1,unsigned short const *>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rbx
  size_t size_of; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rdi

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v6 = 2 * a3;
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    v7 = std::wstring::_Calculate_growth(a3, 7u, 0x7FFFFFFFFFFFFFFEuLL);
    size_of = std::_Get_size_of_n<2>(v7 + 1);
    v9 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)this = v9;
    *((_QWORD *)this + 2) = a3;
    *((_QWORD *)this + 3) = v7;
    v10 = v9;
    memcpy_0(v9, a2, 2 * a3);
    *(_WORD *)((char *)v10 + v6) = 0;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    memcpy_0(this, a2, 2 * a3);
    *(_WORD *)((char *)this + v6) = 0;
  }
}


// ==================== 0x180006e60: ??$_Construct@$01PEBD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXQEBD_K@Z ====================
void __fastcall std::string::_Construct<2,char const *>(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        __m128i *a2,
        unsigned __int64 a3)
{
  unsigned __int64 v6; // rbx
  _QWORD *v7; // rax

  if ( a3 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 15;
  if ( a3 > 0xF )
  {
    v6 = std::string::_Calculate_growth(this, a3);
    v7 = std::_Allocate<16,std::_Default_allocate_traits,0>(v6 + 1);
    *(_QWORD *)this = v7;
    *((_QWORD *)this + 2) = a3;
    *((_QWORD *)this + 3) = v6;
    memcpy_0(v7, a2, a3 + 1);
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    *(__m128i *)this = *a2;
  }
}


// ==================== 0x180006ef8: ??$_Construct@$0A@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXG_K@Z ====================
void __fastcall std::wstring::_Construct<0,unsigned short>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        unsigned __int64 a3)
{
  __int16 v5; // dx
  unsigned __int64 v6; // rbx
  size_t size_of; // rax
  wchar_t *v8; // rax
  __int16 v9; // dx
  __int64 v10; // r10

  if ( a3 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  *((_QWORD *)this + 3) = 7;
  if ( a3 > 7 )
  {
    v6 = std::wstring::_Calculate_growth(a3, 7u, 0x7FFFFFFFFFFFFFFEuLL);
    size_of = std::_Get_size_of_n<2>(v6 + 1);
    v8 = (wchar_t *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)this = v8;
    *((_QWORD *)this + 2) = a3;
    *((_QWORD *)this + 3) = v6;
    wmemset(v8, 0, a3);
    *(_WORD *)(v10 + 2 * a3) = v9;
  }
  else
  {
    *((_QWORD *)this + 2) = a3;
    wmemset((wchar_t *)this, 0, a3);
    *((_WORD *)this + a3) = v5;
  }
}


// ==================== 0x180006f98: ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z ====================
void __fastcall std::_Deallocate<16,0>(char *a1, unsigned __int64 a2)
{
  char *v2; // r8
  unsigned __int64 v3; // rdx
  char *v4; // rcx

  if ( a2 >= 0x1000 )
  {
    v2 = *((char **)a1 - 1);
    v3 = a2 + 39;
    v4 = (char *)(a1 - v2);
    if ( (unsigned __int64)(v4 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, v3);
      __debugbreak();
    }
    a1 = v2;
  }
  operator delete(a1);
}


// ==================== 0x180006fdc: ??$_Float_put_desired_precision@O@std@@YAH_JH@Z ====================
char __fastcall std::_Float_put_desired_precision<long double>(__int64 a1, int a2)
{
  if ( a2 == 12288 )
    return 13;
  if ( a1 > 0 )
    return a1;
  if ( a1 != 0 )
    return 6;
  return a2 == 0;
}


// ==================== 0x18000700c: ??$_Fput_v3@$0A@@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@1@V21@AEAVios_base@1@GPEBD_K_N@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput_v3<0>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        char *Str,
        unsigned __int64 a7,
        char a8)
{
  __int64 v10; // rdi
  const char *v11; // rdx
  size_t v12; // r14
  const std::ctype<unsigned short> *v13; // rbx
  unsigned __int16 v14; // r8
  const unsigned __int16 *v15; // rax
  const std::numpunct<unsigned short> *v16; // rbx
  __int64 v17; // rcx
  unsigned __int16 v18; // r15
  const unsigned __int16 *v19; // rax
  unsigned __int16 v20; // dx
  const char *v21; // rbx
  char i; // al
  unsigned __int64 v23; // r14
  __int64 v24; // rbx
  unsigned __int64 v25; // rbx
  int v26; // edx
  unsigned __int16 v27; // r15
  const unsigned __int16 *v28; // rax
  __m128i *v29; // rdx
  __int64 v30; // rcx
  __m128i *v31; // rax
  const unsigned __int16 *v32; // rax
  __int64 v33; // rcx
  int v34; // edx
  int v35; // r8d
  __int64 v36; // rcx
  const unsigned __int16 *v37; // rax
  __m128i v38; // xmm0
  __int64 v39; // rcx
  __m128i v40; // xmm0
  __int64 v41; // rcx
  __m128i v43; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v44[2]; // [rsp+50h] [rbp-69h] BYREF
  __int64 v45; // [rsp+60h] [rbp-59h]
  char Control[8]; // [rsp+68h] [rbp-51h] BYREF
  _BYTE v47[16]; // [rsp+70h] [rbp-49h] BYREF
  unsigned __int64 v48; // [rsp+80h] [rbp-39h]
  _BYTE v49[32]; // [rsp+90h] [rbp-29h] BYREF

  v45 = a2;
  v10 = a7 != 0 && ((*Str - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0x3000) == 0x3000 )
  {
    v11 = "pP";
    if ( v10 + 2 <= a7 && Str[v10] == 48 && ((Str[v10 + 1] - 88) & 0xDF) == 0 )
      v10 += 2;
  }
  else
  {
    v11 = "eE";
  }
  v44[0] = strcspn(Str, v11);
  strcpy(Control, ".");
  Control[0] = *localeconv()->decimal_point;
  v12 = strcspn(Str, Control);
  std::locale::locale((std::locale *)&v43, *(const std::locale **)(a4 + 64));
  v13 = std::use_facet<std::ctype<unsigned short>>((const std::locale *)&v43);
  std::locale::~locale((std::locale *)&v43);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
    a7,
    v14);
  v15 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v47);
  (*(void (__fastcall **)(const std::ctype<unsigned short> *, char *, char *, const unsigned __int16 *))(*(_QWORD *)v13 + 88LL))(
    v13,
    Str,
    &Str[a7],
    v15);
  std::locale::locale((std::locale *)&v43, *(const std::locale **)(a4 + 64));
  v16 = std::use_facet<std::numpunct<unsigned short>>((const std::locale *)&v43);
  std::locale::~locale((std::locale *)&v43);
  std::numpunct<unsigned short>::grouping(v16, v49);
  v18 = (*(__int64 (__fastcall **)(const std::numpunct<unsigned short> *))(*(_QWORD *)v16 + 32LL))(v16);
  if ( v12 != a7 )
  {
    (*(void (__fastcall **)(const std::numpunct<unsigned short> *))(*(_QWORD *)v16 + 24LL))(v16);
    v19 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v47);
    v19[v12] = v20;
  }
  if ( a8 != 0 )
  {
    if ( v12 == a7 )
      v12 = v44[0];
    v21 = std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)v49);
    for ( i = *v21; i != 127; i = *v21 )
    {
      if ( i <= 0 )
        break;
      v17 = i;
      if ( i >= v12 - v10 )
        break;
      v12 -= i;
      std::wstring::insert(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47,
        v12,
        1u,
        v18);
      if ( v21[1] > 0 )
        ++v21;
    }
  }
  v23 = v48;
  v24 = *(_QWORD *)(a4 + 40);
  if ( v24 <= 0 || v24 <= v48 )
    v25 = 0;
  else
    v25 = v24 - v48;
  v26 = *(_DWORD *)(a4 + 24) & 0x1C0;
  if ( v26 == 64 || v26 == 256 )
  {
    v32 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v47);
    v43 = *a3;
    if ( v34 == v35 )
    {
      v43 = *(__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                          v33,
                          v44,
                          &v43,
                          v32,
                          v10);
      v27 = a5;
      v31 = (__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                         v36,
                         v44,
                         &v43,
                         a5,
                         v25);
      v25 = 0;
    }
    else
    {
      v31 = (__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                         v33,
                         v44,
                         &v43,
                         v32,
                         v10);
      v27 = a5;
    }
  }
  else
  {
    v43 = *a3;
    v27 = a5;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(v17, v44, &v43, a5, v25);
    v25 = 0;
    v28 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v47);
    v43 = *v29;
    v31 = (__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                       v30,
                       v44,
                       &v43,
                       v28,
                       v10);
  }
  *a3 = *v31;
  v37 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v47);
  v43 = v38;
  v40 = *(__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                      v39,
                      v44,
                      &v43,
                      &v37[v10],
                      v23 - v10);
  *(_QWORD *)(a4 + 40) = 0;
  v43 = v40;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(v41, v45, &v43, v27, v25);
  std::string::_Tidy_deallocate((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v49);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  return v45;
}


// ==================== 0x180007378: ??$_Get_size_of_n@$01@std@@YA_K_K@Z ====================
__int64 __fastcall std::_Get_size_of_n<2>(unsigned __int64 a1)
{
  if ( a1 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Throw_bad_array_new_length();
  return 2 * a1;
}


// ==================== 0x1800073a4: ??$_Insert_string@GU?$char_traits@G@std@@_K@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@QEBG_K@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_ostream<unsigned short> *__fastcall std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
        std::basic_ostream<unsigned short> *a1,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  std::basic_ostream<unsigned short> *v5; // rbx
  int v6; // edi
  __int64 v7; // rsi
  unsigned __int64 v8; // rsi
  int v9; // eax
  unsigned __int16 v10; // ax
  bool v11; // al
  __int64 v12; // rcx
  unsigned __int16 v13; // ax
  _BYTE v15[40]; // [rsp+20h] [rbp-28h] BYREF

  v5 = a1;
  v6 = 0;
  v7 = *(_QWORD *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL) + 40);
  if ( v7 <= 0 || v7 <= a3 )
    v8 = 0;
  else
    v8 = v7 - a3;
  std::basic_ostream<unsigned short>::sentry::sentry((std::basic_ostream<unsigned short>::sentry *)v15, a1);
  if ( v15[8] != 0 )
  {
    v9 = *(_DWORD *)((_BYTE *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 24) & 0x1C0;
    if ( v9 != 64 )
    {
      while ( v8 != 0 )
      {
        try
        {
          v10 = std::basic_streambuf<unsigned short>::sputc(
                  *(std::basic_streambuf<unsigned short> **)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 72),
                  *(_WORD *)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 88));
          v11 = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFu, v10);
        }
        catch ( ... )
        {
          std::basic_ios<unsigned short>::setstate(
            (std::basic_ostream<unsigned short> *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL)),
            4,
            true);
          v5 = a1;
          v6 = 0;
          goto LABEL_19;
        }
        if ( v11 )
        {
          v6 = 4;
          goto LABEL_14;
        }
        --v8;
      }
    }
    v12 = *(_QWORD *)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 72);
    if ( (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int64))(*(_QWORD *)v12 + 72LL))(
           v12,
           a2,
           a3) == a3 )
    {
LABEL_14:
      while ( v8 != 0 )
      {
        v13 = std::basic_streambuf<unsigned short>::sputc(
                *(std::basic_streambuf<unsigned short> **)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 72),
                *(_WORD *)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 88));
        if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFFu, v13) )
          goto LABEL_16;
        --v8;
      }
    }
    else
    {
LABEL_16:
      v6 |= 4u;
    }
    *(_QWORD *)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL) + 40) = 0;
  }
  else
  {
    v6 = 4;
  }
LABEL_19:
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ostream<unsigned short> *)((char *)v5 + *(int *)(*(_QWORD *)v5 + 4LL)),
    v6,
    false);
  std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)v15);
  return v5;
}


// ==================== 0x180007508: ??$_Maklocchr@G@std@@YAGDPEAGAEBU_Cvtvec@@@Z ====================
__int64 __fastcall std::_Maklocchr<unsigned short>(char a1, unsigned __int16 *a2, const _Cvtvec *a3, mbstate_t *a4)
{
  char v5[8]; // [rsp+30h] [rbp-28h] BYREF
  wchar_t v6; // [rsp+38h] [rbp-20h] BYREF

  v5[0] = a1;
  v6 = 0;
  Mbrtowc(&v6, v5, 1u, a4, a3);
  return v6;
}


// ==================== 0x18000755c: ??$_Maklocstr@D@std@@YAPEADPEBDPEADAEBU_Cvtvec@@@Z ====================
char *__fastcall std::_Maklocstr<char>(const char *Src, char *a2, const _Cvtvec *a3)
{
  __int64 v4; // rax
  size_t v5; // rdi
  void *v6; // rax
  void *v7; // rbx

  v4 = -1;
  do
    ++v4;
  while ( Src[v4] != 0 );
  v5 = v4 + 1;
  v6 = calloc(v4 + 1, 1u);
  v7 = v6;
  if ( v6 == nullptr )
    std::_Xbad_alloc();
  if ( v5 != 0 )
    memcpy_0(v6, Src, v5);
  return (char *)v7;
}


// ==================== 0x1800075d0: ??$_Maklocstr@G@std@@YAPEAGPEBDPEAGAEBU_Cvtvec@@@Z ====================
unsigned __int16 *__fastcall std::_Maklocstr<unsigned short>(
        const char *a1,
        unsigned __int16 *a2,
        const _Cvtvec *a3,
        mbstate_t *a4)
{
  __int64 v5; // rdi
  const char *v6; // rbp
  bool v7; // zf
  size_t v8; // rdi
  __int64 v9; // rbx
  size_t v10; // rsi
  const char *v11; // r14
  int v12; // eax
  size_t v13; // rbx
  wchar_t *v14; // rax
  mbstate_t *v15; // r9
  wchar_t *v16; // r14
  wchar_t *i; // rsi
  int v18; // eax
  wchar_t v20; // [rsp+30h] [rbp-38h] BYREF

  v20 = 0;
  v5 = -1;
  v6 = a1;
  do
    ++v5;
  while ( a1[v5] != 0 );
  v7 = v5 == -1;
  v8 = v5 + 1;
  v9 = 0;
  v10 = v8;
  v11 = a1;
  if ( !v7 )
  {
    do
    {
      v12 = Mbrtowc(&v20, v11, v10, a4, a3);
      if ( v12 <= 0 )
        break;
      ++v9;
      v11 += v12;
      v10 -= v12;
    }
    while ( v10 != 0 );
  }
  v13 = v9 + 1;
  v14 = (wchar_t *)calloc(v13, 2u);
  v16 = v14;
  if ( v14 == nullptr )
    std::_Xbad_alloc();
  for ( i = v14; v13 != 0; --v13 )
  {
    v18 = Mbrtowc(i, v6, v8, v15, a3);
    if ( v18 <= 0 )
      break;
    ++i;
    v6 += v18;
  }
  *i = 0;
  return v16;
}


// ==================== 0x1800076d0: ??$_Reallocate_for@V<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_05cef1f6fdf474c9f3ed207deba0f73b>@@PEBG@Z ====================
__int64 __fastcall std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>(
        __int64 a1,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4)
{
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rbx
  size_t size_of; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rbp

  if ( a2 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v7 = *(_QWORD *)(a1 + 24);
  v8 = std::wstring::_Calculate_growth(a2, v7, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v8 + 1);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)(a1 + 24) = v8;
  *(_QWORD *)(a1 + 16) = a2;
  v11 = v10;
  memcpy_0(v10, a4, 2 * a2);
  *((_WORD *)v11 + a2) = 0;
  if ( v7 > 7 )
    std::_Deallocate<16,0>(*(char **)a1, 2 * v7 + 2);
  *(_QWORD *)a1 = v11;
  return a1;
}


// ==================== 0x180007778: ??$_Reallocate_grow_by@V<lambda_65e615be2a453ca0576c979606f46740>@@PEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_65e615be2a453ca0576c979606f46740>@@PEBD_K@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::_Reallocate_grow_by<<lambda_65e615be2a453ca0576c979606f46740>,char const *,unsigned __int64>(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size)
{
  size_t v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  _QWORD *v10; // r14
  char *v11; // r12
  char *v12; // r13
  char *v13; // rbx
  unsigned __int64 v15; // [rsp+20h] [rbp-48h]

  v5 = *((_QWORD *)Src + 2);
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v8 = a2 + v5;
  v15 = *((_QWORD *)Src + 3);
  v9 = std::string::_Calculate_growth(Src, a2 + v5);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9 + 1);
  *((_QWORD *)Src + 2) = v8;
  v11 = (char *)v10 + v5;
  *((_QWORD *)Src + 3) = v9;
  v12 = (char *)v10 + v5;
  if ( v15 <= 0xF )
  {
    memcpy_0(v10, Src, v5);
    memcpy_0(v11, a4, Size);
    v12[Size] = 0;
  }
  else
  {
    v13 = *(char **)Src;
    memcpy_0(v10, *(const void **)Src, v5);
    memcpy_0(v11, a4, Size);
    v12[Size] = 0;
    std::_Deallocate<16,0>(v13, v15 + 1);
  }
  *(_QWORD *)Src = v10;
  return Src;
}


// ==================== 0x18000786c: ??$_Reallocate_grow_by@V<lambda_9a2017f333e4665a2f587aa8c7c709b8>@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_9a2017f333e4665a2f587aa8c7c709b8>@@_K2G@Z ====================
char **__fastcall std::wstring::_Reallocate_grow_by<<lambda_9a2017f333e4665a2f587aa8c7c709b8>,unsigned __int64,unsigned __int64,unsigned short>(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int16 a6)
{
  char *v6; // r14
  unsigned __int64 v9; // r12
  char *v10; // rdi
  unsigned __int64 v11; // rbx
  size_t size_of; // rax
  char *v13; // rax
  __int64 v14; // rcx
  char *v15; // rbp
  char *v16; // rbx

  v6 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v6 < a2 )
    std::_Xlen_string();
  v9 = (unsigned __int64)a1[3];
  v10 = &v6[a2];
  v11 = std::wstring::_Calculate_growth((unsigned __int64)&v6[a2], v9, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v11 + 1);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = v10;
  v15 = v13;
  a1[3] = (char *)v11;
  if ( v9 <= 7 )
  {
    <lambda_9a2017f333e4665a2f587aa8c7c709b8>::operator()(a5, v13, a1, v6, a4, a5, a6);
  }
  else
  {
    v16 = *a1;
    <lambda_9a2017f333e4665a2f587aa8c7c709b8>::operator()(v14, v13, *a1, v6, a4, a5, a6);
    std::_Deallocate<16,0>(v16, 2 * v9 + 2);
  }
  *a1 = v15;
  return a1;
}


// ==================== 0x180007964: ??$_Reallocate_grow_by@V<lambda_e1befb086ad3257e3f042a63030725f7>@@_KD@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV<lambda_e1befb086ad3257e3f042a63030725f7>@@_KD@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::_Reallocate_grow_by<<lambda_e1befb086ad3257e3f042a63030725f7>,unsigned __int64,char>(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *Src,
        unsigned __int64 a2,
        __int64 a3,
        size_t a4,
        char a5)
{
  size_t v5; // rbp
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rbx
  _QWORD *v10; // r14
  char *v11; // r12
  char *v12; // r13
  char *v13; // rbx
  unsigned __int64 v15; // [rsp+20h] [rbp-48h]

  v5 = *((_QWORD *)Src + 2);
  if ( 0x7FFFFFFFFFFFFFFFLL - v5 < a2 )
    std::_Xlen_string();
  v8 = a2 + v5;
  v15 = *((_QWORD *)Src + 3);
  v9 = std::string::_Calculate_growth(Src, a2 + v5);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v9 + 1);
  *((_QWORD *)Src + 2) = v8;
  v11 = (char *)v10 + v5;
  *((_QWORD *)Src + 3) = v9;
  v12 = (char *)v10 + a4;
  if ( v15 <= 0xF )
  {
    memcpy_0(v10, Src, v5);
    memset_0(v11, a5, a4);
    v12[v5] = 0;
  }
  else
  {
    v13 = *(char **)Src;
    memcpy_0(v10, *(const void **)Src, v5);
    memset_0(v11, a5, a4);
    v12[v5] = 0;
    std::_Deallocate<16,0>(v13, v15 + 1);
  }
  *(_QWORD *)Src = v10;
  return Src;
}


// ==================== 0x180007a58: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  char *v9; // rsi
  char *v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+28h] [rbp-20h]

  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v7 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
  }
  v11 = v5;
  v10 = (char *)v5;
  v9 = (char *)std::_Allocate_at_least_helper<std::allocator<enum gsl::byte>>(v7, (size_t *)&v10);
  v10 = v9;
  try
  {
    memset_0(&v9[v6], 0, a2 - v6);
    memmove_0(v9, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
    if ( *(_QWORD *)this != 0 )
      std::_Deallocate<16,0>(*(char **)this, *((_QWORD *)this + 2) - *(_QWORD *)this);
    *(_QWORD *)this = v9;
    *((_QWORD *)this + 1) = &v9[a2];
    *((_QWORD *)this + 2) = &v9[v5];
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v10, v11);
    throw;
  }
}


// ==================== 0x180007b3c: ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z ====================
__int64 __fastcall std::_Traits_find_ch<std::char_traits<unsigned short>>(const unsigned __int16 *a1, __int64 a2)
{
  const unsigned __int16 *v2; // r8
  const unsigned __int16 *v3; // rax

  if ( a2 == 0 )
    return -1;
  v2 = a1;
  v3 = nullptr;
  while ( *v2 != 92 )
  {
    if ( a2 == 1 )
      goto LABEL_7;
    --a2;
    ++v2;
  }
  v3 = v2;
LABEL_7:
  if ( v3 != nullptr )
    return v3 - a1;
  else
    return -1;
}


// ==================== 0x180007b78: ??$use_facet@V?$ctype@G@std@@@std@@YAAEBV?$ctype@G@0@AEBVlocale@0@@Z ====================
// Hidden C++ exception states: #wind=2
const std::ctype<unsigned short> *__fastcall std::use_facet<std::ctype<unsigned short>>(const std::locale *a1)
{
  const std::locale::facet *v2; // rbx
  unsigned __int64 v3; // rax
  std::locale::facet *v4; // rdi
  std::locale::facet *v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)v7, 0);
  v2 = std::_Facetptr<std::ctype<unsigned short>>::_Psave;
  v6 = std::_Facetptr<std::ctype<unsigned short>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64((std::locale::id *)&std::ctype<unsigned short>::id);
  v4 = std::locale::_Getfacet(a1, v3);
  if ( v4 == nullptr )
  {
    if ( v2 != nullptr )
    {
      v4 = v2;
    }
    else
    {
      if ( std::ctype<unsigned short>::_Getcat(&v6, a1) == -1 )
        std::_Throw_bad_cast();
      v4 = v6;
      std::_Facet_Register(v6);
      (*(void (__fastcall **)(std::locale::facet *))(*(_QWORD *)v4 + 8LL))(v4);
      std::_Facetptr<std::ctype<unsigned short>>::_Psave = v4;
      v6 = nullptr;
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v6);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)v7);
  return (const std::ctype<unsigned short> *)((unsigned __int64)v4 & -(__int64)(v4 != nullptr));
}


// ==================== 0x180007c6c: ??$use_facet@V?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@@std@@YAAEBV?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@0@AEBVlocale@0@@Z ====================
const std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *__fastcall std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>(
        const std::locale *a1)
{
  const std::locale::facet *v2; // rbx
  unsigned __int64 v3; // rax
  std::locale::facet *v4; // rdi
  std::locale::facet *v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)v7, 0);
  v2 = std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  v6 = std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64((std::locale::id *)&std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::id);
  v4 = std::locale::_Getfacet(a1, v3);
  if ( v4 == nullptr )
  {
    if ( v2 != nullptr )
    {
      v4 = v2;
    }
    else
    {
      if ( std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(&v6, a1) == -1 )
        std::_Throw_bad_cast();
      v4 = v6;
      std::_Facet_Register(v6);
      (*(void (__fastcall **)(std::locale::facet *))(*(_QWORD *)v4 + 8LL))(v4);
      std::_Facetptr<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>::_Psave = v4;
      v6 = nullptr;
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v6);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)v7);
  return (const std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *)((unsigned __int64)v4
                                                                                              & -(__int64)(v4 != nullptr));
}


// ==================== 0x180007d60: ??$use_facet@V?$numpunct@G@std@@@std@@YAAEBV?$numpunct@G@0@AEBVlocale@0@@Z ====================
const std::numpunct<unsigned short> *__fastcall std::use_facet<std::numpunct<unsigned short>>(const std::locale *a1)
{
  const std::locale::facet *v2; // rbx
  unsigned __int64 v3; // rax
  std::locale::facet *v4; // rdi
  std::locale::facet *v6; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v7[8]; // [rsp+28h] [rbp-20h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)v7, 0);
  v2 = std::_Facetptr<std::numpunct<unsigned short>>::_Psave;
  v6 = std::_Facetptr<std::numpunct<unsigned short>>::_Psave;
  v3 = std::locale::id::operator unsigned __int64((std::locale::id *)&std::numpunct<unsigned short>::id);
  v4 = std::locale::_Getfacet(a1, v3);
  if ( v4 == nullptr )
  {
    if ( v2 != nullptr )
    {
      v4 = v2;
    }
    else
    {
      if ( std::numpunct<unsigned short>::_Getcat(&v6, a1) == -1 )
        std::_Throw_bad_cast();
      v4 = v6;
      std::_Facet_Register(v6);
      (*(void (__fastcall **)(std::locale::facet *))(*(_QWORD *)v4 + 8LL))(v4);
      std::_Facetptr<std::numpunct<unsigned short>>::_Psave = v4;
      v6 = nullptr;
      std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)&v6);
    }
  }
  std::_Lockit::~_Lockit((std::_Lockit *)v7);
  return (const std::numpunct<unsigned short> *)((unsigned __int64)v4 & -(__int64)(v4 != nullptr));
}


// ==================== 0x180008728: ?_Tidy@?$_Yarn@D@std@@AEAAXXZ ====================
void __fastcall std::_Yarn<char>::_Tidy(void **this)
{
  void *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
    free(v2);
  *this = nullptr;
}


// ==================== 0x180008b90: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  if ( this != a2 )
  {
    std::wstring::_Tidy_deallocate(this);
    *(_OWORD *)this = *(_OWORD *)a2;
    *((_OWORD *)this + 1) = *((_OWORD *)a2 + 1);
    *((_QWORD *)a2 + 2) = 0;
    *((_QWORD *)a2 + 3) = 7;
    *(_WORD *)a2 = 0;
  }
  return this;
}


// ==================== 0x180008be0: ??4?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z ====================
struct std::ostreambuf_iterator<unsigned short> *__fastcall std::ostreambuf_iterator<unsigned short>::operator=(
        std::ostreambuf_iterator<unsigned short> *this,
        unsigned __int16 a2)
{
  std::basic_streambuf<unsigned short> *v3; // rcx

  v3 = *((std::basic_streambuf<unsigned short> **)this + 1);
  if ( v3 == nullptr || std::basic_streambuf<unsigned short>::sputc(v3, a2) == 0xFFFF )
    *(_BYTE *)this = 1;
  return this;
}


// ==================== 0x180008c14: ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@K@Z ====================
// Hidden C++ exception states: #wind=2
std::basic_ostream<unsigned short> *__fastcall std::basic_ostream<unsigned short>::operator<<(
        std::basic_ostream<unsigned short> *a1)
{
  std::basic_ostream<unsigned short> *v1; // rdi
  int v2; // ebx
  const std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *v3; // rsi
  __int64 v4; // rdx
  _QWORD v6[2]; // [rsp+40h] [rbp-48h] BYREF
  _BYTE v7[16]; // [rsp+50h] [rbp-38h] BYREF
  _BYTE v8[40]; // [rsp+60h] [rbp-28h] BYREF
  int v10; // [rsp+A0h] [rbp+18h]

  v1 = a1;
  v2 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((std::basic_ostream<unsigned short>::sentry *)v7, a1);
  if ( v7[8] != 0 )
  {
    std::locale::locale((std::locale *)v6, *(const std::locale **)((char *)v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 64));
    v3 = std::use_facet<std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>>((const std::locale *)v6);
    std::locale::~locale((std::locale *)v6);
    try
    {
      v4 = *(_QWORD *)((char *)v1 + *(int *)(*(_QWORD *)v1 + 4LL) + 72);
      LOBYTE(v6[0]) = 0;
      v6[1] = v4;
      (*(void (__fastcall **)(const std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *, _BYTE *, _QWORD *))(*(_QWORD *)v3 + 64LL))(
        v3,
        v8,
        v6);
      if ( v8[0] != 0 )
        v2 = 4;
      v10 = v2;
    }
    catch ( ... )
    {
      std::basic_ios<unsigned short>::setstate(
        (std::basic_ostream<unsigned short> *)((char *)a1 + *(int *)(*(_QWORD *)a1 + 4LL)),
        4,
        true);
      v1 = a1;
      v2 = v10;
    }
  }
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ostream<unsigned short> *)((char *)v1 + *(int *)(*(_QWORD *)v1 + 4LL)),
    v2,
    false);
  std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)v7);
  return v1;
}


// ==================== 0x180008d40: ??Bid@locale@std@@QEAA_KXZ ====================
__int64 __fastcall std::locale::id::operator unsigned __int64(std::locale::id *this)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)this == 0 )
  {
    std::_Lockit::_Lockit((std::_Lockit *)v3, 0);
    if ( *(_QWORD *)this == 0 )
      *(_QWORD *)this = ++std::locale::id::_Id_cnt;
    std::_Lockit::~_Lockit((std::_Lockit *)v3);
  }
  return *(_QWORD *)this;
}


// ==================== 0x180008dac: ??R<lambda_9a2017f333e4665a2f587aa8c7c709b8>@@QEBA@QEAGQEBG_K22G@Z ====================
void *__fastcall <lambda_9a2017f333e4665a2f587aa8c7c709b8>::operator()(
        __int64 a1,
        char *a2,
        char *a3,
        __int64 a4,
        __int64 a5,
        size_t N,
        wchar_t a7)
{
  __int64 v10; // r10

  memcpy_0(a2, a3, 2 * a5);
  wmemset((wchar_t *)&a2[2 * a5], a7, N);
  return memcpy_0(&a2[2 * a5 + 2 * v10], &a3[2 * a5], 2 * (a4 - a5) + 2);
}


// ==================== 0x180008e38: ??_D?$basic_stringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ ====================
void __fastcall std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'(
        std::basic_stringstream<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  struct std::ios_base *v1; // rbx

  v1 = (std::basic_stringstream<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 152);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::~basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)this + 152));
  *(_QWORD *)v1 = &std::ios_base::`vftable';
  std::ios_base::_Ios_base_dtor(v1);
}


// ==================== 0x1800093a4: ?CreateConnectionName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@0@Z ====================
// Hidden C++ exception states: #wind=2
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CreateConnectionName(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        const unsigned __int16 **a3)
{
  __int64 v6; // r9
  std::basic_ostream<unsigned short> *v7; // rax
  std::basic_ostream<unsigned short> *v8; // rax
  std::basic_ostream<unsigned short> *v9; // rax
  std::basic_ostream<unsigned short> *v10; // rax
  std::basic_ostream<unsigned short> *v11; // rax
  int v13; // [rsp+20h] [rbp-E0h]
  unsigned __int16 *v14[5]; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v15[16]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[8]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v17[232]; // [rsp+68h] [rbp-98h] BYREF

  v14[3] = (unsigned __int16 *)this;
  v13 = 0;
  v6 = *(_QWORD *)(a2 + 8);
  if ( v6 != 0 && *(_WORD *)(*(_QWORD *)a2 + 2 * v6 - 2) == 58 )
    *(__m128i *)a2 = *(__m128i *)std::basic_string_view<unsigned short>::substr(a2, v14, 0, v6 - 1, 0);
  *(__m128i *)a3 = *(__m128i *)std::basic_string_view<unsigned short>::substr(a3, v14, 1, -1, v13);
  memset_0(v15, 0, 0xF8u);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>((std::basic_stringstream<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  v7 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(
         (std::basic_ostream<unsigned short> *)v16,
         (__int64)L"\\Device\\P9Rdr");
  v8 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v7, (__int64)L"\\;");
  v9 = std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
         v8,
         *(const unsigned __int16 **)a2,
         _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
  v10 = std::operator<<<unsigned short,std::char_traits<unsigned short>>(v9, (__int64)L":");
  v11 = std::basic_ostream<unsigned short>::operator<<(v10);
  std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>(
    v11,
    *a3,
    _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  std::basic_stringbuf<unsigned short>::_Get_buffer_view(v17, v14);
  if ( v14[0] != nullptr )
    std::wstring::assign(this, v14[0], (unsigned __int64)v14[1]);
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((std::basic_stringstream<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
  return this;
}


// ==================== 0x18000953c: ?DeviceIoControl@@YA?AU_IO_STATUS_BLOCK@@PEAXKV?$span@W4byte@gsl@@$0?0@gsl@@@Z ====================
PIO_STATUS_BLOCK __fastcall DeviceIoControl(PIO_STATUS_BLOCK IoStatusBlock, HANDLE FileHandle, __int64 a3, __int64 a4)
{
  int v5; // eax
  PVOID OutputBuffer; // [rsp+40h] [rbp-18h]
  ULONG OutputBufferLength; // [rsp+48h] [rbp-10h]

  OutputBufferLength = *(_DWORD *)a4;
  OutputBuffer = *(PVOID *)(a4 + 8);
  *(_OWORD *)&IoStatusBlock->Status = 0;
  v5 = NtDeviceIoControlFile(
         FileHandle,
         nullptr,
         nullptr,
         nullptr,
         IoStatusBlock,
         0x220018u,
         nullptr,
         0,
         OutputBuffer,
         OutputBufferLength);
  if ( v5 < 0 )
    IoStatusBlock->Status = v5;
  return IoStatusBlock;
}


// ==================== 0x1800095a4: ?EnumerateConnections@@YAKPEAU_P9RDR_ENUMERATION_HANDLE@@AEAKPEAX1@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall EnumerateConnections(_P9RDR_ENUMERATION_HANDLE *a1, unsigned int *a2, __int64 a3, unsigned int *a4)
{
  unsigned int *v4; // r14
  void *v7; // rdx
  const struct std::_Value_init_tag *v8; // r8
  struct std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *v10; // rdi
  char *v11; // r14
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  char *v14; // rax
  unsigned __int64 v15; // rdx
  size_t v16; // rbx
  __int64 v17; // r8
  void *v18; // rdx
  const struct std::_Value_init_tag *v19; // r8
  __m128i v20; // xmm0
  const char *v21; // r9
  __int64 v22; // r14
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // xmm0_8
  __int64 v26; // rax
  gsl::details *v27; // rcx
  __int64 v28; // rbx
  const char *v29; // r9
  unsigned __int64 v30; // rax
  __m128i v31; // xmm6
  unsigned __int64 v32; // rax
  __m128i v33; // xmm7
  unsigned int v34; // ebx
  int v35; // r15d
  size_t v36; // rdx
  const wchar_t *v37; // xmm6_8
  __int64 v38; // r14
  size_t v39; // rsi
  unsigned __int64 v40; // rbx
  __m128i v41; // xmm6
  char *v42; // rdx
  unsigned int *v43; // xmm6_8
  unsigned __int64 v44; // rbx
  __int64 v45; // rax
  __m128i v46; // xmm1
  __int64 v47; // r12
  size_t v48; // rdi
  unsigned __int64 v49; // rcx
  int v50; // [rsp+20h] [rbp-128h]
  __m128i v51; // [rsp+40h] [rbp-108h] BYREF
  unsigned int *v52; // [rsp+50h] [rbp-F8h]
  __m128i v53; // [rsp+60h] [rbp-E8h] BYREF
  unsigned int *v54; // [rsp+70h] [rbp-D8h]
  __m128i v55; // [rsp+80h] [rbp-C8h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-B8h] BYREF
  char v57[16]; // [rsp+A0h] [rbp-A8h] BYREF
  char v58; // [rsp+B0h] [rbp-98h] BYREF
  __m128i v59; // [rsp+C0h] [rbp-88h] BYREF
  char v60[8]; // [rsp+D0h] [rbp-78h] BYREF
  HANDLE FileHandle; // [rsp+D8h] [rbp-70h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v4 = a4;
  v52 = a4;
  v54 = a2;
  OpenDevice(v60);
  if ( v60[0] == 0 )
  {
    if ( (_DWORD)FileHandle != -1073741772 )
      wil::details::in1diag3::Log_NtStatus(retaddr, v7, (unsigned int)v8, (const char *)FileHandle, v50);
    util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v60);
    return 259;
  }
  try
  {
    v10 = (_P9RDR_ENUMERATION_HANDLE *)((char *)a1 + 32);
    if ( *((_DWORD *)a1 + 3) != 0 )
    {
LABEL_19:
      v59 = 0;
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>((gsl::span<enum gsl::byte, -1> *)&v59, v10);
      if ( v59.m128i_i64[0] >= 4uLL )
      {
        v28 = v59.m128i_i64[1] + 4;
        gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v59, v59.m128i_i64[0] - 4);
        v59.m128i_i64[1] = v28;
        if ( v59.m128i_i64[0] != -1 )
        {
          if ( v59.m128i_i64[0] == 0 )
          {
LABEL_22:
            util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v60);
            return 259;
          }
          v53 = v59;
          v30 = gsl::span<enum gsl::byte,-1>::size_bytes((gsl::span<enum gsl::byte, -1> *)&v53);
          gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v59, v30 >> 1);
          v59.m128i_i64[1] = v28;
          if ( v59.m128i_i64[0] != -1 && (v28 != 0 || v59.m128i_i64[0] == 0) )
          {
            v31 = v59;
            gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v51, *v4);
            v51.m128i_i64[1] = a3;
            if ( v51.m128i_i64[0] != -1 && (a3 != 0 || v51.m128i_i64[0] == 0) )
            {
              v53 = v51;
              v32 = gsl::span<enum gsl::byte,-1>::size_bytes((gsl::span<enum gsl::byte, -1> *)&v53);
              gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v51, v32 >> 1);
              v51.m128i_i64[1] = a3;
              if ( v51.m128i_i64[0] != -1 && (a3 != 0 || v51.m128i_i64[0] == 0) )
              {
                v33 = v51;
                v34 = 0;
                v35 = 0;
                while ( 1 )
                {
                  v36 = v31.m128i_i64[0];
                  if ( v31.m128i_i64[0] == 0 )
                    break;
                  v37 = (const wchar_t *)_mm_srli_si128(v31, 8).m128i_u64[0];
                  v38 = (__int64)v37;
                  if ( v37 != nullptr )
                    v39 = wcsnlen(v37, v36);
                  else
                    v39 = 0;
                  v45 = gsl::span<unsigned short,-1>::subspan(&v59, &IoStatusBlock, v39 + 1, -1);
                  v46 = *(__m128i *)v45;
                  v59 = *(__m128i *)v45;
                  v47 = *(_QWORD *)(v45 + 8);
                  if ( v47 != 0 )
                    v48 = wcsnlen(*(const wchar_t **)(v45 + 8), v46.m128i_u64[0]);
                  else
                    v48 = 0;
                  v31 = *(__m128i *)gsl::span<unsigned short,-1>::subspan(&v59, v57, v48 + 1, -1);
                  v59 = v31;
                  if ( *((_DWORD *)a1 + 3) < (unsigned int)++v35 )
                  {
                    v49 = v48 + v39 + 26;
                    if ( v33.m128i_i64[0] < v49 )
                    {
                      if ( v34 == 0 )
                      {
                        *v52 = v49;
                        util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v60);
                        return 234;
                      }
                      goto LABEL_58;
                    }
                    v55 = v33;
                    v51.m128i_i64[0] = v47;
                    v51.m128i_i64[1] = v48;
                    v53.m128i_i64[0] = v38;
                    v53.m128i_i64[1] = v39;
                    v33 = *(__m128i *)CopyResourceInformation(
                                        (unsigned int)&v58,
                                        *((_DWORD *)a1 + 1),
                                        1,
                                        0,
                                        0,
                                        (__int64)&v53,
                                        (__int64)&v51,
                                        (__int64)&v55);
                    ++*((_DWORD *)a1 + 3);
                    ++v34;
                  }
                }
                if ( v34 == 0 )
                  goto LABEL_22;
LABEL_58:
                *v54 = v34;
                util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v60);
                return 0;
              }
            }
          }
        }
      }
LABEL_59:
      gsl::details::terminate(v27);
      __debugbreak();
    }
    v11 = *((char **)a1 + 5);
    v12 = *(_QWORD *)v10;
    v13 = (unsigned __int64)&v11[-*((_QWORD *)a1 + 4)];
    if ( v13 <= 4 )
    {
      if ( v13 >= 4 )
        goto LABEL_14;
      if ( (unsigned __int64)(*((_QWORD *)a1 + 6) - v12) < 4 )
      {
        v15 = 4;
        goto LABEL_46;
      }
      v16 = 4 - v13;
LABEL_12:
      memset_0(v11, 0, v16);
      v14 = &v11[v16];
    }
    else
    {
      v14 = (char *)(v12 + 4);
    }
    *((_QWORD *)a1 + 5) = v14;
LABEL_14:
    while ( 1 )
    {
      v53 = *(__m128i *)gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>(
                          (gsl::span<enum gsl::byte, -1> *)&v55,
                          v10);
      v20 = *(__m128i *)&DeviceIoControl(&IoStatusBlock, FileHandle, v17, (__int64)&v53)->Status;
      v21 = (const char *)(unsigned int)_mm_cvtsi128_si32(v20);
      if ( (int)v21 >= 0 )
        break;
      if ( (_DWORD)v21 != -2147483643 || _mm_srli_si128(v20, 8).m128i_u64[0] < 4 )
        wil::details::in1diag3::Throw_NtStatus(retaddr, v18, (unsigned int)v19, v21, v50);
      gsl::span<enum gsl::byte,-1>::span<enum gsl::byte,-1>((gsl::span<enum gsl::byte, -1> *)&v59, v10);
      v41 = v59;
      v51 = v59;
      if ( gsl::span<enum gsl::byte,-1>::size_bytes((gsl::span<enum gsl::byte, -1> *)&v51) < 4 )
        goto LABEL_59;
      gsl::span<enum gsl::byte,-1>::size_bytes((gsl::span<enum gsl::byte, -1> *)&v51);
      v11 = *((char **)a1 + 5);
      v42 = &v11[-*((_QWORD *)a1 + 4)];
      v43 = (unsigned int *)_mm_srli_si128(v41, 8).m128i_u64[0];
      v44 = *v43;
      if ( v44 <= (unsigned __int64)v42 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x78,
          (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
          (const char *)0x8000FFFFLL,
          v50);
      if ( v44 <= *((_QWORD *)a1 + 6) - *((_QWORD *)a1 + 4) )
      {
        v16 = v44 - (_QWORD)v42;
        goto LABEL_12;
      }
      v15 = *v43;
LABEL_46:
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(v10, v15, v8);
    }
    v22 = *((_QWORD *)a1 + 5);
    v23 = *(_QWORD *)v10;
    v24 = v22 - *((_QWORD *)a1 + 4);
    v25 = _mm_srli_si128(v20, 8).m128i_u64[0];
    if ( v25 >= v24 )
    {
      if ( v25 <= v24 )
        goto LABEL_18;
      if ( v25 > *((_QWORD *)a1 + 6) - v23 )
      {
        std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
          (_P9RDR_ENUMERATION_HANDLE *)((char *)a1 + 32),
          v25,
          v19);
        goto LABEL_18;
      }
      v40 = v25 - v24;
      memset_0(*((void **)a1 + 5), 0, v25 - v24);
      v26 = v22 + v40;
    }
    else
    {
      v26 = v23 + v25;
    }
    *((_QWORD *)a1 + 5) = v26;
LABEL_18:
    v4 = v52;
    goto LABEL_19;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xCC,
      (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
      v29);
    return 259;
  }
}


// ==================== 0x180009b40: ?FallbackTelemetryCallback@VmWorkerTrace@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmWorkerTrace::FallbackTelemetryCallback(
        wil::details::static_lazy<VmWorkerTrace> *a1,
        const struct wil::FailureInfo *a2)
{
  char v3; // di
  VmWorkerTrace *v4; // rax
  __int64 v5; // rdx

  v3 = (char)a1;
  v4 = wil::details::static_lazy<VmWorkerTrace>::get(
         a1,
         (void (*)())<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
  LOBYTE(v5) = v3;
  (*(void (__fastcall **)(VmWorkerTrace *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}


// ==================== 0x180009b90: ?imbue@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAAXAEBVlocale@2@@Z ====================
void __fastcall std::basic_streambuf<unsigned short>::imbue(
        std::basic_streambuf<unsigned short> *this,
        const struct std::locale *a2)
{
  ;
}


// ==================== 0x180009b9c: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180009bbc: ?Log_GetLastError@in1diag3@details@wil@@YAKPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-18h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  return wil::details::ReportFailure_GetLastError<2>(this, a2, a3, a4, v5, retaddr);
}


// ==================== 0x180009bdc: ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Log_HrMsg(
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
  const char *retaddr; // [rsp+68h] [rbp+0h]

  v6 = (unsigned int)a4;
  LODWORD(v9) = (_DWORD)a4;
  wil::details::ReportFailure_HrMsg<2>(this, a2, a3, a4, v8, retaddr, v9, a5, (const char *)&a6);
  return v6;
}


// ==================== 0x180009c34: ?Log_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  unsigned int v4; // ebx
  const char *v6; // [rsp+20h] [rbp-28h]
  wil::details *v7; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v7) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<2>(this, a2, a3, a4, v6, retaddr, v7);
  return v4;
}


// ==================== 0x180009c60: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180009c9c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180009d00: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180009d3c: ?OpenConnection@@YA?AV?$BasicExpected@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@J@util@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@K@Z ====================
__int64 __fastcall OpenConnection(__int64 a1, __m128i *a2, ULONG a3)
{
  __int16 epi16; // ax
  NTSTATUS v6; // ebx
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-29h] BYREF
  void *FileHandle[2]; // [rsp+90h] [rbp+7h] BYREF
  __m128i v10; // [rsp+A0h] [rbp+17h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  epi16 = _mm_extract_epi16(*a2, 4);
  FileHandle[1] = (void *)a2->m128i_i64[0];
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  LOWORD(FileHandle[0]) = 2 * epi16;
  WORD1(FileHandle[0]) = 2 * epi16;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = nullptr;
  HIDWORD(FileHandle[0]) = 0;
  v10 = *(__m128i *)FileHandle;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v10;
  IoStatusBlock = 0;
  FileHandle[0] = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)FileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v6 = NtCreateFile(FileHandle, 0x100000u, &ObjectAttributes, &IoStatusBlock, nullptr, a3, 7u, 1u, 0xA0u, nullptr, 0);
  if ( v6 >= 0 )
  {
    *(void **)(a1 + 8) = FileHandle[0];
    *(_BYTE *)a1 = 1;
    FileHandle[0] = (void *)-1LL;
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x49,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
      (const char *)(unsigned int)v6,
      (struct wil::details::ResultStatus *)"%hs",
      "NtCreateFile(&file, SYNCHRONIZE, &attributes, &ioStatus, nullptr, fileAttributes, (FILE_SHARE_READ | FILE_SHARE_WR"
      "ITE | FILE_SHARE_DELETE), FILE_OPEN, (FILE_CREATE_TREE_CONNECTION | FILE_SYNCHRONOUS_IO_NONALERT), nullptr, 0)");
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = v6;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)FileHandle);
  return a1;
}


// ==================== 0x180009e94: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
  const char *v9; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+C8h] [rbp+17h] BYREF
  const char *v11; // [rsp+D0h] [rbp+1Fh] BYREF
  const char *v12; // [rsp+D8h] [rbp+27h] BYREF
  __int64 v13; // [rsp+E0h] [rbp+2Fh] BYREF
  const char *v14; // [rsp+E8h] [rbp+37h] BYREF
  const char *v15; // [rsp+F0h] [rbp+3Fh] BYREF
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
    v9 = *((const char **)a2 + 14);
    v18 = *((_DWORD *)a2 + 26);
    v10 = *((_QWORD *)a2 + 12);
    v11 = *((const char **)a2 + 11);
    v19 = *((_DWORD *)a2 + 20);
    v12 = *((const char **)a2 + 9);
    v20 = *((_DWORD *)a2 + 8);
    v13 = *((_QWORD *)a2 + 3);
    v5 = *(_DWORD *)a2;
    v14 = *((const char **)a2 + 16);
    v6 = *((_DWORD *)a2 + 16);
    v15 = *((const char **)a2 + 7);
    v7 = *((_DWORD *)a2 + 2);
    v16 = 0x1000000;
    v17 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>>(
      (const struct _tlgProvider_t *)v4,
      &unk_180017F97,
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


// ==================== 0x180009ff4: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
  const char *v10; // [rsp+D0h] [rbp-68h] BYREF
  __int64 v11; // [rsp+D8h] [rbp-60h] BYREF
  const char *v12; // [rsp+E0h] [rbp-58h] BYREF
  __int64 v13; // [rsp+E8h] [rbp-50h] BYREF
  const char *v14; // [rsp+F0h] [rbp-48h] BYREF
  const char *v15; // [rsp+F8h] [rbp-40h] BYREF
  __int64 v16; // [rsp+100h] [rbp-38h] BYREF
  const char *v17; // [rsp+108h] [rbp-30h] BYREF
  const char *v18; // [rsp+110h] [rbp-28h] BYREF
  __int64 v19; // [rsp+118h] [rbp-20h] BYREF
  int v20; // [rsp+138h] [rbp+0h] BYREF
  int v21; // [rsp+148h] [rbp+10h] BYREF
  int v22; // [rsp+150h] [rbp+18h] BYREF

  v4 = *((const struct _tlgProvider_t **)this + 1);
  if ( *(_DWORD *)v4 > 2u )
  {
    v10 = *((const char **)a2 + 6);
    v20 = *((_DWORD *)a2 + 17);
    v21 = *((_DWORD *)a2 + 4);
    v11 = *((_QWORD *)a2 + 15);
    v12 = *((const char **)a2 + 14);
    v22 = *((_DWORD *)a2 + 26);
    v13 = *((_QWORD *)a2 + 12);
    v14 = *((const char **)a2 + 11);
    v5 = *((_DWORD *)a2 + 20);
    v15 = *((const char **)a2 + 9);
    v6 = *((_DWORD *)a2 + 8);
    v16 = *((_QWORD *)a2 + 3);
    v7 = *(_DWORD *)a2;
    v17 = *((const char **)a2 + 16);
    v8 = *((_DWORD *)a2 + 16);
    v18 = *((const char **)a2 + 7);
    v9 = *((_DWORD *)a2 + 2);
    v19 = 0x1000000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<char>>(
      v4,
      &unk_180017E61,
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


// ==================== 0x18000a15c: ?StringEqualCaseInsensitive@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
char __fastcall StringEqualCaseInsensitive(unsigned __int16 **a1, _QWORD *a2)
{
  unsigned __int16 *v2; // rax
  unsigned __int16 *v3; // rsi
  __int64 v4; // r14
  __int64 v5; // rbp
  int v6; // ebx
  int v7; // edi

  v2 = a1[1];
  if ( v2 != (unsigned __int16 *)a2[1] )
    return 0;
  v3 = *a1;
  v4 = *a2 - (_QWORD)*a1;
  v5 = (__int64)&(*a1)[(_QWORD)v2];
  while ( v3 != (unsigned __int16 *)v5 )
  {
    v6 = *(unsigned __int16 *)((char *)v3 + v4);
    v7 = toupper(*v3);
    if ( v7 != toupper(v6) )
      return 0;
    ++v3;
  }
  return 1;
}


// ==================== 0x18000a1e8: ?StringStartsWith@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
char __fastcall StringStartsWith(__int64 a1, __m128i *a2)
{
  unsigned __int64 v2; // r9
  _QWORD *v4; // rax
  __int64 v5; // r8
  _WORD *v6; // rcx
  char v7; // dl
  _BYTE v9[24]; // [rsp+20h] [rbp-18h] BYREF

  v2 = a2->m128i_u64[1];
  if ( *(_QWORD *)(a1 + 8) < v2 )
    return 0;
  v4 = (_QWORD *)((__int64 (__fastcall *)(__int64, _BYTE *, _QWORD, unsigned __int64))std::basic_string_view<unsigned short>::substr)(
                   a1,
                   v9,
                   0,
                   v2);
  v5 = v4[1];
  if ( v5 != _mm_srli_si128(*a2, 8).m128i_u64[0] )
    return 0;
  v6 = (_WORD *)a2->m128i_i64[0];
  v7 = 1;
  while ( v5 != 0 )
  {
    if ( *(_WORD *)((char *)v6 + *v4 - a2->m128i_i64[0]) != *v6 )
      return 0;
    --v5;
    ++v6;
  }
  return v7;
}


// ==================== 0x18000a260: ?Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  wil::details *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>(this, (void *)0x7D, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000a284: ?_C_str@locale@std@@QEBAPEBDXZ ====================
const char *__fastcall std::locale::_C_str(std::locale *this)
{
  __int64 v1; // rdx
  const char *result; // rax

  v1 = *((_QWORD *)this + 1);
  if ( v1 == 0 )
    return Src;
  result = *(const char **)(v1 + 40);
  if ( result == nullptr )
    return (const char *)(v1 + 48);
  return result;
}


// ==================== 0x18000a2ac: ?_Calculate_growth@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBA_K_K@Z ====================
unsigned __int64 __fastcall std::string::_Calculate_growth(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        __int64 a2)
{
  unsigned __int64 v2; // r9
  unsigned __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx

  v2 = *((_QWORD *)this + 3);
  v3 = a2 | 0xF;
  v4 = 0x7FFFFFFFFFFFFFFFLL;
  if ( (a2 | 0xFuLL) <= 0x7FFFFFFFFFFFFFFFLL )
  {
    v5 = v2 >> 1;
    if ( v2 <= 0x7FFFFFFFFFFFFFFFLL - (v2 >> 1) )
    {
      v4 = v5 + v2;
      if ( v3 >= v5 + v2 )
        return v3;
    }
  }
  return v4;
}


// ==================== 0x18000a2f0: ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z ====================
static unsigned __int64 __fastcall std::wstring::_Calculate_growth(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r9
  unsigned __int64 result; // rax

  v3 = a1 | 7;
  if ( v3 > a3 )
    return a3;
  v4 = a2 >> 1;
  if ( a2 > a3 - (a2 >> 1) )
    return a3;
  result = v4 + a2;
  if ( v3 >= v4 + a2 )
    return v3;
  return result;
}


// ==================== 0x18000a324: ?_Deallocate_for_capacity@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@CAXAEAV?$allocator@D@2@QEAD_K@Z ====================
static void __fastcall std::string::_Deallocate_for_capacity(
        struct std::allocator<char> *a1,
        char *const a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, a3 + 1);
}


// ==================== 0x18000a338: ?_Deallocate_for_capacity@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAXAEAV?$allocator@G@2@QEAG_K@Z ====================
static void __fastcall std::wstring::_Deallocate_for_capacity(
        struct std::allocator<unsigned short> *a1,
        char *a2,
        __int64 a3)
{
  std::_Deallocate<16,0>(a2, 2 * a3 + 2);
}


// ==================== 0x18000a350: ?_Decref@facet@locale@std@@UEAAPEAV_Facet_base@3@XZ ====================
std::_Facet_base *__fastcall std::locale::facet::_Decref(std::locale::facet *this)
{
  std::_Facet_base *result; // rax

  result = nullptr;
  if ( _InterlockedAdd((volatile signed __int32 *)this + 2, 0xFFFFFFFF) == 0 )
    return this;
  return result;
}


// ==================== 0x18000a368: ?_Donarrow@?$ctype@G@std@@IEBADGD@Z ====================
char __fastcall std::ctype<unsigned short>::_Donarrow(std::ctype<unsigned short> *this, wchar_t a2, mbstate_t *a3)
{
  char v3; // bl
  int v4; // eax
  char v5; // dl
  char v7[8]; // [rsp+20h] [rbp-18h] BYREF

  v3 = (char)a3;
  v4 = Wcrtomb(v7, a2, a3, (const _Cvtvec *)((char *)this + 48));
  v5 = v7[0];
  if ( v4 != 1 )
    return v3;
  return v5;
}


// ==================== 0x18000a3b8: ?_Dowiden@?$ctype@G@std@@IEBAGD@Z ====================
__int64 __fastcall std::ctype<unsigned short>::_Dowiden(
        std::ctype<unsigned short> *this,
        char a2,
        __int64 a3,
        mbstate_t *a4)
{
  char v5[8]; // [rsp+30h] [rbp-28h] BYREF
  wchar_t v6; // [rsp+38h] [rbp-20h] BYREF

  v5[0] = a2;
  v6 = 0;
  if ( Mbrtowc(&v6, v5, 1u, a4, (const _Cvtvec *)((char *)this + 48)) >= 0 )
    return v6;
  else
    return 0xFFFF;
}


// ==================== 0x18000a420: ?_Ffmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADDH@Z ====================
char *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(
        std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *this,
        char *a2,
        char a3,
        __int16 a4)
{
  char *v5; // rcx
  char *v6; // rcx
  int v7; // edx
  char v8; // al
  char v9; // r8

  *a2 = 37;
  v5 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v5 = 43;
    v5 = a2 + 2;
  }
  if ( (a4 & 0x10) != 0 )
    *v5++ = 35;
  *(_WORD *)v5 = 10798;
  v6 = v5 + 2;
  if ( a3 != 0 )
    *v6++ = a3;
  v7 = a4 & 0x3000;
  if ( (a4 & 4) == 0 )
  {
    if ( v7 != 0x2000 )
    {
      if ( v7 == 12288 )
      {
        v8 = 97;
        goto LABEL_19;
      }
      v8 = 103;
      v9 = 101;
      goto LABEL_17;
    }
LABEL_13:
    v8 = 102;
    goto LABEL_19;
  }
  if ( v7 == 0x2000 )
    goto LABEL_13;
  if ( v7 == 12288 )
  {
    v8 = 65;
    goto LABEL_19;
  }
  v8 = 71;
  v9 = 69;
LABEL_17:
  if ( v7 == 4096 )
    v8 = v9;
LABEL_19:
  *v6 = v8;
  v6[1] = 0;
  return a2;
}


// ==================== 0x18000a4bc: ?_Get_buffer_view@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AU_Buffer_view@12@XZ ====================
__int64 __fastcall std::basic_stringbuf<unsigned short>::_Get_buffer_view(__int64 a1, __int64 a2)
{
  unsigned __int64 *v4; // rax
  unsigned __int64 v5; // r10
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  __int64 v8; // r10
  __int64 v9; // rcx
  int *v10; // rax
  __int64 v11; // rdx

  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  if ( (*(_DWORD *)(a1 + 112) & 0x22) == 2 || (v4 = *(unsigned __int64 **)(a1 + 64), v5 = *v4, *v4 == 0) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) == 0 )
    {
      v8 = **(_QWORD **)(a1 + 56);
      if ( v8 != 0 )
      {
        v9 = **(_QWORD **)(a1 + 24);
        v10 = *(int **)(a1 + 80);
        *(_QWORD *)a2 = v9;
        v11 = (v8 + 2LL * *v10 - v9) >> 1;
        *(_QWORD *)(a2 + 8) = v11;
        *(_QWORD *)(a2 + 16) = v11;
      }
    }
  }
  else
  {
    v6 = **(_QWORD **)(a1 + 32);
    v7 = *v4;
    if ( v5 < *(_QWORD *)(a1 + 104) )
      v7 = *(_QWORD *)(a1 + 104);
    *(_QWORD *)a2 = v6;
    *(_QWORD *)(a2 + 8) = (__int64)(v7 - v6) >> 1;
    *(_QWORD *)(a2 + 16) = (__int64)(v5 + 2LL * **(int **)(a1 + 88) - v6) >> 1;
  }
  return a2;
}


// ==================== 0x18000a560: ?_Getcat@?$ctype@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z ====================
// Hidden C++ exception states: #wind=1
static unsigned __int64 __fastcall std::ctype<unsigned short>::_Getcat(
        const std::locale::facet **a1,
        const std::locale *a2)
{
  const char *v4; // rax
  const struct std::_Locinfo *v5; // rdx
  unsigned __int64 v6; // r8
  _BYTE v8[112]; // [rsp+20h] [rbp-78h] BYREF
  std::ctype<unsigned short> *v9; // [rsp+A0h] [rbp+8h]

  if ( a1 != nullptr && *a1 == nullptr )
  {
    v9 = (std::ctype<unsigned short> *)operator new(0x60u);
    v4 = std::locale::_C_str(a2);
    std::_Locinfo::_Locinfo((std::_Locinfo *)v8, v4);
    *a1 = std::ctype<unsigned short>::ctype<unsigned short>(v9, v5, v6);
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v8);
  }
  return 2;
}


// ==================== 0x18000a5e4: ?_Getcat@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z ====================
// Hidden C++ exception states: #wind=1
static unsigned __int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Getcat(
        const std::locale::facet **a1,
        const std::locale *a2)
{
  const char *v4; // rax
  _BYTE v6[112]; // [rsp+20h] [rbp-78h] BYREF
  const std::locale::facet *v7; // [rsp+A0h] [rbp+8h]

  if ( a1 != nullptr && *a1 == nullptr )
  {
    v7 = (const std::locale::facet *)operator new(0x10u);
    v4 = std::locale::_C_str(a2);
    std::_Locinfo::_Locinfo((std::_Locinfo *)v6, v4);
    *((_DWORD *)v7 + 2) = 0;
    *(_QWORD *)v7 = &std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::`vftable';
    *a1 = v7;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v6);
  }
  return 4;
}


// ==================== 0x18000a670: ?_Getcat@?$numpunct@G@std@@SA_KPEAPEBVfacet@locale@2@PEBV42@@Z ====================
// Hidden C++ exception states: #wind=3
static unsigned __int64 __fastcall std::numpunct<unsigned short>::_Getcat(
        const std::locale::facet **a1,
        const std::locale *a2)
{
  const char *v4; // rax
  const std::_Locinfo *v5; // rdx
  unsigned __int64 v6; // r8
  bool v7; // r9
  _BYTE v9[112]; // [rsp+20h] [rbp-78h] BYREF
  std::numpunct<unsigned short> *v10; // [rsp+B0h] [rbp+18h]

  if ( a1 != nullptr && *a1 == nullptr )
  {
    v10 = (std::numpunct<unsigned short> *)operator new(0x30u);
    *(_OWORD *)v10 = 0;
    *((_OWORD *)v10 + 1) = 0;
    *((_OWORD *)v10 + 2) = 0;
    v4 = std::locale::_C_str(a2);
    std::_Locinfo::_Locinfo((std::_Locinfo *)v9, v4);
    *a1 = std::numpunct<unsigned short>::numpunct<unsigned short>(v10, v5, v6, v7);
    std::_Locinfo::~_Locinfo((std::_Locinfo *)v9);
  }
  return 4;
}


// ==================== 0x18000a714: ?_Getfacet@locale@std@@QEBAPEBVfacet@12@_K@Z ====================
const std::locale::facet *__fastcall std::locale::_Getfacet(std::locale *this, unsigned __int64 a2)
{
  __int64 v2; // r8
  __int64 v3; // rcx
  const std::locale::facet *result; // rax

  v2 = *((_QWORD *)this + 1);
  v3 = 8 * a2;
  if ( a2 >= *(_QWORD *)(v2 + 24) )
  {
    result = nullptr;
  }
  else
  {
    result = *(const std::locale::facet **)(v3 + *(_QWORD *)(v2 + 16));
    if ( result != nullptr )
      return result;
  }
  if ( *(_BYTE *)(v2 + 36) != 0 )
  {
    if ( a2 >= *(_QWORD *)(qword_18001D200 + 24) )
      return nullptr;
    else
      return *(const std::locale::facet **)(v3 + *(_QWORD *)(qword_18001D200 + 16));
  }
  return result;
}


// ==================== 0x18000a760: ?_Ifmt@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBAPEADPEADPEBDH@Z ====================
char *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(
        std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *this,
        char *a2,
        char *a3,
        __int16 a4)
{
  char *v4; // rcx
  char *v5; // rax
  int v6; // ecx
  char v7; // r9

  *a2 = 37;
  v4 = a2 + 1;
  if ( (a4 & 0x20) != 0 )
  {
    *v4 = 43;
    v4 = a2 + 2;
  }
  if ( (a4 & 8) != 0 )
    *v4++ = 35;
  v5 = v4 + 1;
  if ( *a3 == 76 )
  {
    *v4 = 73;
    *(_WORD *)v5 = 13366;
    v5 = v4 + 3;
  }
  else
  {
    *v4 = *a3;
  }
  v6 = a4 & 0xE00;
  if ( v6 == 1024 )
  {
    v7 = 111;
  }
  else if ( v6 == 2048 )
  {
    v7 = ~(8 * a4) & 0x20 | 0x58;
  }
  else
  {
    v7 = a3[1];
  }
  *v5 = v7;
  v5[1] = 0;
  return a2;
}


// ==================== 0x18000a7f0: ?_Incref@facet@locale@std@@UEAAXXZ ====================
void __fastcall std::locale::facet::_Incref(std::locale::facet *this)
{
  _InterlockedIncrement((volatile signed __int32 *)this + 2);
}


// ==================== 0x18000a7fc: ?_Init@?$numpunct@G@std@@IEAAXAEBV_Locinfo@2@_N@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall std::numpunct<unsigned short>::_Init(std::numpunct<unsigned short> *this, const std::_Locinfo *a2)
{
  char *v3; // rdx
  const _Cvtvec *v4; // r8
  unsigned __int16 *v5; // rdx
  mbstate_t *v6; // r9
  unsigned __int16 *v7; // rdx
  mbstate_t *v8; // r9
  unsigned __int16 *v9; // rdx
  mbstate_t *v10; // r9
  unsigned __int16 *v11; // rdx
  mbstate_t *v12; // r9
  __int64 v13; // [rsp+20h] [rbp-19h] BYREF
  _Cvtvec v14; // [rsp+28h] [rbp-11h] BYREF
  _Cvtvec v15; // [rsp+58h] [rbp+1Fh] BYREF

  localeconv();
  v15 = *Getcvt(&v14);
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  Getcvt(&v14);
  *((_QWORD *)this + 2) = std::_Maklocstr<char>(Src, v3, v4);
  *((_QWORD *)this + 4) = std::_Maklocstr<unsigned short>("false", v5, &v15, v6);
  *((_QWORD *)this + 5) = std::_Maklocstr<unsigned short>("true", v7, &v15, v8);
  v13 = 0;
  *((_WORD *)this + 12) = std::_Maklocchr<unsigned short>(46, v9, &v15, v10);
  *((_WORD *)this + 13) = std::_Maklocchr<unsigned short>(44, v11, &v15, v12);
  std::_Tidy_guard<std::numpunct<unsigned short>>::~_Tidy_guard<std::numpunct<unsigned short>>((std::_Tidy_guard<class std::numpunct<unsigned short>> *)&v13);
}


// ==================== 0x18000a8f8: ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        _BYTE *a6,
        unsigned __int64 a7)
{
  unsigned __int64 v9; // r14
  __int64 v10; // rdi
  const std::ctype<unsigned short> *v11; // rbx
  unsigned __int16 v12; // r8
  const unsigned __int16 *v13; // rax
  const std::numpunct<unsigned short> *v14; // r15
  __int64 v15; // rcx
  const char *v16; // rbx
  unsigned __int16 v17; // r15
  unsigned __int64 v18; // r14
  __int64 v19; // rbx
  unsigned __int64 v20; // rbx
  int v21; // edx
  const unsigned __int16 *v22; // rax
  __int64 v23; // rcx
  __m128i *v24; // rdx
  __m128i *v25; // rax
  const unsigned __int16 *v26; // rax
  __m128i v27; // xmm0
  __int64 v28; // rcx
  __m128i v29; // xmm0
  __int64 v30; // rcx
  int v32; // edx
  int v33; // r8d
  __int64 v34; // rcx
  __m128i v35; // [rsp+30h] [rbp-61h] BYREF
  _BYTE v36[16]; // [rsp+40h] [rbp-51h] BYREF
  __int64 v37; // [rsp+50h] [rbp-41h]
  _BYTE v38[16]; // [rsp+58h] [rbp-39h] BYREF
  unsigned __int64 v39; // [rsp+68h] [rbp-29h]
  _BYTE v40[32]; // [rsp+78h] [rbp-19h] BYREF

  v37 = a2;
  v9 = a7;
  v10 = a7 != 0 && ((*a6 - 43) & 0xFD) == 0;
  if ( (*(_DWORD *)(a4 + 24) & 0xE00) == 0x800 && v10 + 2 <= a7 && a6[v10] == 48 && ((a6[v10 + 1] - 88) & 0xDF) == 0 )
    v10 += 2;
  std::locale::locale((std::locale *)&v35, *(const std::locale **)(a4 + 64));
  v11 = std::use_facet<std::ctype<unsigned short>>((const std::locale *)&v35);
  std::locale::~locale((std::locale *)&v35);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
    a7,
    v12);
  v13 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v38);
  (*(void (__fastcall **)(const std::ctype<unsigned short> *, _BYTE *, _BYTE *, const unsigned __int16 *))(*(_QWORD *)v11 + 88LL))(
    v11,
    a6,
    &a6[a7],
    v13);
  std::locale::locale((std::locale *)&v35, *(const std::locale **)(a4 + 64));
  v14 = std::use_facet<std::numpunct<unsigned short>>((const std::locale *)&v35);
  std::locale::~locale((std::locale *)&v35);
  std::numpunct<unsigned short>::grouping(v14, v40);
  v16 = std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)v40);
  if ( (unsigned __int8)(*v16 - 1) <= 0x7Du )
  {
    v17 = (*(__int64 (__fastcall **)(const std::numpunct<unsigned short> *))(*(_QWORD *)v14 + 32LL))(v14);
    while ( 1 )
    {
      LOBYTE(v15) = *v16;
      if ( *v16 == 127 || (char)v15 <= 0 || (char)v15 >= v9 - v10 )
        break;
      v9 -= (char)v15;
      std::wstring::insert(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38,
        v9,
        1u,
        v17);
      if ( v16[1] > 0 )
        ++v16;
    }
  }
  v18 = v39;
  v19 = *(_QWORD *)(a4 + 40);
  if ( v19 <= 0 || v19 <= v39 )
    v20 = 0;
  else
    v20 = v19 - v39;
  v21 = *(_DWORD *)(a4 + 24) & 0x1C0;
  if ( v21 == 64 || v21 == 256 )
  {
    v22 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v38);
    v35 = *a3;
    if ( v32 == v33 )
    {
      v35 = *(__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                          v23,
                          v36,
                          &v35,
                          v22,
                          v10);
      v25 = (__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
                         v34,
                         v36,
                         &v35,
                         a5,
                         v20);
      v20 = 0;
      goto LABEL_25;
    }
  }
  else
  {
    v35 = *a3;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(v15, v36, &v35, a5, v20);
    v20 = 0;
    v22 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v38);
    v35 = *v24;
  }
  v25 = (__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(v23, v36, &v35, v22, v10);
LABEL_25:
  *a3 = *v25;
  v26 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v38);
  v35 = v27;
  v29 = *(__m128i *)std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
                      v28,
                      v36,
                      &v35,
                      &v26[v10],
                      v18 - v10);
  *(_QWORD *)(a4 + 40) = 0;
  v35 = v29;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(v30, v37, &v35, a5, v20);
  std::string::_Tidy_deallocate((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v40);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v38);
  return v37;
}


// ==================== 0x18000abd8: ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_NXZ ====================
bool __fastcall std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(
        std::_String_val<struct std::_Simple_types<char>> *this)
{
  return *((_QWORD *)this + 3) > 0xFu;
}


// ==================== 0x18000abe8: ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ ====================
bool __fastcall std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
        std::_String_val<struct std::_Simple_types<unsigned short>> *this)
{
  return *((_QWORD *)this + 3) > 7u;
}


// ==================== 0x18000abf8: ?_Makestr@_System_error@std@@CA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@Verror_code@2@V32@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_System_error::_Makestr(
        __int64 a1,
        unsigned int *a2,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a3)
{
  const char *v6; // rax
  _BYTE v8[16]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-40h]
  std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *v10; // [rsp+48h] [rbp-30h]

  v10 = a3;
  if ( *((_QWORD *)a3 + 2) != 0 )
    std::string::append(a3, ": ", 2u);
  (*(void (__fastcall **)(_QWORD, _BYTE *, _QWORD))(**((_QWORD **)a2 + 1) + 16LL))(*((_QWORD *)a2 + 1), v8, *a2);
  v6 = std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)v8);
  std::string::append(a3, v6, v9);
  std::string::_Tidy_deallocate((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)v8);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)a3;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)a3 + 1);
  *((_QWORD *)a3 + 2) = 0;
  *((_QWORD *)a3 + 3) = 15;
  *(_BYTE *)a3 = 0;
  std::string::_Tidy_deallocate(a3);
  return a1;
}


// ==================== 0x18000acd4: ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ ====================
const char *__fastcall std::_String_val<std::_Simple_types<char>>::_Myptr(
        std::_String_val<struct std::_Simple_types<char>> *this)
{
  __int64 v1; // rcx

  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(this) )
    return *(const char **)v1;
  return (const char *)v1;
}


// ==================== 0x18000acf4: ?_Myptr@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAPEBGXZ ====================
const unsigned __int16 *__fastcall std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(
        std::_String_val<struct std::_Simple_types<unsigned short>> *this)
{
  __int64 v1; // rcx

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(this) )
    return *(const unsigned __int16 **)v1;
  return (const unsigned __int16 *)v1;
}


// ==================== 0x18000ad14: ?_Osfx@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAXXZ ====================
void __fastcall std::basic_ostream<unsigned short>::_Osfx(std::basic_ostream<unsigned short> *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  v2 = *(int *)(*(_QWORD *)this + 4LL);
  if ( *(_DWORD *)((char *)this + v2 + 16) == 0 && (*((_BYTE *)this + v2 + 24) & 2) != 0 )
  {
    v3 = *(_QWORD *)((char *)this + v2 + 72);
    try
    {
      if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v3 + 104LL))(v3) == -1 )
        std::basic_ios<unsigned short>::setstate(
          (std::basic_ostream<unsigned short> *)((char *)this + *(int *)(*(_QWORD *)this + 4LL)),
          4,
          false);
    }
    catch ( ... )
    {
    }
  }
}


// ==================== 0x18000ad70: ?_Put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@PEBG_K@Z ====================
__m128i *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
        __int64 a1,
        __m128i *a2,
        std::ostreambuf_iterator<unsigned short> *a3,
        unsigned __int16 *a4,
        __int64 a5)
{
  __int64 i; // rbx

  for ( i = a5; i != 0; --i )
    std::ostreambuf_iterator<unsigned short>::operator=(a3, *a4++);
  *a2 = *(__m128i *)a3;
  return a2;
}


// ==================== 0x18000add4: ?_Rep@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@G_K@Z ====================
__m128i *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
        __int64 a1,
        __m128i *a2,
        std::ostreambuf_iterator<unsigned short> *a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 i; // rdi

  for ( i = a5; i != 0; --i )
    std::ostreambuf_iterator<unsigned short>::operator=(a3, a4);
  *a2 = *(__m128i *)a3;
  return a2;
}


// ==================== 0x18000ae34: ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000ae54: ?_Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  wil::details *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>(this, (void *)0x3C, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000ae78: ?_Throw_bad_array_new_length@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_bad_array_new_length()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0;
  pExceptionObject[1] = "bad array new length";
  pExceptionObject[0] = &std::bad_array_new_length::`vftable';
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x18000aeb4: ?_Throw_bad_cast@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_bad_cast()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0;
  pExceptionObject[1] = "bad cast";
  pExceptionObject[0] = &std::bad_cast::`vftable';
  throw (std::bad_cast *)pExceptionObject;
}


// ==================== 0x18000aef0: ?_Tidy@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@IEAAXXZ ====================
void __fastcall std::basic_stringbuf<unsigned short>::_Tidy(
        std::basic_stringbuf<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx

  if ( (*((_BYTE *)this + 112) & 1) != 0 )
  {
    v2 = **((_QWORD **)this + 8);
    if ( v2 != 0 )
      v3 = v2 + 2LL * **((int **)this + 11);
    else
      v3 = **((_QWORD **)this + 7) + 2LL * **((int **)this + 10);
    std::_Deallocate<16,0>(**((char ***)this + 3), 2 * ((v3 - **((_QWORD **)this + 3)) >> 1));
  }
  **((_QWORD **)this + 3) = 0;
  **((_QWORD **)this + 7) = 0;
  **((_DWORD **)this + 10) = 0;
  **((_QWORD **)this + 4) = 0;
  **((_QWORD **)this + 8) = 0;
  **((_DWORD **)this + 11) = 0;
  *((_QWORD *)this + 13) = 0;
  *((_DWORD *)this + 28) &= ~1u;
}


// ==================== 0x18000af8c: ?_Tidy@?$numpunct@G@std@@AEAAXXZ ====================
void __fastcall std::numpunct<unsigned short>::_Tidy(void **this)
{
  free(*(this + 2));
  free(*(this + 4));
  free(*(this + 5));
}


// ==================== 0x18000afd0: ?_Tidy_deallocate@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAXXZ ====================
void __fastcall std::string::_Tidy_deallocate(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this)
{
  __int64 v2; // rcx

  if ( std::_String_val<std::_Simple_types<char>>::_Large_mode_engaged(this) )
    std::string::_Deallocate_for_capacity((struct std::allocator<char> *)v2, *(char *const *)v2, *(_QWORD *)(v2 + 24));
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 15;
  *(_BYTE *)this = 0;
}


// ==================== 0x18000b014: ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ ====================
void __fastcall std::wstring::_Tidy_deallocate(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  __int64 v2; // rcx

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(this) )
    std::wstring::_Deallocate_for_capacity(
      (struct std::allocator<unsigned short> *)v2,
      *(char **)v2,
      *(_QWORD *)(v2 + 24));
  *((_QWORD *)this + 2) = 0;
  *(_WORD *)this = 0;
  *((_QWORD *)this + 3) = 7;
}


// ==================== 0x18000b064: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x18000b07c: ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        const char *const a2,
        unsigned __int64 a3)
{
  __int64 v4; // r8
  const char *v6; // rax
  __int64 v7; // r8
  const char *v8; // rbx
  const void *v9; // rdx

  v4 = *((_QWORD *)this + 2);
  if ( a3 > *((_QWORD *)this + 3) - v4 )
    return std::string::_Reallocate_grow_by<<lambda_65e615be2a453ca0576c979606f46740>,char const *,unsigned __int64>(
             this,
             a3,
             v4,
             a2,
             a3);
  *((_QWORD *)this + 2) = v4 + a3;
  v6 = std::_String_val<std::_Simple_types<char>>::_Myptr(this);
  v8 = &v6[v7];
  memmove_0((void *)&v6[v7], v9, a3);
  v8[a3] = 0;
  return this;
}


// ==================== 0x18000b0f0: ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KD@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::string::append(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  const char *v6; // rax
  __int64 v7; // rdx
  const char *v8; // rbx
  char v9; // r8

  v4 = *((_QWORD *)this + 2);
  if ( a2 > *((_QWORD *)this + 3) - v4 )
    return std::string::_Reallocate_grow_by<<lambda_e1befb086ad3257e3f042a63030725f7>,unsigned __int64,char>(
             this,
             a2,
             a3,
             a2,
             a3);
  *((_QWORD *)this + 2) = v4 + a2;
  v6 = std::_String_val<std::_Simple_types<char>>::_Myptr(this);
  v8 = &v6[v7];
  memset_0((void *)&v6[v7], v9, a2);
  v8[a2] = 0;
  return this;
}


// ==================== 0x18000b168: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::assign(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  unsigned __int16 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rbx
  unsigned __int16 *v7; // rdi
  const void *v8; // rdx

  if ( a3 > *((_QWORD *)this + 3) )
    return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::wstring::_Reallocate_for<<lambda_05cef1f6fdf474c9f3ed207deba0f73b>,unsigned short const *>((__int64)this, a3, a3, a2);
  v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  v6 = v5;
  *((_QWORD *)this + 2) = v5;
  v7 = v4;
  memmove_0(v4, v8, 2 * v5);
  v7[v6] = 0;
  return this;
}


// ==================== 0x18000b1c8: ?clear@ios_base@std@@QEAAXH_N@Z ====================
void __fastcall std::ios_base::clear(std::ios_base *this, char a2, char a3)
{
  int v3; // edx
  _QWORD pExceptionObject[7]; // [rsp+30h] [rbp-38h] BYREF

  v3 = a2 & 0x17;
  *((_DWORD *)this + 4) = v3;
  if ( (*((_DWORD *)this + 5) & v3) != 0 )
  {
    if ( a3 != 0 )
      throw;
    std::system_error::system_error((std::exception *)pExceptionObject);
    pExceptionObject[0] = &std::ios_base::failure::`vftable';
    throw (std::ios_base::failure *)pExceptionObject;
  }
}


// ==================== 0x18000b264: ?close_reset@?$close_invoke_helper@$00P6AHPEAX@Z$1?CloseHandle@@YAH0@ZPEAX@details@wil@@SAXPEAX@Z ====================
static void __fastcall wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(
        HANDLE hObject)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  wil::last_error_context::last_error_context((wil::last_error_context *)&v2);
  CloseHandle(hObject);
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v2);
}


// ==================== 0x18000b2a0: ?default_error_condition@error_category@std@@UEBA?AVerror_condition@2@H@Z ====================
__int64 __fastcall std::error_category::default_error_condition(__int64 a1, __int64 a2, int a3)
{
  *(_DWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = a1;
  return a2;
}


// ==================== 0x18000b2c0: ?do_decimal_point@?$numpunct@G@std@@MEBAGXZ ====================
__int64 __fastcall std::numpunct<unsigned short>::do_decimal_point(std::numpunct<unsigned short> *this)
{
  return *((unsigned __int16 *)this + 12);
}


// ==================== 0x18000b2d0: ?do_falsename@?$numpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::numpunct<unsigned short>::do_falsename(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  std::wstring::wstring(a2, *(const unsigned __int16 *const *)(a1 + 32));
  return a2;
}


// ==================== 0x18000b300: ?do_grouping@?$numpunct@G@std@@MEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::numpunct<unsigned short>::do_grouping(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2)
{
  std::string::string(a2, *(const char *const *)(a1 + 16));
  return a2;
}


// ==================== 0x18000b330: ?do_is@?$ctype@G@std@@MEBAPEBGPEBG0PEAF@Z ====================
const unsigned __int16 *__fastcall std::ctype<unsigned short>::do_is(
        std::ctype<unsigned short> *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        WORD *a4)
{
  GetStringTypeW(1u, a2, a3 - a2, a4);
  return a3;
}


// ==================== 0x18000b360: ?do_is@?$ctype@G@std@@MEBA_NFG@Z ====================
bool __fastcall std::ctype<unsigned short>::do_is(std::ctype<unsigned short> *this, const _Ctypevec *a2, wchar_t a3)
{
  return ((unsigned __int16)Getwctype(a3, a2) & (unsigned __int16)a2) != 0;
}


// ==================== 0x18000b390: ?do_narrow@?$ctype@G@std@@MEBADGD@Z ====================
// attributes: thunk
char __fastcall std::ctype<unsigned short>::do_narrow(std::ctype<unsigned short> *this, wchar_t a2, mbstate_t *a3)
{
  return std::ctype<unsigned short>::_Donarrow(this, a2, a3);
}


// ==================== 0x18000b3a0: ?do_narrow@?$ctype@G@std@@MEBAPEBGPEBG0DPEAD@Z ====================
wchar_t *__fastcall std::ctype<unsigned short>::do_narrow(
        std::ctype<unsigned short> *this,
        mbstate_t *a2,
        mbstate_t *a3,
        char a4,
        char *a5)
{
  mbstate_t *v7; // rsi
  wchar_t *v8; // rbx

  v7 = a3;
  v8 = (wchar_t *)a2;
  if ( a2 != a3 )
  {
    do
    {
      LOBYTE(a3) = a4;
      *a5++ = std::ctype<unsigned short>::_Donarrow(this, *v8++, a3);
    }
    while ( v8 != (wchar_t *)v7 );
  }
  return v8;
}


// ==================== 0x18000b410: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GJ@Z ====================
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  char *v9; // rax
  int v10; // eax
  __m128i v12; // [rsp+40h] [rbp-88h] BYREF
  char v13[16]; // [rsp+50h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-68h] BYREF

  v9 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(a1, v13, "ld", *(_DWORD *)(a4 + 24));
  v10 = sprintf_s(Buffer, 0x40u, v9, a6);
  v12 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(a5, a2, &v12, a4, a5, Buffer, v10);
  return a2;
}


// ==================== 0x18000b4d0: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GK@Z ====================
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        unsigned int a6)
{
  char *v9; // rax
  int v10; // eax
  __m128i v12; // [rsp+40h] [rbp-88h] BYREF
  char v13[16]; // [rsp+50h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-68h] BYREF

  v9 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(a1, v13, "lu", *(_DWORD *)(a4 + 24));
  v10 = sprintf_s(Buffer, 0x40u, v9, a6);
  v12 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(a5, a2, &v12, a4, a5, Buffer, v10);
  return a2;
}


// ==================== 0x18000b590: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GN@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        double a6)
{
  int v9; // edx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  char v13; // r8
  __int64 v14; // rdi
  int v15; // edx
  int v16; // eax
  std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *v17; // rcx
  char *v18; // rax
  const char *v19; // r8
  unsigned __int64 v20; // rdi
  char *Str; // rbx
  __int16 v22; // ax
  int v24[4]; // [rsp+48h] [rbp-49h] BYREF
  int v25; // [rsp+58h] [rbp-39h] BYREF
  __int128 v26; // [rsp+60h] [rbp-31h] BYREF
  size_t BufferCount; // [rsp+70h] [rbp-21h]
  __int64 v28; // [rsp+78h] [rbp-19h]
  char v29[8]; // [rsp+80h] [rbp-11h] BYREF

  v26 = 0;
  BufferCount = 0;
  v28 = 15;
  LOBYTE(v26) = 0;
  v9 = *(_DWORD *)(a4 + 24) & 0x3000;
  if ( v9 == 12288 )
    v10 = -1;
  else
    v10 = *(_QWORD *)(a4 + 32);
  LOBYTE(v11) = std::_Float_put_desired_precision<long double>(v10, v9);
  v14 = v11;
  if ( v15 == 0x2000 && COERCE_DOUBLE(*(_QWORD *)&a6 & _xmm) > 10000000000.0 )
  {
    v25 = 0;
    _o_frexp(v12, &v25);
    v16 = -v25;
    if ( v25 > 0 )
      v16 = v25;
    v14 += 30103 * v16 / 100000;
  }
  std::string::resize(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v26,
    v14 + 50,
    v13);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(v17, v29, 0, *(_DWORD *)(a4 + 24));
  v18 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)&v26);
  v20 = sprintf_s(v18, BufferCount, v19, (unsigned int)v10, a6);
  Str = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)&v26);
  *(__m128i *)v24 = *a3;
  v22 = dclass(a6);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput_v3<0>(
    a5,
    a2,
    (__m128i *)v24,
    a4,
    a5,
    Str,
    v20,
    v22 <= 0);
  std::string::_Tidy_deallocate((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v26);
  return a2;
}


// ==================== 0x18000b730: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GO@Z ====================
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        long double a6)
{
  int v9; // edx
  __int64 v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  char v13; // r8
  __int64 v14; // rdi
  int v15; // edx
  int v16; // eax
  std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *v17; // rcx
  char *v18; // rax
  const char *v19; // r8
  unsigned __int64 v20; // rdi
  char *Str; // rbx
  __int16 v22; // ax
  int v24[4]; // [rsp+48h] [rbp-49h] BYREF
  int v25; // [rsp+58h] [rbp-39h] BYREF
  __int128 v26; // [rsp+60h] [rbp-31h] BYREF
  size_t BufferCount; // [rsp+70h] [rbp-21h]
  __int64 v28; // [rsp+78h] [rbp-19h]
  char v29[8]; // [rsp+80h] [rbp-11h] BYREF

  v26 = 0;
  BufferCount = 0;
  v28 = 15;
  LOBYTE(v26) = 0;
  v9 = *(_DWORD *)(a4 + 24) & 0x3000;
  if ( v9 == 12288 )
    v10 = -1;
  else
    v10 = *(_QWORD *)(a4 + 32);
  LOBYTE(v11) = std::_Float_put_desired_precision<long double>(v10, v9);
  v14 = v11;
  if ( v15 == 0x2000 && COERCE_DOUBLE(*(_QWORD *)&a6 & _xmm) > 10000000000.0 )
  {
    v25 = 0;
    _o_frexp(v12, &v25);
    v16 = -v25;
    if ( v25 > 0 )
      v16 = v25;
    v14 += 30103 * v16 / 100000;
  }
  std::string::resize(
    (std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v26,
    v14 + 50,
    v13);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ffmt(v17, v29, 76, *(_DWORD *)(a4 + 24));
  v18 = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)&v26);
  v20 = sprintf_s(v18, BufferCount, v19, (unsigned int)v10, a6);
  Str = (char *)std::_String_val<std::_Simple_types<char>>::_Myptr((std::_String_val<struct std::_Simple_types<char>> *)&v26);
  *(__m128i *)v24 = *a3;
  v22 = o__ldclass_0(a6);
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Fput_v3<0>(
    a5,
    a2,
    (__m128i *)v24,
    a4,
    a5,
    Str,
    v20,
    v22 <= 0);
  std::string::_Tidy_deallocate((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)&v26);
  return a2;
}


// ==================== 0x18000b8d0: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBX@Z ====================
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        const void *a6)
{
  int v9; // eax
  __m128i v11; // [rsp+40h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+50h] [rbp-68h] BYREF

  v9 = sprintf_s(Buffer, 0x40u, "%p", a6);
  v11 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(a5, a2, &v11, a4, a5, Buffer, v9);
  return a2;
}


// ==================== 0x18000b980: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_J@Z ====================
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  char *v9; // rax
  int v10; // eax
  __m128i v12; // [rsp+40h] [rbp-88h] BYREF
  char v13[16]; // [rsp+50h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-68h] BYREF

  v9 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(a1, v13, "Ld", *(_DWORD *)(a4 + 24));
  v10 = sprintf_s(Buffer, 0x40u, v9, a6);
  v12 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(a5, a2, &v12, a4, a5, Buffer, v10);
  return a2;
}


// ==================== 0x18000ba40: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_K@Z ====================
__int64 __fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        std::num_put<unsigned short, class std::ostreambuf_iterator<unsigned short>> *a1,
        __int64 a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        __int64 a6)
{
  char *v9; // rax
  int v10; // eax
  __m128i v12; // [rsp+40h] [rbp-88h] BYREF
  char v13[16]; // [rsp+50h] [rbp-78h] BYREF
  char Buffer[64]; // [rsp+60h] [rbp-68h] BYREF

  v9 = std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Ifmt(a1, v13, "Lu", *(_DWORD *)(a4 + 24));
  v10 = sprintf_s(Buffer, 0x40u, v9, a6);
  v12 = *a3;
  std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Iput(a5, a2, &v12, a4, a5, Buffer, v10);
  return a2;
}


// ==================== 0x18000bb00: ?do_put@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@MEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@G_N@Z ====================
// Hidden C++ exception states: #wind=2
__m128i *__fastcall std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::do_put(
        __int64 a1,
        __m128i *a2,
        __m128i *a3,
        __int64 a4,
        unsigned __int16 a5,
        char a6)
{
  const std::numpunct<unsigned short> *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rbx
  unsigned __int16 *v14; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  __m128i v17; // xmm0
  __int64 v18; // rcx
  __m128i v20; // [rsp+40h] [rbp-49h] BYREF
  __m128i v21[2]; // [rsp+58h] [rbp-31h] BYREF
  __int128 v22; // [rsp+78h] [rbp-11h] BYREF
  unsigned __int64 v23; // [rsp+88h] [rbp-1h]
  __int64 v24; // [rsp+90h] [rbp+7h]

  if ( (*(_DWORD *)(a4 + 24) & 0x4000) != 0 )
  {
    std::locale::locale((std::locale *)&v20, *(const std::locale **)(a4 + 64));
    v9 = std::use_facet<std::numpunct<unsigned short>>((const std::locale *)&v20);
    std::locale::~locale((std::locale *)&v20);
    v22 = 0;
    v23 = 0;
    v24 = 7;
    LOWORD(v22) = 0;
    v10 = *(_QWORD *)v9;
    if ( a6 != 0 )
      (*(void (__fastcall **)(const std::numpunct<unsigned short> *, __m128i *))(v10 + 56))(v9, v21);
    else
      (*(void (__fastcall **)(const std::numpunct<unsigned short> *, __m128i *))(v10 + 48))(v9, v21);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
    v12 = *(_QWORD *)(a4 + 40);
    if ( v12 <= 0 || v12 <= v23 )
      v13 = 0;
    else
      v13 = v12 - v23;
    if ( (*(_DWORD *)(a4 + 24) & 0x1C0) != 0x40 )
    {
      v20 = *a3;
      *a3 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
               v11,
               v21,
               (std::ostreambuf_iterator<unsigned short> *)&v20,
               a5,
               v13);
      v13 = 0;
    }
    v14 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v22);
    v20 = *a3;
    v17 = *std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Put(
             v16,
             v21,
             (std::ostreambuf_iterator<unsigned short> *)&v20,
             v14,
             v15);
    *(_QWORD *)(a4 + 40) = 0;
    v20 = v17;
    std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short>>::_Rep(
      v18,
      a2,
      (std::ostreambuf_iterator<unsigned short> *)&v20,
      a5,
      v13);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
  }
  else
  {
    v20 = *a3;
    (*(void (__fastcall **)(__int64, __m128i *, __m128i *))(*(_QWORD *)a1 + 72LL))(a1, a2, &v20);
  }
  return a2;
}


// ==================== 0x18000bcb0: ?do_scan_is@?$ctype@G@std@@MEBAPEBGFPEBG0@Z ====================
const unsigned __int16 *__fastcall std::ctype<unsigned short>::do_scan_is(
        std::ctype<unsigned short> *this,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *i; // rbx

  for ( i = a3; i != a4; ++i )
  {
    if ( (*(unsigned __int8 (__fastcall **)(std::ctype<unsigned short> *, _QWORD, _QWORD))(*(_QWORD *)this + 32LL))(
           this,
           a2,
           *i) != 0 )
      break;
  }
  return i;
}


// ==================== 0x18000bd10: ?do_scan_not@?$ctype@G@std@@MEBAPEBGFPEBG0@Z ====================
const unsigned __int16 *__fastcall std::ctype<unsigned short>::do_scan_not(
        std::ctype<unsigned short> *this,
        unsigned __int16 a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  const unsigned __int16 *i; // rbx

  for ( i = a3; i != a4; ++i )
  {
    if ( (*(unsigned __int8 (__fastcall **)(std::ctype<unsigned short> *, _QWORD, _QWORD))(*(_QWORD *)this + 32LL))(
           this,
           a2,
           *i) == 0 )
      break;
  }
  return i;
}


// ==================== 0x18000bd70: ?do_thousands_sep@?$numpunct@G@std@@MEBAGXZ ====================
__int64 __fastcall std::numpunct<unsigned short>::do_thousands_sep(std::numpunct<unsigned short> *this)
{
  return *((unsigned __int16 *)this + 13);
}


// ==================== 0x18000bd80: ?do_tolower@?$ctype@G@std@@MEBAGG@Z ====================
wchar_t __fastcall std::ctype<unsigned short>::do_tolower(std::ctype<unsigned short> *this, wchar_t a2)
{
  return Towlower(a2, (const _Ctypevec *)((char *)this + 16));
}


// ==================== 0x18000bda0: ?do_tolower@?$ctype@G@std@@MEBAPEBGPEAGPEBG@Z ====================
unsigned __int16 *__fastcall std::ctype<unsigned short>::do_tolower(
        std::ctype<unsigned short> *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rbx
  const _Ctypevec *v5; // rdi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (const _Ctypevec *)((char *)this + 16);
    do
    {
      *v4 = Towlower(*v4, v5);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v4;
}


// ==================== 0x18000bdf0: ?do_toupper@?$ctype@G@std@@MEBAGG@Z ====================
wchar_t __fastcall std::ctype<unsigned short>::do_toupper(std::ctype<unsigned short> *this, wchar_t a2)
{
  return Towupper(a2, (const _Ctypevec *)((char *)this + 16));
}


// ==================== 0x18000be10: ?do_toupper@?$ctype@G@std@@MEBAPEBGPEAGPEBG@Z ====================
unsigned __int16 *__fastcall std::ctype<unsigned short>::do_toupper(
        std::ctype<unsigned short> *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned __int16 *v4; // rbx
  const _Ctypevec *v5; // rdi

  v4 = a2;
  if ( a2 != a3 )
  {
    v5 = (const _Ctypevec *)((char *)this + 16);
    do
    {
      *v4 = Towupper(*v4, v5);
      ++v4;
    }
    while ( v4 != a3 );
  }
  return v4;
}


// ==================== 0x18000be60: ?do_truename@?$numpunct@G@std@@MEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::numpunct<unsigned short>::do_truename(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  std::wstring::wstring(a2, *(const unsigned __int16 *const *)(a1 + 40));
  return a2;
}


// ==================== 0x18000be90: ?do_widen@?$ctype@G@std@@MEBAGD@Z ====================
// attributes: thunk
__int64 __fastcall std::ctype<unsigned short>::do_widen(
        std::ctype<unsigned short> *this,
        char a2,
        __int64 a3,
        mbstate_t *a4)
{
  return std::ctype<unsigned short>::_Dowiden(this, a2, a3, a4);
}


// ==================== 0x18000bea0: ?do_widen@?$ctype@G@std@@MEBAPEBDPEBD0PEAG@Z ====================
char *__fastcall std::ctype<unsigned short>::do_widen(
        std::ctype<unsigned short> *this,
        char *a2,
        char *a3,
        mbstate_t *a4)
{
  mbstate_t *v4; // rdi
  char *i; // rbx
  __int16 v8; // ax

  v4 = a4;
  for ( i = a2; i != a3; v4 = (mbstate_t *)((char *)v4 + 2) )
  {
    v8 = std::ctype<unsigned short>::_Dowiden(this, *i++, (__int64)a3, a4);
    LOWORD(v4->_Wchar) = v8;
  }
  return i;
}


// ==================== 0x18000bef0: ?eq_int_type@?$_WChar_traits@G@std@@SA_NGG@Z ====================
static bool __fastcall std::_WChar_traits<unsigned short>::eq_int_type(__int16 a1, __int16 a2)
{
  return a1 == a2;
}


// ==================== 0x18000bf00: ?equivalent@error_category@std@@UEBA_NAEBVerror_code@2@H@Z ====================
bool __fastcall std::error_category::equivalent(std::error_category *this, const struct std::error_code *a2, int a3)
{
  return *((_QWORD *)this + 1) == *(_QWORD *)(*((_QWORD *)a2 + 1) + 8LL) && *(_DWORD *)a2 == a3;
}


// ==================== 0x18000bf30: ?equivalent@error_category@std@@UEBA_NHAEBVerror_condition@2@@Z ====================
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


// ==================== 0x18000bf78: ?flush@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV12@XZ ====================
// Hidden C++ exception states: #wind=1
std::basic_ostream<unsigned short> *__fastcall std::basic_ostream<unsigned short>::flush(
        std::basic_ostream<unsigned short> *this)
{
  std::basic_ostream<unsigned short> *v1; // rdi
  __int64 v2; // rsi
  int v3; // ebx
  int v5; // [rsp+20h] [rbp-38h]
  _BYTE v7[16]; // [rsp+30h] [rbp-28h] BYREF

  v1 = this;
  v2 = *(_QWORD *)((char *)this + *(int *)(*(_QWORD *)this + 4LL) + 72);
  v3 = 0;
  if ( v2 != 0 )
  {
    std::basic_ostream<unsigned short>::sentry::sentry((std::basic_ostream<unsigned short>::sentry *)v7, this);
    if ( v7[8] != 0 )
    {
      try
      {
        if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2) == -1 )
          v3 = 4;
        v5 = v3;
      }
      catch ( ... )
      {
        std::basic_ios<unsigned short>::setstate(
          (std::basic_ostream<unsigned short> *)((char *)this + *(int *)(*(_QWORD *)this + 4LL)),
          4,
          true);
        v3 = v5;
        v1 = this;
      }
      std::basic_ios<unsigned short>::setstate(
        (std::basic_ostream<unsigned short> *)((char *)v1 + *(int *)(*(_QWORD *)v1 + 4LL)),
        v3,
        false);
    }
    std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)v7);
  }
  return v1;
}


// ==================== 0x18000c038: ?get@?$static_lazy@VVmWorkerTrace@@@details@wil@@QEAAPEAVVmWorkerTrace@@P6AXXZ@Z ====================
VmWorkerTrace *__fastcall wil::details::static_lazy<VmWorkerTrace>::get(
        wil::details::static_lazy<VmWorkerTrace> *this,
        void (*a2)())
{
  union _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-38h] BYREF
  int v5; // [rsp+28h] [rbp-30h]
  __int64 *v6; // [rsp+30h] [rbp-28h] BYREF
  WINBOOL v7; // [rsp+38h] [rbp-20h] BYREF

  v6 = nullptr;
  v7 = 0;
  if ( __std_init_once_begin_initialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v6) && v7 != 0 )
  {
    qword_18001D278 = 0;
    dword_18001D284 = 0;
    v6 = &qword_18001D270;
    qword_18001D270 = (__int64)&VmWorkerTrace::`vftable';
    v4 = &`VmWorkerTrace::Instance'::`2'::wrapper;
    byte_18001D280 = 0;
    qword_18001D288 = (__int64)&`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<VmWorkerTrace>::Completer::~Completer((wil::details::static_lazy<VmWorkerTrace>::Completer *)&v4);
  }
  return (VmWorkerTrace *)v6;
}


// ==================== 0x18000c10c: ?grouping@?$numpunct@G@std@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@XZ ====================
__int64 __fastcall std::numpunct<unsigned short>::grouping(__int64 a1, __int64 a2)
{
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 40LL))(a1);
  return a2;
}


// ==================== 0x18000c134: ?init@?$basic_ios@GU?$char_traits@G@std@@@std@@IEAAXPEAV?$basic_streambuf@GU?$char_traits@G@std@@@2@_N@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall std::basic_ios<unsigned short>::init(
        std::basic_ios<unsigned short> *this,
        std::basic_streambuf<unsigned short> *a2)
{
  const std::locale *v4; // rbx
  bool v5; // cl
  const std::ctype<unsigned short> *v6; // rax
  __int64 v7; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-18h] BYREF

  *((_QWORD *)this + 8) = 0;
  *((_QWORD *)this + 1) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 513;
  *((_QWORD *)this + 4) = 6;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 0;
  *((_QWORD *)this + 7) = 0;
  std::ios_base::clear(this, 0, 0);
  v4 = (const std::locale *)operator new(0x10u);
  *(_OWORD *)v4 = 0;
  *((_QWORD *)v4 + 1) = std::locale::_Init(v5);
  *((_QWORD *)this + 8) = v4;
  *((_QWORD *)this + 9) = a2;
  *((_QWORD *)this + 10) = 0;
  std::locale::locale((std::locale *)v8, v4);
  v6 = std::use_facet<std::ctype<unsigned short>>((const std::locale *)v8);
  LOBYTE(v7) = 32;
  LOWORD(v4) = (*(__int64 (__fastcall **)(const std::ctype<unsigned short> *, __int64))(*(_QWORD *)v6 + 96LL))(v6, v7);
  std::locale::~locale((std::locale *)v8);
  *((_WORD *)this + 44) = (_WORD)v4;
  if ( *((_QWORD *)this + 9) == 0 )
    std::basic_ios<unsigned short>::setstate(this, 4, false);
}


// ==================== 0x18000c214: ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z ====================
char **__fastcall std::wstring::insert(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int16 a4)
{
  unsigned __int64 v6; // r8
  const unsigned __int16 *v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int16 *v11; // rbx

  v6 = *((_QWORD *)this + 2);
  if ( v6 < a2 )
    std::_Xout_of_range("invalid string position");
  if ( a3 > *((_QWORD *)this + 3) - v6 )
    return std::wstring::_Reallocate_grow_by<<lambda_9a2017f333e4665a2f587aa8c7c709b8>,unsigned __int64,unsigned __int64,unsigned short>(
             (char **)this,
             a3,
             0,
             a2,
             a3,
             a4);
  *((_QWORD *)this + 2) = v6 + a3;
  v8 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  v11 = (unsigned __int16 *)&v8[v10];
  memmove_0(&v11[a3], v11, 2 * (v9 - v10) + 2);
  wmemset(v11, a4, a3);
  return (char **)this;
}


// ==================== 0x18000c2d0: ?message@_Iostream_error_category2@std@@UEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@H@Z ====================
std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *__fastcall std::_Iostream_error_category2::message(
        __int64 a1,
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *a2,
        int a3)
{
  int *i; // rax
  const char *v5; // rdx

  if ( a3 == 1 )
  {
    std::string::string(a2, "iostream stream error", 0x15u);
  }
  else
  {
    for ( i = (int *)&unk_180014520; i != &load_config_used; i += 4 )
    {
      if ( *i == a3 )
      {
        v5 = *((const char **)i + 1);
        goto LABEL_9;
      }
    }
    v5 = "unknown error";
LABEL_9:
    std::string::string(a2, v5);
  }
  return a2;
}


// ==================== 0x18000c340: ?name@_Iostream_error_category2@std@@UEBAPEBDXZ ====================
const char *__fastcall std::_Iostream_error_category2::name(std::_Iostream_error_category2 *this)
{
  return "iostream";
}


// ==================== 0x18000c350: ?not_eof@?$_WChar_traits@G@std@@SAGG@Z ====================
static __int64 __fastcall std::_WChar_traits<unsigned short>::not_eof(unsigned __int16 a1)
{
  if ( a1 == 0xFFFF )
    return 0;
  return a1;
}


// ==================== 0x18000c370: ?overflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAAGG@Z ====================
__int64 __fastcall std::basic_streambuf<unsigned short>::overflow(std::basic_streambuf<unsigned short> *this)
{
  return 0xFFFF;
}


// ==================== 0x18000c380: ?overflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z ====================
__int64 __fastcall std::basic_stringbuf<unsigned short>::overflow(
        std::basic_stringbuf<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int16 a2)
{
  unsigned __int16 v4; // r10
  unsigned __int16 v5; // dx
  int *v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // r9
  struct std::allocator<unsigned short> *v10; // rcx
  _WORD **v11; // rcx
  unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // rdi
  void *v14; // rbp
  unsigned __int64 v15; // r14
  size_t v16; // rdi
  unsigned __int16 *v17; // r15
  __int64 v18; // r9
  __int64 v19; // rcx
  unsigned __int16 *v20; // r8
  _DWORD *v21; // rax
  _WORD **v22; // rcx
  unsigned __int16 *v23; // rdx
  unsigned __int64 v24; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0xFFFFu;
  if ( (*((_BYTE *)this + 112) & 2) == 0 )
  {
    if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, a2) )
      return std::_WChar_traits<unsigned short>::not_eof(v5);
    v7 = *((int **)this + 11);
    v8 = **((_QWORD **)this + 8);
    v9 = *v7;
    v10 = (struct std::allocator<unsigned short> *)(v8 + 2 * v9);
    if ( v8 != 0 && v8 < (unsigned __int64)v10 )
    {
      *v7 = v9 - 1;
      v11 = *((_WORD ***)this + 8);
      v12 = (*v11)++;
      *v12 = a2;
      *((_QWORD *)this + 13) = v8 + 2;
      return a2;
    }
    v13 = 0;
    v14 = **((void ***)this + 3);
    v15 = 32;
    if ( v8 == 0 || (v13 = (v10 - (struct std::allocator<unsigned short> *)v14) >> 1) < 0x20 )
    {
LABEL_13:
      v24 = v15;
      v16 = 2 * v13;
      v17 = std::_Allocate_at_least_helper<std::allocator<unsigned short>>(v10, &v24);
      memcpy_0(v17, v14, v16);
      *((_QWORD *)this + 13) = &v17[v16 / 2 + 1];
      **((_QWORD **)this + 4) = v17;
      **((_QWORD **)this + 8) = &v17[v16 / 2];
      **((_DWORD **)this + 11) = (__int64)(2 * v15 - v16) >> 1;
      if ( (*((_BYTE *)this + 112) & 4) != 0 )
      {
        **((_QWORD **)this + 3) = v17;
        **((_QWORD **)this + 7) = v17;
        **((_DWORD **)this + 10) = 0;
      }
      else
      {
        v18 = *((_QWORD *)this + 13);
        v19 = (__int64)(**((_QWORD **)this + 7) - (_QWORD)v14) >> 1;
        **((_QWORD **)this + 3) = v17;
        v20 = &v17[v19];
        **((_QWORD **)this + 7) = v20;
        **((_DWORD **)this + 10) = (v18 - (__int64)v20) >> 1;
      }
      if ( (*((_BYTE *)this + 112) & 1) != 0 )
        std::_Deallocate<16,0>((char *)v14, v16);
      v21 = *((_DWORD **)this + 11);
      *((_DWORD *)this + 28) |= 1u;
      --*v21;
      v22 = *((_WORD ***)this + 8);
      v23 = (*v22)++;
      *v23 = a2;
      return a2;
    }
    if ( v13 < 0x3FFFFFFF )
    {
      v15 = 2 * v13;
      goto LABEL_13;
    }
    v15 = 0x7FFFFFFF;
    if ( v13 < 0x7FFFFFFF )
      goto LABEL_13;
  }
  return v4;
}


// ==================== 0x18000c540: ?pbackfail@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGG@Z ====================
__int64 __fastcall std::basic_stringbuf<unsigned short>::pbackfail(
        std::basic_stringbuf<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int16 a2)
{
  unsigned __int64 v2; // r10
  __int64 v3; // r8
  __int16 v4; // r9
  __int64 v5; // r10
  bool v6; // r11

  v2 = **((_QWORD **)this + 7);
  if ( v2 == 0 )
    return 0xFFFF;
  if ( v2 <= **((_QWORD **)this + 3) )
    return 0xFFFF;
  v6 = std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, a2);
  if ( !v6
    && !std::_WChar_traits<unsigned short>::eq_int_type(v4, *(_WORD *)(v5 - 2))
    && (*(_BYTE *)(v3 + 112) & 2) != 0 )
  {
    return 0xFFFF;
  }
  ++**(_DWORD **)(v3 + 80);
  **(_QWORD **)(v3 + 56) -= 2LL;
  if ( !v6 )
    ***(_WORD ***)(v3 + 56) = v4;
  return std::_WChar_traits<unsigned short>::not_eof(v4);
}


// ==================== 0x18000c5cc: ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
void __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        void **this,
        void *a2)
{
  char *v4; // rcx

  v4 = (char *)*this;
  if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    wil::details::close_invoke_helper<1,int (*)(void *),&int CloseHandle(void *),void *>::close_reset(v4);
  *this = a2;
}


// ==================== 0x18000c604: ?resize@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_KD@Z ====================
void __fastcall std::string::resize(
        std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *this,
        unsigned __int64 a2)
{
  const char *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r9

  if ( a2 > *((_QWORD *)this + 2) )
  {
    std::string::append(this, a2 - *((_QWORD *)this + 2), 0);
  }
  else
  {
    v2 = std::_String_val<std::_Simple_types<char>>::_Myptr(this);
    *(_QWORD *)(v4 + 16) = v3;
    v2[v3] = 0;
  }
}


// ==================== 0x18000c640: ?seekpos@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@V32@H@Z ====================
_QWORD *__fastcall std::basic_streambuf<unsigned short>::seekpos(__int64 a1, _QWORD *a2)
{
  *a2 = -1;
  a2[1] = 0;
  a2[2] = 0;
  return a2;
}


// ==================== 0x18000c660: ?seekoff@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@_JHH@Z ====================
_QWORD *__fastcall std::basic_stringbuf<unsigned short>::seekoff(__int64 a1, _QWORD *a2, __int64 a3, int a4, char a5)
{
  _BYTE *v6; // rdx
  bool v9; // cl
  bool v10; // al
  unsigned __int64 v11; // r8
  unsigned __int64 v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rdi
  unsigned __int64 v15; // rcx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // r9
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx

  v6 = (_BYTE *)(a1 + 112);
  v9 = (a5 & 1) != 0 && (*v6 & 4) != 0;
  v10 = (a5 & 2) != 0 && (*v6 & 2) != 0;
  if ( v9 || v10 )
    goto LABEL_44;
  v11 = **(_QWORD **)(a1 + 56);
  if ( (*v6 & 2) != 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = **(_QWORD **)(a1 + 64);
    if ( v12 != 0 && *(_QWORD *)(a1 + 104) < v12 )
      *(_QWORD *)(a1 + 104) = v12;
  }
  v13 = *(__int64 **)(a1 + 24);
  v14 = *v13;
  v15 = (*(_QWORD *)(a1 + 104) - *v13) >> 1;
  switch ( a4 )
  {
    case 0:
      v17 = 0;
      goto LABEL_31;
    case 1:
      if ( (a5 & 3) != 3 )
      {
        if ( (a5 & 1) != 0 )
        {
          if ( v11 == 0 && v14 != 0 )
            goto LABEL_44;
          v18 = v11;
        }
        else
        {
          if ( (a5 & 2) == 0 || v12 == 0 && v14 != 0 )
            goto LABEL_44;
          v18 = v12;
        }
        v17 = (__int64)(v18 - v14) >> 1;
        goto LABEL_31;
      }
LABEL_44:
      *a2 = -1;
      goto LABEL_45;
    case 2:
      v17 = (*(_QWORD *)(a1 + 104) - *v13) >> 1;
LABEL_31:
      v19 = v17 + a3;
      if ( v17 + a3 > v15 || v19 != 0 && ((a5 & 1) != 0 && v11 == 0 || (a5 & 2) != 0 && v12 == 0) )
        goto LABEL_44;
      v20 = v14 + 2 * v19;
      if ( (a5 & 1) != 0 && v11 != 0 )
      {
        v21 = (*(_QWORD *)(a1 + 104) - v20) >> 1;
        **(_QWORD **)(a1 + 24) = v14;
        **(_QWORD **)(a1 + 56) = v20;
        **(_DWORD **)(a1 + 80) = v21;
      }
      if ( (a5 & 2) != 0 && v12 != 0 )
      {
        v22 = **(int **)(a1 + 88);
        v23 = **(_QWORD **)(a1 + 64);
        **(_QWORD **)(a1 + 32) = v14;
        **(_QWORD **)(a1 + 64) = v20;
        **(_DWORD **)(a1 + 88) = (v23 + 2 * v22 - v20) >> 1;
      }
      *a2 = v19;
LABEL_45:
      a2[1] = 0;
      a2[2] = 0;
      return a2;
    default:
      goto LABEL_44;
  }
}


// ==================== 0x18000c810: ?seekpos@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@V32@H@Z ====================
unsigned __int64 *__fastcall std::basic_stringbuf<unsigned short>::seekpos(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        char a4)
{
  _BYTE *v5; // rdx
  bool v8; // cl
  bool v9; // al
  unsigned __int64 v10; // r9
  __int64 v11; // r8
  unsigned __int64 v12; // rcx
  __int64 *v13; // r14
  __int64 v14; // rdx
  __int64 v15; // rsi
  __int64 v16; // rdi
  __int64 v17; // rdx
  __int64 v18; // rcx

  v5 = (_BYTE *)(a1 + 112);
  v8 = (a4 & 1) != 0 && (*v5 & 4) != 0;
  v9 = (a4 & 2) != 0 && (*v5 & 2) != 0;
  if ( v8 || v9 )
    goto LABEL_29;
  v10 = *a3 + a3[1];
  v11 = **(_QWORD **)(a1 + 56);
  if ( (*v5 & 2) != 0 )
  {
    v12 = 0;
  }
  else
  {
    v12 = **(_QWORD **)(a1 + 64);
    if ( v12 != 0 && *(_QWORD *)(a1 + 104) < v12 )
      *(_QWORD *)(a1 + 104) = v12;
  }
  v13 = *(__int64 **)(a1 + 24);
  v14 = *(_QWORD *)(a1 + 104);
  v15 = *v13;
  if ( v10 > (v14 - *v13) >> 1 || v10 != 0 && ((a4 & 1) != 0 && v11 == 0 || (a4 & 2) != 0 && v12 == 0) )
  {
LABEL_29:
    *a2 = -1;
  }
  else
  {
    v16 = v15 + 2 * v10;
    if ( (a4 & 1) != 0 && v11 != 0 )
    {
      *v13 = v15;
      **(_QWORD **)(a1 + 56) = v16;
      **(_DWORD **)(a1 + 80) = (v14 - v16) >> 1;
    }
    if ( (a4 & 2) != 0 && v12 != 0 )
    {
      v17 = **(int **)(a1 + 88);
      v18 = **(_QWORD **)(a1 + 64);
      **(_QWORD **)(a1 + 32) = v15;
      **(_QWORD **)(a1 + 64) = v16;
      **(_DWORD **)(a1 + 88) = (v18 + 2 * v17 - v16) >> 1;
    }
    *a2 = v10;
  }
  a2[1] = 0;
  a2[2] = 0;
  return a2;
}


// ==================== 0x18000c950: ?setbuf@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAAPEAV12@PEAG_J@Z ====================
std::basic_streambuf<unsigned short> *__fastcall std::basic_streambuf<unsigned short>::setbuf(
        std::basic_streambuf<unsigned short> *this,
        unsigned __int16 *a2)
{
  return this;
}


// ==================== 0x18000c95c: ?setstate@?$basic_ios@GU?$char_traits@G@std@@@std@@QEAAXH_N@Z ====================
void __fastcall std::basic_ios<unsigned short>::setstate(std::basic_ios<unsigned short> *this, char a2, char a3)
{
  std::ios_base::clear(this, a2 | *((_BYTE *)this + 16) | (*((_QWORD *)this + 9) == 0 ? 4 : 0), a3);
}


// ==================== 0x18000c980: ?sync@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAAHXZ ====================
__int64 __fastcall std::basic_streambuf<unsigned short>::sync(std::basic_streambuf<unsigned short> *this)
{
  return 0;
}


// ==================== 0x18000c98c: ?size_bytes@?$span@W4byte@gsl@@$0?0@gsl@@QEBA_KXZ ====================
unsigned __int64 __fastcall gsl::span<enum gsl::byte,-1>::size_bytes(gsl::span<enum gsl::byte, -1> *this)
{
  if ( *(_QWORD *)this == -1 )
  {
    gsl::details::terminate(this);
    JUMPOUT(0x18000C9A4LL);
  }
  return *(_QWORD *)this;
}


// ==================== 0x18000c9ac: ?sputc@?$basic_streambuf@GU?$char_traits@G@std@@@std@@QEAAGG@Z ====================
__int64 __fastcall std::basic_streambuf<unsigned short>::sputc(std::basic_streambuf<unsigned short> *this, __int64 a2)
{
  unsigned __int16 v2; // r8
  _DWORD *v3; // rax
  _WORD **v4; // rcx
  unsigned __int16 *v5; // rdx

  v2 = a2;
  if ( **((_QWORD **)this + 8) != 0 && (int)*(v3 = *((_DWORD **)this + 11)) > 0 )
  {
    --*v3;
    v4 = *((_WORD ***)this + 8);
    v5 = (*v4)++;
    *v5 = v2;
  }
  else
  {
    return (*(unsigned __int16 (__fastcall **)(std::basic_streambuf<unsigned short> *, __int64, _QWORD))(*(_QWORD *)this + 24LL))(
             this,
             a2,
             (unsigned __int16)a2);
  }
  return v2;
}


// ==================== 0x18000ca00: ?subspan@?$span@G$0?0@gsl@@QEBA?AV12@_K0@Z ====================
gsl::details::extent_type<-1> *__fastcall gsl::span<unsigned short,-1>::subspan(
        unsigned __int64 *a1,
        gsl::details::extent_type<-1> *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // rbx
  bool v7; // zf

  if ( *a1 < a3 )
    goto LABEL_7;
  v5 = *a1 - a3;
  if ( a4 != -1 )
  {
    if ( v5 < a4 )
      goto LABEL_7;
    v5 = a4;
  }
  v6 = a1[1] + 2 * a3;
  gsl::details::extent_type<-1>::extent_type<-1>(a2, v5);
  v7 = *(_QWORD *)a2 == -1;
  *((_QWORD *)a2 + 1) = v6;
  if ( v7 )
  {
LABEL_7:
    _o_terminate();
    __debugbreak();
  }
  return a2;
}


// ==================== 0x18000ca64: ?substr@?$basic_string_view@GU?$char_traits@G@std@@@std@@QEBA?AV12@_K_K@Z ====================
_QWORD *__fastcall std::basic_string_view<unsigned short>::substr(
        __int64 *a1,
        _QWORD *a2,
        unsigned __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v4; // rax
  __int64 v5; // rcx
  unsigned __int64 v6; // rax

  v4 = a1[1];
  if ( v4 < a3 )
    std::_Xout_of_range("invalid string_view position");
  v5 = *a1;
  v6 = v4 - a3;
  if ( v6 < a4 )
    a4 = v6;
  a2[1] = a4;
  *a2 = v5 + 2 * a3;
  return a2;
}


// ==================== 0x18000caa8: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x18000cac0: ?uflow@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAAGXZ ====================
__int64 __fastcall std::basic_streambuf<unsigned short>::uflow(std::basic_streambuf<unsigned short> *this)
{
  __int16 v2; // ax
  unsigned __int16 v3; // cx
  unsigned __int16 **v4; // rcx
  unsigned __int16 *v5; // rdx

  v2 = (*(__int64 (__fastcall **)(std::basic_streambuf<unsigned short> *))(*(_QWORD *)this + 48LL))(this);
  if ( !std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v2) )
  {
    --**((_DWORD **)this + 10);
    v4 = *((unsigned __int16 ***)this + 7);
    v5 = (*v4)++;
    return *v5;
  }
  return v3;
}


// ==================== 0x18000cb10: ?underflow@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@MEAAGXZ ====================
__int64 __fastcall std::basic_stringbuf<unsigned short>::underflow(
        std::basic_stringbuf<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this)
{
  unsigned __int16 **v1; // r10
  unsigned __int16 *v3; // r9
  unsigned __int64 *v5; // rax
  unsigned __int64 v6; // rdx
  unsigned __int16 *v7; // rcx

  v1 = *((unsigned __int16 ***)this + 7);
  v3 = *v1;
  if ( *v1 == nullptr )
    return 0xFFFF;
  if ( v3 < &v3[**((int **)this + 10)] )
    return *v3;
  v5 = *((unsigned __int64 **)this + 8);
  if ( *v5 == 0 || (*((_BYTE *)this + 112) & 4) != 0 )
    return 0xFFFF;
  v6 = *((_QWORD *)this + 13);
  if ( v6 < *v5 )
    v6 = *v5;
  if ( v6 <= (unsigned __int64)v3 )
    return 0xFFFF;
  *((_QWORD *)this + 13) = v6;
  v7 = *v1;
  *v1 = *v1;
  **((_DWORD **)this + 10) = (__int64)(v6 - (_QWORD)v7) >> 1;
  return ***((unsigned __int16 ***)this + 7);
}


// ==================== 0x18000cb90: ?xsgetn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEAG_J@Z ====================
__int64 __fastcall std::basic_streambuf<unsigned short>::xsgetn(
        std::basic_streambuf<unsigned short> *this,
        unsigned __int16 *a2,
        __int64 a3)
{
  __int64 i; // rdi
  int **v7; // r15
  const void *v8; // rdx
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // r12
  __int16 v12; // ax
  unsigned __int16 v13; // dx

  for ( i = a3; i > 0; a2 = (unsigned __int16 *)((char *)a2 + v11) )
  {
    v7 = (int **)((char *)this + 80);
    v8 = **((const void ***)this + 7);
    if ( v8 != nullptr )
      v9 = **v7;
    else
      v9 = 0;
    if ( v9 <= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(std::basic_streambuf<unsigned short> *))(*(_QWORD *)this + 56LL))(this);
      if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v12) )
        return a3 - i;
      *a2 = v13;
      --i;
      v11 = 2;
    }
    else
    {
      v10 = i;
      if ( i >= v9 )
        v10 = v9;
      v11 = 2 * v10;
      memcpy_0(a2, v8, 2 * v10);
      i -= v10;
      **v7 -= v10;
      **((_QWORD **)this + 7) += 2LL * (int)v10;
    }
  }
  return a3 - i;
}


// ==================== 0x18000cc80: ?xsputn@?$basic_streambuf@GU?$char_traits@G@std@@@std@@MEAA_JPEBG_J@Z ====================
__int64 __fastcall std::basic_streambuf<unsigned short>::xsputn(
        std::basic_streambuf<unsigned short> *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  __int64 i; // rdi
  int **v7; // r15
  void *v8; // r9
  int v9; // ecx
  __int64 v10; // rbx
  __int64 v11; // r12
  __int16 v12; // ax

  for ( i = a3; i > 0; a2 = (const unsigned __int16 *)((char *)a2 + v11) )
  {
    v7 = (int **)((char *)this + 88);
    v8 = **((void ***)this + 8);
    if ( v8 != nullptr )
      v9 = **v7;
    else
      v9 = 0;
    if ( v9 <= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(std::basic_streambuf<unsigned short> *, _QWORD))(*(_QWORD *)this + 24LL))(
              this,
              *a2);
      if ( std::_WChar_traits<unsigned short>::eq_int_type(0xFFFF, v12) )
        return a3 - i;
      --i;
      v11 = 2;
    }
    else
    {
      v10 = i;
      if ( i >= v9 )
        v10 = v9;
      v11 = 2 * v10;
      memcpy_0(v8, a2, 2 * v10);
      i -= v10;
      **v7 -= v10;
      **((_QWORD **)this + 8) += 2LL * (int)v10;
    }
  }
  return a3 - i;
}


// ==================== 0x18000cd68: DllMain ====================
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  const struct wil::FailureInfo *v3; // rdx
  _BYTE v5[160]; // [rsp+20h] [rbp-B8h] BYREF

  if ( fdwReason == 1 )
  {
    if ( wil::details::g_pfnTelemetryCallback != nullptr
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)VmWorkerTrace::FallbackTelemetryCallback )
    {
      memset_0(v5, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v5, v3);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))VmWorkerTrace::FallbackTelemetryCallback;
    *((_DWORD *)wil::details::static_lazy<VmWorkerTrace>::get(
                  (wil::details::static_lazy<VmWorkerTrace> *)VmWorkerTrace::FallbackTelemetryCallback,
                  (void (*)())<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>)
    + 5) = 2;
  }
  return true;
}


// ==================== 0x18000ce00: NPAddConnection ====================
DWORD __stdcall NPAddConnection(LPNETRESOURCEW lpNetResource, LPWSTR lpPassword, LPWSTR lpUserName)
{
  return NPAddConnection3(nullptr, lpNetResource, lpPassword, lpUserName, 0);
}


// ==================== 0x18000ce30: NPAddConnection3 ====================
// Hidden C++ exception states: #try_helpers=1
DWORD __stdcall NPAddConnection3(
        HWND hwndOwner,
        LPNETRESOURCEW lpNetResource,
        LPWSTR lpPassword,
        LPWSTR lpUserName,
        DWORD dwFlags)
{
  LPWSTR lpRemoteName; // rdi
  __int64 v7; // rbx
  __m128i v8; // xmm6
  const WCHAR *lpLocalName; // rsi
  __int64 v10; // rax
  _BYTE *v12; // rdi
  void **v13; // rbx
  const WCHAR *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __m128i v17; // [rsp+40h] [rbp-C8h] BYREF
  _BYTE v18[16]; // [rsp+50h] [rbp-B8h] BYREF
  __m128i v19; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v20[8]; // [rsp+70h] [rbp-98h] BYREF
  void *v21; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v22[16]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v23; // [rsp+90h] [rbp-78h]
  _BYTE v24[32]; // [rsp+A0h] [rbp-68h] BYREF
  __m128i v25; // [rsp+C0h] [rbp-48h]
  int v26; // [rsp+D0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  lpRemoteName = lpNetResource->lpRemoteName;
  v7 = -1;
  do
    ++v7;
  while ( lpRemoteName[v7] != 0 );
  v19.m128i_i64[0] = (__int64)lpNetResource->lpRemoteName;
  v19.m128i_i64[1] = v7;
  ParsePath(v24, &v19);
  if ( v26 == 2 )
  {
    v19.m128i_i64[0] = (__int64)L"wsl.localhost";
    v19.m128i_i64[1] = 13;
    v17 = v19;
    v8 = v25;
    v19 = v25;
    if ( StringEqualCaseInsensitive((unsigned __int16 **)&v19, &v17) != 0
      || (v19.m128i_i64[0] = (__int64)L"wsl$",
          v19.m128i_i64[1] = 4,
          v17 = v19,
          v19 = v8,
          StringEqualCaseInsensitive((unsigned __int16 **)&v19, &v17) != 0) )
    {
      lpLocalName = lpNetResource->lpLocalName;
      v19.m128i_i64[0] = (__int64)lpLocalName;
      v10 = -1;
      do
        ++v10;
      while ( lpLocalName[v10] != 0 );
      v19.m128i_i64[1] = v10;
      v17.m128i_i64[0] = (__int64)lpRemoteName;
      v17.m128i_i64[1] = v7;
      CreateConnectionName(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
        (__int64)&v19,
        (const unsigned __int16 **)&v17);
      v17.m128i_i64[0] = (__int64)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v22);
      v17.m128i_i64[1] = v23;
      OpenConnection((__int64)v20, &v17, 2u);
      if ( v20[0] == 0 )
      {
        if ( (_DWORD)v21 != -1073741766 )
        {
          util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v20);
          std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
          return 67;
        }
        v19.m128i_i64[0] = (__int64)CreateFileW(
                                      lpNetResource->lpRemoteName,
                                      0x80u,
                                      7u,
                                      nullptr,
                                      3u,
                                      0x2000000u,
                                      nullptr);
        if ( ((v19.m128i_i64[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
          goto LABEL_12;
        v17.m128i_i64[0] = (__int64)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v22);
        v17.m128i_i64[1] = v23;
        v12 = (_BYTE *)OpenConnection((__int64)v18, &v17, 2u);
        if ( v12 == v20 )
        {
LABEL_24:
          util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v18);
          if ( v20[0] == 0 )
          {
LABEL_12:
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v19);
            util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v20);
            std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
            return 67;
          }
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v19);
          goto LABEL_26;
        }
        v13 = (void **)(v12 + 8);
        if ( *v12 == 0 )
        {
          if ( v20[0] != 0 )
            wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&v21);
          LODWORD(v21) = *(_DWORD *)v13;
          goto LABEL_23;
        }
        if ( v20[0] != 0 )
        {
          if ( &v21 == v13 )
          {
LABEL_23:
            v20[0] = *v12;
            goto LABEL_24;
          }
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
            &v21,
            *v13);
        }
        else
        {
          v21 = *v13;
        }
        *v13 = (void *)-1LL;
        goto LABEL_23;
      }
LABEL_26:
      if ( lpLocalName == nullptr
        || (v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v22),
            DefineDosDeviceW(1u, lpLocalName, v14)) )
      {
        util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v20);
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
        return 0;
      }
      else
      {
        wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0x10C, v15, v16);
        util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)v20);
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
        return 1200;
      }
    }
  }
  return 67;
}


// ==================== 0x18000d1f0: NPCancelConnection ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
DWORD __stdcall NPCancelConnection(LPWSTR lpName, BOOL fForce)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rax
  char v7; // si
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *ConnectionName; // rax
  __int64 v9; // r8
  const char *v10; // r9
  NTSTATUS v11; // eax
  void *v12; // rdx
  __int64 v13; // r8
  const WCHAR *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  int IoStatusBlock; // [rsp+20h] [rbp-8C8h]
  __m128i v18; // [rsp+50h] [rbp-898h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-888h] BYREF
  struct _IO_STATUS_BLOCK v20; // [rsp+80h] [rbp-868h] BYREF
  HANDLE FileHandle[2]; // [rsp+90h] [rbp-858h] BYREF
  __int128 v22; // [rsp+A0h] [rbp-848h] BYREF
  ULONG_PTR v23; // [rsp+B0h] [rbp-838h]
  __int64 v24; // [rsp+B8h] [rbp-830h]
  WCHAR TargetPath[1024]; // [rsp+C0h] [rbp-828h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8E8h] [rbp+0h]

  v4 = -1;
  v5 = -1;
  do
    ++v5;
  while ( lpName[v5] != 0 );
  if ( v5 == 0 )
    return 87;
  v7 = 0;
  v22 = 0;
  v23 = 0;
  v24 = 7;
  LOWORD(v22) = 0;
  FileHandle[0] = (HANDLE)L"\\\\";
  FileHandle[1] = HANDLE_FLAG_PROTECT_FROM_CLOSE;
  v20 = *(struct _IO_STATUS_BLOCK *)FileHandle;
  v18.m128i_i64[0] = (__int64)lpName;
  v18.m128i_i64[1] = v5;
  if ( StringStartsWith((__int64)&v18, (__m128i *)&v20) != 0 )
  {
    v18.m128i_i64[0] = (__int64)lpName;
    do
      ++v4;
    while ( lpName[v4] != 0 );
    v18.m128i_i64[1] = v4;
    *(__m128i *)&v20.Status = v18;
    v18 = 0;
    ConnectionName = CreateConnectionName(
                       (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19,
                       (__int64)&v18,
                       (const unsigned __int16 **)&v20);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
      ConnectionName);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v19);
  }
  else
  {
    if ( QueryDosDeviceW(lpName, TargetPath, 0x400u) == 0 )
    {
      wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0x130, v9, v10);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
      return 2250;
    }
    do
      ++v4;
    while ( TargetPath[v4] != 0 );
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22,
      TargetPath,
      v4);
    v7 = 1;
    v18.m128i_i64[0] = (__int64)L"\\Device\\P9Rdr\\";
    v18.m128i_i64[1] = 14;
    v20.Pointer = (PVOID)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v22);
    v20.Information = v23;
    if ( StringStartsWith((__int64)&v20, &v18) == 0 )
    {
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
      return 67;
    }
  }
  v20.Pointer = (PVOID)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v22);
  v20.Information = v23;
  OpenConnection((__int64)FileHandle, (__m128i *)&v20, 0x80u);
  if ( LOBYTE(FileHandle[0]) != 0 )
  {
    v20 = 0;
    v11 = NtFsControlFile(
            FileHandle[1],
            nullptr,
            nullptr,
            nullptr,
            &v20,
            fForce ? 1310731 : 1310727,
            nullptr,
            0,
            nullptr,
            0);
    if ( v11 < 0 )
      wil::details::in1diag3::_Throw_NtStatus(retaddr, v12, v13, (const char *)(unsigned int)v11, IoStatusBlock);
    if ( v7 == 0
      || (v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)&v22),
          DefineDosDeviceW(7u, lpName, v14)) )
    {
      util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)FileHandle);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
      return 0;
    }
    else
    {
      wil::details::in1diag3::Log_GetLastError(retaddr, (void *)0x14F, v15, v16);
      util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)FileHandle);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
      return 1200;
    }
  }
  else
  {
    util::details::NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~NonTrivialExpectedStorage<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::details::NonTrivialExpectedStorage<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)FileHandle);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v22);
    return 67;
  }
}


// ==================== 0x18000d5c0: NPGetConnection ====================
DWORD __stdcall NPGetConnection(LPWSTR lpLocalName, LPWSTR lpRemoteName, LPDWORD lpnBufferLen)
{
  __int64 v5; // rax
  _QWORD *v6; // rax
  __int64 v7; // rdx
  unsigned __int64 v8; // rax
  char *v10; // rdi
  const void *v11; // rdx
  size_t v12; // r8
  _QWORD v13[2]; // [rsp+20h] [rbp-E0h] BYREF
  void *Src[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v15; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR TargetPath[1024]; // [rsp+50h] [rbp-B0h] BYREF

  if ( QueryDosDeviceW(lpLocalName, TargetPath, 0x400u) == 0 )
    return 2250;
  *(_QWORD *)&v15 = TargetPath;
  v5 = -1;
  do
    ++v5;
  while ( TargetPath[v5] != 0 );
  *((_QWORD *)&v15 + 1) = v5;
  Src[0] = L"\\Device\\P9Rdr\\;";
  Src[1] = (void *)15;
  v13[0] = TargetPath;
  v13[1] = v5;
  if ( StringStartsWith((__int64)v13, (__m128i *)Src) == 0 )
    return 2250;
  v6 = std::basic_string_view<unsigned short>::substr((__int64 *)&v15, v13, 0xFu, 0xFFFFFFFFFFFFFFFFuLL);
  v7 = v6[1];
  v15 = *(_OWORD *)v6;
  v8 = std::_Traits_find_ch<std::char_traits<unsigned short>>((const unsigned __int16 *)v15, v7);
  if ( v8 == -1 )
    return 67;
  *(_OWORD *)Src = 0;
  std::basic_string_view<unsigned short>::substr((__int64 *)&v15, Src, v8, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = (char *)Src[1] + 2;
  if ( *lpnBufferLen >= (unsigned __int64)Src[1] + 2 && lpRemoteName != nullptr )
  {
    v11 = Src[0];
    v12 = 2 * (__int64)Src[1];
    *lpRemoteName = 92;
    memmove_0(lpRemoteName + 1, v11, v12);
    lpRemoteName[(_QWORD)v10 - 1] = 0;
    return 0;
  }
  else
  {
    *lpnBufferLen = (unsigned int)v10;
    return 234;
  }
}


// ==================== 0x18000d730: wmemset ====================
wchar_t *__cdecl wmemset(wchar_t *S, wchar_t C, size_t N)
{
  wchar_t *v4; // rdi
  size_t i; // rcx

  if ( N != 0 )
  {
    v4 = S;
    for ( i = N; i != 0; --i )
      *v4++ = C;
  }
  return S;
}


// ==================== 0x18000d760: <lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl> ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall <lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl>(_DWORD **Parameter)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-28h] BYREF
  PVOID v4; // [rsp+28h] [rbp-20h]

  v4 = Parameter;
  wil::CoInitializeEx(v3);
  **Parameter = NPEnumResourceImpl(
                  *(void **)Parameter[1],
                  *(unsigned int **)Parameter[2],
                  *(void **)Parameter[3],
                  *(unsigned int **)Parameter[4]);
  if ( v3[0] != 0 )
    CoUninitialize();
  if ( Parameter != nullptr )
    operator delete(Parameter);
  return 0;
}


// ==================== 0x18000d7f0: CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> >(_QWORD *a1, __int64 a2)
{
  _OWORD *v4; // rax
  void *v5; // rdx
  unsigned int v6; // r8d
  const char *v7; // r9
  HANDLE Thread; // rax
  const char *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v4 = operator new(0x28u, (const std::nothrow_t *)&std::nothrow);
  if ( v4 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(retaddr, v5, v6, v7);
  *v4 = *(_OWORD *)a2;
  v4[1] = *(_OWORD *)(a2 + 16);
  *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
  *a1 = 0;
  Thread = CreateThread(
             nullptr,
             0,
             (LPTHREAD_START_ROUTINE)<lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl>,
             v4,
             0,
             nullptr);
  *a1 = Thread;
  if ( Thread == nullptr )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x45,
      (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\p9np.cpp",
      v9);
  return a1;
}


// ==================== 0x18000d8cc: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const char *v11; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  const char *v13; // [rsp+20h] [rbp-48h]
  const struct wil::details::ResultStatus *v14; // [rsp+38h] [rbp-30h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-20h]
  _DWORD v17[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = a3;
  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v12, a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v17[0] = LastErrorFail;
  v17[2] = 0;
  v17[1] = wil::details::HrToNtStatus((wil::details *)(unsigned int)LastErrorFail);
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v7, v11, v13, a6, v17, v14, v15, v16);
}


// ==================== 0x18000d990: ??$_Get_unwrapped_n@AEAV?$span_iterator@G@details@gsl@@_J@std@@YA?A_TAEAV?$span_iterator@G@details@gsl@@_J@Z ====================
__int64 __fastcall std::_Get_unwrapped_n<gsl::details::span_iterator<unsigned short> &,__int64>(_QWORD *a1, __int64 a2)
{
  _QWORD *v2; // r8
  bool v3; // sf
  __int64 v4; // rax

  if ( a2 != 0 )
  {
    if ( *a1 == 0 || (v2 = a1 + 2, a1[2] == 0) || a1[1] == 0 )
    {
LABEL_12:
      _o_terminate(a1);
      __debugbreak();
    }
    v3 = a2 < 0;
    if ( a2 > 0 )
    {
      v4 = (__int64)(a1[1] - *v2) >> 1;
      goto LABEL_7;
    }
  }
  else
  {
    v2 = a1 + 2;
    v3 = false;
  }
  if ( !v3 )
    return *v2;
  v4 = (__int64)(*v2 - *a1) >> 1;
  a2 = -a2;
LABEL_7:
  if ( v4 < a2 )
    goto LABEL_12;
  return *v2;
}


// ==================== 0x18000d9f8: ??$copy@V?$_String_view_iterator@U?$char_traits@G@std@@@std@@V?$span_iterator@G@details@gsl@@@std@@YA?AV?$span_iterator@G@details@gsl@@V?$_String_view_iterator@U?$char_traits@G@std@@@0@0V123@@Z ====================
__int64 __fastcall std::copy<std::_String_view_iterator<std::char_traits<unsigned short>>,gsl::details::span_iterator<unsigned short>>(
        __int64 a1,
        const void *a2,
        __int64 a3,
        _QWORD *a4)
{
  size_t v5; // rsi
  char *v8; // rdi
  __int64 v10; // xmm1_8

  v5 = a3 - (_QWORD)a2;
  v8 = (char *)std::_Get_unwrapped_n<gsl::details::span_iterator<unsigned short> &,__int64>(a4, (a3 - (__int64)a2) >> 1);
  memmove_0(v8, a2, v5);
  a4[2] = &v8[v5];
  v10 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v10;
  return a1;
}


// ==================== 0x18000da70: ??$size_address@K@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAA?AU?$size_address_ptr@K@01@XZ ====================
__int64 __fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::size_address<unsigned long>(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)a2 = a1;
  *(_BYTE *)(a2 + 12) = 1;
  return a2;
}


// ==================== 0x18000db4c: wistd::unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >::~unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > > ====================
void __fastcall wistd::unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >::~unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >(
        void **a1)
{
  void *v1; // rax

  v1 = *a1;
  *a1 = nullptr;
  if ( v1 != nullptr )
    operator delete(v1);
}


// ==================== 0x18000dbbc: ??A?$span@G$0?0@gsl@@QEBAAEAG_K@Z ====================
unsigned __int16 *__fastcall gsl::span<unsigned short,-1>::operator[](
        gsl::span<unsigned short, -1> *this,
        unsigned __int64 a2)
{
  if ( a2 >= *(_QWORD *)this )
  {
    _o_terminate(this);
    __debugbreak();
  }
  return (unsigned __int16 *)(*((_QWORD *)this + 1) + 2 * a2);
}


// ==================== 0x18000dbe8: ??A?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAAEAPEAG_K@Z ====================
unsigned __int16 **__fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::operator[](
        wil::unique_any_array_ptr<unsigned short *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>>, unsigned __int64> *this,
        __int64 a2)
{
  return (unsigned __int16 **)(*(_QWORD *)this + 8 * a2);
}


// ==================== 0x18000dbf8: ??I?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAPEAPEAPEAGXZ ====================
unsigned __int16 ***__fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::operator&(
        wil::unique_any_array_ptr<unsigned short *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>>, unsigned __int64> *this)
{
  wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::reset(this);
  return (unsigned __int16 ***)this;
}


// ==================== 0x18000dc18: ?CoInitializeEx@wil@@YA?AV?$unique_call@P6AXXZ$1?CoUninitialize@@YAXXZ$00@1@K@Z ====================
_BYTE *__fastcall wil::CoInitializeEx(_BYTE *a1)
{
  HRESULT v2; // eax
  int v4; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = CoInitializeEx(nullptr, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x128B,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
      (const char *)(unsigned int)v2,
      v4);
  *a1 = 1;
  return a1;
}


// ==================== 0x18000dc64: ?InitializeWslSupport@@YA?AV?$com_ptr_t@UIWslSupport@@Uerr_returncode_policy@wil@@@wil@@XZ ====================
// Hidden C++ exception states: #wind=3
LPVOID *__fastcall InitializeWslSupport(
        LPVOID *a1,
        wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *a2)
{
  int WslSupport; // eax
  LPVOID v4; // rcx
  __int64 (__fastcall **v5)(LPVOID, GUID *, __int64 *); // rax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v10; // [rsp+20h] [rbp-60h]
  unsigned int v11; // [rsp+68h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+6Ch] [rbp-14h] BYREF
  __int64 v13; // [rsp+70h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  *a1 = nullptr;
  WslSupport = wsl::lifted_support::LoadWslSupport(a1, a2);
  if ( WslSupport < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xC,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\p9np.cpp",
      (const char *)(unsigned int)WslSupport,
      v10);
  v13 = 0;
  v4 = *a1;
  v5 = *(__int64 (__fastcall ***)(LPVOID, GUID *, __int64 *))*a1;
  v13 = 0;
  v6 = (*v5)(v4, &GUID_0000013d_0000_0000_c000_000000000046, &v13);
  if ( v6 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x10,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\p9np.cpp",
      (const char *)(unsigned int)v6,
      v10);
  v12 = 0;
  v11 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, LPVOID, unsigned int *, unsigned int *))(*(_QWORD *)v13 + 24LL))(
         v13,
         *a1,
         &v12,
         &v11);
  if ( v7 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x1B,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\p9np.cpp",
      (const char *)(unsigned int)v7,
      0);
  v8 = (*(__int64 (__fastcall **)(__int64, LPVOID, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(v13, *a1, v12, v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0x27,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\p9np.cpp",
      (const char *)(unsigned int)v8,
      0);
  wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)&v13);
  return a1;
}


// ==================== 0x18000ddf8: ?NPEnumResourceImpl@@YAKPEAXPEAK01@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall NPEnumResourceImpl(char *a1, unsigned int *a2, __int64 a3, unsigned int *a4)
{
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64); // rsi
  __int64 v11; // rax
  __int64 v12; // rcx
  unsigned int v13; // ebx
  unsigned int v14; // edi
  __m128i v15; // xmm6
  unsigned __int64 v16; // rdx
  unsigned __int16 *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdx
  __m128i v20; // [rsp+48h] [rbp-C0h] BYREF
  __m128i v21; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v22; // [rsp+68h] [rbp-A0h]
  __m128i v23; // [rsp+78h] [rbp-90h] BYREF
  __m128i v24; // [rsp+88h] [rbp-80h] BYREF
  char v25; // [rsp+98h] [rbp-70h] BYREF
  __m128i v26; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v27[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE v28[16]; // [rsp+C8h] [rbp-40h] BYREF
  __int64 v29; // [rsp+D8h] [rbp-30h]

  if ( *(_DWORD *)a1 == 1 )
    return EnumerateConnections((_P9RDR_ENUMERATION_HANDLE *)a1, a2, a3, a4);
  if ( *((_DWORD *)a1 + 2) == 2 )
    return 259;
  if ( *((_DWORD *)a1 + 3) == 0 )
  {
    v27[0] = 0;
    v26.m128i_i64[0] = (__int64)v27;
    if ( (int)wil::ResultFromException<<lambda_0c8387f7dbe814ab206f2c3b1c87853b> >(&v26) < 0
      || (v9 = v27[0],
          v10 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v27[0] + 56LL),
          wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::operator&((wil::unique_any_array_ptr<unsigned short *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>>, unsigned __int64> *)(a1 + 16)),
          v11 = wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::size_address<unsigned long>(
                  (__int64)(a1 + 16),
                  (__int64)&v20),
          LODWORD(v9) = v10(v9, v11 + 8),
          wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::size_address_ptr<unsigned long>::~size_address_ptr<unsigned long>((wil::unique_any_array_ptr<unsigned short *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>>, unsigned __int64>::size_address_ptr<unsigned long> *)&v20),
          (int)v9 < 0) )
    {
      wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)v27);
      return 31;
    }
    wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)v27);
  }
  v26.m128i_i64[0] = 0;
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v26, (unsigned __int64)*a4 >> 1);
  v26.m128i_i64[1] = a3;
  if ( v26.m128i_i64[0] == -1 || a3 == 0 && v26.m128i_i64[0] != 0 )
  {
    _o_terminate(v12);
    __debugbreak();
  }
  v13 = 0;
  v14 = 0;
  v15 = v26;
  while ( 1 )
  {
    v16 = *((unsigned int *)a1 + 3);
    if ( v16 >= *((_QWORD *)a1 + 3) || v13 >= *a2 )
      goto LABEL_22;
    v17 = *wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::operator[](
             (wil::unique_any_array_ptr<unsigned short *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>>, unsigned __int64> *)(a1 + 16),
             v16);
    v26.m128i_i64[0] = (__int64)L"wsl.localhost";
    v26.m128i_i64[1] = 13;
    v27[0] = v17;
    v18 = -1;
    do
      ++v18;
    while ( v17[v18] != 0 );
    v27[1] = v18;
    v21 = v26;
    CreateCanonicalName((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    v14 += 2 * v29 + 98;
    if ( *a4 < v14 )
      break;
    v22 = 0u;
    v20.m128i_i64[0] = (__int64)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v28);
    v20.m128i_i64[1] = v19;
    v21 = v15;
    v23 = v22;
    v24 = v20;
    v15 = *(__m128i *)CopyResourceInformation(
                        (unsigned int)&v25,
                        *((_DWORD *)a1 + 1),
                        1,
                        3,
                        5,
                        (__int64)&v24,
                        (__int64)&v23,
                        (__int64)&v21);
    ++v13;
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    ++*((_DWORD *)a1 + 3);
  }
  if ( v13 != 0 )
  {
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
LABEL_22:
    *a2 = v13;
    return v13 == 0 ? 0x103 : 0;
  }
  *a4 = v14;
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
  return 234;
}


// ==================== 0x18000e080: ?ResultFromCaughtException@wil@@YAJXZ ====================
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


// ==================== 0x18000e0e8: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFast_Hr(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<3>(this, (void *)0xDC1, (__int64)"wil", a4, v5, retaddr, v6, v7);
}


// ==================== 0x18000e114: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18000e130: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NullAlloc(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = -2147024882;
  wil::details::ReportFailure_Hr<0>(
    this,
    (void *)0x3C,
    (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\p9np.cpp",
    a4,
    v4,
    retaddr,
    v5,
    v6);
}


// ==================== 0x18000e160: ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z ====================
static void __fastcall wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(
        unsigned __int16 *pv)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  wil::last_error_context::last_error_context((wil::last_error_context *)&v2);
  CoTaskMemFree(pv);
  wil::last_error_context::~last_error_context((wil::last_error_context *)&v2);
}


// ==================== 0x18000e19c: ?reset@?$unique_any_array_ptr@PEAGU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@U?$unique_any_array_deleter@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@2@_K@wil@@QEAAXXZ ====================
void __fastcall wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::reset(
        unsigned __int16 ***this)
{
  unsigned __int16 **v1; // rbx
  unsigned __int16 **v3; // rsi

  v1 = *this;
  if ( *this != nullptr )
  {
    v3 = &v1[(_QWORD)*(this + 1)];
    while ( v1 != v3 )
      wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(*v1++);
    CoTaskMemFree(*this);
    *this = nullptr;
    *(this + 1) = nullptr;
  }
}


// ==================== 0x18000e200: NPCloseEnum ====================
DWORD __stdcall NPCloseEnum(HANDLE hEnum)
{
  if ( hEnum != nullptr )
  {
    _P9RDR_ENUMERATION_HANDLE::~_P9RDR_ENUMERATION_HANDLE((_P9RDR_ENUMERATION_HANDLE *)hEnum);
    operator delete(hEnum);
  }
  return 0;
}


// ==================== 0x18000e230: NPEnumResource ====================
DWORD __stdcall NPEnumResource(HANDLE hEnum, LPDWORD lpcCount, LPVOID lpBuffer, LPDWORD lpBufferSize)
{
  DWORD result; // eax
  _QWORD v5[5]; // [rsp+20h] [rbp-48h] BYREF
  DWORD v6; // [rsp+48h] [rbp-20h] BYREF
  HANDLE hHandle; // [rsp+50h] [rbp-18h] BYREF
  HANDLE v8; // [rsp+70h] [rbp+8h] BYREF
  LPDWORD v9; // [rsp+78h] [rbp+10h] BYREF
  LPVOID v10; // [rsp+80h] [rbp+18h] BYREF
  LPDWORD v11; // [rsp+88h] [rbp+20h] BYREF

  v11 = lpBufferSize;
  v10 = lpBuffer;
  v9 = lpcCount;
  v8 = hEnum;
  try
  {
    v6 = 31;
    hHandle = nullptr;
    v5[0] = &v6;
    v5[1] = &v8;
    v5[2] = &v9;
    v5[3] = &v10;
    v5[4] = &v11;
    CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> >(&hHandle, (__int64)v5);
    WaitForSingleObject(hHandle, 0xFFFFFFFF);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hHandle);
    result = v6;
  }
  catch ( ... )
  {
    return 31;
  }
  return result;
}


// ==================== 0x18000e2e0: NPFormatNetworkName ====================
DWORD __stdcall NPFormatNetworkName(
        LPWSTR lpRemoteName,
        LPWSTR lpFormattedName,
        LPDWORD lpnLength,
        DWORD dwFlags,
        DWORD dwAveCharPerLine)
{
  unsigned __int64 v5; // rbx
  LPWSTR v8; // rdi
  __int64 v9; // rax
  unsigned __int64 v10; // rdx
  __int128 v12; // [rsp+28h] [rbp-71h]
  __int128 v13; // [rsp+48h] [rbp-51h] BYREF
  LPWSTR v14; // [rsp+58h] [rbp-41h]
  _BYTE v15[32]; // [rsp+68h] [rbp-31h] BYREF
  LPWSTR v16; // [rsp+88h] [rbp-11h] BYREF
  LPWSTR v17; // [rsp+90h] [rbp-9h]
  _BYTE v18[16]; // [rsp+98h] [rbp-1h] BYREF
  __m128i v19; // [rsp+A8h] [rbp+Fh]
  int v20; // [rsp+C8h] [rbp+2Fh]

  v5 = -1;
  v8 = lpRemoteName;
  do
    ++v5;
  while ( lpRemoteName[v5] != 0 );
  if ( (dwFlags & 0x10) != 0 )
  {
    v16 = lpRemoteName;
    v9 = -1;
    do
      ++v9;
    while ( lpRemoteName[v9] != 0 );
    v17 = (LPWSTR)v9;
    ParsePath(v18, &v16);
    if ( v20 == 2 )
    {
      v8 = (LPWSTR)v19.m128i_i64[0];
      v5 = _mm_srli_si128(v19, 8).m128i_u64[0];
    }
  }
  v10 = *lpnLength;
  v16 = nullptr;
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v16, v10);
  v17 = lpFormattedName;
  if ( v16 == (LPWSTR)-1LL || lpFormattedName == nullptr && v16 != nullptr )
  {
    _o_terminate(v16);
    __debugbreak();
  }
  if ( *lpnLength >= (int)v5 + 1 )
  {
    *(_QWORD *)&v12 = lpFormattedName;
    *((_QWORD *)&v12 + 1) = &lpFormattedName[(_QWORD)v16];
    v13 = v12;
    v14 = lpFormattedName;
    std::copy<std::_String_view_iterator<std::char_traits<unsigned short>>,gsl::details::span_iterator<unsigned short>>(
      (__int64)v15,
      v8,
      (__int64)&v8[v5],
      &v13);
    *gsl::span<unsigned short,-1>::operator[]((gsl::span<unsigned short, -1> *)&v16, v5) = 0;
    return 0;
  }
  else
  {
    *lpnLength = v5 + 1;
    return 234;
  }
}


// ==================== 0x18000e440: NPGetCaps ====================
DWORD __stdcall NPGetCaps(DWORD ndex)
{
  switch ( ndex )
  {
    case 1u:
      return 327681;
    case 2u:
      return 4718592;
    case 3u:
      return 1;
    case 6u:
      return 15;
    case 8u:
      return 2176;
    case 0xBu:
      return 11;
    default:
      return 0;
  }
}


// ==================== 0x18000e4a0: NPGetResourceInformation ====================
DWORD __stdcall NPGetResourceInformation(
        LPNETRESOURCEW lpNetResource,
        LPVOID lpBuffer,
        LPDWORD lpBufferSize,
        LPWSTR *lplpSystem)
{
  unsigned __int64 v6; // rdx
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rax
  LPWSTR lpRemoteName; // rcx
  DWORD v13; // edi
  int v14; // esi
  int v15; // r14d
  int v16; // r15d
  __m128i v17; // xmm6
  DWORD v19; // eax
  __int64 v20; // rdx
  __m128i v21; // xmm1
  __m128i v22; // [rsp+48h] [rbp-89h] BYREF
  __m128i v23; // [rsp+58h] [rbp-79h] BYREF
  char v24; // [rsp+68h] [rbp-69h] BYREF
  __m128i v25; // [rsp+78h] [rbp-59h] BYREF
  _BYTE v26[16]; // [rsp+88h] [rbp-49h] BYREF
  __int64 v27; // [rsp+98h] [rbp-39h]
  _OWORD v28[2]; // [rsp+A8h] [rbp-29h] BYREF
  __m128i v29; // [rsp+C8h] [rbp-9h]
  int v30; // [rsp+D8h] [rbp+7h]

  v6 = (unsigned __int64)*lpBufferSize >> 1;
  v25.m128i_i64[0] = 0;
  gsl::details::extent_type<-1>::extent_type<-1>((gsl::details::extent_type<-1> *)&v25, v6);
  v10 = v25.m128i_i64[0];
  v11 = -1;
  v25.m128i_i64[1] = (__int64)lpBuffer;
  if ( v25.m128i_i64[0] == -1 || lpBuffer == nullptr && v25.m128i_i64[0] != 0 )
  {
    _o_terminate(v9);
    __debugbreak();
  }
  lpRemoteName = lpNetResource->lpRemoteName;
  v13 = 48;
  v22.m128i_i64[0] = (__int64)lpRemoteName;
  do
    ++v11;
  while ( lpRemoteName[v11] != 0 );
  v22.m128i_i64[1] = v11;
  ParsePath(v28, &v22);
  switch ( v30 )
  {
    case 1:
      v14 = 2;
      v15 = 0;
      v16 = 2;
      break;
    case 2:
      v14 = 3;
      v15 = 1;
      v16 = 5;
      break;
    case 3:
      v13 = 2 * DWORD2(v28[0]) + 50;
      if ( *lpBufferSize >= v13 )
      {
        v22.m128i_i64[0] = v10;
        v22.m128i_i64[1] = (__int64)lpBuffer;
        v25 = (__m128i)v28[0];
        v25 = *(__m128i *)CopyStringToBufferEnd(&v23, &v25, &v22, lplpSystem);
      }
      break;
    default:
      return 67;
  }
  v17 = v29;
  v22.m128i_i64[1] = 13;
  v22.m128i_i64[0] = (__int64)L"wsl.localhost";
  v23 = v29;
  if ( StringEqualCaseInsensitive((unsigned __int16 **)&v23, &v22) == 0 )
  {
    v22.m128i_i64[1] = 4;
    v22.m128i_i64[0] = (__int64)L"wsl$";
    v23 = v22;
    v22 = v17;
    if ( StringEqualCaseInsensitive((unsigned __int16 **)&v22, &v23) == 0 )
      return 67;
  }
  v23 = (__m128i)v28[1];
  v22 = v17;
  CreateCanonicalName((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
  v19 = v13 + 2 * (v27 + 25);
  if ( *lpBufferSize < v19 )
  {
    *lpBufferSize = v19;
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    return 234;
  }
  else
  {
    v22.m128i_i64[0] = (__int64)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v26);
    v22.m128i_i64[1] = v20;
    v23 = v25;
    v25 = v21;
    CopyResourceInformation((unsigned int)&v24, 2, v15, v14, v16, (__int64)&v22, (__int64)&v25, (__int64)&v23);
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
    return 0;
  }
}


// ==================== 0x18000e730: NPOpenEnum ====================
DWORD __stdcall NPOpenEnum(DWORD dwScope, DWORD dwType, DWORD dwUsage, LPNETRESOURCEW lpNetResource, LPHANDLE lphEnum)
{
  int v5; // ebx
  LPWSTR lpRemoteName; // rcx
  __int64 v10; // rax
  __m128i v11; // xmm6
  _OWORD *v12; // rax
  struct _P9RDR_ENUMERATION_HANDLE *v13; // rax
  __m128i v14; // [rsp+28h] [rbp-21h] BYREF
  __m128i v15; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v16[32]; // [rsp+48h] [rbp-1h] BYREF
  __m128i v17; // [rsp+68h] [rbp+1Fh]
  int v18; // [rsp+78h] [rbp+2Fh]

  v5 = 0;
  if ( lphEnum == nullptr )
    return 87;
  if ( dwScope == 1 )
  {
    v5 = 1;
  }
  else
  {
    if ( dwScope != 2 || (dwUsage & 1) == 0 && dwUsage != 0 )
      return 50;
    if ( lpNetResource == nullptr )
      return 50;
    lpRemoteName = lpNetResource->lpRemoteName;
    if ( lpRemoteName == nullptr )
      return 50;
    v14.m128i_i64[0] = (__int64)lpNetResource->lpRemoteName;
    v10 = -1;
    do
      ++v10;
    while ( lpRemoteName[v10] != 0 );
    v14.m128i_i64[1] = v10;
    ParsePath(v16, &v14);
    if ( v18 != 1 )
      return 50;
    v11 = v17;
    v14.m128i_i64[1] = 13;
    v14.m128i_i64[0] = (__int64)L"wsl.localhost";
    v15 = v17;
    if ( StringEqualCaseInsensitive((unsigned __int16 **)&v15, &v14) == 0 )
    {
      v14.m128i_i64[1] = 4;
      v14.m128i_i64[0] = (__int64)L"wsl$";
      v15 = v14;
      v14 = v11;
      if ( StringEqualCaseInsensitive((unsigned __int16 **)&v14, &v15) == 0 )
        return 50;
    }
  }
  v12 = operator new(0x38u);
  *v12 = 0;
  v12[1] = 0;
  v12[2] = 0;
  *((_QWORD *)v12 + 6) = 0;
  v13 = _P9RDR_ENUMERATION_HANDLE::_P9RDR_ENUMERATION_HANDLE((_P9RDR_ENUMERATION_HANDLE *)v12);
  *(_DWORD *)v13 = v5;
  *((_DWORD *)v13 + 1) = dwScope;
  *((_DWORD *)v13 + 2) = dwType;
  *lphEnum = v13;
  return 0;
}


// ==================== 0x18000e8c0: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
const void **__fastcall std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
        const void **Src,
        __int64 a2,
        __int64 a3,
        __int16 a4)
{
  const void *v4; // r15
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // rbx
  size_t size_of; // rax
  _QWORD *v10; // rax
  __int64 v11; // rdi
  size_t v12; // r8
  _QWORD *v13; // rbp
  char *v14; // rbx

  v4 = Src[2];
  if ( v4 == (const void *)0x7FFFFFFFFFFFFFFELL )
    std::_Xlen_string();
  v7 = (unsigned __int64)Src[3];
  v8 = std::wstring::_Calculate_growth((__int64)v4 + 1, v7, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v8 + 1);
  v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  Src[2] = (char *)v4 + 1;
  v11 = 2LL * (_QWORD)v4;
  Src[3] = (const void *)v8;
  v12 = 2LL * (_QWORD)v4;
  v13 = v10;
  if ( v7 <= 7 )
  {
    memcpy_0(v10, Src, v12);
    *(_WORD *)((char *)v13 + v11) = a4;
    *(_WORD *)((char *)v13 + v11 + 2) = 0;
  }
  else
  {
    v14 = (char *)*Src;
    memcpy_0(v10, *Src, v12);
    *(_WORD *)((char *)v13 + v11) = a4;
    *(_WORD *)((char *)v13 + v11 + 2) = 0;
    std::_Deallocate<16,0>(v14, 2 * v7 + 2);
  }
  *Src = v13;
  return Src;
}


// ==================== 0x18000e9a4: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
const void **__fastcall std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
        const void **Src,
        unsigned __int64 a2,
        __int64 a3,
        const void *a4,
        __int64 a5)
{
  const void *v5; // r15
  unsigned __int64 v8; // r13
  char *v9; // rdi
  unsigned __int64 v10; // rbx
  size_t size_of; // rax
  _QWORD *v12; // r14
  size_t v13; // r8
  __int64 v14; // r15
  char *v15; // r12
  size_t v16; // rdi
  char *v17; // rbx

  v5 = Src[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)Src[3];
  v9 = (char *)v5 + a2;
  v10 = std::wstring::_Calculate_growth((__int64)v5 + a2, v8, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v10 + 1);
  v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  Src[2] = v9;
  v13 = 2LL * (_QWORD)v5;
  v14 = (__int64)v5 + a5;
  Src[3] = (const void *)v10;
  v15 = (char *)v12 + v13;
  v16 = 2 * a5;
  if ( v8 <= 7 )
  {
    memcpy_0(v12, Src, v13);
    memcpy_0(v15, a4, v16);
    *((_WORD *)v12 + v14) = 0;
  }
  else
  {
    v17 = (char *)*Src;
    memcpy_0(v12, *Src, v13);
    memcpy_0(v15, a4, v16);
    *((_WORD *)v12 + v14) = 0;
    std::_Deallocate<16,0>(v17, 2 * v8 + 2);
  }
  *Src = v12;
  return Src;
}


// ==================== 0x18000eaa4: ??$copy@V?$span_iterator@G@details@gsl@@V123@@std@@YA?AV?$span_iterator@G@details@gsl@@V123@00@Z ====================
__int64 __fastcall std::copy<gsl::details::span_iterator<unsigned short>,gsl::details::span_iterator<unsigned short>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        _QWORD *a4)
{
  unsigned __int64 v6; // rcx
  signed __int64 v8; // rdi
  char *v9; // rbx
  __int64 v11; // xmm1_8

  v6 = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 != a3->m128i_i64[0]
    || (v6 = _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]) != _mm_srli_si128(*a3, 8).m128i_u64[0]
    || *(_QWORD *)(a2 + 16) > a3[1].m128i_i64[0] )
  {
    _o_terminate(v6);
    __debugbreak();
  }
  v8 = a3[1].m128i_i64[0] - *(_QWORD *)(a2 + 16);
  v9 = (char *)std::_Get_unwrapped_n<gsl::details::span_iterator<unsigned short> &,__int64>(a4, v8 >> 1);
  memmove_0(v9, *(const void **)(a2 + 16), v8);
  a4[2] = &v9[v8];
  v11 = a4[2];
  *(_OWORD *)a1 = *(_OWORD *)a4;
  *(_QWORD *)(a1 + 16) = v11;
  return a1;
}


// ==================== 0x18000eb70: ?CopyResourceInformation@@YA?AV?$span@G$0?0@gsl@@KKKKV?$basic_string_view@GU?$char_traits@G@std@@@std@@0V12@@Z ====================
gsl::details::extent_type<-1> *__fastcall CopyResourceInformation(
        gsl::details::extent_type<-1> *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        __m128i *a6,
        __m128i *a7,
        unsigned __int64 *a8)
{
  __m128i v9; // xmm0
  __m128i v10; // xmm1
  __m128i *v11; // rax
  bool v12; // zf
  __m128i v13; // xmm0
  unsigned __int64 v14; // rax
  __m128i v16; // [rsp+20h] [rbp-E0h] BYREF
  _DWORD *v17; // [rsp+30h] [rbp-D0h]
  __m128i v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD *v19; // [rsp+50h] [rbp-B0h]
  __int128 v20; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-90h]
  __int128 v22; // [rsp+80h] [rbp-80h] BYREF
  __int64 v23; // [rsp+90h] [rbp-70h]
  __m128i v24; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *v25; // [rsp+B0h] [rbp-50h]
  __m128i v26; // [rsp+C0h] [rbp-40h] BYREF
  _DWORD *v27; // [rsp+D0h] [rbp-30h]
  _BYTE v28[24]; // [rsp+E0h] [rbp-20h] BYREF
  _DWORD v29[4]; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v30; // [rsp+108h] [rbp+8h] BYREF
  __m128i v31; // [rsp+118h] [rbp+18h] BYREF
  _QWORD v32[5]; // [rsp+128h] [rbp+28h] BYREF

  v30 = 0;
  v29[0] = a2;
  v9 = *(__m128i *)a8;
  v31 = 0;
  v29[1] = a3;
  v10 = *a6;
  v29[2] = a4;
  v18 = v10;
  v29[3] = a5;
  v16 = v9;
  v18 = *(__m128i *)CopyStringToBufferEnd(&v20, &v18, &v16, &v30.m128i_u64[1]);
  v16 = *(__m128i *)&off_180014510;
  v11 = (__m128i *)CopyStringToBufferEnd(&v20, &v16, &v18, &v31.m128i_u64[1]);
  v12 = a7->m128i_i64[1] == 0;
  v13 = *v11;
  *(__m128i *)a8 = *v11;
  if ( !v12 )
  {
    v16 = *a7;
    v18 = v13;
    *(__m128i *)a8 = *(__m128i *)CopyStringToBufferEnd(&v20, &v16, &v18, &v30);
  }
  v14 = *a8;
  *(_QWORD *)&v20 = a8[1];
  v21 = v20;
  v23 = v20;
  *((_QWORD *)&v20 + 1) = v20 + 2 * v14;
  v18.m128i_i64[0] = (__int64)v29;
  v18.m128i_i64[1] = (__int64)v32;
  v22 = v20;
  v19 = v32;
  v16.m128i_i64[0] = (__int64)v29;
  v16.m128i_i64[1] = (__int64)v32;
  v24 = v18;
  v17 = v29;
  v25 = v32;
  v27 = v29;
  v26 = v16;
  std::copy<gsl::details::span_iterator<unsigned short>,gsl::details::span_iterator<unsigned short>>(
    (__int64)v28,
    (__int64)&v26,
    &v24,
    &v22);
  gsl::span<unsigned short,-1>::subspan(a8, a1, 0x18u, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}


// ==================== 0x18000ed38: ?CopyStringToBufferEnd@@YA?AV?$span@G$0?0@gsl@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V12@PEAPEAG@Z ====================
gsl::details::extent_type<-1> *__fastcall CopyStringToBufferEnd(
        gsl::details::extent_type<-1> *a1,
        __int64 a2,
        unsigned __int64 *a3,
        _QWORD *a4)
{
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rsi
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  const void *v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // r8
  __int128 v16; // [rsp+28h] [rbp-51h]
  __int128 v17; // [rsp+40h] [rbp-39h] BYREF
  __int64 v18; // [rsp+50h] [rbp-29h]
  _BYTE v19[24]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v20; // [rsp+78h] [rbp-1h] BYREF

  v4 = *a3;
  v5 = *(_QWORD *)(a2 + 8);
  v9 = *a3 - v5 - 1;
  v20 = 0;
  gsl::span<unsigned short,-1>::subspan(a3, (gsl::details::extent_type<-1> *)&v20, v9, 0xFFFFFFFFFFFFFFFFuLL);
  v10 = *((_QWORD *)&v20 + 1);
  v11 = *(const void **)a2;
  *(_QWORD *)&v16 = *((_QWORD *)&v20 + 1);
  v12 = v20;
  v13 = *(_QWORD *)a2 + 2 * v5;
  v18 = *((_QWORD *)&v20 + 1);
  *((_QWORD *)&v16 + 1) = *((_QWORD *)&v20 + 1) + 2 * v20;
  v17 = v16;
  std::copy<std::_String_view_iterator<std::char_traits<unsigned short>>,gsl::details::span_iterator<unsigned short>>(
    (__int64)v19,
    v11,
    v13,
    &v17);
  *gsl::span<unsigned short,-1>::operator[]((gsl::span<unsigned short, -1> *)&v20, v5) = 0;
  *a4 = v10;
  gsl::span<unsigned short,-1>::subspan(a3, a1, 0, v4 - v12);
  return a1;
}


// ==================== 0x18000ee28: ?CreateCanonicalName@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@0@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall CreateCanonicalName(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        __int64 a3)
{
  std::wstring::wstring(this, L"\\\\");
  std::wstring::append(this, *(const unsigned __int16 *const *)a2, *(_QWORD *)(a2 + 8));
  if ( *(_QWORD *)(a3 + 8) != 0 )
  {
    std::wstring::push_back(this, 0x5Cu);
    std::wstring::append(this, *(const unsigned __int16 *const *)a3, *(_QWORD *)(a3 + 8));
  }
  return this;
}


// ==================== 0x18000ee9c: ?OpenDevice@@YA?AV?$BasicExpected@V?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@J@util@@XZ ====================
__int64 __fastcall OpenDevice(__int64 a1)
{
  NTSTATUS v2; // edi
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-9h] BYREF
  void *FileHandle; // [rsp+98h] [rbp+27h] BYREF
  struct _UNICODE_STRING DestinationString; // [rsp+A0h] [rbp+2Fh] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B0h] [rbp+3Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  DestinationString = 0;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\P9Rdr");
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.RootDirectory = nullptr;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 64;
  IoStatusBlock = 0;
  FileHandle = (void *)-1LL;
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &FileHandle,
    (void *)0xFFFFFFFFFFFFFFFFLL);
  v2 = NtCreateFile(
         &FileHandle,
         0x100000u,
         &ObjectAttributes,
         &IoStatusBlock,
         nullptr,
         0x80u,
         7u,
         1u,
         0x20u,
         nullptr,
         0);
  if ( v2 >= 0 )
  {
    *(_QWORD *)(a1 + 8) = FileHandle;
    *(_BYTE *)a1 = 1;
    FileHandle = (void *)-1LL;
  }
  else
  {
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x63,
      (__int64)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\util.cpp",
      (const char *)(unsigned int)v2,
      (struct wil::details::ResultStatus *)"%hs",
      "NtCreateFile(&device, SYNCHRONIZE, &attributes, &ioStatus, nullptr, FILE_ATTRIBUTE_NORMAL, (FILE_SHARE_READ | FILE"
      "_SHARE_WRITE | FILE_SHARE_DELETE), FILE_OPEN, FILE_SYNCHRONOUS_IO_NONALERT, nullptr, 0)");
    *(_BYTE *)a1 = 0;
    *(_DWORD *)(a1 + 8) = v2;
  }
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&FileHandle);
  return a1;
}


// ==================== 0x18000effc: ?ParsePath@@YA?AV?$tuple@W4PathType@@V?$basic_string_view@GU?$char_traits@G@std@@@std@@V23@V23@@std@@V?$basic_string_view@GU?$char_traits@G@std@@@2@@Z ====================
__int64 __fastcall ParsePath(__int64 a1, __int64 *a2)
{
  unsigned __int64 v4; // rax
  unsigned __int64 v5; // rsi
  __int128 v6; // xmm0
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rsi
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm0
  __int128 v15; // [rsp+20h] [rbp-40h] BYREF
  __int128 v16; // [rsp+30h] [rbp-30h] BYREF
  __int128 v17; // [rsp+40h] [rbp-20h] BYREF

  if ( (unsigned __int64)a2[1] >= 2 && *(_WORD *)*a2 == 92 && *(_WORD *)(*a2 + 2) == 92 )
  {
    *(__m128i *)a2 = *(__m128i *)std::basic_string_view<unsigned short>::substr(a2, &v17, 2u, 0xFFFFFFFFFFFFFFFFuLL);
    v4 = std::_Traits_find_ch<std::char_traits<unsigned short>>((const unsigned __int16 *)*a2, a2[1]);
    v5 = v4;
    if ( v4 == -1 )
    {
      v16 = 0u;
      v15 = 0u;
      *(_OWORD *)a1 = 0u;
      v6 = *(_OWORD *)a2;
      *(__m128i *)(a1 + 16) = (__m128i)0LL;
      *(__int128 *)(a1 + 32) = v6;
      *(_DWORD *)(a1 + 48) = 1;
    }
    else
    {
      v16 = 0;
      std::basic_string_view<unsigned short>::substr(a2, &v16, 0, v4);
      *(__m128i *)a2 = *(__m128i *)std::basic_string_view<unsigned short>::substr(
                                     a2,
                                     &v17,
                                     v5 + 1,
                                     0xFFFFFFFFFFFFFFFFuLL);
      v7 = std::_Traits_find_ch<std::char_traits<unsigned short>>((const unsigned __int16 *)*a2, a2[1]);
      v8 = v7;
      if ( v7 == -1 )
      {
        v9 = *(_OWORD *)a2;
        v15 = 0u;
        *(_OWORD *)a1 = 0u;
        v10 = v16;
        *(__int128 *)(a1 + 16) = v9;
        *(__int128 *)(a1 + 32) = v10;
        *(_DWORD *)(a1 + 48) = 2;
      }
      else
      {
        v17 = 0;
        std::basic_string_view<unsigned short>::substr(a2, &v17, 0, v7);
        v15 = 0;
        std::basic_string_view<unsigned short>::substr(a2, &v15, v8, 0xFFFFFFFFFFFFFFFFuLL);
        v11 = v17;
        *(_OWORD *)a1 = v15;
        v12 = v16;
        *(__int128 *)(a1 + 16) = v11;
        *(__int128 *)(a1 + 32) = v12;
        *(_DWORD *)(a1 + 48) = 3;
      }
    }
  }
  else
  {
    v17 = 0u;
    v15 = 0u;
    *(_QWORD *)&v16 = 0;
    *(_OWORD *)a1 = 0u;
    *((_QWORD *)&v16 + 1) = 0;
    v13 = (unsigned __int64)v16;
    *(__m128i *)(a1 + 16) = (__m128i)0LL;
    *(__int128 *)(a1 + 32) = v13;
    *(_DWORD *)(a1 + 48) = 0;
  }
  return a1;
}


// ==================== 0x18000f1e0: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
const void **__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        const unsigned __int16 *const a2,
        unsigned __int64 a3)
{
  __int64 v3; // r9
  __int64 v5; // rdi
  __int64 v6; // r8
  const unsigned __int16 *v7; // rbx
  __int64 v8; // r9
  const void *v9; // rdx

  v3 = *((_QWORD *)this + 2);
  if ( a3 > *((_QWORD *)this + 3) - v3 )
    return std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
             (const void **)this,
             a3,
             a3,
             a2,
             a3);
  v5 = v3 + a3;
  *((_QWORD *)this + 2) = v3 + a3;
  v7 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  memmove_0((void *)&v7[v8], v9, 2 * v6);
  v7[v5] = 0;
  return (const void **)this;
}


// ==================== 0x18000f250: ?push_back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXG@Z ====================
void __fastcall std::wstring::push_back(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2)
{
  unsigned __int64 v2; // r8
  const unsigned __int16 *v3; // rax
  unsigned __int16 v4; // dx
  __int64 v5; // r8

  v2 = *((_QWORD *)this + 2);
  if ( v2 >= *((_QWORD *)this + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (const void **)this,
      a2,
      v2,
      a2);
  }
  else
  {
    *((_QWORD *)this + 2) = v2 + 1;
    v3 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
    v3[v5] = v4;
    v3[v5 + 1] = 0;
  }
}


// ==================== 0x18000f294: ?_Ios_base_dtor@ios_base@std@@CAXPEAV12@@Z ====================
// Hidden C++ exception states: #wind=1
static void __fastcall std::ios_base::_Ios_base_dtor(struct std::ios_base *a1, unsigned int a2)
{
  __int64 v3; // rax
  __int64 **i; // rbx
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rbx
  std::locale *v9; // rcx

  v3 = *((_QWORD *)a1 + 1);
  if ( v3 == 0 || (--byte_18001D1D8[v3], byte_18001D1D8[v3] <= 0) )
  {
    for ( i = *((__int64 ***)a1 + 7); i != nullptr; i = (__int64 **)*i )
      ((void (__fastcall *)(_QWORD, struct std::ios_base *, _QWORD))i[2])(0, a1, *((unsigned int *)i + 2));
    v5 = *((_QWORD **)a1 + 6);
    if ( v5 != nullptr )
    {
      do
      {
        v6 = (_QWORD *)*v5;
        operator delete(v5);
        v5 = v6;
      }
      while ( v6 != nullptr );
    }
    *((_QWORD *)a1 + 6) = 0;
    v7 = *((_QWORD **)a1 + 7);
    if ( v7 != nullptr )
    {
      do
      {
        v8 = (_QWORD *)*v7;
        operator delete(v7);
        v7 = v8;
      }
      while ( v8 != nullptr );
    }
    *((_QWORD *)a1 + 7) = 0;
    v9 = *((std::locale **)a1 + 8);
    if ( v9 != nullptr )
      std::locale::`scalar deleting destructor'(v9, a2);
  }
}


// ==================== 0x18000f490: ?_Xbad_alloc@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xbad_alloc()
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  pExceptionObject[2] = 0;
  pExceptionObject[1] = "bad allocation";
  pExceptionObject[0] = &std::bad_alloc::`vftable';
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x18000f4cc: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::logic_error::logic_error((std::logic_error *)pExceptionObject, a1);
  pExceptionObject[0] = &std::length_error::`vftable';
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18000f504: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1)
{
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  std::logic_error::logic_error((std::logic_error *)pExceptionObject, a1);
  pExceptionObject[0] = &std::out_of_range::`vftable';
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x18000f53c: ?_Xruntime_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xruntime_error(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::runtime_error::runtime_error((std::runtime_error *)pExceptionObject, a2);
  throw (std::runtime_error *)pExceptionObject;
}


// ==================== 0x18000f688: ??4?$_Yarn@D@std@@QEAAAEAV01@PEBD@Z ====================
void **__fastcall std::_Yarn<char>::operator=(void **this, const char *a2)
{
  const char *i; // rbx
  __int64 v5; // rbx
  void *v6; // rax

  if ( *this != a2 )
  {
    std::_Yarn<char>::_Tidy(this);
    if ( a2 != nullptr )
    {
      for ( i = a2; *i != 0; ++i )
        ;
      v5 = i - a2;
      v6 = o_malloc_0(v5 + 1);
      *this = v6;
      if ( v6 != nullptr )
        memcpy_0(v6, a2, v5 + 1);
    }
  }
  return this;
}


// ==================== 0x18000f73c: ?_Facet_Register@std@@YAXPEAV_Facet_base@1@@Z ====================
void __fastcall std::_Facet_Register(std::_Facet_base *a1)
{
  std::_Fac_node **v2; // rax
  std::_Fac_node *v3; // rdx

  v2 = (std::_Fac_node **)operator new(0x10u);
  v3 = qword_18001D1F8;
  qword_18001D1F8 = (std::_Fac_node *)v2;
  *v2 = v3;
  v2[1] = a1;
}


// ==================== 0x18000f778: ?_Init@locale@std@@CAPEAV_Locimp@12@_N@Z ====================
// Hidden C++ exception states: #wind=1
static std::locale::_Locimp *__fastcall std::locale::_Init(char a1)
{
  bool v1; // cl
  std::locale::_Locimp *v2; // rbx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  std::_Lockit::_Lockit((std::_Lockit *)&v4, 0);
  v2 = (std::locale::_Locimp *)qword_18001D200;
  if ( qword_18001D200 == 0 )
  {
    v2 = std::locale::_Locimp::_New_Locimp(v1);
    std::locale::_Setgloballocale(v2);
    *((_DWORD *)v2 + 8) = 63;
    std::_Yarn<char>::operator=((void **)v2 + 5, "C");
    (*(void (__fastcall **)(std::locale::_Locimp *))(*(_QWORD *)v2 + 8LL))(v2);
    qword_18001D2C0 = (__int64)v2;
    std::locale::_Locimp::_Clocptr = v2;
  }
  (*(void (__fastcall **)(std::locale::_Locimp *))(*(_QWORD *)v2 + 8LL))(v2);
  std::_Lockit::~_Lockit((std::_Lockit *)&v4);
  return v2;
}


// ==================== 0x18000f80c: ?_New_Locimp@_Locimp@locale@std@@CAPEAV123@_N@Z ====================
static std::locale::_Locimp *__fastcall std::locale::_Locimp::_New_Locimp()
{
  void *v1; // [rsp+38h] [rbp+10h]

  v1 = operator new(0x38u);
  *((_DWORD *)v1 + 2) = 1;
  *(_QWORD *)v1 = &std::locale::_Locimp::`vftable';
  *((_QWORD *)v1 + 2) = 0;
  *((_QWORD *)v1 + 3) = 0;
  *((_DWORD *)v1 + 8) = 0;
  *((_BYTE *)v1 + 36) = 0;
  *((_QWORD *)v1 + 5) = 0;
  *((_BYTE *)v1 + 48) = 0;
  std::_Yarn<char>::operator=((void **)v1 + 5, "*");
  return (std::locale::_Locimp *)v1;
}


// ==================== 0x18000f86c: ?_Setgloballocale@locale@std@@CAXPEAX@Z ====================
static void __fastcall std::locale::_Setgloballocale(__int64 a1)
{
  PVOID v2; // rax

  if ( byte_18001D1E8 == 0 )
  {
    byte_18001D1E8 = 1;
    if ( qword_18001C960 == 0 )
      abort();
    v2 = EncodePointer(tidy_global);
    qword_18001D210[--qword_18001C960] = v2;
  }
  qword_18001D200 = a1;
}


// ==================== 0x18000f8e0: tidy_global ====================
void tidy_global()
{
  void (__fastcall ***v0)(_QWORD, __int64); // rax
  char v1; // [rsp+30h] [rbp+8h] BYREF

  std::_Lockit::_Lockit((std::_Lockit *)&v1, 0);
  if ( qword_18001D200 != 0 )
  {
    v0 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)qword_18001D200 + 16LL))(qword_18001D200);
    if ( v0 != nullptr )
      (**v0)(v0, 1);
  }
  qword_18001D200 = 0;
  std::_Lockit::~_Lockit((std::_Lockit *)&v1);
}


// ==================== 0x18000fa84: _Getcvt ====================
_Cvtvec *__cdecl Getcvt(_Cvtvec *__return_ptr retstr)
{
  __int64 v2; // rcx
  __int16 *v3; // r9
  int v4; // r8d
  unsigned __int64 v5; // r10

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Isleadbyte[4] = 0;
  *(_QWORD *)&retstr->_Isleadbyte[20] = 0;
  *(_DWORD *)&retstr->_Isleadbyte[28] = 0;
  retstr->_Page = __lc_codepage_func();
  retstr->_Mbcurmax = o____mb_cur_max_func_0();
  v2 = *(_QWORD *)(o____lc_locale_name_func_0() + 16);
  retstr->_Isclocale = v2 == 0;
  if ( v2 != 0 )
  {
    v3 = (__int16 *)o___pctype_func_0();
    v4 = 0;
    v5 = 0;
    do
    {
      if ( *v3 < 0 )
        retstr->_Isleadbyte[v5 >> 3] |= 1 << (v4 & 7);
      ++v4;
      ++v5;
      ++v3;
    }
    while ( v4 < 256 );
  }
  return retstr;
}


// ==================== 0x18000fb24: _Wcrtomb ====================
int __cdecl Wcrtomb(char *lpMultiByteStr, wchar_t a2, mbstate_t *a3, const _Cvtvec *a4)
{
  bool v4; // zf
  int result; // eax
  WCHAR WideCharStr; // [rsp+40h] [rbp-58h] BYREF
  WINBOOL UsedDefaultChar; // [rsp+48h] [rbp-50h] BYREF
  __int128 v8; // [rsp+50h] [rbp-48h]
  __int128 v9; // [rsp+60h] [rbp-38h]
  __int64 v10; // [rsp+70h] [rbp-28h]
  int v11; // [rsp+78h] [rbp-20h]

  v4 = a4->_Isclocale == 0;
  WideCharStr = a2;
  if ( !v4 )
  {
    if ( a2 <= 0xFFu )
    {
      *lpMultiByteStr = a2;
      return 1;
    }
    goto LABEL_6;
  }
  UsedDefaultChar = 0;
  v10 = 0;
  v11 = 0;
  v8 = 0;
  v9 = 0;
  result = WideCharToMultiByte(a4->_Page, 0, &WideCharStr, 1, lpMultiByteStr, a4->_Mbcurmax, nullptr, &UsedDefaultChar);
  if ( result == 0 || UsedDefaultChar != 0 )
  {
LABEL_6:
    *(_DWORD *)o__errno_0() = 42;
    return -1;
  }
  return result;
}


// ==================== 0x18000fbf0: _Getctype ====================
_Ctypevec *__cdecl Getctype(_Ctypevec *__return_ptr retstr)
{
  const __int16 *v2; // rax
  _OWORD *v3; // rax
  __int16 *Table; // rcx
  __int64 i; // rdx
  __int128 v6; // xmm1
  const __int16 *v7; // rax
  wchar_t *v8; // rcx

  *(_OWORD *)&retstr->_Page = 0;
  *(_OWORD *)&retstr->_Delfl = 0;
  retstr->_Page = __lc_codepage_func();
  v2 = (const __int16 *)calloc_base(0x100u, 2u);
  retstr->_Table = v2;
  if ( v2 != nullptr )
  {
    v3 = (_OWORD *)o___pctype_func_0();
    Table = (__int16 *)retstr->_Table;
    for ( i = 4; i != 0; --i )
    {
      *(_OWORD *)Table = *v3;
      *((_OWORD *)Table + 1) = v3[1];
      *((_OWORD *)Table + 2) = v3[2];
      *((_OWORD *)Table + 3) = v3[3];
      *((_OWORD *)Table + 4) = v3[4];
      *((_OWORD *)Table + 5) = v3[5];
      *((_OWORD *)Table + 6) = v3[6];
      Table += 64;
      v6 = v3[7];
      v3 += 8;
      *((_OWORD *)Table - 1) = v6;
    }
    retstr->_Delfl = 1;
  }
  else
  {
    v7 = (const __int16 *)o___pctype_func_0();
    retstr->_Delfl = 0;
    retstr->_Table = v7;
  }
  v8 = *(wchar_t **)(o____lc_locale_name_func_0() + 8);
  retstr->_LocaleName = v8;
  if ( v8 != nullptr )
    retstr->_LocaleName = wcsdup(v8);
  return retstr;
}


// ==================== 0x18000fcc0: _Mbrtowc ====================
int __cdecl Mbrtowc(wchar_t *lpWideCharStr, const char *a2, size_t a3, mbstate_t *a4, const _Cvtvec *a5)
{
  int v8; // ebx
  int v9; // edx
  int v10; // r8d
  const char *v11; // r11
  int v12; // ebx

  if ( a3 == 0 )
    return 0;
  if ( *a2 == 0 )
  {
    *lpWideCharStr = 0;
    return 0;
  }
  if ( a5->_Isclocale != 0 )
  {
LABEL_30:
    *lpWideCharStr = *(unsigned __int8 *)a2;
    return 1;
  }
  if ( a5->_Mbcurmax != 1 )
  {
    if ( a5->_Mbcurmax == 2 )
    {
      if ( ((unsigned __int8)(1 << (*a2 & 7)) & a5->_Isleadbyte[(unsigned __int64)*(unsigned __int8 *)a2 >> 3]) != 0 )
      {
        if ( a3 == 1 )
          return -2;
        v12 = 2;
      }
      else
      {
        v12 = 1;
      }
      if ( MultiByteToWideChar(a5->_Page, 9u, a2, v12, lpWideCharStr, 1) != 0 )
        return v12;
      goto LABEL_29;
    }
    v8 = 2;
    if ( a5->_Mbcurmax == 4 )
    {
      if ( *a2 < 0 )
      {
        if ( (*a2 & 0xE0) == 0xC0 )
        {
          v8 = 1;
          v9 = *a2 & 0x1F;
LABEL_14:
          v10 = 1;
          v11 = a2 + 1;
          while ( v8 != 0 )
          {
            if ( v10 >= a3 )
              return -2;
            if ( (*v11 & 0xC0) != 0x80 )
              goto LABEL_29;
            ++v10;
            v9 = (v9 << 6) | *v11++ & 0x3F;
            --v8;
          }
          if ( (unsigned int)(v9 - 55296) > 0x7FF )
          {
            *lpWideCharStr = v9;
            return v10;
          }
          goto LABEL_29;
        }
        if ( (*a2 & 0xF0) == 0xE0 )
        {
          v9 = *a2 & 0xF;
          goto LABEL_14;
        }
LABEL_29:
        *(_DWORD *)o__errno_0() = 42;
        return -1;
      }
      goto LABEL_30;
    }
  }
  if ( MultiByteToWideChar(a5->_Page, 9u, a2, 1, lpWideCharStr, 1) == 0 )
    goto LABEL_29;
  return 1;
}


// ==================== 0x18000fe74: _Towupper ====================
wchar_t __cdecl Towupper(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  WCHAR SrcStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+50h] [rbp+18h] BYREF

  SrcStr = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 0x200u, &SrcStr, &v5, 1);
      a1 = SrcStr;
      if ( v2 != 0 )
        return v5;
    }
    else if ( (unsigned __int16)(a1 - 97) <= 0x19u )
    {
      a1 -= 32;
    }
  }
  return a1;
}


// ==================== 0x18000fef4: _Towlower ====================
wchar_t __cdecl Towlower(wchar_t a1, const _Ctypevec *a2)
{
  int v2; // eax
  WCHAR SrcStr; // [rsp+40h] [rbp+8h] BYREF
  WCHAR v5; // [rsp+50h] [rbp+18h] BYREF

  SrcStr = a1;
  v5 = a1;
  if ( a1 != 0xFFFF )
  {
    if ( a2->_LocaleName != nullptr || a1 >= 0x100u )
    {
      v2 = _crtLCMapStringW(a2->_LocaleName, 0x100u, &SrcStr, &v5, 1);
      a1 = SrcStr;
      if ( v2 != 0 )
        return v5;
    }
    else if ( (unsigned __int16)(a1 - 65) <= 0x19u )
    {
      a1 += 32;
    }
  }
  return a1;
}


// ==================== 0x18000ff70: _Getwctype ====================
__int16 __cdecl Getwctype(wchar_t a1, const _Ctypevec *a2)
{
  __int16 v2; // bx
  WCHAR v4; // [rsp+30h] [rbp+8h] BYREF
  const _Ctypevec *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v4 = a1;
  v2 = 0;
  LOWORD(v5) = 0;
  if ( GetStringTypeW(1u, &v4, 1, (LPWORD)&v5) )
    return (__int16)v5;
  return v2;
}


// ==================== 0x180010008: __crtLCMapStringW ====================
int __fastcall _crtLCMapStringW(
        LPCWSTR lpLocaleName,
        DWORD dwMapFlags,
        LPCWSTR lpSrcStr,
        int a4,
        LPWSTR lpDestStr,
        int cchDest)
{
  int v6; // ebx
  int v10; // eax
  bool v11; // sf
  bool v12; // of

  v6 = a4;
  if ( a4 > 0 )
  {
    v10 = wcsnlen(lpSrcStr, a4);
    v12 = __OFSUB__(v10, v6);
    v11 = v10 - v6 < 0;
    v6 = v10 + 1;
    if ( v11 == v12 )
      v6 = v10;
  }
  return LCMapStringEx(lpLocaleName, dwMapFlags, lpSrcStr, v6, lpDestStr, cchDest, nullptr, nullptr, 0);
}


// ==================== 0x1800100a4: ??$_Reallocate_grow_by@V<lambda_1>@?1??append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV34@_KG@Z@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_1>@?1??append@01@QEAAAEAV01@0G@Z@_KG@Z ====================
char **__fastcall ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__QEAAAEAV34__KG_Z__KG_?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_0G_Z__KG_Z(
        char **a1,
        unsigned __int64 a2,
        __int64 a3,
        __int64 a4,
        __int16 a5)
{
  char *v5; // r14
  unsigned __int64 v8; // r12
  char *v9; // rdi
  unsigned __int64 v10; // rbx
  size_t size_of; // rax
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rbp
  char *v15; // rbx

  v5 = a1[2];
  if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v5 < a2 )
    std::_Xlen_string();
  v8 = (unsigned __int64)a1[3];
  v9 = &v5[a2];
  v10 = std::wstring::_Calculate_growth((__int64)&v5[a2], v8, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v10 + 1);
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  a1[2] = v9;
  v14 = v12;
  a1[3] = (char *)v10;
  if ( v8 <= 7 )
  {
    `std::wstring::append'::`2'::<lambda_1>::operator()(v13, v12, a1, v5, a4, a5);
  }
  else
  {
    v15 = *a1;
    `std::wstring::append'::`2'::<lambda_1>::operator()(v13, v12, *a1, v5, a4, a5);
    std::_Deallocate<16,0>(v15, 2 * v8 + 2);
  }
  *a1 = v14;
  return a1;
}


// ==================== 0x1800101cc: ??R<lambda_1>@?1??append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV23@_KG@Z@QEBA@QEAGQEBG00G@Z ====================
__int64 __fastcall `std::wstring::append'::`2'::<lambda_1>::operator()(
        __int64 a1,
        char *a2,
        const void *a3,
        __int64 a4,
        size_t N,
        wchar_t a6)
{
  __int64 v6; // rbx
  __int64 v9; // r8

  v6 = 2 * a4;
  memcpy_0(a2, a3, 2 * a4);
  wmemset((wchar_t *)&a2[v6], a6, N);
  *(_WORD *)&a2[2 * a4 + 2 * v9] = 0;
  return 0;
}


// ==================== 0x18001022c: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z ====================
char **__fastcall std::wstring::append(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2,
        __int64 a3)
{
  __int64 v3; // r9
  __int16 v4; // di
  const unsigned __int16 *v6; // rax
  __int64 v7; // r9
  size_t v8; // rdx
  __int64 v10; // r10
  __int64 v11; // r11
  char v12; // [rsp+40h] [rbp+8h]

  v3 = *((_QWORD *)this + 2);
  v4 = a3;
  if ( a2 > *((_QWORD *)this + 3) - v3 )
  {
    LOBYTE(a3) = v12;
    return ??$_Reallocate_grow_by_V<lambda_1>_?1??append_?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__QEAAAEAV34__KG_Z__KG_?$basic_string_GU?$char_traits_G_std__V?$allocator_G_2__std__AEAAAEAV01__KV<lambda_1>_?1??append_01_QEAAAEAV01_0G_Z__KG_Z(
             (char **)this,
             a2,
             a3,
             a2,
             v4);
  }
  else
  {
    *((_QWORD *)this + 2) = v3 + a2;
    v6 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
    wmemset((wchar_t *)&v6[v7], v4, v8);
    *(_WORD *)(v10 + 2 * v11) = 0;
    return (char **)this;
  }
}


// ==================== 0x18001029c: ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::erase(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r8

  if ( *((_QWORD *)this + 2) < a2 )
    std::_Xout_of_range("invalid string position");
  v2 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
  *(_QWORD *)(v4 + 16) = v3;
  v2[v3] = 0;
  return (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v4;
}


// ==================== 0x1800102d4: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
void __fastcall std::wstring::resize(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int64 a2)
{
  const unsigned __int16 *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // r9

  if ( a2 > *((_QWORD *)this + 2) )
  {
    std::wstring::append(this, a2 - *((_QWORD *)this + 2), 0);
  }
  else
  {
    v2 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(this);
    *(_QWORD *)(v4 + 16) = v3;
    v2[v3] = 0;
  }
}


// ==================== 0x18001030c: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  unsigned int v8; // edx
  __int64 v9; // rax
  __int64 v10; // xmm0_8
  wil::details *v11; // r9
  const char *v12; // [rsp+20h] [rbp-58h]
  const struct wil::details::ResultStatus *v13; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v14; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v15; // [rsp+48h] [rbp-30h]
  __int64 v16; // [rsp+50h] [rbp-28h] BYREF
  int v17; // [rsp+58h] [rbp-20h]
  unsigned int v18[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v18, v8);
  v10 = *(_QWORD *)v9;
  v17 = *(_DWORD *)(v9 + 8);
  v16 = v10;
  wil::details::ReportFailure_Base<0,0>(
    v11,
    (void *)0xC3,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    (const char *)v11,
    v12,
    a6,
    &v16,
    v13,
    v14,
    v15);
}


// ==================== 0x180010514: ?CloseProcessInformation@details@wil@@YAXPEAU_PROCESS_INFORMATION@@@Z ====================
void __fastcall wil::details::CloseProcessInformation(wil::details **this, _PROCESS_INFORMATION *a2)
{
  wil::details *v3; // rcx
  wil::details *v4; // rcx

  v3 = *this;
  if ( v3 != nullptr )
    wil::details::CloseHandle(v3, a2);
  v4 = *(this + 1);
  if ( v4 != nullptr )
    wil::details::CloseHandle(v4, a2);
}


// ==================== 0x180010548: ?LoadWslSupport@lifted_support@wsl@@YAJAEAV?$com_ptr_t@UIWslSupport@@Uerr_returncode_policy@wil@@@wil@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall wsl::lifted_support::LoadWslSupport(
        LPVOID *ppv,
        wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *a2)
{
  wsl::util *v3; // rcx
  int v4; // eax
  void *v5; // rdx
  unsigned int v6; // r8d
  unsigned int v7; // ebx
  LPVOID v8; // rcx
  int ppva; // [rsp+20h] [rbp-58h]
  IID rclsid; // [rsp+30h] [rbp-48h] BYREF
  char v12; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  wsl::lifted_support::LookupLiftedWslPackage(&rclsid, a2);
  if ( v12 != 0 )
  {
    v8 = *ppv;
    *ppv = nullptr;
    if ( v8 != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v8 + 16LL))(v8);
    v7 = CoCreateInstance(&rclsid, nullptr, 4u, &GUID_46f3c96d_ffa3_42f0_b052_52f5e7ecbb08, ppv);
  }
  else
  {
    v4 = wsl::util::TryLaunchLiftedWslInstall(v3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, v5, v6, (const char *)(unsigned int)v4, ppva);
    v7 = 0x8007019E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xA2,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)0x8007019ELL);
  }
  std::_Optional_destruct_base<wsl::lifted_support::LiftedWslInfo,0>::~_Optional_destruct_base<wsl::lifted_support::LiftedWslInfo,0>((std::_Optional_destruct_base<struct wsl::lifted_support::LiftedWslInfo, 0> *)&rclsid);
  return v7;
}


// ==================== 0x18001060c: ?LookupLiftedWslPackage@lifted_support@wsl@@YA?AV?$optional@ULiftedWslInfo@lifted_support@wsl@@@std@@XZ ====================
__int64 __fastcall wsl::lifted_support::LookupLiftedWslPackage(__int64 a1)
{
  const char *v2; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    wsl::lifted_support::LookupLiftedWslPackageImpl();
    result = a1;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xB0,
      (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      v2);
    *(_BYTE *)(a1 + 48) = 0;
    return a1;
  }
  return result;
}


// ==================== 0x18001063c: ?LookupLiftedWslPackageImpl@lifted_support@wsl@@YA?AV?$optional@ULiftedWslInfo@lifted_support@wsl@@@std@@XZ ====================
// Hidden C++ exception states: #wind=6
__int64 __fastcall wsl::lifted_support::LookupLiftedWslPackageImpl(__int64 a1)
{
  __int64 v1; // rdi
  LSTATUS ValueW; // eax
  unsigned __int16 v3; // r8
  unsigned __int16 *v4; // rax
  unsigned int v5; // eax
  void *v6; // rdx
  unsigned int v7; // r8d
  const unsigned __int16 *v8; // rax
  unsigned __int64 v9; // rdx
  __int64 v10; // rdx
  const char *v11; // r9
  __int64 result; // rax
  HRESULT v13; // eax
  HRESULT v14; // eax
  HRESULT v15; // eax
  int phkResult; // [rsp+20h] [rbp-D8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-D8h]
  int pvData; // [rsp+28h] [rbp-D0h]
  __int128 v19; // [rsp+50h] [rbp-A8h] BYREF
  __m128i v20; // [rsp+60h] [rbp-98h]
  __int64 v21; // [rsp+78h] [rbp-80h]
  DWORD pcbData; // [rsp+80h] [rbp-78h] BYREF
  PWSTR v23; // [rsp+88h] [rbp-70h] BYREF
  HKEY hkey; // [rsp+90h] [rbp-68h] BYREF
  PWSTR ppszPathOut; // [rsp+98h] [rbp-60h] BYREF
  PWSTR ppszPath; // [rsp+A0h] [rbp-58h] BYREF
  _BYTE v27[16]; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v28; // [rsp+B8h] [rbp-40h]
  _OWORD v29[2]; // [rsp+C8h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v1 = a1;
  v21 = a1;
  hkey = nullptr;
  if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Lxss\\MSI", 0, 0x20019u, &hkey) == 0 )
  {
    v29[0] = 0;
    v29[1] = _xmm;
    LOWORD(v29[0]) = 0;
    pcbData = 0;
    ValueW = RegGetValueW(hkey, nullptr, L"InstallLocation", 6u, nullptr, nullptr, &pcbData);
    if ( ValueW == 0 && pcbData > 1 )
    {
      try
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
          ((unsigned __int64)pcbData >> 1) - 1,
          v3);
        v4 = (unsigned __int16 *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v27);
        v5 = RegGetValueW(hkey, nullptr, L"InstallLocation", 6u, nullptr, v4, &pcbData);
        if ( v5 != 0 )
          wil::details::in1diag3::_Throw_Win32(retaddr, v6, v7, (const char *)v5, phkResulta);
        v8 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v27);
        v9 = -1;
        do
          ++v9;
        while ( v8[v9] != 0 );
        std::wstring::resize(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
          v9);
        if ( (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - v28) < 8 )
          std::_Xlen_string();
        std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v27);
        std::wstring::wstring(&v19, v10, pvData, 8);
        *(_OWORD *)v1 = xmmword_180016608;
        *(_OWORD *)(v1 + 16) = v19;
        *(__m128i *)(v1 + 32) = v20;
        v20 = (__m128i)_xmm;
        LOWORD(v19) = 0;
        *(_BYTE *)(v1 + 48) = 1;
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
        std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
        wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hkey);
        result = v1;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0xCA,
          (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
          v11);
        v1 = v21;
        goto LABEL_12;
      }
      return result;
    }
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>> *)&hkey);
LABEL_12:
  ppszPath = nullptr;
  v13 = SHGetKnownFolderPath(&FOLDERID_LocalAppData, 0x10000u, nullptr, &ppszPath);
  if ( v13 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xD1,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)(unsigned int)v13,
      phkResult);
  ppszPathOut = nullptr;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPathOut,
    nullptr);
  v14 = PathAllocCombine(ppszPath, L"Microsoft\\WindowsApps", 1u, &ppszPathOut);
  if ( v14 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xD7,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)(unsigned int)v14,
      phkResult);
  v23 = nullptr;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v23,
    nullptr);
  v15 = PathAllocCombine(
          ppszPathOut,
          L"MicrosoftCorporationII.WindowsSubsystemForLinux_8wekyb3d8bbwe\\wsl.exe",
          1u,
          &v23);
  if ( v15 < 0 )
    wil::details::in1diag3::_Throw_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
      (const char *)(unsigned int)v15,
      phkResult);
  if ( GetFileAttributesW(v23) == -1 )
  {
    *(_BYTE *)(v1 + 48) = 0;
  }
  else
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
      v23);
    *(_OWORD *)v1 = xmmword_180016608;
    *(_OWORD *)(v1 + 16) = v19;
    *(__m128i *)(v1 + 32) = v20;
    v20 = (__m128i)_xmm;
    LOWORD(v19) = 0;
    *(_BYTE *)(v1 + 48) = 1;
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&v23);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPathOut);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>> *)&ppszPath);
  return v1;
}


// ==================== 0x180010a8c: ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::_Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  wil::details *v4; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v4) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    (void *)0xA1,
    (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    nullptr,
    nullptr,
    retaddr,
    v4);
}


// ==================== 0x180010ac8: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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
  wil::details::ReportFailure_Win32<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x180010ae8: ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        void **this,
        unsigned __int16 *a2)
{
  void *v2; // rdi
  char v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *this;
  if ( *this != nullptr )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v5);
    LocalFree(v2);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v5);
  }
  *this = a2;
}


// ==================== 0x180010b44: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
__int64 __fastcall wil::details::ReportFailure_CaughtException<1>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6)
{
  unsigned int v7; // esi
  int v10; // [rsp+20h] [rbp-1078h]
  int v11; // [rsp+28h] [rbp-1070h]
  _BYTE v12[16]; // [rsp+60h] [rbp-1038h] BYREF
  _BYTE v13[4096]; // [rsp+70h] [rbp-1028h] BYREF

  v7 = (unsigned int)a2;
  memset_0(v13, 0, sizeof(v13));
  return (unsigned int)*(_QWORD *)wil::details::ReportFailure_CaughtExceptionCommon<1>(
                                    v12,
                                    this,
                                    (void *)v7,
                                    a3,
                                    v10,
                                    v11,
                                    a6,
                                    (struct wil::details::ResultStatus *)v13);
}


// ==================== 0x180010be8: ??$ReportFailure_CaughtExceptionCommon@$00@details@wil@@YA?AUResultStatus@01@PEAXIPEBD110PEAG_KW4SupportedExceptions@1@@Z ====================
_DWORD *__fastcall wil::details::ReportFailure_CaughtExceptionCommon<1>(
        _DWORD *a1,
        wil::details *this,
        void *a3,
        unsigned int a4,
        int a5,
        int a6,
        char *a7,
        struct wil::details::ResultStatus *a8)
{
  __int64 v9; // rcx
  unsigned int v11; // ebp
  __int64 (__fastcall *v13)(_BYTE *, char *, __int64, _BYTE *); // rax
  __int64 v14; // rax
  const char *v15; // r9
  const char *v17; // r9
  const char *v18; // [rsp+20h] [rbp-88h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-68h]
  wil::details::ReportFailureOptions v20; // [rsp+48h] [rbp-60h]
  _BYTE v21[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v22[8]; // [rsp+60h] [rbp-48h] BYREF

  v22[0] = 0;
  v9 = -1;
  v11 = (unsigned int)a3;
  do
    ++v9;
  while ( *((_WORD *)a8 + v9) != 0 );
  v13 = (__int64 (__fastcall *)(_BYTE *, char *, __int64, _BYTE *))g_pfnResultFromCaughtExceptionInternal;
  *(_QWORD *)a1 = 0;
  a1[2] = 1;
  if ( v13 == nullptr
    || (v14 = v13(v21, (char *)a8 + 2 * v9, 2048 - v9, v22),
        v15 = (const char *)*(unsigned int *)(v14 + 8),
        *(_QWORD *)a1 = *(_QWORD *)v14,
        a1[2] = (_DWORD)v15,
        (int)*a1 >= 0) )
  {
    *a1 = -2147024322;
    a1[1] = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
    a1[2] = 0;
    wil::details::ReportFailure_Base<3,0>(this, (void *)v11, a4, v17, v18, a7, a1, a8, v19, v20);
  }
  wil::details::ReportFailure_Base<1,0>(this, (void *)v11, a4, v15, v18, a7, a1, a8, v19, v20);
  return a1;
}


// ==================== 0x180010d90: ?MaybeGetExceptionString@details@wil@@YAXAEBUhresult_error@winrt@@PEAG_K@Z ====================
void __fastcall wil::details::MaybeGetExceptionString(
        wil::details *this,
        const struct winrt::hresult_error *a2,
        unsigned __int16 *a3)
{
  __int64 v5; // rax
  void *v6; // r9
  void *v7; // rbx
  int v8; // eax
  HANDLE ProcessHeap; // rax
  LPVOID lpMem[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( a2 != nullptr )
  {
    v5 = winrt::hresult_error::message(this, lpMem);
    if ( *(_QWORD *)v5 != 0 )
      v6 = *(void **)(*(_QWORD *)v5 + 16LL);
    else
      v6 = &unk_180015BE0;
    StringCchPrintfW((unsigned __int16 *)a2, (size_t)a3, (size_t *)L"winrt::hresult_error: %ls", v6);
    v7 = lpMem[0];
    if ( lpMem[0] != nullptr )
    {
      v8 = _InterlockedDecrement((volatile signed __int32 *)lpMem[0] + 6);
      if ( v8 != 0 )
      {
        if ( v8 < 0 )
          abort();
      }
      else
      {
        ProcessHeap = WINRT_IMPL_GetProcessHeap();
        WINRT_IMPL_HeapFree(ProcessHeap, 0, v7);
      }
    }
  }
}


// ==================== 0x180010e30: ?ResultFromCaughtException_CppWinRt@details@wil@@YAJPEAG_KPEA_N@Z ====================
void __fastcall __noreturn wil::details::ResultFromCaughtException_CppWinRt(
        wil::details *this,
        unsigned __int16 *a2,
        __int64 a3,
        bool *a4)
{
  _DWORD *v4; // rbp
  __int64 v5; // rbx
  _DWORD *v6; // rbp
  int v7; // eax
  _DWORD *v8; // rbp
  __int64 v9; // rbx
  _QWORD *v10; // rdx
  _QWORD *v11; // rdx
  _BYTE *v12; // rdx
  _BYTE v13[32]; // [rsp+0h] [rbp-88h] BYREF
  const winrt::hresult_error *v14; // [rsp+20h] [rbp-68h] BYREF
  const winrt::hresult_error *v15; // [rsp+28h] [rbp-60h] BYREF
  const wil::ResultException *v16; // [rsp+30h] [rbp-58h] BYREF
  const std::bad_alloc *v17; // [rsp+38h] [rbp-50h] BYREF
  const std::out_of_range *v18; // [rsp+40h] [rbp-48h] BYREF
  const std::invalid_argument *v19; // [rsp+48h] [rbp-40h] BYREF
  const wil::ResultException *v20; // [rsp+50h] [rbp-38h] BYREF
  const std::bad_alloc *v21; // [rsp+58h] [rbp-30h] BYREF
  const std::out_of_range *v22; // [rsp+60h] [rbp-28h] BYREF
  const std::invalid_argument *v23; // [rsp+68h] [rbp-20h] BYREF
  const std::exception *v24; // [rsp+70h] [rbp-18h] BYREF
  const struct winrt::hresult_error *v25; // [rsp+90h] [rbp+8h]
  const std::exception *v26; // [rsp+90h] [rbp+8h]
  const std::exception *v27; // [rsp+90h] [rbp+8h]
  const std::exception *v28; // [rsp+90h] [rbp+8h]
  const struct winrt::hresult_error *v29; // [rsp+90h] [rbp+8h]
  const std::exception *v30; // [rsp+90h] [rbp+8h]
  const std::exception *v31; // [rsp+90h] [rbp+8h]
  const std::exception *v32; // [rsp+90h] [rbp+8h]
  const std::exception *v33; // [rsp+90h] [rbp+8h]
  unsigned __int16 *v34; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v35; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v36; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v37; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v38; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v39; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v40; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v41; // [rsp+98h] [rbp+10h]
  unsigned __int16 *v42; // [rsp+98h] [rbp+10h]
  int v43; // [rsp+A8h] [rbp+20h] BYREF

  if ( wil::g_pfnResultFromCaughtException == nullptr )
  {
    try
    {
      throw;
    }
    catch ( const wil::ResultException *v20 )
    {
      v10 = v13;
      v8 = v10;
      v9 = v10[10];
      if ( (*(_BYTE *)(v9 + 28) & 8) != 0 )
        return;
      **((_BYTE **)v8 + 20) = 1;
      wil::details::MaybeGetExceptionString(
        (wil::details *)v9,
        *((const wil::ResultException **)v8 + 18),
        *((unsigned __int16 **)v8 + 19));
      v8[42] = *(_DWORD *)(v9 + 32);
      return;
    }
    catch ( const winrt::hresult_error *v15 )
    {
      wil::details::MaybeGetExceptionString(v15, v29, v38);
      winrt::hresult_error::to_abi(v15, &v43);
      return;
    }
    catch ( const std::bad_alloc *v21 )
    {
      wil::details::MaybeGetExceptionString(v21, v30, v39);
      return;
    }
    catch ( const std::out_of_range *v22 )
    {
      wil::details::MaybeGetExceptionString(v22, v31, v40);
      return;
    }
    catch ( const std::invalid_argument *v23 )
    {
      wil::details::MaybeGetExceptionString(v23, v32, v41);
      return;
    }
    catch ( const std::exception *v24 )
    {
      wil::details::MaybeGetExceptionString(v24, v33, v42);
      return;
    }
    catch ( ... )
    {
      return;
    }
  }
  try
  {
    throw;
  }
  catch ( const wil::ResultException *v16 )
  {
    v11 = v13;
    v4 = v11;
    v5 = v11[6];
    if ( (*(_BYTE *)(v5 + 28) & 8) != 0 )
      return;
    **((_BYTE **)v4 + 20) = 1;
    wil::details::MaybeGetExceptionString(
      (wil::details *)v5,
      *((const wil::ResultException **)v4 + 18),
      *((unsigned __int16 **)v4 + 19));
    v4[42] = *(_DWORD *)(v5 + 32);
    return;
  }
  catch ( const winrt::hresult_error *v14 )
  {
    wil::details::MaybeGetExceptionString(v14, v25, v34);
    winrt::hresult_error::to_abi(v14, &v43);
    return;
  }
  catch ( const std::bad_alloc *v17 )
  {
    wil::details::MaybeGetExceptionString(v17, v26, v35);
    return;
  }
  catch ( const std::out_of_range *v18 )
  {
    wil::details::MaybeGetExceptionString(v18, v27, v36);
    return;
  }
  catch ( const std::invalid_argument *v19 )
  {
    wil::details::MaybeGetExceptionString(v19, v28, v37);
    return;
  }
  catch ( ... )
  {
    v12 = v13;
    v6 = v12;
    v7 = wil::details::RecognizeCaughtExceptionFromCallback(
           *((wil::details **)v12 + 18),
           *((unsigned __int16 **)v12 + 19));
    v6[42] = v7;
    if ( v7 < 0 )
      return;
    return;
  }
}


// ==================== 0x180010ea4: ?close@?$handle_type@Ubstr_traits@impl@winrt@@@winrt@@QEAAXXZ ====================
void __fastcall winrt::handle_type<winrt::impl::bstr_traits>::close(OLECHAR **this)
{
  OLECHAR *v2; // rcx

  v2 = *this;
  if ( v2 != nullptr )
  {
    WINRT_IMPL_SysFreeString(v2);
    *this = nullptr;
  }
}


// ==================== 0x180010ecc: ?close@?$handle_type@Uheap_traits@impl@winrt@@@winrt@@QEAAXXZ ====================
void __fastcall winrt::handle_type<winrt::impl::heap_traits>::close(void **this)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *this;
  if ( *this != nullptr )
  {
    ProcessHeap = WINRT_IMPL_GetProcessHeap();
    WINRT_IMPL_HeapFree(ProcessHeap, 0, v1);
    *this = nullptr;
  }
}


// ==================== 0x180010f0c: ?message@hresult_error@winrt@@QEBA?AUhstring@2@XZ ====================
winrt::hstring *__fastcall winrt::hresult_error::message(__int64 a1, winrt::hstring *a2)
{
  __int64 v2; // r14
  unsigned int (__fastcall *v5)(__int64, BSTR *, int *, BSTR *, WCHAR *); // rbx
  UINT v6; // eax
  unsigned __int16 *v7; // rdx
  DWORD v8; // ebx
  DWORD v9; // eax
  WCHAR Buffer[4]; // [rsp+40h] [rbp-30h] BYREF
  BSTR pbstr; // [rsp+48h] [rbp-28h] BYREF
  BSTR v13; // [rsp+50h] [rbp-20h] BYREF
  int v14; // [rsp+58h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 16);
  if ( v2 == 0 )
    goto LABEL_9;
  v14 = 0;
  v13 = nullptr;
  pbstr = nullptr;
  *(_QWORD *)Buffer = 0;
  v5 = *(unsigned int (__fastcall **)(__int64, BSTR *, int *, BSTR *, WCHAR *))(*(_QWORD *)v2 + 24LL);
  winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
  if ( v5(v2, &v13, &v14, &pbstr, Buffer) != 0 || v14 != *(_DWORD *)(a1 + 12) )
  {
    winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
    winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
LABEL_9:
    v8 = *(_DWORD *)(a1 + 12);
    *(_QWORD *)Buffer = 0;
    winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
    v9 = FormatMessageW_0(0x1300u, nullptr, v8, 0x400u, Buffer, 0, nullptr);
    winrt::impl::trim_hresult_message(a2, *(unsigned __int16 **)Buffer, v9);
    winrt::handle_type<winrt::impl::heap_traits>::close((void **)Buffer);
    return a2;
  }
  if ( pbstr != nullptr )
  {
    v6 = SysStringLen_0(pbstr);
    v7 = pbstr;
  }
  else
  {
    v6 = SysStringLen_0(v13);
    v7 = v13;
  }
  winrt::impl::trim_hresult_message(a2, v7, v6);
  winrt::handle_type<winrt::impl::bstr_traits>::close((OLECHAR **)Buffer);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&pbstr);
  winrt::handle_type<winrt::impl::bstr_traits>::close(&v13);
  return a2;
}


// ==================== 0x180011084: ?precreate_hstring_on_heap@impl@winrt@@YAPEAUshared_hstring_header@12@I@Z ====================
struct winrt::impl::shared_hstring_header *__fastcall winrt::impl::precreate_hstring_on_heap(
        winrt::impl *this,
        const char *a2)
{
  __int64 v2; // rbx
  SIZE_T v3; // rsi
  HANDLE ProcessHeap; // rax
  struct winrt::impl::shared_hstring_header *result; // rax
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (unsigned int)this;
  v3 = 2LL * (unsigned int)this + 32;
  if ( v3 > 0xFFFFFFFF )
  {
    std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, a2);
    throw (std::invalid_argument *)pExceptionObject;
  }
  ProcessHeap = WINRT_IMPL_GetProcessHeap();
  result = (struct winrt::impl::shared_hstring_header *)WINRT_IMPL_HeapAlloc(ProcessHeap, 0, v3);
  if ( result == nullptr )
  {
    pExceptionObject[2] = 0;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  *((_DWORD *)result + 1) = v2;
  *(_DWORD *)result = 0;
  *((_QWORD *)result + 2) = (char *)result + 28;
  _InterlockedExchange((volatile __int32 *)result + 6, 1);
  *((_WORD *)result + v2 + 14) = 0;
  return result;
}


// ==================== 0x180011148: ?to_abi@hresult_error@winrt@@QEBA?AUhresult@2@XZ ====================
_DWORD *__fastcall winrt::hresult_error::to_abi(__int64 a1, _DWORD *a2)
{
  void (__fastcall ***v4)(_QWORD, void *, IErrorInfo **); // rcx
  void (__fastcall **v5)(_QWORD, void *, IErrorInfo **); // rax
  IErrorInfo *v6; // rbx
  IErrorInfo *v8; // [rsp+20h] [rbp-28h] BYREF
  IErrorInfo *perrinfo; // [rsp+28h] [rbp-20h] BYREF

  v4 = *(void (__fastcall ****)(_QWORD, void *, IErrorInfo **))(a1 + 16);
  if ( v4 != nullptr )
  {
    v5 = *v4;
    perrinfo = nullptr;
    (*v5)(v4, &winrt::impl::guid_v<winrt::impl::IErrorInfo>, &perrinfo);
    v6 = perrinfo;
    v8 = perrinfo;
    SetErrorInfo_0(0, perrinfo);
    if ( v6 != nullptr )
      winrt::com_ptr<winrt::impl::IErrorInfo>::unconditional_release_ref((winrt::com_ptr<struct winrt::impl::IErrorInfo> *)&v8);
  }
  *a2 = *(_DWORD *)(a1 + 12);
  return a2;
}


// ==================== 0x1800111e0: ?trim_hresult_message@impl@winrt@@YA?AUhstring@2@QEBGI@Z ====================
winrt::hstring *__fastcall winrt::impl::trim_hresult_message(
        winrt::hstring *this,
        unsigned __int16 *a2,
        unsigned int a3)
{
  unsigned int v3; // ebx
  unsigned __int16 *i; // rdi

  v3 = a3;
  for ( i = &a2[a3 - 1]; v3 != 0; --v3 )
  {
    if ( (unsigned int)_o_iswspace(*i) == 0 )
      break;
    --i;
  }
  winrt::hstring::hstring(this, a2, v3);
  return this;
}


// ==================== 0x180011254: ?unconditional_release_ref@?$com_ptr@UIErrorInfo@impl@winrt@@@winrt@@AEAAXXZ ====================
void __fastcall winrt::com_ptr<winrt::impl::IErrorInfo>::unconditional_release_ref(
        winrt::com_ptr<struct winrt::impl::IErrorInfo> *this)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)this;
  *(_QWORD *)this = 0;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
}


// ==================== 0x180011270: ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z ====================
__int64 __fastcall std::operator+<unsigned short>(
        __int64 a1,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        const unsigned __int16 *a3)
{
  unsigned __int64 v4; // r8
  const void **v6; // rax

  v4 = -1;
  do
    ++v4;
  while ( a3[v4] != 0 );
  v6 = std::wstring::append(a2, a3, v4);
  *(_OWORD *)a1 = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_OWORD *)a1 = *(_OWORD *)v6;
  *(_OWORD *)(a1 + 16) = *((_OWORD *)v6 + 1);
  v6[2] = nullptr;
  v6[3] = (const void *)7;
  *(_WORD *)v6 = 0;
  return a1;
}


// ==================== 0x1800112e0: ??$AdaptFixedSizeToAllocatedResult@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0BAA@@wil@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@@Z ====================
__int64 __fastcall wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  int v4; // ebx
  unsigned __int64 v5; // rax
  int v6; // eax
  unsigned __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  const unsigned __int16 *v10; // rax
  int v11; // eax
  bool v12; // cc
  _QWORD v14[4]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  _OWORD v16[2]; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 v17[256]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v16[0] = 0;
  v16[1] = _xmm;
  LOWORD(v16[0]) = 0;
  memset_0(v17, 0, sizeof(v17));
  v15 = 0;
  v4 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v17, 256, &v15);
  if ( v4 < 0 )
  {
LABEL_12:
    std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
    wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
    return (unsigned int)v4;
  }
  v5 = v15;
  if ( v15 <= 0x100 )
  {
    v6 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v16,
           v17,
           v15 - 1);
    v4 = v6;
    if ( v6 >= 0 )
    {
LABEL_10:
      qmemcpy(v14, v16, sizeof(v14));
      v16[1] = _xmm;
      LOWORD(v16[0]) = 0;
      std::wstring::operator=(
        this,
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
      wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16F,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
  while ( 1 )
  {
    v7 = v5;
    v8 = wil::details::string_maker<std::wstring>::make(
           (wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *)v16,
           nullptr,
           v5 - 1);
    v9 = v8;
    if ( v8 < 0 )
      break;
    v10 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v16);
    v11 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(a2, v10, v7, &v15);
    if ( v11 < 0 )
    {
      v4 = v11;
      goto LABEL_12;
    }
    v5 = v15;
    v12 = v15 <= v7;
    if ( v15 < v7 )
    {
      std::wstring::erase(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16,
        v15 - 1);
      v5 = v15;
      v12 = v15 <= v7;
    }
    if ( v12 )
      goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x17A,
    (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
    (const char *)(unsigned int)v8);
  std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16);
  wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::~function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>(a2);
  return v9;
}


// ==================== 0x180011530: ??R?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z ====================
__int64 __fastcall wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        LPWSTR *a2,
        unsigned __int64 *a3,
        _QWORD **a4)
{
  unsigned __int64 v4; // rbx
  _QWORD *v5; // rdi
  UINT SystemDirectoryW; // eax
  const char *v7; // r9
  unsigned int v8; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = *a3;
  v5 = *a4;
  SystemDirectoryW = GetSystemDirectoryW(*a2, *a3);
  v8 = 0;
  *v5 = SystemDirectoryW;
  if ( SystemDirectoryW != 0 )
  {
    if ( SystemDirectoryW < v4 )
      *v5 = SystemDirectoryW + 1LL;
  }
  else
  {
    return (unsigned int)wil::details::in1diag3::Return_GetLastError(
                           retaddr,
                           (void *)0x230,
                           (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\win32_helpers.h",
                           v7);
  }
  return v8;
}


// ==================== 0x180011598: ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z ====================
__int64 __fastcall wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rcx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+38h] [rbp-20h] BYREF
  __int64 v8; // [rsp+40h] [rbp-18h] BYREF

  v7 = a2;
  v8 = a3;
  v6 = a4;
  v4 = *(_QWORD *)(a1 + 112);
  if ( v4 == 0 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(nullptr);
  return (*(__int64 (__fastcall **)(__int64, __int64 *, __int64 *, __int64 *))(*(_QWORD *)v4 + 32LL))(v4, &v7, &v8, &v6);
}


// ==================== 0x180011674: ?CreateProcThreadAttributeList@util@wsl@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_PROC_THREAD_ATTRIBUTE_LIST@@P6AXPEAU1@@Z$1?DeleteProcThreadAttributeList@util@wsl@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z ====================
// Hidden C++ exception states: #wind=1
struct _PROC_THREAD_ATTRIBUTE_LIST **__fastcall wsl::util::CreateProcThreadAttributeList(
        struct _PROC_THREAD_ATTRIBUTE_LIST **a1)
{
  const char *v2; // r9
  struct _PROC_THREAD_ATTRIBUTE_LIST *v3; // rax
  const char *v4; // r9
  SIZE_T cb; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  cb = 0;
  if ( !InitializeProcThreadAttributeList(nullptr, 1u, 0, &cb) && GetLastError() != 122 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x46,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
      v2);
  *a1 = nullptr;
  v3 = (struct _PROC_THREAD_ATTRIBUTE_LIST *)CoTaskMemAlloc(cb);
  *a1 = v3;
  if ( !InitializeProcThreadAttributeList(v3, 1u, 0, &cb) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x4A,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
      v4);
  return a1;
}


// ==================== 0x180011764: ?DeleteProcThreadAttributeList@util@wsl@@YAXPEAU_PROC_THREAD_ATTRIBUTE_LIST@@@Z ====================
void __fastcall wsl::util::DeleteProcThreadAttributeList(wsl::util *this, struct _PROC_THREAD_ATTRIBUTE_LIST *a2)
{
  DeleteProcThreadAttributeList(this);
  CoTaskMemFree(this);
}


// ==================== 0x180011794: ?OpenInstallMutex@util@wsl@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@XZ ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall wsl::util::OpenInstallMutex(_QWORD *a1)
{
  HANDLE Mutex; // rax
  const char *v3; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0;
  Mutex = CreateMutexExW(nullptr, L"Global\\LiftedWslInstalMutex", 0, 0x100000u);
  *a1 = Mutex;
  if ( (((unsigned __int64)Mutex + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0xC5,
      (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
      v3);
  return a1;
}


// ==================== 0x180011808: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>(
           this,
           (void *)0x146,
           (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
           a4,
           v5,
           retaddr);
}


// ==================== 0x180011834: ?TryLaunchLiftedWslInstall@util@wsl@@YAJXZ ====================
// Hidden C++ exception states: #wind=12
__int64 __fastcall wsl::util::TryLaunchLiftedWslInstall(wsl::util *this)
{
  __int64 v1; // r8
  const char *v2; // r9
  __int64 result; // rax
  const char *v4; // r9
  int v5; // eax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  std::_String_val<struct std::_Simple_types<unsigned short>> *v13; // rax
  const unsigned __int16 *v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  WCHAR *v17; // rax
  _PROCESS_INFORMATION *v18; // rdx
  const char *v19; // r9
  __int64 v20; // [rsp+0h] [rbp-298h] BYREF
  SIZE_T cbSize; // [rsp+20h] [rbp-278h]
  _BYTE v22[32]; // [rsp+50h] [rbp-248h] BYREF
  _BYTE v23[32]; // [rsp+70h] [rbp-228h] BYREF
  _BYTE v24[32]; // [rsp+90h] [rbp-208h] BYREF
  _BYTE v25[32]; // [rsp+B0h] [rbp-1E8h] BYREF
  _BYTE v26[32]; // [rsp+D0h] [rbp-1C8h] BYREF
  _BYTE v27[32]; // [rsp+F0h] [rbp-1A8h] BYREF
  _BYTE v28[32]; // [rsp+110h] [rbp-188h] BYREF
  _BYTE v29[32]; // [rsp+130h] [rbp-168h] BYREF
  _BYTE v30[8]; // [rsp+150h] [rbp-148h] BYREF
  _QWORD v31[15]; // [rsp+158h] [rbp-140h] BYREF
  struct _STARTUPINFOW StartupInfo; // [rsp+1D0h] [rbp-C8h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST v33; // [rsp+238h] [rbp-60h]
  HANDLE hObject; // [rsp+240h] [rbp-58h] BYREF
  LPPROC_THREAD_ATTRIBUTE_LIST lpAttributeList; // [rsp+248h] [rbp-50h] BYREF
  _OWORD v36[2]; // [rsp+250h] [rbp-48h] BYREF
  struct _PROCESS_INFORMATION ProcessInformation; // [rsp+270h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+0h]

  hObject = nullptr;
  try
  {
    wsl::util::OpenInstallMutex(&hObject);
    if ( GetLastError() == 183 )
    {
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject);
      result = 1;
    }
    else
    {
      if ( !SetHandleInformation(hObject, 1u, 1u) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x120,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v4);
      v36[0] = 0;
      v36[1] = _xmm;
      LOWORD(v36[0]) = 0;
      v31[0] = &wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
      v31[13] = v31;
      v5 = wil::AdaptFixedSizeToAllocatedResult<std::wstring,256>(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
             (wistd::function<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *)v30);
      if ( v5 < 0 )
        wil::details::in1diag3::_Throw_Hr(
          retaddr,
          (void *)0x123,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          (const char *)(unsigned int)v5,
          cbSize);
      v6 = std::wstring::wstring(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29,
             L"\\");
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v28, v6, L"wsl.exe");
      v8 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v27, v7, L" --");
      v9 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v26, v8, L"update");
      v10 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v25, v9, L" --");
      v11 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v24, v10, L"confirm");
      v12 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)std::operator+<unsigned short>((__int64)v23, v11, L" --");
      v13 = (std::_String_val<struct std::_Simple_types<unsigned short>> *)std::operator+<unsigned short>(
                                                                             (__int64)v22,
                                                                             v12,
                                                                             L"prompt-before-exit");
      v14 = std::_String_val<std::_Simple_types<unsigned short>>::_Myptr(v13);
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36,
        v14,
        *(_QWORD *)(v15 + 16));
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v23);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v24);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v26);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v29);
      lpAttributeList = nullptr;
      wsl::util::CreateProcThreadAttributeList(&lpAttributeList);
      if ( !UpdateProcThreadAttribute(lpAttributeList, 0, 0x20002u, &hObject, 8u, nullptr, nullptr) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x131,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v16);
      memset_0(&StartupInfo, 0, 0x70u);
      StartupInfo.cb = 112;
      StartupInfo.dwFlags = 1;
      StartupInfo.wShowWindow = 5;
      v33 = lpAttributeList;
      memset(&ProcessInformation, 0, sizeof(ProcessInformation));
      v17 = (WCHAR *)std::_String_val<std::_Simple_types<unsigned short>>::_Myptr((std::_String_val<struct std::_Simple_types<unsigned short>> *)v36);
      if ( !CreateProcessW(
              nullptr,
              v17,
              nullptr,
              nullptr,
              true,
              0x80010u,
              nullptr,
              nullptr,
              &StartupInfo,
              &ProcessInformation) )
        wil::details::in1diag3::_Throw_GetLastError(
          retaddr,
          (void *)0x142,
          (__int64)"onecore\\vm\\wsl\\lxss\\wslutil\\wslutil.cpp",
          v19);
      wil::details::CloseProcessInformation((wil::details **)&ProcessInformation, v18);
      wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>((wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>> *)&lpAttributeList);
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v36);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>> *)&hObject);
      result = 0;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(retaddr, &v20, v1, v2);
  }
  return result;
}


// ==================== 0x180011c30: ?__clone@?$__func@V<lambda_b184ef8228511dea446194ec32405fe9>@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEBAXPEAV?$__base@$$A6AJPEAG_KPEA_K@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::__clone(
        wistd::__function::__func<class <lambda_b184ef8228511dea446194ec32405fe9>, long (unsigned short *, unsigned __int64, unsigned __int64 *)> *this,
        wistd::__function::__base<long (unsigned short *, unsigned __int64, unsigned __int64 *)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_b184ef8228511dea446194ec32405fe9>,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
}


// ==================== 0x180011c44: ?make@?$string_maker@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@details@wil@@QEAAJPEBG_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::string_maker<std::wstring>::make(
        wil::details::string_maker<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>> *this,
        const unsigned __int16 *a2,
        unsigned __int64 a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rax
  char v5; // bl
  __int64 result; // rax
  _BYTE v7[32]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v8[40]; // [rsp+40h] [rbp-28h] BYREF

  try
  {
    if ( a2 != nullptr )
    {
      v4 = std::wstring::wstring(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
             a2,
             a3);
      v5 = 1;
    }
    else
    {
      v4 = std::wstring::wstring(
             (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
             a3,
             a3);
      v5 = 2;
    }
    std::wstring::operator=(this, v4);
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
    }
    if ( (v5 & 1) != 0 )
      std::wstring::_Tidy_deallocate((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8);
    result = 0;
  }
  catch ( ... )
  {
    return 2147942414LL;
  }
  return result;
}


// ==================== 0x180011d60: _alloca_probe ====================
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


// ==================== 0x180011ee6: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800022CC;
}


// ==================== 0x180011f07: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0(__int64 a1, __int64 a2)
{
  int v3; // eax

  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 32),
    *(const std::exception **)(a2 + 64),
    *(unsigned __int16 **)(a2 + 72));
  v3 = *(_DWORD *)(a2 + 80);
  if ( v3 >= 0 )
    v3 = -2147024322;
  *(_DWORD *)(a2 + 80) = v3;
  return 0;
}


// ==================== 0x180011f4c: NPEnumResource$catch$2 ====================
__int64 NPEnumResource$catch$2()
{
  return 0;
}


// ==================== 0x180011f70: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v3 = *(_QWORD *)(a2 + 32);
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v3 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v3 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v3 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x180011fd3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 40),
    *(const std::exception **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x180012026: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18001207e: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  **(_BYTE **)(a2 + 168) = 1;
  v3 = *(_QWORD *)(a2 + 48);
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = *(_DWORD *)(v3 + 32);
  *(_DWORD *)(a2 + 76) = *(_DWORD *)(v3 + 36);
  *(_DWORD *)(a2 + 80) = (*(_BYTE *)(v3 + 28) & 8) != 0;
  return 0;
}


// ==================== 0x1800120e1: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 56),
    *(const std::exception **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = -2147024882;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007000ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x180012134: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
__int64 __fastcall `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 64),
    *(const std::exception **)(a2 + 152),
    *(unsigned __int16 **)(a2 + 160));
  *(_DWORD *)(a2 + 72) = -2147024322;
  *(_DWORD *)(a2 + 76) = wil::details::HrToNtStatus((wil::details *)0x8007023ELL);
  *(_DWORD *)(a2 + 80) = 0;
  return 0;
}


// ==================== 0x180012187: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::catch$4 ====================
__int64 `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::catch$4()
{
  return 0;
}


// ==================== 0x1800121ab: `std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>'::`1'::dtor$0 ====================
void __fastcall `std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)(a2 + 32));
}


// ==================== 0x1800121bd: `std::operator<<<unsigned short,std::char_traits<unsigned short> >'::`1'::catch$1 ====================
__int64 __fastcall `std::operator<<<unsigned short,std::char_traits<unsigned short> >'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ios<unsigned short> *)(*(_QWORD *)(a2 + 96) + *(int *)(**(_QWORD **)(a2 + 96) + 4LL)),
    4,
    1);
  return 0;
}


// ==================== 0x1800121fd: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::do_put'::`1'::dtor$0 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::do_put'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::locale::~locale((std::locale *)(a2 + 64));
}


// ==================== 0x18001220f: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$8 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x180012221: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Fput_v3<0>'::`1'::dtor$3 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Fput_v3<0>'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 144));
}


// ==================== 0x180012233: `std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>'::`1'::catch$1 ====================
__int64 __fastcall `std::_Insert_string<unsigned short,std::char_traits<unsigned short>,unsigned __int64>'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ios<unsigned short> *)(*(_QWORD *)(a2 + 80) + *(int *)(**(_QWORD **)(a2 + 80) + 4LL)),
    4,
    1);
  return 0;
}


// ==================== 0x180012273: `std::vector<enum gsl::byte,std::allocator<enum gsl::byte> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<enum gsl::byte,std::allocator<enum gsl::byte> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::_Deallocate<16,0>(*(char **)(a2 + 32), *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x18001229d: `std::use_facet<std::numpunct<unsigned short> >'::`1'::dtor$0 ====================
void __fastcall `std::use_facet<std::numpunct<unsigned short> >'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Lockit::~_Lockit((std::_Lockit *)(a2 + 40));
}


// ==================== 0x1800122af: `std::use_facet<std::numpunct<unsigned short> >'::`1'::dtor$1 ====================
void __fastcall `std::use_facet<std::numpunct<unsigned short> >'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>((std::unique_ptr<std::_Facet_base, struct std::default_delete<std::_Facet_base>> *)(a2 + 32));
}


// ==================== 0x1800122c1: `std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >'::`1'::dtor$0 ====================
void __fastcall `std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    std::basic_ios<unsigned short>::~basic_ios<unsigned short,std::char_traits<unsigned short>>((std::basic_ios<unsigned short> *)(*(_QWORD *)(a2 + 48) + 152LL));
  }
}


// ==================== 0x1800122f5: `std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >'::`1'::dtor$1 ====================
void __fastcall `std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::basic_iostream<unsigned short>::~basic_iostream<unsigned short,std::char_traits<unsigned short>>((std::basic_iostream<unsigned short> *)(*(_QWORD *)(a2 + 48) + 32LL));
}


// ==================== 0x18001230b: `std::numpunct<unsigned short>::numpunct<unsigned short>'::`1'::dtor$0 ====================
void __fastcall `std::numpunct<unsigned short>::numpunct<unsigned short>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::locale::facet::~facet(*(std::locale::facet **)(a2 + 48));
}


// ==================== 0x18001231d: `std::_Locinfo::_Locinfo'::`1'::dtor$0 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Lockit::~_Lockit(*(std::_Lockit **)(a2 + 64));
}


// ==================== 0x18001232f: `std::_Locinfo::_Locinfo'::`1'::dtor$1 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 64) + 8LL));
}


// ==================== 0x180012345: `std::_Locinfo::_Locinfo'::`1'::dtor$2 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 64) + 24LL));
}


// ==================== 0x18001235b: `std::_Locinfo::_Locinfo'::`1'::dtor$3 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::_Tidy((void **)(*(_QWORD *)(a2 + 64) + 40LL));
}


// ==================== 0x180012371: `std::_Locinfo::_Locinfo'::`1'::dtor$4 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::_Tidy((void **)(*(_QWORD *)(a2 + 64) + 56LL));
}


// ==================== 0x180012387: `std::_Locinfo::_Locinfo'::`1'::dtor$5 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 64) + 72LL));
}


// ==================== 0x18001239d: `std::_Locinfo::_Locinfo'::`1'::dtor$6 ====================
void __fastcall `std::_Locinfo::_Locinfo'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::_Yarn<char>::~_Yarn<char>((std::_Yarn<char> *)(*(_QWORD *)(a2 + 64) + 88LL));
}


// ==================== 0x1800123b3: `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::sentry::sentry'::`1'::dtor$0 ====================
void __fastcall `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::sentry::sentry'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::basic_ostream<unsigned short>::_Sentry_base::~_Sentry_base(*(std::basic_ostream<unsigned short>::_Sentry_base **)(a2 + 48));
}


// ==================== 0x1800123c5: `std::system_error::system_error'::`1'::dtor$0 ====================
void __fastcall `std::system_error::system_error'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 48));
}


// ==================== 0x1800123d7: `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::operator<<'::`1'::dtor$0 ====================
void __fastcall `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::operator<<'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)(a2 + 80));
}


// ==================== 0x1800123e9: `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::operator<<'::`1'::catch$3 ====================
__int64 __fastcall `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::operator<<'::`1'::catch$3(
        __int64 a1,
        __int64 a2)
{
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ios<unsigned short> *)(*(_QWORD *)(a2 + 144) + *(int *)(**(_QWORD **)(a2 + 144) + 4LL)),
    4,
    1);
  return 0;
}


// ==================== 0x18001242c: `CreateConnectionName'::`1'::dtor$0 ====================
void __fastcall `CreateConnectionName'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::basic_stringstream<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short>>::`vbase destructor'((std::basic_stringstream<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x18001243e: `CreateConnectionName'::`1'::dtor$3 ====================
void __fastcall `CreateConnectionName'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~4u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 64));
  }
}


// ==================== 0x18001246b: `EnumerateConnections'::`1'::dtor$0 ====================
void __fastcall `EnumerateConnections'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  util::BasicExpected<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~BasicExpected<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::BasicExpected<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)(a2 + 208));
}


// ==================== 0x18001247d: `EnumerateConnections'::`1'::catch$6 ====================
__int64 __fastcall `EnumerateConnections'::`1'::catch$6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 328),
    (void *)0xCC,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
    a4);
  return 0;
}


// ==================== 0x1800124ba: `std::ctype<unsigned short>::_Getcat'::`1'::dtor$0 ====================
void __fastcall `std::ctype<unsigned short>::_Getcat'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 160));
}


// ==================== 0x1800124e1: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Getcat'::`1'::dtor$0 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Getcat'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  operator delete(*(void **)(a2 + 160));
}


// ==================== 0x180012508: `std::numpunct<unsigned short>::_Getcat'::`1'::dtor$0 ====================
void __fastcall `std::numpunct<unsigned short>::_Getcat'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 176));
}


// ==================== 0x18001252f: `std::numpunct<unsigned short>::_Getcat'::`1'::dtor$1 ====================
void __fastcall `std::numpunct<unsigned short>::_Getcat'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 160) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 160) &= ~1u;
    std::_Locinfo::~_Locinfo((std::_Locinfo *)(a2 + 32));
  }
}


// ==================== 0x180012562: `std::numpunct<unsigned short>::_Init'::`1'::dtor$0 ====================
void __fastcall `std::numpunct<unsigned short>::_Init'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Tidy_guard<std::numpunct<unsigned short>>::~_Tidy_guard<std::numpunct<unsigned short>>((std::_Tidy_guard<class std::numpunct<unsigned short>> *)(a2 + 32));
}


// ==================== 0x180012574: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Iput'::`1'::dtor$2 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Iput'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::locale::~locale((std::locale *)(a2 + 48));
}


// ==================== 0x180012586: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Iput'::`1'::dtor$1 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Iput'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 88));
}


// ==================== 0x180012598: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Iput'::`1'::dtor$3 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::_Iput'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 120));
}


// ==================== 0x1800125aa: `std::_System_error::_Makestr'::`1'::dtor$0 ====================
void __fastcall `std::_System_error::_Makestr'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::string::~string(*(std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> **)(a2 + 72));
}


// ==================== 0x1800125bc: `std::_System_error::_Makestr'::`1'::dtor$1 ====================
void __fastcall `std::_System_error::_Makestr'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 40));
}


// ==================== 0x1800125ce: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::do_put'::`1'::dtor$0_0 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::do_put'::`1'::dtor$0_0(
        __int64 a1,
        __int64 a2)
{
  std::string::~string((std::basic_string<char, struct std::char_traits<char>, class std::allocator<char>> *)(a2 + 88));
}


// ==================== 0x1800125e0: `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::do_put'::`1'::dtor$1 ====================
void __fastcall `std::num_put<unsigned short,std::ostreambuf_iterator<unsigned short,std::char_traits<unsigned short> > >::do_put'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 120));
}


// ==================== 0x1800125f2: `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::flush'::`1'::dtor$0 ====================
void __fastcall `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::flush'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::basic_ostream<unsigned short>::sentry::~sentry((std::basic_ostream<unsigned short>::sentry *)(a2 + 48));
}


// ==================== 0x180012604: `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::flush'::`1'::catch$1 ====================
__int64 __fastcall `std::basic_ostream<unsigned short,std::char_traits<unsigned short> >::flush'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  std::basic_ios<unsigned short>::setstate(
    (std::basic_ios<unsigned short> *)(*(_QWORD *)(a2 + 40) + *(int *)(**(_QWORD **)(a2 + 40) + 4LL)),
    4,
    1);
  return 0;
}


// ==================== 0x180012644: `std::basic_ios<unsigned short,std::char_traits<unsigned short> >::init'::`1'::dtor$1 ====================
void __fastcall `std::basic_ios<unsigned short,std::char_traits<unsigned short> >::init'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::locale::~locale((std::locale *)(a2 + 32));
}


// ==================== 0x180012656: NPAddConnection3$catch$21 ====================
__int64 __fastcall NPAddConnection3$catch$21(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 264),
    (void *)0x115,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
    a4);
  return 0;
}


// ==================== 0x180012693: NPCancelConnection$dtor$0 ====================
void __fastcall NPCancelConnection$dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
}


// ==================== 0x1800126a5: NPCancelConnection$dtor$2 ====================
void __fastcall NPCancelConnection$dtor$2(__int64 a1, __int64 a2)
{
  util::BasicExpected<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>::~BasicExpected<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>,long>((util::BasicExpected<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>>, long> *)(a2 + 144));
}


// ==================== 0x1800126b7: NPCancelConnection$catch$15 ====================
__int64 __fastcall NPCancelConnection$catch$15(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 2280),
    (void *)0x158,
    (unsigned int)"onecore\\vm\\dv\\storage\\plan9\\rdr\\dll\\connection.cpp",
    a4);
  return 0;
}


// ==================== 0x1800126f4: `<lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl>'::`1'::dtor$0 ====================
void __fastcall `<lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >::~unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >((void **)(a2 + 40));
}


// ==================== 0x180012706: `<lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl>'::`1'::dtor$1 ====================
void __fastcall `<lambda_0d5c83228d6618bef0f94f3d10fa4366>::<lambda_invoker_cdecl>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void),1>::~unique_call<void (*)(void),&void CoUninitialize(void),1>((wil::unique_call<void (*)(void), &void CoUninitialize(void), 1> *)(a2 + 32));
}


// ==================== 0x180012718: `CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> >'::`1'::dtor$0 ====================
void __fastcall `CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  wistd::unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >::~unique_ptr<<lambda_87a6e3363b3da33ffc17ae294bbc027f>,wistd::default_delete<<lambda_87a6e3363b3da33ffc17ae294bbc027f> > >((void **)(a2 + 64));
}


// ==================== 0x18001272a: `CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> >'::`1'::dtor$1 ====================
void __fastcall `CreateThreadFromLambda<<lambda_87a6e3363b3da33ffc17ae294bbc027f> >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 56));
  }
}


// ==================== 0x180012757: `wil::ResultFromException<<lambda_0c8387f7dbe814ab206f2c3b1c87853b> >'::`1'::catch$2 ====================
__int64 __fastcall `wil::ResultFromException<<lambda_0c8387f7dbe814ab206f2c3b1c87853b> >'::`1'::catch$2(
        wil *a1,
        _DWORD *a2,
        unsigned int a3)
{
  a2[12] = wil::ResultFromCaughtException(a1, a2, a3);
  return 0;
}


// ==================== 0x180012783: `InitializeWslSupport'::`1'::dtor$0 ====================
void __fastcall `InitializeWslSupport'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>(*(wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> **)(a2 + 88));
  }
}


// ==================== 0x1800127b0: `InitializeWslSupport'::`1'::dtor$1 ====================
void __fastcall `InitializeWslSupport'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)(a2 + 112));
}


// ==================== 0x1800127c2: `NPEnumResourceImpl'::`1'::dtor$0 ====================
void __fastcall `NPEnumResourceImpl'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IWslSupport,wil::err_returncode_policy>::~com_ptr_t<IWslSupport,wil::err_returncode_policy>((wil::com_ptr_t<struct IWslSupport, struct wil::err_returncode_policy> *)(a2 + 176));
}


// ==================== 0x1800127d4: `NPEnumResourceImpl'::`1'::dtor$1 ====================
void __fastcall `NPEnumResourceImpl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_array_ptr<unsigned short *,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>,wil::details::unique_any_array_deleter<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>,unsigned __int64>::size_address_ptr<unsigned long>::~size_address_ptr<unsigned long>((wil::unique_any_array_ptr<unsigned short *, struct wil::function_deleter<void (*)(void *), &void CoTaskMemFree(void *)>, struct wil::details::unique_any_array_deleter<class wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>>>, unsigned __int64>::size_address_ptr<unsigned long> *)(a2 + 64));
}


// ==================== 0x1800127e6: `CreateCanonicalName'::`1'::dtor$0 ====================
void __fastcall `CreateCanonicalName'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 40));
  }
}


// ==================== 0x180012813: `std::locale::_Init'::`1'::dtor$0 ====================
void __fastcall `std::locale::_Init'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Lockit::~_Lockit((std::_Lockit *)(a2 + 48));
}


// ==================== 0x180012825: `wsl::lifted_support::LoadWslSupport'::`1'::dtor$0 ====================
void __fastcall `wsl::lifted_support::LoadWslSupport'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::optional<wsl::lifted_support::LiftedWslInfo>::~optional<wsl::lifted_support::LiftedWslInfo>((std::optional<struct wsl::lifted_support::LiftedWslInfo> *)(a2 + 48));
}


// ==================== 0x180012837: `wsl::lifted_support::LookupLiftedWslPackage'::`1'::catch$7 ====================
__int64 __fastcall `wsl::lifted_support::LookupLiftedWslPackage'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 56),
    (void *)0xB0,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    a4);
  return 0;
}


// ==================== 0x180012871: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$0 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<HKEY__ *, long (*)(HKEY__ *), &long RegCloseKey(HKEY__ *), struct wistd::integral_constant<unsigned __int64, 0>, HKEY__ *, HKEY__ *, 0, std::nullptr_t>>> *)(a2 + 144));
}


// ==================== 0x180012883: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$1 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 200));
}


// ==================== 0x180012895: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$2 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 168));
}


// ==================== 0x1800128a7: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$6 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void (*)(void *), &void CoTaskMemFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 160));
}


// ==================== 0x1800128b9: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$7 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 152));
}


// ==================== 0x1800128cb: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$8 ====================
void __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<unsigned short *, void * (*)(void *), &void * LocalFree(void *), struct wistd::integral_constant<unsigned __int64, 0>, unsigned short *, unsigned short *, 0, std::nullptr_t>>> *)(a2 + 136));
}


// ==================== 0x1800128dd: `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::catch$63 ====================
__int64 __fastcall `wsl::lifted_support::LookupLiftedWslPackageImpl'::`1'::catch$63(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 248),
    (void *)0xCA,
    (unsigned int)"onecore\\vm\\wsl\\lxss\\wslutil\\liftedsupport.cpp",
    a4);
  return 0;
}


// ==================== 0x18001291a: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$0 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$0(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 48);
  if ( (*(_BYTE *)(v3 + 28) & 8) != 0 )
    return 0;
  **(_BYTE **)(a2 + 160) = 1;
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 32);
  return 1;
}


// ==================== 0x18001297f: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$1 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$1(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 32),
    *(const struct winrt::hresult_error **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 32), (_DWORD *)(a2 + 168));
  return 0;
}


// ==================== 0x1800129d2: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$2 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$2(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 56),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012a0e: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$3 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$3(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 64),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012a4a: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$4 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$4(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 72),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012a86: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$5 ====================
_BOOL8 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$5(__int64 a1, __int64 a2)
{
  int v3; // eax

  v3 = wil::details::RecognizeCaughtExceptionFromCallback(
         *(wil::details **)(a2 + 144),
         *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = v3;
  return v3 >= 0;
}


// ==================== 0x180012ad3: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$6 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$6(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx

  v3 = *(_QWORD *)(a2 + 80);
  if ( (*(_BYTE *)(v3 + 28) & 8) != 0 )
    return 0;
  **(_BYTE **)(a2 + 160) = 1;
  wil::details::MaybeGetExceptionString(
    (wil::details *)v3,
    *(const wil::ResultException **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *(_DWORD *)(v3 + 32);
  return 1;
}


// ==================== 0x180012b38: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$7 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$7(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 40),
    *(const struct winrt::hresult_error **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  *(_DWORD *)(a2 + 168) = *winrt::hresult_error::to_abi(*(_QWORD *)(a2 + 40), (_DWORD *)(a2 + 168));
  return 0;
}


// ==================== 0x180012b8b: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$8 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$8(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 88),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012bc7: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$9 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$9(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 96),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012c03: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$10 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$10(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 104),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012c3f: `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$11 ====================
__int64 __fastcall `wil::details::ResultFromCaughtException_CppWinRt'::`1'::catch$11(__int64 a1, __int64 a2)
{
  wil::details::MaybeGetExceptionString(
    *(wil::details **)(a2 + 112),
    *(const std::exception **)(a2 + 144),
    *(unsigned __int16 **)(a2 + 152));
  return 0;
}


// ==================== 0x180012c7b: `wsl::util::CreateProcThreadAttributeList'::`1'::dtor$0 ====================
void __fastcall `wsl::util::CreateProcThreadAttributeList'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>>> **)(a2 + 40));
  }
}


// ==================== 0x180012ca8: `wsl::util::OpenInstallMutex'::`1'::dtor$0 ====================
void __fastcall `wsl::util::OpenInstallMutex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 64));
  }
}


// ==================== 0x180012cd5: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$0 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_null_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 576));
}


// ==================== 0x180012ce7: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$1 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 592));
}


// ==================== 0x180012cf9: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$2 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 304));
}


// ==================== 0x180012d0b: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$3 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 272));
}


// ==================== 0x180012d1d: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$4 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 240));
}


// ==================== 0x180012d2f: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$5 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 208));
}


// ==================== 0x180012d41: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$6 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 176));
}


// ==================== 0x180012d53: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$7 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 144));
}


// ==================== 0x180012d65: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$9 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x180012d77: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$10 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_PROC_THREAD_ATTRIBUTE_LIST *,void (*)(_PROC_THREAD_ATTRIBUTE_LIST *),&void wsl::util::DeleteProcThreadAttributeList(_PROC_THREAD_ATTRIBUTE_LIST *),wistd::integral_constant<unsigned __int64,0>,_PROC_THREAD_ATTRIBUTE_LIST *,_PROC_THREAD_ATTRIBUTE_LIST *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<struct _PROC_THREAD_ATTRIBUTE_LIST *, void (*)(struct _PROC_THREAD_ATTRIBUTE_LIST *), &void wsl::util::DeleteProcThreadAttributeList(struct _PROC_THREAD_ATTRIBUTE_LIST *), struct wistd::integral_constant<unsigned __int64, 0>, struct _PROC_THREAD_ATTRIBUTE_LIST *, struct _PROC_THREAD_ATTRIBUTE_LIST *, 0, std::nullptr_t>>> *)(a2 + 584));
}


// ==================== 0x180012d89: `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$11 ====================
void __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  wil::unique_struct<_PROCESS_INFORMATION,void (*)(_PROCESS_INFORMATION *),&void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *),std::nullptr_t,0>::~unique_struct<_PROCESS_INFORMATION,void (*)(_PROCESS_INFORMATION *),&void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *),std::nullptr_t,0>((wil::unique_struct<_PROCESS_INFORMATION, void (*)(_PROCESS_INFORMATION *), &void wil::details::CloseProcessInformation(_PROCESS_INFORMATION *), std::nullptr_t, 0> *)(a2 + 624));
}


// ==================== 0x180012d9b: `wsl::util::TryLaunchLiftedWslInstall'::`1'::catch$30 ====================
__int64 __fastcall `wsl::util::TryLaunchLiftedWslInstall'::`1'::catch$30(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 576) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 664),
                            (void *)a2,
                            a3,
                            a4);
  return 0;
}


// ==================== 0x180012dd1: `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0 ====================
void __fastcall `wil::details::string_maker<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >::make'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 120) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 120) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
  }
}


// ==================== 0x180012ea0: `dynamic atexit destructor for 'init_atexit''_0 ====================
void `dynamic atexit destructor for 'init_atexit''_0()
{
  _Init_atexit::~_Init_atexit((_Init_atexit *)&unk_18001D438);
}

