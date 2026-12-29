// Binary: vmbusvdev.dll
// Group:  vmbusvdev.c
// Functions: 730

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
    v27 = &word_180025802;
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
    v33 = &word_180025802;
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
    v36 = &word_180025802;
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
    v41 = &word_180025802;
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
    v44 = &word_180025802;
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
  int v22; // r11d
  __int64 v23; // rdx
  const unsigned __int16 *v24; // r8
  __int64 v25; // rax
  int v26; // eax
  int v27; // r9d
  const WCHAR *v28; // r8
  __int64 v29; // rax
  int v30; // eax
  const unsigned __int16 *v31; // r8
  __int64 v32; // rax
  int v33; // eax
  const WCHAR *v34; // r8
  __int64 v35; // rax
  int v36; // eax
  const unsigned __int16 *v37; // r8
  __int64 v38; // rax
  int v39; // eax
  const unsigned __int16 *v40; // r8
  __int64 v41; // rax
  int v42; // eax
  const WCHAR *v43; // r8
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
  const WCHAR *v66; // [rsp+B0h] [rbp-50h]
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
  const WCHAR *v79; // [rsp+100h] [rbp+0h]
  int v80; // [rsp+108h] [rbp+8h]
  int v81; // [rsp+10Ch] [rbp+Ch]
  const struct _tlgWrapperByVal<4> *v82; // [rsp+110h] [rbp+10h]
  __int64 v83; // [rsp+118h] [rbp+18h]
  const unsigned __int16 *v84; // [rsp+120h] [rbp+20h]
  int v85; // [rsp+128h] [rbp+28h]
  int v86; // [rsp+12Ch] [rbp+2Ch]
  const WCHAR *v87; // [rsp+130h] [rbp+30h]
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
    v24 = &word_180025802;
    v26 = 1;
  }
  v95 = v26;
  v27 = 2;
  v92 = a21;
  v90 = a20;
  v94 = v24;
  v96 = 0;
  v93 = 4;
  v28 = *a19;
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
    v28 = &pwszBaseUri;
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
    v31 = &word_180025802;
    v33 = 1;
  }
  v85 = v33;
  v82 = a17;
  v84 = v31;
  v86 = 0;
  v83 = 4;
  v34 = *a16;
  if ( *a16 != nullptr )
  {
    v35 = -1;
    do
      ++v35;
    while ( v34[v35] != 0 );
    v36 = 2 * v35 + 2;
  }
  else
  {
    v34 = &pwszBaseUri;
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
    v37 = &word_180025802;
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
    v40 = &word_180025802;
    v42 = 1;
  }
  v72 = v42;
  v69 = a12;
  v71 = v40;
  v73 = 0;
  v70 = 4;
  v43 = *a11;
  if ( *a11 != nullptr )
  {
    v44 = -1;
    do
      ++v44;
    while ( v43[v44] != 0 );
    v27 = 2 * v44 + 2;
  }
  else
  {
    v43 = &pwszBaseUri;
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
    v45 = &word_180025802;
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
    v48 = &word_180025802;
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


// ==================== 0x180001a30: `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::gm_SingletonLock'');
}


// ==================== 0x180001a60: `dynamic initializer for 'g_VmbusVdevEtwTrace'' ====================
int `dynamic initializer for 'g_VmbusVdevEtwTrace''()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  unsigned __int16 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h]

  *(_QWORD *)&v6 = 0x4E3A9764177D1599LL;
  *((_QWORD *)&v6 + 1) = 0xCEDDAA8768C89ABFuLL;
  v0 = 0;
  v1 = 32;
  g_VmbusVdevEtwTrace = v6;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2++;
      v4 = v0 + 4 * v3;
      *((_QWORD *)&g_VmbusVdevEtwTrace + v4 + 42) = &MSVML_WORKER_DEBUG_INFO;
      *((_QWORD *)&g_VmbusVdevEtwTrace + v4 + 41) = &MSVML_WORKER_DEBUG_WARNING;
      *((_QWORD *)&g_VmbusVdevEtwTrace + v4 + 40) = &MSVML_WORKER_DEBUG_ERROR;
      *((_QWORD *)&g_VmbusVdevEtwTrace + v4 + 39) = &MSVML_WORKER_DEBUG_CRITICAL;
    }
    while ( v2 < 0x20u );
    v0 += 128;
    --v1;
  }
  while ( v1 != 0 );
  qword_18003A9B0 = 0;
  qword_18003A9A8 = 0;
  qword_18003A9A0 = 0;
  qword_18003A998 = 0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_VmbusVdevEtwTrace'');
}


// ==================== 0x180001b50: initialize_legacy_wide_specifiers ====================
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


// ==================== 0x180001b74: __local_stdio_printf_options ====================
unsigned __int64 *__cdecl _local_stdio_printf_options()
{
  return (unsigned __int64 *)&`__local_stdio_printf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001b84: __local_stdio_scanf_options ====================
unsigned __int64 *__cdecl _local_stdio_scanf_options()
{
  return (unsigned __int64 *)&`__local_stdio_scanf_options'::`2'::_OptionsStorage;
}


// ==================== 0x180001ba0: initialize_msvcrt_compatibility ====================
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


// ==================== 0x180001bd0: dllmain_crt_dispatch ====================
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


// ==================== 0x180001c28: dllmain_crt_process_attach ====================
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


// ==================== 0x180001d40: dllmain_crt_process_detach ====================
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


// ==================== 0x180001dc8: dllmain_dispatch ====================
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
      JUMPOUT(0x180001EA6LL);
  }
  return v7;
}


// ==================== 0x180001f00: _DllMainCRTStartup ====================
BOOL __stdcall DllMainCRTStartup(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpReserved)
{
  if ( fdwReason == 1 )
    _security_init_cookie();
  return dllmain_dispatch(hinstDLL, fdwReason, lpReserved);
}


// ==================== 0x180001f50: __dyn_tls_init ====================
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
      for ( i = &off_180025198; i != (__int64 (__fastcall **)())&unk_1800251A0; ++i )
      {
        if ( *i != nullptr )
          ((void (__fastcall *)(__int64))*i)(v2);
      }
    }
  }
}


// ==================== 0x180001ff4: __scrt_acquire_startup_lock ====================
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


// ==================== 0x180002034: __scrt_dllmain_after_initialize_c ====================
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


// ==================== 0x180002070: __scrt_dllmain_before_initialize_c ====================
bool _scrt_dllmain_before_initialize_c()
{
  return (unsigned __int8)_scrt_initialize_onexit_tables(0) != 0;
}


// ==================== 0x18000208c: __scrt_dllmain_crt_thread_attach ====================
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


// ==================== 0x1800020bc: __scrt_dllmain_crt_thread_detach ====================
char _scrt_dllmain_crt_thread_detach()
{
  _scrt_stub_for_acrt_uninitialize_critical();
  _scrt_stub_for_acrt_uninitialize_critical();
  return 1;
}


// ==================== 0x1800020d8: __scrt_dllmain_exception_filter ====================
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


// ==================== 0x180002140: __scrt_dllmain_uninitialize_c ====================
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


// ==================== 0x180002178: __scrt_dllmain_uninitialize_critical ====================
__int64 _scrt_dllmain_uninitialize_critical()
{
  __int64 v0; // rcx

  _scrt_stub_for_acrt_uninitialize_critical(0);
  return _scrt_stub_for_acrt_uninitialize_critical(v0);
}


// ==================== 0x180002194: __scrt_initialize_crt ====================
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


// ==================== 0x1800021d4: __scrt_initialize_onexit_tables ====================
char __fastcall _scrt_initialize_onexit_tables(unsigned int a1)
{
  if ( !module_local_atexit_table_initialized )
  {
    if ( a1 > 1 )
    {
      _scrt_fastfail(5);
      JUMPOUT(0x18000225ELL);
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


// ==================== 0x180002268: __scrt_is_nonwritable_in_current_image ====================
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


// ==================== 0x180002308: __scrt_release_startup_lock ====================
__int64 __fastcall _scrt_release_startup_lock(char a1)
{
  __int64 result; // rax

  result = _scrt_is_ucrt_dll_in_use();
  if ( (_DWORD)result != 0 && a1 == 0 )
    _InterlockedExchange64(&_scrt_native_startup_lock, 0);
  return result;
}


// ==================== 0x180002334: __scrt_uninitialize_crt ====================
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


// ==================== 0x180002364: _onexit ====================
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


// ==================== 0x1800023a4: atexit ====================
int __cdecl atexit(void (__cdecl *a1)())
{
  return (onexit((_onexit_t)a1) != nullptr) - 1;
}


// ==================== 0x1800023c4: ??3@YAXPEAX_K@Z ====================
// attributes: thunk
void __fastcall operator delete(void *Block)
{
  ??3@YAXPEAX@Z(Block);
}


// ==================== 0x1800023fc: ??2@YAPEAX_K@Z ====================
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


// ==================== 0x180002440: ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
// attributes: thunk
void *__fastcall operator new[](unsigned __int64 a1, const std::nothrow_t *a2)
{
  return operator new(a1, a2);
}


// ==================== 0x18000244c: ??_L@YAXPEAX_K1P6AX0@Z2@Z ====================
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


// ==================== 0x1800024c0: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x180002530: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x180002598: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x1800025bc: ??3@YAXPEAX_KW4align_val_t@std@@@Z ====================
void __fastcall operator delete(void *Block, __int64 a2, enum std::align_val_t a3)
{
  operator delete(Block);
}


// ==================== 0x1800025cc: ??2@YAPEAX_KW4align_val_t@std@@@Z ====================
void *__fastcall operator new(size_t Size, size_t Alignment)
{
  size_t v2; // rdi
  size_t i; // rbx
  void *result; // rax

  v2 = Alignment;
  for ( i = Size; ; Size = i )
  {
    result = o__aligned_malloc_0(Size, Alignment);
    if ( result != nullptr )
      break;
    if ( (unsigned int)o__callnewh_0(i) == 0 )
    {
      if ( i != -1 )
        __scrt_throw_std_bad_alloc();
      __scrt_throw_std_bad_array_new_length();
    }
    Alignment = v2;
  }
  return result;
}


// ==================== 0x1800026d8: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x1800026ec: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x180002700: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x180002724: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x180002734: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x180002744: __scrt_fastfail ====================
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


// ==================== 0x180002938: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002a58: capture_previous_context ====================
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


// ==================== 0x180002ae4: __isa_available_init ====================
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


// ==================== 0x180002c98: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002ca4: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002cb8: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002cc4: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002cec: ??3@YAXPEAXW4align_val_t@std@@@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  aligned_free(Block);
}


// ==================== 0x180002d0c: __castguard_check_failure_fastfail ====================
signed __int64 __fastcall _castguard_check_failure_fastfail(__int64 a1)
{
  signed __int64 result; // rax

  result = &_CastGuardVftablesEnd - &off_180027A80;
  if ( a1 - (__int64)&off_180027A80 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_180027A80) )
    __fastfail(0x41u);
  return result;
}


// ==================== 0x180002d36: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002d42: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002d4e: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002d66: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002d72: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002d7e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002d8a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002d96: __stdio_common_vsnwprintf_s ====================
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


// ==================== 0x180002da2: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002dae: __stdio_common_vswprintf_s ====================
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


// ==================== 0x180002dba: _o___stdio_common_vswscanf_0 ====================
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


// ==================== 0x180002dc6: _aligned_free ====================
// attributes: thunk
void __cdecl aligned_free(void *Block)
{
  _aligned_free(Block);
}


// ==================== 0x180002dd2: _o__aligned_malloc_0 ====================
// attributes: thunk
void *__cdecl o__aligned_malloc_0(size_t Size, size_t Alignment)
{
  return _aligned_malloc(Size, Alignment);
}


// ==================== 0x180002dde: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002dea: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002df6: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002e02: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002e0e: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002e1a: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002e26: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002e32: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002e40: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002e4c: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002e58: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002e64: _o_ceilf_0 ====================
// attributes: thunk
float __cdecl o_ceilf_0(float X)
{
  return ceilf(X);
}


// ==================== 0x180002e70: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002e7c: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002e88: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x180002e94: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002ea0: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002eac: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002ec4: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002ed0: _vsnwprintf_s ====================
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


// ==================== 0x180002f40: _vsnwprintf ====================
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


// ==================== 0x180002fa8: vswprintf_s ====================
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


// ==================== 0x18000300c: swscanf_s ====================
int swscanf_s(const wchar_t *const Buffer, const wchar_t *const Format, ...)
{
  unsigned __int64 *v4; // rax
  va_list va; // [rsp+70h] [rbp+18h] BYREF

  va_start(va, Format);
  v4 = _local_stdio_scanf_options();
  return o___stdio_common_vswscanf_0(*v4 | 1, Buffer, 0xFFFFFFFFFFFFFFFFuLL, Format, nullptr, va);
}


// ==================== 0x180003060: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x18000306c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180003080: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1800030b0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x1800030e0: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003160: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x1800031f4: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003200: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003248: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003280: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180003304: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x1800033cc: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003424: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003488: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800034ec: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003780: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003a40: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003b5c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003be4: ??$swprintf_s@$09@@YAHAEAY09GPEBGZZ ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}


// ==================== 0x180003c30: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x1800045b0: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x18000472c: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x180004b2c: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x180004f40: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180005110: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180005124: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x180005204: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x1800052d0: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800052f4: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180005580: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x180005600: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x180005630: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x1800057b0: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x1800057f4: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_180025802;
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


// ==================== 0x180005abc: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180005b28: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180005b84: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180005c7c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180005d48: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180005ee4: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800060b4: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x1800061f8: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x180006510: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x1800065ac: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x1800066b0: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1800067ec: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180006848: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x18000695c: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x180006a1c: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006ac4: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x180006c10: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180006d58: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180006da4: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006eb4: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006ee0: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006ef4: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180007030: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180007050: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180007070: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x1800070c4: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x18000711c: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x1800071e0: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x18000735c: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180007774: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x180007b2c: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007cc8: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007e80: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180007f80: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180007f94: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180007fb4: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180007fe0: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180008060: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x1800080e0: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x1800082f4: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x180008428: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x180008958: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x180008a4c: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180008af4: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180008b84: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008c7c: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x180008d90: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008e28: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x180008f0c: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180008f30: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180008f5c: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x180009234: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x1800092a8: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x180009334: ?VmlDebugSetDefaultTraceFilter@@YAXXZ ====================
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
  v1 = (__int64 *)&unk_180025EC0;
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


// ==================== 0x180009640: ?VmlpTraceWilFailure@@YAXAEBUFailureInfo@wil@@@Z ====================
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


// ==================== 0x1800096e0: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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


// ==================== 0x180009830: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009870: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_180031180;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_180031108, v2);
}


// ==================== 0x1800098d0: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x18000993c: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800099ec: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x180009a18: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180009b24: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x180009b34: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180009b50: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180009b74: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009c70: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180009c7c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009d20: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009e10: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180009ea8: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009f30: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x18000a040: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x18000a05c: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000a250: VmlDebugTrace ====================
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


// ==================== 0x18000a324: VmlDebugTraceEx ====================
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


// ==================== 0x18000a43c: VmlDebugTraceWithError ====================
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


// ==================== 0x18000a634: VmlIsDebugTraceEnabled ====================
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


// ==================== 0x18000a6ac: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}


// ==================== 0x18000a7a0: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000a848: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a904: ??$?0AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree_temp_node@V?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
// Hidden C++ exception states: #wind=2
struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *__fastcall std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *this,
        struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *a2,
        struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *a3,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a4)
{
  char *v7; // rax
  __int64 i; // rdx

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 1) = 0;
  v7 = (char *)operator new(0x40u);
  *((_QWORD *)this + 1) = v7;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v7 + 32),
    a4);
  **((_QWORD **)this + 1) = a3;
  *(_QWORD *)(*((_QWORD *)this + 1) + 8LL) = a3;
  *(_QWORD *)(*((_QWORD *)this + 1) + 16LL) = a3;
  for ( i = 0; i < 2; ++i )
    *(_BYTE *)(*((_QWORD *)this + 1) + i + 24) = 0;
  return this;
}


// ==================== 0x18000a990: ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::wstring(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const struct std::allocator<unsigned short> *a4)
{
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbx
  size_t v8; // rbx
  struct std::allocator<unsigned short> *v9; // rcx
  unsigned __int16 *v10; // rax
  unsigned __int64 v11; // rcx
  unsigned __int16 *v12; // rdi
  size_t v13; // rbx
  unsigned __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF

  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  if ( a2 == a3 )
  {
    *((_QWORD *)this + 3) = 7;
    *(_WORD *)this = 0;
  }
  else
  {
    v6 = 0x7FFFFFFFFFFFFFFELL;
    v7 = a3 - a2;
    if ( v7 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    *((_QWORD *)this + 3) = 7;
    if ( v7 > 7 )
    {
      v9 = (struct std::allocator<unsigned short> *)(v7 | 7);
      if ( (v7 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v6 = v7 | 7;
        if ( (unsigned __int64)v9 < 0xA )
          v6 = 10;
      }
      v15[0] = v6;
      v10 = std::wstring::_Allocate_for_capacity<0>(v9, v15);
      v11 = v15[0];
      *((_QWORD *)this + 2) = v7;
      v12 = v10;
      v13 = v7;
      *((_QWORD *)this + 3) = v11;
      *(_QWORD *)this = v10;
      memcpy_0(v10, a2, v13 * 2);
      v12[v13] = 0;
    }
    else
    {
      *((_QWORD *)this + 2) = v7;
      v8 = 2 * v7;
      memcpy_0(this, a2, v8);
      *(_WORD *)((char *)this + v8) = 0;
    }
  }
  return this;
}


// ==================== 0x18000aa78: ??$?0V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAA@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z ====================
// Hidden C++ exception states: #wind=3
std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *__fastcall std::unordered_set<std::wstring>::unordered_set<std::wstring>(
        std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *this,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v6; // rax
  __int64 **v7; // rax
  __int64 *i; // rax
  __int64 *j; // rcx

  *(_DWORD *)this = 0;
  *((_QWORD *)this + 1) = 0;
  *((_QWORD *)this + 2) = 0;
  v6 = operator new(0x30u);
  *v6 = v6;
  v6[1] = v6;
  *((_QWORD *)this + 1) = v6;
  *((_QWORD *)this + 3) = 0;
  *((_QWORD *)this + 4) = 0;
  *((_QWORD *)this + 5) = 0;
  *((_QWORD *)this + 6) = 7;
  *((_QWORD *)this + 7) = 8;
  *(_DWORD *)this = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (char *)this + 24,
    16,
    *((_QWORD *)this + 1));
  while ( a2 != a3 )
  {
    std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(this);
    v7 = (__int64 **)a2[2];
    if ( *((_BYTE *)v7 + 25) != 0 )
    {
      for ( i = (__int64 *)a2[1]; *((_BYTE *)i + 25) == 0 && a2 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        a2 = i;
      a2 = i;
    }
    else
    {
      a2 = (__int64 *)a2[2];
      for ( j = *v7; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        a2 = j;
    }
  }
  return this;
}


// ==================== 0x18000ab64: ??$FromConfigurationXml@UVMBusDevice@VMBus@Devices@Config@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEAUISequentialStream@@_NPEAUVMBusDevice@VMBus@Devices@Config@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice,>(__int64 a1, IUnknown *a2)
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
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)XmlReaderInputWithEncodingName,
      pwszBaseUri);
  v14 = 2;
  ppvObject = nullptr;
  v4 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, nullptr);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x441,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v4,
      pwszBaseUri);
  v5 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppInput[0]);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x442,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v5,
      pwszBaseUri);
  v6 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)ppvObject + 40LL))(ppvObject, 1, 1);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x444,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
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
  ppInput[0] = (IXmlReaderInput *)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  ppInput[1] = (IXmlReaderInput *)&Vml::VmSharableObject::gm_AllocatedObjectList;
  v15[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v15[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  ObjectXml = Marshal::Details::ReadObjectXml(
                (Marshal::Details *)&v20,
                (__int64)&Config::Devices::VMBus::VMBusDevice_ClassData,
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


// ==================== 0x18000ae1c: ??$FromRepositoryXml@AEAPEAUIVirtualDeviceRepository@@UVMBusDevice@VMBus@Devices@Config@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAPEAUIVirtualDeviceRepository@@PEAUVMBusDevice@VMBus@Devices@Config@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice,>(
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
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalVirtualDeviceRepository.h",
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
  Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice,>(a1, v13);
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


// ==================== 0x18000af80: ??$IsDefaultVoid@I@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned int>(Marshal::Details *this, const void *a2)
{
  return *(_DWORD *)this == (_DWORD)a2;
}


// ==================== 0x18000af90: ??$MakeOrThrow@VByteArrayReader@Details@Marshal@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@wil@@YA?AV?$ComPtr@VByteArrayReader@Details@Marshal@@@WRL@Microsoft@@$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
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


// ==================== 0x18000b05c: ??$MakeOrThrow@VUTF16StringWriter@Details@Marshal@@$$V@wil@@YA?AV?$ComPtr@VUTF16StringWriter@Details@Marshal@@@WRL@Microsoft@@XZ ====================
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


// ==================== 0x18000b134: ??$ReadXmlGeneric@I$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAIAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x18000b1fc: ??$ReadXmlGeneric@W4VMBusMessageRedirection@Resources@VirtualMachines@Schema@@UAsInteger@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAW4VMBusMessageRedirection@Resources@VirtualMachines@Schema@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@UAsInteger@1@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>(
        __int64 a1,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3)
{
  __int64 XmlString; // rax
  unsigned __int64 v6; // rax
  char v7; // bl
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
    EndPtr = nullptr;
    if ( *(_QWORD *)(XmlString + 24) > 7u )
      XmlString = *(_QWORD *)XmlString;
    v6 = wcstoll((const wchar_t *)XmlString, &EndPtr, 0);
    v7 = 1;
    if ( *EndPtr != 0 )
    {
      pExceptionObject = 1;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    if ( v6 > 1 )
    {
      Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)8);
      v7 = 0;
    }
    else
    {
      *a2 = v6;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
    result = v7;
  }
  catch ( Marshal::UnmarshalError v10 )
  {
    Marshal::UnmarshalContext::ReportError(v11, v10);
    return 0;
  }
  return result;
}


// ==================== 0x18000b2d0: ??$ReadXmlVoid@I$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned int,>(
        __int64 this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned int,>(this, a2, a3);
}


// ==================== 0x18000b2e0: ??$ReadXmlVoid@W4VMBusMessageRedirection@Resources@VirtualMachines@Schema@@UAsInteger@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ReadXmlVoid<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>(
           (__int64)this,
           a2,
           a3);
}


// ==================== 0x18000b2f8: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000b330: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000b478: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000b5d4: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x18000b654: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000b6b8: ??$ReportFailure_HrMsg@$02@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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

  v10 = wil::details::ResultStatus::FromResult(v19, 0x8000FFFF);
  v12 = *(_QWORD *)v10;
  v18 = *(_DWORD *)(v10 + 8);
  v17 = v12;
  wil::details::ReportFailure_Msg<3>(v14, (void *)v11, (unsigned int)v13, v13, v15, a6, &v17, a8, a9, v16);
}


// ==================== 0x18000b72c: ??$ReportFailure_Msg@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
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


// ==================== 0x18000b79c: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000ba7c: ??$ReportFailure_NtStatus@$00@details@wil@@YAJPEAXIPEBD110J@Z ====================
__int64 __fastcall wil::details::ReportFailure_NtStatus<1>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v8; // esi
  unsigned int v9; // edi
  const char *v10; // r9
  const char *v12; // [rsp+20h] [rbp-48h]
  const unsigned __int16 *v13; // [rsp+40h] [rbp-28h]
  wil::details::ReportFailureOptions v14; // [rsp+48h] [rbp-20h]
  _DWORD v15[4]; // [rsp+50h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  v9 = wil::details::NtStatusToHr((wil::details *)(unsigned int)a7);
  v15[0] = v9;
  v15[1] = (_DWORD)a7;
  v15[2] = 1;
  wil::details::ReportFailure_Base<1,0>(
    this,
    (void *)v8,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
    v10,
    v12,
    a6,
    v15,
    nullptr,
    v13,
    v14);
  return v9;
}


// ==================== 0x18000bb04: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  unsigned int v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v8 = (unsigned __int16)a7 | 0x80070000;
  v9 = wil::details::ResultStatus::FromResult(v19, v8);
  v11 = *(_QWORD *)v9;
  v18 = *(_DWORD *)(v9 + 8);
  v17 = v11;
  wil::details::ReportFailure_Base<0,0>(v13, (void *)v10, (unsigned int)v12, v12, v14, a6, &v17, nullptr, v15, v16);
}


// ==================== 0x18000bb80: ??$SetDefaultVoid@W4VMBusMessageRedirection@Resources@VirtualMachines@Schema@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection>(
        Marshal::Details *this,
        void *a2)
{
  *(_DWORD *)this = (_DWORD)a2;
}


// ==================== 0x18000bb8c: ??$VmEventWrite@PEBGPEBGAEAY05$$CBGAEAY0CI@GAEAY0CI@G@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@$$QEAPEBG2AEAY05$$CBGAEAY0CI@G4@Z ====================
void __fastcall VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const (&)[6],unsigned short (&)[40],unsigned short (&)[40]>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 **a4,
        const unsigned __int16 **a5,
        const unsigned __int16 (*a6)[6],
        unsigned __int16 (*a7)[40],
        unsigned __int16 (*a8)[40])
{
  struct _VML_ETW_TRACE *v8; // rbx
  unsigned int v10; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v11; // [rsp+24h] [rbp-55h] BYREF
  unsigned int v12; // [rsp+28h] [rbp-51h] BYREF
  unsigned int v13; // [rsp+2Ch] [rbp-4Dh] BYREF
  unsigned int v14[4]; // [rsp+30h] [rbp-49h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v16; // [rsp+50h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+60h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v18; // [rsp+70h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+80h] [rbp+7h] BYREF

  v8 = g_VmlEtwTrace;
  if ( g_VmlEtwTrace != nullptr )
  {
    VmCreateDataDescriptor(&v19, v14, (const unsigned __int16 *)a8);
    VmCreateDataDescriptor(&v18, &v13, (const unsigned __int16 *)a7);
    VmCreateDataDescriptor(&v17, &v12, L"VMBus");
    VmCreateDataDescriptor(&v16, &v11, *a5);
    VmCreateDataDescriptor(&UserData, &v10, *a4);
    EventWrite(*((_QWORD *)v8 + 2), &MSVM_VDEV_MAJOR_VERSION_MISMATCH, 5u, &UserData);
  }
}


// ==================== 0x18000bc70: ??$WriteXmlVoid@I$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<unsigned int,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        _BYTE *a5)
{
  char v5; // di
  bool v8; // bl
  const wchar_t *v9; // rax
  unsigned __int16 *v10; // rax
  const struct std::allocator<unsigned short> *v11; // r9
  const unsigned __int16 *v12; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // [rsp+28h] [rbp-80h]
  unsigned __int16 v14[37]; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int16 v15[3]; // [rsp+82h] [rbp-26h] BYREF

  v5 = (char)a3;
  v8 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v9 = L"integer";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v9) = 0;
    v8 = (char)v9;
  }
  v10 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v15, *a4);
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    v10,
    v15,
    v11);
  LOBYTE(v12) = v5;
  Marshal::Details::WriteTextNode(this, a2, v12, v8, v14, v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
}


// ==================== 0x18000bd30: ??$WriteXmlVoid@W4VMBusMessageRedirection@Resources@VirtualMachines@Schema@@UAsInteger@Marshal@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        unsigned int *a4,
        _BYTE *a5)
{
  char v5; // di
  bool v8; // bl
  const wchar_t *v9; // rax
  signed __int64 v10; // rdx
  unsigned __int16 *v11; // rax
  const struct std::allocator<unsigned short> *v12; // r9
  const unsigned __int16 *v13; // r8
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // [rsp+28h] [rbp-80h]
  unsigned __int16 v15[37]; // [rsp+38h] [rbp-70h] BYREF
  unsigned __int16 v16[3]; // [rsp+82h] [rbp-26h] BYREF

  v5 = (char)a3;
  v8 = false;
  if ( (_BYTE)a3 == 0 )
  {
    v9 = L"integer";
    if ( (*a5 & 1) == 0 )
      LOBYTE(v9) = 0;
    v8 = (char)v9;
  }
  v10 = (int)*a4;
  if ( *a4 > 1 )
    Marshal::Details::FailFast(this);
  if ( v10 >= 0 )
  {
    v11 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v16, v10);
  }
  else
  {
    v11 = std::_UIntegral_to_buff<unsigned short,unsigned __int64>(v16, -v10) - 1;
    *v11 = 45;
  }
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
    v11,
    v16,
    v12);
  LOBYTE(v13) = v5;
  Marshal::Details::WriteTextNode(this, a2, v13, v8, v15, v14);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
}


// ==================== 0x18000be18: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x18000be98: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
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


// ==================== 0x18000bf58: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *this,
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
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


// ==================== 0x18000bf90: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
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


// ==================== 0x18000c2ec: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned int const, class VMBus::RdmaMapping>>> *this,
        struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *>> *a2,
        struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> *a3)
{
  struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> *v3; // rdi
  struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> **)v3 + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> **)v3;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> *)((char *)v6 + 48));
    operator delete(v6);
  }
}


// ==================== 0x18000c350: ??$_Erase_tree@V?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@@Z ====================
void __fastcall std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        std::_Tree_val<struct std::_Tree_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *this,
        struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *a2,
        struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *a3)
{
  struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v3; // rdi
  struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v6; // rbx

  v3 = a3;
  while ( *((_BYTE *)v3 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
      this,
      a2,
      *((struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)v3
      + 2));
    v6 = v3;
    v3 = *(struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)v3;
    std::wstring::~wstring((struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)((char *)v6 + 32));
    operator delete(v6);
  }
}


// ==================== 0x18000c3b4: ??$_Find_hint@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@QEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 __fastcall std::set<std::wstring>::_Find_hint<std::wstring>(_QWORD **a1, __int64 a2, __int64 *a3, char *a4)
{
  char *v5; // rbx
  _QWORD *v6; // rcx
  __int64 v7; // r11
  _QWORD *v8; // rdx
  char *v9; // rcx
  char *v10; // rax
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // r8
  signed __int64 v13; // rax
  unsigned __int16 v14; // r9
  _QWORD *v15; // rax
  unsigned __int64 v16; // rdi
  char *v17; // rdx
  __int64 v18; // rcx
  signed __int64 v19; // rdx
  unsigned __int16 v20; // r9
  unsigned __int64 v21; // rsi
  char *v22; // rdx
  __int64 v23; // rcx
  signed __int64 v24; // rdx
  unsigned __int16 v25; // r9
  __int64 *v26; // rax
  __int64 *v27; // rcx
  char *v28; // rdx
  char *v29; // rax
  unsigned __int64 v30; // rcx
  signed __int64 v31; // rdx
  unsigned __int16 v32; // r9
  __int64 *v33; // rcx
  __int64 *v34; // rax
  __int64 **v35; // rdx
  __int64 *v36; // rdx
  __int64 *v37; // r9
  __int64 *v38; // r10
  __int64 *i; // rax
  char *v40; // rdx
  char *v41; // rax
  unsigned __int64 v42; // rsi
  unsigned __int64 v43; // r9
  signed __int64 v44; // rdx
  unsigned __int16 v45; // r10
  bool v46; // zf
  __int64 *v48; // rdx
  _QWORD *v49; // rax
  unsigned __int64 v50; // rsi
  char *v51; // r9
  __int64 *v52; // rdx
  signed __int64 v53; // r9
  unsigned __int16 v54; // r10
  _QWORD *v55; // rax
  unsigned __int64 v56; // rdi
  unsigned __int64 v57; // r10
  unsigned __int64 v58; // rcx
  signed __int64 v59; // rbx
  unsigned __int16 v60; // dx
  bool v61; // al
  __int128 v62; // [rsp+20h] [rbp-48h] BYREF
  __int64 v63; // [rsp+30h] [rbp-38h]

  v5 = a4;
  v6 = *a1;
  v7 = a2;
  if ( *((_BYTE *)a3 + 25) != 0 )
  {
    v8 = v6 + 2;
    if ( *(_BYTE *)(v6[1] + 25LL) != 0 )
      goto LABEL_14;
    v9 = a4;
    v10 = (char *)(*v8 + 32LL);
    if ( *((_QWORD *)a4 + 3) > 7u )
      v9 = *(char **)a4;
    v11 = *(_QWORD *)(*v8 + 48LL);
    if ( *(_QWORD *)(*v8 + 56LL) > 7u )
      v10 = *(char **)v10;
    v12 = *((_QWORD *)a4 + 2);
    if ( v12 >= v11 )
      v12 = *(_QWORD *)(*v8 + 48LL);
    if ( v12 != 0 )
    {
      v13 = v10 - v9;
      while ( 1 )
      {
        v14 = *(_WORD *)&v9[v13];
        if ( v14 != *(_WORD *)v9 )
          break;
        v9 += 2;
        if ( --v12 == 0 )
          goto LABEL_13;
      }
      if ( (v14 < *(_WORD *)v9 ? -1 : 1) < 0 )
        goto LABEL_14;
      goto LABEL_111;
    }
LABEL_13:
    if ( v11 < *((_QWORD *)v5 + 2) )
    {
LABEL_14:
      *(_QWORD *)v7 = *v8;
      *(_BYTE *)(v7 + 16) = 0;
LABEL_95:
      *(_QWORD *)(v7 + 8) = 0;
      goto LABEL_96;
    }
LABEL_111:
    std::set<std::wstring>::_Find_lower_bound<std::wstring>(a1, &v62, v5);
    if ( *(_BYTE *)(v63 + 25) != 0 )
    {
      v61 = false;
    }
    else
    {
      v55 = (_QWORD *)(v63 + 32);
      v56 = *(_QWORD *)(v63 + 48);
      if ( *(_QWORD *)(v63 + 56) > 7u )
        v55 = (_QWORD *)*v55;
      v57 = *((_QWORD *)v5 + 2);
      if ( *((_QWORD *)v5 + 3) > 7u )
        v5 = *(char **)v5;
      v58 = *(_QWORD *)(v63 + 48);
      if ( v56 >= v57 )
        v58 = v57;
      if ( v58 != 0 )
      {
        v59 = v5 - (char *)v55;
        while ( 1 )
        {
          v60 = *(_WORD *)((char *)v55 + v59);
          if ( v60 != *(_WORD *)v55 )
            break;
          v55 = (_QWORD *)((char *)v55 + 2);
          if ( --v58 == 0 )
            goto LABEL_122;
        }
        v61 = (v60 < *(_WORD *)v55 ? -1 : 1) >= 0;
      }
      else
      {
LABEL_122:
        v61 = v57 >= v56;
      }
    }
    if ( v61 )
    {
      *(_QWORD *)v7 = v63;
      *(_QWORD *)(v7 + 8) = 2;
      *(_BYTE *)(v7 + 16) = 1;
      goto LABEL_96;
    }
    *(_OWORD *)v7 = v62;
    goto LABEL_30;
  }
  v15 = a3 + 4;
  v16 = a3[6];
  if ( a3 != (__int64 *)*v6 )
  {
    v21 = a3[7];
    if ( v21 > 7 )
      v15 = (_QWORD *)*v15;
    v22 = a4;
    if ( *((_QWORD *)a4 + 3) > 7u )
      v22 = *(char **)a4;
    v23 = a3[6];
    if ( v16 >= *((_QWORD *)a4 + 2) )
      v23 = *((_QWORD *)a4 + 2);
    if ( v23 != 0 )
    {
      v24 = v22 - (char *)v15;
      while ( 1 )
      {
        v25 = *(_WORD *)((char *)v15 + v24);
        if ( v25 != *(_WORD *)v15 )
          break;
        v15 = (_QWORD *)((char *)v15 + 2);
        if ( --v23 == 0 )
          goto LABEL_43;
      }
      if ( (v25 < *(_WORD *)v15 ? -1 : 1) >= 0 )
      {
LABEL_47:
        v28 = (char *)(a3 + 4);
        v29 = v5;
        if ( *((_QWORD *)v5 + 3) > 7u )
          v29 = *(char **)v5;
        if ( v21 > 7 )
          v28 = *(char **)v28;
        v30 = *((_QWORD *)v5 + 2);
        if ( v30 >= v16 )
          v30 = a3[6];
        if ( v30 != 0 )
        {
          v31 = v28 - v29;
          while ( 1 )
          {
            v32 = *(_WORD *)&v29[v31];
            if ( v32 != *(_WORD *)v29 )
              break;
            v29 += 2;
            if ( --v30 == 0 )
              goto LABEL_57;
          }
          if ( (v32 < *(_WORD *)v29 ? -1 : 1) >= 0 )
            goto LABEL_93;
        }
        else
        {
LABEL_57:
          if ( v16 >= *((_QWORD *)v5 + 2) )
          {
LABEL_93:
            *(_BYTE *)(v7 + 16) = 1;
LABEL_94:
            *(_QWORD *)v7 = a3;
            goto LABEL_95;
          }
        }
        v33 = (__int64 *)a3[2];
        if ( *((_BYTE *)v33 + 25) != 0 )
        {
          v33 = (__int64 *)a3[1];
          if ( *((_BYTE *)v33 + 25) != 0 )
          {
LABEL_124:
            v46 = *(_BYTE *)(a3[2] + 25) == 0;
            *(_BYTE *)(v7 + 16) = 0;
            if ( !v46 )
              goto LABEL_94;
            *(_QWORD *)v7 = v33;
LABEL_91:
            *(_QWORD *)(v7 + 8) = 1;
            goto LABEL_96;
          }
          v34 = a3;
          do
          {
            v35 = (__int64 **)v33;
            if ( v34 != (__int64 *)v33[2] )
              break;
            v33 = (__int64 *)v33[1];
            v34 = (__int64 *)v35;
          }
          while ( *((_BYTE *)v33 + 25) == 0 );
        }
        else
        {
          v48 = (__int64 *)*v33;
          if ( *(_BYTE *)(*v33 + 25) == 0 )
          {
            do
            {
              v33 = v48;
              v48 = (__int64 *)*v48;
            }
            while ( *((_BYTE *)v48 + 25) == 0 );
          }
        }
        if ( *((_BYTE *)v33 + 25) == 0 )
        {
          v49 = v33 + 4;
          v50 = v33[6];
          if ( (unsigned __int64)v33[7] > 7 )
            v49 = (_QWORD *)*v49;
          v51 = v5;
          if ( *((_QWORD *)v5 + 3) > 7u )
            v51 = *(char **)v5;
          v52 = (__int64 *)v33[6];
          if ( v50 >= *((_QWORD *)v5 + 2) )
            v52 = *((__int64 **)v5 + 2);
          if ( v52 != nullptr )
          {
            v53 = v51 - (char *)v49;
            while ( 1 )
            {
              v54 = *(_WORD *)((char *)v49 + v53);
              if ( v54 != *(_WORD *)v49 )
                break;
              v49 = (_QWORD *)((char *)v49 + 2);
              v52 = (__int64 *)((char *)v52 - 1);
              if ( v52 == nullptr )
                goto LABEL_110;
            }
            if ( (v54 < *(_WORD *)v49 ? -1 : 1) >= 0 )
              goto LABEL_111;
          }
          else
          {
LABEL_110:
            if ( *((_QWORD *)v5 + 2) >= v50 )
              goto LABEL_111;
          }
        }
        goto LABEL_124;
      }
    }
    else
    {
LABEL_43:
      if ( *((_QWORD *)v5 + 2) >= v16 )
        goto LABEL_47;
    }
    v26 = a3;
    if ( *((_BYTE *)a3 + 25) != 0 )
    {
      v27 = (__int64 *)a3[2];
    }
    else
    {
      v27 = (__int64 *)*a3;
      if ( *(_BYTE *)(*a3 + 25) != 0 )
      {
        v27 = (__int64 *)a3[1];
        v36 = a3;
        if ( *((_BYTE *)v27 + 25) == 0 )
        {
          v37 = a3;
          v38 = a3;
          do
          {
            v36 = v38;
            if ( v37 != (__int64 *)*v27 )
              break;
            v26 = v27;
            v27 = (__int64 *)v27[1];
            v37 = v26;
            v38 = v26;
            v36 = v26;
          }
          while ( *((_BYTE *)v27 + 25) == 0 );
        }
        if ( *((_BYTE *)v26 + 25) != 0 )
          v27 = v36;
      }
      else
      {
        for ( i = (__int64 *)v27[2]; *((_BYTE *)i + 25) == 0; i = (__int64 *)i[2] )
          v27 = i;
      }
    }
    v40 = (char *)(v27 + 4);
    v41 = v5;
    if ( *((_QWORD *)v5 + 3) > 7u )
      v41 = *(char **)v5;
    v42 = v27[6];
    if ( (unsigned __int64)v27[7] > 7 )
      v40 = *(char **)v40;
    v43 = *((_QWORD *)v5 + 2);
    if ( v43 >= v42 )
      v43 = v27[6];
    if ( v43 != 0 )
    {
      v44 = v40 - v41;
      while ( 1 )
      {
        v45 = *(_WORD *)&v41[v44];
        if ( v45 != *(_WORD *)v41 )
          break;
        v41 += 2;
        if ( --v43 == 0 )
          goto LABEL_85;
      }
      if ( (v45 < *(_WORD *)v41 ? -1 : 1) >= 0 )
        goto LABEL_111;
    }
    else
    {
LABEL_85:
      if ( v42 >= *((_QWORD *)v5 + 2) )
        goto LABEL_111;
    }
    v46 = *(_BYTE *)(v27[2] + 25) == 0;
    *(_BYTE *)(v7 + 16) = 0;
    if ( !v46 )
    {
      *(_QWORD *)v7 = v27;
      goto LABEL_95;
    }
    *(_QWORD *)v7 = a3;
    goto LABEL_91;
  }
  if ( (unsigned __int64)a3[7] > 7 )
    v15 = (_QWORD *)*v15;
  v17 = a4;
  if ( *((_QWORD *)a4 + 3) > 7u )
    v17 = *(char **)a4;
  v18 = a3[6];
  if ( v16 >= *((_QWORD *)a4 + 2) )
    v18 = *((_QWORD *)a4 + 2);
  if ( v18 != 0 )
  {
    v19 = v17 - (char *)v15;
    while ( 1 )
    {
      v20 = *(_WORD *)((char *)v15 + v19);
      if ( v20 != *(_WORD *)v15 )
        break;
      v15 = (_QWORD *)((char *)v15 + 2);
      if ( --v18 == 0 )
        goto LABEL_28;
    }
    if ( (v20 < *(_WORD *)v15 ? -1 : 1) >= 0 )
      goto LABEL_111;
  }
  else
  {
LABEL_28:
    if ( *((_QWORD *)v5 + 2) >= v16 )
      goto LABEL_111;
  }
  *(_QWORD *)v7 = a3;
  *(_QWORD *)(v7 + 8) = 1;
LABEL_30:
  *(_BYTE *)(v7 + 16) = 0;
LABEL_96:
  *(_DWORD *)(v7 + 17) = 0;
  *(_WORD *)(v7 + 21) = 0;
  *(_BYTE *)(v7 + 23) = 0;
  return v7;
}


// ==================== 0x18000c82c: ??$_Find_hint@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_hint_result@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@QEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::_Find_hint<std::wstring>(
        _QWORD **a1,
        __int64 a2,
        __int64 *a3,
        _QWORD *a4)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  _QWORD *v9; // rsi
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  _QWORD *v12; // rdx
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  __int64 *v15; // rax
  __int64 *v16; // rbp
  __int64 *v17; // rcx
  __int64 *v18; // rdx
  __int64 *v19; // r8
  __int64 *i; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rcx
  bool v23; // zf
  _QWORD *v24; // rdx
  _QWORD *v25; // rcx
  __int64 *v26; // r14
  __int64 *v27; // rax
  __int64 **v28; // rcx
  __int64 *v29; // rcx
  _QWORD *v30; // rdx
  _QWORD *v31; // rcx
  __int64 v32; // rsi
  _QWORD *v33; // rdx
  char v34; // al
  __int128 v36; // [rsp+20h] [rbp-38h] BYREF
  __int64 v37; // [rsp+30h] [rbp-28h]

  v4 = *a1;
  v5 = a4;
  if ( *((_BYTE *)a3 + 25) != 0 )
  {
    v9 = v4 + 2;
    if ( *(_BYTE *)(v4[1] + 25LL) == 0 )
    {
      v10 = a4;
      v11 = (_QWORD *)(*v9 + 32LL);
      if ( a4[3] > 7u )
        v10 = (_QWORD *)*a4;
      if ( *(_QWORD *)(*v9 + 56LL) > 7u )
        v11 = (_QWORD *)*v11;
      if ( (int)_o__wcsicmp(v11, v10) >= 0 )
        goto LABEL_63;
    }
    *(_QWORD *)a2 = *v9;
    *(_BYTE *)(a2 + 16) = 0;
LABEL_77:
    *(_QWORD *)(a2 + 8) = 0;
    goto LABEL_78;
  }
  v12 = a3 + 4;
  if ( a3 != (__int64 *)*v4 )
  {
    if ( (unsigned __int64)a3[7] > 7 )
      v12 = (_QWORD *)*v12;
    v14 = a4;
    if ( a4[3] > 7u )
      v14 = (_QWORD *)*a4;
    if ( (int)_o__wcsicmp(v14, v12) < 0 )
    {
      v15 = a3;
      if ( *((_BYTE *)a3 + 25) != 0 )
      {
        v16 = (__int64 *)a3[2];
      }
      else
      {
        v16 = (__int64 *)*a3;
        if ( *(_BYTE *)(*a3 + 25) != 0 )
        {
          v16 = (__int64 *)a3[1];
          v17 = a3;
          if ( *((_BYTE *)v16 + 25) == 0 )
          {
            v18 = a3;
            v19 = a3;
            do
            {
              v17 = v19;
              if ( v18 != (__int64 *)*v16 )
                break;
              v15 = v16;
              v16 = (__int64 *)v16[1];
              v18 = v15;
              v19 = v15;
              v17 = v15;
            }
            while ( *((_BYTE *)v16 + 25) == 0 );
          }
          if ( *((_BYTE *)v15 + 25) != 0 )
            v16 = v17;
        }
        else
        {
          for ( i = (__int64 *)v16[2]; *((_BYTE *)i + 25) == 0; i = (__int64 *)i[2] )
            v16 = i;
        }
      }
      v21 = v5;
      if ( v5[3] > 7u )
        v21 = (_QWORD *)*v5;
      v22 = v16 + 4;
      if ( (unsigned __int64)v16[7] > 7 )
        v22 = (_QWORD *)*v22;
      if ( (int)_o__wcsicmp(v22, v21) >= 0 )
        goto LABEL_63;
      v23 = *(_BYTE *)(v16[2] + 25) == 0;
      *(_BYTE *)(a2 + 16) = 0;
      if ( !v23 )
      {
        *(_QWORD *)a2 = v16;
        goto LABEL_77;
      }
      *(_QWORD *)a2 = a3;
LABEL_43:
      *(_QWORD *)(a2 + 8) = 1;
      goto LABEL_78;
    }
    v24 = v5;
    if ( v5[3] > 7u )
      v24 = (_QWORD *)*v5;
    v25 = a3 + 4;
    if ( (unsigned __int64)a3[7] > 7 )
      v25 = (_QWORD *)*v25;
    if ( (int)_o__wcsicmp(v25, v24) >= 0 )
    {
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_76;
    }
    v26 = (__int64 *)a3[2];
    if ( *((_BYTE *)v26 + 25) != 0 )
    {
      v26 = (__int64 *)a3[1];
      if ( *((_BYTE *)v26 + 25) != 0 )
        goto LABEL_73;
      v27 = a3;
      do
      {
        v28 = (__int64 **)v26;
        if ( v27 != (__int64 *)v26[2] )
          break;
        v26 = (__int64 *)v26[1];
        v27 = (__int64 *)v28;
      }
      while ( *((_BYTE *)v26 + 25) == 0 );
    }
    else
    {
      v29 = (__int64 *)*v26;
      if ( *(_BYTE *)(*v26 + 25) == 0 )
      {
        do
        {
          v26 = v29;
          v29 = (__int64 *)*v29;
        }
        while ( *((_BYTE *)v29 + 25) == 0 );
      }
    }
    if ( *((_BYTE *)v26 + 25) == 0 )
    {
      v30 = v26 + 4;
      if ( (unsigned __int64)v26[7] > 7 )
        v30 = (_QWORD *)*v30;
      v31 = v5;
      if ( v5[3] > 7u )
        v31 = (_QWORD *)*v5;
      if ( (int)_o__wcsicmp(v31, v30) >= 0 )
        goto LABEL_63;
    }
LABEL_73:
    v23 = *(_BYTE *)(a3[2] + 25) == 0;
    *(_BYTE *)(a2 + 16) = 0;
    if ( v23 )
    {
      *(_QWORD *)a2 = v26;
      goto LABEL_43;
    }
LABEL_76:
    *(_QWORD *)a2 = a3;
    goto LABEL_77;
  }
  if ( (unsigned __int64)a3[7] > 7 )
    v12 = (_QWORD *)*v12;
  v13 = a4;
  if ( a4[3] > 7u )
    v13 = (_QWORD *)*a4;
  if ( (int)_o__wcsicmp(v13, v12) >= 0 )
  {
LABEL_63:
    std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::_Find_lower_bound<std::wstring>(
      a1,
      &v36,
      v5);
    v32 = v37;
    if ( *(_BYTE *)(v37 + 25) != 0 )
      goto LABEL_69;
    v33 = (_QWORD *)(v37 + 32);
    if ( *(_QWORD *)(v37 + 56) > 7u )
      v33 = (_QWORD *)*v33;
    if ( v5[3] > 7u )
      v5 = (_QWORD *)*v5;
    v23 = (int)_o__wcsicmp(v5, v33) >= 0;
    v34 = 1;
    if ( !v23 )
LABEL_69:
      v34 = 0;
    if ( v34 != 0 )
    {
      *(_QWORD *)a2 = v32;
      *(_QWORD *)(a2 + 8) = 2;
      *(_BYTE *)(a2 + 16) = 1;
      goto LABEL_78;
    }
    *(_OWORD *)a2 = v36;
    goto LABEL_16;
  }
  *(_QWORD *)a2 = a3;
  *(_QWORD *)(a2 + 8) = 1;
LABEL_16:
  *(_BYTE *)(a2 + 16) = 0;
LABEL_78:
  *(_DWORD *)(a2 + 17) = 0;
  *(_WORD *)(a2 + 21) = 0;
  *(_BYTE *)(a2 + 23) = 0;
  return a2;
}


// ==================== 0x18000cb70: ??$_Find_last@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z ====================
_QWORD *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
        _QWORD *a1,
        _QWORD *a2,
        char *a3,
        __int64 a4)
{
  __int64 v5; // r10
  _QWORD *v6; // r8
  __int64 v7; // rax
  _QWORD *v8; // r9
  _QWORD *v9; // rdi
  _QWORD *v10; // rcx
  char *v11; // r8
  __int64 v12; // r10
  signed __int64 v13; // r8

  v5 = a1[3];
  v6 = (_QWORD *)a1[1];
  v7 = 2 * (a4 & a1[6]);
  v8 = *(_QWORD **)(v5 + 16 * (a4 & a1[6]) + 8);
  if ( v8 == v6 )
  {
    *a2 = v6;
  }
  else
  {
    v9 = *(_QWORD **)(v5 + 8 * v7);
    while ( 1 )
    {
      v10 = v8 + 2;
      if ( v8[5] > 7u )
        v10 = (_QWORD *)*v10;
      v11 = a3;
      if ( *((_QWORD *)a3 + 3) > 7u )
        v11 = *(char **)a3;
      if ( *((_QWORD *)a3 + 2) == v8[4] )
      {
        v12 = *((_QWORD *)a3 + 2);
        if ( v12 == 0 )
        {
LABEL_13:
          *a2 = *v8;
          a2[1] = v8;
          return a2;
        }
        v13 = v11 - (char *)v10;
        while ( *(_WORD *)((char *)v10 + v13) == *(_WORD *)v10 )
        {
          v10 = (_QWORD *)((char *)v10 + 2);
          if ( --v12 == 0 )
            goto LABEL_13;
        }
      }
      if ( v8 == v9 )
        break;
      v8 = (_QWORD *)v8[1];
    }
    *a2 = v8;
  }
  a2[1] = 0;
  return a2;
}


// ==================== 0x18000cc14: ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 **__fastcall std::set<std::wstring>::_Find_lower_bound<std::wstring>(__int64 **a1, __int64 **a2, __int64 a3)
{
  __int64 *v5; // rdx
  __int64 *v6; // rax
  __int64 *v7; // rcx
  char *v8; // rdx
  char *v9; // rax
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // r8
  signed __int64 v12; // rdx
  unsigned __int16 v13; // r10

  v5 = (__int64 *)(*a1)[1];
  *((_DWORD *)a2 + 2) = 0;
  *a2 = v5;
  *((_DWORD *)a2 + 3) = 0;
  v6 = *a1;
  v7 = *a2;
  a2[2] = v6;
  while ( *((_BYTE *)v7 + 25) == 0 )
  {
    *a2 = v7;
    v8 = (char *)(v7 + 4);
    v9 = (char *)a3;
    if ( *(_QWORD *)(a3 + 24) > 7u )
      v9 = *(char **)a3;
    v10 = v7[6];
    if ( (unsigned __int64)v7[7] > 7 )
      v8 = *(char **)v8;
    v11 = *(_QWORD *)(a3 + 16);
    if ( v11 >= v10 )
      v11 = v7[6];
    if ( v11 != 0 )
    {
      v12 = v8 - v9;
      while ( 1 )
      {
        v13 = *(_WORD *)&v9[v12];
        if ( v13 != *(_WORD *)v9 )
          break;
        v9 += 2;
        if ( --v11 == 0 )
          goto LABEL_12;
      }
      if ( (v13 < *(_WORD *)v9 ? -1 : 1) < 0 )
        goto LABEL_13;
LABEL_15:
      *((_DWORD *)a2 + 2) = 1;
      a2[2] = v7;
      v7 = (__int64 *)*v7;
    }
    else
    {
LABEL_12:
      if ( v10 >= *(_QWORD *)(a3 + 16) )
        goto LABEL_15;
LABEL_13:
      *((_DWORD *)a2 + 2) = 0;
      v7 = (__int64 *)v7[2];
    }
  }
  return a2;
}


// ==================== 0x18000ccd4: ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 **__fastcall std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::_Find_lower_bound<std::wstring>(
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


// ==================== 0x18000cd74: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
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


// ==================== 0x18000cea8: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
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


// ==================== 0x18000cff8: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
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


// ==================== 0x18000d134: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  size_t v5; // rbx
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t v9; // rcx
  void *v10; // rax
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  _QWORD *v13; // rdi
  __int64 v14; // rcx
  char *v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // [rsp+20h] [rbp-28h]

  v5 = 0x7FFFFFFFFFFFFFFFLL;
  if ( a2 > 0x7FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = *((_QWORD *)this + 1) - *(_QWORD *)this;
  v7 = *((_QWORD *)this + 2) - *(_QWORD *)this;
  v8 = v7 >> 1;
  if ( v7 <= 0x7FFFFFFFFFFFFFFFLL - (v7 >> 1) )
  {
    v5 = v8 + v7;
    if ( v8 + v7 < a2 )
      v5 = a2;
    v18 = v5;
    if ( v5 < 0x1000 )
    {
      if ( v5 != 0 )
        v13 = operator new(v5);
      else
        v13 = nullptr;
      goto LABEL_26;
    }
    v9 = v5 + 39;
    v18 = v5;
    if ( v5 + 39 <= v5 )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v18 = 0x7FFFFFFFFFFFFFFFLL;
    v9 = 0x8000000000000026uLL;
  }
  v10 = operator new(v9);
  if ( v10 == nullptr )
    goto LABEL_20;
  v13 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v13 - 1) = v10;
LABEL_26:
  try
  {
    memset_0((char *)v13 + v6, 0, a2 - v6);
    memmove_0(v13, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<enum gsl::byte>::deallocate(v14, v13, v18);
    throw;
  }
  v15 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v16 = *((_QWORD *)this + 2) - (_QWORD)v15;
    if ( v16 < 0x1000 )
    {
LABEL_18:
      operator delete(v15);
      goto LABEL_19;
    }
    v11 = v16 + 39;
    v17 = *((char **)v15 - 1);
    v12 = (char *)(v15 - v17);
    if ( (unsigned __int64)(v12 - 8) <= 0x1F )
    {
      v15 = v17;
      goto LABEL_18;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v12, v11);
    __debugbreak();
  }
LABEL_19:
  *(_QWORD *)this = v13;
  *((_QWORD *)this + 1) = (char *)v13 + a2;
  *((_QWORD *)this + 2) = (char *)v13 + v5;
}


// ==================== 0x18000d294: ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z ====================
unsigned __int16 *__fastcall std::_UIntegral_to_buff<unsigned short,unsigned __int64>(
        unsigned __int16 *a1,
        unsigned __int64 a2)
{
  do
  {
    *--a1 = a2 % 0xA + 48;
    a2 /= 0xAu;
  }
  while ( a2 != 0 );
  return a1;
}


// ==================== 0x18000d2dc: ??$emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
        std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *this,
        __int64 a2,
        char *a3)
{
  __int64 v6; // r8
  char *v7; // rdx
  unsigned __int64 v8; // rcx
  __int64 v9; // r14
  unsigned __int64 v10; // r8
  char *v11; // rdi
  __int64 v12; // rcx
  float v13; // xmm0_4
  unsigned __int64 v14; // rbx
  float v15; // xmm2_4
  __int64 v16; // rcx
  float v17; // xmm0_4
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rdx
  char **v22; // r8
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r9
  __m128i v27; // [rsp+20h] [rbp-48h] BYREF
  char *v28; // [rsp+30h] [rbp-38h] BYREF
  char *v29; // [rsp+38h] [rbp-30h]

  v6 = *((_QWORD *)a3 + 2);
  v7 = a3;
  if ( *((_QWORD *)a3 + 3) > 7u )
    v7 = *(char **)a3;
  v8 = 0;
  v9 = 0xCBF29CE484222325uLL;
  v10 = 2 * v6;
  if ( v10 != 0 )
  {
    do
      v9 = 0x100000001B3LL * ((unsigned __int8)v7[v8++] ^ (unsigned __int64)v9);
    while ( v8 < v10 );
  }
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
    this,
    &v27,
    a3,
    v9);
  if ( v27.m128i_i64[1] == 0 )
  {
    if ( *((_QWORD *)this + 2) == 0x555555555555555LL )
      std::_Xlength_error("unordered_map/set too long");
    v28 = (char *)this + 8;
    v29 = nullptr;
    v11 = (char *)operator new(0x30u);
    v29 = v11;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v11 + 16),
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)a3);
    v12 = *((_QWORD *)this + 2) + 1LL;
    if ( v12 < 0 )
      v13 = (float)(v12 & 1 | ((unsigned __int64)v12 >> 1)) + (float)(v12 & 1 | ((unsigned __int64)v12 >> 1));
    else
      v13 = (float)v12;
    v14 = *((_QWORD *)this + 7);
    if ( (v14 & 0x8000000000000000uLL) != 0LL )
    {
      v16 = *((_QWORD *)this + 7) & 1LL | (v14 >> 1);
      v15 = (float)v16 + (float)v16;
    }
    else
    {
      v15 = (float)(__int64)v14;
    }
    if ( (float)(v13 / v15) > *(float *)this )
    {
      v17 = o_ceilf_0(v13 / *(float *)this);
      v18 = 0;
      if ( v17 >= 9.223372e18f )
      {
        v17 = v17 - 9.223372e18f;
        if ( v17 < 9.223372e18f )
          v18 = 0x8000000000000000uLL;
      }
      v19 = v18 + (__int64)v17;
      v20 = 8;
      if ( v19 > 8 )
        v20 = v19;
      if ( v14 < v20 )
      {
        if ( v14 >= 0x200 || (v14 *= 8LL, v14 < v20) )
          v14 = v20;
      }
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Forced_rehash(
        this,
        v14);
      v27 = *(__m128i *)std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Find_last<std::wstring>(
                          this,
                          &v28,
                          v11 + 16,
                          v9);
    }
    v21 = v27.m128i_i64[0];
    v22 = *(char ***)(v27.m128i_i64[0] + 8);
    ++*((_QWORD *)this + 2);
    *(_QWORD *)v11 = v21;
    *((_QWORD *)v11 + 1) = v22;
    *v22 = v11;
    *(_QWORD *)(v21 + 8) = v11;
    v23 = *((_QWORD *)this + 3);
    v24 = 2 * (v9 & *((_QWORD *)this + 6));
    v25 = *(_QWORD *)(v23 + 16 * (v9 & *((_QWORD *)this + 6)));
    if ( v25 == *((_QWORD *)this + 1) )
    {
      *(_QWORD *)(v23 + 16 * (v9 & *((_QWORD *)this + 6))) = v11;
LABEL_30:
      *(_QWORD *)(v23 + 8 * v24 + 8) = v11;
      goto LABEL_31;
    }
    if ( v25 == v21 )
    {
      *(_QWORD *)(v23 + 16 * (v9 & *((_QWORD *)this + 6))) = v11;
    }
    else if ( *(char ***)(v23 + 16 * (v9 & *((_QWORD *)this + 6)) + 8) == v22 )
    {
      goto LABEL_30;
    }
LABEL_31:
    *(_QWORD *)a2 = v11;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = v27.m128i_i64[1];
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}


// ==================== 0x18000d50c: ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z ====================
__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::insert<0,0>(
        struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *a1,
        __int64 a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  __int64 **v6; // rax
  char v7; // bl
  __m128i v8; // xmm6
  __int64 inserted; // rbp
  _QWORD *v10; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // rcx
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *v12; // rax
  __int64 v13; // rdi
  __m128i v15; // [rsp+20h] [rbp-68h] BYREF
  __int64 *v16; // [rsp+30h] [rbp-58h]
  _BYTE v17[8]; // [rsp+40h] [rbp-48h] BYREF
  void *v18; // [rsp+48h] [rbp-40h]

  v6 = std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::_Find_lower_bound<std::wstring>(
         (__int64)a1,
         (__int64 **)&v15,
         a3);
  v7 = 0;
  v8 = *(__m128i *)v6;
  v16 = v6[2];
  inserted = (__int64)v16;
  if ( *((_BYTE *)v16 + 25) != 0 )
    goto LABEL_7;
  v10 = v16 + 4;
  if ( (unsigned __int64)v16[7] > 7 )
    v10 = (_QWORD *)*v10;
  v11 = a3;
  if ( *((_QWORD *)a3 + 3) > 7u )
    v11 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a3;
  if ( (int)_o__wcsicmp(v11, v10) < 0 )
  {
LABEL_7:
    if ( *((_QWORD *)a1 + 1) == 0x3FFFFFFFFFFFFFFLL )
      std::_Throw_tree_length_error();
    v12 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
            (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)v17,
            a1,
            *(struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)a1,
            a3);
    v13 = *((_QWORD *)v12 + 1);
    *((_QWORD *)v12 + 1) = 0;
    if ( v18 != nullptr )
    {
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v18 + 32));
      if ( v18 != nullptr )
        operator delete(v18);
    }
    v15 = v8;
    inserted = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v15, v13);
    v7 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v7;
  return a2;
}


// ==================== 0x18000d60c: ??$insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z ====================
void __fastcall std::set<std::wstring>::insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
        __int64 **a1,
        char *a2,
        __int64 *a3)
{
  __int64 *v3; // r14
  __int64 v7; // rax
  __m128i v8; // xmm6
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *v9; // rax
  __int64 v10; // rbp
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v12; // [rsp+28h] [rbp-70h]
  __m128i v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  _BYTE v15[32]; // [rsp+50h] [rbp-48h] BYREF

  v3 = *a1;
  while ( a2 != (char *)a3 )
  {
    v7 = std::set<std::wstring>::_Find_hint<std::wstring>(a1, (__int64)v15, v3, a2 + 16);
    v8 = *(__m128i *)v7;
    v14 = *(_QWORD *)(v7 + 16);
    if ( (_BYTE)v14 == 0 )
    {
      if ( a1[1] == (__int64 *)0x3FFFFFFFFFFFFFFLL )
        std::_Throw_tree_length_error();
      v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
             (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)v11,
             (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)a1,
             (struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)*a1,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 16));
      v10 = *((_QWORD *)v9 + 1);
      *((_QWORD *)v9 + 1) = 0;
      if ( v12 != nullptr )
      {
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v12 + 32));
        if ( v12 != nullptr )
          operator delete(v12);
      }
      v13 = v8;
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v13, v10);
    }
    a2 = *(char **)a2;
  }
}


// ==================== 0x18000d704: ??$insert@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@0@Z ====================
void __fastcall std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
        __int64 **a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 *v3; // r14
  __int64 v7; // rax
  __m128i v8; // xmm6
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *v9; // rax
  __int64 v10; // rbp
  _BYTE v11[8]; // [rsp+20h] [rbp-78h] BYREF
  void *v12; // [rsp+28h] [rbp-70h]
  __m128i v13; // [rsp+30h] [rbp-68h] BYREF
  __int64 v14; // [rsp+40h] [rbp-58h]
  _BYTE v15[32]; // [rsp+50h] [rbp-48h] BYREF

  v3 = *a1;
  while ( a2 != a3 )
  {
    v7 = std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::_Find_hint<std::wstring>(
           a1,
           (__int64)v15,
           v3,
           a2 + 2);
    v8 = *(__m128i *)v7;
    v14 = *(_QWORD *)(v7 + 16);
    if ( (_BYTE)v14 == 0 )
    {
      if ( a1[1] == (__int64 *)0x3FFFFFFFFFFFFFFLL )
        std::_Throw_tree_length_error();
      v9 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
             (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)v11,
             (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)a1,
             (struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)*a1,
             (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 2));
      v10 = *((_QWORD *)v9 + 1);
      *((_QWORD *)v9 + 1) = 0;
      if ( v12 != nullptr )
      {
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v12 + 32));
        if ( v12 != nullptr )
          operator delete(v12);
      }
      v13 = v8;
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a1, &v13, v10);
    }
    a2 = (_QWORD *)*a2;
  }
}


// ==================== 0x18000eac4: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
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


// ==================== 0x18000ef80: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAKXZ ====================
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


// ==================== 0x18000efb0: ?AddRef@VmbusVdev@@UEAAKXZ ====================
unsigned int __fastcall VmbusVdev::AddRef(VmbusVdev *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (VmbusVdev *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}


// ==================== 0x18000eff0: ?AddRef@VmbusVdev@@WLI@EAAKXZ ====================
unsigned int __fastcall VmbusVdev::AddRef(__int64 a1)
{
  return VmbusVdev::AddRef((VmbusVdev *)(a1 - 184));
}


// ==================== 0x18000f010: ?AddRef@VmbusVdev@@WMA@EAAKXZ ====================
unsigned int __fastcall VmbusVdev::AddRef(__int64 a1)
{
  return VmbusVdev::AddRef((VmbusVdev *)(a1 - 192));
}


// ==================== 0x18000f030: ?AddTrustedIssuerCertificateHash@VirtualizationSettings@@UEAAXPEBG@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall VirtualizationSettings::AddTrustedIssuerCertificateHash(
        VirtualizationSettings *this,
        const unsigned __int16 *a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  _QWORD *v6; // rdi
  __int64 *v7; // rsi
  __int64 *v8; // rbx
  _QWORD *v9; // rax
  char *v10; // r8
  char *v11; // rdx
  __int64 v12; // r9
  signed __int64 v13; // r8
  __int64 **v14; // rcx
  __int64 i; // rcx
  __int64 *j; // rdx
  _BYTE v17[16]; // [rsp+20h] [rbp-50h] BYREF
  __m128i v18; // [rsp+30h] [rbp-40h] BYREF
  __int128 v19; // [rsp+40h] [rbp-30h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h]
  unsigned __int64 v21; // [rsp+58h] [rbp-18h]

  v18 = 0;
  v4 = operator new(0x40u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v18.m128i_i64[0] = (__int64)v4;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19,
    a2,
    v5);
  if ( (*(unsigned int (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 88LL))(this, &v18) == 0 )
  {
    v6 = (_QWORD *)v18.m128i_i64[0];
    v7 = *(__int64 **)(v18.m128i_i64[0] + 8);
    while ( *((_BYTE *)v7 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v18,
        (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v18,
        (struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)v7[2]);
      v8 = v7;
      v7 = (__int64 *)*v7;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 4));
      operator delete(v8);
    }
    v6[1] = v6;
    *v6 = v6;
    v6[2] = v6;
    v18.m128i_i64[1] = 0;
  }
  v9 = *(_QWORD **)v18.m128i_i64[0];
  while ( v9 != (_QWORD *)v18.m128i_i64[0] )
  {
    v10 = (char *)(v9 + 4);
    v11 = (char *)&v19;
    if ( v21 > 7 )
      v11 = (char *)v19;
    v12 = v9[6];
    if ( v9[7] > 7u )
      v10 = *(char **)v10;
    if ( v12 == v20 )
    {
      if ( v12 == 0 )
      {
LABEL_19:
        if ( v9 != (_QWORD *)v18.m128i_i64[0] )
          goto LABEL_21;
        break;
      }
      v13 = v10 - v11;
      while ( *(_WORD *)&v11[v13] == *(_WORD *)v11 )
      {
        v11 += 2;
        if ( --v12 == 0 )
          goto LABEL_19;
      }
    }
    v14 = (__int64 **)v9[2];
    if ( *((_BYTE *)v14 + 25) != 0 )
    {
      for ( i = v9[1]; *(_BYTE *)(i + 25) == 0 && v9 == *(_QWORD **)(i + 16); i = *(_QWORD *)(i + 8) )
        v9 = (_QWORD *)i;
      v9 = (_QWORD *)i;
    }
    else
    {
      v9 = (_QWORD *)v9[2];
      for ( j = *v14; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v9 = j;
    }
  }
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::insert<0,0>(
    (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)&v18,
    (__int64)v17,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  (*(void (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 96LL))(this, &v18);
LABEL_21:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v19);
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v18);
}


// ==================== 0x18000f210: ?AddUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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


// ==================== 0x18000f398: ?AddWeakUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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


// ==================== 0x18000f4e0: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x18000f548: ?Assign@VmSid@Vml@@QEAAXPEAX@Z ====================
void __fastcall Vml::VmSid::Assign(Vml::VmSid *this, void *a2)
{
  HLOCAL v4; // rdi
  DWORD LengthSid; // r14d
  HLOCAL v6; // rax
  const char *v7; // r9
  const char *v8; // r9
  void *v9; // rcx
  _WORD *v10; // rcx
  _WORD *v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  HLOCAL v13; // [rsp+48h] [rbp+10h]

  v4 = nullptr;
  if ( a2 != nullptr )
  {
    LengthSid = GetLengthSid(a2);
    v6 = LocalAlloc(0, LengthSid);
    v4 = v6;
    if ( v6 == nullptr )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1540,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v7);
    if ( !CopySid(LengthSid, v6, a2) )
    {
      try
      {
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x1545,
          (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
          v8);
      }
      catch ( ... )
      {
        LocalFree(v13);
        throw;
      }
    }
  }
  v9 = *(void **)this;
  *(_QWORD *)this = v4;
  if ( v9 != nullptr )
    LocalFree(v9);
  *((_DWORD *)this + 2) = 7;
  v10 = (_WORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 9) > 7u )
    v10 = *((_WORD **)this + 6);
  *((_QWORD *)this + 8) = 0;
  *v10 = 0;
  v11 = (_WORD *)((char *)this + 16);
  if ( *((_QWORD *)this + 5) > 7u )
    v11 = *((_WORD **)this + 2);
  *((_QWORD *)this + 4) = 0;
  *v11 = 0;
}


// ==================== 0x18000f650: ?AssociateIoHandler@VmNewThreadpool@Vml@@EEAAHPEAVVmCompletionHandlerIo@2@@Z ====================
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


// ==================== 0x18000f6d0: ?BeforeStartIo@VmNewThreadpool@Vml@@EEAAXPEAVVmCompletionHandlerIo@2@@Z ====================
void __fastcall Vml::VmNewThreadpool::BeforeStartIo(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)a2, (const type_info *)a2);
  StartThreadpoolIo(a2[13]);
}


// ==================== 0x18000f6fc: ?CancelPendingConnect@VmbusVdev@@AEAAXXZ ====================
void __fastcall VmbusVdev::CancelPendingConnect(VmbusVdev *this)
{
  char *v1; // rbx

  v1 = (char *)this + 224;
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  *((_DWORD *)v1 + 2) = GetCurrentThreadId();
  if ( *((_BYTE *)this + 320) != 0 )
  {
    CancelIoEx(*((HANDLE *)this + 30), (LPOVERLAPPED)this + 9);
    do
    {
      *((_DWORD *)v1 + 2) = 0;
      SleepConditionVariableSRW((PCONDITION_VARIABLE)this + 41, (PSRWLOCK)v1, 0xFFFFFFFF, 0);
      *((_DWORD *)v1 + 2) = GetCurrentThreadId();
    }
    while ( *((_BYTE *)this + 320) != 0 );
  }
  *((_DWORD *)v1 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
}


// ==================== 0x18000f7b8: ?CaptureNodeName@XmlReader@Marshal@@QEAAX_N@Z ====================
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
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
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


// ==================== 0x18000f870: ?Close@VMBusUserModeTransport@@UEAAXXZ ====================
void __fastcall VMBusUserModeTransport::Close(VMBusUserModeTransport *this)
{
  VMBusUserModeTransportImpl *v1; // rbx

  v1 = *((VMBusUserModeTransportImpl **)this + 3);
  *((_QWORD *)this + 3) = 0;
  if ( v1 != nullptr )
  {
    VMBusUserModeTransportImpl::~VMBusUserModeTransportImpl(v1);
    operator delete(v1, 768, (enum std::align_val_t)64);
  }
}


// ==================== 0x18000f8b0: ?CreateFastDispatchContext@VmNewThreadpool@Vml@@EEAAPEAXPEAVVmDelegate@2@@Z ====================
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


// ==================== 0x18000f978: ?DecrementContainedObjectCount@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x18000fa6c: ?DecrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x18000fb84: ?DecrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x18000fce0: ?DeleteFastDispatchContext@VmNewThreadpool@Vml@@EEAAXPEAX@Z ====================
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


// ==================== 0x18000fd20: ?DeleteValue@VmMachineLocalSettingsStore@Vml@@UEAAXPEBG@Z ====================
void __fastcall Vml::VmMachineLocalSettingsStore::DeleteValue(HKEY *this, const unsigned __int16 *a2)
{
  unsigned int v2; // eax
  unsigned int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = RegDeleteValueW(*(this + 1), a2);
  if ( (v2 & 0xFFFFFFFD) != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x3D2,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v2,
      v3);
}


// ==================== 0x18000fd70: ?Dispatch@VmNewThreadpool@Vml@@EEAAXV?$unique_ptr@VVmDispatchContext@Vml@@U?$default_delete@VVmDispatchContext@Vml@@@std@@@std@@@Z ====================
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


// ==================== 0x18000fdf0: ?DispatchSimpleCallback@VmNewThreadpool@Vml@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z ====================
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
      (__int64)"onecore\\vm\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 32LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  ((void (__fastcall *)(_QWORD **, __int64))**Context)(Context, 1);
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}


// ==================== 0x18000feb0: ?DissociateIoHandler@VmNewThreadpool@Vml@@EEAAXPEAVVmCompletionHandlerIo@2@@Z ====================
void __fastcall Vml::VmNewThreadpool::DissociateIoHandler(
        Vml::VmNewThreadpool *this,
        struct Vml::VmCompletionHandlerIo *a2)
{
  struct _TP_IO *v2; // rcx

  v2 = *((struct _TP_IO **)a2 + 13);
  if ( _InterlockedExchange64((volatile __int64 *)a2 + 13, 0) != 0 )
    CloseThreadpoolIo(v2);
}


// ==================== 0x18000fee0: ?FreeReservedResources@VmbusVdev@@UEAAJXZ ====================
__int64 __fastcall VmbusVdev::FreeReservedResources(VmbusVdev *this)
{
  return 0;
}


// ==================== 0x18000fef0: ?EnumKey@VmMachineLocalSettingsStore@Vml@@UEBA_NKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
char __fastcall Vml::VmMachineLocalSettingsStore::EnumKey(
        Vml::VmMachineLocalSettingsStore *this,
        DWORD a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  char v3; // bl
  HKEY v7; // rcx
  unsigned int v8; // eax
  unsigned __int16 v9; // r8
  unsigned __int64 v10; // rdx
  bool v11; // cf
  bool v12; // zf
  WCHAR *v13; // r8
  unsigned int v14; // eax
  unsigned __int16 v15; // r8
  unsigned int lpReserved; // [rsp+20h] [rbp-78h]
  unsigned int lpReserveda; // [rsp+20h] [rbp-78h]
  DWORD cchName; // [rsp+60h] [rbp-38h] BYREF
  struct _FILETIME ftLastWriteTime; // [rsp+68h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v3 = 0;
  v7 = *((HKEY *)this + 1);
  cchName = 0;
  v8 = RegQueryInfoKeyW(
         v7,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         &cchName,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr,
         nullptr);
  if ( v8 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x3FB,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v8,
      lpReserved);
  v10 = cchName++;
  std::wstring::resize(a3, v10, v9);
  v11 = *((_QWORD *)a3 + 3) < 7u;
  v12 = *((_QWORD *)a3 + 3) == 7;
  v13 = (WCHAR *)a3;
  ftLastWriteTime = 0;
  if ( !v11 && !v12 )
    v13 = *(WCHAR **)a3;
  v14 = RegEnumKeyExW(*((HKEY *)this + 1), a2, v13, &cchName, nullptr, nullptr, nullptr, &ftLastWriteTime);
  if ( v14 != 259 )
  {
    if ( v14 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x408,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v14,
        lpReserveda);
    std::wstring::resize(a3, cchName, v15);
    return 1;
  }
  return v3;
}


// ==================== 0x180010034: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x180010044: ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ ====================
void __noreturn wil::details::in1diag3::FailFast_UnexpectedMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        char *a4,
        const char *a5,
        ...)
{
  const char *v5; // [rsp+20h] [rbp-48h]
  void *v6; // [rsp+30h] [rbp-38h]
  char *v7; // [rsp+48h] [rbp-20h]
  char *retaddr; // [rsp+68h] [rbp+0h]

  wil::details::ReportFailure_HrMsg<3>(
    this,
    a2,
    a3,
    a4,
    v5,
    retaddr,
    v6,
    (struct wil::details::ResultStatus *)a4,
    (char *)&a5,
    v7);
}


// ==================== 0x180010070: ?FastDispatch@VmNewThreadpool@Vml@@EEAAXPEAVVmDelegate@2@PEAX@Z ====================
void __fastcall Vml::VmNewThreadpool::FastDispatch(
        Vml::VmNewThreadpool *this,
        struct Vml::VmDelegate *a2,
        PTP_WORK *a3)
{
  Vml::VmSharableObject::AddUserInternal(a2, a2);
  SubmitThreadpoolWork(a3[1]);
}


// ==================== 0x1800100a0: ?FastDispatchWorkCallback@VmNewThreadpool@Vml@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z ====================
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
      (__int64)"onecore\\vm\\common\\vml\\VmModules.h",
      v4);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, _QWORD))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 32LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    0);
  Vml::VmSharableObject::DecrementUserCount(v3);
  if ( _InterlockedExchangeAdd(&Vml::VmDelegate::gm_PendingDispatches, 0xFFFFFFFF) == 1 )
    WakeByAddressAll((PVOID)&Vml::VmDelegate::gm_PendingDispatches);
}


// ==================== 0x180010144: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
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
    if ( (unsigned __int8)Marshal::Details::StringEqual(&v36, &v32, v6, 0) != 0 )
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


// ==================== 0x180010364: ?FromStatus@ResultStatus@details@wil@@SA?AU123@J@Z ====================
_DWORD *__fastcall wil::details::ResultStatus::FromStatus(_DWORD *a1, unsigned int a2)
{
  *a1 = wil::details::NtStatusToHr((wil::details *)a2);
  a1[1] = a2;
  a1[2] = 1;
  return a1;
}


// ==================== 0x1800103a0: ?GetAllowFirmwareLoadFromFile@VirtualizationSettings@@UEBA_NXZ ====================
bool __fastcall VirtualizationSettings::GetAllowFirmwareLoadFromFile(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"AllowFirmwareLoadFromFile",
           &v3) != 0
      && v3 != 0;
}


// ==================== 0x180010400: ?GetAllowedHashAlgorithms@VirtualizationSettings@@UEBAHAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualizationSettings::GetAllowedHashAlgorithms(VirtualizationSettings *this, __int64 **a2)
{
  __int64 *v4; // rax
  unsigned __int8 v5; // al
  unsigned int v6; // ebx
  int v8; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v9[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h] BYREF
  __m128i v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]

  memset_0(&v8, 0, 0x40u);
  v8 = 0;
  v9[0] = nullptr;
  v9[1] = nullptr;
  v4 = (__int64 *)operator new(0x30u);
  *v4 = (__int64)v4;
  v4[1] = (__int64)v4;
  v9[0] = v4;
  v10 = 0;
  v11 = 0;
  v12 = 7;
  v13 = 8;
  v8 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    &v10,
    16,
    v4);
  v5 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, int *))(**((_QWORD **)this + 1) + 32LL))(
         *((_QWORD *)this + 1),
         L"AllowedHashAlgorithms",
         &v8);
  v6 = v5;
  if ( v5 != 0 )
    std::set<std::wstring>::insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
      a2,
      *(char **)v9[0],
      v9[0]);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v10);
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v9);
  return v6;
}


// ==================== 0x180010500: ?GetAuthCertificateHash@VirtualizationSettings@@UEBAXPEAPEAEAEAI@Z ====================
void __fastcall VirtualizationSettings::GetAuthCertificateHash(
        VirtualizationSettings *this,
        unsigned __int8 **a2,
        unsigned int *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // edi
  unsigned __int8 *v8; // rax
  unsigned __int8 *v9; // rbx
  __int64 v10; // rcx
  wil *v11; // rcx
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // eax
  int v15; // [rsp+20h] [rbp-58h]
  __int64 v16; // [rsp+30h] [rbp-48h]
  wil *v17; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *a2 = nullptr;
  *a3 = 0;
  v6 = *((_QWORD *)this + 1);
  LODWORD(v17) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, _QWORD, wil **))(*(_QWORD *)v6 + 64LL))(
         v6,
         L"AuthCertificateHash",
         0,
         &v17) != 0 )
  {
    v7 = (unsigned int)v17;
    if ( (_DWORD)v17 != 0 )
    {
      v8 = (unsigned __int8 *)operator new[]((unsigned int)v17, (const std::nothrow_t *)&std::nothrow);
      v9 = v8;
      v16 = (__int64)v8;
      if ( v8 == nullptr )
      {
        v14 = wil::verify_hresult<long>((wil *)0x8007000ELL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x297,
          (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
          (const char *)v14,
          v15);
      }
      try
      {
        v10 = *((_QWORD *)this + 1);
        LODWORD(v17) = v7;
        if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned __int8 *, wil **))(*(_QWORD *)v10 + 64LL))(
               v10,
               L"AuthCertificateHash",
               v8,
               &v17) != 0 )
        {
          *a2 = v9;
          *a3 = v7;
        }
        else
        {
          operator delete(v9);
          v16 = 33059;
        }
      }
      catch ( ... )
      {
        LODWORD(v17) = wil::ResultFromCaughtException(v11);
        v12 = (unsigned int)v17;
        if ( (int)v17 < 0 )
        {
          operator delete((void *)v16);
          v13 = wil::verify_hresult<long>((wil *)v12);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x2AF,
            (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
            (const char *)v13,
            v15);
        }
      }
    }
  }
}


// ==================== 0x180010640: ?GetAzureFeatureSetEnabled@VirtualizationSettings@@UEBA_NXZ ====================
bool __fastcall VirtualizationSettings::GetAzureFeatureSetEnabled(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"AzureFeatureSet",
           &v3) != 0
      && v3 != 0;
}


// ==================== 0x1800106a0: ?GetBalancerIncludeMinroot@VirtualizationSettings@@UEBA_NXZ ====================
bool __fastcall VirtualizationSettings::GetBalancerIncludeMinroot(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v2; // ebx
  char v3; // al
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v5 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"BalancerIncludeMinroot",
         &v5);
  if ( v3 != 0 )
    v2 = v5;
  return (v3 != 0 ? v2 : 0) != 0;
}


// ==================== 0x180010710: ?GetCompatibleVmVersionFromRegistry@VirtualizationSettings@@UEAAIXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VirtualizationSettings::GetCompatibleVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"CompatibleVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}


// ==================== 0x1800107a0: ?GetConfigurationStorePath@VirtualizationSettings@@UEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
void __fastcall VirtualizationSettings::GetConfigurationStorePath(
        VirtualizationSettings *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int16 v3; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rdx
  int ProgramDataFolderPath; // eax
  const unsigned __int16 *v6; // rdx
  const WCHAR *v7; // rcx
  unsigned __int16 v8; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rax
  unsigned __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"ConfigurationStore",
         a2) == 0 )
  {
    std::wstring::resize(a2, 0x104u, v3);
    ProgramDataFolderPath = Vml::GetProgramDataFolderPath(a2, v4);
    if ( ProgramDataFolderPath < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1DC,
        (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
        (const char *)(unsigned int)ProgramDataFolderPath,
        v11);
    std::wstring::append(a2, L"\\Microsoft\\Windows\\Hyper-V", 0x1Au);
    v7 = (const WCHAR *)a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v7 = *(const WCHAR **)a2;
    Vml::PathIsDirectoryW(v7, v6);
    v9 = a2;
    if ( *((_QWORD *)a2 + 3) > 7u )
      v9 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
    v10 = -1;
    do
      ++v10;
    while ( *((_WORD *)v9 + v10) != 0 );
    std::wstring::resize(a2, v10, v8);
  }
}


// ==================== 0x180010860: ?GetCurrentVmVersionFromRegistry@VirtualizationSettings@@UEAAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetCurrentVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"CurrentVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}


// ==================== 0x1800108f0: ?GetDefaultVirtualHardDiskCachingMode@VirtualizationSettings@@UEBA?AW4VirtualDiskCachingMode@@XZ ====================
__int64 __fastcall VirtualizationSettings::GetDefaultVirtualHardDiskCachingMode(VirtualizationSettings *this)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v2 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, unsigned int *))(**((_QWORD **)this + 1)
                                                                                           + 56LL))(
         *((_QWORD *)this + 1),
         L"DefaultVirtualHardDiskCachingMode",
         &v4) != 0
    && (v4 == 1
     || (v4 == 2 || v4 == 3 || v4 == 0xFFFF)
     && (*(unsigned __int8 (__fastcall **)(VirtualizationSettings *))(*(_QWORD *)this + 128LL))(this) != 0) )
  {
    return v4;
  }
  return v2;
}


// ==================== 0x180010990: ?GetDefaultVmVersionFromRegistry@VirtualizationSettings@@UEAAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetDefaultVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"DefaultVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}


// ==================== 0x180010a20: ?GetDependencies@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVMBusDevice@VMBus@Devices@Config@@$0CAB@$0EAA@$0PPPPPPPP@@@@?$ServiceDependencies@UISecurityManager@@UIVmMemoryManagement@@UIVmPartitionServices@@UIVmHandleBrokerServices@@@@UEAAJPEAUIVirtualDeviceRepository@@PEAIPEAPEAU_GUID@@1@Z ====================
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::Mixin<ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>>::GetDependencies(
        ServiceDependencies<struct ISecurityManager, struct IVmMemoryManagement, struct IVmPartitionServices, struct IVmHandleBrokerServices>::Mixin<class ConfigurationSchema<struct Config::Devices::VMBus::VMBusDevice, 513, 1024, 4294967295>::Mixin<class VirtualDeviceBase>> *this,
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
    v11 = &Details::ServiceList<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::Optional;
    v12 = 0;
    v13 = (_GUID *)&Details::ServiceList<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::IID;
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
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDeviceServices.h",
      (const char *)0x8007000ELL);
  }
  return v5;
}


// ==================== 0x180010b00: ?GetDisableSelfSignedCertificateGeneration@VirtualizationSettings@@UEBAHXZ ====================
_BOOL8 __fastcall VirtualizationSettings::GetDisableSelfSignedCertificateGeneration(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  (*(void (__fastcall **)(__int64, const unsigned __int16 *, __int64 *))(*(_QWORD *)v1 + 48LL))(
    v1,
    L"DisableSelfSignedCertificateGeneration",
    &v3);
  return v3 != 0;
}


// ==================== 0x180010b60: ?GetEnableFirmwareDebugging@VirtualizationSettings@@UEBA_NXZ ====================
bool __fastcall VirtualizationSettings::GetEnableFirmwareDebugging(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"EnableFirmwareDebugging",
           &v3) != 0
      && v3 != 0;
}


// ==================== 0x180010bc0: ?GetEnhancedMode@VirtualizationSettings@@UEBAHXZ ====================
__int64 __fastcall VirtualizationSettings::GetEnhancedMode(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  BOOL v3; // eax
  const char *v4; // r9
  struct _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v7; // [rsp+13Ah] [rbp-1Eh]
  BOOL v8; // [rsp+140h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v8 = false;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, BOOL *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"EnhancedMode",
         &v8) != 0 )
  {
    v3 = v8;
  }
  else
  {
    memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
    VersionInformation.dwOSVersionInfoSize = 284;
    if ( !GetVersionExW(&VersionInformation) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x40,
        (unsigned int)"onecore\\vm\\common\\vml\\VmOsVersion.h",
        v4);
    v3 = (unsigned __int8)(v7 - 2) > 1u;
  }
  LOBYTE(v2) = v3;
  return v2;
}


// ==================== 0x180010ca0: ?GetHyperVLowMemoryThresholdInPages@VirtualizationSettings@@UEBA?AV?$optional@_K@std@@XZ ====================
_OWORD *__fastcall VirtualizationSettings::GetHyperVLowMemoryThresholdInPages(__int64 a1, _OWORD *a2)
{
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF

  *(_QWORD *)&v4 = 0;
  *a2 = VirtualizationSettings::HyperVLowMemoryThresholdInMBDefault;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, __int128 *))(**(_QWORD **)(a1 + 8) + 48LL))(
         *(_QWORD *)(a1 + 8),
         L"HyperVLowMemoryThresholdInMB",
         &v4) != 0 )
  {
    *(_QWORD *)&v4 = (_QWORD)v4 << 8;
    BYTE8(v4) = 1;
    *a2 = v4;
  }
  return a2;
}


// ==================== 0x180010d24: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x180010d80: ?GetManagementVtlUpgradePolicy@VirtualizationSettings@@UEBA?AW4ManagementVtlUpgradePolicyFlags@@XZ ====================
char __fastcall VirtualizationSettings::GetManagementVtlUpgradePolicy(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"ManagementVtlUpgradePolicy",
         &v3) != 0 )
    return v3;
  else
    return 0;
}


// ==================== 0x180010de0: ?GetMaximumPressureLevelVmStartup@VirtualizationSettings@@UEBAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetMaximumPressureLevelVmStartup(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  char v2; // al
  unsigned int v3; // ecx
  unsigned int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v5 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"MaximumPressureLevelVmStartup",
         &v5);
  v3 = 200;
  if ( v2 != 0 )
    return v5;
  return v3;
}


// ==================== 0x180010e40: ?GetMemoryAllocationPolicy@VirtualizationSettings@@UEBAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetMemoryAllocationPolicy(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  __int64 result; // rax
  const char *v3; // r9
  struct _OSVERSIONINFOW VersionInformation; // [rsp+20h] [rbp-138h] BYREF
  char v5; // [rsp+13Ah] [rbp-1Eh]
  unsigned int v6; // [rsp+140h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v6 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"MemoryAllocationPolicy",
         &v6) != 0 )
    return v6;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118u);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x40,
      (unsigned int)"onecore\\vm\\common\\vml\\VmOsVersion.h",
      v3);
  result = 1;
  if ( v5 == 1 )
    return 3;
  return result;
}


// ==================== 0x180010f10: ?GetMetricsFlushInterval@VirtualizationSettings@@UEBAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetMetricsFlushInterval(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v4 = 0;
  v2 = 3600;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"MetricsFlushInterval",
         &v4) != 0
    && v4 >= 0xE10 )
  {
    v2 = v4;
    if ( v4 > 0x15180 )
      return 86400;
  }
  return v2;
}


// ==================== 0x180010f80: ?GetNumaSpanning@VirtualizationSettings@@UEBAHXZ ====================
__int64 __fastcall VirtualizationSettings::GetNumaSpanning(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  char v3; // al
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"NumaSpanning",
         &v6);
  v4 = 1;
  if ( v3 != 0 )
    v4 = v6;
  LOBYTE(v2) = v4 == 1;
  return v2;
}


// ==================== 0x180010fe4: ?GetProgramDataFolderPath@Vml@@YAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::GetProgramDataFolderPath(
        Vml *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  DWORD EnvironmentVariableW; // eax
  const char *v4; // r9
  __int64 v5; // rsi
  LPWSTR *v6; // rdi
  __int64 j; // rcx
  unsigned __int64 v8; // rax
  WCHAR *v9; // rdx
  WCHAR *v10; // rdi
  __int64 i; // rcx
  WCHAR *v12; // rdx
  DWORD v13; // eax
  unsigned __int16 v14; // r8
  const char *v15; // r9
  const char *v16; // r9
  __int64 result; // rax
  LPWSTR lpBuffer[2]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v19; // [rsp+38h] [rbp-30h]
  unsigned __int64 v20; // [rsp+40h] [rbp-28h]
  unsigned __int64 v21; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  EnvironmentVariableW = GetEnvironmentVariableW(L"ProgramData", nullptr, 0);
  try
  {
    v5 = EnvironmentVariableW;
    if ( EnvironmentVariableW == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x32,
        (unsigned int)"onecore\\vm\\common\\vml\\VmEnvironment.h",
        v4);
    *(_OWORD *)lpBuffer = 0;
    v19 = 0;
    v20 = 7;
    if ( EnvironmentVariableW > 7uLL )
    {
      v8 = EnvironmentVariableW | 7LL;
      if ( (v5 | 7uLL) < 0xA )
        v8 = 10;
      v21 = v8;
      v9 = std::wstring::_Allocate_for_capacity<0>((struct std::allocator<unsigned short> *)0xA, &v21);
      lpBuffer[0] = v9;
      v19 = v5;
      v20 = v21;
      v10 = v9;
      for ( i = v5; i != 0; --i )
        *v10++ = 0;
      v9[v5] = 0;
    }
    else
    {
      v19 = EnvironmentVariableW;
      v6 = lpBuffer;
      for ( j = EnvironmentVariableW; j != 0; --j )
      {
        *(_WORD *)v6 = 0;
        v6 = (LPWSTR *)((char *)v6 + 2);
      }
      *((_WORD *)lpBuffer + EnvironmentVariableW) = 0;
    }
    v12 = (WCHAR *)lpBuffer;
    if ( v20 > 7 )
      v12 = lpBuffer[0];
    v13 = GetEnvironmentVariableW(L"ProgramData", v12, v5);
    if ( v13 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x36,
        (unsigned int)"onecore\\vm\\common\\vml\\VmEnvironment.h",
        v15);
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer,
      v13,
      v14);
    std::wstring::operator=(
      this,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpBuffer);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x82,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmPath.h",
                           v16);
  }
  return result;
}


// ==================== 0x180011160: ?GetRamReservationPolicyFromRegistry@VirtualizationSettings@@UEBAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetRamReservationPolicyFromRegistry(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v4 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, unsigned int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"RamReservationPolicy",
         &v4) != 0 )
    return v4;
  return v2;
}


// ==================== 0x1800111c0: ?GetServicingVmVersionFromRegistry@VirtualizationSettings@@UEAAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetServicingVmVersionFromRegistry(VirtualizationSettings *this)
{
  unsigned int v1; // ebx
  _OWORD v3[2]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 0xFFFFFFFF;
  v3[0] = 0;
  v3[1] = _xmm;
  LOWORD(v3[0]) = 0;
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, _OWORD *))(**((_QWORD **)this + 1) + 40LL))(
         *((_QWORD *)this + 1),
         L"MinimumImportVmVersion",
         v3) != 0 )
    v1 = VersionStringToVMVersion((const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
  return v1;
}


// ==================== 0x180011250: ?GetSubnodePackingOrder@VirtualizationSettings@@UEBAIXZ ====================
__int64 __fastcall VirtualizationSettings::GetSubnodePackingOrder(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v2; // ebx
  char v3; // al
  int v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v5 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"SubnodePackingOrder",
         &v5);
  if ( v3 != 0 )
    v2 = v5;
  return v2 & (unsigned int)-(v3 != 0);
}


// ==================== 0x1800112b0: ?GetTrustedIssuerCertificateHashes@VirtualizationSettings@@UEBAHAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VirtualizationSettings::GetTrustedIssuerCertificateHashes(
        VirtualizationSettings *this,
        __int64 **a2)
{
  unsigned int v4; // edi
  _QWORD *v5; // rax
  int v7; // [rsp+20h] [rbp-50h] BYREF
  _QWORD *v8[2]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h] BYREF
  __m128i v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-20h]
  __int64 v12; // [rsp+58h] [rbp-18h]

  memset_0(&v7, 0, 0x40u);
  v7 = 0;
  v4 = 0;
  v8[0] = nullptr;
  v8[1] = nullptr;
  v5 = operator new(0x30u);
  *v5 = v5;
  v5[1] = v5;
  v8[0] = v5;
  v9 = 0;
  v10 = 0;
  v11 = 7;
  v12 = 8;
  v7 = 1065353216;
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    &v9,
    16,
    v5);
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, const unsigned __int16 *, int *))(**((_QWORD **)this + 1) + 32LL))(
         *((_QWORD *)this + 1),
         L"TrustedIssuerCertificateHashes",
         &v7) != 0 )
  {
    std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
      a2,
      *(_QWORD **)v8[0],
      v8[0]);
    v4 = 1;
  }
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)&v9);
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v8);
  return v4;
}


// ==================== 0x1800113b0: ?GetUseLegacyPnPHostVNics@VirtualizationSettings@@UEBAHXZ ====================
__int64 __fastcall VirtualizationSettings::GetUseLegacyPnPHostVNics(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  unsigned int v2; // ebx
  char v3; // al
  int v4; // ecx
  int v6; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v6 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
         v1,
         L"UseLegacyPnPHostVNics",
         &v6);
  v4 = 1;
  if ( v3 != 0 )
    v4 = v6;
  LOBYTE(v2) = v4 != 0;
  return v2;
}


// ==================== 0x180011420: ?GetVmbusHandle@VmbusVdev@@UEAAJPEAPEAX@Z ====================
signed int __fastcall VmbusVdev::GetVmbusHandle(VmbusVdev *this, void **a2)
{
  HANDLE CurrentProcess; // rax
  void *v5; // rdi
  void *v6; // rbx
  HANDLE v7; // rax
  signed int result; // eax
  HANDLE TargetHandle; // [rsp+40h] [rbp-18h] BYREF

  TargetHandle = nullptr;
  CurrentProcess = GetCurrentProcess();
  v5 = *((void **)this + 4);
  v6 = CurrentProcess;
  v7 = GetCurrentProcess();
  if ( DuplicateHandle(v7, v5, v6, &TargetHandle, 0, false, 2u) )
  {
    *a2 = TargetHandle;
    return 0;
  }
  else
  {
    *a2 = (void *)-1LL;
    result = GetLastError();
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}


// ==================== 0x1800114f0: ?GetVmbusPipeTransport@VmbusVdev@@UEAAJPEAPEAUIVMBusTransport@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VmbusVdev::GetVmbusPipeTransport(VmbusVdev *this, struct IVMBusTransport **a2)
{
  __int64 v3; // rsi
  struct IVMBusTransport *v4; // rax
  void *v5; // rdx
  unsigned int v6; // r8d
  const char *v7; // r9
  struct IVMBusTransport *v8; // rbx
  struct IVMBusTransport *v9; // rax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = *((_QWORD *)this + 4);
  v4 = (struct IVMBusTransport *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  try
  {
    v8 = v4;
    if ( v4 != nullptr )
    {
      *(_QWORD *)v4 = &IVMBusTransport::`vftable';
      *((_DWORD *)v4 + 3) = 1;
      *(_QWORD *)v4 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,IVMBusTransport>::`vftable';
      if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
      *(_QWORD *)v8 = &VMBusUserModeTransport::`vftable';
      *((_QWORD *)v8 + 2) = v3;
      *((_QWORD *)v8 + 3) = 0;
      v9 = v8;
    }
    else
    {
      v8 = nullptr;
      v9 = nullptr;
    }
    if ( v8 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(retaddr, v5, v6, v7);
    *a2 = v9;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x58C,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           v7);
  }
  return result;
}


// ==================== 0x1800115c0: ?GetVmmsFastRestoreOnLaunch@VirtualizationSettings@@UEBA_NXZ ====================
bool __fastcall VirtualizationSettings::GetVmmsFastRestoreOnLaunch(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"VmmsFastRestoreOnLaunch",
           &v3) != 0
      && v3 != 0;
}


// ==================== 0x180011620: ?GetWmiClientNameRequired@VirtualizationSettings@@UEBA_NXZ ====================
bool __fastcall VirtualizationSettings::GetWmiClientNameRequired(VirtualizationSettings *this)
{
  __int64 v1; // rcx
  int v3; // [rsp+20h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 1);
  v3 = 0;
  return (*(unsigned __int8 (__fastcall **)(__int64, const unsigned __int16 *, int *))(*(_QWORD *)v1 + 56LL))(
           v1,
           L"WmiClientNameRequired",
           &v3) == 0
      || v3 != 0;
}


// ==================== 0x180011680: ?GetXmlString@Details@Marshal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUXmlReader@2@@Z ====================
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
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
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
          (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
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
            (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            (const char *)(unsigned int)v8,
            1);
        std::wstring::append(this, v10, v11);
      }
    }
  }
  return this;
}


// ==================== 0x180011810: ?GuidToString@CommonUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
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


// ==================== 0x180011d1c: ?GuidToString@Vml@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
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


// ==================== 0x180011e00: ?HandleCompletion@?$VmCompletionHandlerIoMethodCaller@VVmbusVdev@@@Vml@@MEAAXHK_KPEAU_OVERLAPPED@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmCompletionHandlerIoMethodCaller<VmbusVdev>::HandleCompletion(
        Vml::VmCompletionHandlerIoMethodCaller<VmbusVdev> *this,
        unsigned int a2)
{
  (*((void (__fastcall **)(__int64, _QWORD))this + 15))(
    *((int *)this + 32)
  + 8LL
  + *((_QWORD *)this + 14)
  + *(int *)(*((int *)this + 33) + *(_QWORD *)(*((_QWORD *)this + 14) + 8LL)),
    a2);
}


// ==================== 0x180011e68: ?IncrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x180011fec: ?IncrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x180012118: ?Initialize@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVMBusDevice@VMBus@Devices@Config@@$0CAB@$0EAA@$0PPPPPPPP@@@@?$ServiceDependencies@UISecurityManager@@UIVmMemoryManagement@@UIVmPartitionServices@@UIVmHandleBrokerServices@@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::Mixin<ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>>::Initialize(
        ServiceDependencies<struct ISecurityManager, struct IVmMemoryManagement, struct IVmPartitionServices, struct IVmHandleBrokerServices>::Mixin<class ConfigurationSchema<struct Config::Devices::VMBus::VMBusDevice, 513, 1024, 4294967295>::Mixin<VirtualDeviceBase>> *this,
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

  v7 = (__int64 *)((char *)this + 152);
  v22 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    v12 = &Details::ServiceList<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::Optional;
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
              &Details::ServiceList<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::IID[16 * v11],
              v7);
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
    while ( v11 < 4 );
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v9 = ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize(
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


// ==================== 0x1800122e0: ?Initialize@?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVMBusDevice@VMBus@Devices@Config@@$0CAB@$0EAA@$0PPPPPPPP@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize(
        ConfigurationSchema<struct Config::Devices::VMBus::VMBusDevice, 513, 1024, 4294967295>::Mixin<VirtualDeviceBase> *this,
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
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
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
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v7,
        v19);
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, __int64, int *))(*(_QWORD *)a2 + 56LL))(
           a2,
           513,
           1024,
           &v24);
    if ( v9 < 0 )
    {
      v15 = wil::verify_hresult<long>((wil *)(unsigned int)v9);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x20D,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)v15,
        v19);
    }
    try
    {
      v10 = (int *)((char *)this + 136);
      v20 = v10;
      v11 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice,>(
                        (__int64)v21,
                        (__int64 *)&v23);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v22);
      if ( v11 == 0 )
      {
        v16 = wil::verify_hresult<long>((wil *)0x8007000DLL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x217,
          (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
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
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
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


// ==================== 0x180012480: ?Initialize@VMBusUserModeTransport@@UEAAJPEBUConfig@IVMBusTransport@@PEAUIVMBusTransportClient@@@Z ====================
// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall VMBusUserModeTransport::Initialize(
        VMBusUserModeTransport *this,
        const struct IVMBusTransport::Config *a2,
        struct IVMBusTransportClient *a3)
{
  char *v5; // rdx
  VMBusUserModeTransportImpl *v6; // rax
  VMBusUserModeTransportImpl *v7; // rbx
  VMBusUserModeTransportImpl *v8; // rbx
  VMBusUserModeTransportImpl *v10; // [rsp+20h] [rbp-108h]
  _QWORD v11[8]; // [rsp+30h] [rbp-F8h] BYREF
  __int128 v12; // [rsp+70h] [rbp-B8h]
  __int128 v13; // [rsp+80h] [rbp-A8h]
  __int128 v14; // [rsp+90h] [rbp-98h]
  __int128 v15; // [rsp+A0h] [rbp-88h]
  __int128 v16; // [rsp+B0h] [rbp-78h]
  __int128 v17; // [rsp+C0h] [rbp-68h]
  __int128 v18; // [rsp+D0h] [rbp-58h]
  __int128 v19; // [rsp+E0h] [rbp-48h]
  __int64 v20; // [rsp+F0h] [rbp-38h]

  qmemcpy(v11, a2, sizeof(v11));
  v12 = *((_OWORD *)a2 + 4);
  v13 = *((_OWORD *)a2 + 5);
  v14 = *((_OWORD *)a2 + 6);
  v15 = *((_OWORD *)a2 + 7);
  v5 = (char *)a2 + 128;
  v16 = *(_OWORD *)v5;
  v17 = *((_OWORD *)v5 + 1);
  v18 = *((_OWORD *)v5 + 2);
  v19 = *((_OWORD *)v5 + 3);
  v20 = *((_QWORD *)v5 + 8);
  v11[1] = *((_QWORD *)this + 2);
  WORD1(v12) |= 0x2000u;
  v6 = (VMBusUserModeTransportImpl *)operator new(0x300u, 0x40u);
  v7 = v6;
  v10 = v6;
  if ( v6 != nullptr )
  {
    memset_0(v6, 0, 0x300u);
    v6 = VMBusUserModeTransportImpl::VMBusUserModeTransportImpl(v7, (const struct IVMBusTransport::Config *)v11, a3);
  }
  v8 = *((VMBusUserModeTransportImpl **)this + 3);
  *((_QWORD *)this + 3) = v6;
  if ( v8 != nullptr )
  {
    VMBusUserModeTransportImpl::~VMBusUserModeTransportImpl(v8);
    operator delete(v8, 768, (enum std::align_val_t)64);
  }
  return 0;
}


// ==================== 0x1800125d4: ?Initialize@VirtualDeviceBase@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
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
  unsigned __int64 v9; // r8
  int v10; // eax
  unsigned __int16 v11; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  int v15[8]; // [rsp+20h] [rbp-58h] BYREF
  BSTR bstrString; // [rsp+40h] [rbp-38h] BYREF
  __int128 v17; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  try
  {
    bstrString = nullptr;
    v6 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, BSTR *, char *))(*(_QWORD *)a2 + 88LL))(
           a2,
           &bstrString,
           (char *)this + 72);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v6,
        v15[0]);
    v8 = Vml::GuidToString(
           (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
           (unsigned int *)this + 18,
           v7);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 8), v8);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
    v9 = -1;
    do
      ++v9;
    while ( bstrString[v9] != 0 );
    std::wstring::assign((VirtualDeviceBase *)((char *)this + 40), bstrString, v9);
    v17 = 0;
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int128 *, char *))(*(_QWORD *)a2 + 24LL))(
            a2,
            &v17,
            (char *)this + 88);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x9A,
        (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
        (const char *)(unsigned int)v10,
        v15[0]);
    v12 = Vml::GuidToString(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
            (unsigned int *)this + 22,
            v11);
    std::wstring::operator=((VirtualDeviceBase *)((char *)this + 104), v12);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15);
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
                           v13);
  }
  return result;
}


// ==================== 0x180012720: ?Initialize@VmbusVdev@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=32
__int64 __fastcall VmbusVdev::Initialize(
        __int64 **this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v5; // eax
  HANDLE EventW; // rax
  const char *v7; // r9
  HANDLE v8; // rdi
  char *v9; // r14
  DWORD LastError; // ebx
  int v11; // r12d
  const unsigned __int16 *v12; // rdx
  unsigned __int64 v13; // r8
  HANDLE CurrentProcess; // rax
  const char *v15; // r9
  WCHAR *Information; // rbx
  WCHAR *v17; // rbx
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // r8
  __int64 v20; // rcx
  unsigned __int64 v21; // rdi
  void **v22; // r15
  unsigned __int64 v23; // r14
  __int64 v24; // rax
  unsigned __int16 *v25; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // rax
  const unsigned __int16 *v27; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // rax
  void **v30; // rdx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v31; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v32; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v33; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v34; // rax
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v35; // rax
  const WCHAR *v36; // rcx
  const char *v37; // r9
  LPWSTR v38; // r15
  __int64 *v39; // rbx
  __int128 *v40; // rdx
  __int64 v41; // rbx
  void **v42; // r14
  void *v43; // r13
  DWORD v44; // edi
  __int64 *v45; // rdi
  const WCHAR *v46; // rcx
  const char *v47; // r9
  char *v48; // r14
  DWORD v49; // ebx
  const char *v50; // r9
  const char *v51; // r9
  const char *v52; // r9
  __int64 result; // rax
  DWORD dwCreationDisposition; // [rsp+20h] [rbp-2C8h]
  __int128 v55; // [rsp+40h] [rbp-2A8h] BYREF
  __m128i v56; // [rsp+50h] [rbp-298h]
  HANDLE hObject; // [rsp+60h] [rbp-288h] BYREF
  __int128 v58; // [rsp+68h] [rbp-280h] BYREF
  __m128i v59; // [rsp+78h] [rbp-270h]
  __int128 v60; // [rsp+88h] [rbp-260h] BYREF
  __m128i v61; // [rsp+98h] [rbp-250h]
  __int128 v62; // [rsp+A8h] [rbp-240h] BYREF
  __m128i v63; // [rsp+B8h] [rbp-230h]
  __int128 v64; // [rsp+C8h] [rbp-220h] BYREF
  __m128i v65; // [rsp+D8h] [rbp-210h]
  __int128 v66; // [rsp+E8h] [rbp-200h] BYREF
  __m128i v67; // [rsp+F8h] [rbp-1F0h]
  __int128 v68; // [rsp+108h] [rbp-1E0h] BYREF
  __m128i v69; // [rsp+118h] [rbp-1D0h]
  struct _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+128h] [rbp-1C0h] BYREF
  LPWSTR StringSid[2]; // [rsp+140h] [rbp-1A8h] BYREF
  void *TokenHandle; // [rsp+150h] [rbp-198h] BYREF
  void *Src[2]; // [rsp+158h] [rbp-190h] BYREF
  unsigned __int64 v74; // [rsp+168h] [rbp-180h]
  unsigned __int64 v75; // [rsp+170h] [rbp-178h]
  __int128 v76; // [rsp+178h] [rbp-170h] BYREF
  __m128i v77; // [rsp+188h] [rbp-160h]
  unsigned __int16 *v78[2]; // [rsp+198h] [rbp-150h] BYREF
  unsigned __int64 v79; // [rsp+1A8h] [rbp-140h]
  unsigned __int64 v80; // [rsp+1B0h] [rbp-138h]
  LPCWSTR lpFileName[2]; // [rsp+1B8h] [rbp-130h] BYREF
  __m128i v82; // [rsp+1C8h] [rbp-120h]
  LPCWSTR StringSecurityDescriptor[2]; // [rsp+1D8h] [rbp-110h] BYREF
  __m128i v84; // [rsp+1E8h] [rbp-100h]
  PSID hMem; // [rsp+200h] [rbp-E8h] BYREF
  int v86; // [rsp+208h] [rbp-E0h]
  _OWORD v87[2]; // [rsp+210h] [rbp-D8h] BYREF
  _OWORD v88[2]; // [rsp+230h] [rbp-B8h] BYREF
  PSID Sid; // [rsp+250h] [rbp-98h] BYREF
  int v90; // [rsp+258h] [rbp-90h]
  _OWORD v91[2]; // [rsp+260h] [rbp-88h] BYREF
  _OWORD v92[2]; // [rsp+280h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v5 = ServiceDependencies<ISecurityManager,IVmMemoryManagement,IVmPartitionServices,IVmHandleBrokerServices>::Mixin<ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>>::Initialize(
         (ServiceDependencies<struct ISecurityManager, struct IVmMemoryManagement, struct IVmPartitionServices, struct IVmHandleBrokerServices>::Mixin<class ConfigurationSchema<struct Config::Devices::VMBus::VMBusDevice, 513, 1024, 4294967295>::Mixin<VirtualDeviceBase>> *)this,
         a2,
         a3,
         a4);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7E,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v5,
      dwCreationDisposition);
  EventW = CreateEventW(nullptr, false, false, nullptr);
  v8 = EventW;
  v9 = (char *)*(this + 28);
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v9);
    SetLastError(LastError);
  }
  *(this + 28) = (__int64 *)v8;
  if ( (((unsigned __int64)v8 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x85,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      v7);
  try
  {
    v11 = 1;
    *(this + 32) = (__int64 *)((unsigned __int64)v8 | 1);
    *(_OWORD *)lpFileName = 0;
    v82 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
      L"\\\\.\\VMBus\\vdev\\{",
      0x10u);
    v12 = (const unsigned __int16 *)(this + 1);
    if ( (unsigned __int64)*(this + 4) > 7 )
      v12 = *(const unsigned __int16 **)v12;
    v13 = -1;
    do
      ++v13;
    while ( v12[v13] != 0 );
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
      v12,
      v13);
    std::wstring::append(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
      L"}",
      1u);
    TokenHandle = nullptr;
    memset_0(&Sid, 0, 0x50u);
    Sid = nullptr;
    v90 = 7;
    v91[0] = 0;
    v91[1] = _xmm;
    LOWORD(v91[0]) = 0;
    v92[0] = 0;
    v92[1] = _xmm;
    LOWORD(v92[0]) = 0;
    memset_0(&hMem, 0, 0x50u);
    hMem = nullptr;
    v86 = 7;
    v87[0] = 0;
    v87[1] = _xmm;
    LOWORD(v87[0]) = 0;
    v88[0] = 0;
    v88[1] = _xmm;
    LOWORD(v88[0]) = 0;
    *(_OWORD *)Src = 0;
    v74 = 0;
    v75 = 7;
    LOWORD(Src[0]) = 0;
    *(_OWORD *)v78 = 0;
    v79 = 0;
    v80 = 7;
    LOWORD(v78[0]) = 0;
    CurrentProcess = GetCurrentProcess();
    if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x1CE7,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v15);
    StringSid[1] = nullptr;
    Information = (WCHAR *)Vml::VmAccessToken::_GetInformation((Vml::VmAccessToken *)&TokenHandle, TokenUser);
    StringSid[0] = Information;
    Vml::VmSid::Assign((Vml::VmSid *)&Sid, *(void **)Information);
    if ( Information != nullptr )
      LocalFree(Information);
    StringSid[1] = nullptr;
    v17 = (WCHAR *)Vml::VmAccessToken::_GetInformation((Vml::VmAccessToken *)&TokenHandle, TokenPrimaryGroup);
    StringSid[0] = v17;
    Vml::VmSid::Assign((Vml::VmSid *)&hMem, *(void **)v17);
    if ( v17 != nullptr )
      LocalFree(v17);
    StringSid[1] = nullptr;
    StringSid[0] = nullptr;
    ConvertSidToStringSidW(Sid, StringSid);
    v18 = -1;
    do
      ++v18;
    while ( StringSid[0][v18] != 0 );
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src,
      StringSid[0],
      v18);
    if ( StringSid[0] != nullptr )
      LocalFree(StringSid[0]);
    StringSid[1] = nullptr;
    StringSid[0] = nullptr;
    ConvertSidToStringSidW(hMem, StringSid);
    v19 = -1;
    do
      ++v19;
    while ( StringSid[0][v19] != 0 );
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v78,
      StringSid[0],
      v19);
    if ( StringSid[0] != nullptr )
      LocalFree(StringSid[0]);
    v20 = 0x7FFFFFFFFFFFFFFELL;
    v21 = v74;
    if ( 0x7FFFFFFFFFFFFFFELL - v74 < 2 )
      std::_Xlen_string();
    v22 = Src;
    if ( v75 > 7 )
      v22 = (void **)Src[0];
    v76 = 0;
    v77 = 0;
    v23 = v74 + 2;
    v24 = 7;
    v25 = (unsigned __int16 *)&v76;
    if ( v74 + 2 > 7 )
    {
      if ( (v23 | 7) <= 0x7FFFFFFFFFFFFFFELL )
      {
        v20 = v23 | 7;
        if ( (v23 | 7) < 0xA )
          v20 = 10;
      }
      StringSid[0] = (LPWSTR)v20;
      v25 = std::wstring::_Allocate_for_capacity<0>(
              (struct std::allocator<unsigned short> *)v20,
              (unsigned __int64 *)StringSid);
      *(_QWORD *)&v76 = v25;
      v24 = (__int64)StringSid[0];
    }
    v77.m128i_i64[0] = v21 + 2;
    v77.m128i_i64[1] = v24;
    *(_DWORD *)v25 = 3801167;
    memcpy_0(v25 + 2, v22, 2 * v21);
    v25[v23] = 0;
    v26 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v76,
            L"G:",
            2u);
    v68 = 0;
    v69 = 0;
    v68 = *(_OWORD *)v26;
    v69 = *((__m128i *)v26 + 1);
    *((_QWORD *)v26 + 2) = 0;
    *((_QWORD *)v26 + 3) = 7;
    *(_WORD *)v26 = 0;
    v27 = (const unsigned __int16 *)v78;
    if ( v80 > 7 )
      v27 = v78[0];
    v28 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68,
            v27,
            v79);
    v66 = 0;
    v67 = 0;
    v66 = *(_OWORD *)v28;
    v67 = *((__m128i *)v28 + 1);
    *((_QWORD *)v28 + 2) = 0;
    *((_QWORD *)v28 + 3) = 7;
    *(_WORD *)v28 = 0;
    v29 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v66,
            L"D:(A;;FA;;;",
            0xBu);
    v64 = 0;
    v65 = 0;
    v64 = *(_OWORD *)v29;
    v65 = *((__m128i *)v29 + 1);
    *((_QWORD *)v29 + 2) = 0;
    *((_QWORD *)v29 + 3) = 7;
    *(_WORD *)v29 = 0;
    v30 = Src;
    if ( v75 > 7 )
      v30 = (void **)Src[0];
    v31 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v64,
            (const unsigned __int16 *const)v30,
            v21);
    v62 = 0;
    v63 = 0;
    v62 = *(_OWORD *)v31;
    v63 = *((__m128i *)v31 + 1);
    *((_QWORD *)v31 + 2) = 0;
    *((_QWORD *)v31 + 3) = 7;
    *(_WORD *)v31 = 0;
    v32 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62,
            L")(A;;FA;;;BA)",
            0xDu);
    v60 = 0;
    v61 = 0;
    v60 = *(_OWORD *)v32;
    v61 = *((__m128i *)v32 + 1);
    *((_QWORD *)v32 + 2) = 0;
    *((_QWORD *)v32 + 3) = 7;
    *(_WORD *)v32 = 0;
    v33 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v60,
            L"(A;;FA;;;",
            9u);
    v58 = 0;
    v59 = 0;
    v58 = *(_OWORD *)v33;
    v59 = *((__m128i *)v33 + 1);
    *((_QWORD *)v33 + 2) = 0;
    *((_QWORD *)v33 + 3) = 7;
    *(_WORD *)v33 = 0;
    v34 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v58,
            L"S-1-15-3-1024-2268835264-3721307629-241982045-173645152-1490879176-104643441-2915960892-1612460704",
            0x62u);
    v55 = 0;
    v56 = 0;
    v55 = *(_OWORD *)v34;
    v56 = *((__m128i *)v34 + 1);
    *((_QWORD *)v34 + 2) = 0;
    *((_QWORD *)v34 + 3) = 7;
    *(_WORD *)v34 = 0;
    v35 = std::wstring::append(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v55,
            L")",
            1u);
    *(_OWORD *)StringSecurityDescriptor = 0;
    v84 = 0;
    *(_OWORD *)StringSecurityDescriptor = *(_OWORD *)v35;
    v84 = *((__m128i *)v35 + 1);
    *((_QWORD *)v35 + 2) = 0;
    *((_QWORD *)v35 + 3) = 7;
    *(_WORD *)v35 = 0;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v55);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v58);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v60);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v62);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v64);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v66);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v68);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v76);
    *(&SecurityAttributes.nLength + 1) = 0;
    *(&SecurityAttributes.bInheritHandle + 1) = false;
    v76 = 0u;
    v36 = (const WCHAR *)StringSecurityDescriptor;
    if ( v84.m128i_i64[1] > 7uLL )
      v36 = StringSecurityDescriptor[0];
    StringSid[0] = nullptr;
    if ( !ConvertStringSecurityDescriptorToSecurityDescriptorW(v36, 1u, (PSECURITY_DESCRIPTOR *)StringSid, nullptr) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xBD8,
        (unsigned int)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v37);
    v38 = StringSid[0];
    *(LPWSTR *)&v76 = StringSid[0];
    SecurityAttributes.nLength = 24;
    SecurityAttributes.lpSecurityDescriptor = StringSid[0];
    SecurityAttributes.bInheritHandle = false;
    v39 = *(this + 22);
    if ( v39 != nullptr )
      _castguard_check_failure_fastfail(*v39);
    else
      v39 = nullptr;
    v55 = 0;
    v56 = 0;
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v55,
      L"VmbusVdevHandle",
      0xFu);
    v40 = &v55;
    if ( v56.m128i_i64[1] > 7uLL )
      v40 = (__int128 *)v55;
    *(_OWORD *)StringSid = 0;
    if ( (*(int (__fastcall **)(__int64 *, __int128 *, LPWSTR *))(*v39 + 24))(v39, v40, StringSid) < 0 )
    {
      v41 = -1;
    }
    else
    {
      `anonymous namespace'::UnpackVmHandleWrapper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > >(
        &hObject,
        StringSid);
      v41 = (__int64)hObject;
    }
    v42 = (void **)(this + 27);
    if ( this + 27 != (__int64 **)&hObject )
    {
      v43 = *v42;
      if ( (char *)*v42 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      {
        v44 = GetLastError();
        CloseHandle(v43);
        SetLastError(v44);
      }
      *v42 = (void *)v41;
      v41 = -1;
    }
    if ( (unsigned __int64)(v41 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle((HANDLE)v41);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v55);
    v45 = (__int64 *)*v42;
    if ( (char *)*v42 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v46 = (const WCHAR *)lpFileName;
      if ( v82.m128i_i64[1] > 7uLL )
        v46 = lpFileName[0];
      v45 = (__int64 *)CreateFileW(v46, 0x1F01FFu, 3u, &SecurityAttributes, 3u, 0x40100080u, nullptr);
      v48 = (char *)*(this + 27);
      if ( (unsigned __int64)(v48 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        v49 = GetLastError();
        CloseHandle(v48);
        SetLastError(v49);
      }
      *(this + 27) = v45;
      if ( (((unsigned __int64)v45 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0xC4,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          v47);
    }
    *(this + 51) = v45;
    if ( (*(unsigned int (__fastcall **)(_QWORD, char *))(**(this + 50) + 40))(*(this + 50), (char *)this + 312) == 0 )
    {
      *(this + 51) = (__int64 *)-1LL;
      v11 = 0;
    }
    if ( v11 == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xC7,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
        v50);
    if ( v38 != nullptr )
      LocalFree(v38);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)StringSecurityDescriptor);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v78);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)Src);
    if ( hMem != nullptr )
      LocalFree(hMem);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v88);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v87);
    if ( Sid != nullptr )
      LocalFree(Sid);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v92);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v91);
    if ( TokenHandle != nullptr && !CloseHandle(TokenHandle) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1004,
        (__int64)"onecore\\vm\\common\\vml\\VmSecurity.h",
        v51);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xCA,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           v52);
  }
  return result;
}


// ==================== 0x180013350: ?InnerAddRef@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<VmbusVdev>::InnerAddRef(Vml::VmComClassObject<VmbusVdev> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<VmbusVdev> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}


// ==================== 0x180013380: ?InnerQueryInterface@VmbusVdev@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmbusVdev::InnerQueryInterface(VmbusVdev *this, const _GUID *a2, void **a3)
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
    else if ( a2->Data1 == 0xECE3F556
           && a2->Data2 == 0xF87Fu
           && a2->Data3 == 0x4120u
           && *(_QWORD *)a2->Data4 == 0xA90C5E5EA5AA379EuLL )
    {
      v4 = (unsigned __int64)this + 208;
    }
    else
    {
      if ( a2->Data1 != 0xC11390BE
        || a2->Data2 != 0x3B71u
        || a2->Data3 != 0x460Eu
        || *(_QWORD *)a2->Data4 != 0x3500AC45267EAB8LL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 216;
    }
    this = (VmbusVdev *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(VmbusVdev *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180013450: ?InnerRelease@VmbusVdev@@UEAAKXZ ====================
unsigned int __fastcall VmbusVdev::InnerRelease(VmbusVdev *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (VmbusVdev *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(VmbusVdev *))(*(_QWORD *)this + 40LL))(this);
}


// ==================== 0x180013490: ?IoCancel@VMBusUserModeTransport@@UEAAXXZ ====================
void __fastcall VMBusUserModeTransport::IoCancel(VMBusUserModeTransport *this)
{
  __int64 v1; // rbx
  struct _TP_WORK *v2; // rcx

  v1 = *((_QWORD *)this + 3);
  AcquireSRWLockExclusive((PSRWLOCK)v1);
  if ( *(_QWORD *)(v1 + 72) != 0 )
    CancelIoEx(*(HANDLE *)(v1 + 696), (LPOVERLAPPED)(v1 + 552));
  if ( *(_BYTE *)(v1 + 353) == 0 && (*(_QWORD *)(v1 + 24) != 0 || *(_QWORD *)(v1 + 48) != 0) )
  {
    v2 = *(struct _TP_WORK **)(v1 + 712);
    *(_BYTE *)(v1 + 353) = 1;
    SubmitThreadpoolWork(v2);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)v1);
}


// ==================== 0x180013520: ?IoCompletionCallback@VmNewThreadpool@Vml@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z ====================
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


// ==================== 0x180013564: ?IoControl@VmbusVdev@@IEAAJKPEAXK0KPEAK@Z ====================
signed int __fastcall VmbusVdev::IoControl(
        struct _OVERLAPPED *this,
        DWORD a2,
        void *a3,
        DWORD a4,
        void *a5,
        DWORD nOutBufferSize,
        unsigned int *a7)
{
  struct _OVERLAPPED *v7; // rbp
  BOOL OverlappedResult; // edi
  signed int result; // eax
  DWORD NumberOfBytesTransferred; // [rsp+40h] [rbp-38h] BYREF

  v7 = this + 8;
  NumberOfBytesTransferred = 0;
  OverlappedResult = DeviceIoControl(
                       *((HANDLE *)this + 30),
                       a2,
                       a3,
                       a4,
                       a5,
                       nOutBufferSize,
                       &NumberOfBytesTransferred,
                       this + 8);
  if ( !OverlappedResult && GetLastError() == 997 )
    OverlappedResult = GetOverlappedResult(*((HANDLE *)this + 30), v7, &NumberOfBytesTransferred, true);
  if ( a7 != nullptr )
    *a7 = NumberOfBytesTransferred;
  if ( OverlappedResult )
    return 0;
  result = GetLastError();
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}


// ==================== 0x180013650: ?IoOperation@VMBusUserModeTransport@@UEAAKW4JobType@IVMBusTransport@@PEAXIPEAIPEAU_OVERLAPPED@@@Z ====================
__int64 __fastcall VMBusUserModeTransport::IoOperation(
        VMBusUserModeTransport *this,
        enum IVMBusTransport::JobType a2,
        void *a3,
        unsigned int a4,
        unsigned int *a5,
        _OVERLAPPED *a6)
{
  gsl::details *v6; // rcx
  unsigned __int64 v8; // [rsp+30h] [rbp-28h]
  char v9; // [rsp+38h] [rbp-20h]

  v6 = *((gsl::details **)this + 3);
  v8 = a4;
  v9 = (char)a3;
  if ( a3 == nullptr && a4 != 0 )
  {
    gsl::details::terminate(v6);
    JUMPOUT(0x1800136CBLL);
  }
  VMBusUserModeTransportImpl::IoOperation((PSRWLOCK)v6, (__int64)a6);
  if ( v9 != 0 )
  {
    *a5 = v8;
    return HIDWORD(v8);
  }
  else
  {
    *a5 = 0;
    return 997;
  }
}


// ==================== 0x1800136d4: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x1800136f4: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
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
    (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
    nullptr,
    nullptr,
    retaddr,
    v6);
  return v4;
}


// ==================== 0x180013734: ?NotifyUnprepared@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x1800137e0: ?OnAddRefBounce@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0x192D, (__int64)"onecore\\vm\\common/vml/VmCom.h", v1);
}


// ==================== 0x180013820: ?OnCompletion@VmbusVdev@@AEAAXHK_KPEAU_OVERLAPPED@@@Z ====================
void __fastcall VmbusVdev::OnCompletion(VmbusVdev *this, int a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rdx
  const _EVENT_DESCRIPTOR *v6; // rcx
  const _GUID *v7; // r8
  unsigned __int16 *v8; // rax
  const unsigned __int16 *v9; // rax
  unsigned __int16 **v10; // [rsp+20h] [rbp-E8h]
  const unsigned __int16 *v11; // [rsp+28h] [rbp-E0h]
  unsigned __int16 *v12; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int16 *v13; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v14[40]; // [rsp+50h] [rbp-B8h] BYREF
  unsigned __int16 v15[40]; // [rsp+A0h] [rbp-68h] BYREF

  if ( a2 != 0 && a4 == 12 && *((_BYTE *)this + 480) == 0 )
  {
    StringCbPrintfW(v15, 0x50u, L"%u.%u", *((unsigned __int16 *)this + 237), *((unsigned __int16 *)this + 236));
    LODWORD(v10) = *((unsigned __int16 *)this + 238);
    StringCbPrintfW(v14, 0x50u, L"%u.%u", *((unsigned __int16 *)this + 239), v10);
    v8 = (unsigned __int16 *)((char *)this + 32);
    if ( *((_QWORD *)this + 7) > 7u )
      v8 = *(unsigned __int16 **)v8;
    v12 = v8;
    v9 = (const unsigned __int16 *)((char *)this + 64);
    if ( *((_QWORD *)this + 11) > 7u )
      v9 = *(const unsigned __int16 **)v9;
    v13 = (unsigned __int16 *)v9;
    VmEventWrite<unsigned short const *,unsigned short const *,unsigned short const (&)[6],unsigned short (&)[40],unsigned short (&)[40]>(
      v6,
      v5,
      v7,
      (const unsigned __int16 **)&v13,
      (const unsigned __int16 **)&v12,
      (const unsigned __int16 (*)[6])v11,
      (unsigned __int16 (*)[40])v15,
      (unsigned __int16 (*)[40])v14);
  }
  AcquireSRWLockExclusive((PSRWLOCK)this + 28);
  *((_DWORD *)this + 58) = GetCurrentThreadId();
  *((_BYTE *)this + 320) = 0;
  WakeAllConditionVariable((PCONDITION_VARIABLE)this + 41);
  *((_DWORD *)this + 58) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)this + 28);
}


// ==================== 0x180013980: ?OnFirstContainedObjectAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180013a34: ?OnFirstUserAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180013ac0: ?OnHandleTransferPhuFailure@VmbusVdev@@UEAAJW4__MIDL_ITransferableHandles_0001@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbusVdev::OnHandleTransferPhuFailure(
        VmbusVdev *this,
        __MIDL_ITransferableHandles_0001 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rdi
  int *v6; // rdx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  int v10[4]; // [rsp+20h] [rbp-48h] BYREF
  __m128i v11; // [rsp+30h] [rbp-38h]
  HANDLE hObject; // [rsp+40h] [rbp-28h] BYREF
  __int128 v13; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    if ( *((_BYTE *)this + 269) != 0 )
    {
      *((_BYTE *)this + 269) = 0;
      hObject = nullptr;
      *(_OWORD *)v10 = 0;
      v11 = 0;
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10,
        L"VmbusVdevHandle",
        0xFu);
      v5 = *((__int64 **)this - 2);
      if ( v5 != nullptr )
        _castguard_check_failure_fastfail(*v5);
      v6 = v10;
      if ( v11.m128i_i64[1] > 7uLL )
        v6 = *(int **)v10;
      v13 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64 *, int *, __int128 *))(*v5 + 24))(v5, v6, &v13);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x56,
          (unsigned int)"onecore\\vm\\common\\vmhandlebroker\\utils\\vmhandlebrokerutils.cpp",
          (const char *)(unsigned int)v7,
          v10[0]);
      `anonymous namespace'::UnpackVmHandleWrapper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > >(
        &hObject,
        &v13);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v10);
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
    }
    if ( *((_BYTE *)this + 268) != 0 )
    {
      *((_QWORD *)this + 27) = *((_QWORD *)this + 3);
      v8 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 26) + 40LL))(
             *((_QWORD *)this + 26),
             (char *)this + 120);
      if ( v8 != 0 )
        v8 = 1;
      else
        *((_QWORD *)this + 27) = -1;
      if ( v8 == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x617,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          a4);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x61C,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           a4);
  }
  return result;
}


// ==================== 0x180013c38: ?OnLastUserRemoved@VmSharableObject@Vml@@AEAAXXZ ====================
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
      "onecore\\vm\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x180013d40: ?OnReleaseUnderflow@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0x196F, (__int64)"onecore\\vm\\common/vml/VmCom.h", v1);
}


// ==================== 0x180013d80: ?Open@VmMachineLocalSettingsStore@Vml@@UEAA_NPEBGK@Z ====================
// Hidden C++ exception states: #wind=1
bool __fastcall Vml::VmMachineLocalSettingsStore::Open(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        REGSAM a3)
{
  unsigned int v6; // eax
  HKEY v8; // rcx
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  bool v12; // bl
  unsigned int phkResult; // [rsp+20h] [rbp-48h]
  unsigned int phkResulta; // [rsp+20h] [rbp-48h]
  HKEY hKey; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  hKey = nullptr;
  v6 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\Virtualization",
         0,
         a3,
         &hKey);
  if ( v6 != 0 )
  {
    if ( v6 != 2 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v6,
        phkResult);
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return false;
  }
  else
  {
    v8 = *((HKEY *)this + 1);
    if ( v8 != nullptr )
    {
      RegCloseKey(v8);
      *((_QWORD *)this + 1) = 0;
    }
    v9 = &pwszBaseUri;
    if ( a2 != nullptr )
      v9 = a2;
    v10 = -1;
    do
      ++v10;
    while ( v9[v10] != 0 );
    std::wstring::assign((Vml::VmMachineLocalSettingsStore *)((char *)this + 16), v9, v10);
    v11 = RegOpenKeyExW(hKey, a2, 0, a3, (PHKEY)this + 1);
    if ( (v11 & 0xFFFFFFFD) != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1F9,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v11,
        phkResulta);
    v12 = v11 == 0;
    if ( hKey != nullptr )
      RegCloseKey(hKey);
    return v12;
  }
}


// ==================== 0x180013ed8: ?OpenShared@VmThreadpool@Vml@@SAPEAV12@XZ ====================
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
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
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


// ==================== 0x1800140e0: ?OpenSubKey@VmMachineLocalSettingsStore@Vml@@UEAA?AV?$unique_ptr@VISettingsStore@@U?$default_delete@VISettingsStore@@@std@@@std@@PEBGK@Z ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Vml::VmMachineLocalSettingsStore::OpenSubKey(
        __int64 a1,
        _QWORD *a2,
        const unsigned __int16 *a3,
        unsigned int a4)
{
  _QWORD *v8; // rax
  _WORD *v9; // rax
  unsigned __int64 v10; // r8
  _QWORD *v11; // rdx
  __int64 v13; // [rsp+28h] [rbp-40h]
  _QWORD v14[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  unsigned __int64 v16; // [rsp+48h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+30h]

  HIWORD(v13) = HIWORD(a2);
  if ( a3 == nullptr )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMachineLocalSettingsStore.h",
      (const char *)0x80070057LL,
      0);
  *a2 = 0;
  v8 = operator new(0x30u);
  *v8 = &Vml::VmMachineLocalSettingsStore::`vftable';
  v8[1] = 0;
  *((_OWORD *)v8 + 1) = 0;
  v8[4] = 0;
  v8[5] = 7;
  *((_WORD *)v8 + 8) = 0;
  *a2 = v8;
  std::wstring::wstring(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a1 + 16));
  if ( v15 != 0 )
  {
    v9 = v14;
    if ( v16 > 7 )
      v9 = (_WORD *)v14[0];
    if ( v9[v15 - 1] != 92 )
      std::wstring::append(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
        L"\\",
        1u);
  }
  v10 = -1;
  do
    ++v10;
  while ( a3[v10] != 0 );
  std::wstring::append(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14,
    a3,
    v10);
  v11 = v14;
  if ( v16 > 7 )
    v11 = (_QWORD *)v14[0];
  if ( (*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD *, _QWORD))(*(_QWORD *)*a2 + 8LL))(*a2, v11, a4) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x54,
      (unsigned int)"onecore\\vm\\common\\vml\\VmMachineLocalSettingsStore.h",
      (const char *)2,
      3);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v14);
  return a2;
}


// ==================== 0x180014240: ?PathIsDirectoryW@Vml@@YAHPEBG@Z ====================
__int64 __fastcall Vml::PathIsDirectoryW(WCHAR *lpFileName, const unsigned __int16 *a2)
{
  struct _NETRESOURCEW *v3; // rax
  struct _NETRESOURCEW *v4; // rbx
  unsigned int v5; // edi
  DWORD FileAttributesW; // eax
  LPWSTR lpSystem; // [rsp+20h] [rbp-28h] BYREF
  DWORD cbBuffer; // [rsp+28h] [rbp-20h] BYREF

  if ( lpFileName == nullptr || PathIsUNCServerW(lpFileName) )
    return 0;
  if ( !PathIsUNCServerShareW(lpFileName)
    || (v3 = (struct _NETRESOURCEW *)operator new(0x400u, (const std::nothrow_t *)&std::nothrow), v4 = v3, v3 == nullptr) )
  {
LABEL_12:
    FileAttributesW = GetFileAttributesW(lpFileName);
    if ( FileAttributesW != -1 )
      return (FileAttributesW & 0x10) != 0;
    return 0;
  }
  memset_0(v3, 0, 0x400u);
  v4->dwScope = 2;
  v4->dwType = 0;
  v4->lpRemoteName = lpFileName;
  lpSystem = nullptr;
  cbBuffer = 1024;
  if ( WNetGetResourceInformationW(v4, v4, &cbBuffer, &lpSystem) != 0 || v4->dwDisplayType == 0 )
  {
    operator delete(v4);
    goto LABEL_12;
  }
  if ( v4->dwDisplayType != 3 || (v5 = 1, v4->dwType > 1) )
    v5 = 0;
  operator delete(v4);
  return v5;
}


// ==================== 0x180014370: ?Pause@VmbusVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VmbusVdev::Pause(RTL_SRWLOCK *this, enum VDEVStateFlags a2)
{
  char *v2; // rdi
  signed int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (char *)(this + 25);
  AcquireSRWLockExclusive(this + 25);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  v4 = VmbusVdev::IoControl((struct _OVERLAPPED *)(this - 3), 0x3EC064u, nullptr, 0, nullptr, 0, nullptr);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3C9,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v4);
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
  return v5;
}


// ==================== 0x180014420: ?PerformHandleTransfer@VmbusVdev@@UEAAJW4__MIDL_ITransferableHandles_0001@@@Z ====================
// Hidden C++ exception states: #wind=1
int __fastcall VmbusVdev::PerformHandleTransfer(
        VmbusVdev *this,
        enum __MIDL_ITransferableHandles_0001 a2,
        __int64 a3,
        const char *a4)
{
  struct _TP_IO *v5; // rcx
  NTSTATUS v6; // eax
  unsigned int v7; // r8d
  int result; // eax
  __int64 *v9; // rdi
  __int64 v10; // rsi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // r8
  void *FileInformationClass; // [rsp+20h] [rbp-68h]
  _QWORD v13[4]; // [rsp+38h] [rbp-50h] BYREF
  __m128i FileInformation; // [rsp+58h] [rbp-30h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( (a2 & 3) != 0 )
    {
      VmbusVdev::CancelPendingConnect((VmbusVdev *)((char *)this - 216));
      v5 = *((struct _TP_IO **)this + 28);
      if ( v5 != nullptr )
        WaitForThreadpoolIoCallbacks(v5, false);
      if ( *((_QWORD *)this + 27) != -1 )
      {
        (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 26) + 48LL))(
          *((_QWORD *)this + 26),
          (char *)this + 120);
        *((_QWORD *)this + 27) = -1;
      }
      IoStatusBlock = 0;
      FileInformation = 0;
      v6 = NtSetInformationFile(
             *((HANDLE *)this + 3),
             &IoStatusBlock,
             &FileInformation,
             0x10u,
             FileMaximumInformation|FileStandardInformation);
      if ( v6 < 0 )
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x5DE,
                 v7,
                 (const char *)(unsigned int)v6,
                 (int)FileInformationClass);
      if ( IoStatusBlock.Status < 0 )
        return wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)0x5E0,
                 v7,
                 (const char *)(unsigned int)IoStatusBlock.Status,
                 (int)FileInformationClass);
      *((_BYTE *)this + 268) = 1;
      v9 = *((__int64 **)this - 2);
      if ( v9 != nullptr )
        _castguard_check_failure_fastfail(*v9);
      v10 = *((_QWORD *)this + 3);
      memset(v13, 0, sizeof(v13));
      std::wstring::_Construct<1,unsigned short const *>(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
        L"VmbusVdevHandle",
        0xFu);
      VmHandleBrokerUtils::PutHandle(
        (VmHandleBrokerUtils *)v9,
        (struct IVmHandleBrokerServices *)v13,
        v11,
        (enum __MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0001)v10,
        FileInformationClass);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
      *((_BYTE *)this + 269) = 1;
    }
    result = 0;
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x5EF,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
             a4);
  }
  return result;
}


// ==================== 0x1800145b0: ?PowerOff@VmbusVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VmbusVdev::PowerOff(RTL_SRWLOCK *this, VDEVStateFlags a2)
{
  __int64 *v3; // rbx
  int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( (unsigned __int64)(*((_QWORD *)this + 27) - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    VmbusVdev::CancelPendingConnect((VmbusVdev *)(this - 3));
    if ( *((_BYTE *)this + 461) != 0 )
    {
      v3 = *((__int64 **)this + 21);
      if ( v3 != nullptr )
        _castguard_check_failure_fastfail(*v3);
      v4 = (*(__int64 (__fastcall **)(__int64 *))(*v3 + 56))(v3);
      v5 = v4;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35F,
          (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          (const char *)(unsigned int)v4);
        return v5;
      }
    }
    else
    {
      AcquireSRWLockExclusive(this + 25);
      *((_DWORD *)this + 52) = GetCurrentThreadId();
      VmbusVdev::IoControl((struct _OVERLAPPED *)(this - 3), 0x3EC078u, nullptr, 0, nullptr, 0, nullptr);
      *((_DWORD *)this + 52) = 0;
      ReleaseSRWLockExclusive(this + 25);
    }
  }
  return 0;
}


// ==================== 0x1800146b0: ?PowerOnCold@VmbusVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall VmbusVdev::PowerOnCold(VmbusVdev *this, VDEVStateFlags a2, const struct std::_Value_init_tag *a3)
{
  struct _OVERLAPPED *v4; // r12
  char *v5; // rsi
  char *v6; // rax
  __int64 v7; // r14
  unsigned __int64 v8; // r14
  _WORD *v9; // rbx
  _QWORD *v10; // rcx
  char v11; // bl
  int v12; // eax
  __int64 *v13; // rsi
  int v14; // eax
  __int64 *v15; // rsi
  int v16; // eax
  int v17; // ecx
  __int64 *v18; // rsi
  int v19; // eax
  signed int v20; // eax
  char *v21; // rax
  __int64 v22; // rdx
  const char *v23; // r9
  DWORD LastError; // ebx
  __int64 result; // rax
  const char *lpOutBuffer; // [rsp+20h] [rbp-A8h]
  int lpOutBuffera; // [rsp+20h] [rbp-A8h]
  unsigned int lpOutBufferb; // [rsp+20h] [rbp-A8h]
  void **v29; // [rsp+40h] [rbp-88h] BYREF
  void (__fastcall ***v30)(_QWORD, __int64); // [rsp+48h] [rbp-80h]
  __int64 v31; // [rsp+50h] [rbp-78h]
  char v33; // [rsp+60h] [rbp-68h]
  __int64 v34; // [rsp+68h] [rbp-60h] BYREF
  int v35; // [rsp+70h] [rbp-58h] BYREF
  void *v36[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v37; // [rsp+88h] [rbp-40h]
  __int64 v38; // [rsp+90h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  try
  {
    v4 = (struct _OVERLAPPED *)((char *)this - 24);
    v33 = 1;
    if ( (a2 & 0x1800) == 0 )
    {
      *(__m128i *)v36 = 0;
      v37 = 0;
      v5 = (char *)this + 40;
      v6 = (char *)this + 40;
      if ( *((_QWORD *)this + 8) > 7u )
        v6 = *(char **)v5;
      v7 = -1;
      do
        ++v7;
      while ( *(_WORD *)&v6[2 * v7] != 0 );
      v8 = 2 * v7;
      if ( v8 >= 0xFFFD )
        LOWORD(v8) = -3;
      std::vector<enum gsl::byte>::_Resize_reallocate<std::_Value_init_tag>(
        (std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)v36,
        (unsigned __int16)v8 + 12LL,
        a3);
      switch ( *((_DWORD *)this + 34) )
      {
        case 0x201:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 0x10000;
          break;
        case 0x300:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 0x20000;
          break;
        case 0x301:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 196608;
          break;
        case 0x302:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 0x40000;
          break;
        case 0x303:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 327680;
          break;
        case 0x304:
          v10 = operator new(0x30u);
          v10[4] = 0;
          v10[5] = 0;
          *v10 = &Vml::VmMachineLocalSettingsStore::`vftable';
          v10[1] = 0;
          *((_OWORD *)v10 + 1) = 0;
          v10[4] = 0;
          v10[5] = 7;
          *((_WORD *)v10 + 8) = 0;
          v34 = 0;
          v29 = &VirtualizationSettings::`vftable';
          v31 = 0;
          v30 = (void (__fastcall ***)(_QWORD, __int64))v10;
          if ( (*(unsigned __int8 (__fastcall **)(_QWORD *, _QWORD, __int64))(*v10 + 8LL))(v10, 0, 131097) == 0 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0xA2,
              (unsigned int)"onecore\\vm\\common\\mgmt\\inc\\VirtualizationSettings.h",
              (const char *)0x8000FFFFLL,
              (int)lpOutBuffer);
          v11 = ((__int64 (__fastcall *)(void ***))v29[16])(&v29);
          if ( v30 != nullptr )
            (**v30)(v30, 1);
          v12 = v11 != 0 ? 0x10000 : 0;
          v9 = v36[0];
          *(_DWORD *)v36[0] = v12 + 327680;
          break;
        case 0x305:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 393216;
          break;
        case 0x400:
          v9 = v36[0];
          *(_DWORD *)v36[0] = 458752;
          break;
        default:
          LODWORD(lpOutBuffer) = *((_DWORD *)this + 34);
          wil::details::in1diag3::FailFast_UnexpectedMsg(
            retaddr,
            (void *)0x257,
            (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
            "%d",
            lpOutBuffer);
      }
      v9[4] = (unsigned __int16)v8 >> 1;
      if ( *((_QWORD *)v5 + 3) > 7u )
        v5 = *(char **)v5;
      memcpy_0(v9 + 5, v5, (unsigned __int16)v8);
      v35 = 0;
      v13 = *((__int64 **)this + 19);
      if ( v13 != nullptr )
        _castguard_check_failure_fastfail(*v13);
      else
        v13 = nullptr;
      v14 = (*(__int64 (__fastcall **)(__int64 *, int *))(*v13 + 96))(v13, &v35);
      if ( v14 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x25E,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          (const char *)(unsigned int)v14,
          (int)lpOutBuffer);
      *((_DWORD *)v9 + 1) = (v35 != 0) | *((_DWORD *)v9 + 1) & 0xFFFFFFFE;
      if ( *((_DWORD *)this + 36) == 1 )
      {
        LODWORD(v34) = 0;
        v15 = *((__int64 **)this + 19);
        if ( v15 != nullptr )
          _castguard_check_failure_fastfail(*v15);
        else
          v15 = nullptr;
        v16 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v15 + 104))(v15, &v34);
        if ( v16 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x26C,
            (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
            (const char *)(unsigned int)v16,
            (int)lpOutBuffer);
        v17 = (_DWORD)v34 != 0 ? 4 : 0;
        *((_DWORD *)v9 + 1) &= ~4u;
        *((_DWORD *)v9 + 1) |= v17;
      }
      v38 = 0;
      v18 = *((__int64 **)this + 20);
      if ( v18 != nullptr )
        _castguard_check_failure_fastfail(*v18);
      else
        v18 = nullptr;
      v19 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(*v18 + 112))(v18, &v38);
      if ( v19 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x278,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          (const char *)(unsigned int)v19,
          (int)lpOutBuffer);
      if ( (unsigned __int64)(v38 - 2) <= 1 )
        *((_DWORD *)v9 + 1) |= 2u;
      v20 = VmbusVdev::IoControl(v4, 0x3EC04Cu, v9, LODWORD(v36[1]) - (_DWORD)v9, nullptr, 0, nullptr);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x286,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          (const char *)(unsigned int)v20,
          lpOutBuffera);
      v21 = (char *)v9;
      if ( (unsigned __int64)(v37 - (_QWORD)v9) >= 0x1000 )
      {
        v22 = v37 - (_QWORD)v9 + 39;
        v9 = *((_WORD **)v9 - 1);
        if ( (unsigned __int64)(v21 - (char *)v9 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(retaddr, v22);
          __debugbreak();
        }
      }
      operator delete(v9);
    }
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 50) + 56LL))(
      *((_QWORD *)this + 50),
      (char *)this + 312);
    *((_BYTE *)this + 296) = 1;
    if ( !DeviceIoControl(
            *((HANDLE *)this + 27),
            0x3EC074u,
            nullptr,
            0,
            (char *)this + 448,
            0xCu,
            nullptr,
            (LPOVERLAPPED)((char *)this + 264)) )
    {
      LastError = GetLastError();
      if ( LastError != 997 )
      {
        *((_BYTE *)this + 296) = 0;
        Vml::VmCompletionHandlerIo::StartIoFailed((VmbusVdev *)((char *)this + 312));
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x29E,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
          (const char *)LastError,
          lpOutBufferb);
      }
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2A5,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           v23);
  }
  return result;
}


// ==================== 0x180014bf0: ?PowerOnRestore@VmbusVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall VmbusVdev::PowerOnRestore(VmbusVdev *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  const struct std::_Value_init_tag *v6; // r8
  int v7; // eax
  unsigned int v8; // ebx
  RTL_SRWLOCK *v10; // rsi
  signed int v11; // eax
  int v12; // eax
  unsigned int v13; // r15d
  struct IVirtualDeviceRepository *v14; // rbx
  int v15; // eax
  unsigned int v16; // r14d
  unsigned int v17; // r13d
  __int64 i; // r9
  void *v19; // rax
  void *v20; // r14
  int v21; // eax
  int v22; // eax
  unsigned int v23; // [rsp+50h] [rbp-49h] BYREF
  struct IVirtualDeviceRepository *v24; // [rsp+58h] [rbp-41h]
  void *v25; // [rsp+60h] [rbp-39h]
  unsigned __int16 v26[32]; // [rsp+70h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  v23 = 0;
  memset_0(v26, 0, sizeof(v26));
  v24 = nullptr;
  v7 = VmbusVdev::PowerOnCold(this, a3, v6);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2C7,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v7);
    return v8;
  }
  v10 = (RTL_SRWLOCK *)((char *)this - 24);
  if ( (a3 & 0x1800) != 0 )
  {
    v11 = VmbusVdev::IoControl((struct _OVERLAPPED *)((char *)this - 24), 0x3EC0E4u, nullptr, 0, nullptr, 0, nullptr);
    v8 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2DA,
        (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
        (const char *)(unsigned int)v11);
      VmbusVdev::PowerOff((RTL_SRWLOCK *)this, (VDEVStateFlags)0);
      return v8;
    }
    return 0;
  }
  v12 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
  v13 = v12;
  v14 = nullptr;
  if ( v12 >= 0 )
    v14 = a2;
  v24 = v14;
  if ( v12 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 48LL))(
            a2,
            *((unsigned int *)this + 34));
    v16 = v15;
    if ( v15 >= 0 )
    {
      v17 = 0;
      for ( i = 0; ; i = v17 )
      {
        v22 = StringCbPrintfW(v26, 0x40u, L"VmbusContext%d", i);
        v16 = v22;
        if ( v22 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2F4,
            (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
            (const char *)(unsigned int)v22);
          VmbusVdev::PowerOff(v10 + 3, (VDEVStateFlags)0);
          if ( v14 != nullptr )
            (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
          return v16;
        }
        if ( (*(int (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, unsigned int *))(*(_QWORD *)a2 + 288LL))(
               a2,
               v26,
               &v23) < 0 )
          break;
        v19 = operator new[](v23, (const std::nothrow_t *)&std::nothrow);
        v20 = v19;
        v25 = v19;
        if ( v19 == nullptr )
        {
          v13 = 0x8007000E;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x307,
            (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
            (const char *)0x8007000ELL);
          operator delete(nullptr);
          VmbusVdev::PowerOff(v10 + 3, (VDEVStateFlags)0);
          if ( v14 != nullptr )
            (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
          return v13;
        }
        v21 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, void *, _QWORD))(*(_QWORD *)a2 + 168LL))(
                a2,
                v26,
                v19,
                v23);
        v13 = v21;
        if ( v21 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x30A,
            (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
            (const char *)(unsigned int)v21);
          operator delete(v20);
          VmbusVdev::PowerOff(v10 + 3, (VDEVStateFlags)0);
          if ( v14 != nullptr )
            (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
          return v13;
        }
        v13 = VmbusVdev::IoControl((struct _OVERLAPPED *)v10, 0x3EC048u, v20, v23, nullptr, 0, nullptr);
        if ( (v13 & 0x80000000) != 0 )
        {
          if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
            VmlDebugTraceEx(0x4000u, (__int64)&off_180024868, v13);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x31A,
            (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
            (const char *)v13);
          operator delete(v20);
          VmbusVdev::PowerOff(v10 + 3, (VDEVStateFlags)0);
          if ( v14 != nullptr )
            (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
          return v13;
        }
        operator delete(v20);
        ++v17;
      }
      if ( v14 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2E5,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v15);
    VmbusVdev::PowerOff(v10 + 3, (VDEVStateFlags)0);
    if ( v14 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
    return v16;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2DF,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v12);
    VmbusVdev::PowerOff((RTL_SRWLOCK *)this, (VDEVStateFlags)0);
    if ( v14 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v14 + 144LL))(v14);
    return v13;
  }
}


// ==================== 0x180015010: ?PrepareSelf@VmCompletionHandler@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmCompletionHandler::PrepareSelf(Vml::VmCompletionHandler *this)
{
  if ( *((_QWORD *)this + 11) == 0 )
    *((_QWORD *)this + 11) = Vml::VmThreadpool::OpenShared();
}


// ==================== 0x180015038: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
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


// ==================== 0x1800150e0: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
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


// ==================== 0x180015160: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVMBusTransport@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVMBusTransport>::QueryInterface(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVMBusTransport> *this,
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
    || a2->Data1 == 1895531907
    && a2->Data2 == 0x3193u
    && a2->Data3 == 0x4DAEu
    && *(_DWORD *)a2->Data4 == 1117135017
    && *(_DWORD *)&a2->Data4[4] == 2108050600 )
  {
    *a3 = this;
    (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVMBusTransport> *))(*(_QWORD *)this + 8LL))(this);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return v3;
}


// ==================== 0x1800151e0: ?QueryInterface@VmbusVdev@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmbusVdev::QueryInterface(VmbusVdev *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VmbusVdev *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VmbusVdev *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VmbusVdev::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x180015210: ?QueryInterface@VmbusVdev@@WLI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmbusVdev::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VmbusVdev::QueryInterface((VmbusVdev *)(a1 - 184), a2, a3);
}


// ==================== 0x180015230: ?QueryInterface@VmbusVdev@@WMA@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VmbusVdev::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VmbusVdev::QueryInterface((VmbusVdev *)(a1 - 192), a2, a3);
}


// ==================== 0x180015250: ?QueryRawValue@VmMachineLocalSettingsStore@Vml@@UEBA_NPEBGPEAXAEAI@Z ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryRawValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int *a4)
{
  int v5; // eax
  unsigned int v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = *a4;
  v5 = Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 3u, a3, &v7);
  if ( v5 == 1 )
    *a4 = v7;
  else
    LOBYTE(v5) = 0;
  return v5;
}


// ==================== 0x1800152c0: ?QueryValue@VmMachineLocalSettingsStore@Vml@@UEBA_NPEBGAEAI@Z ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned int *a3)
{
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 4;
  v3 = Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 4u, a3, &v6);
  if ( v3 == 0 && v6 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
      VmlDebugTrace(0x4004u, L"Unexpected error - DWORD value larger than 4 bytes");
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x2FC,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)0x7A,
      v5);
  }
  return v3 == 1;
}


// ==================== 0x180015360: ?QueryValue@VmMachineLocalSettingsStore@Vml@@UEBA_NPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3)
{
  int v3; // edi
  Vml::VmRegistryKey *v4; // rbp
  unsigned __int16 v7; // r8
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // r9
  unsigned __int64 v9; // rdx
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v3 = 0;
  v4 = (Vml::VmMachineLocalSettingsStore *)((char *)this + 8);
  v11 = 0;
  Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 1u, nullptr, &v11);
  while ( v11 != 0 )
  {
    std::wstring::resize(a3, (v11 >> 1) - 1, v7);
    v8 = a3;
    if ( *((_QWORD *)a3 + 3) > 7u )
      v8 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a3;
    v3 = Vml::VmRegistryKey::QueryValue(v4, a2, 1u, v8, &v11);
    if ( v3 != 0 )
    {
      v9 = (v11 >> 1) - 1;
      if ( *((_QWORD *)a3 + 2) != v9 )
        std::wstring::resize(a3, v9, v7);
      return v3 == 1;
    }
  }
  return v3 == 1;
}


// ==================== 0x180015430: ?QueryValue@VmMachineLocalSettingsStore@Vml@@UEBA_NPEBGAEAV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        std::unordered_set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *a3)
{
  _QWORD *v6; // rax
  char v7; // si
  __int64 v8; // r14
  __int64 *v9; // rbx
  __int64 **v10; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  _BYTE v14[16]; // [rsp+20h] [rbp-58h] BYREF
  __m128i v15; // [rsp+30h] [rbp-48h] BYREF

  v15 = 0;
  v6 = operator new(0x40u);
  *v6 = v6;
  v6[1] = v6;
  v6[2] = v6;
  v7 = 1;
  *((_WORD *)v6 + 12) = 257;
  v15.m128i_i64[0] = (__int64)v6;
  if ( (unsigned int)Vml::VmRegistryKey::QueryValue(
                       (Vml::VmMachineLocalSettingsStore *)((char *)this + 8),
                       a2,
                       (std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v15) == 1 )
  {
    v8 = v15.m128i_i64[0];
    v9 = *(__int64 **)v15.m128i_i64[0];
    while ( v9 != (__int64 *)v8 )
    {
      std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::emplace<std::wstring const &>(
        a3,
        (__int64)v14,
        (char *)v9 + 32);
      v10 = (__int64 **)v9[2];
      if ( *((_BYTE *)v10 + 25) != 0 )
      {
        for ( i = (__int64 *)v9[1]; *((_BYTE *)i + 25) == 0 && v9 == (__int64 *)i[2]; i = (__int64 *)i[1] )
          v9 = i;
        v9 = i;
      }
      else
      {
        v9 = (__int64 *)v9[2];
        for ( j = *v10; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
          v9 = j;
      }
    }
  }
  else
  {
    v7 = 0;
  }
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v15);
  return v7;
}


// ==================== 0x180015530: ?QueryValue@VmMachineLocalSettingsStore@Vml@@UEBA_NPEBGAEA_K@Z ====================
bool __fastcall Vml::VmMachineLocalSettingsStore::QueryValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        unsigned __int64 *a3)
{
  int v3; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = 8;
  v3 = Vml::VmRegistryKey::QueryValue((Vml::VmMachineLocalSettingsStore *)((char *)this + 8), a2, 0xBu, a3, &v6);
  if ( v3 == 0 && v6 != 0 )
  {
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4004u) != 0 )
      VmlDebugTrace(0x4004u, L"Unexpected error - QWORD value larger than 8 bytes");
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)0x7A,
      v5);
  }
  return v3 == 1;
}


// ==================== 0x1800155cc: ?QueryValue@VmRegistryKey@Vml@@QEBAHPEBGAEAV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Vml::VmRegistryKey::QueryValue(Vml::VmRegistryKey *this, const unsigned __int16 *a2, __int64 **a3)
{
  unsigned int v6; // r15d
  unsigned __int16 v7; // r8
  void **v8; // r9
  unsigned int v9; // ebx
  unsigned __int64 v10; // rdx
  unsigned int v11; // ebx
  unsigned int v12; // edi
  void **v13; // rax
  void **v14; // rax
  const unsigned __int16 *v15; // rdx
  unsigned __int64 v16; // r8
  int v17; // r12d
  __int64 **v18; // rax
  __m128i v19; // xmm6
  _QWORD *v20; // rax
  unsigned __int64 v21; // r10
  char *v22; // rdx
  __int64 v23; // rcx
  signed __int64 v24; // rdx
  unsigned __int16 v25; // r8
  struct std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *v26; // rax
  __int64 v27; // r14
  __int64 v29; // [rsp+38h] [rbp-89h] BYREF
  void *v30; // [rsp+40h] [rbp-81h]
  __m128i v31; // [rsp+48h] [rbp-79h] BYREF
  __int64 *v32; // [rsp+58h] [rbp-69h]
  __int64 *v33; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v34; // [rsp+80h] [rbp-41h] BYREF
  void *v35[2]; // [rsp+88h] [rbp-39h] BYREF
  __int64 v36; // [rsp+98h] [rbp-29h]
  unsigned __int64 v37; // [rsp+A0h] [rbp-21h]
  __int128 v38; // [rsp+A8h] [rbp-19h] BYREF
  unsigned __int64 v39; // [rsp+B8h] [rbp-9h]
  unsigned __int64 v40; // [rsp+C0h] [rbp-1h]

  *(_OWORD *)v35 = 0;
  v36 = 0;
  v37 = 7;
  LOWORD(v35[0]) = 0;
  v6 = 0;
  v34 = 0;
  Vml::VmRegistryKey::QueryValue(this, a2, 7u, nullptr, &v34);
  while ( 1 )
  {
    v9 = v34;
    if ( v34 == 0 )
      break;
    std::wstring::resize(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
      (v34 >> 1) - 1,
      v7);
    v8 = v35;
    if ( v37 > 7 )
      v8 = (void **)v35[0];
    v6 = Vml::VmRegistryKey::QueryValue(this, a2, 7u, v8, &v34);
    if ( v6 != 0 )
    {
      v9 = v34;
      v10 = (v34 >> 1) - 1;
      if ( v36 != v10 )
      {
        std::wstring::resize(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35,
          v10,
          v7);
        v9 = v34;
      }
      break;
    }
  }
  if ( v36 != 0 )
  {
    v11 = v9 >> 1;
    v12 = 0;
    if ( v11 != 0 )
    {
      while ( 1 )
      {
        v13 = v35;
        if ( v37 > 7 )
          v13 = (void **)v35[0];
        if ( *((_WORD *)v13 + v12) == 0 )
          goto LABEL_36;
        v14 = v35;
        if ( v37 > 7 )
          v14 = (void **)v35[0];
        v15 = (const unsigned __int16 *)v14 + v12;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        v16 = -1;
        do
          ++v16;
        while ( v15[v16] != 0 );
        std::wstring::_Construct<1,unsigned short const *>(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38,
          v15,
          v16);
        v17 = v39;
        v18 = std::set<std::wstring>::_Find_lower_bound<std::wstring>(a3, &v33, (__int64)&v38);
        v19 = *(__m128i *)v18;
        v32 = v18[2];
        if ( *((_BYTE *)v32 + 25) != 0 )
          goto LABEL_30;
        v20 = v32 + 4;
        v21 = v32[6];
        if ( (unsigned __int64)v32[7] > 7 )
          v20 = (_QWORD *)*v20;
        v22 = (char *)&v38;
        if ( v40 > 7 )
          v22 = (char *)v38;
        v23 = v32[6];
        if ( v21 >= v39 )
          v23 = v39;
        if ( v23 != 0 )
          break;
LABEL_29:
        if ( v39 < v21 )
          goto LABEL_30;
LABEL_35:
        v12 += v17 + 1;
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
        if ( v12 >= v11 )
          goto LABEL_36;
      }
      v24 = v22 - (char *)v20;
      while ( 1 )
      {
        v25 = *(_WORD *)((char *)v20 + v24);
        if ( v25 != *(_WORD *)v20 )
          break;
        v20 = (_QWORD *)((char *)v20 + 2);
        if ( --v23 == 0 )
          goto LABEL_29;
      }
      if ( (v25 < *(_WORD *)v20 ? -1 : 1) >= 0 )
        goto LABEL_35;
LABEL_30:
      if ( a3[1] == (__int64 *)0x3FFFFFFFFFFFFFFLL )
        std::_Throw_tree_length_error();
      v26 = std::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>::_Tree_temp_node<std::allocator<std::_Tree_node<std::wstring,void *>>>(
              (std::_Tree_temp_node<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)&v29,
              (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)a3,
              (struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)*a3,
              (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v38);
      v27 = *((_QWORD *)v26 + 1);
      *((_QWORD *)v26 + 1) = 0;
      if ( v30 != nullptr )
      {
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v30 + 32));
        if ( v30 != nullptr )
          operator delete(v30);
      }
      v31 = v19;
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(a3, &v31, v27);
      goto LABEL_35;
    }
  }
LABEL_36:
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v35);
  return v6;
}


// ==================== 0x18001585c: ?QueryValue@VmRegistryKey@Vml@@QEBAHPEBGKPEAXAEAK@Z ====================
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
          (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)0x65D,
          lpData);
      }
      LOBYTE(v8) = a4 != nullptr;
      break;
    default:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x487,
        (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v9,
        lpData);
  }
  return v8;
}


// ==================== 0x180015960: ?QuiesceSelf@VmSharableObject@Vml@@MEAAXXZ ====================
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


// ==================== 0x1800159d0: ?RdmaFile@VMBusUserModeTransport@@UEAAJPEAXI_KI1HPEAI@Z ====================
__int64 __fastcall VMBusUserModeTransport::RdmaFile(
        VMBusUserModeTransport *this,
        void *a2,
        unsigned int a3,
        unsigned __int64 a4,
        unsigned int a5,
        unsigned __int64 a6,
        int a7,
        unsigned int *a8)
{
  VMBusUserModeTransportImpl *v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a8 = 0;
  v8 = *((VMBusUserModeTransportImpl **)this + 3);
  try
  {
    *a8 = VMBusUserModeTransportImpl::RdmaFile(v8, a2, a3, a4, a5, a6, a7 != 0);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA9,
                           (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\VmbusUserModeTransport.h",
                           v9);
  }
  return result;
}


// ==================== 0x180015a30: ?Read@ByteArrayReader@Details@Marshal@@UEAAJPEAXKPEAK@Z ====================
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
      JUMPOUT(0x180015B24LL);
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


// ==================== 0x180015b30: ?Read@UTF16StringWriter@Details@Marshal@@UEAAJPEAXKPEAK@Z ====================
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


// ==================== 0x180015b68: ?ReadObjectXml@Details@Marshal@@YA_NAEAUXmlReader@2@HPEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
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
  __int64 v9; // r14
  unsigned int v10; // r13d
  unsigned __int64 v11; // rdi
  char *v12; // r12
  void *v13; // rdx
  int v14; // r14d
  char v15; // r14
  unsigned int v16; // eax
  char v17; // r12
  __int64 v18; // rbx
  __int64 v19; // rdi
  __int64 v20; // r15
  void (__fastcall *v21)(__int64, void *, __m128i *, __int64); // rax
  char v22; // al
  int v23; // eax
  int v24; // ebx
  int v25; // eax
  int v26; // eax
  unsigned int v27; // eax
  __int64 v28; // rdi
  __int64 v29; // rbx
  Marshal::UnmarshalContext *v30; // r13
  unsigned int v31; // r15d
  __int64 v32; // rbx
  __int64 v33; // rdi
  _QWORD *v34; // rsi
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // eax
  int v40; // [rsp+20h] [rbp-A1h]
  __int64 v43[2]; // [rsp+50h] [rbp-71h] BYREF
  __m128i v44; // [rsp+60h] [rbp-61h]
  _QWORD v45[3]; // [rsp+70h] [rbp-51h] BYREF
  __m128i v46; // [rsp+88h] [rbp-39h]
  __int64 v47; // [rsp+98h] [rbp-29h] BYREF
  void *v48[2]; // [rsp+A0h] [rbp-21h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-11h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v7 = this;
  v43[0] = (__int64)this;
  v44.m128i_i64[0] = a6;
  v8 = a7;
  v49 = 0;
  v9 = *((unsigned int *)a5 + 4);
  v10 = 0;
  v11 = (unsigned __int64)(v9 + 31) >> 5;
  *(__m128i *)v48 = 0;
  *(_QWORD *)&v49 = 0;
  if ( v11 != 0 )
  {
    std::vector<unsigned int>::_Buy_nonzero(
      (std::vector<unsigned int, class std::allocator<unsigned int>> *)v48,
      (unsigned __int64)(v9 + 31) >> 5);
    v12 = (char *)v48[0];
    memset_0(v48[0], 0, 4 * v11);
    v48[1] = &v12[4 * v11];
    v47 = 0;
    std::_Tidy_guard<std::vector<unsigned int>>::~_Tidy_guard<std::vector<unsigned int>>((std::_Tidy_guard<class std::vector<unsigned int, class std::allocator<unsigned int>>> *)&v47);
    v8 = a7;
  }
  v13 = v48[0];
  if ( v11 < ((char *)v48[1] - (char *)v48[0]) >> 2 && (char *)v48[0] + 4 * v11 != v48[1] )
    v48[1] = (char *)v48[0] + 4 * v11;
  *((_QWORD *)&v49 + 1) = v9;
  v14 = v9 & 0x1F;
  if ( v14 != 0 )
    *((_DWORD *)v48[0] + v11 - 1) &= (1 << v14) - 1;
  v15 = 1;
  v16 = 0xFFFFFFFF;
  LODWORD(v47) = -1;
  v17 = 0;
  v18 = *a5;
  v19 = *a5 + 32LL * *((unsigned int *)a5 + 4);
  if ( *a5 != v19 )
  {
    v20 = v8->m128i_i64[0];
    do
    {
      v21 = *(void (__fastcall **)(__int64, void *, __m128i *, __int64))(*(_QWORD *)(v20 + 8LL * v10) + 16LL);
      if ( v21 != nullptr )
        v21(a3 + *(unsigned int *)(v18 + 8), v13, v8, 1);
      if ( (*(_BYTE *)(v18 + 12) & 8) != 0 )
      {
        v16 = v10;
        LODWORD(v47) = v10;
      }
      else
      {
        if ( (*(_BYTE *)(v18 + 12) & 4) == 0 )
          v17 = 1;
        v16 = v47;
      }
      ++v10;
      v18 += 32;
    }
    while ( v18 != v19 );
    v15 = 1;
    v7 = (Marshal::XmlReader *)v43[0];
  }
  if ( v16 >= *((_DWORD *)a5 + 4) || (v22 = 0, v17 == 0) )
    v22 = 1;
  if ( v22 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x690,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)1);
  v23 = (*(__int64 (__fastcall **)(_QWORD, void *, __m128i *, __int64))(**(_QWORD **)v7 + 64LL))(
          *(_QWORD *)v7,
          v13,
          v8,
          1);
  if ( v23 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x693,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v23,
      v40);
  v24 = 0;
  if ( v23 == 0 )
  {
    do
    {
      if ( v24 != -1 )
      {
        Marshal::XmlReader::CaptureNodeName(v7, 1);
        *(__m128i *)v43 = *a7;
        v15 = (unsigned __int8)Marshal::Details::ReadXmlElement(v7, (__int64)a5, (__int64)v43) != 0 ? v15 : 0;
      }
      v25 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 72LL))(*(_QWORD *)v7);
      if ( v25 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x69F,
          (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v25,
          v40);
      ++v24;
    }
    while ( v25 == 0 );
  }
  v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 88LL))(*(_QWORD *)v7);
  if ( v26 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A2,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v26,
      v40);
  v27 = v47;
  if ( (unsigned int)v47 >= *((_DWORD *)a5 + 4) )
  {
    v30 = a4;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 160LL))(*(_QWORD *)v7) == 0 )
    {
      while ( 1 )
      {
        LODWORD(v47) = 0;
        v38 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v7 + 48LL))(*(_QWORD *)v7, &v47);
        if ( v38 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x6B3,
            (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            (const char *)(unsigned int)v38,
            v40);
        if ( (_DWORD)v47 == 0 )
          break;
        switch ( (_DWORD)v47 )
        {
          case 1:
            Marshal::XmlReader::CaptureNodeName(v7, 0);
            *(__m128i *)v43 = *a7;
            if ( (unsigned __int8)Marshal::Details::ReadXmlElement(v7, (__int64)a5, (__int64)v43) == 0 )
              v15 = 0;
            break;
          case 8:
          case 0xD:
          case 0x11:
            break;
          case 0xF:
            goto LABEL_33;
          default:
            Marshal::UnmarshalContext::ReportError(a4, (Marshal::UnmarshalError)15);
            std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)v48);
            return 0;
        }
      }
    }
  }
  else
  {
    _mm_lfence();
    v28 = (unsigned int)v47;
    *((_DWORD *)v48[0] + ((unsigned __int64)(unsigned int)v47 >> 5)) |= 1 << (v47 & 0x1F);
    v29 = a3 + *(unsigned int *)(32LL * v27 + *a5 + 8);
    Marshal::XmlReader::CaptureNodeName(v7, 0);
    v30 = a4;
    if ( (*(unsigned __int8 (__fastcall **)(Marshal::XmlReader *, __int64, Marshal::UnmarshalContext *))(*(_QWORD *)(a7->m128i_i64[0] + 8 * v28) + 8LL))(
           v7,
           v29,
           a4) == 0 )
      v15 = 0;
  }
LABEL_33:
  v31 = 0;
  v32 = *a5;
  v33 = *a5 + 32LL * *((unsigned int *)a5 + 4);
  if ( *a5 != v33 )
  {
    v34 = (_QWORD *)v44.m128i_i64[0];
    do
    {
      v35 = *((_DWORD *)v48[0] + ((unsigned __int64)v31 >> 5));
      if ( !_bittest(&v35, v31 & 0x1F) )
      {
        if ( (*(_BYTE *)(v32 + 12) & 2) != 0 )
        {
          v36 = *(_QWORD *)v32;
          v44.m128i_i64[0] = *(_QWORD *)v32;
          v37 = -1;
          v15 = 0;
          do
            ++v37;
          while ( *(_WORD *)(v36 + 2 * v37) != 0 );
          v44.m128i_i64[1] = v37;
          v45[1] = *((_QWORD *)v30 + 1);
          v45[2] = v30;
          v45[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
          v46 = v44;
          Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v45, (Marshal::UnmarshalError)11);
        }
        else
        {
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)(*v34 + 8LL * v31) + 8LL))(
            a3 + *(unsigned int *)(v32 + 8),
            *(_QWORD *)(v32 + 16));
        }
      }
      ++v31;
      v32 += 32;
    }
    while ( v32 != v33 );
  }
  std::vector<unsigned int>::~vector<unsigned int>((std::vector<unsigned int, class std::allocator<unsigned int>> *)v48);
  return v15;
}


// ==================== 0x180016040: ?ReadXmlElement@Details@Marshal@@YA_NAEAUXmlReader@2@PEAXAEAV?$vector@_NV?$allocator@_N@std@@@std@@AEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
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


// ==================== 0x1800162c0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAKXZ ====================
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


// ==================== 0x180016330: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UIVMBusTransport@@@Details@WRL@Microsoft@@UEAAKXZ ====================
__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<6>,0,0,0,IVMBusTransport>::Release(
        Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVMBusTransport> *this)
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
      (*(void (__fastcall **)(Microsoft::WRL::Details::RuntimeClassImpl<struct Microsoft::WRL::RuntimeClassFlags<6>, 0, 0, 0, struct IVMBusTransport> *, __int64, __int64, __int64))(*(_QWORD *)this + 64LL))(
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


// ==================== 0x1800163a0: ?Release@VmbusVdev@@UEAAKXZ ====================
unsigned int __fastcall VmbusVdev::Release(VmbusVdev *this)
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


// ==================== 0x1800163f0: ?Release@VmbusVdev@@WLI@EAAKXZ ====================
unsigned int __fastcall VmbusVdev::Release(__int64 a1)
{
  return VmbusVdev::Release((VmbusVdev *)(a1 - 184));
}


// ==================== 0x180016410: ?Release@VmbusVdev@@WMA@EAAKXZ ====================
unsigned int __fastcall VmbusVdev::Release(__int64 a1)
{
  return VmbusVdev::Release((VmbusVdev *)(a1 - 192));
}


// ==================== 0x180016430: ?RemoveTrustedIssuerCertificateHash@VirtualizationSettings@@UEAAXPEBG@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall VirtualizationSettings::RemoveTrustedIssuerCertificateHash(
        VirtualizationSettings *this,
        const unsigned __int16 *a2)
{
  _QWORD *v4; // rax
  unsigned __int64 v5; // r8
  __m128i v6; // [rsp+20h] [rbp-40h] BYREF
  _QWORD v7[4]; // [rsp+30h] [rbp-30h] BYREF

  v6 = 0;
  v4 = operator new(0x40u);
  *v4 = v4;
  v4[1] = v4;
  v4[2] = v4;
  *((_WORD *)v4 + 12) = 257;
  v6.m128i_i64[0] = (__int64)v4;
  memset(v7, 0, sizeof(v7));
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7,
    a2,
    v5);
  if ( (*(unsigned int (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 88LL))(this, &v6) != 0
    && std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::erase(
         (std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v6,
         (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7) == 1 )
  {
    (*(void (__fastcall **)(VirtualizationSettings *, __m128i *))(*(_QWORD *)this + 96LL))(this, &v6);
  }
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v7);
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v6);
}


// ==================== 0x18001651c: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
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


// ==================== 0x180016640: ?Reset@VmbusVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VmbusVdev::Reset(VmbusVdev *this, VDEVStateFlags a2)
{
  struct _OVERLAPPED *v2; // rbx
  signed int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (struct _OVERLAPPED *)((char *)this - 24);
  VmbusVdev::CancelPendingConnect((VmbusVdev *)((char *)this - 24));
  v3 = VmbusVdev::IoControl(v2, 0x3EC06Cu, nullptr, 0, nullptr, 0, nullptr);
  v4 = v3;
  if ( v3 >= 0 )
    return 0;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x517,
    (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}


// ==================== 0x1800166b0: ?ResetPartition@VmbusVdev@@UEAAJEI@Z ====================
__int64 __fastcall VmbusVdev::ResetPartition(VmbusVdev *this, unsigned __int8 a2, int a3)
{
  signed int v3; // eax
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  unsigned int v7; // [rsp+40h] [rbp-28h] BYREF
  _DWORD v8[2]; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8[0] = a2;
  v8[1] = a3;
  v7 = 0;
  v3 = VmbusVdev::IoControl((struct _OVERLAPPED *)((char *)this - 208), 0x3EC0F0u, v8, 8u, nullptr, 0, &v7);
  v5 = v3;
  if ( v3 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BF,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v3);
  result = v5;
  while ( 2 )
  {
    try
    {
    }
    catch ( ... )
    {
      v7 = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             (void *)0x5B1,
             (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
             v4);
      result = v7;
      continue;
    }
    break;
  }
  return result;
}


// ==================== 0x18001674c: ?ResultFromCaughtException@wil@@YAJXZ ====================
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


// ==================== 0x1800167c0: ?Resume@VmbusVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VmbusVdev::Resume(RTL_SRWLOCK *this, VDEVStateFlags a2)
{
  char *v2; // rdi
  signed int v4; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (char *)(this + 25);
  AcquireSRWLockExclusive(this + 25);
  *((_DWORD *)v2 + 2) = GetCurrentThreadId();
  v4 = VmbusVdev::IoControl((struct _OVERLAPPED *)(this - 3), 0x3EC068u, nullptr, 0, nullptr, 0, nullptr);
  v5 = v4;
  if ( v4 >= 0 )
    v5 = 0;
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3AC,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v4);
  *((_DWORD *)v2 + 2) = 0;
  ReleaseSRWLockExclusive((PSRWLOCK)v2);
  return v5;
}


// ==================== 0x180016864: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180016884: ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
__int64 __fastcall wil::details::in1diag3::Return_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  wil::details *v6; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  return wil::details::ReportFailure_NtStatus<1>(this, a2, a3, a4, v5, retaddr, v6);
}


// ==================== 0x1800168b0: ?Save@VmbusVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=3
__int64 __fastcall VmbusVdev::Save(VmbusVdev *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int v5; // eax
  unsigned int v6; // esi
  struct IVirtualDeviceRepository *v7; // rbx
  int v8; // eax
  int v9; // r12d
  struct _OVERLAPPED *v10; // r13
  signed int v11; // eax
  DWORD v12; // r15d
  unsigned int *v13; // rax
  unsigned int *v14; // rsi
  signed int v15; // eax
  unsigned int v16; // r15d
  int v17; // eax
  int v19; // eax
  __int64 v20; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v21[2]; // [rsp+48h] [rbp-31h] BYREF
  _DWORD v22[2]; // [rsp+50h] [rbp-29h] BYREF
  struct IVirtualDeviceRepository *v23; // [rsp+58h] [rbp-21h]
  unsigned __int16 v24[32]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v20 = 0;
  v22[0] = 0;
  v22[1] = 0;
  memset_0(v24, 0, sizeof(v24));
  v23 = nullptr;
  v5 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64, _QWORD))(*(_QWORD *)a2 + 136LL))(a2, 1, 0);
  v6 = v5;
  v7 = nullptr;
  if ( v5 >= 0 )
    v7 = a2;
  v23 = v7;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3F5,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v5);
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
    return v6;
  }
  v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
         a2,
         *((unsigned int *)this + 34));
  v6 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3FB,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v8);
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
    return v6;
  }
  LOBYTE(v20) = 1;
  v9 = 0;
  v6 = StringCbPrintfW(v24, 0x40u, L"VmbusContext%d", 0);
  if ( (v6 & 0x80000000) != 0 )
  {
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x412,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)v6);
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
    return v6;
  }
  v10 = (struct _OVERLAPPED *)((char *)this - 24);
  while ( 1 )
  {
    v21[0] = 0;
    v11 = VmbusVdev::IoControl(v10, 0x3EC046u, &v20, 8u, v22, 8u, v21);
    v6 = v11;
    if ( v11 < 0 && v21[0] == 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x420,
        (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
        (const char *)(unsigned int)v11);
      if ( v7 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
      return v6;
    }
    if ( v22[0] == 0 )
      break;
    v12 = v22[0] + 8;
    v13 = (unsigned int *)operator new[]((unsigned int)(v22[0] + 8), (const std::nothrow_t *)&std::nothrow);
    v14 = v13;
    *(_QWORD *)v21 = v13;
    if ( v13 == nullptr )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x434,
        (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
        (const char *)0x8007000ELL);
      operator delete(nullptr);
      if ( v7 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
      return 2147942414LL;
    }
    v15 = VmbusVdev::IoControl(v10, 0x3EC046u, &v20, 8u, v13, v12, nullptr);
    v16 = v15;
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x440,
        (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
        (const char *)(unsigned int)v15);
      operator delete(v14);
      if ( v7 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
      return v16;
    }
    v17 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, unsigned __int16 *, unsigned int *, _QWORD))(*(_QWORD *)a2 + 232LL))(
            a2,
            v24,
            v14 + 2,
            *v14);
    v16 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x448,
        (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
        (const char *)(unsigned int)v17);
      operator delete(v14);
      if ( v7 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
      return v16;
    }
    LOBYTE(v20) = 0;
    operator delete(v14);
    v6 = StringCbPrintfW(v24, 0x40u, L"VmbusContext%d", (unsigned int)++v9);
    if ( (v6 & 0x80000000) != 0 )
      goto LABEL_20;
  }
  v19 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
  v6 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x44D,
      (__int64)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
      (const char *)(unsigned int)v19);
    if ( v7 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
    return v6;
  }
  if ( v7 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v7 + 144LL))(v7);
  return 0;
}


// ==================== 0x180016cb0: ?SaveReservedResources@VmbusVdev@@UEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall VmbusVdev::SaveReservedResources(VmbusVdev *this, struct IVirtualDeviceRepository *a2)
{
  return 2147500033LL;
}


// ==================== 0x180016cc0: ?SetAllowedHashAlgorithms@VirtualizationSettings@@UEAAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VirtualizationSettings::SetAllowedHashAlgorithms(VirtualizationSettings *this, __int64 ***a2)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64, const unsigned __int16 *, _BYTE *); // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = *(void (__fastcall **)(__int64, const unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 72LL);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(
    (std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)v4,
    **a2,
    (__int64 *)*a2);
  v3(v2, L"AllowedHashAlgorithms", v4);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)v6);
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v5);
}


// ==================== 0x180016d30: ?SetAuthCertificateHash@VirtualizationSettings@@UEAAXPEAEI@Z ====================
void __fastcall VirtualizationSettings::SetAuthCertificateHash(
        VirtualizationSettings *this,
        unsigned __int8 *a2,
        unsigned int a3)
{
  __int64 *v3; // rcx
  __int64 v4; // rax

  v3 = *((__int64 **)this + 1);
  v4 = *v3;
  if ( a3 != 0 )
    (*(void (__fastcall **)(__int64 *, const unsigned __int16 *, unsigned __int8 *, _QWORD))(v4 + 104))(
      v3,
      L"AuthCertificateHash",
      a2,
      a3);
  else
    (*(void (__fastcall **)(__int64 *, const unsigned __int16 *))(v4 + 112))(v3, L"AuthCertificateHash");
}


// ==================== 0x180016d80: ?SetBalancerIncludeMinroot@VirtualizationSettings@@UEAAXV?$optional@_N@std@@@Z ====================
__int64 __fastcall VirtualizationSettings::SetBalancerIncludeMinroot(__int64 a1, __int16 a2)
{
  __int64 *v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax

  v2 = *(__int64 **)(a1 + 8);
  v3 = 0;
  v4 = *v2;
  if ( HIBYTE(a2) == 0 )
    return (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, _QWORD))(v4 + 112))(
             v2,
             L"BalancerIncludeMinroot",
             0);
  LOBYTE(v3) = (_BYTE)a2 != 0;
  return (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, __int64))(v4 + 96))(
           v2,
           L"BalancerIncludeMinroot",
           v3);
}


// ==================== 0x180016dd0: ?SetDisableSelfSignedCertificateGeneration@VirtualizationSettings@@UEAAXH@Z ====================
void __fastcall VirtualizationSettings::SetDisableSelfSignedCertificateGeneration(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 88LL))(
    *((_QWORD *)this + 1),
    L"DisableSelfSignedCertificateGeneration",
    a2 != 0);
}


// ==================== 0x180016e00: ?SetEnhancedMode@VirtualizationSettings@@UEAAXH@Z ====================
void __fastcall VirtualizationSettings::SetEnhancedMode(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"EnhancedMode",
    a2 != 0);
}


// ==================== 0x180016e30: ?SetMaximumThreadCount@VmNewThreadpool@Vml@@UEAAXK@Z ====================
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
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)v2,
      v4);
  }
  if ( *((_QWORD *)this + 2) == 0 )
  {
    v3 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C1,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)v3,
      v4);
  }
  if ( this == Vml::VmThreadpool::gm_Shared )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x9C7,
      (unsigned int)"onecore\\vm\\common\\vml\\VmDelegate.h",
      (const char *)0x32,
      v4);
  SetThreadpoolThreadMaximum(*((PTP_POOL *)this + 2), a2);
}


// ==================== 0x180016ed0: ?SetMetricsFlushInterval@VirtualizationSettings@@UEAAXI@Z ====================
void __fastcall VirtualizationSettings::SetMetricsFlushInterval(VirtualizationSettings *this)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"MetricsFlushInterval");
}


// ==================== 0x180016f10: ?SetNumaSpanning@VirtualizationSettings@@UEAAXH@Z ====================
void __fastcall VirtualizationSettings::SetNumaSpanning(VirtualizationSettings *this, int a2)
{
  (*(void (__fastcall **)(_QWORD, const unsigned __int16 *, bool))(**((_QWORD **)this + 1) + 96LL))(
    *((_QWORD *)this + 1),
    L"NumaSpanning",
    a2 != 0);
}


// ==================== 0x180016f40: ?SetRawValue@VmMachineLocalSettingsStore@Vml@@UEAAXPEBGPEBXI@Z ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetRawValue(
        HKEY *this,
        const unsigned __int16 *a2,
        const BYTE *a3,
        DWORD cbData)
{
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = RegSetValueExW(*(this + 1), a2, 0, 3u, a3, cbData);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
}


// ==================== 0x180016fa0: ?SetSubnodePackingOrder@VirtualizationSettings@@UEAAXV?$optional@I@std@@@Z ====================
__int64 __fastcall VirtualizationSettings::SetSubnodePackingOrder(__int64 a1, __int64 a2)
{
  __int64 *v2; // rcx
  __int64 v3; // rax

  v2 = *(__int64 **)(a1 + 8);
  v3 = *v2;
  if ( BYTE4(a2) != 0 )
    return (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *, _QWORD))(v3 + 96))(
             v2,
             L"SubnodePackingOrder",
             (unsigned int)a2);
  else
    return (*(__int64 (__fastcall **)(__int64 *, const unsigned __int16 *))(v3 + 112))(v2, L"SubnodePackingOrder");
}


// ==================== 0x180016fe0: ?SetTrustedIssuerCertificateHashes@VirtualizationSettings@@UEAAXAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
void __fastcall VirtualizationSettings::SetTrustedIssuerCertificateHashes(VirtualizationSettings *this, __int64 ***a2)
{
  __int64 v2; // rdi
  void (__fastcall *v3)(__int64, const unsigned __int16 *, _BYTE *); // rbx
  _BYTE v4[8]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v5[16]; // [rsp+28h] [rbp-40h] BYREF
  _BYTE v6[48]; // [rsp+38h] [rbp-30h] BYREF

  v2 = *((_QWORD *)this + 1);
  v3 = *(void (__fastcall **)(__int64, const unsigned __int16 *, _BYTE *))(*(_QWORD *)v2 + 72LL);
  std::unordered_set<std::wstring>::unordered_set<std::wstring>(
    (std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)v4,
    **a2,
    (__int64 *)*a2);
  v3(v2, L"TrustedIssuerCertificateHashes", v4);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)v6);
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)v5);
}


// ==================== 0x180017050: ?SetValue@VmMachineLocalSettingsStore@Vml@@UEAAXPEBG0@Z ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(HKEY *this, const unsigned __int16 *a2, const BYTE *a3)
{
  __int64 v3; // rax
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = -1;
  do
    ++v3;
  while ( *(_WORD *)&a3[2 * v3] != 0 );
  v4 = RegSetValueExW(*(this + 1), a2, 0, 1u, a3, 2 * v3 + 2);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
}


// ==================== 0x1800170c0: ?SetValue@VmMachineLocalSettingsStore@Vml@@UEAAXPEBGAEBV?$unordered_set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        const std::unordered_set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *a3)
{
  __int64 *v5; // rdi
  char *v6; // rbx
  _QWORD *v7; // rax
  __m128i v8; // [rsp+20h] [rbp-38h] BYREF

  v8 = 0;
  v5 = *((__int64 **)a3 + 1);
  v6 = (char *)*v5;
  v8 = 0;
  v7 = operator new(0x40u);
  *v7 = v7;
  v7[1] = v7;
  v7[2] = v7;
  *((_WORD *)v7 + 12) = 257;
  v8.m128i_i64[0] = (__int64)v7;
  std::set<std::wstring>::insert<std::_List_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>>>(
    (__int64 **)&v8,
    v6,
    v5);
  Vml::VmRegistryKey::SetValue(
    (Vml::VmMachineLocalSettingsStore *)((char *)this + 8),
    a2,
    (const std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)&v8);
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)&v8);
}


// ==================== 0x180017170: ?SetValue@VmMachineLocalSettingsStore@Vml@@UEAAXPEBGI@Z ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        int a3)
{
  HKEY v3; // rcx
  unsigned int v4; // eax
  unsigned int v5; // [rsp+20h] [rbp-28h]
  BYTE v6[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((HKEY *)this + 1);
  *(_DWORD *)v6 = a3;
  v4 = RegSetValueExW(v3, a2, 0, 4u, v6, 4u);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      v5);
}


// ==================== 0x1800171f0: ?SetValue@VmMachineLocalSettingsStore@Vml@@UEAAXPEBG_K@Z ====================
void __fastcall Vml::VmMachineLocalSettingsStore::SetValue(
        Vml::VmMachineLocalSettingsStore *this,
        const unsigned __int16 *a2,
        __int64 a3)
{
  HKEY v3; // rcx
  unsigned int v4; // eax
  unsigned int lpData; // [rsp+20h] [rbp-28h]
  BYTE Data[8]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((HKEY *)this + 1);
  *(_QWORD *)Data = a3;
  v4 = RegSetValueExW(v3, a2, 0, 0xBu, Data, 8u);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      lpData);
}


// ==================== 0x18001726c: ?SetValue@VmRegistryKey@Vml@@QEAAXPEBGAEBV?$set@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::VmRegistryKey::SetValue(HKEY *this, const unsigned __int16 *a2, __int64 ***a3)
{
  int v6; // esi
  __int64 **v7; // rdi
  __int64 *v8; // rax
  __int64 **v9; // rcx
  __int64 *i; // rcx
  __int64 *j; // rdx
  unsigned int v12; // esi
  unsigned int v13; // r15d
  __int64 *v14; // rbx
  int v15; // r14d
  _QWORD *v16; // r8
  BYTE **v17; // rcx
  BYTE **v18; // rdx
  __int64 v19; // rcx
  __int64 **v20; // rax
  __int64 *k; // rax
  __int64 *m; // rcx
  BYTE **v23; // r8
  const BYTE *v24; // r8
  unsigned int v25; // eax
  unsigned int lpData; // [rsp+20h] [rbp-40h]
  BYTE *v27[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v28; // [rsp+40h] [rbp-20h]
  unsigned __int64 v29; // [rsp+48h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v6 = 0;
  v7 = *a3;
  v8 = **a3;
  while ( v8 != (__int64 *)v7 )
  {
    v6 += *((_DWORD *)v8 + 12) + 1;
    v9 = (__int64 **)v8[2];
    if ( *((_BYTE *)v9 + 25) != 0 )
    {
      for ( i = (__int64 *)v8[1]; *((_BYTE *)i + 25) == 0 && v8 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v8 = i;
      v8 = i;
    }
    else
    {
      v8 = (__int64 *)v8[2];
      for ( j = *v9; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
        v8 = j;
    }
  }
  v12 = v6 + 1;
  *(_OWORD *)v27 = 0;
  v28 = 0;
  v29 = 7;
  LOWORD(v27[0]) = 0;
  std::wstring::resize(
    (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27,
    v12,
    (unsigned __int16)a3);
  v13 = 0;
  v14 = **a3;
  while ( v14 != (__int64 *)v7 )
  {
    v15 = *((_DWORD *)v14 + 12);
    v16 = v14 + 4;
    if ( (unsigned __int64)v14[7] > 7 )
      v16 = (_QWORD *)*v16;
    v17 = v27;
    if ( v29 > 7 )
      v17 = (BYTE **)v27[0];
    _o_wcscpy_s((char *)v17 + 2 * v13, (unsigned int)(v15 + 1), v16);
    v18 = v27;
    if ( v29 > 7 )
      v18 = (BYTE **)v27[0];
    v19 = v15 + v13;
    *((_WORD *)v18 + v19) = 0;
    v13 = v19 + 1;
    v20 = (__int64 **)v14[2];
    if ( *((_BYTE *)v20 + 25) != 0 )
    {
      for ( k = (__int64 *)v14[1]; *((_BYTE *)k + 25) == 0 && v14 == (__int64 *)k[2]; k = (__int64 *)k[1] )
        v14 = k;
      v14 = k;
    }
    else
    {
      v14 = (__int64 *)v14[2];
      for ( m = *v20; *((_BYTE *)m + 25) == 0; m = (__int64 *)*m )
        v14 = m;
    }
  }
  v23 = v27;
  if ( v29 > 7 )
    v23 = (BYTE **)v27[0];
  *((_WORD *)v23 + v13) = 0;
  v24 = (const BYTE *)v27;
  if ( v29 > 7 )
    v24 = v27[0];
  v25 = RegSetValueExW(*this, a2, 0, 7u, v24, 2 * v12);
  if ( v25 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x353,
      (unsigned int)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v25,
      lpData);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v27);
}


// ==================== 0x180017470: ?SkipElement@Details@Marshal@@YA_NAEAUXmlReader@2@@Z ====================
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
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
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


// ==================== 0x180017534: ?StartIoFailed@VmCompletionHandlerIo@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmCompletionHandlerIo::StartIoFailed(Vml::VmCompletionHandlerIo *this)
{
  (*(void (__fastcall **)(_QWORD, Vml::VmCompletionHandlerIo *))(**((_QWORD **)this + 11) + 64LL))(
    *((_QWORD *)this + 11),
    this);
}


// ==================== 0x180017550: ?StartIoFailed@VmNewThreadpool@Vml@@EEAAXPEAVVmCompletionHandlerIo@2@@Z ====================
void __fastcall Vml::VmNewThreadpool::StartIoFailed(Vml::VmNewThreadpool *this, PTP_IO *a2)
{
  CancelThreadpoolIo(a2[13]);
  Vml::VmSharableObject::DecrementUserCount((Vml::VmSharableObject *)a2);
}


// ==================== 0x18001757c: ?StringCbPrintfW@@YAJPEAG_KPEBGZZ ====================
__int64 StringCbPrintfW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, ...)
{
  unsigned __int64 v3; // rdx
  unsigned int v5; // edi
  unsigned __int64 v6; // rsi
  int v7; // eax
  va_list Args; // [rsp+78h] [rbp+20h] BYREF

  va_start(Args, a3);
  v3 = a2 >> 1;
  if ( v3 - 1 <= 0x7FFFFFFE )
  {
    v6 = v3 - 1;
    v5 = 0;
    v7 = vsnwprintf(a1, v3 - 1, a3, Args);
    if ( v7 < 0 || v7 > v6 )
    {
      v5 = 0x8007007A;
    }
    else if ( v7 != v6 )
    {
      return v5;
    }
    a1[v6] = 0;
    return v5;
  }
  v5 = 0x80070057;
  if ( v3 != 0 )
    *a1 = 0;
  return v5;
}


// ==================== 0x180017610: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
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


// ==================== 0x1800176b8: ?StringEqual@Details@Marshal@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEBVUnmarshalContext@2@@Z ====================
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


// ==================== 0x180017780: ?Teardown@VmbusVdev@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VmbusVdev::Teardown(VmbusVdev *this)
{
  char *v2; // rsi
  DWORD LastError; // ebx
  char *v4; // rbx
  char *v5; // rdi
  __int64 v6; // rcx

  v2 = *((char **)this + 27);
  if ( (unsigned __int64)(v2 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    LastError = GetLastError();
    CloseHandle(v2);
    SetLastError(LastError);
  }
  *((_QWORD *)this + 27) = -1;
  if ( *((_QWORD *)this + 51) != -1 )
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 50) + 48LL))(
      *((_QWORD *)this + 50),
      (char *)this + 312);
    *((_QWORD *)this + 51) = -1;
  }
  v4 = (char *)this + 152;
  v5 = (char *)this + 184;
  while ( v4 != v5 )
  {
    v6 = *(_QWORD *)v4;
    if ( *(_QWORD *)v4 != 0 )
    {
      *(_QWORD *)v4 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    v4 += 8;
  }
  return 0;
}


// ==================== 0x180017848: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_GetLastError(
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


// ==================== 0x180017864: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180017884: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x1800178b0: ?UnprepareSelf@VmCompletionHandler@Vml@@MEAAXXZ ====================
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


// ==================== 0x1800178f0: ?UnprepareSelf@VmCompletionHandlerIo@Vml@@EEAAXXZ ====================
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


// ==================== 0x180017960: ?UnprepareSelf@VmNewThreadpool@Vml@@$0PPPPPPPM@A@EAAXXZ ====================
void __fastcall Vml::VmNewThreadpool::UnprepareSelf(__int64 a1)
{
  Vml::VmNewThreadpool::UnprepareSelf((Vml::VmNewThreadpool *)(a1 - *(int *)(a1 - 4)));
}


// ==================== 0x180017974: ?UnprepareSelf@VmNewThreadpool@Vml@@EEAAXXZ ====================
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


// ==================== 0x1800179cc: ?VersionStringToVMVersion@@YAIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
__int64 __fastcall VersionStringToVMVersion(
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a1)
{
  bool v1; // cc
  unsigned int v3; // eax
  int v4; // [rsp+20h] [rbp-18h] BYREF
  unsigned __int16 v5; // [rsp+24h] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)a1 + 3) <= 7u;
  LOWORD(v4) = 0;
  v5 = 0;
  if ( !v1 )
    a1 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1;
  if ( swscanf_s((const wchar_t *const)a1, L"%hu.%hu", &v4, &v5) != 2 || (unsigned __int16)v4 > 0xFFu || v5 > 0xFFu )
  {
    v3 = wil::verify_hresult<long>((wil *)0x80070057LL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF0,
      (__int64)"onecore\\vm\\common\\version\\lib\\VmVersionType.h",
      (const char *)v3,
      v4);
  }
  return v5 | ((unsigned __int16)v4 << 8);
}


// ==================== 0x180017a70: ?VmCreateDataDescriptor@@YAXPEAU_EVENT_DATA_DESCRIPTOR@@AEAIPEBG@Z ====================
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


// ==================== 0x180017b00: ?Write@ByteArrayReader@Details@Marshal@@UEAAJPEBXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::ByteArrayReader::Write(
        Marshal::Details::ByteArrayReader *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  return 2147500033LL;
}


// ==================== 0x180017b20: ?Write@UTF16StringWriter@Details@Marshal@@UEAAJPEBXKPEAK@Z ====================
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


// ==================== 0x180017b88: ?WriteTextNode@Details@Marshal@@YAXAEAUXmlWriter@2@PEBG_N1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x180017d2c: ?_AddRef@VmComObject@Vml@@IEAAKPEAVVmSharableObject@2@@Z ====================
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


// ==================== 0x180017dc8: ?_Assign_grow@?$_Hash_vec@V?$allocator@V?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@@std@@@std@@QEAAX_KV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z ====================
__int64 __fastcall std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
        void **a1,
        unsigned __int64 a2,
        unsigned __int64 a3)
{
  char *v3; // rdi
  __int64 v6; // rcx
  __int64 result; // rax
  unsigned __int64 v8; // r14
  void *v9; // rax
  __int64 v10; // rdx
  char *v11; // rcx
  unsigned __int64 *v12; // rdi
  char *v13; // rcx
  __int64 v14; // rax
  char *v15; // r8
  unsigned __int64 v16; // rcx

  v3 = (char *)a1[1];
  v6 = v3 - (_BYTE *)*a1;
  result = v6 >> 3;
  if ( v6 >> 3 < a2 )
  {
    if ( a2 <= 0x1FFFFFFFFFFFFFFFLL )
    {
      v8 = 8 * a2;
      if ( 8 * a2 < 0x1000 )
      {
        if ( v8 != 0 )
          v12 = (unsigned __int64 *)operator new(8 * a2);
        else
          v12 = nullptr;
        goto LABEL_10;
      }
      if ( v8 + 39 >= v8 )
      {
        v9 = operator new(v8 + 39);
        if ( v9 == nullptr )
          goto LABEL_16;
        v12 = (unsigned __int64 *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *(v12 - 1) = (unsigned __int64)v9;
LABEL_10:
        v13 = (char *)*a1;
        v14 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
        if ( v14 == 0 )
          goto LABEL_15;
        if ( (unsigned __int64)(8 * v14) < 0x1000 )
        {
LABEL_14:
          operator delete(v13);
LABEL_15:
          result = (__int64)&v12[v8 / 8];
          *a1 = v12;
          a1[1] = &v12[v8 / 8];
          a1[2] = &v12[v8 / 8];
          while ( v12 != (unsigned __int64 *)result )
            *v12++ = a3;
          return result;
        }
        v15 = *((char **)v13 - 1);
        v10 = 8 * v14 + 39;
        v11 = (char *)(v13 - v15);
        if ( (unsigned __int64)(v11 - 8) <= 0x1F )
        {
          v13 = v15;
          goto LABEL_14;
        }
LABEL_16:
        _o__invalid_parameter_noinfo_noreturn(v11, v10);
        __debugbreak();
      }
    }
    __scrt_throw_std_bad_array_new_length();
  }
  v16 = (unsigned __int64)(v6 + 7) >> 3;
  if ( *a1 > v3 )
    v16 = 0;
  if ( v16 != 0 )
  {
    memset64(*a1, a3, v16);
    return a3;
  }
  return result;
}


// ==================== 0x180017f08: ?_Buy_nonzero@?$vector@IV?$allocator@I@std@@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<unsigned int>::_Buy_nonzero(
        std::vector<unsigned int, class std::allocator<unsigned int>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  void *v4; // rax
  __int64 v5; // rdx
  void *v6; // rcx
  _QWORD *v7; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v3 = 4 * a2;
  if ( 4 * a2 < 0x1000 )
  {
    v7 = nullptr;
    if ( v3 != 0 )
      v7 = operator new(4 * a2);
  }
  else
  {
    if ( v3 + 39 < v3 )
      __scrt_throw_std_bad_array_new_length();
    v4 = operator new(v3 + 39);
    v6 = v4;
    if ( v4 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn(0, v5);
      __debugbreak();
    }
    v7 = (_QWORD *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v7 - 1) = v6;
  }
  *(_QWORD *)this = v7;
  *((_QWORD *)this + 1) = v7;
  *((_QWORD *)this + 2) = (char *)v7 + v3;
}


// ==================== 0x180017fa4: ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBIVRdmaMapping@VMBus@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z ====================
__int64 *__fastcall std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Extract(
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


// ==================== 0x180018418: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180018444: ?_Forced_rehash@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z ====================
void __fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Forced_rehash(
        std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rcx
  __int64 v6; // rbx
  _QWORD *v7; // rcx
  _QWORD *v8; // rax
  char **v9; // r11
  char *v10; // r10
  __int64 v11; // r14
  unsigned __int64 v12; // r9
  __int64 i; // r8
  __int64 v14; // rdx
  __int64 v15; // rdi
  __int64 v16; // r10
  _QWORD *v17; // rdx
  _QWORD *v18; // r9
  char *v19; // rbx
  __int64 v20; // rsi
  signed __int64 v21; // rbx
  _QWORD *v22; // r11
  _QWORD *v23; // r9
  _QWORD *v24; // r8
  _QWORD *v25; // rdx
  _QWORD *v26; // rbx
  _QWORD *v27; // r9
  __int64 v28; // r8
  char *v29; // rbx
  __int64 v30; // rsi
  signed __int64 v31; // rbx
  _QWORD *v32; // r10
  _QWORD *v33; // r9
  _QWORD *v34; // r8
  _QWORD *v35; // rdx
  _QWORD *v36; // r9
  _QWORD *v37; // r8
  _QWORD *v38; // rdx
  __int64 v39; // [rsp+20h] [rbp-38h] BYREF

  LODWORD(v39) = 0;
  _BitScanReverse64(&v3, 0xFFFFFFFFFFFFFFFuLL);
  if ( a2 > 1LL << v3 )
    std::_Xlength_error("invalid hash bucket count");
  LODWORD(v39) = 0;
  v4 = *((_QWORD *)this + 1);
  _BitScanReverse64(&v5, (a2 - 1) | 1);
  v6 = 1LL << ((unsigned __int8)v5 + 1);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::_Assign_grow(
    (void **)this + 3,
    2 * v6,
    v4);
  *((_QWORD *)this + 7) = v6;
  *((_QWORD *)this + 6) = v6 - 1;
  v7 = **((_QWORD ***)this + 1);
LABEL_3:
  while ( 1 )
  {
    v8 = v7;
    if ( v7 == (_QWORD *)v4 )
      break;
    v7 = (_QWORD *)*v7;
    v9 = (char **)(v8 + 2);
    v10 = (char *)(v8 + 2);
    v11 = v8[4];
    if ( v8[5] > 7u )
      v10 = *v9;
    v12 = 0;
    for ( i = 0xCBF29CE484222325uLL; v12 < 2 * v11; i = 0x100000001B3LL * (v14 ^ i) )
      v14 = (unsigned __int8)v10[v12++];
    v15 = *((_QWORD *)this + 3);
    v16 = 2 * (i & *((_QWORD *)this + 6));
    if ( *(_QWORD *)(v15 + 16 * (i & *((_QWORD *)this + 6))) == v4 )
    {
      *(_QWORD *)(v15 + 16 * (i & *((_QWORD *)this + 6))) = v8;
      goto LABEL_10;
    }
    v17 = *(_QWORD **)(v15 + 16 * (i & *((_QWORD *)this + 6)) + 8);
    v18 = v17 + 2;
    if ( v17[5] > 7u )
      v18 = (_QWORD *)*v18;
    v19 = (char *)(v8 + 2);
    if ( v8[5] > 7u )
      v19 = *v9;
    if ( v11 == v17[4] )
    {
      v20 = v8[4];
      if ( v11 != 0 )
      {
        v21 = v19 - (char *)v18;
        do
        {
          if ( *(_WORD *)((char *)v18 + v21) != *(_WORD *)v18 )
            goto LABEL_22;
          v18 = (_QWORD *)((char *)v18 + 2);
          --v20;
        }
        while ( v20 != 0 );
      }
      v22 = (_QWORD *)*v17;
      if ( (_QWORD *)*v17 != v8 )
      {
        v23 = (_QWORD *)v8[1];
        *v23 = v7;
        v24 = (_QWORD *)v7[1];
        *v24 = v22;
        v25 = (_QWORD *)v22[1];
        *v25 = v8;
        v22[1] = v24;
        v7[1] = v23;
        v8[1] = v25;
      }
LABEL_10:
      *(_QWORD *)(v15 + 8 * v16 + 8) = v8;
    }
    else
    {
LABEL_22:
      while ( 1 )
      {
        v26 = v17 + 1;
        if ( *(_QWORD **)(v15 + 8 * v16) == v17 )
          break;
        v17 = (_QWORD *)*v26;
        v27 = (_QWORD *)(*v26 + 16LL);
        v28 = *(_QWORD *)(*v26 + 32LL);
        if ( *(_QWORD *)(*v26 + 40LL) > 7u )
          v27 = (_QWORD *)*v27;
        v29 = (char *)(v8 + 2);
        if ( v8[5] > 7u )
          v29 = *v9;
        if ( v11 == v28 )
        {
          v30 = v8[4];
          if ( v11 == 0 )
          {
LABEL_32:
            v32 = (_QWORD *)*v17;
            v33 = (_QWORD *)v8[1];
            *v33 = v7;
            v34 = (_QWORD *)v7[1];
            *v34 = v32;
            v35 = (_QWORD *)v32[1];
            *v35 = v8;
            v32[1] = v34;
            v7[1] = v33;
            v8[1] = v35;
            goto LABEL_3;
          }
          v31 = v29 - (char *)v27;
          while ( *(_WORD *)((char *)v27 + v31) == *(_WORD *)v27 )
          {
            v27 = (_QWORD *)((char *)v27 + 2);
            if ( --v30 == 0 )
              goto LABEL_32;
          }
        }
      }
      v36 = (_QWORD *)v8[1];
      *v36 = v7;
      v37 = (_QWORD *)v7[1];
      *v37 = v17;
      v38 = (_QWORD *)*v26;
      *v38 = v8;
      *v26 = v37;
      v7[1] = v36;
      v8[1] = v38;
      *(_QWORD *)(v15 + 8 * v16) = v8;
    }
  }
  v39 = 0;
  std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Clear_guard::~_Clear_guard((std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>>::_Clear_guard *)&v39);
}


// ==================== 0x1800186a8: ?_GetInformation@VmAccessToken@Vml@@AEBAPEAXW4_TOKEN_INFORMATION_CLASS@@@Z ====================
// Hidden C++ exception states: #wind=1
HLOCAL __fastcall Vml::VmAccessToken::_GetInformation(HANDLE *this, _TOKEN_INFORMATION_CLASS a2)
{
  HLOCAL v4; // rax
  const char *v5; // r9
  HLOCAL v6; // rbx
  const char *v7; // r9
  SIZE_T uBytes; // [rsp+30h] [rbp-28h] BYREF
  __int128 v10; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v10 = 0;
  *(_QWORD *)&v10 = 0;
  LODWORD(uBytes) = 0;
  GetTokenInformation(*this, a2, nullptr, 0, (PDWORD)&uBytes);
  v4 = LocalAlloc(0x40u, (unsigned int)uBytes);
  v6 = v4;
  if ( v4 == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x355,
      (__int64)"onecore\\vm\\common\\vml\\VmMemory.h",
      v5);
  *(_QWORD *)&v10 = v4;
  if ( !GetTokenInformation(*this, a2, v4, uBytes, (PDWORD)&uBytes) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x199C,
      (__int64)"onecore\\vm\\common\\vml\\VmSecurity.h",
      v7);
  return v6;
}


// ==================== 0x18001879c: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@std@@@2@QEAU32@@Z ====================
__int64 __fastcall std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(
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


// ==================== 0x1800189cc: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800189fc: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180018a24: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x180018a3c: ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@QEAU32@@Z ====================
struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *__fastcall std::_Hash<std::_Uset_traits<std::wstring,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::wstring>,0>>::_Unchecked_erase(
        std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *this,
        struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *a2,
        struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *const a3)
{
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **v6; // rax
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v7; // rsi
  __int64 v8; // r12
  _QWORD *v9; // rcx
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **v10; // r14
  unsigned __int64 v11; // r8
  __int64 v12; // r9
  unsigned __int64 v13; // r10
  __int64 v14; // rax
  __int64 v15; // r13
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v16; // rbx
  std::_Hash<class std::_Uset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::_Uhash_compare<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *v17; // r8
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **v18; // rax
  _QWORD *v19; // rcx
  unsigned __int64 v20; // r9
  __int64 v21; // rdx
  unsigned __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // r15
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v25; // r13
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v26; // rbx
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v29; // [rsp+28h] [rbp-40h]
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **v30; // [rsp+30h] [rbp-38h]
  struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *v31; // [rsp+38h] [rbp-30h]

  if ( a2 != a3 )
  {
    v6 = *((struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> ***)this
         + 1);
    v7 = a2;
    v8 = *((_QWORD *)this + 3);
    v9 = (_QWORD *)((char *)a2 + 16);
    v10 = *((struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> ***)a2
          + 1);
    v30 = v6;
    if ( *((_QWORD *)a2 + 5) > 7u )
      v9 = (_QWORD *)*v9;
    v11 = 0;
    v12 = 0xCBF29CE484222325uLL;
    v13 = 2LL * *((_QWORD *)a2 + 4);
    if ( v13 != 0 )
    {
      do
      {
        v14 = *((unsigned __int8 *)v9 + v11++);
        v12 = 0x100000001B3LL * (v14 ^ v12);
      }
      while ( v11 < v13 );
    }
    v15 = 2 * (v12 & *((_QWORD *)this + 6));
    v29 = *(struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)(v8 + 16 * (v12 & *((_QWORD *)this + 6)));
    v31 = *(struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)(v8 + 16 * (v12 & *((_QWORD *)this + 6)) + 8);
    while ( 1 )
    {
      v16 = v7;
      v7 = *(struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)v7;
      std::wstring::~wstring((struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)((char *)v16 + 16));
      operator delete(v16);
      v17 = this;
      --*((_QWORD *)this + 2);
      if ( v16 == v31 )
        break;
      if ( v7 == a3 )
      {
        if ( v29 == a2 )
          *(_QWORD *)(v8 + 8 * v15) = v7;
        goto LABEL_24;
      }
    }
    if ( v29 == a2 )
    {
      *(_QWORD *)(v8 + 8 * v15) = v30;
      v18 = v30;
    }
    else
    {
      v18 = v10;
    }
    *(_QWORD *)(v8 + 8 * v15 + 8) = v18;
    while ( v7 != a3 )
    {
      v19 = (_QWORD *)((char *)v7 + 16);
      if ( *((_QWORD *)v7 + 5) > 7u )
        v19 = (_QWORD *)*v19;
      v20 = 0;
      v21 = 0xCBF29CE484222325uLL;
      v22 = 2LL * *((_QWORD *)v7 + 4);
      if ( v22 != 0 )
      {
        do
        {
          v23 = *((unsigned __int8 *)v19 + v20++);
          v21 = 0x100000001B3LL * (v23 ^ v21);
        }
        while ( v20 < v22 );
        v17 = this;
      }
      v24 = 2 * (v21 & *((_QWORD *)v17 + 6));
      v25 = *(struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)(v8 + 16 * (v21 & *((_QWORD *)v17 + 6)) + 8);
      while ( 1 )
      {
        v26 = v7;
        v7 = *(struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> **)v7;
        std::wstring::~wstring((struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)((char *)v26 + 16));
        operator delete(v26);
        v17 = this;
        --*((_QWORD *)this + 2);
        if ( v26 == v25 )
          break;
        if ( v7 == a3 )
        {
          *(_QWORD *)(v8 + 8 * v24) = v7;
          goto LABEL_24;
        }
      }
      *(_QWORD *)(v8 + 8 * v24) = v30;
      *(_QWORD *)(v8 + 8 * v24 + 8) = v30;
    }
LABEL_24:
    *v10 = v7;
    *((_QWORD *)v7 + 1) = v10;
  }
  return a3;
}


// ==================== 0x180018c20: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180018c38: ?_Xlength@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x180018c50: ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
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


// ==================== 0x180018cc8: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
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


// ==================== 0x180018de4: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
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


// ==================== 0x180018e34: ?deallocate@?$allocator@W4byte@gsl@@@std@@QEAAXQEAW4byte@gsl@@_K@Z ====================
void __fastcall std::allocator<enum gsl::byte>::deallocate(__int64 a1, void *a2, unsigned __int64 a3)
{
  void *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( a3 >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, a2);
      __debugbreak();
    }
    v3 = *((void **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180018e80: ?deallocate@?$allocator@_K@std@@QEAAXQEA_K_K@Z ====================
void __fastcall std::allocator<unsigned __int64>::deallocate(
        std::allocator<unsigned __int64> *this,
        unsigned __int64 *const a2,
        __int64 a3)
{
  unsigned __int64 *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(8 * a3) >= 0x1000 )
  {
    v4 = *(a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4, 8 * a3 + 39);
      __debugbreak();
    }
    v3 = (unsigned __int64 *)*(a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180018ed0: ?erase@?$_Tree@V?$_Tset_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UCaseInsensitiveLess@Vml@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@$0A@@std@@@std@@QEAA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z ====================
__int64 __fastcall std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::erase(
        __int64 **this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  __int64 *m; // rbx
  _QWORD *v3; // r15
  __int64 *v6; // rbp
  __int64 *v7; // rax
  __int64 v8; // rdi
  _QWORD *v9; // rsi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rdx
  _QWORD *v11; // rcx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v12; // rcx
  __int64 *v13; // rax
  __int64 *v14; // rdi
  _QWORD *v15; // rdx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // rcx
  __int64 v17; // r14
  __int64 *j; // rax
  __int64 **v19; // rcx
  __int64 i; // rcx
  __int64 *v21; // rdx
  __int64 *v22; // rdi
  __int64 *v23; // rsi
  __int64 *v24; // rbx
  __int64 v26; // rax
  __int64 *v27; // rdx
  __int64 k; // rax
  __int64 v29; // rcx
  __int64 *v30; // rdi

  m = *this;
  v3 = (_QWORD *)((char *)a2 + 24);
  v6 = *this;
  v7 = *this;
  v8 = (*this)[1];
  if ( *(_BYTE *)(v8 + 25) == 0 )
  {
    do
    {
      v9 = (_QWORD *)(v8 + 32);
      v10 = a2;
      if ( *v3 > 7u )
        v10 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
      v11 = (_QWORD *)(v8 + 32);
      if ( *(_QWORD *)(v8 + 56) > 7u )
        v11 = (_QWORD *)*v9;
      if ( (int)_o__wcsicmp(v11, v10) >= 0 )
      {
        if ( *((_BYTE *)v6 + 25) != 0 )
        {
          if ( *(_QWORD *)(v8 + 56) > 7u )
            v9 = (_QWORD *)*v9;
          v12 = a2;
          if ( *v3 > 7u )
            v12 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
          if ( (int)_o__wcsicmp(v12, v9) < 0 )
            v6 = (__int64 *)v8;
        }
        m = (__int64 *)v8;
        v8 = *(_QWORD *)v8;
      }
      else
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
    }
    while ( *(_BYTE *)(v8 + 25) == 0 );
    v7 = *this;
  }
  v13 = v7 + 1;
  if ( *((_BYTE *)v6 + 25) == 0 )
    v13 = v6;
  v14 = (__int64 *)*v13;
  while ( *((_BYTE *)v14 + 25) == 0 )
  {
    v15 = v14 + 4;
    if ( (unsigned __int64)v14[7] > 7 )
      v15 = (_QWORD *)*v15;
    v16 = a2;
    if ( *v3 > 7u )
      v16 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2;
    if ( (int)_o__wcsicmp(v16, v15) >= 0 )
    {
      v14 = (__int64 *)v14[2];
    }
    else
    {
      v6 = v14;
      v14 = (__int64 *)*v14;
    }
  }
  v17 = 0;
  j = m;
  while ( j != v6 )
  {
    v19 = (__int64 **)j[2];
    ++v17;
    if ( *((_BYTE *)v19 + 25) != 0 )
    {
      for ( i = j[1]; *(_BYTE *)(i + 25) == 0 && j == *(__int64 **)(i + 16); i = *(_QWORD *)(i + 8) )
        j = (__int64 *)i;
      j = (__int64 *)i;
    }
    else
    {
      v21 = *v19;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v21 + 25) == 0; v21 = (__int64 *)*v21 )
        j = v21;
    }
  }
  v22 = *this;
  if ( m == (__int64 *)**this && *((_BYTE *)v6 + 25) != 0 )
  {
    v23 = (__int64 *)v22[1];
    while ( *((_BYTE *)v23 + 25) == 0 )
    {
      std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Erase_tree<std::allocator<std::_Tree_node<std::wstring,void *>>>(
        (std::_Tree_val<struct std::_Tree_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)this,
        (struct std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>> *)this,
        (struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *> *)v23[2]);
      v24 = v23;
      v23 = (__int64 *)*v23;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v24 + 4));
      operator delete(v24);
    }
    v22[1] = (__int64)v22;
    *v22 = (__int64)v22;
    v22[2] = (__int64)v22;
    *(this + 1) = nullptr;
  }
  else
  {
    while ( m != v6 )
    {
      v26 = m[2];
      v27 = m;
      if ( *(_BYTE *)(v26 + 25) != 0 )
      {
        for ( k = m[1]; *(_BYTE *)(k + 25) == 0 && m == *(__int64 **)(k + 16); k = *(_QWORD *)(k + 8) )
          m = (__int64 *)k;
        m = (__int64 *)k;
      }
      else
      {
        v29 = *(_QWORD *)v26;
        for ( m = (__int64 *)m[2]; *(_BYTE *)(v29 + 25) == 0; v29 = *(_QWORD *)v29 )
          m = (__int64 *)v29;
      }
      v30 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Extract(
              this,
              v27);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v30 + 4));
      operator delete(v30);
    }
  }
  return v17;
}


// ==================== 0x180019104: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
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


// ==================== 0x180019180: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x1800191a0: ?<lambda_invoker_cdecl>@<lambda_bbd9452dc66b8240fe1ead46e20ee2bb>@@CA@XZ ====================
void __fastcall <lambda_bbd9452dc66b8240fe1ead46e20ee2bb>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmbusTraceProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) && fPending == 0 )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x180019218: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@1@@Z ====================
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


// ==================== 0x18001927c: ??$insert@U?$pair@PEAXVVmpModuleInfo@Vml@@@std@@$0A@@?$map@PEAXVVmpModuleInfo@Vml@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXVVmpModuleInfo@Vml@@@1@@Z ====================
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
    inserted = std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(v5, (__int64)&v13, (__int64)v11);
    v8 = 1;
  }
  *(_QWORD *)a2 = inserted;
  *(_BYTE *)(a2 + 8) = v8;
  return a2;
}


// ==================== 0x180019740: ?AddRef@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAKXZ ====================
int __fastcall Vml::VmComClassObject<VmbusVdev>::AddRef(Vml::VmComClassObject<VmbusVdev> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<VmbusVdev> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}


// ==================== 0x180019764: ?AttachToProcess@?$VmDllModule@VVmbusVdevModule@@@Vml@@AEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmDllModule<VmbusVdevModule>::AttachToProcess(
        Vml::VmDllModule<VmbusVdevModule> *this,
        HINSTANCE a2)
{
  __int128 *v3; // rdi
  void *v4; // rax
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **i; // rbx
  __int64 (*v6)(void); // rax
  __int64 v7; // rax
  const struct wil::FailureInfo *v8; // rdx
  _BYTE v10[160]; // [rsp+30h] [rbp-B8h] BYREF

  Vml::VmModuleBase::gm_ModuleBase = this;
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
    v3 = *((__int128 **)this + 4);
    if ( v3 == nullptr )
    {
      v3 = &g_VmbusVdevEtwTrace;
      *((_QWORD *)this + 4) = &g_VmbusVdevEtwTrace;
    }
    Vml::VmpModuleInfo::Initalize();
    if ( EventRegister((LPCGUID)v3, VmlEtwTraceFilterCallback, nullptr, (PREGHANDLE)v3 + 2) == 0 )
    {
      _InterlockedExchange64((volatile __int64 *)&g_TraceOutput, (__int64)VmlpEtwUnifiedTraceOutput);
      g_VmlEtwTrace = (struct _VML_ETW_TRACE *)v3;
      g_TraceEventEnabled = (unsigned __int8 (*)(unsigned __int16))VmlIsEtwTraceEnabled;
    }
    if ( (*(__int64 (__fastcall **)(Vml::VmDllModule<VmbusVdevModule> *))(*(_QWORD *)this + 48LL))(this) != 0 )
    {
      v4 = (void *)(*(__int64 (__fastcall **)(Vml::VmDllModule<VmbusVdevModule> *))(*(_QWORD *)this + 40LL))(this);
      TraceLoggingRegisterEx_EventRegister_EventSetInformation(v4);
    }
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
    Vml::VmModule<VmbusVdevModule>::Finalize(this);
    throw;
  }
}


// ==================== 0x1800198d4: ?CacheModulePath@Details@Vml@@YAXXZ ====================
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
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      v1);
  if ( fPending != 0 )
  {
    if ( GetModuleFileNameW((HMODULE)0x180000000LL, Vml::Details::g_ModulePath, 0x104u) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x30,
        (__int64)"onecore\\vm\\common\\vml\\VmModuleUtils.h",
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


// ==================== 0x180019a00: ?Create@VmRegistryKey@Vml@@QEAAHPEAUHKEY__@@PEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z ====================
__int64 __fastcall Vml::VmRegistryKey::Create(HKEY *this, HKEY a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // eax
  DWORD dwOptions; // [rsp+20h] [rbp-48h]
  DWORD v7; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v3 = 0;
  v7 = 0;
  v4 = RegCreateKeyExW(a2, a3, 0, nullptr, 0, 0xF003Fu, nullptr, this, &v7);
  if ( v4 != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x285,
      (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
      (const char *)v4,
      dwOptions);
  LOBYTE(v3) = v7 == 1;
  return v3;
}


// ==================== 0x180019aa0: ?CreateInstance@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VmbusVdev>::CreateInstance(
        Vml::VmComClassObject<VmbusVdev> *this,
        IUnknown *a2,
        const _GUID *a3,
        VmbusVdev **a4)
{
  void *v7; // rbx
  VmbusVdev *v8; // rax
  const type_info *v9; // rdx
  VmbusVdev *v10; // rbx
  Vml::VmSharableObject *v11; // rcx
  const char *v12; // r9
  __int64 v13; // rdi
  int v14; // r14d
  __int64 result; // rax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-38h]
  VmbusVdev *v18; // [rsp+28h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    if ( a4 == nullptr )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xC88,
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)0x80004003LL,
        v17);
    *a4 = nullptr;
    if ( a2 != nullptr
      && (a3->Data1 != 0u || a3->Data2 != 0u || a3->Data3 != 0u || *(_QWORD *)a3->Data4 != 0x46000000000000C0LL) )
    {
      v16 = wil::verify_hresult<long>((wil *)0x80004002LL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x338,
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)v16,
        v17);
    }
    v18 = nullptr;
    v7 = operator new(0x238u);
    memset_0(v7, 0, 0x238u);
    v8 = VmbusVdev::VmbusVdev((VmbusVdev *)v7);
    v10 = v8;
    if ( v8 != nullptr )
      v11 = (VmbusVdev *)((char *)v8 + *(int *)(*((_QWORD *)v8 + 1) + 4LL) + 8);
    else
      v11 = nullptr;
    Vml::VmSharableObject::AddUserInternal(v11, v9);
    v13 = ((unsigned __int64)v10 + 24) & -(__int64)(v10 != nullptr);
    if ( a2 != nullptr )
    {
      *((_QWORD *)v10 + 2) = a2;
      v18 = v10;
      v14 = 0;
    }
    else
    {
      v14 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, VmbusVdev **))v13)(
              ((unsigned __int64)v10 + 24) & -(__int64)(v10 != nullptr),
              a3,
              &v18);
      (*(void (__fastcall **)(unsigned __int64))(*(_QWORD *)v13 + 16LL))(((unsigned __int64)v10 + 24) & -(__int64)(v10 != nullptr));
      v10 = v18;
    }
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)v14,
        v17);
    *a4 = v10;
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v12);
  }
  return result;
}


// ==================== 0x180019c30: ?CreateUnknown@?$VmComSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@@Vml@@SAPEAUIUnknown@@XZ ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::CreateUnknown()
{
  Vml::VmComClassObject<VmbusVdev> *v0; // r8
  __int64 v1; // r10
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  Vml::VmComClassObject<VmbusVdev> *v4; // rbx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonLock);
  v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance;
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v1 = *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance
                  + 1)
                + 4LL);
    v2 = *(_QWORD *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance
                   + v1
                   + 24);
    while ( 1 )
    {
      v3 = v2;
      if ( (v2 & 0x7000000) == 0x2000000 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xCD5,
          (__int64)"onecore\\vm\\common\\vml\\VmSharableObject.h",
          (const char *)retaddr);
      HIDWORD(v9) = HIDWORD(v2);
      if ( (v2 & 0xFFFFFF) == 0 || (v2 & 0xFFFFFF) == 0xFFFFFF )
        break;
      LODWORD(v9) = v2 & 0xFF000000 | (v2 + 1) & 0xFFFFFF;
      v2 = _InterlockedCompareExchange64((volatile signed __int64 *)((char *)v0 + v1 + 24), v9, v2);
      if ( v2 == v3 )
      {
        v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance;
        goto LABEL_9;
      }
    }
  }
  v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::OpenSharedInternal();
LABEL_9:
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonLock);
  if ( v4 == nullptr )
  {
    v6 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1C9,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)v6,
      v7);
  }
  return (IUnknown *)((char *)v4 + 16);
}


// ==================== 0x180019d2c: ?DllGetClassObject@?$VmComDllModule@VVmbusVdevModule@@V?$VmDllModule@VVmbusVdevModule@@@Vml@@@Vml@@QEAAJAEBU_GUID@@0PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::DllGetClassObject(
        Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *this,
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
        (__int64)"onecore\\vm\\common/vml/VmCom.h",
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
          (__int64)"onecore\\vm\\common/vml/VmCom.h",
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
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           (const char *)a4);
  }
  return result;
}


// ==================== 0x180019e38: ?DllMain@?$VmDllModule@VVmbusVdevModule@@@Vml@@QEAAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall Vml::VmDllModule<VmbusVdevModule>::DllMain(
        Vml::VmDllModule<VmbusVdevModule> *this,
        HINSTANCE a2,
        int a3,
        void *a4)
{
  Vml::VmModule<VmbusVdevModule> *v4; // rdi
  struct Vml::_VML_COM_INTERFACE_ENTRY __near **v5; // rbx
  void (*v6)(void); // rax

  try
  {
    if ( a3 != 0 )
    {
      if ( a3 == 1 )
        Vml::VmDllModule<VmbusVdevModule>::AttachToProcess(qword_18003B508, a2);
    }
    else if ( a4 == nullptr )
    {
      v4 = qword_18003B508;
      v5 = &g_ObjectMap;
      if ( g_ObjectMap != nullptr )
      {
        do
        {
          v6 = (void (*)(void))v5[3];
          if ( v6 != nullptr )
            v6();
          v5 += 6;
        }
        while ( *v5 != nullptr );
      }
      Vml::VmModule<VmbusVdevModule>::Finalize(v4);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}


// ==================== 0x180019eb4: ?DllRegisterServer@?$VmComDllModule@VVmbusVdevModule@@V?$VmDllModule@VVmbusVdevModule@@@Vml@@@Vml@@QEAAJXZ ====================
__int64 __fastcall Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::DllRegisterServer(
        Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *this)
{
  const char *v1; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::RegisterServer(this);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v1);
  }
  return result;
}


// ==================== 0x180019ed8: ?DllUnregisterServer@?$VmComDllModule@VVmbusVdevModule@@V?$VmDllModule@VVmbusVdevModule@@@Vml@@@Vml@@QEAAJXZ ====================
__int64 __fastcall Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::DllUnregisterServer(
        Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *this,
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
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  }
  return result;
}


// ==================== 0x180019f20: ?FallbackTelemetryCallback@VmbusTraceProvider@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmbusTraceProvider::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  VmbusTraceProvider *v4; // rax
  __int64 v5; // rdx

  v4 = VmbusTraceProvider::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(VmbusTraceProvider *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(
    v4,
    v5,
    a2);
}


// ==================== 0x180019f5c: ?Finalize@?$VmModule@VVmbusVdevModule@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmModule<VmbusVdevModule>::Finalize(Vml::VmModule<VmbusVdevModule> *this)
{
  std::_Tree<class std::_Tmap_traits<void *, class Vml::VmpModuleInfo, struct std::less<void *>, class std::allocator<struct std::pair<void * const, class Vml::VmpModuleInfo>>, 0>> *v2; // rdi
  __int64 v3; // rax
  REGHANDLE v4; // rcx

  Vml::VmSharableObject::WaitUntilAllocatedObjectCountIsZero();
  if ( g_VmlEtwTrace != nullptr )
  {
    _InterlockedExchange64(
      (volatile __int64 *)&g_TraceOutput,
      (__int64)wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy);
    EventUnregister(*((_QWORD *)g_VmlEtwTrace + 2));
    AcquireSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    v2 = Vml::VmpModuleInfo::gm_ModuleInfoMap;
    if ( Vml::VmpModuleInfo::gm_ModuleInfoMap != nullptr )
    {
      std::map<void *,Vml::VmpModuleInfo>::~map<void *,Vml::VmpModuleInfo>(Vml::VmpModuleInfo::gm_ModuleInfoMap);
      operator delete(v2);
    }
    Vml::VmpModuleInfo::gm_ModuleInfoMap = nullptr;
    ReleaseSRWLockExclusive(&Vml::VmpModuleInfo::gm_ModuleInfoMapLock);
    g_VmlEtwTrace = nullptr;
  }
  if ( (*(__int64 (__fastcall **)(Vml::VmModule<VmbusVdevModule> *))(*(_QWORD *)this + 48LL))(this) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(Vml::VmModule<VmbusVdevModule> *))(*(_QWORD *)this + 40LL))(this);
    v4 = *(_QWORD *)(v3 + 32);
    *(_QWORD *)(v3 + 32) = 0;
    *(_DWORD *)v3 = 0;
    EventUnregister(v4);
  }
  Vml::VmModuleBase::gm_ModuleBase = nullptr;
}


// ==================== 0x18001a04c: ?GetCurrentModuleName@Vml@@YAPEBGXZ ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}


// ==================== 0x18001a068: ?GetModuleInfoFromPc@VmpModuleInfo@Vml@@SAPEBV12@PEAX@Z ====================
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


// ==================== 0x18001a364: ?Initalize@VmpModuleInfo@Vml@@SAXXZ ====================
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


// ==================== 0x18001a3f0: ?InnerQueryInterface@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VmbusVdev>::InnerQueryInterface(
        Vml::VmComClassObject<VmbusVdev> *this,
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
    this = (Vml::VmComClassObject<VmbusVdev> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<VmbusVdev> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x18001a46c: ?Instance@VmbusTraceProvider@@KAPEAV1@XZ ====================
static VmbusTraceProvider *__fastcall VmbusTraceProvider::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  WINBOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`VmbusTraceProvider::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending != 0 )
  {
    qword_18003B538 = 0;
    dword_18003B544 = 0;
    Context = &qword_18003B530;
    qword_18003B530 = (__int64)&VmbusTraceProvider::`vftable';
    byte_18003B540 = 0;
    CallbackContext = &`VmbusTraceProvider::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_bbd9452dc66b8240fe1ead46e20ee2bb>::<lambda_invoker_cdecl>);
    qword_18003B538 = (__int64)CallbackContext;
    byte_18003B540 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_18003B544 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_18003B530 + 8))(&qword_18003B530);
    InitOnceComplete(&`VmbusTraceProvider::Instance'::`2'::wrapper, 0, &qword_18003B530);
  }
  return (VmbusTraceProvider *)Context;
}


// ==================== 0x18001a580: ?LockServer@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAJH@Z ====================
__int64 __fastcall Vml::VmComClassObject<VmbusVdev>::LockServer(Vml::VmComClassObject<VmbusVdev> *this)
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
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v1);
  }
  return result;
}


// ==================== 0x18001a5f0: ?LockServer@?$VmComDllModule@VVmbusVdevModule@@V?$VmDllModule@VVmbusVdevModule@@@Vml@@@Vml@@UEAAXH@Z ====================
void __fastcall Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::LockServer(
        Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}


// ==================== 0x18001a610: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18001a650: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18001a68c: ?OpenSharedInternal@?$VmSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@V12@@Vml@@CAPEAV?$VmComClassObject@VVmbusVdev@@@2@XZ ====================
static Vml::VmComClassObject<VmbusVdev> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::OpenSharedInternal()
{
  Vml::VmComClassObject<VmbusVdev> *v0; // rbx
  _QWORD *v1; // rdi
  wil *v2; // rcx
  unsigned int v3; // r8d
  __int64 v4; // rcx
  const type_info *v5; // rdx
  const char *v7; // r9
  signed int v8; // ebx
  __int64 v9; // [rsp+0h] [rbp-48h] BYREF
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance == (Vml::VmComClassObject<VmbusVdev> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &Vml::VmComClassObject<VmbusVdev>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    v8 = wil::ResultFromCaughtException(v2, &v9, v3);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v10[2] = 357;
      v10[1] = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VmbusVdev>,class Vml::VmComClassObject<class Vmb"
               "usVdev> >::OpenSharedInternal";
      v10[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v10, v8);
    }
    if ( v8 >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class VmbusVdev>,class Vml::VmComClassObject<class VmbusVdev>"
        " >::OpenSharedInternal");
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
      v7);
  }
  (*(void (__fastcall **)(struct Vml::VmModuleBase *, __int64))(*(_QWORD *)Vml::VmModuleBase::gm_ModuleBase + 16LL))(
    Vml::VmModuleBase::gm_ModuleBase,
    1);
  *v1 = &Vml::VmComClassObject<VmbusVdev>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<VmbusVdev>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<VmbusVdev>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>'};
  v4 = *(int *)(v1[1] + 4LL);
  v5 = (const type_info *)(unsigned int)(v4 - 24);
  *(_DWORD *)((char *)v1 + v4 + 4) = (_DWORD)v5;
  v0 = (Vml::VmComClassObject<VmbusVdev> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v5);
  goto LABEL_10;
}


// ==================== 0x18001a7e0: ?QueryInterface@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VmbusVdev>::QueryInterface(
        Vml::VmComClassObject<VmbusVdev> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<VmbusVdev>::InnerQueryInterface(
           (Vml::VmComClassObject<VmbusVdev> *)((char *)this - 16),
           a2,
           a3);
}


// ==================== 0x18001a7f0: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VmbusVdev>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x18001a808: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VmbusVdev>> *this,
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


// ==================== 0x18001a880: ?RaiseExceptionAndTerminate@Vml@@YAXIIPEA_K@Z ====================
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


// ==================== 0x18001a918: ?RegisterServer@?$VmComDllModule@VVmbusVdevModule@@V?$VmDllModule@VVmbusVdevModule@@@Vml@@@Vml@@QEAAXXZ ====================
// Hidden C++ exception states: #wind=2
void __fastcall Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::RegisterServer(
        Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *this)
{
  char *v1; // rbx
  __int64 (*v2)(void); // rax
  HKEY v3; // rdi
  const unsigned __int16 *v4; // r8
  __int64 v5; // rax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int lpData; // [rsp+20h] [rbp-38h]
  unsigned int lpDataa; // [rsp+20h] [rbp-38h]
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  HKEY v11; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  Vml::Details::CacheModulePath(this);
  if ( g_ObjectMap != nullptr )
  {
    v1 = (char *)&unk_18003101C;
    do
    {
      v2 = *(__int64 (**)(void))(v1 + 20);
      if ( v2 != nullptr )
      {
        v11 = nullptr;
        v3 = (HKEY)v2();
        v11 = v3;
        hKey = nullptr;
        v4 = L"InprocHandler32";
        if ( *(_DWORD *)v1 == 0 )
          v4 = L"InprocServer32";
        if ( (unsigned int)Vml::VmRegistryKey::Create(&hKey, v3, v4) != 0 )
        {
          v5 = -1;
          do
            ++v5;
          while ( Vml::Details::g_ModulePath[v5] != 0 );
          v6 = RegSetValueExW(hKey, nullptr, 0, 1u, (const BYTE *)Vml::Details::g_ModulePath, 2 * v5 + 2);
          if ( v6 != 0 )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x353,
              (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
              (const char *)v6,
              lpData);
          v7 = RegSetValueExW(hKey, L"ThreadingModel", 0, 1u, L"Free", 0xAu);
          if ( v7 != 0 )
            wil::details::in1diag3::Throw_Win32(
              retaddr,
              (void *)0x353,
              (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
              (const char *)v7,
              lpDataa);
        }
        if ( hKey != nullptr )
        {
          RegCloseKey(hKey);
          hKey = nullptr;
        }
        if ( v3 != nullptr )
          RegCloseKey(v3);
      }
      v1 += 48;
    }
    while ( *(_QWORD *)(v1 - 12) != 0 );
  }
}


// ==================== 0x18001aac0: ?Release@?$VmComClassObject@VVmbusVdev@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<VmbusVdev>::Release(Vml::VmComClassObject<VmbusVdev> *this)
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


// ==================== 0x18001ab00: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18002A869,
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


// ==================== 0x18001ac60: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_18002A98C,
      a3,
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


// ==================== 0x18001add0: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VmbusVdev>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x18001ade8: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@@Vml@@MEAAXXZ ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VmbusVdev>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VmbusVdev>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::UnprepareSelf(this);
}


// ==================== 0x18001adf4: ?UnprepareSelf@?$VmSingletonObject@V?$VmComClassObject@VVmbusVdev@@@Vml@@V12@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<VmbusVdev>, class Vml::VmComClassObject<VmbusVdev>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<VmbusVdev>, class Vml::VmComClassObject<VmbusVdev>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<VmbusVdev> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance
                                            + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<VmbusVdev>, class Vml::VmComClassObject<VmbusVdev>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonLock);
}


// ==================== 0x18001ae50: ?VmlEtwTraceFilterCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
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


// ==================== 0x18001aee0: ?VmlIsEtwTraceEnabled@@YAEG@Z ====================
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


// ==================== 0x18001afc4: ?VmlpEtwInitializeModuleDescriptors@@YAKPEAPEAXKPEAUVmlEventDataForStackTrace@@@Z ====================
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


// ==================== 0x18001b130: ?VmlpEtwUnifiedTraceOutput@@YAXGPEBG@Z ====================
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


// ==================== 0x18001b4ec: ?WaitUntilAllocatedObjectCountIsZero@VmSharableObject@Vml@@SAXXZ ====================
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
        JUMPOUT(0x18001B6F0LL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}


// ==================== 0x18001b700: ?_RegisterClass@?$VmComObjectBase@VVmbusVdev@@V?$VmComMultiInstanceObject@VVmbusVdev@@@Vml@@$0A@@Vml@@SAPEAUHKEY__@@XZ ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  __int64 v10; // rax
  unsigned int v11; // eax
  unsigned int v12; // eax
  unsigned int v13; // eax
  HKEY v14; // rbx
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
  HKEY v26; // [rsp+40h] [rbp-58h] BYREF
  HKEY v27; // [rsp+48h] [rbp-50h] BYREF
  HKEY v28; // [rsp+50h] [rbp-48h] BYREF
  HKEY v29; // [rsp+58h] [rbp-40h] BYREF
  HKEY v30; // [rsp+60h] [rbp-38h] BYREF
  HKEY v31; // [rsp+68h] [rbp-30h] BYREF
  HKEY v32; // [rsp+70h] [rbp-28h] BYREF
  HKEY v33; // [rsp+78h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v28 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v28, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", a4);
  v32 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v32, v28, L"CLSID", v4);
  hKey = nullptr;
  lpsz = nullptr;
  v5 = StringFromCLSID(&CLSID_VmbusVdev, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v5,
      lpData);
  try
  {
    Vml::VmRegistryKey::Create(&hKey, v32, lpsz);
    v6 = RegSetValueExW(hKey, nullptr, 0, 1u, L"VmbusVdev", 0x14u);
    if ( v6 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v6,
        lpDataa);
    v33 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v33, hKey, L"ProgID") != 0 )
    {
      v7 = RegSetValueExW(v33, nullptr, 0, 1u, L"VmbusVdev.1", 0x18u);
      if ( v7 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x353,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v7,
          lpDatab);
    }
    v31 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v31, hKey, L"VersionIndependentProgID") != 0 )
    {
      v8 = RegSetValueExW(v31, nullptr, 0, 1u, L"VmbusVdev", 0x14u);
      if ( v8 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x353,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v8,
          lpDatac);
    }
    v27 = nullptr;
    Vml::VmRegistryKey::Create(&v27, v28, L"VmbusVdev.1");
    v9 = RegSetValueExW(v27, nullptr, 0, 1u, L"VmbusVdev.1", 0x18u);
    if ( v9 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v9,
        lpDatad);
    v30 = nullptr;
    Vml::VmRegistryKey::Create(&v30, v27, L"CLSID");
    v10 = -1;
    do
      ++v10;
    while ( lpsz[v10] != 0 );
    v11 = RegSetValueExW(v30, nullptr, 0, 1u, (const BYTE *)lpsz, 2 * v10 + 2);
    if ( v11 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v11,
        lpDatae);
    v26 = nullptr;
    Vml::VmRegistryKey::Create(&v26, v28, L"VmbusVdev");
    v12 = RegSetValueExW(v26, nullptr, 0, 1u, L"VmbusVdev", 0x14u);
    if ( v12 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v12,
        lpDataf);
    v29 = nullptr;
    Vml::VmRegistryKey::Create(&v29, v26, L"CurVer");
    v13 = RegSetValueExW(v29, nullptr, 0, 1u, L"VmbusVdev.1", 0x18u);
    if ( v13 != 0 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x353,
        (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
        (const char *)v13,
        lpDatag);
    if ( v29 != nullptr )
    {
      RegCloseKey(v29);
      v29 = nullptr;
    }
    if ( v26 != nullptr )
    {
      RegCloseKey(v26);
      v26 = nullptr;
    }
    if ( v30 != nullptr )
    {
      RegCloseKey(v30);
      v30 = nullptr;
    }
    if ( v27 != nullptr )
    {
      RegCloseKey(v27);
      v27 = nullptr;
    }
    if ( v31 != nullptr )
    {
      RegCloseKey(v31);
      v31 = nullptr;
    }
    if ( v33 != nullptr )
      RegCloseKey(v33);
    v14 = hKey;
    hKey = nullptr;
    if ( v32 != nullptr )
    {
      RegCloseKey(v32);
      v32 = nullptr;
    }
    if ( v28 != nullptr )
      RegCloseKey(v28);
    result = v14;
  }
  catch ( ... )
  {
    Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)&hKey);
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
    Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass();
    throw;
  }
  return result;
}


// ==================== 0x18001bbb0: ?_UnregisterClass@?$VmComObjectBase@VVmbusVdev@@V?$VmComMultiInstanceObject@VVmbusVdev@@@Vml@@$0A@@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4)
{
  unsigned int v4; // r9d
  HRESULT v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  unsigned int v11; // r9d
  unsigned int v12; // eax
  unsigned int v13; // eax
  unsigned int v14; // r9d
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  int phkResult; // [rsp+20h] [rbp-58h]
  unsigned int phkResulta; // [rsp+20h] [rbp-58h]
  LPOLESTR lpsz; // [rsp+30h] [rbp-48h] BYREF
  HKEY v21; // [rsp+38h] [rbp-40h] BYREF
  HKEY v22; // [rsp+40h] [rbp-38h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-30h] BYREF
  HKEY v24; // [rsp+50h] [rbp-28h] BYREF
  HKEY v25; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v22 = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v22, HKEY_LOCAL_MACHINE, L"SOFTWARE\\Classes", a4);
  hKey = nullptr;
  Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&hKey, v22, L"CLSID", v4);
  lpsz = nullptr;
  v5 = StringFromCLSID(&CLSID_VmbusVdev, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v5,
      phkResult);
  v21 = nullptr;
  v6 = RegOpenKeyExW(hKey, lpsz, 0, 0xF003Fu, &v21);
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
      v7 = RegDeleteKeyExW(v21, L"InprocServer32", 0, 0);
      if ( v7 != 2 && v7 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v7,
          phkResulta);
      v8 = RegDeleteKeyExW(v21, L"LocalServer32", 0, 0);
      if ( v8 != 2 && v8 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v8,
          phkResulta);
      v9 = RegDeleteKeyExW(v21, L"ProgID", 0, 0);
      if ( v9 != 2 && v9 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v9,
          phkResulta);
      v10 = RegDeleteKeyExW(v21, L"VersionIndependentProgID", 0, 0);
      if ( v10 != 2 && v10 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v10,
          phkResulta);
      v25 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v25, v22, (LPCWSTR)L"VmbusVdev.1", v11);
      v12 = RegDeleteKeyExW(v25, L"CLSID", 0, 0);
      if ( v12 != 2 && v12 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v12,
          phkResulta);
      v13 = RegDeleteKeyExW(v22, (LPCWSTR)L"VmbusVdev.1", 0, 0);
      if ( v13 != 2 && v13 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v13,
          phkResulta);
      v24 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v24, v22, (LPCWSTR)L"VmbusVdev", v14);
      v15 = RegDeleteKeyExW(v24, L"CurVer", 0, 0);
      if ( v15 != 2 && v15 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v15,
          phkResulta);
      v16 = RegDeleteKeyExW(v22, (LPCWSTR)L"VmbusVdev", 0, 0);
      if ( v16 != 2 && v16 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v16,
          phkResulta);
      if ( v21 != nullptr )
      {
        RegCloseKey(v21);
        v21 = nullptr;
      }
      v17 = RegDeleteKeyExW(hKey, lpsz, 0, 0);
      if ( v17 != 2 && v17 != 0 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x2CB,
          (__int64)"onecore\\vm\\common\\vml\\VmRegistry.h",
          (const char *)v17,
          phkResulta);
      if ( v24 != nullptr )
      {
        RegCloseKey(v24);
        v24 = nullptr;
      }
      if ( v25 != nullptr )
        RegCloseKey(v25);
    }
  }
  catch ( ... )
  {
    if ( lpsz != nullptr )
      CoTaskMemFree(lpsz);
  }
  if ( v21 != nullptr )
  {
    RegCloseKey(v21);
    v21 = nullptr;
  }
  if ( hKey != nullptr )
  {
    RegCloseKey(hKey);
    hKey = nullptr;
  }
  if ( v22 != nullptr )
    RegCloseKey(v22);
}


// ==================== 0x18001bff0: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT result; // eax

  result = 0;
  if ( *((_DWORD *)qword_18003B508 + 10) != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return result;
}


// ==================== 0x18001c020: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}


// ==================== 0x18001c034: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  int v3; // ebx
  _QWORD *v6; // rax
  Vml::VmDllModule<VmbusVdevModule> *v7; // rcx
  const struct wil::FailureInfo *v9; // rdx
  _BYTE v10[160]; // [rsp+20h] [rbp-B8h] BYREF

  v3 = 1;
  if ( fdwReason == 1 )
  {
    v6 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
    if ( v6 == nullptr )
    {
      qword_18003B508 = nullptr;
      SetLastError(0xEu);
      return false;
    }
    v6[1] = 0;
    v6[2] = 0;
    v6[3] = 0;
    v6[4] = 0;
    *((_DWORD *)v6 + 10) = 0;
    *v6 = &VmbusVdevModule::`vftable';
    qword_18003B508 = (Vml::VmDllModule<VmbusVdevModule> *)v6;
    if ( wil::details::g_pfnTelemetryCallback != nullptr
      && (char *)wil::details::g_pfnTelemetryCallback != (char *)VmbusTraceProvider::FallbackTelemetryCallback )
    {
      memset_0(v10, 0, 0x98u);
      wil::details::WilFailFast((wil::details *)v10, v9);
    }
    wil::details::g_pfnTelemetryCallback = (__int64 (__fastcall *)(_QWORD, _QWORD))VmbusTraceProvider::FallbackTelemetryCallback;
    *((_DWORD *)VmbusTraceProvider::Instance() + 5) = 2;
  }
  if ( qword_18003B508 != nullptr )
  {
    v3 = Vml::VmDllModule<VmbusVdevModule>::DllMain(
           (Vml::VmDllModule<VmbusVdevModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
    if ( fdwReason == 0 && lpvReserved == nullptr )
    {
      v7 = qword_18003B508;
      if ( qword_18003B508 != nullptr )
      {
        *(_QWORD *)qword_18003B508 = &VmbusVdevModule::`vftable';
        operator delete(v7);
      }
      qword_18003B508 = nullptr;
    }
  }
  return v3;
}


// ==================== 0x18001c190: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *v0; // rcx

  return Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::DllRegisterServer(v0);
}


// ==================== 0x18001c1a0: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VmbusVdevModule, class Vml::VmDllModule<VmbusVdevModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule>>::DllUnregisterServer(v1, v0, v2, v3);
}


// ==================== 0x18001c1ac: RtlpImageNtHeader ====================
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


// ==================== 0x18001c34c: ?_Xbad_function_call@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xbad_function_call()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_function_call::bad_function_call((std::bad_function_call *)pExceptionObject);
  throw (std::bad_function_call *)pExceptionObject;
}


// ==================== 0x18001c374: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18001c3a0: ?what@bad_function_call@std@@UEBAPEBDXZ ====================
const char *__fastcall std::bad_function_call::what(std::bad_function_call *this)
{
  return "bad function call";
}


// ==================== 0x18001c3b0: ??$?0HK$0A@@?$pair@IK@std@@QEAA@$$QEAH$$QEAK@Z ====================
struct std::pair<unsigned int, unsigned long> *__fastcall std::pair<unsigned int,unsigned long>::pair<unsigned int,unsigned long>(
        std::pair<unsigned int, unsigned long> *this,
        int *a2,
        unsigned int *a3)
{
  *(_DWORD *)this = *a2;
  *((_DWORD *)this + 1) = *a3;
  return this;
}


// ==================== 0x18001c3c8: ??$?4U?$pair@IK@std@@$0A@@?$pair@IK@std@@QEAAAEAU01@$$QEAU01@@Z ====================
std::pair<unsigned int, unsigned long> *__fastcall std::pair<unsigned int,unsigned long>::operator=<std::pair<unsigned int,unsigned long>,0>(
        std::pair<unsigned int, unsigned long> *this,
        std::pair<unsigned int, unsigned long> *a2)
{
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_DWORD *)this + 1) = *((_DWORD *)a2 + 1);
  return this;
}


// ==================== 0x18001c3e0: ??$ReportFailure_NtStatus@$0A@@details@wil@@YAJPEAXIPEBD110J@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NtStatus<0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        void *a7,
        int a8)
{
  unsigned int v8; // edi
  _DWORD *v11; // rax
  __int64 v12; // xmm0_8
  const char *v13; // r9
  const char *v14; // [rsp+20h] [rbp-58h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-38h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-30h]
  __int64 v17; // [rsp+50h] [rbp-28h] BYREF
  int v18; // [rsp+58h] [rbp-20h]
  _DWORD v19[6]; // [rsp+60h] [rbp-18h] BYREF

  v8 = (unsigned int)a2;
  v11 = wil::details::ResultStatus::FromStatus(v19, (unsigned int)a7);
  v12 = *(_QWORD *)v11;
  v18 = v11[2];
  v17 = v12;
  wil::details::ReportFailure_Base<0,0>(this, (void *)v8, a3, v13, v14, a6, &v17, nullptr, v15, v16);
}


// ==================== 0x18001c450: VMBus::InterruptHandler::WaitCallback<<lambda_25b051592d3803a8f5dcce4dc7f54cbf> > ====================
void __fastcall VMBus::InterruptHandler::WaitCallback<<lambda_25b051592d3803a8f5dcce4dc7f54cbf> >(
        PTP_CALLBACK_INSTANCE Instance,
        PSRWLOCK *Context,
        PTP_WAIT Wait,
        TP_WAIT_RESULT WaitResult)
{
  VMBusUserModeTransportImpl::Poll(*Context, true);
}


// ==================== 0x18001cb14: ?ChannelOpened@VMBusUserModeTransportImpl@@AEAAX_N@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusUserModeTransportImpl::ChannelOpened(PSRWLOCK SRWLock, char a2)
{
  const struct VMBus::RingBuffer *v4; // r8
  const char *v5; // r9
  DWORD LastError; // edi
  const char *v7; // r9
  int v8; // eax
  __int64 v9; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v10; // [rsp+28h] [rbp-50h] BYREF
  int v11; // [rsp+2Ch] [rbp-4Ch] BYREF
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  PSRWLOCK v13; // [rsp+38h] [rbp-40h]
  __int128 v14; // [rsp+40h] [rbp-38h] BYREF
  PVOID Ptr; // [rsp+50h] [rbp-28h]
  PSRWLOCK v16; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v13 = SRWLock;
  AcquireSRWLockExclusive(SRWLock);
  v16 = SRWLock;
  v14 = *(_OWORD *)&SRWLock[7].Ptr;
  Ptr = SRWLock[9].Ptr;
  SRWLock[7].Ptr = nullptr;
  SRWLock[8].Ptr = nullptr;
  SRWLock[9].Ptr = nullptr;
  v9 = 0;
  if ( a2 != 0 )
  {
    if ( SRWLock[77].Ptr == nullptr )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x159,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v5);
    try
    {
      VMBus::InitializeRingBuffer((VMBus *)&SRWLock[16], (struct _PACKET_LIB_CONTEXT *)&SRWLock[77], v4);
      BYTE2(SRWLock[44].Ptr) = 1;
    }
    catch ( ... )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        (wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>> *)&v16,
        nullptr);
      v11 = 0;
      v8 = wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x88,
             (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
             v7);
      v10 = WIN32_FROM_HRESULT(v8);
      std::pair<unsigned int,unsigned long>::pair<unsigned int,unsigned long>(
        (std::pair<unsigned int, unsigned long> *)&v12,
        &v11,
        &v10);
      std::pair<unsigned int,unsigned long>::operator=<std::pair<unsigned int,unsigned long>,0>(
        (std::pair<unsigned int, unsigned long> *)&v9,
        (std::pair<unsigned int, unsigned long> *)&v12);
      VMBusUserModeTransportImpl::CompleteJob(v13, &v14, v9);
      throw;
    }
  }
  else
  {
    HIDWORD(v9) = 995;
  }
  if ( SRWLock != nullptr )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(SRWLock);
    SetLastError(LastError);
  }
  v16 = nullptr;
  VMBusUserModeTransportImpl::CompleteJob(SRWLock, &v14, v9);
}


// ==================== 0x18001cc2c: ?CompleteJob@VMBusUserModeTransportImpl@@AEAAXAEAUJob@1@U?$pair@IK@std@@@Z ====================
__int64 __fastcall VMBusUserModeTransportImpl::CompleteJob(__int64 a1, __int64 a2, __int64 a3)
{
  return (***(__int64 (__fastcall ****)(_QWORD, bool, _QWORD, _QWORD, _QWORD))(a1 + 80))(
           *(_QWORD *)(a1 + 80),
           HIDWORD(a3) == 0,
           HIDWORD(a3),
           (unsigned int)a3,
           *(_QWORD *)(a2 + 16));
}


// ==================== 0x18001cc6c: ?EnableInterrupts@VMBusUserModeTransportImpl@@AEAAXXZ ====================
void __fastcall VMBusUserModeTransportImpl::EnableInterrupts(VMBusUserModeTransportImpl *this)
{
  if ( *((_BYTE *)this + 352) == 0 )
  {
    SetThreadpoolWait(*((PTP_WAIT *)this + 93), *((HANDLE *)this + 90), nullptr);
    *((_BYTE *)this + 352) = 1;
  }
}


// ==================== 0x18001ccb0: ?IoOperation@VMBusUserModeTransportImpl@@QEAA?AV?$optional@U?$pair@IK@std@@@std@@W4JobType@IVMBusTransport@@V?$span@W4byte@gsl@@$0?0@gsl@@PEAU_OVERLAPPED@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VMBusUserModeTransportImpl::IoOperation(PSRWLOCK SRWLock, __int64 a2, int a3, __m128i *a4, void *a5)
{
  __m128i v8; // xmm6
  const char *v9; // r9
  const char *v11; // r9
  void *v12; // rsi
  void *v13; // xmm6_8
  int v14; // eax
  int v16; // ecx
  void *v18; // [rsp+30h] [rbp-108h]
  int v19; // [rsp+38h] [rbp-100h]
  _QWORD v21[8]; // [rsp+68h] [rbp-D0h] BYREF
  _QWORD v22[8]; // [rsp+A8h] [rbp-90h] BYREF
  PSRWLOCK v23; // [rsp+E8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+0h]

  v8 = *a4;
  AcquireSRWLockExclusive(SRWLock);
  v23 = SRWLock;
  switch ( a3 )
  {
    case 0:
      if ( SRWLock[3].Ptr != nullptr )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1A4,
          (__int64)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
          v9);
      if ( BYTE2(SRWLock[44].Ptr) == 0 )
      {
        *(_QWORD *)a2 = 0x6D00000000LL;
        goto LABEL_10;
      }
      VMBusUserModeTransportImpl::TryRead((VMBusUserModeTransportImpl *)SRWLock);
      v14 = v19;
      if ( (_BYTE)v19 == 0 )
      {
        *(__m128i *)&SRWLock[1].Ptr = v8;
        SRWLock[3].Ptr = a5;
        goto LABEL_22;
      }
LABEL_15:
      *(_QWORD *)a2 = v18;
      *(_DWORD *)(a2 + 8) = v14;
      goto LABEL_23;
    case 1:
      if ( SRWLock[6].Ptr != nullptr )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1B4,
          (__int64)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
          v9);
      if ( BYTE2(SRWLock[44].Ptr) == 0 )
      {
        *(_QWORD *)a2 = 0xE800000000LL;
LABEL_10:
        *(_BYTE *)(a2 + 8) = 1;
LABEL_23:
        ReleaseSRWLockExclusive(SRWLock);
        return a2;
      }
      v12 = (void *)v8.m128i_i64[0];
      if ( v8.m128i_i64[0] == -1
        || (v13 = (void *)_mm_srli_si128(v8, 8).m128i_u64[0], v18 = v12, v13 == nullptr) && v12 != nullptr )
      {
        gsl::details::terminate(retaddr);
      }
      VMBusUserModeTransportImpl::TryWrite((VMBusUserModeTransportImpl *)SRWLock);
      v14 = (int)v13;
      if ( (_BYTE)v13 == 0 )
      {
        SRWLock[4].Ptr = v12;
        SRWLock[5].Ptr = v13;
        SRWLock[6].Ptr = a5;
        goto LABEL_22;
      }
      goto LABEL_15;
    case 2:
      if ( SRWLock[9].Ptr != nullptr )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1C4,
          (__int64)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
          v9);
      if ( BYTE2(SRWLock[44].Ptr) != 0 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x1C5,
          (__int64)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
          v9);
      try
      {
        v21[0] = &std::_Func_impl_no_alloc<<lambda_dbbed1ab1f078589af387ec62aef3fc5>,void,>::`vftable';
        v21[1] = SRWLock;
        v21[7] = v21;
        v22[0] = &std::_Func_impl_no_alloc<<lambda_c2baa6c6f2465f471839e66996a1b73e>,void,bool>::`vftable';
        v22[1] = SRWLock;
        v22[7] = v22;
        VMBus::Channel::Open(&SRWLock[51], v22, v21);
        *(__m128i *)&SRWLock[7].Ptr = v8;
        SRWLock[9].Ptr = a5;
      }
      catch ( ... )
      {
        v16 = wil::details::in1diag3::Log_CaughtException(
                retaddr,
                (void *)0x1CF,
                (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
                v11);
        if ( (v16 & 0x1FFF0000) == 0x70000 )
          v16 = (unsigned __int16)v16;
        LODWORD(v23) = 0;
        HIDWORD(v23) = v16;
        *(_QWORD *)a2 = v23;
        *(_BYTE *)(a2 + 8) = 1;
        ReleaseSRWLockExclusive(SRWLock);
        return a2;
      }
LABEL_22:
      *(_BYTE *)(a2 + 8) = 0;
      if ( SRWLock != nullptr )
        goto LABEL_23;
      return a2;
    default:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x1D6,
        (__int64)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
        v9);
  }
}


// ==================== 0x18001cf8c: ?Poll@VMBusUserModeTransportImpl@@AEAAX_N@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBusUserModeTransportImpl::Poll(PSRWLOCK SRWLock, char a2)
{
  char v4; // di
  PSRWLOCK v5; // rcx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int64 v8; // rdi
  gsl::details *Ptr; // rcx
  __int64 v10; // rax
  _QWORD v11[3]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v12[3]; // [rsp+68h] [rbp+1Fh] BYREF

  memset(v11, 0, sizeof(v11));
  memset(v12, 0, sizeof(v12));
  AcquireSRWLockExclusive(SRWLock);
  if ( a2 != 0 )
    LOBYTE(SRWLock[44].Ptr) = 0;
  v4 = BYTE1(SRWLock[44].Ptr);
  BYTE1(SRWLock[44].Ptr) = 0;
  if ( SRWLock[3].Ptr != nullptr )
  {
    v5 = SRWLock;
    if ( v4 != 0 )
    {
      v6 = 0x3E300000000LL;
LABEL_8:
      qmemcpy(v11, &v5[1], sizeof(v11));
      v5[1].Ptr = nullptr;
      v5[2].Ptr = nullptr;
      v5[3].Ptr = nullptr;
      goto LABEL_10;
    }
    v7 = VMBusUserModeTransportImpl::TryRead((VMBusUserModeTransportImpl *)SRWLock);
    if ( *(_BYTE *)(v7 + 8) != 0 )
    {
      v6 = *(_QWORD *)v7;
      v5 = SRWLock;
      goto LABEL_8;
    }
  }
  v6 = (__int64)SRWLock;
LABEL_10:
  if ( SRWLock[6].Ptr != nullptr )
  {
    if ( v4 != 0 )
    {
      v8 = 0x3E300000000LL;
LABEL_18:
      qmemcpy(v12, &SRWLock[4], sizeof(v12));
      SRWLock[4].Ptr = nullptr;
      SRWLock[5].Ptr = nullptr;
      SRWLock[6].Ptr = nullptr;
      goto LABEL_20;
    }
    Ptr = (gsl::details *)SRWLock[4].Ptr;
    if ( Ptr == (gsl::details *)-1LL || SRWLock[5].Ptr == nullptr && Ptr != nullptr )
      gsl::details::terminate(Ptr);
    v10 = VMBusUserModeTransportImpl::TryWrite((VMBusUserModeTransportImpl *)SRWLock);
    if ( *(_BYTE *)(v10 + 8) != 0 )
    {
      v8 = *(_QWORD *)v10;
      goto LABEL_18;
    }
  }
  v8 = (__int64)SRWLock;
LABEL_20:
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v11[2] != 0 )
    VMBusUserModeTransportImpl::CompleteJob((__int64)SRWLock, (__int64)v11, v6);
  if ( v12[2] != 0 )
    VMBusUserModeTransportImpl::CompleteJob((__int64)SRWLock, (__int64)v12, v8);
}


// ==================== 0x18001d170: ?PollWorkCallback@VMBusUserModeTransportImpl@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z ====================
void __fastcall VMBusUserModeTransportImpl::PollWorkCallback(
        PTP_CALLBACK_INSTANCE Instance,
        RTL_SRWLOCK *Context,
        PTP_WORK Work)
{
  VMBusUserModeTransportImpl::Poll(Context, 0);
}


// ==================== 0x18001d180: ?RdmaFile@VMBusUserModeTransportImpl@@QEAAIPEAXI_KI1_N@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall VMBusUserModeTransportImpl::RdmaFile(
        RTL_SRWLOCK *this,
        void *a2,
        unsigned int a3,
        const struct VMBus::GuestMemoryRangeView *a4,
        unsigned int a5,
        void *a6,
        bool a7)
{
  RTL_SRWLOCK *v11; // rsi
  _QWORD *Ptr; // rcx
  __int64 *v13; // rax
  _QWORD *v14; // rbx
  bool v15; // al
  __int16 *v17; // rbx
  HANDLE Event; // rsi
  const char *v19; // r9
  gsl::details *v20; // rcx
  __int64 v21; // rax
  HANDLE *v22; // rdi
  __int16 *v23; // r8
  char v24; // dl
  __int64 v25; // rax
  const char *v26; // r9
  DWORD LastError; // eax
  DWORD v28; // edi
  __int64 v29; // r8
  unsigned __int64 v31; // [rsp+20h] [rbp-A1h]
  _OVERLAPPED *v32; // [rsp+38h] [rbp-89h]
  __int16 v33; // [rsp+40h] [rbp-81h] BYREF
  char v34; // [rsp+42h] [rbp-7Fh]
  char v35; // [rsp+43h] [rbp-7Eh]
  int v36; // [rsp+44h] [rbp-7Dh]
  __int64 v37; // [rsp+48h] [rbp-79h]
  gsl::details *v38; // [rsp+50h] [rbp-71h]
  __int16 v39; // [rsp+58h] [rbp-69h] BYREF
  char v40; // [rsp+5Ah] [rbp-67h]
  char v41; // [rsp+5Bh] [rbp-66h]
  int v42; // [rsp+5Ch] [rbp-65h]
  __int64 v43; // [rsp+60h] [rbp-61h]
  gsl::details *v44; // [rsp+68h] [rbp-59h]
  __int64 *v45; // [rsp+70h] [rbp-51h]
  int v46; // [rsp+7Ch] [rbp-45h]
  _QWORD *v47; // [rsp+80h] [rbp-41h]
  DWORD NumberOfBytesTransferred; // [rsp+88h] [rbp-39h] BYREF
  HANDLE hObject; // [rsp+90h] [rbp-31h] BYREF
  struct _OVERLAPPED Overlapped; // [rsp+98h] [rbp-29h] BYREF
  RTL_SRWLOCK *v51; // [rsp+B8h] [rbp-9h]
  __int16 *v52; // [rsp+C0h] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v11 = this + 45;
  AcquireSRWLockShared(this + 45);
  v51 = v11;
  Ptr = v11[2].Ptr;
  v13 = (__int64 *)Ptr[1];
  v45 = v13;
  v46 = 0;
  v14 = Ptr;
  v47 = Ptr;
  while ( *((_BYTE *)v13 + 25) == 0 )
  {
    if ( *((_DWORD *)v13 + 8) >= a3 )
    {
      v14 = v13;
      v47 = v13;
      v13 = (__int64 *)*v13;
    }
    else
    {
      v13 = (__int64 *)v13[2];
    }
  }
  if ( *((_BYTE *)v14 + 25) != 0 || a3 < *((_DWORD *)v14 + 8) )
  {
    v14 = Ptr;
    v15 = true;
  }
  else
  {
    v15 = v14 == Ptr;
  }
  if ( v15 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDC,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v31);
  if ( !a7 && *((_BYTE *)v14 + 42) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xDD,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070005LL,
      v31);
  _InterlockedIncrement64(v14 + 9);
  v17 = (__int16 *)(v14 + 5);
  v52 = v17;
  if ( v11 != nullptr )
    ReleaseSRWLockShared(v11);
  hObject = nullptr;
  Event = CreateEventExW(nullptr, nullptr, 0, 0x1F0003u);
  if ( Event == nullptr )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x1C88,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\result_macros.h",
      v19);
  GetLastError();
  ?reset_?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAAXPEAX_Z(
    &hObject,
    Event);
  NumberOfBytesTransferred = 0;
  Overlapped.Internal = 0;
  Overlapped.InternalHigh = 0;
  Overlapped.hEvent = nullptr;
  Overlapped.Pointer = a6;
  v20 = *((gsl::details **)v17 + 1);
  if ( a7 )
  {
    v33 = *v17;
    v34 = *((_BYTE *)v17 + 2);
    v35 = 0;
    v36 = *((_DWORD *)v17 + 1);
    v21 = (__int64)(*((_QWORD *)v17 + 2) - (_QWORD)v20) >> 3;
    v37 = v21;
    if ( v21 != -1 )
    {
      v38 = v20;
      if ( v20 != nullptr || v21 == 0 )
      {
        v22 = (HANDLE *)(this + 50);
        LOBYTE(v32) = 1;
        v23 = &v33;
        goto LABEL_30;
      }
    }
LABEL_41:
    gsl::details::terminate(v20);
  }
  v39 = *v17;
  v24 = *((_BYTE *)v17 + 2);
  v40 = v24;
  v41 = 0;
  v42 = *((_DWORD *)v17 + 1);
  v25 = (__int64)(*((_QWORD *)v17 + 2) - (_QWORD)v20) >> 3;
  v43 = v25;
  if ( v25 == -1 )
    goto LABEL_41;
  v44 = v20;
  if ( v20 == nullptr && v25 != 0 )
    goto LABEL_41;
  v22 = (HANDLE *)(this + 50);
  if ( v24 != 0 )
  {
    LOBYTE(v32) = 0;
    v23 = &v39;
LABEL_30:
    LODWORD(v31) = a5;
    if ( (unsigned int)VMBus::RdmaIo(
                         *v22,
                         a2,
                         v23,
                         a4,
                         v31,
                         (unsigned int)&NumberOfBytesTransferred,
                         (unsigned int *)&Overlapped,
                         v32,
                         v33) != 0 )
      goto LABEL_36;
    goto LABEL_31;
  }
  SetLastError(5u);
LABEL_31:
  LastError = GetLastError();
  if ( LastError == 997 )
  {
    if ( GetOverlappedResult(*v22, &Overlapped, &NumberOfBytesTransferred, true) )
      LastError = 0;
    else
      LastError = GetLastError();
  }
  if ( LastError != 0 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x20D,
      (__int64)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
      (const char *)LastError,
      v31);
LABEL_36:
  v28 = NumberOfBytesTransferred;
  if ( hObject != nullptr && !CloseHandle(hObject) )
    wil::details::in1diag3::_FailFast_GetLastError(retaddr, (void *)0x9DD, v29, v26);
  if ( *((_QWORD *)v17 + 4) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF8,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\VMBusUser.h",
      v26);
  _InterlockedDecrement64((volatile signed __int64 *)v17 + 4);
  return v28;
}


// ==================== 0x18001d4e8: ?Throw_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall __noreturn wil::details::in1diag3::Throw_NtStatus(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5)
{
  const char *v5; // [rsp+20h] [rbp-28h]
  void *v6; // [rsp+30h] [rbp-18h]
  int v7; // [rsp+38h] [rbp-10h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_NtStatus<0>(this, a2, a3, a4, v5, retaddr, v6, v7);
}


// ==================== 0x18001d508: ?TryRead@VMBusUserModeTransportImpl@@AEAA?AV?$optional@U?$pair@IK@std@@@std@@V?$span@W4byte@gsl@@$0?0@gsl@@@Z ====================
_QWORD *__fastcall VMBusUserModeTransportImpl::TryRead(VMBusUserModeTransportImpl *this, __int64 a2, __m128i *a3)
{
  int v6; // r15d
  size_t v7; // rbx
  char *v8; // r12
  int ReceiveBuffer; // eax
  const char *v10; // r9
  gsl::details *v11; // rcx
  int v12; // eax
  int v14; // eax
  _QWORD *v15; // rcx
  int v16; // [rsp+20h] [rbp-88h]
  __int64 v17; // [rsp+30h] [rbp-78h] BYREF
  char v18; // [rsp+38h] [rbp-70h]
  unsigned int v19; // [rsp+40h] [rbp-68h] BYREF
  int v20; // [rsp+44h] [rbp-64h] BYREF
  _QWORD *v21; // [rsp+48h] [rbp-60h]
  __m128i v22; // [rsp+50h] [rbp-58h] BYREF
  __int128 v23; // [rsp+60h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  try
  {
    v21 = (_QWORD *)a2;
    v6 = *((_DWORD *)this + 49);
    v20 = v6;
    LODWORD(v7) = 0;
    v8 = (char *)this + 128;
    if ( *((_BYTE *)this + 355) != 0 )
    {
      v17 = 0;
      v19 = 0;
      v23 = 0;
      ReceiveBuffer = PkGetReceiveBuffer(
                        (int)this + 128,
                        (unsigned int)&v20,
                        (unsigned int)&v17,
                        (unsigned int)&v19,
                        (__int64)&v23);
      if ( ReceiveBuffer != -1073741807 )
      {
        v11 = retaddr;
        if ( ReceiveBuffer < 0 )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x121,
            (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
            (const char *)(unsigned int)ReceiveBuffer,
            v16);
        if ( v17 == 0 && v19 != 0 )
          goto LABEL_26;
        if ( (_WORD)v23 != 6 || (unsigned __int64)(v11 = (gsl::details *)(8 * (unsigned int)WORD1(v23))) > v19 )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x126,
            (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
            (const char *)0xC0000102LL,
            v16);
        v7 = v19 - (_QWORD)v11;
        if ( v7 == -1 )
LABEL_26:
          gsl::details::terminate(v11);
        if ( v7 > a3->m128i_i64[0] )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x12C,
            (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
            (const char *)0xC0000023LL,
            v16);
        if ( v7 != 0 )
          memmove_0((void *)_mm_srli_si128(*a3, 8).m128i_i64[0], (char *)v11 + v17, v7);
      }
      if ( v20 == v6 )
        goto LABEL_19;
      v12 = PkCompleteRemoval(v8);
      if ( v12 < 0 )
        wil::details::in1diag3::Throw_NtStatus(
          retaddr,
          (void *)0x136,
          (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
          (const char *)(unsigned int)v12,
          v16);
      if ( v12 != 532 )
        goto LABEL_19;
    }
    else
    {
      v22 = *a3;
      *(_QWORD *)&v23 = 1;
      *((_QWORD *)&v23 + 1) = &v22;
      VMBus::ReadPipe<0>(
        &v17,
        (char *)this + 128,
        ((unsigned __int64)this + 360) & -(__int64)(*((_BYTE *)this + 356) != 0),
        &v23);
      LODWORD(v7) = v17;
      if ( v18 == 0 )
      {
LABEL_19:
        if ( (_DWORD)v7 != 0 )
        {
          v17 = (unsigned int)v7;
          *(_QWORD *)a2 = (unsigned int)v7;
          *(_BYTE *)(a2 + 8) = 1;
        }
        else
        {
          VMBusUserModeTransportImpl::EnableInterrupts(this);
          *(_BYTE *)(a2 + 8) = 0;
        }
        return (_QWORD *)a2;
      }
    }
    VMBus::Channel::SendInterrupt((VMBusUserModeTransportImpl *)((char *)this + 408));
    goto LABEL_19;
  }
  catch ( ... )
  {
    v14 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x153,
            (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
            v10);
    if ( (v14 & 0x1FFF0000) == 0x70000 )
      v14 = (unsigned __int16)v14;
    LODWORD(v17) = 0;
    HIDWORD(v17) = v14;
    v15 = v21;
    *v21 = v17;
    *((_BYTE *)v15 + 8) = 1;
    return v21;
  }
}


// ==================== 0x18001d76c: ?TryWrite@VMBusUserModeTransportImpl@@AEAA?AV?$optional@U?$pair@IK@std@@@std@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall VMBusUserModeTransportImpl::TryWrite(VMBusUserModeTransportImpl *this, __int64 a2, __int64 *a3)
{
  unsigned int v5; // ebx
  char *v6; // rcx
  __int64 v7; // r14
  int v8; // eax
  const char *v9; // r9
  char v10; // al
  __int64 v11; // rax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-38h]
  __m128i v15[2]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  __int64 v17; // [rsp+60h] [rbp+8h]

  try
  {
    v5 = 0;
    v6 = (char *)this + 128;
    if ( *((_BYTE *)this + 355) != 0 )
    {
      v7 = *a3;
      v8 = PkSendPacketSimple(v6, a3[1], (unsigned int)*a3);
      if ( v8 == -2147483643 )
      {
LABEL_11:
        if ( v5 != 0 )
        {
          *(_QWORD *)a2 = v5;
          *(_BYTE *)(a2 + 8) = 1;
        }
        else
        {
          VMBusUserModeTransportImpl::EnableInterrupts(this);
          *(_BYTE *)(a2 + 8) = 0;
        }
        return a2;
      }
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_NtStatus(
          retaddr,
          (void *)0x167,
          (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
          (const char *)(unsigned int)v8,
          v14);
      v5 = v7;
      v10 = v8 == 532;
    }
    else
    {
      v15[0] = *(__m128i *)a3;
      v11 = VMBus::WritePipeMessage(v6, v15);
      v5 = v11;
      if ( (_DWORD)v11 == 0 )
      {
        VMBusUserModeTransportImpl::EnableInterrupts(this);
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      v10 = BYTE4(v11);
    }
    if ( v10 != 0 )
      VMBus::Channel::SendInterrupt((VMBusUserModeTransportImpl *)((char *)this + 408));
    goto LABEL_11;
  }
  catch ( ... )
  {
    v13 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x18C,
            (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
            v9);
    if ( (v13 & 0x1FFF0000) == 0x70000 )
      v13 = (unsigned __int16)v13;
    LODWORD(v17) = 0;
    HIDWORD(v17) = v13;
    *(_QWORD *)a2 = v17;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
}


// ==================== 0x18001d868: ?WIN32_FROM_HRESULT@@YAKJ@Z ====================
__int64 __fastcall WIN32_FROM_HRESULT(unsigned int a1)
{
  __int64 result; // rax

  result = (unsigned __int16)a1;
  if ( (a1 & 0x1FFF0000) != 0x70000 )
    return a1;
  return result;
}


// ==================== 0x18001dad0: ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z ====================
void __fastcall wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        RTL_SRWLOCK **this,
        _RTL_SRWLOCK *a2)
{
  RTL_SRWLOCK *v2; // rsi
  DWORD LastError; // ebx

  v2 = *this;
  if ( *this != nullptr )
  {
    LastError = GetLastError();
    ReleaseSRWLockExclusive(v2);
    SetLastError(LastError);
  }
  *this = a2;
}


// ==================== 0x18001db3c: ??$ReportFailure_HrMsg@$0A@@details@wil@@YAXPEAXIPEBD110J1PEAD@Z ====================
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


// ==================== 0x18001dbb4: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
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
  const char *v14; // [rsp+20h] [rbp-1058h]
  const unsigned __int16 *v15; // [rsp+40h] [rbp-1038h]
  wil::details::ReportFailureOptions v16; // [rsp+48h] [rbp-1030h]
  _BYTE v17[4136]; // [rsp+50h] [rbp-1028h] BYREF

  v12 = (unsigned int)a2;
  wil::details::PrintLoggingMessage((wil::details *)v17, a2, (__int64)a8, a9);
  wil::details::ReportFailure_Base<0,0>(
    this,
    (void *)v12,
    a3,
    v13,
    v14,
    a6,
    a7,
    (const struct wil::details::ResultStatus *)v17,
    v15,
    v16);
}


// ==================== 0x18001dc24: `anonymous namespace'::UnpackVmHandleWrapper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > > ====================
_QWORD *__fastcall `anonymous namespace'::UnpackVmHandleWrapper<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__cdecl*)(void *),&CloseHandle> > > >(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a1 = -1;
  if ( *(_DWORD *)a2 >= 2u && *(_DWORD *)a2 != 3 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x48,
      (__int64)"onecore\\vm\\common\\vmhandlebroker\\utils\\vmhandlebrokerutils.cpp",
      a4);
  *a1 = *(_QWORD *)(a2 + 8);
  return a1;
}


// ==================== 0x18001dc74: ?PutHandle@VmHandleBrokerUtils@@YAXPEAUIVmHandleBrokerServices@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4__MIDL___MIDL_itf_ivmhandlebrokeritfs_0000_0000_0001@@PEAX@Z ====================
void __fastcall VmHandleBrokerUtils::PutHandle(
        VmHandleBrokerUtils *this,
        struct IVmHandleBrokerServices *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        __int64 a4)
{
  __int64 (__fastcall *v4)(VmHandleBrokerUtils *, __int128 *, const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *); // rax
  int v5; // eax
  int v6[4]; // [rsp+20h] [rbp-48h]
  __int128 v7; // [rsp+40h] [rbp-28h] BYREF
  __int64 v8; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *(_QWORD *)&v6[2] = 0;
  if ( *((_QWORD *)a2 + 3) > 7u )
    a2 = *(struct IVmHandleBrokerServices **)a2;
  v4 = *(__int64 (__fastcall **)(VmHandleBrokerUtils *, __int128 *, const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *))(*(_QWORD *)this + 32LL);
  *(_QWORD *)v6 = a2;
  v8 = a4;
  v7 = *(_OWORD *)v6;
  v5 = v4(this, &v7, a3);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x115,
      (__int64)"onecore\\vm\\common\\vmhandlebroker\\utils\\vmhandlebrokerutils.cpp",
      (const char *)(unsigned int)v5,
      v6[0]);
}


// ==================== 0x18001dce8: PkCompleteInsertion ====================
__int64 __fastcall PkCompleteInsertion(__int64 a1, int a2)
{
  int v2; // r10d
  _DWORD *v3; // rax
  unsigned int v4; // r8d
  int v5; // r9d
  unsigned int v6; // edx
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD **)a1;
  v4 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 128) = a2;
  *v3 = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v5 = v3[2];
  v6 = v3[1];
  if ( v6 >= v4 || (v6 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 132) = v6;
  if ( v2 == v6 )
  {
    if ( v5 == 0 )
      return 532;
    ++**(_QWORD **)(a1 + 152);
  }
  return 0;
}


// ==================== 0x18001dd48: PkCompleteRemoval ====================
__int64 __fastcall PkCompleteRemoval(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rdi
  unsigned int v4; // r11d
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // r8d
  unsigned int v9; // r10d
  unsigned int v10; // ecx
  unsigned int v11; // eax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v2 = *(unsigned int **)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 40);
  if ( *v2 == (unsigned __int64)a2
    && (unsigned int)(*(_DWORD *)(a1 + 72) + *(_DWORD *)(a1 + 140) - *(_DWORD *)(a1 + 76)) < 0x40 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 72));
  }
  v6 = *(_DWORD *)(a1 + 68);
  v7 = 0;
  *(_DWORD *)(a1 + 68) = a2;
  v2[1] = a2;
  _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  v8 = *v2;
  v9 = v2[3] & 0xFFFFFFF8;
  if ( *v2 >= v4 || (v8 & 7) != 0 )
    return 3221225730LL;
  *(_DWORD *)(a1 + 64) = v8;
  if ( v9 != 0 )
  {
    v10 = v6 - v8 - 8;
    if ( v10 >= v4 )
      v10 += v4;
    v11 = a2 - v8 - 8;
    if ( v11 >= v4 )
      v11 += v4;
    if ( v11 >= v9 && v10 < v9 )
      return 532;
  }
  if ( a2 == v8 )
    return 531;
  return v7;
}


// ==================== 0x18001de0c: PkGetReceiveBuffer ====================
__int64 __fastcall PkGetReceiveBuffer(__int64 a1, _DWORD *a2, __int128 **a3, unsigned int *a4, _OWORD *a5)
{
  __int64 v5; // rbx
  unsigned int v7; // r10d
  unsigned int v9; // r11d
  unsigned int v11; // r10d
  __int128 *v12; // r8
  __int128 v13; // xmm0
  unsigned int v14; // ecx
  unsigned int v15; // r9d
  int v16; // eax

  v5 = (unsigned int)*a2;
  v7 = *(_DWORD *)(a1 + 64);
  v9 = *(_DWORD *)(a1 + 40);
  if ( v7 == (_DWORD)v5 )
  {
    v7 = **(_DWORD **)(a1 + 24);
    if ( v7 >= v9 || (v7 & 7) != 0 )
      return 3221225730LL;
    *(_DWORD *)(a1 + 64) = v7;
    if ( v7 == (_DWORD)v5 )
      return 3221225489LL;
  }
  v11 = v7 - v5;
  v12 = (__int128 *)(*(_QWORD *)(a1 + 32) + v5);
  v13 = *v12;
  v14 = 8 * (unsigned __int16)WORD2(*(_QWORD *)v12);
  v15 = v14 + 8;
  if ( v14 < 0x10 )
    return 3221225730LL;
  if ( v11 >= v9 )
    v11 += v9;
  if ( v15 > v11 )
    return 3221225730LL;
  *a3 = v12;
  *a4 = v14;
  v16 = v15 + v5 - v9;
  if ( v15 + (unsigned int)v5 < v9 )
    v16 = v15 + v5;
  *a2 = v16;
  *a5 = v13;
  return 0;
}


// ==================== 0x18001dec8: PkGetSendBufferEx ====================
__int64 __fastcall PkGetSendBufferEx(__int64 *a1, unsigned int a2, int a3, _QWORD *a4, _DWORD *a5)
{
  unsigned int v5; // r11d
  unsigned int v6; // ebp
  const void *v7; // rsi
  unsigned int v11; // ebx
  unsigned int v12; // edx
  unsigned int v13; // r8d
  __int64 v14; // r9
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // eax
  unsigned int v18; // ecx
  unsigned int v19; // edx
  signed __int32 v21; // [rsp+0h] [rbp-8h] BYREF

  v5 = *((_DWORD *)a1 + 4);
  v6 = (a3 + 7) & 0xFFFFFFF8;
  v7 = (const void *)(a1[1] + a2);
  v11 = v6 + 8;
  _m_prefetchw(v7);
  v12 = *((_DWORD *)a1 + 33) - a2 - 8;
  if ( v12 >= v5 )
    v12 += v5;
  v13 = 0;
  if ( v12 >= v11 )
    goto LABEL_25;
  v14 = *a1;
  v15 = *(_DWORD *)(*a1 + 4);
  if ( v15 >= v5 || (v15 & 7) != 0 )
    return (unsigned int)-1073741566;
  *((_DWORD *)a1 + 33) = v15;
  v12 = v15 - a2 - 8;
  if ( v12 >= v5 )
    v12 += v5;
  if ( v12 >= v11 )
    goto LABEL_25;
  if ( v11 < v5 )
  {
    if ( *((_DWORD *)a1 + 34) == 0
      && (unsigned int)(*((_DWORD *)a1 + 18) + *((_DWORD *)a1 + 35) - *((_DWORD *)a1 + 19)) < 0x40 )
    {
      _InterlockedIncrement((volatile signed __int32 *)a1 + 35);
    }
    v16 = a2 - *((_DWORD *)a1 + 32);
    if ( v16 >= v5 )
      v16 += v5;
    v17 = v5 - 8;
    v18 = v11 + v16;
    if ( v18 < v5 )
      v17 = v18;
    *(_DWORD *)(v14 + 12) = v17;
    *((_DWORD *)a1 + 34) = v6;
    _InterlockedOr(&v21, 0);
    v19 = *(_DWORD *)(v14 + 4);
    if ( v19 < v5 && (v19 & 7) == 0 )
    {
      *((_DWORD *)a1 + 33) = v19;
      v12 = v19 - a2 - 8;
      if ( v12 >= v5 )
        v12 += v5;
      if ( v12 < v11 )
        return (unsigned int)-2147483643;
LABEL_25:
      *a4 = v7;
      *a5 = v12 - 8;
      return v13;
    }
    return (unsigned int)-1073741566;
  }
  return (unsigned int)-1073741811;
}


// ==================== 0x18001e018: PkSendPacketSimple ====================
__int64 __fastcall PkSendPacketSimple(__int64 a1, const void *a2, unsigned int a3, __int64 a4, int a5)
{
  size_t v5; // rsi
  __int64 v8; // rbx
  __int64 result; // rax
  unsigned int v10; // ebp
  _DWORD *v11; // rcx
  int v12; // eax
  _DWORD *v13; // [rsp+68h] [rbp+20h] BYREF

  v5 = a3;
  v13 = nullptr;
  a5 = 0;
  v8 = a3 + 16;
  if ( (unsigned int)v8 > 0x7FFF8 )
    return 3221225485LL;
  v10 = *(_DWORD *)(a1 + 128);
  result = PkGetSendBufferEx((__int64 *)a1, v10, v8, &v13, &a5);
  if ( (int)result >= 0 )
  {
    v11 = v13;
    *v13 = 131078;
    v11[1] = (unsigned __int16)((unsigned __int64)(v8 + 7) >> 3);
    *((_QWORD *)v11 + 1) = 0;
    memcpy_0(v11 + 4, a2, v5);
    v12 = PkWritePacketFooter(a1, v10, (unsigned int)v8);
    return PkCompleteInsertion(a1, v12);
  }
  return result;
}


// ==================== 0x18001e0e8: PkWritePacketFooter ====================
__int64 __fastcall PkWritePacketFooter(__int64 *a1, int a2, unsigned int a3)
{
  unsigned int v3; // edi
  unsigned int v5; // r11d
  char v6; // cl
  _QWORD *v7; // r8
  __int64 v8; // r8
  __int64 v9; // rax
  __int64 result; // rax
  __int64 v11; // [rsp+8h] [rbp+8h]

  v3 = *((_DWORD *)a1 + 4);
  v5 = a3;
  v6 = a3 & 7;
  if ( (a3 & 7) != 0 )
  {
    v7 = (_QWORD *)(a1[1] + a2 + (a3 & 0xFFFFFFF8));
    *v7 &= (1LL << (8 * v6)) - 1;
    v5 = (v5 + 7) & 0xFFFFFFF8;
  }
  LODWORD(v11) = 0;
  v8 = a2 + v5;
  HIDWORD(v11) = a2;
  *(_QWORD *)(v8 + a1[1]) = v11;
  if ( *((_DWORD *)a1 + 34) != 0 )
  {
    v9 = *a1;
    *((_DWORD *)a1 + 34) = 0;
    *(_DWORD *)(v9 + 12) = 0;
  }
  result = (_DWORD)v8 + 8 - v3;
  if ( (int)v8 + 8 < v3 )
    return (unsigned int)(v8 + 8);
  return result;
}


// ==================== 0x18001e184: ??$ReportFailure_NtStatusMsg@$0A@@details@wil@@YAJPEAXIPEBD110J1PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_NtStatusMsg<0>(
        wil::details *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        const char *a5,
        char *a6,
        struct wil::details::ResultStatus *a7,
        struct wil::details::ResultStatus *a8,
        char *a9,
        char *a10)
{
  unsigned int v10; // edi
  _DWORD *v13; // rax
  __int64 v14; // xmm0_8
  const char *v15; // r9
  const char *v16; // [rsp+20h] [rbp-58h]
  char *v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+50h] [rbp-28h] BYREF
  int v19; // [rsp+58h] [rbp-20h]
  _DWORD v20[6]; // [rsp+60h] [rbp-18h] BYREF

  v10 = (unsigned int)a2;
  v13 = wil::details::ResultStatus::FromStatus(v20, (unsigned int)a7);
  v14 = *(_QWORD *)v13;
  v19 = v13[2];
  v18 = v14;
  wil::details::ReportFailure_Msg<0>(this, (unsigned __int16 *)v10, a3, v15, v16, a6, &v18, a8, a9, v17);
}


// ==================== 0x18001e204: ??$ReportFailure_Win32@$01@details@wil@@YAJPEAXIPEBD110K@Z ====================
__int64 __fastcall wil::details::ReportFailure_Win32<2>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        char *a6,
        wil::details *a7)
{
  unsigned int v7; // ebx
  const char *v8; // r8
  wil::details *v9; // r10
  _DWORD v11[6]; // [rsp+50h] [rbp-18h] BYREF

  v7 = (unsigned int)a7;
  if ( (int)a7 > 0 )
    v7 = (unsigned __int16)a7 | 0x80070000;
  v11[0] = v7;
  v11[1] = wil::details::HrToNtStatus((wil::details *)v7);
  v11[2] = (_DWORD)v8;
  wil::details::ReportFailure_Base<2,0>(
    v9,
    (void *)0x76,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
    nullptr,
    v8,
    a6,
    v11,
    (const struct wil::details::ResultStatus *)v8);
  return v7;
}


// ==================== 0x18001e7e0: ?CloseComplete@Channel@VMBus@@QEAAXXZ ====================
void __fastcall VMBus::Channel::CloseComplete(VMBus::Channel *this)
{
  const char *v1; // r9
  const char *v2; // r9
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *((_QWORD *)this + 26) = 0;
  *((_QWORD *)this + 27) = 0;
  *((_QWORD *)this + 28) = 0;
  *((_QWORD *)this + 29) = 0;
  *((_QWORD *)this + 30) = 0;
  *((_QWORD *)this + 31) = 0;
  *((_QWORD *)this + 32) = 0;
  *((_QWORD *)this + 33) = 0;
  v3 = 0;
  if ( !DeviceIoControl(*((HANDLE *)this + 36), 0x3EC040u, nullptr, 0, nullptr, 0, &v3, nullptr) )
  {
    try
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0xDA,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v1);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0xDC,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        v2);
    }
  }
}


// ==================== 0x18001e8a0: ?IoCallback@Channel@VMBus@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAX1K_KPEAU_TP_IO@@@Z ====================
void __fastcall VMBus::Channel::IoCallback(
        PTP_CALLBACK_INSTANCE Instance,
        VMBus::Channel *Context,
        _OVERLAPPED *Overlapped,
        ULONG IoResult)
{
  VMBus::Channel::IoComplete(Context, Overlapped, IoResult);
}


// ==================== 0x18001e8b8: ?IoComplete@Channel@VMBus@@AEAAXPEAU_OVERLAPPED@@K@Z ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
void __fastcall VMBus::Channel::IoComplete(VMBus::Channel *this, _OVERLAPPED *a2, unsigned int a3, const char *a4)
{
  VMBus::Channel *v5; // rdi
  VMBus::Channel *v6; // r15
  char v7; // si
  _OWORD *v8; // rax
  const char *v9; // r9
  __int128 v10; // xmm1
  __int128 v11; // xmm2
  __int128 v12; // xmm3
  __int64 v13; // r8
  VMBus::Channel *v14; // rcx
  __int64 v15; // rdx
  VMBus::Channel *v16; // rcx
  __int64 v17; // rdx
  const char *v18; // r9
  char *v19; // rdi
  char *v20; // rcx
  _BYTE *v21; // rdx
  char *v22; // rdi
  __int64 v23; // rdx
  char *v24; // rcx
  char *v25; // rcx
  _BYTE *v26; // rdx
  unsigned int v27; // [rsp+20h] [rbp-138h]
  char v29[64]; // [rsp+50h] [rbp-108h] BYREF
  char v30[16]; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-B8h] BYREF
  _BYTE v32[56]; // [rsp+B0h] [rbp-A8h] BYREF
  _BYTE *v33; // [rsp+E8h] [rbp-70h]
  _BYTE v34[56]; // [rsp+F0h] [rbp-68h] BYREF
  _BYTE *v35; // [rsp+128h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  v5 = this;
  v6 = this;
  if ( a3 != 0 )
  {
    if ( a3 != 995 )
      wil::details::in1diag3::Log_Win32(retaddr, a2, a3, (const char *)a3, v27);
    v7 = 0;
  }
  else
  {
    v7 = 1;
  }
  if ( a2 == (_OVERLAPPED *)((char *)v5 + 144) )
  {
    if ( v7 != 0 )
    {
      try
      {
        v31 = 0;
        VMBus::Channel::MapGpadl((_DWORD)v5, (unsigned int)&v31, *((_DWORD *)v5 + 32), (_DWORD)a4, *((_DWORD *)v5 + 33));
        v8 = (_OWORD *)VMBus::ParseRingBufferGpadl(v29, &v31, *((unsigned int *)v5 + 33));
        v10 = v8[1];
        v11 = v8[2];
        v12 = v8[3];
        *((_OWORD *)v5 + 13) = *v8;
        *((_OWORD *)v5 + 14) = v10;
        *((_OWORD *)v5 + 15) = v11;
        *((_OWORD *)v5 + 16) = v12;
      }
      catch ( ... )
      {
        wil::details::in1diag3::Log_CaughtException(
          retaddr,
          (void *)0x8B,
          (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
          v9);
        v7 = 0;
        v5 = this;
        v6 = this;
      }
    }
    v13 = 0;
    v33 = nullptr;
    v14 = *((VMBus::Channel **)v5 + 7);
    if ( v14 == nullptr )
      goto LABEL_14;
    if ( v14 == v5 )
    {
      v13 = (*(__int64 (__fastcall **)(VMBus::Channel *, _BYTE *, _QWORD))(*(_QWORD *)v14 + 8LL))(v14, v32, 0);
      v33 = (_BYTE *)v13;
      v16 = *((VMBus::Channel **)v5 + 7);
      if ( v16 == nullptr )
      {
LABEL_14:
        v30[0] = v7;
        if ( v13 == 0 )
          std::_Xbad_function_call();
        (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v13 + 16LL))(v13, v30);
        if ( v7 != 0 )
        {
          VMBus::Channel::OpenComplete(v5, 0);
          try
          {
            VMBus::Channel::StartWaitForAction(v5);
          }
          catch ( ... )
          {
            wil::details::in1diag3::Log_CaughtException(
              retaddr,
              (void *)0x9C,
              (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
              v18);
          }
        }
        else
        {
          v19 = (char *)v5 + 64;
          v20 = *((char **)v19 + 7);
          if ( v20 != nullptr )
          {
            LOBYTE(v17) = v20 != v19;
            (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v20 + 32LL))(v20, v17);
            *((_QWORD *)v19 + 7) = 0;
          }
        }
        if ( v33 != nullptr )
        {
          v21 = v32;
          LOBYTE(v21) = v33 != v32;
          (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v33 + 32LL))(v33, v21);
        }
        return;
      }
      LOBYTE(v15) = v16 != v6;
      (*(void (__fastcall **)(VMBus::Channel *, __int64, __int64))(*(_QWORD *)v16 + 32LL))(v16, v15, v13);
      v13 = (__int64)v33;
    }
    else
    {
      v13 = *((_QWORD *)v5 + 7);
      v33 = (_BYTE *)v13;
    }
    *((_QWORD *)v5 + 7) = 0;
    goto LABEL_14;
  }
  if ( a2 != (_OVERLAPPED *)((char *)v5 + 176) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xB4,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      a4);
  v22 = (char *)v5 + 64;
  v23 = 0;
  v35 = nullptr;
  v24 = *((char **)v22 + 7);
  if ( v24 != nullptr )
  {
    if ( v24 != v22 )
    {
      v23 = *((_QWORD *)v22 + 7);
      v35 = (_BYTE *)v23;
      goto LABEL_27;
    }
    v23 = (*(__int64 (__fastcall **)(char *, _BYTE *))(*(_QWORD *)v24 + 8LL))(v24, v34);
    v35 = (_BYTE *)v23;
    v25 = *((char **)v22 + 7);
    if ( v25 != nullptr )
    {
      LOBYTE(v23) = v25 != v22;
      (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v25 + 32LL))(v25, v23);
      v23 = (__int64)v35;
LABEL_27:
      *((_QWORD *)v22 + 7) = 0;
    }
  }
  if ( v23 == 0 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
  if ( v35 != nullptr )
  {
    v26 = v34;
    LOBYTE(v26) = v35 != v34;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v35 + 32LL))(v35, v26);
  }
}


// ==================== 0x18001ec34: ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z ====================
__int64 __fastcall wil::details::in1diag3::Log_Win32(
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
  wil::details::ReportFailure_Win32<2>(this, a2, a3, a4, v6, retaddr, v7);
  return v4;
}


// ==================== 0x18001ec60: ?MapGpadl@Channel@VMBus@@QEAA?AV?$span@W4byte@gsl@@$0?0@gsl@@III@Z ====================
_QWORD *__fastcall VMBus::Channel::MapGpadl(__int64 a1, _QWORD *a2, int a3, __int64 a4, int a5)
{
  void *v6; // rcx
  gsl::details *v7; // rcx
  const char *v8; // r9
  __int64 v9; // rdx
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  DWORD v12; // [rsp+50h] [rbp-20h] BYREF
  _DWORD InBuffer[4]; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v6 = *(void **)(a1 + 288);
  InBuffer[3] = 0;
  v12 = 0;
  InBuffer[2] = a5;
  InBuffer[0] = a3;
  InBuffer[1] = 2;
  v11 = 0;
  if ( !DeviceIoControl(v6, 0x3EC0C8u, InBuffer, 0x10u, &v11, 0x10u, &v12, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x100,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v8);
  v9 = *((_QWORD *)&v11 + 1);
  *a2 = *((_QWORD *)&v11 + 1);
  if ( v9 == -1 || (v7 = (gsl::details *)v11, a2[1] = v11, v7 == nullptr) && v9 != 0 )
    gsl::details::terminate(v7);
  return a2;
}


// ==================== 0x18001ed40: ?Open@Channel@VMBus@@QEAAXV?$function@$$A6AX_N@Z@std@@V?$function@$$A6AXXZ@4@@Z ====================
// Hidden C++ exception states: #wind=4
DWORD __fastcall VMBus::Channel::Open(__int64 a1, __int64 a2, __int64 a3)
{
  _BYTE *v6; // rcx
  __int64 (__fastcall ***v7)(_QWORD, _BYTE *); // r8
  _BYTE *v8; // r9
  _BYTE *v9; // r8
  _BYTE *v10; // rdx
  __int64 v11; // r9
  __int64 v12; // rdx
  __int64 v13; // r8
  _BYTE *v14; // rdx
  _BYTE *v15; // rdx
  __int64 v16; // rdi
  _BYTE *v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, _BYTE *); // r8
  _BYTE *v19; // r9
  _BYTE *v20; // r8
  _BYTE *v21; // rdx
  __int64 v22; // r9
  __int64 v23; // rdx
  __int64 v24; // r8
  _BYTE *v25; // rdx
  _BYTE *v26; // rdx
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *v27; // rdi
  DWORD result; // eax
  __int64 v29; // rdx
  DWORD v30; // ebx
  __int64 v31; // rcx
  __int64 v32; // rcx
  struct _TP_IO *v33; // rax
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-E0h]
  _BYTE v35[56]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE *v36; // [rsp+78h] [rbp-88h]
  _BYTE v37[56]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE *v38; // [rsp+B8h] [rbp-48h]
  __int64 v39; // [rsp+C0h] [rbp-40h]
  __int64 v40; // [rsp+C8h] [rbp-38h]
  _BYTE v41[56]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE *v42; // [rsp+108h] [rbp+8h]
  _BYTE v43[56]; // [rsp+110h] [rbp+10h] BYREF
  _BYTE *v44; // [rsp+148h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+188h] [rbp+88h]

  v39 = a2;
  v40 = a3;
  v6 = nullptr;
  v36 = nullptr;
  v7 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a2 + 56);
  if ( v7 != nullptr )
  {
    v6 = (_BYTE *)(**v7)(v7, v35);
    v36 = v6;
    v8 = v6;
  }
  else
  {
    v8 = nullptr;
  }
  if ( v8 != v35 && *(_QWORD *)(a1 + 56) != a1 )
  {
    v6 = *(_BYTE **)(a1 + 56);
    v36 = v6;
    *(_QWORD *)(a1 + 56) = v8;
    goto LABEL_26;
  }
  v9 = nullptr;
  v42 = nullptr;
  if ( v8 != nullptr )
  {
    if ( v8 == v35 )
    {
      v9 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v8 + 8LL))(v8, v41);
      v42 = v9;
      v6 = v36;
      if ( v36 == nullptr )
        goto LABEL_13;
      v10 = v35;
      LOBYTE(v10) = v36 != v35;
      (*(void (__fastcall **)(_BYTE *, _BYTE *, _BYTE *))(*(_QWORD *)v36 + 32LL))(v36, v10, v9);
      v9 = v42;
    }
    else
    {
      v9 = v8;
      v42 = v8;
    }
    v6 = nullptr;
    v36 = nullptr;
  }
LABEL_13:
  v11 = *(_QWORD *)(a1 + 56);
  if ( v11 == 0 )
    goto LABEL_20;
  v6 = *(_BYTE **)(a1 + 56);
  if ( v11 == a1 )
  {
    v6 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v11 + 8LL))(v6, v35);
    v36 = v6;
    v13 = *(_QWORD *)(a1 + 56);
    if ( v13 == 0 )
    {
      v9 = v42;
      goto LABEL_20;
    }
    LOBYTE(v12) = v13 != a1;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v13 + 32LL))(*(_QWORD *)(a1 + 56), v12);
    v6 = v36;
    v9 = v42;
  }
  else
  {
    v36 = *(_BYTE **)(a1 + 56);
  }
  *(_QWORD *)(a1 + 56) = 0;
LABEL_20:
  if ( v9 != nullptr )
  {
    if ( v9 == v41 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v9 + 8LL))(v9, a1);
      if ( v42 != nullptr )
      {
        v14 = v41;
        LOBYTE(v14) = v42 != v41;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v42 + 32LL))(v42, v14);
      }
      v6 = v36;
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v9;
    }
  }
LABEL_26:
  if ( v6 != nullptr )
  {
    v15 = v35;
    LOBYTE(v15) = v6 != v35;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, v15);
  }
  v16 = a1 + 64;
  v17 = nullptr;
  v38 = nullptr;
  v18 = *(__int64 (__fastcall ****)(_QWORD, _BYTE *))(a3 + 56);
  if ( v18 != nullptr )
  {
    v17 = (_BYTE *)(**v18)(*(_QWORD *)(a3 + 56), v37);
    v38 = v17;
    v19 = v17;
  }
  else
  {
    v19 = nullptr;
  }
  if ( v19 != v37 && *(_QWORD *)(a1 + 120) != v16 )
  {
    v17 = *(_BYTE **)(a1 + 120);
    v38 = v17;
    *(_QWORD *)(a1 + 120) = v19;
    goto LABEL_53;
  }
  v20 = nullptr;
  v44 = nullptr;
  if ( v19 != nullptr )
  {
    if ( v19 == v37 )
    {
      v20 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v19 + 8LL))(v19, v43);
      v44 = v20;
      v17 = v38;
      if ( v38 == nullptr )
        goto LABEL_40;
      v21 = v37;
      LOBYTE(v21) = v38 != v37;
      (*(void (__fastcall **)(_BYTE *, _BYTE *, _BYTE *))(*(_QWORD *)v38 + 32LL))(v38, v21, v20);
      v20 = v44;
    }
    else
    {
      v20 = v19;
      v44 = v19;
    }
    v17 = nullptr;
    v38 = nullptr;
  }
LABEL_40:
  v22 = *(_QWORD *)(a1 + 120);
  if ( v22 == 0 )
    goto LABEL_47;
  v17 = *(_BYTE **)(a1 + 120);
  if ( v22 == v16 )
  {
    v17 = (_BYTE *)(*(__int64 (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v22 + 8LL))(v17, v37);
    v38 = v17;
    v24 = *(_QWORD *)(a1 + 120);
    if ( v24 == 0 )
    {
      v20 = v44;
      goto LABEL_47;
    }
    LOBYTE(v23) = v24 != v16;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v24 + 32LL))(*(_QWORD *)(a1 + 120), v23);
    v17 = v38;
    v20 = v44;
  }
  else
  {
    v38 = *(_BYTE **)(a1 + 120);
  }
  *(_QWORD *)(a1 + 120) = 0;
LABEL_47:
  if ( v20 != nullptr )
  {
    if ( v20 == v43 )
    {
      *(_QWORD *)(a1 + 120) = (*(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v20 + 8LL))(v20, a1 + 64);
      if ( v44 != nullptr )
      {
        v25 = v43;
        LOBYTE(v25) = v44 != v43;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v44 + 32LL))(v44, v25);
      }
      v17 = v38;
    }
    else
    {
      *(_QWORD *)(a1 + 120) = v20;
    }
  }
LABEL_53:
  if ( v17 != nullptr )
  {
    v26 = v37;
    LOBYTE(v26) = v17 != v37;
    (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v17 + 32LL))(v17, v26);
  }
  v27 = (wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *)(a1 + 296);
  StartThreadpoolIo(*(PTP_IO *)(a1 + 296));
  result = DeviceIoControl(
             *(HANDLE *)(a1 + 288),
             0x3EC0C0u,
             nullptr,
             0,
             (LPVOID)(a1 + 128),
             0xCu,
             nullptr,
             (LPOVERLAPPED)(a1 + 144));
  if ( result == 0 )
  {
    result = GetLastError();
    v30 = result;
    if ( result != 997 )
    {
      v33 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::get(v27);
      CancelThreadpoolIo(v33);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x58,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        (const char *)v30,
        lpOutBuffer);
    }
  }
  v31 = *(_QWORD *)(a2 + 56);
  if ( v31 != 0 )
  {
    LOBYTE(v29) = v31 != a2;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 32LL))(v31, v29);
    *(_QWORD *)(a2 + 56) = 0;
  }
  v32 = *(_QWORD *)(a3 + 56);
  if ( v32 != 0 )
  {
    LOBYTE(v29) = v32 != a3;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v32 + 32LL))(v32, v29);
    *(_QWORD *)(a3 + 56) = 0;
  }
  return result;
}


// ==================== 0x18001f17c: ?OpenComplete@Channel@VMBus@@AEAAXJ@Z ====================
void __fastcall VMBus::Channel::OpenComplete(VMBus::Channel *this, int a2)
{
  void *v2; // rcx
  const char *v3; // r9
  DWORD v4; // [rsp+40h] [rbp-28h] BYREF
  int v5; // [rsp+48h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v2 = *((void **)this + 36);
  v4 = 0;
  v5 = a2;
  if ( !DeviceIoControl(v2, 0x3EC0C4u, &v5, 4u, nullptr, 0, &v4, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xD0,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v3);
}


// ==================== 0x18001f208: ?SendInterrupt@Channel@VMBus@@QEAAXXZ ====================
void __fastcall VMBus::Channel::SendInterrupt(VMBus::Channel *this)
{
  void *v1; // rcx
  const char *v2; // r9
  DWORD v3; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = *((void **)this + 36);
  v3 = 0;
  if ( !DeviceIoControl(v1, 0x3EC013u, nullptr, 0, nullptr, 0, &v3, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xEF,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
      v2);
}


// ==================== 0x18001f28c: ?StartWaitForAction@Channel@VMBus@@AEAAXXZ ====================
void __fastcall VMBus::Channel::StartWaitForAction(VMBus::Channel *this)
{
  wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *v1; // rdi
  DWORD LastError; // ebx
  struct _TP_IO *v4; // rax
  unsigned int lpOutBuffer; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = (VMBus::Channel *)((char *)this + 296);
  StartThreadpoolIo(*((PTP_IO *)this + 37));
  if ( !DeviceIoControl(
          *((HANDLE *)this + 36),
          0x3EC008u,
          nullptr,
          0,
          (char *)this + 140,
          4u,
          nullptr,
          (LPOVERLAPPED)((char *)this + 176)) )
  {
    LastError = GetLastError();
    if ( LastError != 997 )
    {
      v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::get(v1);
      CancelThreadpoolIo(v4);
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xC7,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
        (const char *)LastError,
        lpOutBuffer);
    }
  }
}


// ==================== 0x18001f350: ?Throw_IfNtStatusFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ ====================
__int64 wil::details::in1diag3::Throw_IfNtStatusFailedMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        int a5,
        const char *a6,
        ...)
{
  void *v7; // [rsp+20h] [rbp-38h]
  char *v8; // [rsp+38h] [rbp-20h]
  const char *retaddr; // [rsp+58h] [rbp+0h]

  if ( (int)a4 < 0 )
  {
    LODWORD(v7) = (_DWORD)a4;
    wil::details::in1diag3::_Throw_NtStatusMsg(this, a2, a3, retaddr, v7, a5, (const char *)&a6, v8);
  }
  return (unsigned int)a4;
}


// ==================== 0x18001f3b4: ?_Throw_NtStatusMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_NtStatusMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        char *a4,
        struct wil::details::ResultStatus *a5,
        char *a6,
        char *a7,
        char *a8)
{
  const char *v8; // [rsp+20h] [rbp-38h]
  struct wil::details::ResultStatus *v9; // [rsp+30h] [rbp-28h]
  char *v10; // [rsp+48h] [rbp-10h]

  LODWORD(v9) = (_DWORD)a5;
  wil::details::ReportFailure_NtStatusMsg<0>(
    this,
    a2,
    a3,
    a4,
    v8,
    a4,
    v9,
    (struct wil::details::ResultStatus *)a6,
    a7,
    v10);
}


// ==================== 0x18001f3f0: ?get@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_IO@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolIo@$00@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEBAPEAU_TP_IO@@XZ ====================
_TP_IO *__fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::get(
        wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *this)
{
  return *(_TP_IO **)this;
}


// ==================== 0x18001f3fc: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@_KV?$allocator@_K@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<unsigned __int64>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  __int64 v5; // r15
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rsi
  void *v10; // rax
  unsigned __int64 v11; // rdx
  char *v12; // rcx
  _QWORD *v13; // rbx
  std::allocator<unsigned __int64> *v14; // rcx
  char *v15; // rcx
  unsigned __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // [rsp+28h] [rbp-20h]

  if ( a2 > 0x1FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v5 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3;
  v6 = (__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3;
  v7 = v6 >> 1;
  if ( v6 > 0x1FFFFFFFFFFFFFFFLL - (v6 >> 1) )
    goto LABEL_20;
  v8 = v7 + v6;
  if ( v7 + v6 >= a2 )
  {
    v18 = v7 + v6;
    if ( v8 > 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_20;
  }
  else
  {
    v8 = a2;
    v18 = a2;
  }
  v9 = 8 * v8;
  if ( 8 * v8 < 0x1000 )
  {
    if ( v9 != 0 )
      v13 = operator new(8 * v8);
    else
      v13 = nullptr;
    goto LABEL_25;
  }
  if ( v9 + 39 < v9 )
LABEL_20:
    __scrt_throw_std_bad_array_new_length();
  v10 = operator new(v9 + 39);
  if ( v10 == nullptr )
    goto LABEL_19;
  v13 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v13 - 1) = v10;
LABEL_25:
  try
  {
    memset_0(&v13[v5], 0, 8 * (a2 - v5));
    memmove_0(v13, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned __int64>::deallocate(v14, v13, v18);
    throw;
  }
  v15 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v16 = (*((_QWORD *)this + 2) - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v16 < 0x1000 )
    {
LABEL_17:
      operator delete(v15);
      goto LABEL_18;
    }
    v11 = v16 + 39;
    v17 = *((char **)v15 - 1);
    v12 = (char *)(v15 - v17);
    if ( (unsigned __int64)(v12 - 8) <= 0x1F )
    {
      v15 = v17;
      goto LABEL_17;
    }
LABEL_19:
    _o__invalid_parameter_noinfo_noreturn(v12, v11);
    __debugbreak();
  }
LABEL_18:
  *(_QWORD *)this = v13;
  *((_QWORD *)this + 1) = &v13[a2];
  *((_QWORD *)this + 2) = &v13[v9 / 8];
}


// ==================== 0x18001f594: ?AddMapping@Rdma@VMBus@@AEAAXI$$QEAUGuestMemoryRange@2@@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall VMBus::Rdma::AddMapping(PSRWLOCK SRWLock, unsigned int a2, VMBus::GuestMemoryRange *a3)
{
  _QWORD *Ptr; // r14
  __int64 v7; // rax
  _QWORD *v8; // rcx
  char v9; // dl
  _DWORD *v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // [rsp+20h] [rbp-40h]
  __m128i v15; // [rsp+20h] [rbp-40h]
  __m128i v16; // [rsp+40h] [rbp-20h] BYREF
  PSRWLOCK v17; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  AcquireSRWLockExclusive(SRWLock);
  v17 = SRWLock;
  if ( SRWLock[3].Ptr >= (PVOID)LODWORD(SRWLock[4].Ptr) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBA,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v14);
  Ptr = SRWLock[2].Ptr;
  v7 = Ptr[1];
  v15 = (__m128i)(unsigned __int64)v7;
  v8 = Ptr;
  v9 = 1;
  while ( *(_BYTE *)(v7 + 25) == 0 )
  {
    v15.m128i_i64[0] = v7;
    if ( *(_DWORD *)(v7 + 32) >= a2 )
    {
      v15.m128i_i32[2] = 1;
      v8 = (_QWORD *)v7;
      v7 = *(_QWORD *)v7;
    }
    else
    {
      v15.m128i_i32[2] = 0;
      v7 = *(_QWORD *)(v7 + 16);
    }
  }
  if ( *((_BYTE *)v8 + 25) != 0 || a2 < *((_DWORD *)v8 + 8) )
  {
    if ( SRWLock[3].Ptr == (PVOID)0x333333333333333LL )
      std::_Throw_tree_length_error();
    v16 = (__m128i)(unsigned __int64)&SRWLock[2];
    v10 = operator new(0x50u);
    v10[8] = a2;
    *((_WORD *)v10 + 20) = *(_WORD *)a3;
    *((_BYTE *)v10 + 42) = *((_BYTE *)a3 + 2);
    v10[11] = *((_DWORD *)a3 + 1);
    v11 = *((_QWORD *)a3 + 3);
    *((_QWORD *)a3 + 3) = 0;
    v12 = *((_QWORD *)a3 + 2);
    *((_QWORD *)a3 + 2) = 0;
    v13 = *((_QWORD *)a3 + 1);
    *((_QWORD *)a3 + 1) = 0;
    *((_QWORD *)v10 + 6) = v13;
    *((_QWORD *)v10 + 7) = v12;
    *((_QWORD *)v10 + 8) = v11;
    *((_QWORD *)v10 + 9) = 0;
    *(_QWORD *)v10 = Ptr;
    *((_QWORD *)v10 + 1) = Ptr;
    *((_QWORD *)v10 + 2) = Ptr;
    *((_WORD *)v10 + 12) = 0;
    v16 = v15;
    std::_Tree_val<std::_Tree_simple_types<std::wstring>>::_Insert_node(&SRWLock[2].Ptr, (__int64)&v16, (__int64)v10);
    v9 = 0;
  }
  if ( v9 != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xBC,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v15.m128i_i32[0]);
  ReleaseSRWLockExclusive(SRWLock);
}


// ==================== 0x18001f750: ?AddMapping@Rdma@VMBus@@QEAAXI_NV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBus::Rdma::AddMapping(PSRWLOCK SRWLock, unsigned int a2, char a3, __m128i *a4)
{
  __m128i v7; // xmm1
  int Ptr_high; // edx
  unsigned __int64 v9; // r8
  gsl::details *v10; // xmm1_8
  int v11; // [rsp+20h] [rbp-68h]
  char v12; // [rsp+20h] [rbp-68h]
  _QWORD v13[3]; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v14[8]; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v15[24]; // [rsp+50h] [rbp-38h] BYREF
  __int128 v16; // [rsp+68h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v7 = *a4;
  Ptr_high = HIDWORD(SRWLock[4].Ptr);
  v16 = 0;
  v9 = v7.m128i_i64[0];
  if ( v7.m128i_i64[0] < 8uLL )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x9C,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v11);
  v10 = (gsl::details *)_mm_srli_si128(v7, 8).m128i_u64[0];
  if ( v10 == nullptr || (*(_QWORD *)&v16 = *(_QWORD *)v10, v9 < 8) )
    gsl::details::terminate(v10);
  v13[0] = v9 - 8;
  v13[1] = (char *)v10 + 8;
  v12 = a3;
  VMBus::ParseGuestMemoryRange(v14, DWORD1(v16), (unsigned int)v16, v13, v12, Ptr_high);
  VMBus::Rdma::AddMapping(SRWLock, a2, (VMBus::GuestMemoryRange *)v14);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)v15);
}


// ==================== 0x18001f870: ?OpenRdmaHandle@VMBus@@YA?AV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAX@Z ====================
// Hidden C++ exception states: #wind=1
PHANDLE __fastcall VMBus::OpenRdmaHandle(PHANDLE FileHandle, void *a2)
{
  NTSTATUS v3; // eax
  int v5; // [rsp+20h] [rbp-29h]
  struct _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v7[2]; // [rsp+70h] [rbp+27h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v7[1] = L"rdma";
  v7[0] = 524296;
  *(&ObjectAttributes.Length + 1) = 0;
  memset(&ObjectAttributes.Attributes + 1, 0, 20);
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = a2;
  ObjectAttributes.Attributes = 64;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v7;
  IoStatusBlock = 0;
  *FileHandle = nullptr;
  *FileHandle = (void *)-1LL;
  v3 = NtOpenFile(FileHandle, 0xC0000000, &ObjectAttributes, &IoStatusBlock, 0, 0x40u);
  if ( v3 < 0 )
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x26,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)(unsigned int)v3,
      v5);
  return FileHandle;
}


// ==================== 0x18001f964: ?ParseGuestMemoryRange@VMBus@@YA?AUGuestMemoryRange@1@IIV?$span@$$CBW4byte@gsl@@$0?0@gsl@@_NI@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VMBus::ParseGuestMemoryRange(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        size_t *a4,
        char a5,
        unsigned int a6)
{
  unsigned int v10; // eax
  char v11; // al
  const struct std::_Value_init_tag *v12; // r8
  __int64 v13; // rdx
  size_t v14; // rsi
  __int64 v15; // rbp
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  size_t v18; // rbx
  gsl::details *v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // rax
  const void *v22; // rdx
  int v24; // [rsp+20h] [rbp-68h]
  int v25; // [rsp+20h] [rbp-68h]
  char *v26; // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a2 > 0x1000 )
    goto LABEL_6;
  v10 = 0x7FFFFFFF - a2;
  if ( 0x7FFFFFFF - a2 >= a6 )
    v10 = a6;
  if ( a3 > v10 )
LABEL_6:
    v11 = 1;
  else
    v11 = 0;
  LODWORD(v26) = a2;
  LOBYTE(v24) = v11;
  wil::details::in1diag3::Throw_HrIfMsg(
    retaddr,
    (void *)0x88,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
    (const char *)0x80070057LL,
    v24,
    (bool)"o%x c%x lim%x",
    v26,
    a3,
    a6);
  v13 = (a3 + a2 + 4095) >> 12;
  v14 = (unsigned int)(8 * v13);
  if ( *a4 < v14 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8C,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v25);
  *(_BYTE *)(a1 + 2) = 0;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 16) = 0;
  *(_QWORD *)(a1 + 24) = 0;
  *(_WORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = a3;
  v15 = *(_QWORD *)(a1 + 16);
  v16 = v15 >> 3;
  if ( (unsigned int)v13 >= (unsigned __int64)(v15 >> 3) )
  {
    if ( (unsigned int)v13 <= v16 )
      goto LABEL_15;
    if ( (unsigned int)v13 > (unsigned __int64)(*(__int64 *)(a1 + 24) >> 3) )
    {
      std::vector<unsigned __int64>::_Resize_reallocate<std::_Value_init_tag>(
        (std::vector<unsigned __int64, class std::allocator<unsigned __int64>> *)(a1 + 8),
        (unsigned int)v13,
        v12);
      goto LABEL_15;
    }
    v18 = 8 * ((unsigned int)v13 - v16);
    memset_0(*(void **)(a1 + 16), 0, v18);
    v17 = v18 + v15;
  }
  else
  {
    v17 = 8 * v13;
  }
  *(_QWORD *)(a1 + 16) = v17;
LABEL_15:
  *(_BYTE *)(a1 + 2) = a5;
  v19 = *(gsl::details **)(a1 + 8);
  v20 = (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v19) >> 3;
  if ( v20 == -1 )
    goto LABEL_28;
  if ( v19 != nullptr )
  {
    if ( v20 >= 0x1FFFFFFFFFFFFFFFLL )
      goto LABEL_28;
    v21 = 8 * v20;
  }
  else
  {
    if ( v20 != 0 )
      goto LABEL_28;
    v21 = 0;
  }
  v22 = (const void *)a4[1];
  if ( v22 == nullptr && v14 != 0 || v21 < v14 )
LABEL_28:
    gsl::details::terminate(v19);
  if ( v14 != 0 )
    memmove_0(v19, v22, v14);
  return a1;
}


// ==================== 0x18001fb38: ?ProcessRdmaPacket@VMBus@@YA_NAEAVRdma@1@AEBU_VMPACKET_DESCRIPTOR@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
char __fastcall VMBus::ProcessRdmaPacket(PSRWLOCK SRWLock, _WORD *a2, __int128 *a3)
{
  gsl::details *v4; // rcx
  __int64 v5; // rax
  __int128 v6; // xmm0
  _QWORD *v7; // rbx
  unsigned __int64 v8; // rdi
  _DWORD *v9; // rbx
  __m128i v11; // [rsp+20h] [rbp-50h] BYREF
  unsigned int v12; // [rsp+30h] [rbp-40h]
  __int128 v13; // [rsp+38h] [rbp-38h]
  unsigned int v14[4]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v15; // [rsp+58h] [rbp-18h]
  char v16; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( *a2 == 6 )
  {
    v4 = (gsl::details *)(8LL * (unsigned __int16)a2[1]);
    v5 = *(_QWORD *)a3;
    if ( (unsigned __int64)v4 > *(_QWORD *)a3 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x110,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
        (const char *)0x80070057LL,
        v11.m128i_i32[0]);
    *(_QWORD *)&v13 = v5 - (_QWORD)v4;
    if ( v5 - (_QWORD)v4 == -1 )
      goto LABEL_19;
    v4 = (gsl::details *)((char *)v4 + *((_QWORD *)a3 + 1));
    *((_QWORD *)&v13 + 1) = v4;
    v6 = v13;
    *(_QWORD *)&v13 = 0;
    *a3 = v6;
    if ( *(_QWORD *)a3 < 8u )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x116,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
        (const char *)0x80070057LL,
        v11.m128i_i32[0]);
    v7 = *((_QWORD **)a3 + 1);
    if ( v7 == nullptr || (v8 = *(_QWORD *)a3 - 8LL, *(_QWORD *)&v13 = *v7, v8 == -1) )
LABEL_19:
      gsl::details::terminate(v4);
    v9 = v7 + 1;
    if ( (_DWORD)v13 == 3 )
    {
      *(_OWORD *)v14 = 0;
      v15 = 0;
      v16 = 0;
      if ( v8 < 9 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x121,
          (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
          (const char *)0x80070057LL,
          v11.m128i_i32[0]);
      if ( v9 == nullptr )
        gsl::details::terminate(v4);
      memmove_0(v14, v9, 9u);
      if ( *(unsigned int *)((char *)&v14[1] + 1) != 1 || LOBYTE(v14[1]) >= 2u )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x126,
          (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
          (const char *)0x80070057LL,
          v11.m128i_i32[0]);
      v11.m128i_i64[0] = v8 - 9;
      v11.m128i_i64[1] = (__int64)v9 + 9;
      VMBus::Rdma::AddMapping(SRWLock, v14[0], LOBYTE(v14[1]) != 0, &v11);
      return 1;
    }
    if ( (_DWORD)v13 == 4 )
    {
      v12 = 0;
      if ( v8 < 4 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x12F,
          (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
          (const char *)0x80070057LL,
          v11.m128i_i32[0]);
      if ( v9 == nullptr )
        gsl::details::terminate(v4);
      VMBus::Rdma::RemoveMapping(SRWLock, *v9);
      return 1;
    }
  }
  return 0;
}


// ==================== 0x18001fd4c: ?ProcessRdmaPackets@VMBus@@YAIAEAVRdma@1@AEAU_PACKET_LIB_CONTEXT@@PEAI@Z ====================
__int64 __fastcall VMBus::ProcessRdmaPackets(
        PSRWLOCK SRWLock,
        VMBus::Rdma *a2,
        struct _PACKET_LIB_CONTEXT *a3,
        unsigned int *a4)
{
  int v4; // edi
  unsigned int v5; // ebx
  int ReceiveBuffer; // eax
  int v11; // [rsp+20h] [rbp-40h]
  gsl::details *v12[2]; // [rsp+30h] [rbp-30h] BYREF
  int v13[4]; // [rsp+40h] [rbp-20h] BYREF
  __int128 v14; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v16; // [rsp+A0h] [rbp+40h] BYREF
  int i; // [rsp+A8h] [rbp+48h] BYREF

  v4 = *(_DWORD *)a3;
  v5 = 0;
  v12[0] = nullptr;
  v16 = 0;
  for ( i = v4; ; v4 = i )
  {
    *(_OWORD *)v13 = 0;
    ReceiveBuffer = PkGetReceiveBuffer((__int64)a2, &i, (__int128 **)v12, &v16, v13);
    if ( ReceiveBuffer == -1073741807 )
      break;
    if ( ReceiveBuffer < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0x14D,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
        (const char *)(unsigned int)ReceiveBuffer,
        v11);
    if ( v12[0] == nullptr && v16 != 0
      || (*(_QWORD *)&v14 = v16, *((gsl::details **)&v14 + 1) = v12[0], v12[0] == nullptr) && v16 != 0 )
    {
      gsl::details::terminate(nullptr);
    }
    *(__int128 *)v12 = v14;
    if ( VMBus::ProcessRdmaPacket(SRWLock, v13, (__int128 *)v12) == 0 )
      break;
    v12[0] = nullptr;
    ++v5;
    v16 = 0;
  }
  *(_DWORD *)a3 = v4;
  return v5;
}


// ==================== 0x18001fe40: ?RdmaIo@VMBus@@YAHPEAX0AEBUGuestMemoryRangeView@1@_KKPEAKPEAU_OVERLAPPED@@_N@Z ====================
BOOL __fastcall VMBus::RdmaIo(
        HANDLE hDevice,
        void *a2,
        _QWORD *a3,
        const struct VMBus::GuestMemoryRangeView *a4,
        unsigned __int64 a5,
        DWORD *lpBytesReturned,
        unsigned int *lpOverlapped,
        _OVERLAPPED *a8)
{
  unsigned __int64 v8; // rax
  unsigned __int64 v11; // rcx
  unsigned __int16 v12; // r11
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // rax
  __int64 v15; // r8
  __int64 v16; // rdx
  _QWORD InBuffer[3]; // [rsp+58h] [rbp-50h] BYREF
  int v19; // [rsp+70h] [rbp-38h]
  unsigned __int16 v20; // [rsp+74h] [rbp-34h]
  char v21; // [rsp+76h] [rbp-32h]
  char v22; // [rsp+77h] [rbp-31h]

  v8 = *((unsigned int *)a3 + 1);
  if ( v8 < (unsigned __int64)a4 || v8 - (unsigned __int64)a4 < (unsigned int)a5 )
  {
    SetLastError(0x57u);
    return false;
  }
  else
  {
    v11 = (unsigned __int64)a4 + *(unsigned __int16 *)a3;
    v12 = v11 & 0xFFF;
    v13 = v11 >> 12;
    v14 = a3[1];
    if ( v14 < v13 || v14 - v13 < ((unsigned int)a5 + (unsigned __int64)v12 + 4095) >> 12 )
      gsl::details::terminate((gsl::details *)v13);
    v15 = a3[2] + 8 * v13;
    v16 = *((_QWORD *)lpOverlapped + 2);
    v22 = 0;
    InBuffer[1] = v16;
    InBuffer[2] = v15;
    InBuffer[0] = a2;
    v19 = a5;
    v20 = v12;
    v21 = (char)a8;
    return DeviceIoControl(hDevice, 0x3EC0D3u, InBuffer, 0x20u, nullptr, 0, lpBytesReturned, (LPOVERLAPPED)lpOverlapped);
  }
}


// ==================== 0x18001ff80: ?RemoveMapping@Rdma@VMBus@@QEAAXI@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall VMBus::Rdma::RemoveMapping(PSRWLOCK SRWLock, unsigned int a2)
{
  _QWORD *Ptr; // rcx
  _QWORD *v5; // rax
  _BYTE *v6; // rdx
  bool v7; // al
  _BYTE *v8; // rax
  __int64 **v9; // rcx
  __int64 i; // rcx
  __int64 *j; // rcx
  __int64 *v12; // rbx
  int v13; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  AcquireSRWLockExclusive(SRWLock);
  Ptr = SRWLock[2].Ptr;
  v5 = (_QWORD *)Ptr[1];
  v6 = Ptr;
  while ( *((_BYTE *)v5 + 25) == 0 )
  {
    if ( *((_DWORD *)v5 + 8) >= a2 )
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
    }
    else
    {
      v5 = (_QWORD *)v5[2];
    }
  }
  if ( v6[25] != 0 || a2 < *((_DWORD *)v6 + 8) )
  {
    v6 = SRWLock[2].Ptr;
    v7 = true;
  }
  else
  {
    v7 = v6 == (_BYTE *)Ptr;
  }
  if ( v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC4,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x80070057LL,
      v13);
  if ( *((_QWORD *)v6 + 9) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xC5,
      (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
      (const char *)0x800700AALL,
      v13);
  v8 = v6;
  v9 = *((__int64 ***)v6 + 2);
  if ( *((_BYTE *)v9 + 25) != 0 )
  {
    for ( i = *((_QWORD *)v6 + 1); *(_BYTE *)(i + 25) == 0 && v8 == *(_BYTE **)(i + 16); i = *(_QWORD *)(i + 8) )
      v8 = (_BYTE *)i;
  }
  else
  {
    for ( j = *v9; *((_BYTE *)j + 25) == 0; j = (__int64 *)*j )
      ;
  }
  v12 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Extract(
          &SRWLock[2].Ptr,
          (__int64 *)v6);
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)(v12 + 6));
  operator delete(v12);
  if ( SRWLock != nullptr )
    ReleaseSRWLockExclusive(SRWLock);
}


// ==================== 0x1800200d0: ?RemoveMappings@Rdma@VMBus@@QEAAXXZ ====================
void __fastcall VMBus::Rdma::RemoveMappings(RTL_SRWLOCK *this)
{
  char *v2; // r14
  __int64 *j; // rax
  __int64 **v4; // rcx
  __int64 *i; // rcx
  __int64 *v6; // rdx
  _QWORD *v7; // rdi
  __int64 *v8; // rsi
  __int64 *v9; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  AcquireSRWLockExclusive(this);
  v2 = (char *)(this + 2);
  j = **((__int64 ***)this + 2);
  while ( *((_BYTE *)j + 25) == 0 )
  {
    if ( j[9] != 0 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xD0,
        (__int64)"onecore\\vm\\dv\\vmbus\\user\\rdma.cpp",
        (const char *)retaddr);
    v4 = (__int64 **)j[2];
    if ( *((_BYTE *)v4 + 25) != 0 )
    {
      for ( i = (__int64 *)j[1]; *((_BYTE *)i + 25) == 0 && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
        j = i;
      j = i;
    }
    else
    {
      v6 = *v4;
      for ( j = (__int64 *)j[2]; *((_BYTE *)v6 + 25) == 0; v6 = (__int64 *)*v6 )
        j = v6;
    }
  }
  v7 = *(_QWORD **)v2;
  v8 = *(__int64 **)(*(_QWORD *)v2 + 8LL);
  while ( *((_BYTE *)v8 + 25) == 0 )
  {
    std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned int const,VMBus::RdmaMapping>>>::_Erase_tree<std::allocator<std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>>>(
      (std::_Tree_val<struct std::_Tree_simple_types<struct std::pair<unsigned int const, class VMBus::RdmaMapping>>> *)(this + 2),
      (struct std::allocator<struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *>> *)(this + 2),
      (struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *> *)v8[2]);
    v9 = v8;
    v8 = (__int64 *)*v8;
    std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)(v9 + 6));
    operator delete(v9);
  }
  v7[1] = v7;
  *v7 = v7;
  v7[2] = v7;
  *((_QWORD *)this + 3) = 0;
  ReleaseSRWLockExclusive(this);
}


// ==================== 0x1800201e0: ?Throw_HrIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBDJ_N1ZZ ====================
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


// ==================== 0x180020248: ?_Throw_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBD0J1PEAD@Z ====================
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


// ==================== 0x180020284: ??$ReadPipe@$0A@@VMBus@@YA?AUReadPipeResult@0@AEAU_PACKET_LIB_CONTEXT@@PEAVRdma@0@AEAV?$span@V?$span@W4byte@gsl@@$0?0@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall VMBus::ReadPipe<0>(__int64 a1, __int64 a2, RTL_SRWLOCK *a3, _QWORD *a4)
{
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  unsigned __int64 *v10; // r14
  unsigned int v11; // eax
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned int v14; // edx
  unsigned int *v15; // r9
  int v16; // eax
  int v17; // eax
  unsigned int v18; // edx
  unsigned int v19; // ecx
  unsigned int v20; // ecx
  signed __int32 v22[8]; // [rsp+0h] [rbp-60h] BYREF
  __int128 v23; // [rsp+20h] [rbp-40h]
  __int128 v24; // [rsp+30h] [rbp-30h]
  unsigned int v25; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v26; // [rsp+44h] [rbp-1Ch]
  _QWORD *v27; // [rsp+48h] [rbp-18h]
  __int64 v28; // [rsp+50h] [rbp-10h]
  int v29; // [rsp+58h] [rbp-8h]
  char v30; // [rsp+5Ch] [rbp-4h]
  __int16 v31; // [rsp+5Dh] [rbp-3h]
  char v32; // [rsp+5Fh] [rbp-1h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  unsigned int v34; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v35; // [rsp+B8h] [rbp+58h]

  *(_QWORD *)a1 = 0;
  *(_DWORD *)(a1 + 8) = 0;
  if ( *a4 != 0 )
  {
    do
    {
      v8 = *(_DWORD *)(a2 + 68);
      v28 = 0;
      v9 = 0;
      v31 = 0;
      v32 = 0;
      v26 = 0;
      v27 = nullptr;
      v29 = 0;
      v30 = 0;
      v10 = (unsigned __int64 *)a4[1];
      v25 = v8;
      v11 = PkReadPipeByteStream(a2, &v25, v10[1], *(unsigned int *)v10);
      if ( v11 != 0 )
      {
        v12 = v11;
        v9 = v11;
        v13 = *v10;
        if ( *v10 < v12 || (*(_QWORD *)&v23 = v13 - v12, v13 - v12 == -1) )
LABEL_35:
          gsl::details::terminate((gsl::details *)v12);
        v12 += v10[1];
        *((_QWORD *)&v23 + 1) = v12;
        *(_OWORD *)v10 = v23;
        if ( *v10 == 0 )
        {
          if ( *a4 == 0 )
            goto LABEL_35;
          *(_QWORD *)&v24 = *a4 - 1LL;
          *((_QWORD *)&v24 + 1) = a4[1] + 16LL;
          *(_OWORD *)a4 = v24;
        }
      }
      if ( (unsigned int)v28 < HIDWORD(v28) )
      {
        if ( (_DWORD)v28 != 0 )
        {
          HIWORD(v35) = v28;
          LODWORD(v35) = 2;
          WORD2(v35) = WORD2(v28);
          *v27 = v35;
        }
        v14 = v26;
      }
      else
      {
        v14 = v25;
      }
      v15 = (unsigned int *)(unsigned int)v29;
      v34 = v14;
      if ( v29 < 0 )
      {
        if ( v29 != -1073741807 )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x43,
            (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\pipe.cpp",
            (const char *)(unsigned int)v29,
            v23);
        *(_BYTE *)(a1 + 9) = 1;
      }
      if ( v30 != 0 )
      {
        if ( a3 == nullptr
          || (v16 = VMBus::ProcessRdmaPackets(a3, (VMBus::Rdma *)a2, (struct _PACKET_LIB_CONTEXT *)&v34, v15)) == 0 )
        {
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x56,
            (__int64)"onecore\\vm\\dv\\vmbus\\user\\pipe.cpp",
            (const char *)0x570,
            v23);
        }
        *(_DWORD *)(a1 + 4) += v16;
        v14 = v34;
      }
      *(_DWORD *)a1 += v9;
      if ( v14 == v8 )
      {
        if ( v9 != 0 )
          return a1;
        *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL) = 0;
        _InterlockedOr(v22, 0);
        v18 = *(_DWORD *)(a2 + 40);
        v19 = **(_DWORD **)(a2 + 24);
        if ( v19 >= v18 || (v19 & 7) != 0 )
          return a1;
        v20 = v19 - *(_DWORD *)(a2 + 68);
        if ( v20 >= v18 )
          v20 += v18;
        if ( v20 == 0 )
          return a1;
      }
      else
      {
        *(_DWORD *)(*(_QWORD *)(a2 + 24) + 8LL) = 1;
        v17 = PkCompleteRemoval(a2, v14);
        if ( v17 < 0 )
          wil::details::in1diag3::Throw_NtStatus(
            retaddr,
            (void *)0x61,
            (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\pipe.cpp",
            (const char *)(unsigned int)v17,
            v23);
        if ( v17 == 532 )
          *(_BYTE *)(a1 + 8) = 1;
      }
    }
    while ( v9 == 0 && *a4 != 0 );
  }
  return a1;
}


// ==================== 0x1800204d0: ?WritePipeMessage@VMBus@@YA?AUWritePipeResult@1@AEAU_PACKET_LIB_CONTEXT@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
__int64 __fastcall VMBus::WritePipeMessage(unsigned __int64 a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // rdi
  __int64 v3; // r15
  __int64 v4; // rbx
  char v5; // si
  int v6; // r12d
  int v7; // eax
  int v8; // r14d
  unsigned int v9; // eax
  __int64 v10; // rax
  int v11; // eax
  int v12; // eax
  int v14; // [rsp+20h] [rbp-60h]
  int v15; // [rsp+30h] [rbp-50h] BYREF
  __int64 v16; // [rsp+38h] [rbp-48h]
  __int64 v17; // [rsp+40h] [rbp-40h] BYREF
  int v18; // [rsp+48h] [rbp-38h]
  int v19; // [rsp+4Ch] [rbp-34h]
  int v20; // [rsp+50h] [rbp-30h]
  int v21; // [rsp+54h] [rbp-2Ch]
  __int128 v22; // [rsp+58h] [rbp-28h]
  __m128i v23; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v2 = a2;
  v3 = a1;
  v4 = 1;
  if ( a2 == 0 )
LABEL_18:
    gsl::details::terminate((gsl::details *)a1);
  v16 = 0;
  v5 = 0;
  v6 = 0;
  do
  {
    v7 = *(_DWORD *)(v3 + 128);
    v8 = 0;
    v17 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v15 = v7;
    v18 = v7;
    do
    {
      v14 = *(_DWORD *)v2;
      v9 = PkWritePipeByteStream(v3, &v17, *(_QWORD *)(v2 + 8));
      if ( v9 == 0 )
        break;
      v8 += v9;
      a1 = v9;
      v10 = *(_QWORD *)v2;
      if ( *(_QWORD *)v2 < a1 )
        goto LABEL_18;
      *(_QWORD *)&v22 = v10 - a1;
      if ( v10 - a1 == -1 )
        goto LABEL_18;
      *((_QWORD *)&v22 + 1) = *(_QWORD *)(v2 + 8) + a1;
      *(_OWORD *)v2 = v22;
      if ( *(_QWORD *)v2 == 0 )
      {
        v23.m128i_i64[1] = v2 + 16;
        v23.m128i_i64[0] = --v4;
        v2 = _mm_srli_si128(v23, 8).m128i_u64[0];
      }
    }
    while ( v4 != 0 );
    if ( v8 == 0 )
      break;
    v6 += v8;
    LODWORD(v16) = v6;
    v11 = PkCompleteWritePipeByteStream(v3, &v17, &v15);
    if ( v11 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0xC0,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\pipe.cpp",
        (const char *)(unsigned int)v11,
        v14);
    v12 = PkCompleteInsertion(v3, v15);
    if ( v12 < 0 )
      wil::details::in1diag3::Throw_NtStatus(
        retaddr,
        (void *)0xC1,
        (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\pipe.cpp",
        (const char *)(unsigned int)v12,
        v14);
    if ( v12 == 532 )
      v5 = 1;
    BYTE4(v16) = v5;
  }
  while ( v4 != 0 );
  return v16;
}


// ==================== 0x18002067c: ?InitializeRingBuffer@VMBus@@YAXPEAU_PACKET_LIB_CONTEXT@@AEBURingBuffer@1@@Z ====================
void __fastcall VMBus::InitializeRingBuffer(
        VMBus *this,
        struct _PACKET_LIB_CONTEXT *a2,
        const struct VMBus::RingBuffer *a3)
{
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // rbx
  int *v7; // r14
  __int64 v8; // r15
  __int64 v9; // rdi
  int v10; // r9d
  unsigned int v11; // edx
  unsigned int v12; // r8d
  unsigned int v13; // ecx
  _DWORD *v14; // rax
  int v15; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = *((_QWORD *)a2 + 7);
  v5 = *((_QWORD *)a2 + 5);
  v6 = *((_QWORD *)a2 + 3);
  v7 = *((int **)a2 + 1);
  v8 = *((_QWORD *)a2 + 6) >> 13;
  v9 = *((_QWORD *)a2 + 2) >> 13;
  memset_0(this, 0, 0xC0u);
  *(_QWORD *)this = v5;
  *((_QWORD *)this + 19) = (char *)this + 144;
  *((_QWORD *)this + 3) = v7;
  *((_QWORD *)this + 4) = v6;
  *((_QWORD *)this + 1) = v4;
  *((_DWORD *)this + 10) = (_DWORD)v9 << 12;
  *((_DWORD *)this + 4) = (_DWORD)v8 << 12;
  v10 = *v7;
  v11 = *(_DWORD *)(*((_QWORD *)this + 3) + 4LL);
  v12 = **(_DWORD **)this;
  v13 = *(_DWORD *)(*(_QWORD *)this + 4LL);
  if ( (unsigned int)*v7 >= *((_DWORD *)this + 10)
    || (v10 & 7) != 0
    || v11 >= *((_DWORD *)this + 10)
    || (v11 & 7) != 0
    || v12 >= *((_DWORD *)this + 4)
    || (v12 & 7) != 0
    || v13 >= *((_DWORD *)this + 4)
    || (v13 & 7) != 0 )
  {
    wil::details::in1diag3::Throw_NtStatus(
      retaddr,
      (void *)0x2C,
      (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\ringhelpers.cpp",
      (const char *)0xC0000102LL,
      v15);
  }
  v14 = *(_DWORD **)this;
  *((_DWORD *)this + 33) = v13;
  *((_DWORD *)this + 16) = v10;
  *((_DWORD *)this + 17) = v11;
  *((_DWORD *)this + 32) = v12;
  v14[3] = 0;
  *(_DWORD *)(*((_QWORD *)this + 3) + 8LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 64LL) |= 1u;
  if ( (unsigned int)(*((_DWORD *)this + 18) + *((_DWORD *)this + 35) - *((_DWORD *)this + 19)) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)this + 18);
  if ( (unsigned int)(*((_DWORD *)this + 18) + *((_DWORD *)this + 35) - *((_DWORD *)this + 19)) < 0x40 )
    _InterlockedIncrement((volatile signed __int32 *)this + 35);
}


// ==================== 0x180020828: ?ParseRingBufferGpadl@VMBus@@YA?AURingBuffer@1@V?$span@W4byte@gsl@@$0?0@gsl@@I@Z ====================
__m128i *__fastcall VMBus::ParseRingBufferGpadl(__m128i *a1, unsigned __int64 *a2, int a3)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // r9
  unsigned __int64 v6; // r8
  unsigned __int64 v7; // rdx
  __int128 v8; // xmm0
  __int64 v9; // r8
  __m128i v10; // xmm0
  __int128 v12; // [rsp+20h] [rbp-18h]
  __m128i v13; // [rsp+20h] [rbp-18h]

  a1->m128i_i64[0] = 0;
  a1->m128i_i64[1] = 0;
  a1[1].m128i_i64[0] = 0;
  a1[1].m128i_i64[1] = 0;
  a1[2].m128i_i64[0] = 0;
  a1[2].m128i_i64[1] = 0;
  a1[3].m128i_i64[0] = 0;
  a1[3].m128i_i64[1] = 0;
  v4 = *a2;
  v5 = (unsigned int)((a3 << 13) - 4096);
  if ( v4 >= v5 )
  {
    v6 = a2[1];
    v7 = v4 - v5;
    *((_QWORD *)&v12 + 1) = v6;
    *(_QWORD *)&v12 = 4096;
    v8 = v12;
    *(_QWORD *)&v12 = v5 - 4096;
    *((_QWORD *)&v12 + 1) = v6 + 4096;
    *a1 = (__m128i)v8;
    a1[1] = (__m128i)v12;
    if ( v7 != -1 )
    {
      v9 = v5 + v6;
      if ( v7 >= 0x1000 )
      {
        v13.m128i_i64[0] = 4096;
        v13.m128i_i64[1] = v9;
        v10 = v13;
        v13.m128i_i64[0] = v7 - 4096;
        v13.m128i_i64[1] = v9 + 4096;
        a1[2] = v10;
        a1[3] = v13;
        return a1;
      }
    }
  }
  gsl::details::terminate((gsl::details *)a1);
}


// ==================== 0x180020904: PkCompleteWritePipeByteStream ====================
__int64 __fastcall PkCompleteWritePipeByteStream(__int64 a1, __int64 a2, _DWORD *a3)
{
  _DWORD *v3; // rbx

  v3 = (_DWORD *)(a2 + 8);
  if ( *(_DWORD *)(a2 + 12) != 0 )
  {
    *(_DWORD *)(a2 + 12) = 0;
    *(_DWORD *)(a2 + 16) = 0;
    *v3 = PkpWritePipeHeaderAndFooter(a1, *(_QWORD *)a2, (unsigned int)*v3);
  }
  *a3 = *v3;
  return *(unsigned int *)(a2 + 20);
}


// ==================== 0x18002095c: PkReadPipeByteStream ====================
__int64 __fastcall PkReadPipeByteStream(__int64 a1, int *a2, void *a3, unsigned int a4)
{
  unsigned __int64 v5; // rax
  unsigned __int64 v7; // rbx
  unsigned __int64 *v9; // rdx
  int v10; // eax
  int ReceiveBuffer; // eax
  unsigned int v12; // ebx
  unsigned int v13; // eax
  unsigned int v14; // r8d
  char *v15; // rdx
  __int128 *v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+38h] [rbp-18h] BYREF
  int v19; // [rsp+78h] [rbp+28h] BYREF
  unsigned int v20; // [rsp+88h] [rbp+38h] BYREF

  v20 = 0;
  v17 = nullptr;
  LODWORD(v5) = a2[4];
  LODWORD(v7) = a2[5];
  v18 = 0;
  if ( (unsigned int)v5 >= (unsigned int)v7 )
  {
    v10 = *a2;
    a2[1] = *a2;
    v19 = v10;
    ReceiveBuffer = PkGetReceiveBuffer(a1, &v19, &v17, &v20, &v18);
    if ( ReceiveBuffer < 0 )
    {
      if ( ReceiveBuffer != -1073741807 )
        a2[6] = ReceiveBuffer;
      return 0;
    }
    if ( (_WORD)v18 != 6 )
    {
      *((_BYTE *)a2 + 28) = 1;
      return 0;
    }
    v13 = 8 * WORD1(v18);
    v14 = v13 + 8;
    if ( v20 < v13 + 8 )
    {
LABEL_10:
      a2[6] = -1073741566;
      return 0;
    }
    v9 = (unsigned __int64 *)((char *)v17 + v13);
    v5 = *v9;
    if ( (unsigned int)*v9 == 1 )
    {
      v7 = HIDWORD(v5);
      LODWORD(v5) = 0;
    }
    else
    {
      if ( (_DWORD)v5 != 2 )
      {
        v15 = nullptr;
        *((_BYTE *)a2 + 28) = 1;
        v12 = 0;
        goto LABEL_23;
      }
      LODWORD(v7) = WORD2(v5);
      v5 >>= 48;
    }
    if ( (_DWORD)v7 != 0 )
    {
      if ( (unsigned int)v5 >= (unsigned int)v7 || (unsigned int)v7 > v20 - v14 )
        goto LABEL_10;
    }
    else
    {
      if ( (_DWORD)v5 != 0 )
        goto LABEL_10;
      a2[6] = -1073741807;
    }
    *a2 = v19;
    *((_QWORD *)a2 + 1) = v9;
    a2[4] = v5;
    a2[5] = v7;
    goto LABEL_21;
  }
  v9 = *((unsigned __int64 **)a2 + 1);
LABEL_21:
  v15 = (char *)v9 + (unsigned int)v5 + 8;
  v12 = v7 - v5;
LABEL_23:
  if ( v12 > a4 )
    v12 = a4;
  if ( v12 != 0 )
  {
    memcpy_0(a3, v15, v12);
    a2[4] += v12;
  }
  return v12;
}


// ==================== 0x180020aa0: PkWritePipeByteStream ====================
__int64 __fastcall PkWritePipeByteStream(__int64 *a1, __int64 *a2, const void *a3, unsigned int a4, int a5)
{
  _DWORD *v5; // rsi
  unsigned int v7; // edx
  unsigned int v11; // ebx
  __int64 v12; // rcx
  unsigned int v13; // edi
  unsigned int *v14; // rbx
  __int64 v15; // rdx
  int SendBuffer; // eax
  unsigned int v17; // ebx
  int v18; // eax
  void *v19; // rcx
  __int64 v21; // [rsp+68h] [rbp+10h] BYREF
  int v22; // [rsp+78h] [rbp+20h] BYREF

  v22 = 0;
  v5 = (_DWORD *)a2 + 3;
  v21 = 0;
  v7 = *((_DWORD *)a2 + 3);
  v11 = *((_DWORD *)a2 + 4);
  if ( v7 < v11 )
  {
    v12 = *a2;
    v13 = v7;
LABEL_12:
    v17 = v11 - v7;
    v19 = (void *)(v7 + v12 + 24);
    if ( v17 > a4 )
      v17 = a4;
    if ( v17 != 0 )
    {
      memcpy_0(v19, a3, v17);
      *v5 = v13 + v17;
    }
    return v17;
  }
  v14 = (unsigned int *)(a2 + 1);
  if ( v7 != 0 )
  {
    *v5 = 0;
    v15 = *a2;
    *((_DWORD *)a2 + 4) = 0;
    *v14 = PkpWritePipeHeaderAndFooter(a1, v15, *v14);
    v5 = (_DWORD *)a2 + 3;
  }
  SendBuffer = PkGetSendBufferEx(a1, *v14, a5 + 24, &v21, &v22);
  if ( SendBuffer >= 0 )
  {
    v7 = 0;
    v18 = v22 - 24;
    v11 = v22 - 24;
    if ( (unsigned int)(v22 - 24) >= 0x4000 )
    {
      v18 = 0x4000;
      v11 = 0x4000;
    }
    v12 = v21;
    *v5 = 0;
    *a2 = v12;
    *((_DWORD *)a2 + 4) = v18;
    v13 = 0;
    goto LABEL_12;
  }
  if ( SendBuffer != -2147483643 )
    *((_DWORD *)a2 + 5) = SendBuffer;
  return 0;
}


// ==================== 0x180020ba0: PkpWritePipeHeaderAndFooter ====================
__int64 __fastcall PkpWritePipeHeaderAndFooter(__int64 *a1, __int64 a2, int a3, int a4)
{
  __int64 result; // rax
  unsigned int v7; // r10d
  unsigned __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  result = PkWritePacketFooter(a1, a3, ((a4 + 7) & 0xFFFFFFF8) + 24);
  HIDWORD(v9) = a4;
  HIDWORD(v8) = (unsigned __int16)(v7 >> 3);
  LODWORD(v8) = 131078;
  LODWORD(v9) = 1;
  *(_OWORD *)a2 = v8;
  *(_QWORD *)(a2 + 16) = v9;
  return result;
}


// ==================== 0x180020dd0: _alloca_probe ====================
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


// ==================== 0x180020e24: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18002102f: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800025AC;
}


// ==================== 0x180021050: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x180021062: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x1800210c7: `Vml::VmpModuleInfo::Initalize'::`1'::catch$2 ====================
__int64 `Vml::VmpModuleInfo::Initalize'::`1'::catch$2()
{
  return 0;
}


// ==================== 0x1800210eb: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x1800210fd: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x18002110f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x180021178: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x1800211eb: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x180021243: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x1800212ac: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18002131f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x180021392: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x180021402: `std::_Tree_temp_node<std::allocator<std::_Tree_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > >::_Tree_temp_node<std::allocator<std::_Tree_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > ><std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$0 ====================
void __fastcall `std::_Tree_temp_node<std::allocator<std::_Tree_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > >::_Tree_temp_node<std::allocator<std::_Tree_node<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,void *> > ><std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::wstring,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::wstring,void *>>>(*(std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> **)(a2 + 32));
}


// ==================== 0x180021414: `std::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > ><std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > > >'::`1'::dtor$0 ====================
void __fastcall `std::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > ><std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > > >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>(*(std::unordered_set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> **)(a2 + 32));
}


// ==================== 0x180021426: `std::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > ><std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > > >'::`1'::dtor$1 ====================
void __fastcall `std::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > ><std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > > >'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(*(_QWORD *)(a2 + 32) + 8LL));
}


// ==================== 0x18002143c: `std::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > ><std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > > >'::`1'::dtor$2 ====================
void __fastcall `std::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >::unordered_set<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > ><std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > > > >'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)(*(_QWORD *)(a2 + 32) + 24LL));
}


// ==================== 0x180021452: `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 192));
}


// ==================== 0x180021464: `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$3 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~2u;
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 64));
  }
}


// ==================== 0x180021491: `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$8 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$8(
        __int64 a1,
        __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 136));
}


// ==================== 0x1800214a3: `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$9 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$9(
        __int64 a1,
        __int64 a2)
{
  Marshal::Details::UnmarshalRootContext::~UnmarshalRootContext((Marshal::Details::UnmarshalRootContext *)(a2 + 208));
}


// ==================== 0x1800214b5: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 88));
}


// ==================== 0x1800214c7: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$9 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$9(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 80));
}


// ==================== 0x1800214d9: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$10 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::VMBus::VMBusDevice>'::`1'::dtor$10(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> **)(a2 + 72));
  }
}


// ==================== 0x180021506: `wil::MakeOrThrow<Marshal::Details::UTF16StringWriter>'::`1'::dtor$0 ====================
void __fastcall `wil::MakeOrThrow<Marshal::Details::UTF16StringWriter>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>(*(Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> **)(a2 + 40));
  }
}


// ==================== 0x180021533: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x180021545: `Marshal::Details::ReadXmlGeneric<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>'::`1'::catch$1 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<enum Schema::VirtualMachines::Resources::VMBusMessageRedirection,Marshal::AsInteger>'::`1'::catch$1(
        __int64 a1,
        __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 40),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x180021576: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x180021588: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *a3)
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


// ==================== 0x1800215bf: `std::vector<enum gsl::byte,std::allocator<enum gsl::byte> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<enum gsl::byte,std::allocator<enum gsl::byte> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        __int64 a1,
        __int64 a2)
{
  std::allocator<enum gsl::byte>::deallocate(a1, *(void **)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x1800215e9: `std::_Hash<std::_Uset_traits<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::_Uhash_compare<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,0> >::emplace<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$0 ====================
void __fastcall `std::_Hash<std::_Uset_traits<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::_Uhash_compare<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,0> >::emplace<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::wstring,void *>>>((std::_List_node_emplace_op2<class std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)(a2 + 48));
}


// ==================== 0x1800215fb: `std::_Hash<std::_Uset_traits<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::_Uhash_compare<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,0> >::emplace<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$1 ====================
void __fastcall `std::_Hash<std::_Uset_traits<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::_Uhash_compare<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,std::hash<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,std::equal_to<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > > >,std::allocator<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >,0> >::emplace<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > const &>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_List_node<std::wstring,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_List_node<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, void *>>> *)(a2 + 48));
}


// ==================== 0x18002160d: `Vml::VmMachineLocalSettingsStore::QueryValue'::`1'::dtor$0 ====================
void __fastcall `Vml::VmMachineLocalSettingsStore::QueryValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::set<std::wstring>::~set<std::wstring>((std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 48));
}


// ==================== 0x18002161f: `VmbusVdev::Initialize'::`1'::dtor$16 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x180021631: `Vml::VmSid::Assign'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmSid::Assign'::`1'::catch$0(__int64 a1, __int64 a2)
{
  LocalFree(*(HLOCAL *)(a2 + 72));
  throw;
}


// ==================== 0x18002165e: `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0 ====================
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


// ==================== 0x180021698: `Vml::VmNewThreadpool::Dispatch'::`1'::dtor$0 ====================
void __fastcall `Vml::VmNewThreadpool::Dispatch'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<ISettingsStore>::~unique_ptr<ISettingsStore>(*(std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> **)(a2 + 56));
}


// ==================== 0x1800216aa: `VirtualizationSettings::SetTrustedIssuerCertificateHashes'::`1'::dtor$0 ====================
void __fastcall `VirtualizationSettings::SetTrustedIssuerCertificateHashes'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unordered_set<std::wstring>::~unordered_set<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>,std::allocator<std::wstring>>((std::unordered_set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::hash<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, struct std::equal_to<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 32));
}


// ==================== 0x1800216bc: `VirtualizationSettings::GetTrustedIssuerCertificateHashes'::`1'::dtor$2 ====================
void __fastcall `VirtualizationSettings::GetTrustedIssuerCertificateHashes'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::list<std::wstring>::~list<std::wstring>((std::list<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 40));
}


// ==================== 0x1800216d2: `VirtualizationSettings::GetTrustedIssuerCertificateHashes'::`1'::dtor$3 ====================
void __fastcall `VirtualizationSettings::GetTrustedIssuerCertificateHashes'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>::~_Hash_vec<std::allocator<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<std::wstring>>,std::_Iterator_base0>>>((std::_Hash_vec<class std::allocator<class std::_List_unchecked_const_iterator<class std::_List_val<struct std::_List_simple_types<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>>, struct std::_Iterator_base0>>> *)(a2 + 56));
}


// ==================== 0x1800216e8: `VirtualizationSettings::GetAuthCertificateHash'::`1'::catch$0 ====================
__int64 __fastcall `VirtualizationSettings::GetAuthCertificateHash'::`1'::catch$0(wil *a1, _DWORD *a2, unsigned int a3)
{
  a2[14] = wil::ResultFromCaughtException(a1, a2, a3);
  return 0;
}


// ==================== 0x180021714: `VmbusVdev::OnHandleTransferPhuFailure'::`1'::dtor$0 ====================
void __fastcall `VmbusVdev::OnHandleTransferPhuFailure'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 32));
}


// ==================== 0x180021726: `Vml::GetProgramDataFolderPath'::`1'::dtor$1 ====================
void __fastcall `Vml::GetProgramDataFolderPath'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
  }
}


// ==================== 0x180021753: `Vml::GetProgramDataFolderPath'::`1'::catch$4 ====================
__int64 __fastcall `Vml::GetProgramDataFolderPath'::`1'::catch$4(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x82,
                           (unsigned int)"onecore\\vm\\common\\vml\\VmPath.h",
                           a4);
  return 0;
}


// ==================== 0x18002178f: `VmbusVdev::GetVmbusPipeTransport'::`1'::dtor$1 ====================
void __fastcall `VmbusVdev::GetVmbusPipeTransport'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 40));
  }
}


// ==================== 0x1800217bc: `VmbusVdev::GetVmbusPipeTransport'::`1'::catch$5 ====================
__int64 __fastcall `VmbusVdev::GetVmbusPipeTransport'::`1'::catch$5(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x58C,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x1800217f8: `Vml::GuidToString'::`1'::dtor$0 ====================
void __fastcall `Vml::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 40));
  }
}


// ==================== 0x180021825: `CommonUtilities::GuidToString'::`1'::dtor$0 ====================
void __fastcall `CommonUtilities::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x180021837: `ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::dtor$0 ====================
void __fastcall `ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 104));
}


// ==================== 0x180021849: `ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$4 ====================
__int64 __fastcall `ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$4(
        wil *a1,
        __int64 a2,
        unsigned int a3)
{
  unsigned int v5; // eax
  int v6; // [rsp+20h] [rbp-18h]

  if ( (unsigned int)wil::ResultFromCaughtException(a1, (void *)a2, a3) != -2147024894 || *(_DWORD *)(a2 + 96) != -1 )
  {
    v5 = wil::verify_hresult<long>((wil *)0x8007000DLL);
    wil::details::in1diag3::Throw_Hr(
      *(wil::details::in1diag3 **)(a2 + 152),
      (void *)0x224,
      (__int64)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
      (const char *)v5,
      v6);
  }
  return 0;
}


// ==================== 0x1800218a7: `ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$5 ====================
__int64 __fastcall `ConfigurationSchema<Config::Devices::VMBus::VMBusDevice,513,1024,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$5(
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


// ==================== 0x1800218e6: `VMBusUserModeTransport::Initialize'::`1'::dtor$1 ====================
void __fastcall `VMBusUserModeTransport::Initialize'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 32), 768, (enum std::align_val_t)64);
}


// ==================== 0x180021910: `VMBusUserModeTransport::Initialize'::`1'::catch$3 ====================
__int64 __fastcall `VMBusUserModeTransport::Initialize'::`1'::catch$3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 296),
                           (void *)0x74,
                           (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\VmbusUserModeTransport.h",
                           a4);
  return 0;
}


// ==================== 0x18002194f: `VirtualDeviceBase::Initialize'::`1'::dtor$0 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 64));
}


// ==================== 0x180021961: `VirtualDeviceBase::Initialize'::`1'::catch$3 ====================
__int64 __fastcall `VirtualDeviceBase::Initialize'::`1'::catch$3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x18002199d: `VmbusVdev::Initialize'::`1'::dtor$0 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 440));
}


// ==================== 0x1800219af: `VmbusVdev::Initialize'::`1'::dtor$1 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmAccessToken::~VmAccessToken((Vml::VmAccessToken *)(a2 + 336));
}


// ==================== 0x1800219c1: `VmbusVdev::Initialize'::`1'::dtor$2 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 592));
}


// ==================== 0x1800219d3: `VmbusVdev::Initialize'::`1'::dtor$3 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmSid::~VmSid((Vml::VmSid *)(a2 + 512));
}


// ==================== 0x1800219e5: `VmbusVdev::Initialize'::`1'::dtor$4 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 344));
}


// ==================== 0x1800219f7: `VmbusVdev::Initialize'::`1'::dtor$5 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 408));
}


// ==================== 0x180021a09: `VmbusVdev::Initialize'::`1'::dtor$6 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 376));
}


// ==================== 0x180021a1b: `VmbusVdev::Initialize'::`1'::dtor$7 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 264));
}


// ==================== 0x180021a2d: `VmbusVdev::Initialize'::`1'::dtor$8 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 232));
}


// ==================== 0x180021a3f: `VmbusVdev::Initialize'::`1'::dtor$9 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 200));
}


// ==================== 0x180021a51: `VmbusVdev::Initialize'::`1'::dtor$10 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 168));
}


// ==================== 0x180021a63: `VmbusVdev::Initialize'::`1'::dtor$11 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 136));
}


// ==================== 0x180021a75: `VmbusVdev::Initialize'::`1'::dtor$12 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$12(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 104));
}


// ==================== 0x180021a87: `VmbusVdev::Initialize'::`1'::dtor$14 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$14(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 472));
}


// ==================== 0x180021a99: `VmbusVdev::Initialize'::`1'::dtor$15 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$15(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 376));
}


// ==================== 0x180021aab: `VmbusVdev::Initialize'::`1'::dtor$22 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$22(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 608));
}


// ==================== 0x180021ac1: `VmbusVdev::Initialize'::`1'::dtor$23 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$23(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 640));
}


// ==================== 0x180021ad7: `VmbusVdev::Initialize'::`1'::dtor$30 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$30(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 528));
}


// ==================== 0x180021aed: `VmbusVdev::Initialize'::`1'::dtor$31 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$31(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 560));
}


// ==================== 0x180021b03: `VmbusVdev::Initialize'::`1'::dtor$47 ====================
void __fastcall `VmbusVdev::Initialize'::`1'::dtor$47(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 320));
}


// ==================== 0x180021b15: `VmbusVdev::Initialize'::`1'::catch$94 ====================
__int64 __fastcall `VmbusVdev::Initialize'::`1'::catch$94(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 336) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 744),
                            (void *)0xCA,
                            (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                            a4);
  return 0;
}


// ==================== 0x180021b57: `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0 ====================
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


// ==================== 0x180021b92: `VmbusVdev::OnHandleTransferPhuFailure'::`1'::catch$7 ====================
__int64 __fastcall `VmbusVdev::OnHandleTransferPhuFailure'::`1'::catch$7(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x61C,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021bce: `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::RegisterServer'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::RegisterServer'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 48));
}


// ==================== 0x180021be0: `Vml::VmThreadpool::OpenShared'::`1'::dtor$0 ====================
void __fastcall `Vml::VmThreadpool::OpenShared'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 40));
}


// ==================== 0x180021bf2: `Vml::VmMachineLocalSettingsStore::OpenSubKey'::`1'::dtor$1 ====================
void __fastcall `Vml::VmMachineLocalSettingsStore::OpenSubKey'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::unique_ptr<ISettingsStore>::~unique_ptr<ISettingsStore>(*(std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> **)(a2 + 40));
  }
}


// ==================== 0x180021c1f: `VmbusVdev::PerformHandleTransfer'::`1'::catch$3 ====================
__int64 __fastcall `VmbusVdev::PerformHandleTransfer'::`1'::catch$3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 136),
                           (void *)0x5EF,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021c5e: `VmbusVdev::PowerOnCold'::`1'::dtor$0 ====================
__int64 __fastcall `VmbusVdev::PowerOnCold'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_6d6269ea66b2c0c486aea39db8ddbf6a> >::~lambda_call<<lambda_6d6269ea66b2c0c486aea39db8ddbf6a> >(a2 + 88);
}


// ==================== 0x180021c70: `VmbusVdev::PowerOnCold'::`1'::dtor$1 ====================
void __fastcall `VmbusVdev::PowerOnCold'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<enum gsl::byte>::~vector<enum gsl::byte>((std::vector<enum gsl::byte, class std::allocator<enum gsl::byte>> *)(a2 + 120));
}


// ==================== 0x180021c82: `VmbusVdev::PowerOnCold'::`1'::dtor$2 ====================
void __fastcall `VmbusVdev::PowerOnCold'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::unique_ptr<ISettingsStore>::~unique_ptr<ISettingsStore>((std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> *)(a2 + 104));
}


// ==================== 0x180021c94: `VmbusVdev::PowerOnCold'::`1'::dtor$3 ====================
void __fastcall `VmbusVdev::PowerOnCold'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::unique_ptr<ISettingsStore>::~unique_ptr<ISettingsStore>((std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> *)(a2 + 80));
}


// ==================== 0x180021ca6: `VmbusVdev::PowerOnCold'::`1'::dtor$4 ====================
void __fastcall `VmbusVdev::PowerOnCold'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  VirtualizationSettings::~VirtualizationSettings((VirtualizationSettings *)(a2 + 64));
}


// ==================== 0x180021cb8: `VmbusVdev::PowerOnCold'::`1'::dtor$11 ====================
void __fastcall `VmbusVdev::PowerOnCold'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  std::unique_ptr<ISettingsStore>::~unique_ptr<ISettingsStore>((std::unique_ptr<ISettingsStore, struct std::default_delete<ISettingsStore>> *)(a2 + 72));
}


// ==================== 0x180021cce: `VmbusVdev::PowerOnCold'::`1'::catch$14 ====================
__int64 __fastcall `VmbusVdev::PowerOnCold'::`1'::catch$14(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 104) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 200),
                            (void *)0x2A5,
                            (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                            a4);
  return 0;
}


// ==================== 0x180021d0d: `VmbusVdev::Save'::`1'::dtor$0 ====================
void __fastcall `VmbusVdev::Save'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 88));
}


// ==================== 0x180021d1f: `VmbusVdev::PowerOnRestore'::`1'::dtor$1 ====================
__int64 __fastcall `VmbusVdev::PowerOnRestore'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_6d6269ea66b2c0c486aea39db8ddbf6a> >::~lambda_call<<lambda_6d6269ea66b2c0c486aea39db8ddbf6a> >(a2 + 64);
}


// ==================== 0x180021d31: `VmbusVdev::PowerOnRestore'::`1'::dtor$2 ====================
void __fastcall `VmbusVdev::PowerOnRestore'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmAutoArray<unsigned char>::~VmAutoArray<unsigned char>((Vml::VmAutoArray<unsigned char> *)(a2 + 96));
}


// ==================== 0x180021d43: `Vml::VmRegistryKey::QueryValue'::`1'::dtor$0 ====================
void __fastcall `Vml::VmRegistryKey::QueryValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
}


// ==================== 0x180021d55: `Vml::VmRegistryKey::QueryValue'::`1'::dtor$1 ====================
void __fastcall `Vml::VmRegistryKey::QueryValue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
}


// ==================== 0x180021d67: `VMBusUserModeTransport::RdmaFile'::`1'::catch$0 ====================
__int64 __fastcall `VMBusUserModeTransport::RdmaFile'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 128) = wil::details::in1diag3::Return_CaughtException(
                            *(wil::details::in1diag3 **)(a2 + 72),
                            (void *)0xA9,
                            (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\VmbusUserModeTransport.h",
                            a4);
  return 0;
}


// ==================== 0x180021da6: `Marshal::Details::ReadObjectXml'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ReadObjectXml'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 160));
}


// ==================== 0x180021db8: `Vml::VmMachineLocalSettingsStore::SetValue'::`1'::dtor$0 ====================
void __fastcall `Vml::VmMachineLocalSettingsStore::SetValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::set<std::wstring>::~set<std::wstring>((std::set<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct std::less<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>> *)(a2 + 32));
}


// ==================== 0x180021dca: `VmbusVdev::ResetPartition'::`1'::catch$0 ====================
__int64 __fastcall `VmbusVdev::ResetPartition'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x5B1,
                           (unsigned int)"onecore\\vm\\dv\\vmbus\\vdev\\dll\\vmbusvdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x180021e06: `VmbusVdev::Save'::`1'::dtor$1 ====================
void __fastcall `VmbusVdev::Save'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  Vml::VmAutoArray<unsigned char>::~VmAutoArray<unsigned char>((Vml::VmAutoArray<unsigned char> *)(a2 + 72));
}


// ==================== 0x180021e18: `Vml::VmMachineLocalSettingsStore::SetValue'::`1'::dtor$1 ====================
void __fastcall `Vml::VmMachineLocalSettingsStore::SetValue'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>::~_Tree<std::_Tset_traits<std::wstring,Vml::CaseInsensitiveLess,std::allocator<std::wstring>,0>>((std::_Tree<class std::_Tset_traits<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, struct Vml::CaseInsensitiveLess, class std::allocator<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>>, 0>> *)(a2 + 32));
}


// ==================== 0x180021e2a: `Marshal::Details::UTF16StringWriter::Write'::`1'::catch$0 ====================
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


// ==================== 0x180021e66: `Vml::VmAccessToken::_GetInformation'::`1'::dtor$0 ====================
void __fastcall `Vml::VmAccessToken::_GetInformation'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP>::~VmLocalPtr<_TOKEN_PRIMARY_GROUP>((Vml::VmLocalPtr<_TOKEN_PRIMARY_GROUP> *)(a2 + 56));
}


// ==================== 0x180021e78: `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1 ====================
void __fastcall `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>>> *)(a2 + 32));
}


// ==================== 0x180021e8a: `Vml::VmDllModule<VmbusVdevModule>::AttachToProcess'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmDllModule<VmbusVdevModule>::AttachToProcess'::`1'::catch$0(__int64 a1, __int64 a2)
{
  if ( *(_BYTE *)(a2 + 32) != 0 )
    Vml::VmModule<VmbusVdevModule>::Finalize(*(Vml::VmModule<VmbusVdevModule> **)(a2 + 40));
  throw;
}


// ==================== 0x180021eb6: `Vml::Details::CacheModulePath'::`1'::dtor$0 ====================
void __fastcall `Vml::Details::CacheModulePath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 32));
}


// ==================== 0x180021ec8: `Vml::VmComClassObject<VmbusVdev>::CreateInstance'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComClassObject<VmbusVdev>::CreateInstance'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 40) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0xC8E,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180021f04: `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllGetClassObject'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllGetClassObject'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmComPtr<IUnknown>::~VmComPtr<IUnknown>((Vml::VmComPtr<IUnknown> *)(a2 + 32));
}


// ==================== 0x180021f16: `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllGetClassObject'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllGetClassObject'::`1'::catch$1(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x1695,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180021f52: `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllRegisterServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllRegisterServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180021f8e: `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllUnregisterServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComDllModule<VmbusVdevModule,Vml::VmDllModule<VmbusVdevModule> >::DllUnregisterServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x16D5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x180021fca: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmpModuleInfo::~VmpModuleInfo((Vml::VmpModuleInfo *)(a2 + 48));
}


// ==================== 0x180021fdc: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 112));
}


// ==================== 0x180021fee: `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x180022012: `Vml::VmComClassObject<VmbusVdev>::LockServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComClassObject<VmbusVdev>::LockServer'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xCB1,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18002204e: `Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::OpenSharedInternal'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::OpenSharedInternal'::`1'::catch$0(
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
    *(_QWORD *)(a2 + 40) = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VmbusVdev>,class Vml::VmComClassObje"
                           "ct<class VmbusVdev> >::OpenSharedInternal";
    *(_DWORD *)(a2 + 48) = 357;
    *(_QWORD *)(a2 + 32) = L"Caught exception";
    VmlDebugTraceWithError(0x4000u, a2 + 32, v4);
  }
  return 0;
}


// ==================== 0x1800220c8: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$2 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
}


// ==================== 0x1800220da: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 80));
}


// ==================== 0x1800220ec: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 112));
}


// ==================== 0x1800220fe: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 120));
}


// ==================== 0x180022110: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 104));
}


// ==================== 0x180022122: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 72));
}


// ==================== 0x180022134: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$6 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::dtor$6(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 96));
}


// ==================== 0x180022146: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 64));
}


// ==================== 0x180022158: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 88));
}


// ==================== 0x18002216a: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::catch$9 ====================
void __fastcall __noreturn `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_RegisterClass'::`1'::catch$9(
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
  Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass((__int64)v6, v3, v4, v5);
  throw;
}


// ==================== 0x1800221aa: `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::catch$5 ====================
__int64 __fastcall `Vml::VmComObjectBase<VmbusVdev,Vml::VmComMultiInstanceObject<VmbusVdev>,0>::_UnregisterClass'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 48);
  if ( v2 != nullptr )
    CoTaskMemFree(v2);
  return 0;
}


// ==================== 0x1800221e4: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$0 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  VMBus::Rdma::~Rdma((VMBus::Rdma *)(*(_QWORD *)(a2 + 240) + 360LL));
}


// ==================== 0x1800221fd: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$1 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 240) + 400LL));
}


// ==================== 0x180022216: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$2 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  VMBus::Channel::~Channel((VMBus::Channel *)(*(_QWORD *)(a2 + 240) + 408LL));
}


// ==================== 0x18002222f: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$3 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WORK *,void (*)(_TP_WORK *),&public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *),wistd::integral_constant<unsigned __int64,0>,_TP_WORK *,_TP_WORK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WORK *, void (*)(_TP_WORK *), &public: static void wil::details::DestroyThreadPoolWork<0>::Destroy(_TP_WORK *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WORK *, _TP_WORK *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 240) + 712LL));
}


// ==================== 0x180022248: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$4 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  VMBus::InterruptHandler::~InterruptHandler((VMBus::InterruptHandler *)(*(_QWORD *)(a2 + 240) + 720LL));
}


// ==================== 0x180022261: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$6 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 32) + 8LL));
}


// ==================== 0x180022277: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$13 ====================
__int64 __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$13(__int64 a1, __int64 a2)
{
  return std::shared_ptr<<lambda_25b051592d3803a8f5dcce4dc7f54cbf> >::~shared_ptr<<lambda_25b051592d3803a8f5dcce4dc7f54cbf> >(a2 + 272);
}


// ==================== 0x180022289: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$18 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$18(__int64 a1, __int64 a2)
{
  std::shared_ptr<void>::~shared_ptr<void>(*(std::shared_ptr<void> **)(a2 + 32));
}


// ==================== 0x18002229b: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$19 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$19(__int64 a1, __int64 a2)
{
  std::shared_ptr<void>::~shared_ptr<void>((std::shared_ptr<void> *)(*(_QWORD *)(a2 + 40) + 8LL));
}


// ==================== 0x1800222b1: `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$20 ====================
void __fastcall `VMBusUserModeTransportImpl::VMBusUserModeTransportImpl'::`1'::dtor$20(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,_TP_WAIT *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_WAIT *, void (*)(_TP_WAIT *), &public: static void wil::details::DestroyThreadPoolWait<0>::Destroy(_TP_WAIT *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_WAIT *, _TP_WAIT *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 40) + 24LL));
}


// ==================== 0x1800222c7: `VMBusUserModeTransportImpl::ChannelOpened'::`1'::dtor$0 ====================
void __fastcall `VMBusUserModeTransportImpl::ChannelOpened'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 88));
}


// ==================== 0x1800222d9: `VMBusUserModeTransportImpl::ChannelOpened'::`1'::catch$7 ====================
void __fastcall __noreturn `VMBusUserModeTransportImpl::ChannelOpened'::`1'::catch$7(__int64 a1, __int64 a2)
{
  const char *v3; // r9
  unsigned int v4; // eax

  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
    (RTL_SRWLOCK **)(a2 + 88),
    nullptr);
  *(_DWORD *)(a2 + 44) = 0;
  v4 = wil::details::in1diag3::Log_CaughtException(
         *(wil::details::in1diag3 **)(a2 + 120),
         (void *)0x88,
         (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
         v3);
  *(_DWORD *)(a2 + 40) = WIN32_FROM_HRESULT(v4);
  std::pair<unsigned int,unsigned long>::pair<unsigned int,unsigned long>(
    (std::pair<unsigned int, unsigned long> *)(a2 + 48),
    (int *)(a2 + 44),
    (unsigned int *)(a2 + 40));
  std::pair<unsigned int,unsigned long>::operator=<std::pair<unsigned int,unsigned long>,0>(
    (std::pair<unsigned int, unsigned long> *)(a2 + 32),
    (std::pair<unsigned int, unsigned long> *)(a2 + 48));
  VMBusUserModeTransportImpl::CompleteJob(*(_QWORD *)(a2 + 56), a2 + 64, *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x180022353: `VMBusUserModeTransportImpl::IoOperation'::`1'::dtor$0 ====================
void __fastcall `VMBusUserModeTransportImpl::IoOperation'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 232));
}


// ==================== 0x180022365: `VMBusUserModeTransportImpl::IoOperation'::`1'::catch$12 ====================
__int64 __fastcall `VMBusUserModeTransportImpl::IoOperation'::`1'::catch$12(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // ecx
  __int64 v6; // rcx

  v5 = wil::details::in1diag3::Log_CaughtException(
         *(wil::details::in1diag3 **)(a2 + 312),
         (void *)0x1CF,
         (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
         a4);
  if ( (v5 & 0x1FFF0000) == 0x70000 )
    v5 = (unsigned __int16)v5;
  *(_DWORD *)(a2 + 232) = 0;
  *(_DWORD *)(a2 + 236) = v5;
  v6 = *(_QWORD *)(a2 + 32);
  *(_QWORD *)v6 = *(_QWORD *)(a2 + 232);
  *(_BYTE *)(v6 + 8) = 1;
  return 0;
}


// ==================== 0x1800223d1: `VMBusUserModeTransportImpl::Poll'::`1'::dtor$0 ====================
void __fastcall `VMBusUserModeTransportImpl::Poll'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 64));
}


// ==================== 0x1800223e3: `VMBusUserModeTransportImpl::RdmaFile'::`1'::dtor$0 ====================
void __fastcall `VMBusUserModeTransportImpl::RdmaFile'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::unique_ptr<VMBus::RdmaMapping,wil::function_deleter<void (*)(VMBus::RdmaMapping *),&void VMBus::Details::UnlockMapping(VMBus::RdmaMapping *)>>::~unique_ptr<VMBus::RdmaMapping,wil::function_deleter<void (*)(VMBus::RdmaMapping *),&void VMBus::Details::UnlockMapping(VMBus::RdmaMapping *)>>((std::unique_ptr<class VMBus::RdmaMapping, struct wil::function_deleter<void (*)(class VMBus::RdmaMapping *), &void VMBus::Details::UnlockMapping(class VMBus::RdmaMapping *)>> *)(a2 + 192));
}


// ==================== 0x1800223f5: `VMBusUserModeTransportImpl::RdmaFile'::`1'::dtor$1 ====================
__int64 __fastcall `VMBusUserModeTransportImpl::RdmaFile'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(a2 + 144);
}


// ==================== 0x180022407: `VMBusUserModeTransportImpl::RdmaFile'::`1'::dtor$2 ====================
void __fastcall `VMBusUserModeTransportImpl::RdmaFile'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockShared(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 184));
}


// ==================== 0x180022419: `VMBusUserModeTransportImpl::TryRead'::`1'::catch$0 ====================
__int64 __fastcall `VMBusUserModeTransportImpl::TryRead'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  __int64 v6; // rcx

  v5 = wil::details::in1diag3::Log_CaughtException(
         *(wil::details::in1diag3 **)(a2 + 168),
         (void *)0x153,
         (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
         a4);
  if ( (v5 & 0x1FFF0000) == 0x70000 )
    v5 = (unsigned __int16)v5;
  *(_DWORD *)(a2 + 48) = 0;
  *(_DWORD *)(a2 + 52) = v5;
  v6 = *(_QWORD *)(a2 + 72);
  *(_QWORD *)v6 = *(_QWORD *)(a2 + 48);
  *(_BYTE *)(v6 + 8) = 1;
  return 0;
}


// ==================== 0x18002247e: `VMBusUserModeTransportImpl::TryWrite'::`1'::catch$0 ====================
__int64 __fastcall `VMBusUserModeTransportImpl::TryWrite'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  int v5; // eax
  __int64 v6; // rcx

  v5 = wil::details::in1diag3::Log_CaughtException(
         *(wil::details::in1diag3 **)(a2 + 88),
         (void *)0x18C,
         (unsigned int)"onecore\\vm\\common\\vmbuspipeio\\vmbususermodetransport.cpp",
         a4);
  if ( (v5 & 0x1FFF0000) == 0x70000 )
    v5 = (unsigned __int16)v5;
  *(_DWORD *)(a2 + 96) = 0;
  *(_DWORD *)(a2 + 100) = v5;
  v6 = *(_QWORD *)(a2 + 104);
  *(_QWORD *)v6 = *(_QWORD *)(a2 + 96);
  *(_BYTE *)(v6 + 8) = 1;
  return 0;
}


// ==================== 0x1800224e0: `VMBus::Channel::Channel'::`1'::dtor$0 ====================
void __fastcall `VMBus::Channel::Channel'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>(*(std::_Func_class<void, > **)(a2 + 88));
}


// ==================== 0x1800224f2: `VMBus::Channel::Channel'::`1'::dtor$1 ====================
void __fastcall `VMBus::Channel::Channel'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>((std::_Func_class<void, > *)(*(_QWORD *)(a2 + 88) + 64LL));
}


// ==================== 0x180022508: `VMBus::Channel::Channel'::`1'::dtor$2 ====================
__int64 __fastcall `VMBus::Channel::Channel'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(*(_QWORD *)(a2 + 88) + 272LL);
}


// ==================== 0x180022521: `VMBus::Channel::Channel'::`1'::dtor$3 ====================
__int64 __fastcall `VMBus::Channel::Channel'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(*(_QWORD *)(a2 + 88) + 280LL);
}


// ==================== 0x18002253a: `VMBus::Channel::Channel'::`1'::dtor$4 ====================
void __fastcall `VMBus::Channel::Channel'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(*(_QWORD *)(a2 + 88) + 288LL));
}


// ==================== 0x180022553: `VMBus::Channel::Channel'::`1'::dtor$5 ====================
void __fastcall `VMBus::Channel::Channel'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_IO *,void (*)(_TP_IO *),&public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *),wistd::integral_constant<unsigned __int64,0>,_TP_IO *,_TP_IO *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_TP_IO *, void (*)(_TP_IO *), &public: static void wil::details::DestroyThreadPoolIo<1>::Destroy(_TP_IO *), struct wistd::integral_constant<unsigned __int64, 0>, _TP_IO *, _TP_IO *, 0, std::nullptr_t>>> *)(*(_QWORD *)(a2 + 88) + 296LL));
}


// ==================== 0x18002256c: `VMBus::Channel::Channel'::`1'::dtor$11 ====================
__int64 __fastcall `VMBus::Channel::Channel'::`1'::dtor$11(__int64 a1, __int64 a2)
{
  return ??1?$unique_storage_U?$resource_policy_PEAXP6AXPEAX__E$1?CloseHandle_details_wil__YAX0_ZU?$integral_constant__K$0A__wistd__PEAXPEAX$0A_$$T_details_wil___details_wil__QEAA_XZ(*(_QWORD *)(a2 + 64));
}


// ==================== 0x18002257e: `VMBus::Channel::CloseComplete'::`1'::catch$0 ====================
__int64 __fastcall `VMBus::Channel::CloseComplete'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 88),
    (void *)0xDC,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
    a4);
  return 0;
}


// ==================== 0x1800225b8: `VMBus::Channel::IoComplete'::`1'::dtor$0 ====================
void __fastcall `VMBus::Channel::IoComplete'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>((std::_Func_class<void, > *)(a2 + 176));
}


// ==================== 0x1800225ca: `VMBus::Channel::IoComplete'::`1'::dtor$1 ====================
void __fastcall `VMBus::Channel::IoComplete'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>((std::_Func_class<void, > *)(a2 + 240));
}


// ==================== 0x1800225dc: `VMBus::Channel::IoComplete'::`1'::catch$6 ====================
__int64 __fastcall `VMBus::Channel::IoComplete'::`1'::catch$6(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x8B,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
    a4);
  *(_BYTE *)(a2 + 48) = 0;
  return 0;
}


// ==================== 0x18002261c: `VMBus::Channel::IoComplete'::`1'::catch$7 ====================
__int64 __fastcall `VMBus::Channel::IoComplete'::`1'::catch$7(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0x9C,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
    a4);
  return 0;
}


// ==================== 0x180022659: `VMBus::Channel::IoComplete'::`1'::catch$8 ====================
__int64 __fastcall `VMBus::Channel::IoComplete'::`1'::catch$8(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0xAE,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
    a4);
  return 0;
}


// ==================== 0x180022696: `VMBus::Channel::IoComplete'::`1'::catch$9 ====================
__int64 __fastcall `VMBus::Channel::IoComplete'::`1'::catch$9(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  __int64 v5; // rdx
  VMBus::Channel *v6; // rbx
  VMBus::Channel *v7; // rcx
  _QWORD *v8; // rcx

  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 344),
    (void *)0xA5,
    (unsigned int)"onecore\\vm\\dv\\vmbus\\user\\channel.cpp",
    a4);
  v6 = *(VMBus::Channel **)(a2 + 56);
  if ( *((_QWORD *)v6 + 7) != 0 )
  {
    v7 = *((VMBus::Channel **)v6 + 7);
    LOBYTE(v5) = v7 != v6;
    (*(void (__fastcall **)(VMBus::Channel *, __int64))(*(_QWORD *)v7 + 32LL))(v7, v5);
    *((_QWORD *)v6 + 7) = 0;
  }
  if ( *((_QWORD *)v6 + 15) != 0 )
  {
    v8 = *((_QWORD **)v6 + 15);
    LOBYTE(v5) = v8 != (_QWORD *)((char *)v6 + 64);
    (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 32LL))(v8, v5);
    *((_QWORD *)v6 + 15) = 0;
  }
  if ( *(_BYTE *)(a2 + 48) != 0 )
    VMBus::Channel::OpenComplete(v6, -1073741823);
  return 0;
}


// ==================== 0x180022736: `VMBus::Channel::Open'::`1'::dtor$0 ====================
void __fastcall `VMBus::Channel::Open'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>(*(std::_Func_class<void, > **)(a2 + 200));
}


// ==================== 0x180022748: `VMBus::Channel::Open'::`1'::dtor$1 ====================
void __fastcall `VMBus::Channel::Open'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>(*(std::_Func_class<void, > **)(a2 + 192));
}


// ==================== 0x18002275a: `VMBus::Channel::Open'::`1'::dtor$3 ====================
void __fastcall `VMBus::Channel::Open'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>((std::_Func_class<void, > *)(a2 + 64));
}


// ==================== 0x18002276c: `VMBus::Channel::Open'::`1'::dtor$7 ====================
void __fastcall `VMBus::Channel::Open'::`1'::dtor$7(__int64 a1, __int64 a2)
{
  std::_Func_class<void,>::~_Func_class<void,>((std::_Func_class<void, > *)(a2 + 128));
}


// ==================== 0x18002277e: `std::vector<unsigned __int64,std::allocator<unsigned __int64> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned __int64,std::allocator<unsigned __int64> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<unsigned __int64> *a1,
        __int64 a2)
{
  std::allocator<unsigned __int64>::deallocate(a1, *(unsigned __int64 *const *)(a2 + 32), *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x1800227a8: `VMBus::Rdma::AddMapping'::`1'::dtor$0 ====================
void __fastcall `VMBus::Rdma::AddMapping'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 80));
}


// ==================== 0x1800227ba: `VMBus::Rdma::AddMapping'::`1'::dtor$6 ====================
void __fastcall `VMBus::Rdma::AddMapping'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>>>::~_Alloc_construct_ptr<std::allocator<std::_Tree_node<std::pair<unsigned int const,VMBus::RdmaMapping>,void *>>>((std::_Alloc_construct_ptr<class std::allocator<struct std::_Tree_node<struct std::pair<unsigned int const, class VMBus::RdmaMapping>, void *>>> *)(a2 + 64));
}


// ==================== 0x1800227cc: `VMBus::Rdma::AddMapping'::`1'::dtor$0_0 ====================
void __fastcall `VMBus::Rdma::AddMapping'::`1'::dtor$0_0(__int64 a1, __int64 a2)
{
  VMBus::GuestMemoryRange::~GuestMemoryRange((VMBus::GuestMemoryRange *)(a2 + 72));
}


// ==================== 0x1800227de: `VMBus::OpenRdmaHandle'::`1'::dtor$0 ====================
void __fastcall `VMBus::OpenRdmaHandle'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(*(wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> **)(a2 + 56));
  }
}


// ==================== 0x18002280b: `VMBus::ParseGuestMemoryRange'::`1'::dtor$0 ====================
void __fastcall `VMBus::ParseGuestMemoryRange'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 80) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 80) &= ~1u;
    VMBus::GuestMemoryRange::~GuestMemoryRange(*(VMBus::GuestMemoryRange **)(a2 + 88));
  }
}


// ==================== 0x180022838: `VMBus::Rdma::RemoveMapping'::`1'::dtor$0 ====================
void __fastcall `VMBus::Rdma::RemoveMapping'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::resource_policy<_RTL_SRWLOCK *, void (*)(_RTL_SRWLOCK *), &void ReleaseSRWLockExclusive(_RTL_SRWLOCK *), struct wistd::integral_constant<unsigned __int64, 1>, _RTL_SRWLOCK *, _RTL_SRWLOCK *, 0, std::nullptr_t>>> *)(a2 + 56));
}


// ==================== 0x180022900: `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev> >::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VmbusVdev>,Vml::VmComClassObject<VmbusVdev>>::gm_SingletonLock);
}


// ==================== 0x180022920: `dynamic atexit destructor for 'g_VmbusVdevEtwTrace'' ====================
void `dynamic atexit destructor for 'g_VmbusVdevEtwTrace''()
{
  ;
}

