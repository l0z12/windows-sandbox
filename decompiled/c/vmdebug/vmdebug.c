// Binary: vmdebug.dll
// Group:  vmdebug.c
// Functions: 435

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
    v24 = &unk_180019360;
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
    v27 = &word_180018202;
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
    v30 = &unk_180019360;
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
    v33 = &word_180018202;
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
    v36 = &word_180018202;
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
    v39 = &unk_180019360;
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
    v41 = &word_180018202;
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
    v44 = &word_180018202;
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
    v24 = &word_180018202;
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
    v28 = &unk_180019360;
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
    v31 = &word_180018202;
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
    v34 = &unk_180019360;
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
    v37 = &word_180018202;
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
    v40 = &word_180018202;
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
    v43 = &unk_180019360;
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
    v45 = &word_180018202;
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
    v48 = &word_180018202;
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


// ==================== 0x1800017c0: `dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext'' ====================
void *`dynamic initializer for '_VML_ETW_TRACE::tls_TraceContext''()
{
  _BYTE *v0; // rbx

  v0 = *((_BYTE **)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v0[2608] = 0;
  memset_0(v0 + 2610, 0, 0xCAu);
  return memset_0(v0 + 2812, 0, 0x4Au);
}


// ==================== 0x180001a30: `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::gm_SingletonLock'');
}


// ==================== 0x180001a60: `dynamic initializer for 'g_Module'' ====================
int `dynamic initializer for 'g_Module''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_Module'');
}


// ==================== 0x180001a80: `dynamic initializer for 'g_VmDebugVmlEtwTrace'' ====================
int `dynamic initializer for 'g_VmDebugVmlEtwTrace''()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  unsigned __int16 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h]

  *(_QWORD *)&v6 = 0x4E3179D0EDED5085LL;
  *((_QWORD *)&v6 + 1) = 0xEBBE8CB799424E9BuLL;
  v0 = 0;
  v1 = 32;
  g_VmDebugVmlEtwTrace = v6;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2++;
      v4 = v0 + 4 * v3;
      *((_QWORD *)&g_VmDebugVmlEtwTrace + v4 + 42) = &MSVML_WORKER_DEBUG_INFO;
      *((_QWORD *)&g_VmDebugVmlEtwTrace + v4 + 41) = &MSVML_WORKER_DEBUG_WARNING;
      *((_QWORD *)&g_VmDebugVmlEtwTrace + v4 + 40) = &MSVML_WORKER_DEBUG_ERROR;
      *((_QWORD *)&g_VmDebugVmlEtwTrace + v4 + 39) = &MSVML_WORKER_DEBUG_CRITICAL;
    }
    while ( v2 < 0x20u );
    v0 += 128;
    --v1;
  }
  while ( v1 != 0 );
  qword_1800291B0 = 0;
  qword_1800291A8 = 0;
  qword_1800291A0 = 0;
  qword_180029198 = 0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_VmDebugVmlEtwTrace'');
}


// ==================== 0x180001b70: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001b94: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001ba4: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001bc0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001bf0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001c48: dllmain_crt_process_attach ====================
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


// ==================== 0x180001d60: dllmain_crt_process_detach ====================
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


// ==================== 0x180001de8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001EC6LL);
  }
  return v7;
}


// ==================== 0x180001f20: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001f70: __dyn_tls_init ====================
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
      for ( i = &off_180017DA0; i != (__int64 (__fastcall **)())&unk_180017DA8; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}


// ==================== 0x180002014: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180002054: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180002090: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x1800020ac: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800020dc: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800020f8: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180002160: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180002198: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x1800021b4: __scrt_initialize_crt ====================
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


// ==================== 0x1800021f4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000227ELL);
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


// ==================== 0x180002288: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180002328: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002354: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002384: _onexit ====================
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


// ==================== 0x1800023c4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800023e4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x18000241c: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180002460: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](unsigned __int64 a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x18000246c: ??_L@YAXPEAX_K1P6AX0@Z2@Z ====================
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


// ==================== 0x1800024e0: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x180002550: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x1800025b8: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180002694: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1800026a8: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x1800026bc: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x1800026e0: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x1800026f0: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002700: __scrt_fastfail ====================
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


// ==================== 0x1800028f8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002a18: capture_previous_context ====================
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


// ==================== 0x180002aa4: __isa_available_init ====================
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


// ==================== 0x180002c58: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002c64: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002c78: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002c84: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002cc6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002cd2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002cde: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002cf6: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002d02: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002d0e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002d1a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002d26: __stdio_common_vsnwprintf_s ====================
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


// ==================== 0x180002d32: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002d3e: __stdio_common_vswprintf_s ====================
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


// ==================== 0x180002d4a: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002d56: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002d62: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002d6e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002d7a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002d86: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002d92: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002d9e: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002db0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002dbc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002dc8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002dd4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002de0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002dec: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x180002df8: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002e04: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002e10: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002e28: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002e34: _vsnwprintf_s ====================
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


// ==================== 0x180002ea4: _vsnwprintf ====================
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


// ==================== 0x180002f0c: vswprintf_s ====================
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


// ==================== 0x180002f70: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002f7c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002f90: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002fc0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002ff0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003070: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003104: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003110: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003158: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003190: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180003214: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x1800032dc: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003334: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003398: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800033fc: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003690: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003950: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003a6c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003af4: ??$swprintf_s@$09@@YAHAEAY09GPEBGZZ ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}


// ==================== 0x180003b40: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180004460: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x1800045dc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x1800049dc: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x180004df0: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180004fc0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004fd4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x1800050b4: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180005180: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800051a4: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180005430: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x1800054b0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x1800054e0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180005660: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x1800056a4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_180018202;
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


// ==================== 0x18000596c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800059d8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180005a34: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180005b2c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180005bf8: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180005d94: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005f64: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x1800060a8: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1800063c0: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x18000645c: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x180006560: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000669c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800066f8: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x18000680c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x1800068cc: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006974: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x180006ac0: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180006c08: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180006c54: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006d64: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006d90: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006da4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180006ee0: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006f00: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180006f20: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180006f74: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180006fcc: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007090: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x18000720c: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180007624: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x1800079dc: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007b78: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007d30: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180007e30: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180007e44: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180007e64: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180007e90: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180007f10: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180007f90: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x1800081a4: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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
      (__int64)"onecore\\internal\\sdk\\inc\\wil/Staging.h",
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


// ==================== 0x1800082d8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180008808: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x1800088fc: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x1800089a4: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180008a34: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008b2c: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x180008c40: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008cd8: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x180008dbc: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180008de0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180008e0c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x1800090e4: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x180009158: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x1800091e4: ?VmlDebugSetDefaultTraceFilter@@YAXXZ ====================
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
  v1 = (__int64 *)&unk_180018950;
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


// ==================== 0x1800094f0: ?VmlpTraceWilFailure@@YAXAEBUFailureInfo@wil@@@Z ====================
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


// ==================== 0x180009590: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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


// ==================== 0x1800096e0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009720: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_180020150;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_1800200D8, v2);
}


// ==================== 0x180009780: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x1800097ec: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000989c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x1800098c8: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x1800099d4: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x1800099e4: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009a00: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180009a24: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009b20: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180009b2c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009bd0: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009cc0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180009d58: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009de0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180009ef0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180009f0c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000a100: VmlDebugTrace ====================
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


// ==================== 0x18000a1d4: VmlDebugTraceEx ====================
void VmlDebugTraceEx(unsigned __int16 a1, __int64 a2, ...)
{
  DWORD LastError; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  va_list va; // [rsp+80h] [rbp+18h] BYREF

  va_start(va, a2);
  LastError = GetLastError();
  v4 = (wchar_t *)malloc(0x810u);
  v5 = v4;
  if ( v4 != nullptr )
  {
    *(_DWORD *)v4 = 56797;
    v5 = v4 + 8;
  }
  vsnwprintf_s(v5, 0x400u, 0xFFFFFFFFFFFFFFFFuLL, *(const wchar_t *const *)a2, va);
  VmlDebugTrace(a1, L"[%hs()@%d] %ls\n", *(_QWORD *)(a2 + 8), *(unsigned int *)(a2 + 16), v5);
  if ( v5 != nullptr && *((_DWORD *)v5 - 4) == 56797 )
    free(v5 - 8);
  SetLastError(LastError);
}


// ==================== 0x18000a2ec: VmlDebugTraceWithError ====================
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


// ==================== 0x18000a4e4: VmlIsDebugTraceEnabled ====================
__int64 __fastcall VmlIsDebugTraceEnabled(unsigned __int16 a1)
{
  __int64 v1; // rdx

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


// ==================== 0x18000a55c: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}


// ==================== 0x18000a650: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000a6f8: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a7b4: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000a7e0: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000a928: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000aa84: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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
  const struct wil::details::ResultStatus *v16; // [rsp+38h] [rbp-40h]
  const unsigned __int16 *v17; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  unsigned int v21[6]; // [rsp+60h] [rbp-18h] BYREF

  v7 = a3;
  v8 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v14, a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v11 = wil::details::ResultStatus::FromResult(v21, LastErrorFail);
  v12 = *(_QWORD *)v11;
  v20 = *(_DWORD *)(v11 + 8);
  v19 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, v7, v13, v15, a6, &v19, v16, v17, v18);
}


// ==================== 0x18000ab00: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000ab5c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000ae20: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  unsigned int v20[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v20, v8);
  v11 = *(_QWORD *)v9;
  v19 = *(_DWORD *)(v9 + 8);
  v18 = v11;
  wil::details::ReportFailure_Base<0,0>(v13, (void *)v10, (unsigned int)v12, v12, v14, a6, &v18, v15, v16, v17);
}


// ==================== 0x18000ae88: ??$VmEventWriteAndReport@PEBGAEAJ@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBG$$QEAPEBGAEAJ@Z ====================
void __fastcall VmEventWriteAndReport<unsigned short const *,long &>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        int *a6)
{
  struct _VML_ETW_TRACE *v6; // rbx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // edx
  const _GUID *v10; // r8
  const unsigned __int16 *v11; // r9
  unsigned int v12[2]; // [rsp+40h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  int *v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+60h] [rbp-18h]
  int v16; // [rsp+64h] [rbp-14h]

  v6 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    v8 = *a5;
    v14 = a6;
    v16 = 0;
    v15 = 4;
    v12[1] = 7;
    VmCreateDataDescriptor(&UserData, v12, v8);
    EventWrite(*((_QWORD *)v6 + 2), a1, 2u, &UserData);
    VmEventReportCommon(a1, v9, v10, v11, 2u, &UserData, v12);
  }
}


// ==================== 0x18000af50: ??$VmEventWriteAndReport@PEBGAEA_J@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBG$$QEAPEBGAEA_J@Z ====================
void __fastcall VmEventWriteAndReport<unsigned short const *,__int64 &>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 **a5,
        __int64 *a6)
{
  struct _VML_ETW_TRACE *v6; // rbx
  const unsigned __int16 *v8; // r8
  unsigned int v9; // edx
  const _GUID *v10; // r8
  const unsigned __int16 *v11; // r9
  unsigned int v12[2]; // [rsp+40h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-30h] BYREF
  __int64 *v14; // [rsp+58h] [rbp-20h]
  int v15; // [rsp+60h] [rbp-18h]
  int v16; // [rsp+64h] [rbp-14h]

  v6 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    v8 = *a5;
    v14 = a6;
    v16 = 0;
    v15 = 8;
    v12[1] = 9;
    VmCreateDataDescriptor(&UserData, v12, v8);
    EventWrite(*((_QWORD *)v6 + 2), a1, 2u, &UserData);
    VmEventReportCommon(a1, v9, v10, v11, 2u, &UserData, v12);
  }
}


// ==================== 0x18000b018: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x18000b098: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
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


// ==================== 0x18000be78: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x18000c1e0: ?AddRef@DebugDevice@@UEAAKXZ ====================
unsigned int __fastcall DebugDevice::AddRef(DebugDevice *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (DebugDevice *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}


// ==================== 0x18000c220: ?AddRef@DebugDevice@@WBAI@EAAKXZ ====================
unsigned int __fastcall DebugDevice::AddRef(__int64 a1)
{
  return DebugDevice::AddRef((DebugDevice *)(a1 - 264));
}


// ==================== 0x18000c234: ?AddUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v7 = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
    v12 = __PAIR64__(HIDWORD(v2), v7);
    if ( v5 == 0 )
    {
      if ( (HIDWORD(v2) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v8 = (const char *)(HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF);
      HIDWORD(v12) = HIDWORD(v2) & 0xFF000000 | (HIDWORD(v2) + 1) & 0xFFFFFF;
      if ( (v2 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v2) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000c3bc: ?AddWeakUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000c500: ?AssociateIoHandler@VmNewThreadpool@Vml@@EEAAHPEAVVmCompletionHandlerIo@2@@Z ====================
__int64 __fastcall Vml::VmNewThreadpool::AssociateIoHandler(Vml::VmNewThreadpool *this, HANDLE *a2)
{
  PTP_IO ThreadpoolIo; // rax
  DWORD LastError; // eax

  ThreadpoolIo = CreateThreadpoolIo(
                   a2[12],
                   Vml::VmNewThreadpool::IoCompletionCallback,
                   a2,
                   (PTP_CALLBACK_ENVIRON)((char *)this + 24));
  a2[13] = ThreadpoolIo;
  if ( ThreadpoolIo != nullptr )
    return 1;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
  {
    LastError = GetLastError();
    VmlDebugTraceEx(0x4000u, (__int64)&`Vml::VmNewThreadpool::AssociateIoHandler'::`10'::traceParameters, LastError);
  }
  return 0;
}


// ==================== 0x18000c580: ?BeforeStartIo@VmNewThreadpool@Vml@@EEAAXPEAVVmCompletionHandlerIo@2@@Z ====================
void __fastcall Vml::VmNewThreadpool::BeforeStartIo(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)a2, (const type_info *)a2);
  StartThreadpoolIo(a2[13]);
}


// ==================== 0x18000c5ac: ?Cleanup@DebugDevice@@AEAAXE@Z ====================
void __fastcall DebugDevice::Cleanup(SOCKET *this, char a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  SOCKET v16; // rcx

  DebugDevice::DestroyApertures((DebugDevice *)this);
  v4 = *(this + 58);
  if ( v4 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
    v5 = *(this + 58);
    *(this + 58) = 0;
    if ( v5 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(this + 59);
  if ( v6 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 24LL))(v6);
    v7 = *(this + 59);
    *(this + 59) = 0;
    if ( v7 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v8 = *(this + 60);
  if ( v8 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 24LL))(v8);
    v9 = *(this + 60);
    *(this + 60) = 0;
    if ( v9 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  }
  v10 = *(this + 61);
  if ( v10 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v11 = *(this + 61);
    *(this + 61) = 0;
    if ( v11 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  v12 = *(this + 62);
  if ( v12 != 0 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 24LL))(v12);
    v13 = *(this + 62);
    *(this + 62) = 0;
    if ( v13 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  if ( a2 != 0 )
  {
    v14 = (void *)*(this + 63);
    if ( v14 != nullptr )
    {
      operator delete(v14);
      *(this + 63) = 0;
    }
    v15 = (void *)*(this + 66);
    if ( v15 != nullptr )
    {
      CloseHandle(v15);
      *(this + 66) = 0;
    }
    v16 = *(this + 49);
    if ( v16 != -1 )
    {
      closesocket(v16);
      *(this + 49) = -1;
    }
    if ( *((_BYTE *)this + 384) != 0 )
    {
      WSACleanup();
      *((_BYTE *)this + 384) = 0;
    }
  }
}


// ==================== 0x18000c770: ?CreateFastDispatchContext@VmNewThreadpool@Vml@@EEAAPEAXPEAVVmDelegate@2@@Z ====================
_QWORD *__fastcall Vml::VmNewThreadpool::CreateFastDispatchContext(
        Vml::VmNewThreadpool *this,
        struct Vml::VmDelegate *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  PTP_WORK ThreadpoolWork; // rax
  struct _TP_WORK *v7; // r14
  PTP_WORK v8; // rsi
  DWORD LastError; // ebx

  v4 = operator new(0x10u, (const std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 == nullptr )
    return nullptr;
  *v4 = 0;
  v4[1] = 0;
  ThreadpoolWork = CreateThreadpoolWork(
                     Vml::VmNewThreadpool::FastDispatchWorkCallback,
                     v4,
                     (PTP_CALLBACK_ENVIRON)((char *)this + 24));
  v7 = (struct _TP_WORK *)v5[1];
  v8 = ThreadpoolWork;
  if ( v7 != nullptr )
  {
    LastError = GetLastError();
    CloseThreadpoolWork(v7);
    SetLastError(LastError);
  }
  v5[1] = v8;
  if ( v8 == nullptr )
  {
    operator delete(v5);
    return nullptr;
  }
  *v5 = a2;
  return v5;
}


// ==================== 0x18000c838: ?DecrementContainedObjectCount@VmSharableObject@Vml@@AEAAXXZ ====================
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
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000c92c: ?DecrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000ca44: ?DecrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000cba0: ?DeleteFastDispatchContext@VmNewThreadpool@Vml@@EEAAXPEAX@Z ====================
void __fastcall Vml::VmNewThreadpool::DeleteFastDispatchContext(Vml::VmNewThreadpool *this, _QWORD *a2)
{
  struct _TP_WORK *v2; // rcx

  if ( a2 != nullptr )
  {
    v2 = (struct _TP_WORK *)a2[1];
    if ( v2 != nullptr )
      CloseThreadpoolWork(v2);
    operator delete(a2);
  }
}


// ==================== 0x18000cbdc: ?DestroyApertures@DebugDevice@@AEAAXXZ ====================
void __fastcall DebugDevice::DestroyApertures(DebugDevice *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rdi
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
  if ( this != (DebugDevice *)-416LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v3 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  *((_QWORD *)this + 40) = 0;
  v4 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = 0;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  *((_QWORD *)this + 41) = 0;
  v5 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_QWORD *)this + 42) = 0;
  *((_QWORD *)this + 43) = 0x8000000000000000uLL;
  *((_QWORD *)this + 44) = 0x8000000000000000uLL;
  *((_QWORD *)this + 45) = 0x8000000000000000uLL;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
}


// ==================== 0x18000ccd0: ?Dispatch@VmNewThreadpool@Vml@@EEAAXV?$unique_ptr@VVmDispatchContext@Vml@@U?$default_delete@VVmDispatchContext@Vml@@@std@@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
BOOL __fastcall Vml::VmNewThreadpool::Dispatch(__int64 a1, PVOID *a2)
{
  BOOL result; // eax
  _BYTE pExceptionObject[24]; // [rsp+20h] [rbp-38h] BYREF
  PVOID *v5; // [rsp+38h] [rbp-20h]

  v5 = a2;
  result = TrySubmitThreadpoolCallback(
             Vml::VmNewThreadpool::DispatchSimpleCallback,
             *a2,
             (PTP_CALLBACK_ENVIRON)(a1 + 24));
  if ( !result )
  {
    std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
    throw (std::bad_alloc *)pExceptionObject;
  }
  *a2 = nullptr;
  return result;
}


// ==================== 0x18000cd50: ?DispatchSimpleCallback@VmNewThreadpool@Vml@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmNewThreadpool::DispatchSimpleCallback(PTP_CALLBACK_INSTANCE Instance, _QWORD **Context)
{
  Vml::VmSharableObject *v3; // rcx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  (*(void (__fastcall **)(_QWORD *))(*Context[2] + 48LL))(Context[2]);
  v3 = (Vml::VmSharableObject *)Context[2];
  Context[2] = nullptr;
  if ( v3 != nullptr )
    Vml::VmSharableObject::DecrementUserCount(v3);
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
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 32LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  ((void (__fastcall *)(_QWORD **, __int64))**Context)(Context, 1);
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}


// ==================== 0x18000ce10: ?DissociateIoHandler@VmNewThreadpool@Vml@@EEAAXPEAVVmCompletionHandlerIo@2@@Z ====================
void __fastcall Vml::VmNewThreadpool::DissociateIoHandler(
        Vml::VmNewThreadpool *this,
        struct Vml::VmCompletionHandlerIo *a2)
{
  struct _TP_IO *v2; // rcx

  v2 = *((struct _TP_IO **)a2 + 13);
  if ( _InterlockedExchange64((volatile __int64 *)a2 + 13, 0) != 0 )
    CloseThreadpoolIo(v2);
}


// ==================== 0x18000ce40: ?EnableOptimizations@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::EnableOptimizations(VirtualDeviceBaseLegacy *this, enum VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 7;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x18000ceb0: ?FastDispatch@VmNewThreadpool@Vml@@EEAAXPEAVVmDelegate@2@PEAX@Z ====================
void __fastcall Vml::VmNewThreadpool::FastDispatch(
        Vml::VmNewThreadpool *this,
        struct Vml::VmDelegate *a2,
        PTP_WORK *a3)
{
  Vml::VmSharableObject::AddUserInternal(a2, a2);
  SubmitThreadpoolWork(a3[1]);
}


// ==================== 0x18000cee0: ?FastDispatchWorkCallback@VmNewThreadpool@Vml@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmNewThreadpool::FastDispatchWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Vml::VmSharableObject **Context,
        PTP_WORK Work)
{
  Vml::VmSharableObject *v3; // rbx
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = *Context;
  (*(void (__fastcall **)(Vml::VmSharableObject *, _QWORD, PTP_WORK))(*(_QWORD *)*Context + 48LL))(*Context, 0, Work);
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
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 32LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  Vml::VmSharableObject::DecrementUserCount(v3);
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}


// ==================== 0x18000cf90: ?FinishDisableOptimizations@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FinishDisableOptimizations(
        VirtualDeviceBaseLegacy *this,
        VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 6;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x18000d000: ?FinishReservingResources@VirtualDeviceBaseLegacy@@UEAAJH@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FinishReservingResources(VirtualDeviceBaseLegacy *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}


// ==================== 0x18000d068: ?FlushReads@DebugDevice@@AEAAXXZ ====================
void __fastcall DebugDevice::FlushReads(DebugDevice *this)
{
  SOCKET v2; // rax
  struct timeval timeout; // [rsp+30h] [rbp-238h] BYREF
  fd_set readfds; // [rsp+40h] [rbp-228h] BYREF

  memset_0(&readfds, 0, sizeof(readfds));
  if ( *((_DWORD *)this + 131) == 0 )
  {
    WaitForSingleObjectEx(*((HANDLE *)this + 66), 0, true);
    if ( *((_DWORD *)this + 131) == 0 )
    {
      do
      {
        v2 = *((_QWORD *)this + 49);
        timeout.tv_sec = 0;
        timeout.tv_usec = 0;
        readfds.fd_array[0] = v2;
        readfds.fd_count = 1;
      }
      while ( select(0, &readfds, nullptr, nullptr, &timeout) == 1
           && recvfrom(*((_QWORD *)this + 49), *((char **)this + 63), 1462, 0, nullptr, nullptr) != -1 );
    }
  }
}


// ==================== 0x18000d170: ?FreeReservedResources@VirtualDeviceBaseLegacy@@UEAAJXZ ====================
__int64 __fastcall VirtualDeviceBaseLegacy::FreeReservedResources(VirtualDeviceBaseLegacy *this)
{
  struct _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  if ( v1 != nullptr )
    LeaveCriticalSection(v1);
  return 0;
}


// ==================== 0x18000d1d8: ?GetDebugStatus@DebugDevice@@AEAA_KXZ ====================
unsigned __int64 __fastcall DebugDevice::GetDebugStatus(DebugDevice *this)
{
  unsigned __int64 v1; // rsi
  void *v3; // rcx

  v1 = *((_QWORD *)this + 46);
  if ( v1 == 0 )
  {
    if ( WaitForSingleObjectEx(*((HANDLE *)this + 66), 0, true) == 0 )
    {
      if ( this != (DebugDevice *)-416LL )
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
      v3 = *((void **)this + 40);
      if ( v3 != nullptr )
      {
        memcpy_0(v3, *((const void **)this + 63), *((unsigned int *)this + 130));
        v1 = ((unsigned __int64)*((unsigned __int16 *)this + 260) << 16) | 4;
      }
      if ( this != (DebugDevice *)-416LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    }
    DebugDevice::LaunchAsyncRead(this);
  }
  *((_QWORD *)this + 46) = 0;
  return v1;
}


// ==================== 0x18000d2a0: ?GetDependencies@?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@UIVmManagementAccess@@UIVmProcessorServices@@@@UEAAJPEAUIVirtualDeviceRepository@@PEAIPEAPEAU_GUID@@1@Z ====================
__int64 __fastcall ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>::GetDependencies(
        ServiceDependencies<struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmManagementAccess, struct IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy> *this,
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
  v8 = (_GUID *)CoTaskMemAlloc(0x40u);
  if ( v8 != nullptr )
  {
    v9 = v8;
    do
      *v9++ = 0;
    while ( v9 != &v8[4] );
    v10 = 0;
    v11 = &Details::ServiceList<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Optional;
    v12 = 0;
    v13 = (_GUID *)&Details::ServiceList<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::IID;
    do
    {
      v14 = *v13;
      if ( *v11 != 0 )
        v15 = v10 - v12 + 3;
      else
        v15 = v10++;
      ++v12;
      ++v11;
      ++v13;
      v8[v15] = v14;
    }
    while ( v12 < 4 );
    *a3 = 4;
    *a4 = v8;
    *a5 = v10;
  }
  else
  {
    v5 = 0x8007000E;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"onecore\\internal\\vm\\inc\\private\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL);
  }
  return v5;
}


// ==================== 0x18000d37c: ?GuidToString@CommonUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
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


// ==================== 0x18000d888: ?GuidToString@Vml@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Vml::GuidToString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1,
        unsigned int *a2,
        unsigned __int16 a3)
{
  unsigned __int16 v5; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v6; // rdi
  _OWORD *v7; // rcx
  _QWORD v9[4]; // [rsp+30h] [rbp-38h] BYREF

  *(_OWORD *)a1 = 0;
  *((_QWORD *)a1 + 2) = 0;
  *((_QWORD *)a1 + 3) = 7;
  *(_WORD *)a1 = 0;
  std::wstring::resize(a1, 0x24u, a3);
  v6 = a1;
  if ( *((_QWORD *)a1 + 3) > 7u )
    v6 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  CommonUtilities::GuidToString((__int64)v9, a2, v5);
  v7 = v9;
  if ( v9[3] > 7u )
    v7 = (_OWORD *)v9[0];
  *(_OWORD *)v6 = *v7;
  *((_OWORD *)v6 + 1) = v7[1];
  *((_OWORD *)v6 + 2) = v7[2];
  *((_OWORD *)v6 + 3) = v7[3];
  *((_QWORD *)v6 + 8) = *((_QWORD *)v7 + 8);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v9);
  return a1;
}


// ==================== 0x18000d970: ?HandleCompletion@?$VmCompletionHandlerIoMethodCaller@VDebugDevice@@@Vml@@MEAAXHK_KPEAU_OVERLAPPED@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmCompletionHandlerIoMethodCaller<DebugDevice>::HandleCompletion(
        Vml::VmCompletionHandlerIoMethodCaller<DebugDevice> *this,
        unsigned int a2)
{
  (*((void (__fastcall **)(__int64, _QWORD))this + 15))(
    *((int *)this + 32)
  + 8LL
  + *((_QWORD *)this + 14)
  + *(int *)(*((int *)this + 33) + *(_QWORD *)(*((_QWORD *)this + 14) + 8LL)),
    a2);
}


// ==================== 0x18000d9d8: ?IncrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
        (const char *)retaddr);
    v6 = v1 & 0xFF000000 | (v1 + 1) & 0xFFFFFF;
    v11 = __PAIR64__(HIDWORD(v1), v6);
    if ( v4 == 0 )
    {
      if ( (HIDWORD(v1) & 0xFFFFFF) == 0xFFFFFF )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xBBA,
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      v7 = (const char *)(HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF);
      HIDWORD(v11) = HIDWORD(v1) & 0xFF000000 | (HIDWORD(v1) + 1) & 0xFFFFFF;
      if ( (v1 & 0xFFFFFF00000000LL) == 0 )
      {
        if ( (HIDWORD(v1) & 0xFF000000) == 0xFF000000 )
          wil::details::in1diag3::_FailFast_Unexpected(
            retaddr,
            (void *)0xBC1,
            (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000db5c: ?IncrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000dc90: ?Initialize@?$Mixin@V?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@UIVmManagementAccess@@UIVmProcessorServices@@@@@ConfigRepositoryAccess@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
__int64 __fastcall ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>>::Initialize(
        ConfigRepositoryAccess::Mixin<class ServiceDependencies<struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmManagementAccess, struct IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>> *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  const char *v7; // r9
  __int64 v8; // rcx
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
         this,
         a2,
         a3,
         a4);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x196,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v10);
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = *((_QWORD *)this + 32);
    *((_QWORD *)this + 32) = a2;
    if ( v8 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x19C,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
                           v7);
  }
  return result;
}


// ==================== 0x18000dd0c: ?Initialize@?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@UIVmManagementAccess@@UIVmProcessorServices@@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>::Initialize(
        ServiceDependencies<struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmManagementAccess, struct IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy> *this,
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

  v7 = (__int64 *)((char *)this + 224);
  v22 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    v12 = &Details::ServiceList<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Optional;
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
      v16 = v14(
              v13,
              &Details::ServiceList<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::IID[16 * v11],
              v7);
      v9 = v16;
      if ( v16 < 0 && (v16 != -2147467262 || *v12 == 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x93,
          (__int64)"onecore\\internal\\vm\\inc\\private\\VirtualDeviceServices.h",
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
    while ( v11 < 4 );
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v9 = VirtualDeviceBaseLegacy::Initialize(this, a2, a3, a4);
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
      (__int64)"onecore\\internal\\vm\\inc\\private\\VirtualDeviceServices.h",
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
      (__int64)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
}


// ==================== 0x18000ded4: ?Initialize@VirtualDeviceBase@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualDeviceBase::Initialize(
        VirtualDeviceBase *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  unsigned __int16 v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rax
  void *v9; // r12
  void **v10; // rdi
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rsi
  char *v13; // r14
  size_t v14; // rbx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // r8
  unsigned __int16 *v17; // r14
  size_t v18; // rbx
  char *v19; // rcx
  char *v20; // r8
  char *v21; // rcx
  int v22; // eax
  unsigned __int16 v23; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // rax
  const char *v25; // r9
  __int64 result; // rax
  unsigned __int64 v27; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v28[32]; // [rsp+28h] [rbp-70h] BYREF
  void *Src; // [rsp+48h] [rbp-50h]
  __int128 v30; // [rsp+50h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Src = nullptr;
  try
  {
    v6 = (*(__int64 (**)(void))(*(_QWORD *)a2 + 88LL))();
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v27);
    v8 = Vml::GuidToString(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
           (unsigned int *)this + 18,
           v7);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 8), v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    v9 = Src;
    v10 = (void **)((char *)this + 40);
    v11 = -1;
    do
      ++v11;
    while ( *((_WORD *)Src + v11) != 0 );
    v12 = *((_QWORD *)this + 8);
    if ( v11 > v12 )
    {
      v15 = 0x7FFFFFFFFFFFFFFELL;
      if ( v11 > 0x7FFFFFFFFFFFFFFELL )
        std::_Xlen_string();
      if ( (v11 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v16 = v12 >> 1;
        if ( v12 <= 0x7FFFFFFFFFFFFFFELL - (v12 >> 1) )
        {
          v15 = v16 + v12;
          if ( (v11 | 7) >= v16 + v12 )
            v15 = v11 | 7;
        }
      }
      v27 = v15;
      v17 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)v15, &v27);
      *((_QWORD *)this + 7) = v11;
      *((_QWORD *)this + 8) = v27;
      v18 = v11;
      memcpy_0(v17, v9, v18 * 2);
      v17[v18] = 0;
      if ( v12 > 7 )
      {
        v19 = (char *)*v10;
        if ( 2 * v12 + 2 >= 0x1000 )
        {
          v20 = *((char **)v19 - 1);
          v21 = (char *)(v19 - v20);
          if ( (unsigned __int64)(v21 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v21, 2 * v12 + 41);
            __debugbreak();
          }
          v19 = v20;
        }
        operator delete(v19);
      }
      *v10 = v17;
    }
    else
    {
      v13 = (char *)this + 40;
      if ( v12 > 7 )
        v13 = (char *)*v10;
      *((_QWORD *)this + 7) = v11;
      v14 = 2 * v11;
      memmove_0(v13, v9, v14);
      *(_WORD *)&v13[v14] = 0;
    }
    v30 = 0;
    v22 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &v30,
            (char *)this + 88);
    if ( v22 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
        (const char *)(unsigned int)v22,
        v27);
    v24 = Vml::GuidToString(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28,
            (unsigned int *)this + 22,
            v23);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 104), v24);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v28);
    if ( Src != nullptr )
      SysFreeString((BSTR)Src);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x9F,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
                           v25);
  }
  return result;
}


// ==================== 0x18000e130: ?Initialize@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::Initialize(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  const char *v7; // r9
  __int64 v8; // rdx
  unsigned int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v5 = VirtualDeviceBase::Initialize(this, a2, a3, a4);
  if ( v5 < 0 )
  {
    try
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x2DD,
        (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
        (const char *)(unsigned int)v5,
        v9);
    }
    catch ( ... )
    {
      *(_DWORD *)(v8 + 32) = wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x2E2,
                               (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
                               v7);
      return v9;
    }
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 2;
  return 0;
}


// ==================== 0x18000e190: ?InnerAddRef@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<DebugDevice>::InnerAddRef(Vml::VmComClassObject<DebugDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<DebugDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}


// ==================== 0x18000e1c0: ?InnerQueryInterface@DebugDevice@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall DebugDevice::InnerQueryInterface(DebugDevice *this, const _GUID *a2, void **a3)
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
    else
    {
      if ( a2->Data1 != 0x4B1AF7Cu
        || a2->Data2 != 0x5865u
        || a2->Data3 != 0x4AA8u
        || *(_QWORD *)a2->Data4 != 0xBA81088943765196uLL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 288;
    }
    this = (DebugDevice *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(DebugDevice *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x18000e270: ?InnerRelease@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<DebugDevice>::InnerRelease(Vml::VmComClassObject<DebugDevice> *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (Vml::VmComClassObject<DebugDevice> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(Vml::VmComClassObject<DebugDevice> *))(*(_QWORD *)this + 40LL))(this);
}


// ==================== 0x18000e2b0: ?IoCompletionCallback@VmNewThreadpool@Vml@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z ====================
void __fastcall Vml::VmNewThreadpool::IoCompletionCallback(
        PTP_CALLBACK_INSTANCE Instance,
        Vml::VmSharableObject *Context,
        PVOID Overlapped,
        ULONG IoResult,
        ULONG_PTR NumberOfBytesTransferred)
{
  (*(void (__fastcall **)(Vml::VmSharableObject *, bool, _QWORD, ULONG_PTR, PVOID))(*(_QWORD *)Context + 48LL))(
    Context,
    IoResult == 0,
    IoResult,
    NumberOfBytesTransferred,
    Overlapped);
  Vml::VmSharableObject::DecrementUserCount(Context);
}


// ==================== 0x18000e2f4: ?LaunchAsyncRead@DebugDevice@@AEAAEXZ ====================
char __fastcall DebugDevice::LaunchAsyncRead(DebugDevice *this)
{
  char v1; // bp
  bool v2; // zf
  struct _RTL_CRITICAL_SECTION *v4; // rsi
  _DWORD *v5; // rax
  _DWORD *v6; // rax
  struct _WSABUF Buffers; // [rsp+50h] [rbp-38h] BYREF
  DWORD Flags; // [rsp+60h] [rbp-28h] BYREF
  DWORD NumberOfBytesRecvd; // [rsp+64h] [rbp-24h] BYREF

  NumberOfBytesRecvd = 0;
  v1 = 0;
  v2 = *((_DWORD *)this + 131) == 0;
  Buffers = 0;
  if ( v2 )
  {
    v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
    if ( this != (DebugDevice *)-416LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    if ( *((_DWORD *)this + 131) == 0 )
    {
      v1 = 1;
      Buffers.buf = *((CHAR **)this + 63);
      v5 = *((_DWORD **)this + 42);
      Buffers.len = 1462;
      *((_DWORD *)this + 131) = 1;
      if ( v5 != nullptr )
        *v5 = 0;
    }
    if ( v4 != nullptr )
      LeaveCriticalSection(v4);
    if ( v1 != 0 )
    {
      Flags = 0;
      DebugDevice::m_TargetLen = 16;
      *(_OWORD *)((char *)this + 536) = 0;
      *(_OWORD *)((char *)this + 552) = 0;
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 82) + 56LL))(
        *((_QWORD *)this + 82),
        (char *)this + 568);
      if ( WSARecvFrom(
             *((_QWORD *)this + 49),
             &Buffers,
             1u,
             &NumberOfBytesRecvd,
             &Flags,
             &DebugDevice::m_Target,
             &DebugDevice::m_TargetLen,
             (LPWSAOVERLAPPED)((char *)this + 536),
             nullptr) == -1
        && WSAGetLastError() != 997 )
      {
        if ( v4 != nullptr )
          EnterCriticalSection(v4);
        v6 = *((_DWORD **)this + 42);
        if ( v6 != nullptr )
          *v6 = 1;
        *((_DWORD *)this + 131) = 0;
        if ( v4 != nullptr )
          LeaveCriticalSection(v4);
        (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 82) + 64LL))(
          *((_QWORD *)this + 82),
          (char *)this + 568);
      }
    }
  }
  return v1;
}


// ==================== 0x18000e4c8: ?LogDeviceError@VirtualDeviceBaseLegacy@@QEAAXAEBU_EVENT_DESCRIPTOR@@@Z ====================
void __fastcall VirtualDeviceBaseLegacy::LogDeviceError(VirtualDeviceBaseLegacy *this, const _EVENT_DESCRIPTOR *a2)
{
  const unsigned __int16 *v2; // r8
  const unsigned __int16 *v3; // rbx
  char *v4; // rsi
  struct _VML_ETW_TRACE *v5; // rdi
  unsigned int v6; // edx
  const _GUID *v7; // r8
  const unsigned __int16 *v8; // r9
  unsigned int v9[2]; // [rsp+40h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-50h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-48h] BYREF
  char *v12; // [rsp+60h] [rbp-38h]
  int v13; // [rsp+68h] [rbp-30h]
  int v14; // [rsp+6Ch] [rbp-2Ch]
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+70h] [rbp-28h] BYREF

  v2 = (const unsigned __int16 *)((char *)this + 184);
  if ( *((_QWORD *)this + 26) > 7u )
    v2 = *(const unsigned __int16 **)v2;
  v3 = (const unsigned __int16 *)((char *)this + 40);
  v4 = (char *)this + 72;
  if ( *((_QWORD *)this + 8) > 7u )
    v3 = *(const unsigned __int16 **)v3;
  v5 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v15, &v10, v2);
    v14 = 0;
    v9[1] = 15;
    v12 = v4;
    v13 = 16;
    VmCreateDataDescriptor(&UserData, v9, v3);
    EventWrite(*((_QWORD *)v5 + 2), &MSVM_VDEV_MAJOR_VERSION_MISMATCH, 3u, &UserData);
    VmEventReportCommon(&MSVM_VDEV_MAJOR_VERSION_MISMATCH, v6, v7, v8, 3u, &UserData, v9);
  }
}


// ==================== 0x18000e5d0: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000e5f0: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>(
    this,
    (void *)0xDE8,
    (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
    nullptr,
    nullptr,
    retaddr,
    v6);
  return v4;
}


// ==================== 0x18000e630: ?NotifyMsrRead@DebugDevice@@UEAAJIIPEA_KPEAJ@Z ====================
__int64 __fastcall DebugDevice::NotifyMsrRead(DebugDevice *this, __int64 a2, int a3, unsigned __int64 *a4, int *a5)
{
  unsigned __int64 DebugStatus; // rax

  DebugStatus = 0;
  *a5 = 0;
  if ( a3 == 1073742065 )
    goto LABEL_7;
  if ( a3 == 1073742066 )
  {
    DebugStatus = DebugDevice::GetDebugStatus((DebugDevice *)((char *)this - 288));
    goto LABEL_17;
  }
  if ( a3 == 1073742067 || (unsigned int)(a3 - 1073742068) < 2 )
  {
LABEL_7:
    if ( a3 != 1073742065 )
    {
      if ( a3 != 1073742066 )
      {
        if ( a3 != 1073742067 )
        {
          if ( a3 != 1073742068 )
          {
            if ( a3 == 1073742069 )
              DebugStatus = *((_QWORD *)this + 9);
          }
          else
          {
            DebugStatus = *((_QWORD *)this + 7);
          }
        }
        else
        {
          DebugStatus = *((_QWORD *)this + 8);
        }
      }
      else
      {
        DebugStatus = *((_QWORD *)this + 10);
      }
    }
    else
    {
      DebugStatus = *((_QWORD *)this + 11);
    }
  }
  else
  {
    *a5 = -1073741790;
  }
LABEL_17:
  *a4 = DebugStatus;
  return 0;
}


// ==================== 0x18000e6d0: ?NotifyMsrWrite@DebugDevice@@UEAAJII_KPEAJ@Z ====================
__int64 __fastcall DebugDevice::NotifyMsrWrite(
        DebugDevice *this,
        unsigned int a2,
        int a3,
        unsigned __int64 a4,
        int *a5)
{
  int v9; // eax

  *a5 = 0;
  switch ( a3 )
  {
    case 1073742065:
      v9 = DebugDevice::SetDebugControl((DebugDevice *)((char *)this - 288), a2, a4);
      break;
    case 1073742067:
      v9 = DebugDevice::SetSendBuffer((DebugDevice *)((char *)this - 288), a4);
      break;
    case 1073742068:
      v9 = DebugDevice::SetRecvBuffer((DebugDevice *)((char *)this - 288), a4);
      break;
    case 1073742069:
      v9 = DebugDevice::SetPendingBuffer((DebugDevice *)((char *)this - 288), a4);
      break;
    default:
LABEL_11:
      *a5 = -1073741790;
      return 0;
  }
  if ( v9 < 0 )
    goto LABEL_11;
  return 0;
}


// ==================== 0x18000e75c: ?NotifyUnprepared@VmSharableObject@Vml@@AEAAXXZ ====================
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
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000e810: ?GetDelegateThreadState@VmModuleBase@Vml@@UEAAPEAXXZ ====================
void *__fastcall Vml::VmModuleBase::GetDelegateThreadState(Vml::VmModuleBase *this)
{
  return nullptr;
}


// ==================== 0x18000e820: ?OnAddRefBounce@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x192D,
    (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
    v1);
}


// ==================== 0x18000e860: ?OnFirstContainedObjectAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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
            (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x18000e914: ?OnFirstUserAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x18000e9a0: ?OnIoCompletion@DebugDevice@@AEAAXHK_KPEAU_OVERLAPPED@@@Z ====================
void __fastcall DebugDevice::OnIoCompletion(DebugDevice *this, int a2, __int64 a3, __int64 a4)
{
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  _DWORD *v8; // rax

  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
  if ( this != (DebugDevice *)-416LL )
    EnterCriticalSection(v4);
  *((_DWORD *)this + 131) = 0;
  if ( a2 != 0 )
  {
    *((_DWORD *)this + 130) = a4;
    DebugDevice::m_IsHostFound = 1;
    *((struct sockaddr *)this + 25) = DebugDevice::m_Target;
  }
  v8 = *((_DWORD **)this + 42);
  if ( v8 != nullptr )
    *v8 = 1;
  if ( a2 != 0 && a4 != 0 )
    SetEvent(*((HANDLE *)this + 66));
  WakeAllConditionVariable((PCONDITION_VARIABLE)this + 57);
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
}


// ==================== 0x18000ea70: ?OnLastUserRemoved@VmSharableObject@Vml@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmSharableObject::OnLastUserRemoved(Vml::VmSharableObject *this, const type_info *a2, __int64 a3)
{
  Vml::VmSharableObject *v3; // rdi
  unsigned int v4; // ebx
  signed __int64 v5; // rbx
  bool v6; // zf
  signed __int64 v7; // rax
  Vml::VmSharableObject *v8; // rbx
  Vml::VmSharableObject *v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  signed __int64 v11; // [rsp+40h] [rbp+8h]

  v3 = this;
  v4 = BYTE3(*((_QWORD *)this + 2)) & 7;
  if ( v4 == 5 )
  {
    if ( (*((_QWORD *)this + 2) & 0x10000000) != 0 )
      goto LABEL_12;
    v5 = *((_QWORD *)this + 2);
    (*(void (__fastcall **)(Vml::VmSharableObject *))(*(_QWORD *)this + 16LL))(this);
    do
    {
      HIDWORD(v11) = HIDWORD(v5);
      LODWORD(v11) = v5 & 0xF8FFFFFF | 0x6000000;
      v7 = _InterlockedCompareExchange64((volatile signed __int64 *)v3 + 2, v11, v5);
      v6 = v5 == v7;
      v5 = v7;
    }
    while ( !v6 );
    this = v3;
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
  wil::details::in1diag3::Log_Hr(retaddr, a2, a3, (const char *)0x8000FFFFLL);
  if ( (unsigned int)VmlIsDebugTraceEnabled(0) != 0 )
    VmlDebugTrace(
      0,
      L"%hs(%u) : unexpected integer value : %hs == %d\n",
      "onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
      3560,
      "lifecycleState",
      v4);
LABEL_12:
  v8 = *((Vml::VmSharableObject **)v3 + 3);
  if ( v8 != nullptr )
  {
    *((_QWORD *)v3 + 3) = 0;
    do
    {
      Vml::VmSharableObject::DecrementUserCount(v8);
      v9 = *((Vml::VmSharableObject **)v8 + 4);
      *((_QWORD *)v8 + 4) = *((_QWORD *)v3 + 3);
      *((_QWORD *)v3 + 3) = v8;
      v8 = v9;
    }
    while ( v9 != nullptr );
  }
}


// ==================== 0x18000eb80: ?OnReleaseUnderflow@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    (void *)0x196F,
    (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
    v1);
}


// ==================== 0x18000ebc0: ?OpenShared@VmThreadpool@Vml@@SAPEAV12@XZ ====================
// Hidden C++ exception states: #wind=1
static Vml::VmThreadpool *__fastcall Vml::VmThreadpool::OpenShared()
{
  volatile Vml::VmThreadpool *volatile v0; // rbx
  const char *v1; // r9
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  __int64 v5; // rcx
  const type_info *v6; // rdx
  Vml::VmSharableObject *v7; // rcx
  signed __int64 v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  AcquireSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  v0 = Vml::VmThreadpool::gm_Shared;
  if ( Vml::VmThreadpool::gm_Shared != nullptr )
  {
    v1 = (const char *)*(int *)(*((_QWORD *)Vml::VmThreadpool::gm_Shared + 1) + 4LL);
    v2 = *(_QWORD *)((char *)Vml::VmThreadpool::gm_Shared + (_QWORD)v1 + 24);
    while ( 1 )
    {
      v3 = v2;
      if ( (v2 & 0x7000000) == 0x2000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xCD5,
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
          v1);
      HIDWORD(v8) = HIDWORD(v2);
      if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
        break;
      LODWORD(v8) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)((char *)v0 + (_QWORD)v1 + 24), v8, v2);
      if ( v2 == v3 )
        goto LABEL_7;
    }
    Vml::VmThreadpool::gm_Shared = nullptr;
  }
  try
  {
    v0 = (volatile Vml::VmThreadpool *volatile)operator new(0xB8u);
    memset_0(v0, 0, 0xB8u);
    *((_QWORD *)v0 + 1) = &Vml::VmNewThreadpool::`vbtable';
    Vml::VmSharableObject::VmSharableObject((volatile Vml::VmThreadpool *volatile)((char *)v0 + 104));
    *(_QWORD *)v0 = &Vml::VmThreadpool::`vftable'{for `Vml::VmDispatcher'};
    *(_QWORD *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8) = &Vml::VmThreadpool::`vftable'{for `Vml::VmSharableObject'};
    *(_QWORD *)v0 = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmDispatcher'};
    *(_QWORD *)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8) = &Vml::VmNewThreadpool::`vftable'{for `Vml::VmSharableObject'};
    v5 = *(int *)(*((_QWORD *)v0 + 1) + 4LL);
    v6 = (const type_info *)(unsigned int)(v5 - 96);
    *(_DWORD *)((char *)v0 + v5 + 4) = (_DWORD)v6;
    *((_QWORD *)v0 + 2) = 0;
    *((_DWORD *)v0 + 6) = 3;
    *((_QWORD *)v0 + 4) = 0;
    *((_QWORD *)v0 + 5) = 0;
    *((_QWORD *)v0 + 6) = 0;
    *((_QWORD *)v0 + 7) = 0;
    *((_QWORD *)v0 + 8) = 0;
    *((_QWORD *)v0 + 9) = 0;
    *((_DWORD *)v0 + 20) = 0;
    *((_DWORD *)v0 + 21) = 1;
    *((_DWORD *)v0 + 22) = 72;
    v7 = (volatile Vml::VmThreadpool *volatile)((char *)v0 + *(int *)(*((_QWORD *)v0 + 1) + 4LL) + 8);
  }
  catch ( ... )
  {
    ReleaseSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
    return nullptr;
  }
  Vml::VmSharableObject::AddUserInternal(v7, v6);
  Vml::VmThreadpool::gm_Shared = v0;
LABEL_7:
  ReleaseSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  return v0;
}


// ==================== 0x18000edbc: ?OpenSocket@DebugDevice@@AEAAJUin_addr@@EPEAG@Z ====================
__int64 __fastcall DebugDevice::OpenSocket(DebugDevice *this, in_addr a2, char a3, unsigned __int16 *a4)
{
  SOCKET v8; // rax
  u_short v9; // cx
  u_short v10; // ax
  SOCKET v11; // rcx
  SOCKET v12; // rcx
  int v13; // eax
  signed int v14; // ebx
  const unsigned __int16 *v15; // r8
  struct _VML_ETW_TRACE *v16; // r14
  unsigned int v17; // edx
  const _GUID *v18; // r8
  const unsigned __int16 *v19; // r9
  SOCKET v20; // rcx
  int Error; // eax
  char optval[8]; // [rsp+40h] [rbp-49h] BYREF
  struct sockaddr name; // [rsp+48h] [rbp-41h] BYREF
  _OWORD v25[2]; // [rsp+58h] [rbp-31h] BYREF
  int namelen[2]; // [rsp+78h] [rbp-11h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+80h] [rbp-9h] BYREF
  unsigned __int16 *v28; // [rsp+90h] [rbp+7h]
  __int64 v29; // [rsp+98h] [rbp+Fh]

  *(_DWORD *)optval = 0;
  name = 0;
  v25[0] = 0;
  LOWORD(v25[0]) = 0;
  v25[1] = _xmm;
  v8 = WSASocketW(2, 2, 17, nullptr, 0, 1u);
  *((_QWORD *)this + 49) = v8;
  if ( v8 == -1 || (*(_DWORD *)optval = 1, setsockopt(v8, 0xFFFF, -5, optval, 4) == -1) )
  {
LABEL_16:
    Error = WSAGetLastError();
    v14 = Error;
    if ( Error > 0 )
      v14 = (unsigned __int16)Error | 0x80070000;
    goto LABEL_18;
  }
  v9 = *a4;
  *(_QWORD *)&name.sa_data[6] = 0;
  name.sa_family = 2;
  *(in_addr *)&name.sa_data[2] = a2;
  v10 = htons(v9);
  v11 = *((_QWORD *)this + 49);
  *(_WORD *)name.sa_data = v10;
  if ( bind(v11, &name, 16) != -1
    || a3 != 0 && *a4 != 0 && (v12 = *((_QWORD *)this + 49), *(_WORD *)name.sa_data = 0, bind(v12, &name, 16) != -1) )
  {
    v14 = 0;
    if ( a3 == 0 )
      goto LABEL_20;
    v20 = *((_QWORD *)this + 49);
    namelen[0] = 16;
    if ( getsockname(v20, &name, namelen) != -1 )
    {
      *a4 = ntohs(*(u_short *)name.sa_data);
      goto LABEL_20;
    }
    goto LABEL_16;
  }
  v13 = WSAGetLastError();
  v14 = v13;
  if ( v13 > 0 )
    v14 = (unsigned __int16)v13 | 0x80070000;
  v15 = (const unsigned __int16 *)((char *)this + 64);
  if ( *((_QWORD *)this + 11) > 7u )
    v15 = *(const unsigned __int16 **)v15;
  v16 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    v28 = a4;
    namelen[1] = 6;
    v29 = 2;
    VmCreateDataDescriptor(&UserData, (unsigned int *)namelen, v15);
    EventWrite(*((_QWORD *)v16 + 2), &VMWP_VDEV_DEBUG_PORT_IN_USE, 2u, &UserData);
    VmEventReportCommon(&VMWP_VDEV_DEBUG_PORT_IN_USE, v17, v18, v19, 2u, &UserData, (const unsigned int *)namelen);
  }
LABEL_18:
  if ( v14 < 0 )
  {
    closesocket(*((_QWORD *)this + 49));
    *((_QWORD *)this + 49) = -1;
  }
LABEL_20:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v25);
  return (unsigned int)v14;
}


// ==================== 0x18000f050: ?Pause@DebugDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall DebugDevice::Pause(DebugDevice *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  if ( this != (DebugDevice *)-392LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 392));
  if ( *((_DWORD *)this + 125) != 0 )
  {
    CancelIoEx(*((HANDLE *)this + 46), (LPOVERLAPPED)this + 16);
    while ( *((_DWORD *)this + 125) != 0 )
      SleepConditionVariableCS((PCONDITION_VARIABLE)this + 54, (PCRITICAL_SECTION)((char *)this + 392), 0xFFFFFFFF);
  }
  if ( this != (DebugDevice *)-392LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 392));
  return 0;
}


// ==================== 0x18000f140: ?PostReset@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::PostReset(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x18000f1b0: ?PowerOff@DebugDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall DebugDevice::PowerOff(DebugDevice *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 4;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  DebugDevice::Cleanup((SOCKET *)this - 3, 0);
  return 0;
}


// ==================== 0x18000f230: ?PowerOnCold@DebugDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall DebugDevice::PowerOnCold(DebugDevice *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi
  int v5; // edi

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  v5 = DebugDevice::Startup((DebugDevice *)((char *)this - 24), 0);
  if ( v5 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTraceEx(0x4000u, (__int64)&off_1800175E8, L"Debug: failure to startup.");
    DebugDevice::PowerOff(this, a2);
    DebugDevice::Cleanup((SOCKET *)this - 3, 1);
  }
  return (unsigned int)v5;
}


// ==================== 0x18000f300: ?PowerOnRestore@DebugDevice@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DebugDevice::PowerOnRestore(
        DebugDevice *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v6; // rbx
  int v7; // edi
  int v8; // eax
  unsigned __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h] BYREF

  v10 = 0;
  v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 5;
  if ( v6 != nullptr )
    LeaveCriticalSection(v6);
  v7 = DebugDevice::Startup((DebugDevice *)((char *)this - 24), a3 & 1);
  if ( v7 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTraceEx(0x4000u, (__int64)&off_1800175D0, L"Debug: failure to startup.");
LABEL_51:
    DebugDevice::PowerOff(this, a3);
    DebugDevice::Cleanup((SOCKET *)this - 3, 1);
    return (unsigned int)v7;
  }
  v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 0, 0);
  if ( v7 < 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTraceEx(0x4000u, (__int64)&off_1800175B8, L"Debug: failure to open runtime repository.");
    goto LABEL_51;
  }
  v11 = 0;
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
         a2,
         256,
         256,
         &v11);
  v7 = v8;
  if ( (int)(v8 + 0x80000000) >= 0 )
  {
    if ( v8 != -2147024894 )
    {
      VirtualDeviceBaseLegacy::LogDeviceError(this, (const _EVENT_DESCRIPTOR *)0x80000000LL);
LABEL_20:
      if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
        VmlDebugTraceEx(0x4000u, (__int64)&off_1800175A0, L"Debug: failure to verify VDEV version.");
      if ( a2 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
      goto LABEL_51;
    }
  }
  else if ( v8 != -2147024894 )
  {
    if ( v8 < 0 )
      goto LABEL_20;
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 192LL))(
           a2,
           L"RecvAddress",
           &v10);
    if ( v7 < 0 )
    {
      if ( a2 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
      goto LABEL_51;
    }
    if ( v10 != 0 )
    {
      v7 = DebugDevice::SetRecvBuffer((DebugDevice *)((char *)this - 24), v10);
      if ( v7 < 0 )
      {
        if ( a2 != nullptr )
          (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
        goto LABEL_51;
      }
    }
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 192LL))(
           a2,
           L"SendAddress",
           &v10);
    if ( v7 < 0 )
    {
      if ( a2 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
      goto LABEL_51;
    }
    if ( v10 != 0 )
    {
      v7 = DebugDevice::SetSendBuffer((DebugDevice *)((char *)this - 24), v10);
      if ( v7 < 0 )
      {
        if ( a2 != nullptr )
          (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
        goto LABEL_51;
      }
    }
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, unsigned __int64 *))(*(_QWORD *)a2 + 192LL))(
           a2,
           L"PendingAddress",
           &v10);
    if ( v7 < 0 )
    {
      if ( a2 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
      goto LABEL_51;
    }
    if ( v10 != 0 )
    {
      v7 = DebugDevice::SetPendingBuffer((DebugDevice *)((char *)this - 24), v10);
      if ( v7 < 0 )
      {
        if ( a2 != nullptr )
          (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
        goto LABEL_51;
      }
    }
    if ( a2 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
    *((_QWORD *)this + 43) |= 8uLL;
    return (unsigned int)v7;
  }
  v7 = 0;
  if ( a2 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64))(*(_QWORD *)a2 + 144LL))(
      a2,
      0x80000000LL,
      2147942402LL);
  return (unsigned int)v7;
}


// ==================== 0x18000f6a0: ?PrepareSelf@VmCompletionHandler@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmCompletionHandler::PrepareSelf(Vml::VmCompletionHandler *this)
{
  if ( *((_QWORD *)this + 11) == 0 )
    *((_QWORD *)this + 11) = Vml::VmThreadpool::OpenShared();
}


// ==================== 0x18000f6d0: ?QueryInterface@DebugDevice@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall DebugDevice::QueryInterface(DebugDevice *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  DebugDevice *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (DebugDevice *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return DebugDevice::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x18000f700: ?QueryInterface@DebugDevice@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall DebugDevice::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return DebugDevice::QueryInterface((DebugDevice *)(a1 - 264), a2, a3);
}


// ==================== 0x18000f720: ?QuiesceSelf@VmSharableObject@Vml@@MEAAXXZ ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
        a4);
    v4 = *((_QWORD *)this + 1);
    if ( *(_QWORD *)(v4 + 8) != 0 && (*(_QWORD *)(v4 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
        a4);
  }
}


// ==================== 0x18000f790: ?Release@DebugDevice@@UEAAKXZ ====================
unsigned int __fastcall DebugDevice::Release(DebugDevice *this)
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


// ==================== 0x18000f7e0: ?Release@DebugDevice@@WBAI@EAAKXZ ====================
unsigned int __fastcall DebugDevice::Release(__int64 a1)
{
  return DebugDevice::Release((DebugDevice *)(a1 - 264));
}


// ==================== 0x18000f800: ?Reset@DebugDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall DebugDevice::Reset(DebugDevice *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 9;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  DebugDevice::DestroyApertures((DebugDevice *)((char *)this - 24));
  return 0;
}


// ==================== 0x18000f870: ?Resume@DebugDevice@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall DebugDevice::Resume(DebugDevice *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rdi

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 6;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  if ( *((_QWORD *)this + 46) != -1 )
    DebugDevice::LaunchAsyncRead((DebugDevice *)((char *)this - 24));
  return 0;
}


// ==================== 0x18000f8ec: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x18000f910: ?Save@DebugDevice@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DebugDevice::Save(DebugDevice *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v5; // rbx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8

  v5 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (DebugDevice *)-136LL )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    LeaveCriticalSection(v5);
  }
  v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 40LL))(a2, 256);
    if ( v6 >= 0 )
    {
      v7 = 0;
      if ( *((__int64 *)this + 40) >= 0 )
        v7 = *((_QWORD *)this + 40);
      v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
             a2,
             L"RecvAddress",
             v7);
      if ( v6 >= 0 )
      {
        v8 = 0;
        if ( *((__int64 *)this + 41) >= 0 )
          v8 = *((_QWORD *)this + 41);
        v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
               a2,
               L"SendAddress",
               v8);
        if ( v6 >= 0 )
        {
          v9 = 0;
          if ( *((__int64 *)this + 42) >= 0 )
            v9 = *((_QWORD *)this + 42);
          v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const wchar_t *, __int64))(*(_QWORD *)a2 + 256LL))(
                 a2,
                 L"PendingAddress",
                 v9);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
            if ( a2 != nullptr )
              (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
          }
          else if ( a2 != nullptr )
          {
            (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
          }
        }
        else if ( a2 != nullptr )
        {
          (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
        }
      }
      else if ( a2 != nullptr )
      {
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
      }
    }
    else if ( a2 != nullptr )
    {
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
    }
  }
  else if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
  {
    VmlDebugTraceEx(0x4000u, (__int64)&off_180017588, L"Debug : failure to open runtime repository.");
  }
  return (unsigned int)v6;
}


// ==================== 0x18000fb20: ?SaveReservedResources@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::SaveReservedResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
    LeaveCriticalSection(v2);
  }
  return 2147500033LL;
}


// ==================== 0x18000fb64: ?SetDebugControl@DebugDevice@@AEAAJI_K@Z ====================
__int64 __fastcall DebugDevice::SetDebugControl(DebugDevice *this, __int64 a2, unsigned __int64 a3)
{
  unsigned int v3; // edi
  char v4; // r14
  struct _RTL_CRITICAL_SECTION *v6; // rsi
  unsigned __int64 v7; // rbp
  int v8; // ecx
  __int64 v9; // rax
  unsigned __int64 v10; // rax
  void *v11; // rcx

  v3 = 0;
  v4 = a3;
  if ( (a3 & 0xFFFC) != 0 )
    return (unsigned int)-2147467259;
  if ( (a3 & 1) != 0 )
  {
    v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
    v7 = a3 >> 16;
    if ( this != (DebugDevice *)-416LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    if ( *((_QWORD *)this + 41) == 0 )
      goto LABEL_7;
    DebugDevice::FlushReads(this);
    if ( DebugDevice::m_IsHostFound != 0 )
    {
      if ( (unsigned __int16)v7 >= 0x5B6u )
        LOWORD(v7) = 1462;
      v8 = sendto(
             *((_QWORD *)this + 49),
             *((const char **)this + 41),
             (unsigned __int16)v7,
             0,
             &DebugDevice::m_Target,
             16);
    }
    else
    {
      v8 = -1;
    }
    v9 = *((_QWORD *)this + 46);
    if ( v8 == -1 )
      v10 = v9 & 0xFFFFFFFFFFFFFFFCuLL | 2;
    else
      v10 = v9 & 0xFFFFFFFFFFFFFFFCuLL | 1;
    *((_QWORD *)this + 46) = v10;
    if ( v6 != nullptr )
      LeaveCriticalSection(v6);
  }
  if ( (v4 & 2) == 0 )
    return v3;
  if ( WaitForSingleObjectEx(*((HANDLE *)this + 66), 0x1F4u, true) != 0 )
  {
    *((_QWORD *)this + 46) &= ~4uLL;
LABEL_27:
    DebugDevice::LaunchAsyncRead(this);
    return v3;
  }
  v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
  if ( this != (DebugDevice *)-416LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v11 = *((void **)this + 40);
  if ( v11 != nullptr )
  {
    memcpy_0(v11, *((const void **)this + 63), *((unsigned int *)this + 130));
    *((_QWORD *)this + 46) = *((_DWORD *)this + 92) & 0xFFFB
                           | ((unsigned __int64)*((unsigned __int16 *)this + 260) << 16)
                           | 4;
    if ( this != (DebugDevice *)-416LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
    goto LABEL_27;
  }
LABEL_7:
  v3 = 0x80004005;
  if ( v6 != nullptr )
    LeaveCriticalSection(v6);
  return v3;
}


// ==================== 0x18000fd50: ?SetMaximumThreadCount@VmNewThreadpool@Vml@@UEAAXK@Z ====================
void __fastcall Vml::VmNewThreadpool::SetMaximumThreadCount(Vml::VmNewThreadpool *this, DWORD a2)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == 0 )
  {
    v2 = wil::verify_hresult<long>((wil *)0x80070057LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9BC,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmDelegate.h",
      (const char *)v2,
      v4);
  }
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v3 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C1,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmDelegate.h",
      (const char *)v3,
      v4);
  }
  if ( this == Vml::VmThreadpool::gm_Shared )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x9C7,
      (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmDelegate.h",
      (const char *)0x32,
      v4);
  SetThreadpoolThreadMaximum(*((PTP_POOL *)this + 2), a2);
}


// ==================== 0x18000fde8: ?SetPendingBuffer@DebugDevice@@AEAAJ_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DebugDevice::SetPendingBuffer(DebugDevice *this, __int64 a2)
{
  __int64 v2; // rbx
  struct _RTL_CRITICAL_SECTION *v4; // rbp
  __int64 v5; // rcx

  v2 = a2;
  if ( (a2 & 0xFFF) != 0 || (a2 & 0x7FF0000000000000LL) != 0 )
    return 2147500037LL;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
  if ( this != (DebugDevice *)-416LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v5 = *((_QWORD *)this + 39);
  *((_QWORD *)this + 39) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_QWORD *)this + 42) = 0;
  if ( v2 >= 0 )
  {
    if ( (*(int (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64, const BYTE *, char *, char *))(**((_QWORD **)this + 32) + 40LL))(
           *((_QWORD *)this + 32),
           (((unsigned __int64)v2 >> 12) & 0xFFFFFFFFFFLL) << 12,
           4096,
           1,
           L"DebugDevice",
           (char *)this + 336,
           (char *)this + 312) < 0 )
    {
      v2 |= 0x8000000000000000uLL;
    }
    else if ( *((_DWORD *)this + 131) == 0 )
    {
      **((_DWORD **)this + 42) = 1;
    }
  }
  *((_QWORD *)this + 45) = v2;
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}


// ==================== 0x18000ff54: ?SetRecvBuffer@DebugDevice@@AEAAJ_K@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall DebugDevice::SetRecvBuffer(DebugDevice *this, __int64 a2)
{
  __int64 v2; // rbx
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rcx

  v2 = a2;
  if ( (a2 & 0xFFF) != 0 || (a2 & 0x7FF0000000000000LL) != 0 )
    return 2147500037LL;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
  if ( this != (DebugDevice *)-416LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v5 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_QWORD *)this + 40) = 0;
  if ( v2 >= 0
    && (*(int (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64, const BYTE *, char *, char *))(**((_QWORD **)this + 32) + 40LL))(
         *((_QWORD *)this + 32),
         (((unsigned __int64)v2 >> 12) & 0xFFFFFFFFFFLL) << 12,
         4096,
         1,
         L"DebugDevice",
         (char *)this + 320,
         (char *)this + 296) < 0 )
  {
    v2 |= 0x8000000000000000uLL;
  }
  *((_QWORD *)this + 43) = v2;
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}


// ==================== 0x1800100a4: ?SetSendBuffer@DebugDevice@@AEAAJ_K@Z ====================
__int64 __fastcall DebugDevice::SetSendBuffer(DebugDevice *this, __int64 a2)
{
  __int64 v2; // rbx
  struct _RTL_CRITICAL_SECTION *v4; // rdi
  __int64 v5; // rcx

  v2 = a2;
  if ( (a2 & 0xFFF) != 0 || (a2 & 0x7FF0000000000000LL) != 0 )
    return 2147500037LL;
  v4 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 416);
  if ( this != (DebugDevice *)-416LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 416));
  v5 = *((_QWORD *)this + 38);
  *((_QWORD *)this + 38) = 0;
  if ( v5 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  *((_QWORD *)this + 41) = 0;
  if ( v2 >= 0
    && (*(int (__fastcall **)(_QWORD, unsigned __int64, __int64, __int64, const BYTE *, char *, char *))(**((_QWORD **)this + 32) + 40LL))(
         *((_QWORD *)this + 32),
         (((unsigned __int64)v2 >> 12) & 0xFFFFFFFFFFLL) << 12,
         4096,
         1,
         L"DebugDevice",
         (char *)this + 328,
         (char *)this + 304) < 0 )
  {
    v2 |= 0x8000000000000000uLL;
  }
  *((_QWORD *)this + 44) = v2;
  if ( v4 != nullptr )
    LeaveCriticalSection(v4);
  return 0;
}


// ==================== 0x180010200: ?StartDisableOptimizations@VirtualDeviceBaseLegacy@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartDisableOptimizations(VirtualDeviceBaseLegacy *this, VDEVStateFlags a2)
{
  struct _RTL_CRITICAL_SECTION *v2; // rbx

  v2 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 8;
  if ( v2 != nullptr )
    LeaveCriticalSection(v2);
  return 0;
}


// ==================== 0x180010270: ?StartIoFailed@VmNewThreadpool@Vml@@EEAAXPEAVVmCompletionHandlerIo@2@@Z ====================
void __fastcall Vml::VmNewThreadpool::StartIoFailed(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  CancelThreadpoolIo(a2[13]);
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)a2);
}


// ==================== 0x1800102a0: ?StartReservingResources@VirtualDeviceBaseLegacy@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall VirtualDeviceBaseLegacy::StartReservingResources(
        VirtualDeviceBaseLegacy *this,
        struct IVirtualDeviceRepository *a2,
        VDEVStateFlags a3)
{
  struct _RTL_CRITICAL_SECTION *v3; // rbx

  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 136);
  if ( this != (VirtualDeviceBaseLegacy *)-136LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 136));
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 3;
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
  return 0;
}


// ==================== 0x180010308: ?Startup@DebugDevice@@AEAAJH@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall DebugDevice::Startup(unsigned __int16 **this, int a2)
{
  DebugDevice *v2; // r13
  DebugDevice *v3; // r14
  char v4; // r15
  unsigned __int64 v5; // r12
  unsigned __int16 *v6; // rsi
  int v7; // eax
  unsigned __int16 *v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // rdx
  const _GUID *v11; // r8
  const unsigned __int16 *v12; // r9
  unsigned __int16 *v13; // rax
  __int64 v14; // rdx
  const _GUID *v15; // r8
  const unsigned __int16 *v16; // r9
  __int64 v17; // rdx
  const _GUID *v18; // r8
  const unsigned __int16 *v19; // r9
  unsigned __int16 *v20; // rax
  void *v21; // rax
  HANDLE EventW; // rax
  signed int LastError; // eax
  int v24; // eax
  unsigned __int16 *v25; // rdi
  int v26; // eax
  __int64 v27; // rdx
  const _GUID *v28; // r8
  const char *v29; // r9
  DebugDevice *v30; // rsi
  unsigned __int16 *v31; // rax
  unsigned __int16 *v32; // rax
  char *v33; // rdi
  __int64 v34; // rsi
  unsigned int v35; // ebx
  int v37; // [rsp+20h] [rbp-B8h]
  unsigned __int16 *v38; // [rsp+30h] [rbp-A8h] BYREF
  DebugDevice *v39; // [rsp+38h] [rbp-A0h]
  int v40; // [rsp+40h] [rbp-98h]
  DebugDevice *v41; // [rsp+48h] [rbp-90h]
  int v42; // [rsp+58h] [rbp-80h] BYREF
  unsigned __int16 v43[4]; // [rsp+60h] [rbp-78h] BYREF
  __int64 v44; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int16 *v45; // [rsp+70h] [rbp-68h] BYREF
  __int64 v46; // [rsp+78h] [rbp-60h] BYREF
  __m128i v47[2]; // [rsp+80h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v40 = a2;
  v2 = (DebugDevice *)this;
  v3 = (DebugDevice *)this;
  v39 = (DebugDevice *)this;
  v41 = (DebugDevice *)this;
  v47[0] = 0;
  v47[1] = (__m128i)_xmm;
  v47[0].m128i_i16[0] = 0;
  v42 = 0;
  v4 = 0;
  *(_QWORD *)v43 = 0;
  v5 = 0;
  *(this + 47) = nullptr;
  *(this + 46) = nullptr;
  if ( *(this + 49) != (unsigned __int16 *)-1LL )
    goto LABEL_60;
  v45 = nullptr;
  v44 = 0;
  v46 = 0;
  v6 = *(this + 35);
  v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD, _QWORD))(*(_QWORD *)v6 + 136LL))(v6, 0, 0);
  v8 = nullptr;
  if ( v7 >= 0 )
    v8 = v6;
  v45 = v8;
  v42 = v7;
  if ( v7 < 0 )
    goto LABEL_57;
  v9 = (*((_QWORD *)v2 + 35) - 24LL) & -(__int64)(*((_QWORD *)v2 + 35) != 0);
  v42 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 56LL))(v9, &v44);
  if ( v42 < 0 )
    goto LABEL_57;
  v42 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v44 + 112LL))(
          v44,
          L"/configuration/global_settings/debug/enabled",
          &v46);
  if ( v42 < 0 )
    goto LABEL_57;
  if ( v46 == 0 )
  {
    v42 = -2147019873;
    goto LABEL_57;
  }
  if ( v46 != 1 )
  {
    if ( v46 != 2 )
    {
      v13 = (unsigned __int16 *)((char *)v2 + 64);
      if ( *((_QWORD *)v2 + 11) > 7u )
        v13 = *(unsigned __int16 **)v13;
      v45 = v13;
      VmEventWriteAndReport<unsigned short const *,__int64 &>(
        &VMWP_VDEV_DEBUG_PORT_ENABLED_INVALID_VALUE,
        v10,
        v11,
        v12,
        (const unsigned __int16 **)&v45,
        &v46);
      v42 = -2147467259;
      goto LABEL_57;
    }
    v4 = 1;
  }
  if ( (*(int (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v44 + 112LL))(
         v44,
         L"/configuration/global_settings/debug/port",
         v43) >= 0 )
  {
    v5 = *(_QWORD *)v43;
  }
  else
  {
    if ( v4 == 0 )
    {
      v42 = 0;
      goto LABEL_57;
    }
    *(_QWORD *)v43 = 0;
  }
  if ( v40 != 0 && v4 != 0 )
  {
    *(_QWORD *)v43 = 0;
  }
  else if ( v5 >= 0x10000 )
  {
    v32 = (unsigned __int16 *)((char *)v2 + 64);
    if ( *((_QWORD *)v2 + 11) > 7u )
      v32 = *(unsigned __int16 **)v32;
    v38 = v32;
    VmEventWriteAndReport<unsigned short const *,__int64 &>(
      &VMWP_VDEV_DEBUG_PORT_OUT_OF_RANGE,
      v14,
      v15,
      v16,
      (const unsigned __int16 **)&v38,
      (__int64 *)v43);
    v42 = -2147467259;
    goto LABEL_57;
  }
  v42 = DebugDevice::OpenSocket(v2, 0, v4, v43);
  if ( v42 < 0 )
  {
    v20 = (unsigned __int16 *)((char *)v2 + 64);
    if ( *((_QWORD *)v2 + 11) > 7u )
      v20 = *(unsigned __int16 **)v20;
    v45 = v20;
    VmEventWriteAndReport<unsigned short const *,long &>(
      &VMWP_VDEV_DEBUG_PORT_OPEN_FAILED,
      v17,
      v18,
      v19,
      (const unsigned __int16 **)&v45,
      &v42);
    goto LABEL_57;
  }
  v21 = operator new[](0x5B6u, (const std::nothrow_t *)&std::nothrow);
  *((_QWORD *)v2 + 63) = v21;
  if ( v21 == nullptr )
  {
    v42 = -2147024882;
LABEL_57:
    if ( v8 != nullptr )
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v8 + 144LL))(v8);
    goto LABEL_69;
  }
  EventW = CreateEventW(nullptr, false, false, nullptr);
  *((_QWORD *)v2 + 66) = EventW;
  if ( EventW == nullptr )
  {
    LastError = GetLastError();
    if ( LastError > 0 )
      LastError = (unsigned __int16)LastError | 0x80070000;
    v42 = LastError;
    goto LABEL_57;
  }
  *((_DWORD *)v2 + 130) = 0;
  *((_QWORD *)v2 + 83) = *((_QWORD *)v2 + 49);
  if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**((_QWORD **)v2 + 82) + 40LL))(
         *((_QWORD *)v2 + 82),
         (__int64)v2 + 568) == 0 )
    *((_QWORD *)v2 + 83) = -1;
  if ( v8 != nullptr )
    (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v8 + 144LL))(v8);
  if ( v4 != 0 && *(_QWORD *)v43 != v5 )
  {
    v44 = 0;
    v45 = nullptr;
    try
    {
      v24 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v2 + 33) + 24LL))(*((_QWORD *)v2 + 33));
      if ( v24 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x373,
          (unsigned int)"vm\\dv\\debug\\vdev\\debugdevice.cpp",
          (const char *)(unsigned int)v24,
          v37);
      v25 = nullptr;
      v46 = 0;
      if ( v44 != 0 )
      {
        v26 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v44)(
                v44,
                &GUID_9340c6b3_45e8_4f19_ba14_b5089ffdd65c,
                &v46);
        if ( v26 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x852,
            (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
            (const char *)(unsigned int)v26,
            v37);
        v25 = (unsigned __int16 *)v46;
      }
      v45 = v25;
      v42 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD))(*(_QWORD *)v25 + 24LL))(v25, *(_QWORD *)v43);
      if ( v25 != nullptr )
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v25 + 16LL))(v25);
      if ( v44 != 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v44 + 16LL))(v44);
    }
    catch ( ... )
    {
      v42 = wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x378,
              (unsigned int)"vm\\dv\\debug\\vdev\\debugdevice.cpp",
              v29);
      v30 = v41;
      v2 = v41;
      v3 = v41;
      goto LABEL_50;
    }
    v30 = v39;
LABEL_50:
    if ( v42 < 0 )
    {
      v31 = (unsigned __int16 *)((char *)v3 + 64);
      if ( *((_QWORD *)v3 + 11) > 7u )
        v31 = *(unsigned __int16 **)v31;
      v38 = v31;
      VmEventWriteAndReport<unsigned short const *,long &>(
        &VMWP_VDEV_DEBUG_FAILED_REPOSITORY_WRITE,
        v27,
        v28,
        (const unsigned __int16 *)v29,
        (const unsigned __int16 **)&v38,
        &v42);
      v42 = 0;
    }
  }
  else
  {
LABEL_60:
    v30 = v39;
  }
  v33 = (char *)v2 + 288;
  v34 = ((unsigned __int64)v2 + 288) & -(__int64)(v30 != nullptr);
  v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)v3 + 31) + 56LL))(
          *((_QWORD *)v3 + 31),
          1073742068,
          v34,
          (__int64)v3 + 464);
  if ( v42 >= 0 )
  {
    v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))(**((_QWORD **)v3 + 31) + 56LL))(
            *((_QWORD *)v3 + 31),
            1073742067,
            v34,
            (__int64)v3 + 472);
    if ( v42 >= 0 )
    {
      v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, __int64))(**((_QWORD **)v3 + 31) + 56LL))(
              *((_QWORD *)v3 + 31),
              1073742069,
              v33,
              (__int64)v3 + 480);
      if ( v42 >= 0 )
      {
        v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, __int64))(**((_QWORD **)v3 + 31) + 56LL))(
                *((_QWORD *)v3 + 31),
                1073742065,
                v33,
                (__int64)v3 + 488);
        if ( v42 >= 0 )
        {
          v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *, __int64))(**((_QWORD **)v3 + 31) + 56LL))(
                  *((_QWORD *)v3 + 31),
                  1073742066,
                  v33,
                  (__int64)v3 + 496);
          if ( v42 >= 0 )
          {
            v42 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)v3 + 34) + 64LL))(
                    *((_QWORD *)v3 + 34),
                    1,
                    1);
            if ( v42 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
              VmlDebugTraceEx(0x4000u, (__int64)&off_180017600, L"Debug: failure to set throttling exclusion.");
          }
        }
      }
    }
  }
LABEL_69:
  if ( v42 < 0 )
    DebugDevice::Cleanup((SOCKET *)v3, 1);
  v35 = v42;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v47);
  return v35;
}


// ==================== 0x180010948: ?Teardown@?$Mixin@VVirtualDeviceBaseLegacy@@@?$ServiceDependencies@UIVmAmd64EmulationServices@@UIVmGuestMemoryAccess@@UIVmManagementAccess@@UIVmProcessorServices@@@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>::Teardown(
        ServiceDependencies<struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmManagementAccess, struct IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy> *this)
{
  __int64 *v2; // rbx
  char *v3; // rsi
  __int64 v4; // rcx

  v2 = (__int64 *)((char *)this + 224);
  v3 = (char *)this + 256;
  while ( v2 != (__int64 *)v3 )
  {
    v4 = *v2;
    if ( *v2 != 0 )
    {
      *v2 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    ++v2;
  }
  *((_DWORD *)this + 54) = *((_DWORD *)this + 44);
  *((_DWORD *)this + 44) = 1;
  return 0;
}


// ==================== 0x1800109c0: ?Teardown@DebugDevice@@UEAAJXZ ====================
__int64 __fastcall DebugDevice::Teardown(DebugDevice *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0;
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = *((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0;
  if ( v3 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0;
  if ( v4 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  return ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy>::Teardown(this);
}


// ==================== 0x180010a3c: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180010a5c: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x180010a80: ?UnprepareSelf@VmCompletionHandler@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmCompletionHandler::UnprepareSelf(Vml::VmCompletionHandler *this)
{
  __int64 v2; // rcx

  if ( *((_DWORD *)this + 20) == 0 )
  {
    v2 = *((_QWORD *)this + 11);
    if ( v2 != 0 )
    {
      Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(*(int *)(*(_QWORD *)(v2 + 8) + 4LL) + v2 + 8));
      *((_QWORD *)this + 11) = 0;
    }
  }
}


// ==================== 0x180010ac0: ?UnprepareSelf@VmCompletionHandlerIo@Vml@@EEAAXXZ ====================
void __fastcall Vml::VmCompletionHandlerIo::UnprepareSelf(Vml::VmCompletionHandlerIo *this)
{
  __int64 v2; // rdx

  if ( *((_DWORD *)this + 20) == 0 && *((_QWORD *)this + 12) != -1 )
  {
    (*(void (__fastcall **)(_QWORD, Vml::VmCompletionHandlerIo *))(**((_QWORD **)this + 11) + 48LL))(
      *((_QWORD *)this + 11),
      this);
    *((_QWORD *)this + 12) = -1;
  }
  if ( *((_DWORD *)this + 20) == 0 )
  {
    v2 = *((_QWORD *)this + 11);
    if ( v2 != 0 )
    {
      Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)(v2 + 8 + *(int *)(*(_QWORD *)(v2 + 8) + 4LL)));
      *((_QWORD *)this + 11) = 0;
    }
  }
}


// ==================== 0x180010b30: ?UnprepareSelf@VmNewThreadpool@Vml@@$0PPPPPPPM@A@EAAXXZ ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(__int64 a1)
{
  Vml::VmNewThreadpool::UnprepareSelf((Vml::VmNewThreadpool *)(a1 - *(int *)(a1 - 4)));
}


// ==================== 0x180010b44: ?UnprepareSelf@VmNewThreadpool@Vml@@EEAAXXZ ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(Vml::VmNewThreadpool *this)
{
  volatile Vml::VmThreadpool *v1; // rbx

  v1 = (Vml::VmNewThreadpool *)((char *)this - 104);
  if ( (Vml::VmNewThreadpool *)((char *)this - 104) == Vml::VmThreadpool::gm_Shared )
  {
    AcquireSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
    if ( v1 == Vml::VmThreadpool::gm_Shared )
      Vml::VmThreadpool::gm_Shared = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmThreadpool::gm_SharedLock);
  }
}


// ==================== 0x180010b9c: ?VmCreateDataDescriptor@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@AEAIPEBG@Z ====================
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
    a3 = (const unsigned __int16 *)&unk_180019360;
  else
    v4 = v8 + 2;
  a1->Ptr = (ULONGLONG)a3;
  a1->Size = v4;
  a1->Reserved = 0;
}


// ==================== 0x180010c2c: ?VmEventReportCommon@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBGKPEBU_EVENT_DATA_DESCRIPTOR@@PEBI@Z ====================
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
      && (*(int (__fastcall **)(LPVOID, struct _VML_ETW_TRACE *, GUID *, _QWORD, const _EVENT_DATA_DESCRIPTOR *, const unsigned int *, unsigned int, int))(*(_QWORD *)v8 + 64LL))(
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


// ==================== 0x180010d44: ?_AddRef@VmComObject@Vml@@IEAAKPEAVVmSharableObject@2@@Z ====================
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x180010de0: ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180010dfc: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180010e24: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180010e3c: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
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


// ==================== 0x1800110b0: ?AddRef@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAKXZ ====================
int __fastcall Vml::VmComClassObject<DebugDevice>::AddRef(Vml::VmComClassObject<DebugDevice> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<DebugDevice> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}


// ==================== 0x1800110d4: ?Create@VmRegistryKey@Vml@@QEAAHPEAUHKEY__@@PEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z ====================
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


// ==================== 0x180011170: ?CreateInstance@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComClassObject<DebugDevice>::CreateInstance(
        Vml::VmComClassObject<DebugDevice> *this,
        IUnknown *a2,
        const _GUID *a3,
        DebugDevice **a4)
{
  DebugDevice *v7; // rax
  const type_info *v8; // rdx
  DebugDevice *v9; // rbx
  Vml::VmSharableObject *v10; // rcx
  const char *v11; // r9
  __int64 v12; // rdi
  int v13; // esi
  __int64 result; // rax
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-38h]
  void *v17; // [rsp+20h] [rbp-38h]
  DebugDevice *v18; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
        (const char *)v15,
        v16);
    }
    v18 = nullptr;
    v17 = operator new(0x310u);
    memset_0(v17, 0, 0x310u);
    v7 = DebugDevice::DebugDevice((DebugDevice *)v17);
    v9 = v7;
    if ( v7 != nullptr )
      v10 = (DebugDevice *)((char *)v7 + *(int *)(*((_QWORD *)v7 + 1) + 4LL) + 8);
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
      v13 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, DebugDevice **))v12)(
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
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
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           v11);
  }
  return result;
}


// ==================== 0x180011300: ?CreateUnknown@?$VmComSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@@Vml@@SAPEAUIUnknown@@XZ ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::CreateUnknown()
{
  Vml::VmComClassObject<DebugDevice> *v0; // r8
  __int64 v1; // r10
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  Vml::VmComClassObject<DebugDevice> *v4; // rbx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonLock);
  v0 = Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance;
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v1 = *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance
                  + 1)
                + 4LL);
    v2 = *(_QWORD *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance
                   + v1
                   + 24);
    while ( 1 )
    {
      v3 = v2;
      if ( (v2 & 0x7000000) == 0x2000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xCD5,
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      HIDWORD(v9) = HIDWORD(v2);
      if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
        break;
      LODWORD(v9) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)((char *)v0 + v1 + 24), v9, v2);
      if ( v2 == v3 )
      {
        v4 = Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance;
        goto LABEL_9;
      }
    }
  }
  v4 = Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::OpenSharedInternal();
LABEL_9:
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonLock);
  if ( v4 == nullptr )
  {
    v6 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
      (const char *)v6,
      v7);
  }
  return (IUnknown *)((char *)v4 + 16);
}


// ==================== 0x180011400: ?InnerQueryInterface@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<DebugDevice>::InnerQueryInterface(
        Vml::VmComClassObject<DebugDevice> *this,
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
    this = (Vml::VmComClassObject<DebugDevice> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<DebugDevice> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180011480: ?LockServer@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAJH@Z ====================
__int64 __fastcall Vml::VmComClassObject<DebugDevice>::LockServer(Vml::VmComClassObject<DebugDevice> *this)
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
        v3);
    }
    (*(void (__fastcall **)(Vml::VmModuleBase *))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 8LL))(Vml::VmModuleBase::gm_ModuleBase);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCB1,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           v1);
  }
  return result;
}


// ==================== 0x1800114f0: ?LockServerForClassObject@?$VmComDllModule@VVmDebugModule@@V?$VmDllModule@VVmDebugModule@@@Vml@@@Vml@@UEAAXH@Z ====================
void __fastcall Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::LockServerForClassObject(
        Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}


// ==================== 0x180011508: ?OpenSharedInternal@?$VmSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@V12@@Vml@@CAPEAV?$VmComClassObject@VDebugDevice@@@2@XZ ====================
static Vml::VmComClassObject<DebugDevice> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::OpenSharedInternal()
{
  Vml::VmComClassObject<DebugDevice> *v0; // rbx
  _QWORD *v1; // rdi
  wil *v2; // rcx
  __int64 v3; // rcx
  const type_info *v4; // rdx
  const char *v6; // r9
  signed int v7; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance == (Vml::VmComClassObject<DebugDevice> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &Vml::VmComClassObject<DebugDevice>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v2);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v8[2] = 357;
      v8[1] = "Vml::VmSingletonObject<class Vml::VmComClassObject<class DebugDevice>,class Vml::VmComClassObject<class De"
              "bugDevice> >::OpenSharedInternal";
      v8[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v8, v7);
    }
    if ( v7 >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class DebugDevice>,class Vml::VmComClassObject<class DebugDev"
        "ice> >::OpenSharedInternal");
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
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModules.h",
      v6);
  }
  (*(void (__fastcall **)(Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *v1 = &Vml::VmComClassObject<DebugDevice>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<DebugDevice>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<DebugDevice>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>'};
  v3 = *(int *)(v1[1] + 4LL);
  v4 = (const type_info *)(unsigned int)(v3 - 24);
  *(_DWORD *)((char *)v1 + v3 + 4) = (_DWORD)v4;
  v0 = (Vml::VmComClassObject<DebugDevice> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v4);
  goto LABEL_10;
}


// ==================== 0x180011660: ?QueryInterface@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<DebugDevice>::QueryInterface(
        Vml::VmComClassObject<DebugDevice> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<DebugDevice>::InnerQueryInterface(
           (Vml::VmComClassObject<DebugDevice> *)((char *)this - 16),
           a2,
           a3);
}


// ==================== 0x180011670: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<DebugDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x180011688: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<DebugDevice>> *this,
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
        a4);
    v5 = *(_QWORD *)((char *)this + v4 - 8);
    if ( *(_QWORD *)(v5 + 8) != 0 && (*(_QWORD *)(v5 + 16) & 0x40000000) != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x16A3,
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
        a4);
  }
}


// ==================== 0x180011700: ?Release@?$VmComClassObject@VDebugDevice@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<DebugDevice>::Release(Vml::VmComClassObject<DebugDevice> *this)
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


// ==================== 0x180011740: ?ResultFromCaughtException@wil@@YAJXZ ====================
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


// ==================== 0x1800117b0: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<DebugDevice>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x1800117c8: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@@Vml@@MEAAXXZ ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<DebugDevice>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<DebugDevice>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::UnprepareSelf(this);
}


// ==================== 0x1800117d4: ?UnprepareSelf@?$VmSingletonObject@V?$VmComClassObject@VDebugDevice@@@Vml@@V12@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<DebugDevice>, class Vml::VmComClassObject<DebugDevice>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<DebugDevice>, class Vml::VmComClassObject<DebugDevice>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<DebugDevice> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance
                                              + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<DebugDevice>, class Vml::VmComClassObject<DebugDevice>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonLock);
}


// ==================== 0x180011830: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180011860: ?_RegisterClass@?$VmComObjectBase@VDebugDevice@@V?$VmComMultiInstanceObject@VDebugDevice@@@Vml@@$0A@@Vml@@SAPEAUHKEY__@@XZ ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // r8d
  unsigned int v8; // eax
  unsigned int v9; // r8d
  unsigned int v10; // eax
  unsigned int v11; // r8d
  unsigned int v12; // eax
  unsigned int v13; // r8d
  __int64 v14; // rax
  unsigned int v15; // eax
  unsigned int v16; // r8d
  unsigned int v17; // eax
  unsigned int v18; // r8d
  unsigned int v19; // eax
  unsigned int v20; // r8d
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
  v5 = StringFromCLSID(&SYNTHDEBUG_DEVICE_ID, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
      (const char *)(unsigned int)v5,
      lpData);
  try
  {
    Vml::VmRegistryKey::Create(&hKey, v39, lpsz);
    v6 = RegSetValueExW(hKey, nullptr, 0, 1u, L"DebugDevice", 0x18u);
    if ( v6 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v7, (const char *)v6, lpDataa);
    v40 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v40, hKey, L"ProgID") != 0 )
    {
      v8 = RegSetValueExW(v40, nullptr, 0, 1u, L"DebugDevice.1", 0x1Cu);
      if ( v8 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v9, (const char *)v8, lpDatab);
    }
    v38 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v38, hKey, L"VersionIndependentProgID") != 0 )
    {
      v10 = RegSetValueExW(v38, nullptr, 0, 1u, L"DebugDevice", 0x18u);
      if ( v10 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v11, (const char *)v10, lpDatac);
    }
    v34 = nullptr;
    Vml::VmRegistryKey::Create(&v34, v35, L"DebugDevice.1");
    v12 = RegSetValueExW(v34, nullptr, 0, 1u, L"DebugDevice.1", 0x1Cu);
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
    Vml::VmRegistryKey::Create(&v33, v35, L"DebugDevice");
    v17 = RegSetValueExW(v33, nullptr, 0, 1u, L"DebugDevice", 0x18u);
    if ( v17 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v18, (const char *)v17, lpDataf);
    v36 = nullptr;
    Vml::VmRegistryKey::Create(&v36, v33, L"CurVer");
    v19 = RegSetValueExW(v36, nullptr, 0, 1u, L"DebugDevice.1", 0x1Cu);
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
    Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass();
    throw;
  }
  return result;
}


// ==================== 0x180011cd4: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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
    (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmRegistry.h",
    a4,
    v5,
    retaddr,
    v6,
    v7);
}


// ==================== 0x180011d00: ?_UnregisterClass@?$VmComObjectBase@VDebugDevice@@V?$VmComMultiInstanceObject@VDebugDevice@@@Vml@@$0A@@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass(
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
  v5 = StringFromCLSID(&SYNTHDEBUG_DEVICE_ID, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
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
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmRegistry.h",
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
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v34, v31, (LPCWSTR)L"DebugDevice.1", v15);
      v16 = RegDeleteKeyExW(v34, L"CLSID", 0, 0);
      if ( v16 != 2 && v16 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v17, (const char *)v16, phkResulta);
      v18 = RegDeleteKeyExW(v31, (LPCWSTR)L"DebugDevice.1", 0, 0);
      if ( v18 != 2 && v18 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v19, (const char *)v18, phkResulta);
      v33 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v33, v31, (LPCWSTR)L"DebugDevice", v20);
      v21 = RegDeleteKeyExW(v33, L"CurVer", 0, 0);
      if ( v21 != 2 && v21 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v22, (const char *)v21, phkResulta);
      v23 = RegDeleteKeyExW(v31, (LPCWSTR)L"DebugDevice", 0, 0);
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


// ==================== 0x180012100: ?<lambda_invoker_cdecl>@<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>@@CA@XZ ====================
void __fastcall <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 1u, &fPending, &Context) && !fPending )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x180012178: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<void * const, class Vml::VmpModuleInfo>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *> *)((char *)v6 + 40));
    operator delete(v6);
  }
}


// ==================== 0x1800121dc: ??$insert@U?$pair@PEAXVVmpModuleInfo@Vml@@@std@@$0A@@?$map@PEAXVVmpModuleInfo@Vml@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXVVmpModuleInfo@Vml@@@1@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::map<void *,Vml::VmpModuleInfo>::insert<std::pair<void *,Vml::VmpModuleInfo>,0>(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v5; // r12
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
    inserted = std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Insert_node(
                 v5,
                 &v13,
                 v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x1800124b4: ?AttachToProcess@?$VmDllModule@VVmDebugModule@@@Vml@@AEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmDllModule<VmDebugModule>::AttachToProcess(Vml::VmDllModule<VmDebugModule> *this, HINSTANCE a2)
{
  __int128 *v2; // rbx
  void *v3; // rax
  Vml::VmModule<VmDebugModule> *v4; // rcx
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx
  __int64 (*v6)(void); // rax
  __int64 v7; // rax
  const struct wil::FailureInfo *v8; // rdx
  const struct wil::FailureInfo *v9; // rdx
  _BYTE v10[160]; // [rsp+30h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = (Vml::VmModuleBase *)&g_Module;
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
    v2 = (__int128 *)ProviderId;
    if ( ProviderId == nullptr )
    {
      v2 = &g_VmDebugVmlEtwTrace;
      ProviderId = (LPCGUID)&g_VmDebugVmlEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)v2, VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)v2 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (struct _VML_ETW_TRACE *)v2;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( ((__int64 (__fastcall *)(void ***))g_Module[6])(&g_Module) != 0 )
    {
      v3 = (void *)((__int64 (__fastcall *)(void ***))g_Module[5])(&g_Module);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v3);
    }
    if ( wil::details::g_pfnTelemetryCallback != nullptr
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)VmWorkerTrace::FallbackTelemetryCallback )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v9);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))VmWorkerTrace::FallbackTelemetryCallback;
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
    Vml::VmModule<VmDebugModule>::Finalize(v4);
    throw;
  }
}


// ==================== 0x18001267c: ?CacheModulePath@Details@Vml@@YAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::Details::CacheModulePath(Vml::Details *this)
{
  const char *v1; // r9
  void *v2; // rdx
  unsigned int v3; // r8d
  const char *v4; // r9
  __int64 v5; // rax
  WCHAR *v6; // rdx
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = false;
  if ( !InitOnceBeginInitialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x37C,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      v1);
  if ( fPending )
  {
    if ( GetModuleFileNameW((HMODULE)0x180000000LL, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(retaddr, v2, v3, v4);
    v5 = -1;
    do
      ++v5;
    while ( Vml::Details::g_ModulePath[v5] != 0 );
    if ( v5 != 0 )
    {
      v6 = &Vml::Details::g_ModulePath[v5 - 1];
      do
      {
        if ( *v6 == 47 )
          break;
        if ( *v6 == 92 )
          break;
        --v6;
        --v5;
      }
      while ( v5 != 0 );
    }
    Vml::Details::g_ModuleName = &Vml::Details::g_ModulePath[v5];
    InitOnceComplete(&Vml::Details::g_ModulePathInitOnce, 0, nullptr);
  }
}


// ==================== 0x18001279c: ?DllGetClassObject@?$VmComDllModule@VVmDebugModule@@V?$VmDllModule@VVmDebugModule@@@Vml@@@Vml@@QEAAJAEBU_GUID@@0PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::DllGetClassObject(
        Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *this,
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
        (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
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
          (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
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
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           (const char *)a4);
  }
  return result;
}


// ==================== 0x1800128a8: ?DllMain@?$VmDllModule@VVmDebugModule@@@Vml@@QEAAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall Vml::VmDllModule<VmDebugModule>::DllMain(
        Vml::VmDllModule<VmDebugModule> *this,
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
        Vml::VmDllModule<VmDebugModule>::AttachToProcess(this, a2);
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
      Vml::VmModule<VmDebugModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}


// ==================== 0x18001290c: ?DllRegisterServer@?$VmComDllModule@VVmDebugModule@@V?$VmDllModule@VVmDebugModule@@@Vml@@@Vml@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::DllRegisterServer(
        Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *this)
{
  __int64 (*v1)(void); // rax
  HKEY v2; // rbx
  const unsigned __int16 *v3; // r8
  const char *v4; // r9
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // eax
  __int64 v9; // r8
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
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           v4);
  }
  return result;
}


// ==================== 0x180012aa8: ?DllUnregisterServer@?$VmComDllModule@VVmDebugModule@@V?$VmDllModule@VVmDebugModule@@@Vml@@@Vml@@QEAAJXZ ====================
__int64 __fastcall Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::DllUnregisterServer(
        Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *this,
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
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  }
  return result;
}


// ==================== 0x180012af0: ?FallbackTelemetryCallback@VmWorkerTrace@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmWorkerTrace::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  VmWorkerTrace *v4; // rax
  __int64 v5; // rdx

  v4 = VmWorkerTrace::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(VmWorkerTrace *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}


// ==================== 0x180012b2c: ?Finalize@?$VmModule@VVmDebugModule@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmModule<VmDebugModule>::Finalize(Vml::VmModule<VmDebugModule> *this)
{
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v1; // rbx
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


// ==================== 0x180012c20: ?GetCurrentModuleName@Vml@@YAPEBGXZ ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}


// ==================== 0x180012c3c: ?GetModuleInfoFromPc@VmpModuleInfo@Vml@@SAPEBV12@PEAX@Z ====================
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
  void *v10; // rdi
  WCHAR *v11; // rdx
  DWORD ModuleFileNameW; // eax
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-D8h]
  LPWSTR lpFilename[2]; // [rsp+30h] [rbp-C8h] BYREF
  __m128i v18; // [rsp+40h] [rbp-B8h]
  struct _MODULEINFO modinfo; // [rsp+50h] [rbp-A8h] BYREF
  int v20; // [rsp+68h] [rbp-90h]
  PVOID v21; // [rsp+70h] [rbp-88h] BYREF
  _BYTE v22[32]; // [rsp+78h] [rbp-80h] BYREF
  struct _MODULEINFO v23; // [rsp+98h] [rbp-60h]
  int v24; // [rsp+B0h] [rbp-48h]
  char v25[12]; // [rsp+C0h] [rbp-38h] BYREF
  int v26; // [rsp+CCh] [rbp-2Ch]
  PVOID BaseOfImage; // [rsp+D8h] [rbp-20h] BYREF

  v2 = 0;
  if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
  {
    AcquireSRWLockShared(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr && *((_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 1) != 0 )
    {
      v3 = *(_QWORD **)Vml::VmpModuleInfo::gm_ModuleInfoMap;
      v4 = *(__int64 **)(*(_QWORD *)Vml::VmpModuleInfo::gm_ModuleInfoMap + 8LL);
      v26 = 0;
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
          v18 = (__m128i)_xmm;
          LOWORD(lpFilename[0]) = 0;
          v20 = 0;
          CurrentProcess = GetCurrentProcess();
          try
          {
            v10 = CurrentProcess;
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename,
              0x104u);
            v11 = (WCHAR *)lpFilename;
            if ( v18.m128i_i64[1] > 7uLL )
              v11 = lpFilename[0];
            ModuleFileNameW = GetModuleFileNameW(v8, v11, 0x105u);
            std::wstring::resize(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename,
              ModuleFileNameW);
            memset(&modinfo, 0, sizeof(modinfo));
            K32GetModuleInformation(v10, v8, &modinfo, 0x18u);
            v13 = RtlpImageNtHeader(v8);
            if ( v13 != 0 )
              v20 = *(_DWORD *)(v13 + 8);
            v21 = BaseOfImage;
            std::wstring::wstring(
              (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename);
            v24 = v20;
            v23 = modinfo;
            v2 = *(_QWORD *)std::map<void *,Vml::VmpModuleInfo>::insert<std::pair<void *,Vml::VmpModuleInfo>,0>(
                              v14,
                              (__int64)v25,
                              (__int64 *)&v21)
               + 40LL;
            v16 = v2;
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v22);
            std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFilename);
          }
          catch ( ... )
          {
            v2 = v16;
          }
        }
      }
      ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    }
  }
  return (const Vml::VmpModuleInfo *)v2;
}


// ==================== 0x180012f38: ?Initalize@VmpModuleInfo@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=1
static void __fastcall Vml::VmpModuleInfo::Initalize()
{
  _QWORD *v0; // rax
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v1; // [rsp+30h] [rbp+8h]

  InitializeSRWLock(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
  try
  {
    v1 = (std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *)operator new(0x10u);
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


// ==================== 0x180012fc4: ?Instance@VmWorkerTrace@@KAPEAV1@XZ ====================
static VmWorkerTrace *__fastcall VmWorkerTrace::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_180029D68 = 0;
    dword_180029D74 = 0;
    Context = &qword_180029D60;
    qword_180029D60 = (__int64)&VmWorkerTrace::`vftable';
    byte_180029D70 = 0;
    CallbackContext = &`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
    qword_180029D68 = (__int64)CallbackContext;
    byte_180029D70 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_180029D74 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180029D60 + 8))(&qword_180029D60);
    InitOnceComplete(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &qword_180029D60);
  }
  return (VmWorkerTrace *)Context;
}


// ==================== 0x1800130e0: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180013120: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180013160: ?RaiseExceptionAndTerminate@Vml@@YAXIIPEA_K@Z ====================
void __fastcall Vml::RaiseExceptionAndTerminate(Vml *this, unsigned int a2, const void *a3, unsigned __int64 *a4)
{
  DWORD v6; // ebx
  DWORD v7; // eax
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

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


// ==================== 0x1800131f8: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18001B661,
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


// ==================== 0x180013358: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18001B784,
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


// ==================== 0x1800134c0: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-18h]
  void *v5; // [rsp+30h] [rbp-8h]
  char *retaddr; // [rsp+38h] [rbp+0h]

  wil::details::ReportFailure_GetLastError<0>(
    this,
    (void *)0x30,
    (__int64)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmModuleUtils.h",
    a4,
    v4,
    retaddr,
    v5);
}


// ==================== 0x1800134f0: ?VmlEtwTraceFilterCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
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


// ==================== 0x180013580: ?VmlIsEtwTraceEnabled@@YAEG@Z ====================
char __fastcall VmlIsEtwTraceEnabled(unsigned __int16 a1)
{
  int v1; // ebp
  unsigned __int64 v2; // rdi
  unsigned __int16 v3; // si
  __int64 v4; // rax
  struct _VML_ETW_TRACE *v5; // r8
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


// ==================== 0x180013664: ?VmlpEtwInitializeModuleDescriptors@@YAKPEAPEAXKPEAUVmlEventDataForStackTrace@@@Z ====================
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


// ==================== 0x1800137d0: ?VmlpEtwUnifiedTraceOutput@@YAXGPEBG@Z ====================
void __fastcall VmlpEtwUnifiedTraceOutput(unsigned __int16 a1, const unsigned __int16 *a2)
{
  struct _VML_ETW_TRACE *v2; // rsi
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


// ==================== 0x180013b8c: ?WaitUntilAllocatedObjectCountIsZero@VmSharableObject@Vml@@SAXXZ ====================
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
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
          VmlDebugTrace(
            0x8006u,
            L"%hs is taking a long time - giving up on module: %ws\n",
            "Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero",
            CurrentModuleName);
        if ( (unsigned int)VmlIsDebugTraceEnabled(0x8006u) != 0 )
          VmlDebugTrace(
            0x8006u,
            L"Detected a leaked instance - this leak should be fixed ASAP - terminating process rather than waiting foreve"
             "r or risking crash during module cleanup due to invalid state.\n");
        v11 = Vml::VmSharableObject::gm_AllocatedObjectCount;
        *(_QWORD *)v10 = 1465205071;
        Vml::RaiseExceptionAndTerminate((Vml *)0xC0000194LL, 2u, v10, v9);
        JUMPOUT(0x180013D90LL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}


// ==================== 0x180013d98: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<void * const,Vml::VmpModuleInfo>>>::_Insert_node(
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


// ==================== 0x180013fc8: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x180013fe0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_1800201F8 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}


// ==================== 0x180014010: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}


// ==================== 0x180014024: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<VmDebugModule>::DllMain(
           (Vml::VmDllModule<VmDebugModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}


// ==================== 0x180014040: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *v0; // rcx

  return Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::DllRegisterServer(v0);
}


// ==================== 0x180014050: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VmDebugModule, class Vml::VmDllModule<VmDebugModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule>>::DllUnregisterServer(v1, v0, v2, v3);
}


// ==================== 0x18001405c: RtlpImageNtHeader ====================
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


// ==================== 0x18001419c: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x180014370: _alloca_probe ====================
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


// ==================== 0x1800143c4: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x1800145cf: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800025CC;
}


// ==================== 0x1800145f0: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x180014602: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x180014667: `Vml::VmpModuleInfo::Initalize'::`1'::catch$2 ====================
__int64 `Vml::VmpModuleInfo::Initalize'::`1'::catch$2()
{
  return 0;
}


// ==================== 0x18001468b: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x18001469d: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x1800146af: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x180014718: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18001478b: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x1800147e3: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18001484c: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x1800148bf: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x180014932: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x1800149a2: `DebugDevice::DebugDevice'::`1'::dtor$0 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 56) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 56) &= ~1u;
    Vml::VmSharableObject::~VmSharableObject((Vml::VmSharableObject *)(*(_QWORD *)(a2 + 64) + 704LL));
  }
}


// ==================== 0x1800149d6: `DebugDevice::DebugDevice'::`1'::dtor$1 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::~VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>(*(Vml::VmComObjectBase<DebugDevice, class Vml::VmComMultiInstanceObject<DebugDevice>, 0> **)(a2 + 64));
}


// ==================== 0x1800149e8: `DebugDevice::DebugDevice'::`1'::dtor$2 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  VirtualDevice<ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>,ConfigRepositoryAccess>::~VirtualDevice<ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>,ConfigRepositoryAccess>((VirtualDevice<struct ServiceDependencies<struct IVmAmd64EmulationServices, struct IVmGuestMemoryAccess, struct IVmManagementAccess, struct IVmProcessorServices>, struct ConfigRepositoryAccess> *)(*(_QWORD *)(a2 + 64) + 24LL));
}


// ==================== 0x1800149fe: `DebugDevice::DebugDevice'::`1'::dtor$3 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 296LL));
}


// ==================== 0x180014a17: `DebugDevice::DebugDevice'::`1'::dtor$4 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 304LL));
}


// ==================== 0x180014a30: `DebugDevice::DebugDevice'::`1'::dtor$5 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 312LL));
}


// ==================== 0x180014a49: `DebugDevice::DebugDevice'::`1'::dtor$6 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  Vml::VmCriticalSection::~VmCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 64) + 416LL));
}


// ==================== 0x180014a62: `DebugDevice::DebugDevice'::`1'::dtor$7 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 464LL));
}


// ==================== 0x180014a7b: `DebugDevice::DebugDevice'::`1'::dtor$8 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 472LL));
}


// ==================== 0x180014a94: `DebugDevice::DebugDevice'::`1'::dtor$9 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 480LL));
}


// ==================== 0x180014aad: `DebugDevice::DebugDevice'::`1'::dtor$10 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 488LL));
}


// ==================== 0x180014ac6: `DebugDevice::DebugDevice'::`1'::dtor$11 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(*(_QWORD *)(a2 + 64) + 496LL));
}


// ==================== 0x180014adf: `DebugDevice::DebugDevice'::`1'::dtor$12 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$12(__int64 a1, __int64 a2)
{
  Vml::VmCompletionHandlerIoMethodCaller<DebugDevice>::~VmCompletionHandlerIoMethodCaller<DebugDevice>((Vml::VmCompletionHandlerIoMethodCaller<DebugDevice> *)(*(_QWORD *)(a2 + 64) + 568LL));
}


// ==================== 0x180014af8: `DebugDevice::DebugDevice'::`1'::dtor$19 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$19(__int64 a1, __int64 a2)
{
  VirtualDeviceBase::~VirtualDeviceBase(*(VirtualDeviceBase **)(a2 + 72));
}


// ==================== 0x180014b0a: `DebugDevice::DebugDevice'::`1'::dtor$20 ====================
void __fastcall `DebugDevice::DebugDevice'::`1'::dtor$20(__int64 a1, __int64 a2)
{
  Vml::VmCriticalSection::~VmCriticalSection((LPCRITICAL_SECTION)(*(_QWORD *)(a2 + 72) + 136LL));
}


// ==================== 0x180014b23: `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xDA4,
    (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmSharableObject.h",
    a4);
  return 0;
}


// ==================== 0x180014b5d: `Vml::VmNewThreadpool::Dispatch'::`1'::dtor$0 ====================
void __fastcall `Vml::VmNewThreadpool::Dispatch'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<Vml::VmDispatchContext>::~unique_ptr<Vml::VmDispatchContext>(*(std::unique_ptr<class Vml::VmDispatchContext, struct std::default_delete<class Vml::VmDispatchContext>> **)(a2 + 56));
}


// ==================== 0x180014b6f: `CommonUtilities::GuidToString'::`1'::dtor$0 ====================
void __fastcall `CommonUtilities::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x180014b81: `Vml::GuidToString'::`1'::dtor$0 ====================
void __fastcall `Vml::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 40));
  }
}


// ==================== 0x180014bae: `ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy> >::Initialize'::`1'::catch$0 ====================
__int64 __fastcall `ConfigRepositoryAccess::Mixin<ServiceDependencies<IVmAmd64EmulationServices,IVmGuestMemoryAccess,IVmManagementAccess,IVmProcessorServices>::Mixin<VirtualDeviceBaseLegacy> >::Initialize'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x19C,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x180014bea: `VirtualDeviceBase::Initialize'::`1'::dtor$0 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 72));
}


// ==================== 0x180014bfc: `VirtualDeviceBase::Initialize'::`1'::catch$3 ====================
__int64 __fastcall `VirtualDeviceBase::Initialize'::`1'::catch$3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 72) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x9F,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x180014c3b: `VirtualDeviceBaseLegacy::Initialize'::`1'::catch$0 ====================
__int64 __fastcall `VirtualDeviceBaseLegacy::Initialize'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x2E2,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x180014c77: `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0 ====================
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


// ==================== 0x180014cb2: `Vml::VmThreadpool::OpenShared'::`1'::dtor$0 ====================
void __fastcall `Vml::VmThreadpool::OpenShared'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x180014cc4: `DebugDevice::SetSendBuffer'::`1'::dtor$0 ====================
void __fastcall `DebugDevice::SetSendBuffer'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 64));
}


// ==================== 0x180014cd6: `DebugDevice::Startup'::`1'::dtor$0 ====================
void __fastcall `DebugDevice::Startup'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
}


// ==================== 0x180014ce8: `DebugDevice::Startup'::`1'::dtor$1 ====================
void __fastcall `DebugDevice::Startup'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 112));
}


// ==================== 0x180014cfa: `DebugDevice::Startup'::`1'::dtor$2 ====================
void __fastcall `DebugDevice::Startup'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 104));
}


// ==================== 0x180014d0c: `DebugDevice::Startup'::`1'::dtor$3 ====================
void __fastcall `DebugDevice::Startup'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 112));
}


// ==================== 0x180014d1e: `DebugDevice::Startup'::`1'::catch$20 ====================
__int64 __fastcall `DebugDevice::Startup'::`1'::catch$20(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 88) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 216),
                           (void *)0x378,
                           (unsigned int)"vm\\dv\\debug\\vdev\\debugdevice.cpp",
                           a4);
  return 0;
}


// ==================== 0x180014d5d: `VmEventReportCommon'::`1'::dtor$0 ====================
void __fastcall `VmEventReportCommon'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 80));
}


// ==================== 0x180014d6f: `Vml::VmComClassObject<DebugDevice>::CreateInstance'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComClassObject<DebugDevice>::CreateInstance'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32));
}


// ==================== 0x180014d93: `Vml::VmComClassObject<DebugDevice>::CreateInstance'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComClassObject<DebugDevice>::CreateInstance'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xC8E,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180014dcf: `Vml::VmComClassObject<DebugDevice>::LockServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComClassObject<DebugDevice>::LockServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xCB1,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180014e0b: `Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::OpenSharedInternal'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::OpenSharedInternal'::`1'::catch$0(
        wil *a1,
        __int64 a2,
        unsigned int a3)
{
  DWORD v4; // ebx

  v4 = wil::ResultFromCaughtException(a1, (void *)a2, a3);
  *(_DWORD *)(a2 + 80) = v4;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
  {
    *(_OWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 40) = "Vml::VmSingletonObject<class Vml::VmComClassObject<class DebugDevice>,class Vml::VmComClassOb"
                           "ject<class DebugDevice> >::OpenSharedInternal";
    *(_DWORD *)(a2 + 48) = 357;
    *(_QWORD *)(a2 + 32) = L"Caught exception";
    VmlDebugTraceWithError(0x4000u, a2 + 32, v4);
  }
  return 0;
}


// ==================== 0x180014e85: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 80));
}


// ==================== 0x180014e97: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 112));
}


// ==================== 0x180014ea9: `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllRegisterServer'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllRegisterServer'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
}


// ==================== 0x180014ebb: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 120));
}


// ==================== 0x180014ecd: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 104));
}


// ==================== 0x180014edf: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 72));
}


// ==================== 0x180014ef1: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$6 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::dtor$6(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 96));
}


// ==================== 0x180014f03: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 64));
}


// ==================== 0x180014f15: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 88));
}


// ==================== 0x180014f27: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::catch$9 ====================
void __fastcall __noreturn `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_RegisterClass'::`1'::catch$9(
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
  Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass(
    (__int64)v6,
    v3,
    v4,
    v5);
  throw;
}


// ==================== 0x180014f67: `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::catch$5 ====================
__int64 __fastcall `Vml::VmComObjectBase<DebugDevice,Vml::VmComMultiInstanceObject<DebugDevice>,0>::_UnregisterClass'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 48);
  if ( v2 != nullptr )
    CoTaskMemFree(v2);
  return 0;
}


// ==================== 0x180014fa1: `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1 ====================
void __fastcall `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>>> *)(a2 + 32));
}


// ==================== 0x180014fb3: `Vml::VmDllModule<VmDebugModule>::AttachToProcess'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmDllModule<VmDebugModule>::AttachToProcess'::`1'::catch$0(
        Vml::VmModule<VmDebugModule> *a1,
        __int64 a2)
{
  if ( *(_BYTE *)(a2 + 32) != 0 )
    Vml::VmModule<VmDebugModule>::Finalize(a1);
  throw;
}


// ==================== 0x180014fdb: `Vml::Details::CacheModulePath'::`1'::dtor$0 ====================
void __fastcall `Vml::Details::CacheModulePath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 32));
}


// ==================== 0x180014fed: `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllGetClassObject'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllGetClassObject'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 32));
}


// ==================== 0x180014fff: `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllGetClassObject'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllGetClassObject'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x1695,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001503b: `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllRegisterServer'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllRegisterServer'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 48));
}


// ==================== 0x18001504d: `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllRegisterServer'::`1'::catch$2 ====================
__int64 __fastcall `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllRegisterServer'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x16B5,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180015089: `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllUnregisterServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComDllModule<VmDebugModule,Vml::VmDllModule<VmDebugModule> >::DllUnregisterServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x16D5,
                           (unsigned int)"onecore\\internal\\vm\\inc\\private\\common\\vml\\VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x1800150c5: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmpModuleInfo::~VmpModuleInfo((Vml::VmpModuleInfo *)(a2 + 48));
}


// ==================== 0x1800150d7: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 112));
}


// ==================== 0x1800150e9: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x1800150fb: `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x1800151d0: `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice> >::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<DebugDevice>,Vml::VmComClassObject<DebugDevice>>::gm_SingletonLock);
}


// ==================== 0x1800151f0: `dynamic atexit destructor for 'g_Module'' ====================
void **`dynamic atexit destructor for 'g_Module''()
{
  g_Module = &VmDebugModule::`vftable';
  return &VmDebugModule::`vftable';
}


// ==================== 0x180015210: `dynamic atexit destructor for 'g_VmDebugVmlEtwTrace'' ====================
void `dynamic atexit destructor for 'g_VmDebugVmlEtwTrace''()
{
  ;
}

