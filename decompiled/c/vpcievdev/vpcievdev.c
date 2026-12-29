// Binary: vpcievdev.dll
// Group:  vpcievdev.c
// Functions: 620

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
    v27 = &word_1800214CA;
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
    v33 = &word_1800214CA;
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
    v36 = &word_1800214CA;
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
    v41 = &word_1800214CA;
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
    v44 = &word_1800214CA;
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
    v24 = &word_1800214CA;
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
    v31 = &word_1800214CA;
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
    v37 = &word_1800214CA;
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
    v40 = &word_1800214CA;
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
    v45 = &word_1800214CA;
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
    v48 = &word_1800214CA;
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


// ==================== 0x180001a30: `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::gm_SingletonLock'' ====================
int `dynamic initializer for 'Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::gm_SingletonLock''()
{
  InitializeCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonLock);
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::gm_SingletonLock'');
}


// ==================== 0x180001a60: `dynamic initializer for 'g_Module'' ====================
int `dynamic initializer for 'g_Module''()
{
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_Module'');
}


// ==================== 0x180001a80: `dynamic initializer for 'g_VpciVdevEtwTrace'' ====================
int `dynamic initializer for 'g_VpciVdevEtwTrace''()
{
  __int64 v0; // rdx
  __int64 v1; // r8
  unsigned __int16 v2; // r9
  __int64 v3; // rax
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-10h]

  *(_QWORD *)&v6 = 0x4803D5C851DDFA29LL;
  *((_QWORD *)&v6 + 1) = 0xFE705571CB2E4BBEuLL;
  v0 = 0;
  v1 = 32;
  g_VpciVdevEtwTrace = v6;
  do
  {
    v2 = 0;
    do
    {
      v3 = v2++;
      v4 = v0 + 4 * v3;
      *((_QWORD *)&g_VpciVdevEtwTrace + v4 + 42) = &MSVML_WORKER_DEBUG_INFO;
      *((_QWORD *)&g_VpciVdevEtwTrace + v4 + 41) = &MSVML_WORKER_DEBUG_WARNING;
      *((_QWORD *)&g_VpciVdevEtwTrace + v4 + 40) = &MSVML_WORKER_DEBUG_ERROR;
      *((_QWORD *)&g_VpciVdevEtwTrace + v4 + 39) = &MSVML_WORKER_DEBUG_CRITICAL;
    }
    while ( v2 < 0x20u );
    v0 += 128;
    --v1;
  }
  while ( v1 != 0 );
  qword_1800344F0 = 0;
  qword_1800344E8 = 0;
  qword_1800344E0 = 0;
  qword_1800344D8 = 0;
  return atexit((void (__cdecl *)())`dynamic atexit destructor for 'g_VpciVdevEtwTrace'');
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
      for ( i = &off_180020F50; i != (__int64 (__fastcall **)())&unk_180020F58; ++i )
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


// ==================== 0x180002460: ??_L@YAXPEAX_K1P6AX0@Z2@Z ====================
void __fastcall `eh vector constructor iterator'(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a4(a1);
    a1 += a2;
  }
}


// ==================== 0x1800024d4: ??_M@YAXPEAX_K1P6AX0@Z@Z ====================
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


// ==================== 0x180002544: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z ====================
void __fastcall __ArrayUnwind(char *a1, __int64 a2, __int64 a3, void (__fastcall *a4)(char *))
{
  __int64 i; // rbx

  for ( i = 0; i != a3; ++i )
  {
    a1 -= a2;
    a4(a1);
  }
}


// ==================== 0x1800025ac: ??2@YAPEAX_KAEBUnothrow_t@std@@@Z ====================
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


// ==================== 0x180002688: ?__scrt_initialize_type_info@@YAXXZ ====================
void __fastcall __scrt_initialize_type_info()
{
  InitializeSListHead(&__type_info_root_node);
}


// ==================== 0x18000269c: ?__scrt_uninitialize_type_info@@YAXXZ ====================
void __fastcall __scrt_uninitialize_type_info()
{
  _std_type_info_destroy_list(&__type_info_root_node);
}


// ==================== 0x1800026b0: __scrt_initialize_default_local_stdio_options ====================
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


// ==================== 0x1800026d4: __scrt_get_dyn_tls_init_callback ====================
__int64 (__fastcall **_scrt_get_dyn_tls_init_callback())()
{
  return &_dyn_tls_init_callback;
}


// ==================== 0x1800026e4: __crt_debugger_hook ====================
void _crt_debugger_hook()
{
  _scrt_debugger_hook_flag = 0;
}


// ==================== 0x1800026f4: __scrt_fastfail ====================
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


// ==================== 0x1800028e8: __raise_securityfailure ====================
BOOL __fastcall _raise_securityfailure(struct _EXCEPTION_POINTERS *ExceptionInfo)
{
  HANDLE CurrentProcess; // rax

  SetUnhandledExceptionFilter(nullptr);
  UnhandledExceptionFilter(ExceptionInfo);
  CurrentProcess = GetCurrentProcess();
  return TerminateProcess(CurrentProcess, 0xC0000409);
}


// ==================== 0x180002a08: capture_previous_context ====================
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


// ==================== 0x180002a94: __isa_available_init ====================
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


// ==================== 0x180002c48: _get_startup_argv_mode ====================
_crt_argv_mode __cdecl get_startup_argv_mode()
{
  return _crt_argv_unexpanded_arguments;
}


// ==================== 0x180002c54: __scrt_is_ucrt_dll_in_use ====================
_BOOL8 _scrt_is_ucrt_dll_in_use()
{
  return _scrt_ucrt_dll_is_in_use != 0;
}


// ==================== 0x180002c68: ??3@YAXPEAX@Z ====================
// attributes: thunk
void __cdecl operator delete(void *Block)
{
  free(Block);
}


// ==================== 0x180002c74: ?__scrt_throw_std_bad_alloc@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_alloc()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_alloc::bad_alloc((std::bad_alloc *)pExceptionObject);
  throw (std::bad_alloc *)pExceptionObject;
}


// ==================== 0x180002cac: __castguard_check_failure_fastfail ====================
signed __int64 __fastcall _castguard_check_failure_fastfail(__int64 a1)
{
  signed __int64 result; // rax

  result = &_CastGuardVftablesEnd - &off_180022F00;
  if ( a1 - (__int64)&off_180022F00 <= (unsigned __int64)(&_CastGuardVftablesEnd - &off_180022F00) )
    __fastfail(0x41u);
  return result;
}


// ==================== 0x180002cd6: _initterm_0 ====================
// attributes: thunk
void __cdecl initterm_0(_PVFV *First, _PVFV *Last)
{
  _initterm(First, Last);
}


// ==================== 0x180002ce2: _initterm_e_0 ====================
// attributes: thunk
int __cdecl initterm_e_0(_PIFV *First, _PIFV *Last)
{
  return _initterm_e(First, Last);
}


// ==================== 0x180002cee: __CxxFrameHandler4_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler4_0()
{
  return __CxxFrameHandler4();
}


// ==================== 0x180002d06: __std_terminate_0 ====================
// attributes: thunk
void __noreturn _std_terminate_0()
{
  __std_terminate();
}


// ==================== 0x180002d12: _o___std_exception_copy_0 ====================
// attributes: thunk
__int64 o___std_exception_copy_0()
{
  return _o___std_exception_copy();
}


// ==================== 0x180002d1e: _o___std_exception_destroy_0 ====================
// attributes: thunk
__int64 o___std_exception_destroy_0()
{
  return __std_exception_destroy();
}


// ==================== 0x180002d2a: __std_type_info_destroy_list ====================
// attributes: thunk
__int64 __fastcall _std_type_info_destroy_list(__int64 a1)
{
  return __std_type_info_destroy_list(a1);
}


// ==================== 0x180002d36: __stdio_common_vsnwprintf_s ====================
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


// ==================== 0x180002d42: _o___stdio_common_vswprintf_0 ====================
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


// ==================== 0x180002d4e: __stdio_common_vswprintf_s ====================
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


// ==================== 0x180002d5a: _o__callnewh_0 ====================
// attributes: thunk
__int64 __fastcall o__callnewh_0(__int64 a1)
{
  return _o__callnewh(a1);
}


// ==================== 0x180002d66: _o__cexit_0 ====================
// attributes: thunk
__int64 o__cexit_0(void)
{
  return _o__cexit();
}


// ==================== 0x180002d72: _o__configure_narrow_argv_0 ====================
// attributes: thunk
errno_t __cdecl o__configure_narrow_argv_0(_crt_argv_mode mode)
{
  return _configure_narrow_argv(mode);
}


// ==================== 0x180002d7e: _crt_atexit ====================
// attributes: thunk
int __cdecl crt_atexit(_PVFV Function)
{
  return _o__crt_atexit(Function);
}


// ==================== 0x180002d8a: _execute_onexit_table ====================
// attributes: thunk
int __cdecl execute_onexit_table(_onexit_table_t *Table)
{
  return _execute_onexit_table(Table);
}


// ==================== 0x180002d96: _initialize_narrow_environment ====================
// attributes: thunk
int __cdecl initialize_narrow_environment()
{
  return _initialize_narrow_environment();
}


// ==================== 0x180002da2: _initialize_onexit_table ====================
// attributes: thunk
int __cdecl initialize_onexit_table(_onexit_table_t *Table)
{
  return _o__initialize_onexit_table(Table);
}


// ==================== 0x180002dae: _invalid_parameter_noinfo ====================
// attributes: thunk
void __cdecl invalid_parameter_noinfo()
{
  _invalid_parameter_noinfo();
}


// ==================== 0x180002dc0: _purecall ====================
// attributes: thunk
__int64 purecall()
{
  return _purecall();
}


// ==================== 0x180002dcc: _o__register_onexit_function_0 ====================
// attributes: thunk
int __cdecl o__register_onexit_function_0(_onexit_table_t *Table, _onexit_t Function)
{
  return _register_onexit_function(Table, Function);
}


// ==================== 0x180002dd8: _o__seh_filter_dll_0 ====================
// attributes: thunk
int __cdecl o__seh_filter_dll_0(unsigned int ExceptionNum, struct _EXCEPTION_POINTERS *ExceptionPtr)
{
  return _seh_filter_dll(ExceptionNum, ExceptionPtr);
}


// ==================== 0x180002de4: free ====================
// attributes: thunk
void __cdecl free(void *Block)
{
  __imp_free(Block);
}


// ==================== 0x180002df0: _o_malloc_0 ====================
// attributes: thunk
void *__cdecl o_malloc_0(size_t Size)
{
  return malloc(Size);
}


// ==================== 0x180002dfc: _o_terminate_0 ====================
// attributes: thunk
__int64 o_terminate_0()
{
  return _o_terminate();
}


// ==================== 0x180002e08: __CxxFrameHandler3_0 ====================
// attributes: thunk
__int64 _CxxFrameHandler3_0()
{
  return __CxxFrameHandler3();
}


// ==================== 0x180002e14: __current_exception_0 ====================
// attributes: thunk
__int64 _current_exception_0()
{
  return __current_exception();
}


// ==================== 0x180002e20: __current_exception_context_0 ====================
// attributes: thunk
__int64 _current_exception_context_0()
{
  return __current_exception_context();
}


// ==================== 0x180002e38: _CxxThrowException_0 ====================
// attributes: thunk
void __stdcall __noreturn CxxThrowException_0(void *pExceptionObject, _ThrowInfo *pThrowInfo)
{
  _CxxThrowException(pExceptionObject, pThrowInfo);
}


// ==================== 0x180002e44: _vsnwprintf_s ====================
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


// ==================== 0x180002eb4: _vsnwprintf ====================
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


// ==================== 0x180002f1c: vswprintf_s ====================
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


// ==================== 0x180002f80: __scrt_stub_for_acrt_uninitialize_critical ====================
char _scrt_stub_for_acrt_uninitialize_critical()
{
  return 1;
}


// ==================== 0x180002f8c: __scrt_stub_for_is_c_termination_complete ====================
__int64 _scrt_stub_for_is_c_termination_complete()
{
  return 0;
}


// ==================== 0x180002fa0: ?<lambda_invoker_cdecl>@<lambda_152aa9d2a3a0648fa2fa7fcef514b376>@@CA@PEAX@Z ====================
static void __fastcall <lambda_152aa9d2a3a0648fa2fa7fcef514b376>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 152), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180002fd0: ?<lambda_invoker_cdecl>@<lambda_1ad7ecfab602a777ecf020873216a663>@@CA@PEAX@Z ====================
static void __fastcall <lambda_1ad7ecfab602a777ecf020873216a663>::<lambda_invoker_cdecl>(char *a1)
{
  if ( *a1 != 0 )
    wil::details_abi::SubscriptionList::OnSignaled((LPCRITICAL_SECTION)(a1 + 72), (PSRWLOCK)a1 + 4);
}


// ==================== 0x180003000: ?<lambda_invoker_cdecl>@<lambda_5035b992506f4af81a770c5842624510>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003080: ?<lambda_invoker_cdecl>@<lambda_d51448ba32f8ef42e59400edd4566183>@@CA@PEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180003114: ??$ReportFailure_Base@$00$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003120: ??$ReportFailure_Base@$01$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003168: ??$ReportFailure_Base@$02$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800031a0: ??$ReportFailure_GetLastError@$02@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x180003224: ??$ReportFailure_GetLastErrorHr@$00@details@wil@@YAJPEAXIPEBD110@Z ====================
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


// ==================== 0x1800032ec: ??$ReportFailure_Hr@$00@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x180003344: ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x1800033a8: ??$ReportFailure_Hr@$02@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000340c: ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x1800036a0: ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003960: ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x180003a7c: ??$WriteResultString@PEBG@details@wil@@YAPEAEPEAE0PEBGPEAPEBG@Z ====================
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


// ==================== 0x180003b04: ??$swprintf_s@$09@@YAHAEAY09GPEBGZZ ====================
int swprintf_s<10>(wchar_t *a1, const unsigned __int16 *a2, ...)
{
  va_list va; // [rsp+50h] [rbp+18h] BYREF

  va_start(va, a2);
  return vswprintf_s(a1, 0xAu, a2, va);
}


// ==================== 0x180003b50: ??$verify_hresult@J@wil@@YAJJ@Z ====================
__int64 __fastcall wil::verify_hresult<long>(wil *this)
{
  return (unsigned int)this;
}


// ==================== 0x180004450: ??R?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAA_N$$QEAPEAX$$QEA_K01$$QEAI@Z ====================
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


// ==================== 0x1800045cc: ?Acquire@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x1800049cc: ?Acquire@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@SAJPEBDPEAPEAV123@@Z ====================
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


// ==================== 0x180004de0: ?CreateFromPointer@SemaphoreValue@details_abi@wil@@QEAAJPEBGPEAX@Z ====================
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


// ==================== 0x180004fb0: ?DebugBreak@details@wil@@YAXXZ ====================
// attributes: thunk
void __stdcall wil::details::DebugBreak()
{
  DebugBreak();
}


// ==================== 0x180004fc4: ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ ====================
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


// ==================== 0x1800050a4: ?EnsureTimerUnderLock@FeatureStateManager@details@wil@@AEAAXXZ ====================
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


// ==================== 0x180005170: ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x180005194: ?FindInsertionPointOrIncrement@RawUsageIndex@details_abi@wil@@AEAAPEAEAEAUUsageIndexProperty@23@PEAEPEAX_KI@Z ====================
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


// ==================== 0x180005420: ?FormatNtStatusMsg@details@wil@@YAXJPEAGK@Z ====================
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


// ==================== 0x1800054a0: ?FromResult@ResultStatus@details@wil@@SA?AU123@J@Z ====================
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


// ==================== 0x1800054d0: ?GetContextAndNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@PEAD_K@Z ====================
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


// ==================== 0x180005650: ?GetCurrentModuleName@details@wil@@YAPEBDXZ ====================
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


// ==================== 0x180005694: ?GetFailureLogString@wil@@YAJPEAG_KAEBUFailureInfo@1@@Z ====================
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
  v7 = (const char *)&word_1800214CA;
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


// ==================== 0x18000595c: ?GetLastErrorFail@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x1800059c8: ?GetLastErrorFailHr@details@wil@@YAJXZ ====================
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


// ==================== 0x180005a24: ?GetThreadContext@ThreadFailureCallbackHolder@details@wil@@SA_NPEAUFailureInfo@3@PEAV123@PEAD_K@Z ====================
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


// ==================== 0x180005b1c: ?GetThreadLocalDataCache@details_abi@wil@@YAPEAUThreadLocalData@12@_N@Z ====================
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


// ==================== 0x180005be8: ?GetValueFromSemaphore@SemaphoreValue@details_abi@wil@@CAJPEAXPEAJ@Z ====================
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


// ==================== 0x180005d84: ?HrToNtStatus@details@wil@@YAJJ@Z ====================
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


// ==================== 0x180005f54: ?K32GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z ====================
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


// ==================== 0x180006098: ?LogFailure@details@wil@@YAXPEAXIPEBD110W4FailureType@2@AEBUResultStatus@12@PEBG_NPEAG_KPEAD7PEAUFailureInfo@2@@Z ====================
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


// ==================== 0x1800063b0: ?LogStringPrintf@details@wil@@YAPEAGPEAGPEBG1ZZ ====================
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


// ==================== 0x18000644c: ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z ====================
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


// ==================== 0x180006550: ?MicrosoftInternalNotifyFailure@details@wil@@YAXPEAUFailureInfo@2@@Z ====================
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


// ==================== 0x18000668c: ?NtStatusToHr@details@wil@@YAJJ@Z ====================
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


// ==================== 0x1800066e8: ?OnSignaled@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@@Z ====================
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


// ==================== 0x1800067fc: ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z ====================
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


// ==================== 0x1800068bc: ?ProcessShutdown@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006964: ?QueueBackgroundSRUMUsageReporting@FeatureStateManager@details@wil@@QEAAXIGI@Z ====================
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


// ==================== 0x180006ab0: ?Read@UsageIndexProperty@details_abi@wil@@QEAA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x180006bf8: ?RecognizeCaughtExceptionFromCallback@details@wil@@YAJPEAG_K@Z ====================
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


// ==================== 0x180006c44: ?Record@UsageIndexes@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180006d54: ?RecordException@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordException(wil::details *this)
{
  `wil::details::RecordException'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordException'::`2'::s_cErrorCount);
}


// ==================== 0x180006d80: ?RecordFailFast@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordFailFast(wil::details *this)
{
  `wil::details::RecordFailFast'::`2'::s_hrErrorLast = (int)this;
  return 1;
}


// ==================== 0x180006d94: ?RecordFeatureUsage@FeatureStateManager@details@wil@@QEAAXIW4wil_details_ServiceReportingKind@@_K@Z ====================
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


// ==================== 0x180006ed0: ?RecordLog@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordLog(wil::details *this)
{
  `wil::details::RecordLog'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordLog'::`2'::s_cErrorCount);
}


// ==================== 0x180006ef0: ?RecordReturn@details@wil@@YAHJ@Z ====================
__int64 __fastcall wil::details::RecordReturn(wil::details *this)
{
  `wil::details::RecordReturn'::`2'::s_hrErrorLast = (int)this;
  return (unsigned int)_InterlockedIncrement(&`wil::details::RecordReturn'::`2'::s_cErrorCount);
}


// ==================== 0x180006f10: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180006f64: ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z ====================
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


// ==================== 0x180006fbc: ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007080: ?RecordUsage@RawUsageIndex@details_abi@wil@@QEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x1800071fc: ?RecordUsageInternal@RawUsageIndex@details_abi@wil@@AEAA_NPEAX_K01I@Z ====================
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


// ==================== 0x180007614: ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z ====================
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


// ==================== 0x1800079cc: ?Release@?$ProcessLocalStorageData@UProcessLocalData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007b68: ?Release@?$ProcessLocalStorageData@VFeatureStateData@details_abi@wil@@@details_abi@wil@@QEAAXXZ ====================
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


// ==================== 0x180007d20: ?ResultFromCaughtExceptionInternal@details@wil@@YA?AUResultStatus@12@PEAG_KPEA_N@Z ====================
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


// ==================== 0x180007e20: ?Rethrow@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::Rethrow(wil::details *this)
{
  throw;
}


// ==================== 0x180007e34: ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180007e54: ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
void __fastcall wil::details::in1diag3::Return_Hr(wil::details::in1diag3 *this, void *a2, __int64 a3, const char *a4)
{
  const char *v4; // [rsp+20h] [rbp-28h]
  wil::details *v5; // [rsp+30h] [rbp-18h]
  char *retaddr; // [rsp+48h] [rbp+0h]

  LODWORD(v5) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<1>(this, a2, a3, a4, v4, retaddr, v5);
}


// ==================== 0x180007e80: ?RtlDllShutdownInProgress@details@wil@@YAEXZ ====================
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


// ==================== 0x180007f00: ?RtlNtStatusToDosErrorNoTeb@details@wil@@YAKJ@Z ====================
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


// ==================== 0x180007f80: ?Set@ThreadLocalFailureInfo@details_abi@wil@@QEAAXAEBUFailureInfo@3@I@Z ====================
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


// ==================== 0x180008194: ?SetBuffer@RawUsageIndex@details_abi@wil@@QEAAXPEAX_K1@Z ====================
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


// ==================== 0x1800082c8: ?SetFailureInfo@StoredFailureInfo@wil@@QEAAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x1800087f8: ?SetLastError@ThreadLocalData@details_abi@wil@@QEAAXAEBUFailureInfo@3@@Z ====================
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


// ==================== 0x1800088ec: ?StringCchCatW@@YAJPEAG_KPEBG@Z ====================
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


// ==================== 0x180008994: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ ====================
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


// ==================== 0x180008a24: ?SubscribeToEnabledStateChanges@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008b1c: ?SubscribeToUsageFlush@FeatureStateManager@details@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z@Z ====================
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


// ==================== 0x180008c30: ?SubscribeUnderLock@SubscriptionList@details_abi@wil@@QEAAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180008cc8: ?Swap@RawUsageIndex@details_abi@wil@@QEAAXAEAV123@@Z ====================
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


// ==================== 0x180008dac: ?ThrowResultException@wil@@YAXAEBUFailureInfo@1@@Z ====================
void __fastcall wil::ThrowResultException(wil *this, const struct wil::FailureInfo *a2)
{
  if ( wil::details::g_pfnThrowResultException != nullptr )
    wil::details::g_pfnThrowResultException(this);
}


// ==================== 0x180008dd0: ?ThrowResultExceptionInternal@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
void __fastcall __noreturn wil::details::ThrowResultExceptionInternal(
        wil::details *this,
        const struct wil::FailureInfo *a2)
{
  _BYTE pExceptionObject[216]; // [rsp+20h] [rbp-D8h] BYREF

  wil::ResultException::ResultException((wil::ResultException *)pExceptionObject, this);
  throw (wil::ResultException *)pExceptionObject;
}


// ==================== 0x180008dfc: ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z ====================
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


// ==================== 0x1800090d4: ?UnregisterWilFeatureConfigurationChange@details@wil@@YAXPEAX@Z ====================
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


// ==================== 0x180009148: ?Unsubscribe@SubscriptionList@details_abi@wil@@QEAAXAEAVsrwlock@3@PEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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


// ==================== 0x1800091d4: ?VmlDebugSetDefaultTraceFilter@@YAXXZ ====================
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
  v1 = (__int64 *)&unk_180021BB0;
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


// ==================== 0x1800094e0: ?VmlpTraceWilFailure@@YAXAEBUFailureInfo@wil@@@Z ====================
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


// ==================== 0x180009580: ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z ====================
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


// ==================== 0x1800096d0: ?WilApiImpl_SubscribeFeatureStateChangeNotification@details@wil@@YAXPEAPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@P6AXPEAX@Z1@Z ====================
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


// ==================== 0x180009710: ?WilApiImpl_UnsubscribeFeatureStateChangeNotification@details@wil@@YAXPEAUFEATURE_STATE_CHANGE_SUBSCRIPTION__@@@Z ====================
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
    v3 = &stru_18002B270;
  }
  else
  {
    if ( wil::details::g_featureStateManager == 0 )
      return;
    v2 = (FEATURE_STATE_CHANGE_SUBSCRIPTION__ *)this;
    v3 = &CriticalSection;
  }
  wil::details_abi::SubscriptionList::Unsubscribe(v3, &stru_18002B1F8, v2);
}


// ==================== 0x180009770: ?WilDynamicLoadRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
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


// ==================== 0x1800097dc: ?WilFailFast@details@wil@@YAXAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18000988c: ?WilRaiseFailFastException@details@wil@@YAXPEAU_EXCEPTION_RECORD@@PEAU_CONTEXT@@K@Z ====================
void __fastcall __noreturn wil::details::WilRaiseFailFastException(
        _EXCEPTION_RECORD *this,
        _EXCEPTION_RECORD *a2,
        _CONTEXT *a3)
{
  if ( wil::details::g_pfnRaiseFailFastException != nullptr )
    wil::details::g_pfnRaiseFailFastException(this, nullptr, (unsigned int)a3);
  __fastfail(7u);
}


// ==================== 0x1800098b8: ?Write@UsageIndexProperty@details_abi@wil@@QEBA_NAEAPEAEPEAE@Z ====================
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


// ==================== 0x1800099c4: ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ ====================
void __fastcall __noreturn wil::details::in1diag3::_FailFastImmediate_Unexpected(wil::details::in1diag3 *this)
{
  __fastfail(7u);
}


// ==================== 0x1800099d4: ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x1800099f0: ?__move@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXPEAV?$__base@$$A6A_NPEAX_K01I@Z@23@@Z ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::__move(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this,
        wistd::__function::__base<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *a2)
{
  *(_QWORD *)a2 = &wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::`vftable';
  *(_OWORD *)((char *)a2 + 8) = *(_OWORD *)((char *)this + 8);
  *((_QWORD *)a2 + 3) = *((_QWORD *)this + 3);
}


// ==================== 0x180009a14: ?create@shared_buffer@details@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009b10: ?destroy@?$__func@V<lambda_8db0ce862824541f40dfb767113f1e28>@@$$A6A_NPEAX_K01I@Z@__function@wistd@@UEAAXXZ ====================
void __fastcall wistd::__function::__func<<lambda_8db0ce862824541f40dfb767113f1e28>,bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::destroy(
        wistd::__function::__func<class <lambda_8db0ce862824541f40dfb767113f1e28>, bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> *this)
{
  ;
}


// ==================== 0x180009b1c: ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z ====================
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


// ==================== 0x180009bc0: ?reserve@heap_buffer@details_abi@wil@@QEAA_N_K@Z ====================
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


// ==================== 0x180009cb0: ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z ====================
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


// ==================== 0x180009d48: ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z ====================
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


// ==================== 0x180009dd0: ?what@ResultException@wil@@UEBAPEBDXZ ====================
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


// ==================== 0x180009ee0: ?what@exception@std@@UEBAPEBDXZ ====================
const char *__fastcall std::exception::what(std::exception *this)
{
  const char *result; // rax

  result = "Unknown exception";
  if ( *((_QWORD *)this + 1) != 0 )
    return *((const char **)this + 1);
  return result;
}


// ==================== 0x180009efc: ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z ====================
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


// ==================== 0x18000a0f0: VmlDebugTrace ====================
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


// ==================== 0x18000a1c4: VmlDebugTraceWithError ====================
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


// ==================== 0x18000a3bc: VmlIsDebugTraceEnabled ====================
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


// ==================== 0x18000a434: VmlpDebugTraceCaptureStackTrace ====================
_BOOL8 VmlpDebugTraceCaptureStackTrace()
{
  __int64 v0; // rbx
  USHORT v1; // ax

  v0 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  v1 = RtlCaptureStackBackTrace(2u, 0x40u, (PVOID *)(v0 + 32), nullptr);
  *(_DWORD *)(v0 + 544) = v1;
  return v1 != 0;
}


// ==================== 0x18000a528: wil_details_NtQueryWnfStateData ====================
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


// ==================== 0x18000a5d0: wil_details_NtUpdateWnfStateData ====================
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


// ==================== 0x18000a68c: ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z ====================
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


// ==================== 0x18000a780: ??$ClearArrayVoid@V?$vector@UHostResource@Vpci@Devices@Config@@V?$allocator@UHostResource@Vpci@Devices@Config@@@std@@@std@@@Details@Marshal@@YAXPEAX@Z ====================
void __fastcall Marshal::Details::ClearArrayVoid<std::vector<Config::Devices::Vpci::HostResource>>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        void *a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v2; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rsi

  v2 = *this;
  v4 = *(this + 1);
  if ( *this != v4 )
  {
    do
    {
      std::wstring::~wstring(v2);
      v2 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v2 + 40);
    }
    while ( v2 != v4 );
    *(this + 1) = *this;
  }
}


// ==================== 0x18000a7d0: ??$FormatString@$0CA@@Details@Marshal@@YAXAEAY0CA@GPEBGZZ ====================
void Marshal::Details::FormatString<32>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x20u, a2, (va_list)&v3) >= 0x20 )
    abort();
}


// ==================== 0x18000a834: ??$FormatString@$0CH@@Details@Marshal@@YAXAEAY0CH@GPEBGZZ ====================
void Marshal::Details::FormatString<39>(wchar_t *this, const wchar_t *a2, const unsigned __int16 *a3, ...)
{
  const unsigned __int16 *v3; // [rsp+50h] [rbp+18h] BYREF

  v3 = a3;
  if ( (unsigned int)vsnwprintf(this, 0x27u, a2, (va_list)&v3) > 0x26 )
    abort();
}


// ==================== 0x18000a898: ??$FromConfigurationXml@UVpciDevice@Vpci@Devices@Config@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEAUISequentialStream@@_NPEAUVpciDevice@Vpci@Devices@Config@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=7
__int64 __fastcall Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice,>(__int64 a1, IUnknown *a2)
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
  ppInput[0] = (IXmlReaderInput *)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,std::wstring,Config::Devices::Vpci::HostResources,Resource::Vpci::Allocation,bool,unsigned char>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  ppInput[1] = (IXmlReaderInput *)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v15[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,std::wstring,Config::Devices::Vpci::HostResources,Resource::Vpci::Allocation,bool,unsigned char>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v15[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned int,unsigned int,Marshal::ModifiedType<_GUID,Marshal::IncludeBraces>,std::wstring,Config::Devices::Vpci::HostResources,Resource::Vpci::Allocation,bool,unsigned char>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  ObjectXml = Marshal::Details::ReadObjectXml(
                (Marshal::Details *)&v20,
                (__int64)&Config::Devices::Vpci::VpciDevice_ClassData,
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
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v15);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v28);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
  if ( ppvObject != nullptr )
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
  return a1;
}


// ==================== 0x18000ab50: ??$FromJson@UAllocation@Vpci@Resource@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAVJsonParser@0@PEAUAllocation@Vpci@Resource@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=8
_BYTE *__fastcall Marshal::FromJson<Resource::Vpci::Allocation,>(__int64 a1, Marshal::JsonParser *a2)
{
  char v4; // r9
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE *result; // rax
  __int64 v9; // rbx
  _QWORD *v10; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *v11; // rsi
  unsigned __int64 v12; // rbx
  void **v13; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // rdi
  __int64 v15; // r14
  __int64 v16[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B8h]
  int pExceptionObject; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v19[2]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE *v20; // [rsp+80h] [rbp-88h]
  char v21[32]; // [rsp+88h] [rbp-80h] BYREF
  int v22; // [rsp+A8h] [rbp-60h]
  void **v23; // [rsp+B0h] [rbp-58h] BYREF
  __m128i *v24; // [rsp+B8h] [rbp-50h]
  __int64 *v25; // [rsp+C0h] [rbp-48h]
  __m128i v26; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v27; // [rsp+D8h] [rbp-30h]

  v20 = (_BYTE *)a1;
  v27 = 0;
  v26 = 0;
  *(_QWORD *)&v27 = 0;
  DWORD2(v27) = 0;
  v23 = &Marshal::UnmarshalContext::`vftable';
  v24 = &v26;
  v25 = nullptr;
  v19[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v19[1] = (__int64)&Vml::VmSharableObject::gm_AllocatedObjectList;
  v16[0] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v16[1] = (__int64)&Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  try
  {
    v4 = Marshal::Details::ObjectFromJson(a2, (__int64)v16, (__int64)v19);
    if ( v4 != 0 && *((_QWORD *)a2 + 2) != *((_QWORD *)a2 + 1) )
    {
      pExceptionObject = 12;
      throw (Marshal::JsonParser::ParseException *)&pExceptionObject;
    }
    v5 = v27;
    *(_QWORD *)&v27 = 0;
    v6 = v26.m128i_i64[1];
    v7 = v26.m128i_i64[0];
    v26 = 0u;
    *(_BYTE *)a1 = v4;
    v25 = nullptr;
    v24 = nullptr;
    v23 = nullptr;
    *(_QWORD *)(a1 + 8) = v7;
    *(_QWORD *)(a1 + 16) = v6;
    *(_QWORD *)(a1 + 24) = v5;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v23);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v26);
    result = (_BYTE *)a1;
  }
  catch ( Marshal::JsonParser::ParseException )
  {
    memset(v21, 0, sizeof(v21));
    std::wstring::_Construct<1,unsigned short const *>(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21,
      L"$",
      1u);
    v22 = 13;
    *(__m128i *)v16 = 0;
    v17 = 0;
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
      (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)v16,
      1u);
    v19[0] = (__int64)v16;
    v9 = v16[0];
    v23 = (void **)v16[0];
    v24 = (__m128i *)v16[0];
    v25 = v16;
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16[0],
      (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v21);
    *(_DWORD *)(v9 + 32) = v22;
    v9 += 40;
    v16[1] = v9;
    v10 = v20;
    *v20 = 0;
    v11 = (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *)(v10 + 1);
    v10[1] = 0;
    v10[2] = 0;
    v10[3] = 0;
    v12 = 0xCCCCCCCCCCCCCCCDuLL * ((v9 - v16[0]) >> 3);
    if ( v12 != 0 )
    {
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(v11, v12);
      v19[0] = (__int64)v11;
      v13 = *(void ***)v11;
      v14 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v16[0];
      v15 = v16[1];
      v23 = v13;
      v24 = (__m128i *)v13;
      v25 = (__int64 *)v11;
      while ( v14 != (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15 )
      {
        std::wstring::wstring(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13,
          v14);
        *((_DWORD *)v13 + 8) = *((_DWORD *)v14 + 8);
        v13 += 5;
        v24 = (__m128i *)v13;
        v14 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v14 + 40);
      }
      *((_QWORD *)v11 + 1) = v13;
    }
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)v16);
    `eh vector destructor iterator'(
      v21,
      40,
      1,
      (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
    return v20;
  }
  return result;
}


// ==================== 0x18000ad00: ??$FromJson@UAllocation@Vpci@Resource@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@PEBGPEAUAllocation@Vpci@Resource@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Marshal::FromJson<Resource::Vpci::Allocation,>(__int64 a1, _WORD *a2)
{
  unsigned __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  _WORD *i; // r8
  bool v7; // cf
  _QWORD v9[2]; // [rsp+30h] [rbp-29h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-19h]
  __int64 v11; // [rsp+48h] [rbp-11h]
  _OWORD v12[2]; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v13[2]; // [rsp+70h] [rbp+17h] BYREF

  v4 = 0;
  memset_0(v9, 0, 0x60u);
  v5 = -1;
  do
    ++v5;
  while ( a2[v5] != 0 );
  v9[0] = a2;
  v9[1] = v5;
  v10 = 0;
  v12[0] = 0;
  v12[1] = _xmm;
  LOWORD(v12[0]) = 0;
  v13[0] = 0;
  v13[1] = _xmm;
  LOWORD(v13[0]) = 0;
  v11 = 0;
  for ( i = a2; ; ++i )
  {
    v7 = v5 < v4;
    if ( v5 <= v4 )
      break;
    if ( *i != 9 && *i != 10 && *i != 13 && *i != 32 )
    {
      v7 = v5 < v4;
      break;
    }
    ++v4;
  }
  if ( !v7 )
    v5 = v4;
  v10 = v5;
  Marshal::FromJson<Resource::Vpci::Allocation,>(a1, (Marshal::JsonParser *)v9);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v13);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v12);
  return a1;
}


// ==================== 0x18000ae18: ??$FromJsonGeneric@U_LUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAU_LUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<_LUID,>(
        Marshal::JsonParser *a1,
        unsigned __int64 *a2,
        Marshal::UnmarshalContext *a3)
{
  unsigned __int64 v5; // rcx
  char result; // al
  int v7; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+24h] [rbp-24h] BYREF
  int pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  Marshal::UnmarshalError v10; // [rsp+2Ch] [rbp-1Ch] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-18h] BYREF
  int v12; // [rsp+38h] [rbp-10h]

  try
  {
    if ( Marshal::JsonParser::PeekValueType(a1) != 0 )
    {
      v7 = 1;
      throw (Marshal::UnmarshalError *)&v7;
    }
    Marshal::JsonParser::ParseNumber(a1, &v11);
    if ( v12 != 0 )
    {
      if ( v12 != 1 )
      {
        v8 = 2;
        throw (Marshal::UnmarshalError *)&v8;
      }
      v5 = v11;
    }
    else
    {
      v5 = v11;
      if ( v11 > 0x7FFFFFFFFFFFFFFFLL )
      {
        pExceptionObject = 2;
        throw (Marshal::UnmarshalError *)&pExceptionObject;
      }
    }
    *a2 = v5;
    result = 1;
  }
  catch ( Marshal::UnmarshalError v10 )
  {
    Marshal::UnmarshalContext::ReportError(a3, v10);
    return 0;
  }
  return result;
}


// ==================== 0x18000aedc: ??$FromJsonGeneric@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@4@@Z ====================
char __fastcall Marshal::Details::FromJsonGeneric<std::wstring,>(
        Marshal::JsonParser *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        Marshal::UnmarshalContext *a3)
{
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rax
  const unsigned __int16 *v6; // rdx
  char result; // al
  int pExceptionObject; // [rsp+20h] [rbp-18h] BYREF
  Marshal::UnmarshalError v9; // [rsp+24h] [rbp-14h] BYREF
  Marshal::UnmarshalContext *v10; // [rsp+28h] [rbp-10h]

  try
  {
    v10 = a3;
    if ( Marshal::JsonParser::PeekValueType(this) != 1 )
    {
      pExceptionObject = 7;
      throw (Marshal::UnmarshalError *)&pExceptionObject;
    }
    v5 = Marshal::JsonParser::ParseString(this);
    v6 = (const unsigned __int16 *)v5;
    if ( *((_QWORD *)v5 + 3) > 7u )
      v6 = *(const unsigned __int16 **)v5;
    std::wstring::assign(a2, v6, *((_QWORD *)v5 + 2));
    result = 1;
  }
  catch ( Marshal::UnmarshalError v9 )
  {
    Marshal::UnmarshalContext::ReportError(v10, v9);
    return 0;
  }
  return result;
}


// ==================== 0x18000af50: ??$FromJsonValue@UDeviceInstance@Vpci@Resource@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAUDeviceInstance@Vpci@Resource@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::FromJsonValue<Resource::Vpci::DeviceInstance,>(
        Marshal *this,
        Marshal::JsonParser *a2,
        struct Resource::Vpci::DeviceInstance *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+30h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+40h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v5[1] = &unk_18002B0F8;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  return Marshal::Details::ObjectFromJson(this, (__int64)v6, (__int64)v5);
}


// ==================== 0x18000afc8: ??$FromJsonValue@UDeviceInstance@Vpci@Resource@@$$V@Marshal@@YA_NAEAVJsonParser@0@PEAV?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@AEBVUnmarshalContext@0@U?$ModifierList@$$V@0@@Z ====================
char __fastcall Marshal::FromJsonValue<Resource::Vpci::DeviceInstance,>(
        Marshal *this,
        std::vector<struct Resource::Vpci::DeviceInstance, class std::allocator<struct Resource::Vpci::DeviceInstance>> *a2,
        struct Resource::Vpci::DeviceInstance *a3)
{
  const Marshal::UnmarshalContext *v6; // r9
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rdi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rbp
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *k; // rsi
  __int64 j; // rax
  bool v14; // di
  bool i; // al
  const Marshal::UnmarshalContext *v16; // r9
  __int64 v17; // rdx

  if ( Marshal::JsonParser::PeekValueType(this) == 2 )
  {
    v14 = true;
    for ( i = Marshal::JsonParser::BeginAggregate(this, 91, 93, (enum Marshal::JsonParser::ParseError)7);
          i;
          i = Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) )
    {
      v17 = *((_QWORD *)a2 + 1);
      if ( v17 == *((_QWORD *)a2 + 2) )
      {
        std::vector<Resource::Vpci::DeviceInstance>::_Emplace_reallocate<>(
          a2,
          (struct Resource::Vpci::DeviceInstance *const)v17);
      }
      else
      {
        *(_OWORD *)v17 = 0;
        *(_QWORD *)(v17 + 16) = 0;
        *(_QWORD *)(v17 + 24) = 7;
        *(_WORD *)v17 = 0;
        *(_QWORD *)(v17 + 32) = 0;
        *((_QWORD *)a2 + 1) += 40LL;
      }
      if ( (unsigned __int8)Marshal::FromJsonValue<Resource::Vpci::DeviceInstance,>(
                              this,
                              (Marshal::JsonParser *)(*((_QWORD *)a2 + 1) - 40LL),
                              a3,
                              v16) == 0 )
      {
        std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)a2 + 1) - 40LL));
        *((_QWORD *)a2 + 1) -= 40LL;
        v14 = (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 4) == 0;
      }
    }
    return v14;
  }
  else if ( (*(_BYTE *)(*((_QWORD *)a3 + 1) + 24LL) & 1) != 0 )
  {
    v7 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a2
         + 1);
    v8 = *(_QWORD *)a2;
    v9 = 0xCCCCCCCCCCCCCCCDuLL * (((__int64)v7 - *(_QWORD *)a2) >> 3);
    if ( v9 <= 1 )
    {
      if ( v9 == 0 )
      {
        if ( 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 2) - v8) >> 3) != 0 )
        {
          for ( j = 1; j != 0; --j )
          {
            *(_OWORD *)v7 = 0;
            *((_QWORD *)v7 + 2) = 0;
            *((_QWORD *)v7 + 3) = 7;
            *(_WORD *)v7 = 0;
            *((_QWORD *)v7 + 4) = 0;
            v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v7 + 40);
          }
          *((_QWORD *)a2 + 1) = v7;
        }
        else
        {
          std::vector<Resource::Vpci::DeviceInstance>::_Resize_reallocate<std::_Value_init_tag>(
            a2,
            v8,
            (const struct std::_Value_init_tag *)0xCCCCCCCCCCCCCCCDLL);
        }
      }
    }
    else
    {
      v10 = v8 + 40;
      for ( k = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(v8 + 40);
            k != v7;
            k = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)k + 40) )
      {
        std::wstring::~wstring(k);
      }
      *((_QWORD *)a2 + 1) = v10;
    }
    return Marshal::FromJsonValue<Resource::Vpci::DeviceInstance,>(this, *(Marshal::JsonParser **)a2, a3, v6);
  }
  else
  {
    Marshal::UnmarshalContext::ReportError(a3, (Marshal::UnmarshalError)6);
    return 0;
  }
}


// ==================== 0x18000b190: ??$FromJsonVoid@U_LUID@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<_LUID,>(
        Marshal::JsonParser *this,
        unsigned __int64 *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<_LUID,>(this, a2, a3);
}


// ==================== 0x18000b1a0: ??$FromJsonVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<std::wstring,>(
        Marshal::JsonParser *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        Marshal::UnmarshalContext *a3,
        const struct Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::FromJsonGeneric<std::wstring,>(this, a2, a3);
}


// ==================== 0x18000b1b0: ??$FromJsonVoid@V?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonParser@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::FromJsonVoid<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>(
        Marshal *this,
        std::vector<struct Resource::Vpci::DeviceInstance, class std::allocator<struct Resource::Vpci::DeviceInstance>> *a2,
        struct Resource::Vpci::DeviceInstance *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::FromJsonValue<Resource::Vpci::DeviceInstance,>(this, a2, a3);
}


// ==================== 0x18000b1bc: ??$FromRepositoryXml@AEAPEAUIVirtualDeviceRepository@@UVpciDevice@Vpci@Devices@Config@@$$V@Marshal@@YA?AU?$pair@_NV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@@std@@AEAPEAUIVirtualDeviceRepository@@PEAUVpciDevice@Vpci@Devices@Config@@W4UnmarshalFlags@0@@Z ====================
// Hidden C++ exception states: #wind=5
__int64 __fastcall Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice,>(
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
  Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice,>(a1, v13);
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


// ==================== 0x18000b320: ??$HexToUInt@G@Details@Marshal@@YA_NPEBGPEAG@Z ====================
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


// ==================== 0x18000b3e0: ??$IsDefaultVoid@E@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned char>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (unsigned __int8)a2;
}


// ==================== 0x18000b3f0: ??$IsDefaultVoid@G@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned short>(Marshal::Details *this, const void *a2)
{
  return *(_WORD *)this == (unsigned __int16)a2;
}


// ==================== 0x18000b400: ??$IsDefaultVoid@I@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned int>(Marshal::Details *this, const void *a2)
{
  return *(_DWORD *)this == (_DWORD)a2;
}


// ==================== 0x18000b410: ??$IsDefaultVoid@UHostResources@Vpci@Devices@Config@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<Config::Devices::Vpci::HostResources>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return false;
}


// ==================== 0x18000b430: ??$IsDefaultVoid@U_GUID@@@Details@Marshal@@YA_NPEBX_K@Z ====================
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


// ==================== 0x18000b480: ??$IsDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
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


// ==================== 0x18000b4f0: ??$IsDefaultVoid@V?$vector@UHostResource@Vpci@Devices@Config@@V?$allocator@UHostResource@Vpci@Devices@Config@@@std@@@std@@@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<std::vector<Config::Devices::Vpci::HostResource>>(
        Marshal::Details *this,
        const void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  return *(_QWORD *)this == *((_QWORD *)this + 1);
}


// ==================== 0x18000b520: ??$IsDefaultVoid@_K@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<unsigned __int64>(Marshal::Details *this, const void *a2)
{
  return *(_QWORD *)this == (_QWORD)a2;
}


// ==================== 0x18000b530: ??$IsDefaultVoid@_N@Details@Marshal@@YA_NPEBX_K@Z ====================
bool __fastcall Marshal::Details::IsDefaultVoid<bool>(Marshal::Details *this, const void *a2)
{
  return *(_BYTE *)this == (a2 != nullptr);
}


// ==================== 0x18000b544: ??$MakeOrThrow@VByteArrayReader@Details@Marshal@@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@wil@@YA?AV?$ComPtr@VByteArrayReader@Details@Marshal@@@WRL@Microsoft@@$$QEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z ====================
// Hidden C++ exception states: #wind=2
__m128i **__fastcall wil::MakeOrThrow<Marshal::Details::ByteArrayReader,gsl::span<enum gsl::byte const,-1>>(
        __m128i **a1,
        __m128i *a2)
{
  __m128i *v4; // rax
  const char *v5; // r9
  __m128i *v6; // rdi
  __m128i v7; // xmm6
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a1 = nullptr;
  *a1 = nullptr;
  v4 = (__m128i *)operator new(0x20u, (const std::nothrow_t *)&std::nothrow);
  v6 = v4;
  if ( v4 != nullptr )
  {
    v7 = *a2;
    v4->m128i_i32[3] = 1;
    v4->m128i_i64[0] = (__int64)&Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<6>,ISequentialStream>::`vftable';
    if ( Microsoft::WRL::Details::ModuleBase::module_ != nullptr )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
    v6->m128i_i64[0] = (__int64)&Marshal::Details::ByteArrayReader::`vftable';
    v6[1] = v7;
    if ( *a1 != nullptr )
      (*(void (__fastcall **)(__m128i *))((*a1)->m128i_i64[0] + 16))(*a1);
    *a1 = v6;
  }
  if ( *a1 == nullptr )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v5);
  return a1;
}


// ==================== 0x18000b61c: ??$MakeOrThrow@VUTF16StringWriter@Details@Marshal@@$$V@wil@@YA?AV?$ComPtr@VUTF16StringWriter@Details@Marshal@@@WRL@Microsoft@@XZ ====================
// Hidden C++ exception states: #wind=2
_QWORD *__fastcall wil::MakeOrThrow<Marshal::Details::UTF16StringWriter,>(_QWORD *a1)
{
  _OWORD *v2; // rax
  const char *v3; // r9
  _OWORD *v4; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a1 = 0;
  v2 = operator new(0x30u, (const std::nothrow_t *)&std::nothrow);
  v4 = v2;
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
    *(_QWORD *)v4 = &Marshal::Details::UTF16StringWriter::`vftable';
    v4[1] = 0;
    *((_QWORD *)v4 + 4) = 0;
    *((_QWORD *)v4 + 5) = 7;
    *((_WORD *)v4 + 8) = 0;
    if ( *a1 != 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  if ( *a1 == 0 )
    wil::details::in1diag3::_Throw_NullAlloc(
      retaddr,
      (void *)0x3F,
      (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\wrl.h",
      v3);
  return a1;
}


// ==================== 0x18000b700: ??$ReadXml@UDeviceInstance@Vpci@Resource@@$$V@Marshal@@YA_NAEAUXmlReader@0@PEAUDeviceInstance@Vpci@Resource@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::ReadXml<Resource::Vpci::DeviceInstance,>(
        Marshal *this,
        Marshal::XmlReader *a2,
        struct Resource::Vpci::DeviceInstance *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  v5[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  return Marshal::Details::ReadObjectXml(
           this,
           (__int64)&Resource::Vpci::DeviceInstance_ClassData,
           (__int64)v6,
           (__int64)v5);
}


// ==================== 0x18000b780: ??$ReadXml@UHostResource@Vpci@Devices@Config@@$$V@Marshal@@YA_NAEAUXmlReader@0@PEAUHostResource@Vpci@Devices@Config@@AEBVUnmarshalContext@0@@Z ====================
__int64 __fastcall Marshal::ReadXml<Config::Devices::Vpci::HostResource,>(
        Marshal *this,
        Marshal::XmlReader *a2,
        struct Config::Devices::Vpci::HostResource *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  v5[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v5[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  return Marshal::Details::ReadObjectXml(
           this,
           (__int64)&Config::Devices::Vpci::HostResource_ClassData,
           (__int64)v6,
           (__int64)v5);
}


// ==================== 0x18000b800: ??$ReadXmlGeneric@E$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAEAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<unsigned char,>(__int64 a1, _BYTE *a2, Marshal::UnmarshalContext *a3)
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
    if ( (unsigned __int8)v7 == v7 )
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


// ==================== 0x18000b8c8: ??$ReadXmlGeneric@G$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAGAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<unsigned short,>(__int64 a1, _WORD *a2, Marshal::UnmarshalContext *a3)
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
    if ( (unsigned __int16)v7 == v7 )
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


// ==================== 0x18000b990: ??$ReadXmlGeneric@I$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAIAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x18000ba58: ??$ReadXmlGeneric@U_GUID@@UIncludeBraces@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAU_GUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@UIncludeBraces@1@@Z ====================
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


// ==================== 0x18000bb34: ??$ReadXmlGeneric@U_LUID@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAU_LUID@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadXmlGeneric<_LUID,>(__int64 a1, __int64 *a2, Marshal::UnmarshalContext *a3)
{
  __int64 XmlString; // rax
  __int64 v5; // rax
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
    v5 = wcstoll((const wchar_t *)XmlString, &EndPtr, 0);
    if ( *EndPtr != 0 )
    {
      pExceptionObject = 1;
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


// ==================== 0x18000bbf0: ??$ReadXmlGeneric@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBVUnmarshalContext@1@U?$integral_constant@_N$00@4@@Z ====================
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


// ==================== 0x18000bc60: ??$ReadXmlGeneric@_K$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEA_KAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x18000bd14: ??$ReadXmlGeneric@_N$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEA_NAEBVUnmarshalContext@1@U?$integral_constant@_N$00@std@@@Z ====================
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


// ==================== 0x18000be50: ??$ReadXmlVoid@E$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned char,>(
        __int64 this,
        _BYTE *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned char,>(this, a2, a3);
}


// ==================== 0x18000be60: ??$ReadXmlVoid@G$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned short,>(
        __int64 this,
        _WORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned short,>(this, a2, a3);
}


// ==================== 0x18000be70: ??$ReadXmlVoid@I$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned int,>(
        __int64 this,
        _DWORD *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned int,>(this, a2, a3);
}


// ==================== 0x18000be80: ??$ReadXmlVoid@UAllocation@Vpci@Resource@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ReadXmlVoid<Resource::Vpci::Allocation,>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  v5[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  return Marshal::Details::ReadObjectXml(this, (__int64)&Resource::Vpci::Allocation_ClassData, (__int64)v6, (__int64)v5);
}


// ==================== 0x18000bf00: ??$ReadXmlVoid@UHostResources@Vpci@Devices@Config@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ReadXmlVoid<Config::Devices::Vpci::HostResources,>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        void *a3,
        const Marshal::UnmarshalContext *a4)
{
  _QWORD v5[2]; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v6[3]; // [rsp+50h] [rbp-18h] BYREF

  v5[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v5[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v6[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  return Marshal::Details::ReadObjectXml(
           this,
           (__int64)&Config::Devices::Vpci::HostResources_ClassData,
           (__int64)v6,
           (__int64)v5);
}


// ==================== 0x18000bf80: ??$ReadXmlVoid@U_GUID@@UIncludeBraces@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ReadXmlVoid<_GUID,Marshal::IncludeBraces>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>((__int64)this, (const unsigned __int16 *)a2, a3);
}


// ==================== 0x18000bfa0: ??$ReadXmlVoid@U_LUID@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<_LUID,>(
        __int64 this,
        __int64 *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<_LUID,>(this, a2, a3);
}


// ==================== 0x18000bfb0: ??$ReadXmlVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<std::wstring,>(
        __int64 this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<std::wstring,>(this, a2, a3);
}


// ==================== 0x18000bfc0: ??$ReadXmlVoid@V?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ReadXmlVoid<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        struct Resource::Vpci::DeviceInstance *a3,
        const Marshal::UnmarshalContext *a4)
{
  char v5; // di
  __int64 v6; // rdx

  v5 = 0;
  v6 = *((_QWORD *)a2 + 1);
  if ( v6 == *((_QWORD *)a2 + 2) )
  {
    std::vector<Resource::Vpci::DeviceInstance>::_Emplace_reallocate<>(
      a2,
      (struct Resource::Vpci::DeviceInstance *const)v6);
  }
  else
  {
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = 7;
    *(_WORD *)v6 = 0;
    *(_QWORD *)(v6 + 32) = 0;
    *((_QWORD *)a2 + 1) += 40LL;
  }
  if ( (unsigned __int8)Marshal::ReadXml<Resource::Vpci::DeviceInstance,>(
                          this,
                          (Marshal::XmlReader *)(*((_QWORD *)a2 + 1) - 40LL),
                          a3,
                          a4) != 0 )
    return 1;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)a2 + 1) - 40LL));
  *((_QWORD *)a2 + 1) -= 40LL;
  return v5;
}


// ==================== 0x18000c060: ??$ReadXmlVoid@V?$vector@UHostResource@Vpci@Devices@Config@@V?$allocator@UHostResource@Vpci@Devices@Config@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ReadXmlVoid<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        Marshal::XmlReader *a2,
        struct Config::Devices::Vpci::HostResource *a3,
        const Marshal::UnmarshalContext *a4)
{
  char v5; // di
  __int64 v6; // rdx

  v5 = 0;
  v6 = *((_QWORD *)a2 + 1);
  if ( v6 == *((_QWORD *)a2 + 2) )
  {
    std::vector<Config::Devices::Vpci::HostResource>::_Emplace_reallocate<>(
      a2,
      (struct Config::Devices::Vpci::HostResource *const)v6);
  }
  else
  {
    *(_DWORD *)(v6 + 35) = 0;
    *(_BYTE *)(v6 + 39) = 0;
    *(_OWORD *)v6 = 0;
    *(_QWORD *)(v6 + 16) = 0;
    *(_QWORD *)(v6 + 24) = 7;
    *(_WORD *)v6 = 0;
    *(_WORD *)(v6 + 32) = 0;
    *(_BYTE *)(v6 + 34) = 0;
    *((_QWORD *)a2 + 1) += 40LL;
  }
  if ( (unsigned __int8)Marshal::ReadXml<Config::Devices::Vpci::HostResource,>(
                          this,
                          (Marshal::XmlReader *)(*((_QWORD *)a2 + 1) - 40LL),
                          a3,
                          a4) != 0 )
    return 1;
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)a2 + 1) - 40LL));
  *((_QWORD *)a2 + 1) -= 40LL;
  return v5;
}


// ==================== 0x18000c110: ??$ReadXmlVoid@_K$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<unsigned __int64,>(
        __int64 this,
        unsigned __int64 *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<unsigned __int64,>(this, a2, a3);
}


// ==================== 0x18000c120: ??$ReadXmlVoid@_N$$V@Details@Marshal@@YA_NAEAUXmlReader@1@PEAXAEBVUnmarshalContext@1@@Z ====================
// attributes: thunk
char __fastcall Marshal::Details::ReadXmlVoid<bool,>(
        __int64 this,
        char *a2,
        Marshal::UnmarshalContext *a3,
        const Marshal::UnmarshalContext *a4)
{
  return Marshal::Details::ReadXmlGeneric<bool,>(this, a2, a3);
}


// ==================== 0x18000c12c: ??$ReportFailure_Base@$0A@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000c164: ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000c2ac: ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z ====================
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


// ==================== 0x18000c408: ??$ReportFailure_GetLastError@$0A@@details@wil@@YAKPEAXIPEBD110@Z ====================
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


// ==================== 0x18000c488: ??$ReportFailure_GetLastErrorMsg@$0A@@details@wil@@YAKPEAXIPEBD1101PEAD@Z ====================
void __fastcall __noreturn wil::details::ReportFailure_GetLastErrorMsg<0>(
        wil::details *this,
        void *a2,
        __int64 a3,
        const char *a4,
        const char *a5,
        struct wil::details::ResultStatus *a6,
        struct wil::details::ResultStatus *a7,
        char *a8,
        char *a9)
{
  unsigned int v9; // ebx
  unsigned int v10; // edi
  signed int LastErrorFail; // eax
  __int64 v13; // rax
  __int64 v14; // xmm0_8
  const char *v15; // r9
  const char *v16; // [rsp+20h] [rbp-58h]
  const char *v17; // [rsp+20h] [rbp-58h]
  char *v18; // [rsp+48h] [rbp-30h]
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  int v20; // [rsp+58h] [rbp-20h]
  unsigned int v21[6]; // [rsp+60h] [rbp-18h] BYREF

  v9 = a3;
  v10 = (unsigned int)a2;
  LastErrorFail = wil::details::GetLastErrorFail(this, a2, a3, a4, v16, (char *)a6);
  if ( LastErrorFail > 0 )
    LastErrorFail = (unsigned __int16)LastErrorFail | 0x80070000;
  v13 = wil::details::ResultStatus::FromResult(v21, LastErrorFail);
  v14 = *(_QWORD *)v13;
  v20 = *(_DWORD *)(v13 + 8);
  v19 = v14;
  wil::details::ReportFailure_Msg<0>(this, (void *)v10, v9, v15, v17, (const char *)a6, &v19, a7, a8, v18);
}


// ==================== 0x18000c51c: ??$ReportFailure_Hr@$0A@@details@wil@@YAXPEAXIPEBD110J@Z ====================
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


// ==================== 0x18000c580: ??$ReportFailure_Msg@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z ====================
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


// ==================== 0x18000c5f0: ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z ====================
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


// ==================== 0x18000c8d0: ??$ReportFailure_Win32@$0A@@details@wil@@YAJPEAXIPEBD110K@Z ====================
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


// ==================== 0x18000c940: ??$SetDefaultVoid@E@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned char>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = (_BYTE)a2;
}


// ==================== 0x18000c950: ??$SetDefaultVoid@G@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned short>(Marshal::Details *this, void *a2)
{
  *(_WORD *)this = (_WORD)a2;
}


// ==================== 0x18000c960: ??$SetDefaultVoid@I@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned int>(Marshal::Details *this, void *a2)
{
  *(_DWORD *)this = (_DWORD)a2;
}


// ==================== 0x18000c970: ??$SetDefaultVoid@UAllocation@Vpci@Resource@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Resource::Vpci::Allocation>(Marshal::Details *this, void *a2)
{
  const struct Marshal::FieldData __near *const *v3; // rbx
  bool (__fastcall ***v4)(Marshal::Details *__hidden, const void *, unsigned __int64); // rsi

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = &Resource::Vpci::Allocation_FieldData;
  if ( &Resource::Vpci::Allocation_FieldData != (const struct Marshal::FieldData __near *const *)&Resource::Vpci::DeviceInstance_ClassData )
  {
    v4 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    do
    {
      ((void (__fastcall *)(char *, _QWORD))(*v4)[1])((char *)this + *((unsigned int *)v3 + 2), *((_QWORD *)v3 + 2));
      v3 += 4;
      ++v4;
    }
    while ( v3 != (const struct Marshal::FieldData __near *const *)&Resource::Vpci::DeviceInstance_ClassData );
  }
}


// ==================== 0x18000c9f0: ??$SetDefaultVoid@UHostResources@Vpci@Devices@Config@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<Config::Devices::Vpci::HostResources>(
        Marshal::Details *this,
        void *a2)
{
  const struct Marshal::FieldData __near *const *v3; // rbx
  bool (__fastcall ***v4)(Marshal::Details *__hidden, const void *, unsigned __int64); // rsi

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v3 = &Config::Devices::Vpci::HostResources_FieldData;
  if ( &Config::Devices::Vpci::HostResources_FieldData != (const struct Marshal::FieldData __near *const *)&Config::Devices::Vpci::HostResource_ClassData )
  {
    v4 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    do
    {
      ((void (__fastcall *)(char *, _QWORD))(*v4)[1])((char *)this + *((unsigned int *)v3 + 2), *((_QWORD *)v3 + 2));
      v3 += 4;
      ++v4;
    }
    while ( v3 != (const struct Marshal::FieldData __near *const *)&Config::Devices::Vpci::HostResource_ClassData );
  }
}


// ==================== 0x18000ca70: ??$SetDefaultVoid@U_GUID@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<_GUID>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(__m128i *)this = (__m128i)0LL;
}


// ==================== 0x18000caa0: ??$SetDefaultVoid@U_LUID@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<_LUID>(Marshal::Details *this, void *a2)
{
  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  *(_QWORD *)this = 0;
}


// ==================== 0x18000cac0: ??$SetDefaultVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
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


// ==================== 0x18000cb00: ??$SetDefaultVoid@V?$vector@UHostResource@Vpci@Devices@Config@@V?$allocator@UHostResource@Vpci@Devices@Config@@@std@@@std@@@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<std::vector<Config::Devices::Vpci::HostResource>>(
        Marshal::Details *this,
        void *a2)
{
  __m128i v3; // [rsp+20h] [rbp-28h] BYREF
  __int64 v4; // [rsp+30h] [rbp-18h]

  if ( a2 != nullptr )
    Marshal::Details::FailFast(this);
  v4 = 0;
  v3 = 0;
  if ( this != (Marshal::Details *)&v3 )
  {
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(this);
    *(_QWORD *)this = 0;
    *((_QWORD *)this + 1) = 0;
    *((_QWORD *)this + 2) = 0;
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)&v3);
}


// ==================== 0x18000cb60: ??$SetDefaultVoid@_K@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<unsigned __int64>(Marshal::Details *this, void *a2)
{
  *(_QWORD *)this = a2;
}


// ==================== 0x18000cb70: ??$SetDefaultVoid@_N@Details@Marshal@@YAXPEAX_K@Z ====================
void __fastcall Marshal::Details::SetDefaultVoid<bool>(Marshal::Details *this, void *a2)
{
  *(_BYTE *)this = a2 != nullptr;
}


// ==================== 0x18000cb80: ??$ToJsonVoid@UDeviceInstance@Vpci@Resource@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
__int64 __fastcall Marshal::Details::ToJsonVoid<Resource::Vpci::DeviceInstance,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __m128i v4; // xmm1
  _QWORD v6[2]; // [rsp+30h] [rbp-38h] BYREF
  __m128i v7; // [rsp+40h] [rbp-28h] BYREF
  __m128i v8; // [rsp+50h] [rbp-18h] BYREF

  v6[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v6[1] = &unk_18002B0F8;
  v7.m128i_i64[0] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  v7.m128i_i64[1] = (__int64)Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v4 = v7;
  v7.m128i_i64[0] = (__int64)&Resource::Vpci::DeviceInstance_FieldData;
  v7.m128i_i64[1] = (__int64)&load_config_used;
  v8 = v4;
  return Marshal::Details::ObjectToJson(
           (_DWORD)this,
           (_DWORD)a2,
           (_DWORD)a3,
           (unsigned int)&v7,
           (__int64)&v8,
           (__int64)v6);
}


// ==================== 0x18000cc10: ??$ToJsonVoid@U_LUID@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<_LUID,>(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  unsigned __int16 v6[32]; // [rsp+20h] [rbp-58h] BYREF

  Marshal::Details::FormatString<32>(
    v6,
    L"%lld",
    (const unsigned __int16 *)(*(unsigned int *)a2 | (unsigned __int64)((__int64)(int)HIDWORD(*(_QWORD *)a2) << 32)),
    a4);
  std::wstring::operator+=(*this, v6);
  return 1;
}


// ==================== 0x18000cc80: ??$ToJsonVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
char __fastcall Marshal::Details::ToJsonVoid<std::wstring,>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  struct Marshal::JsonWriter *v4; // rax
  _QWORD v6[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a2;
  if ( *((_QWORD *)a2 + 3) > 7u )
    v4 = *(struct Marshal::JsonWriter **)a2;
  v6[0] = v4;
  v6[1] = *((_QWORD *)a2 + 2);
  ((void (__fastcall *)(Marshal::Details *, _QWORD *, const void *, const struct Marshal::MarshalContext *))Marshal::JsonWriter::WriteValue)(
    this,
    v6,
    a3,
    a4);
  return 1;
}


// ==================== 0x18000ccd0: ??$ToJsonVoid@V?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YA_NAEAVJsonWriter@1@PEBXAEBVMarshalContext@1@@Z ====================
bool __fastcall Marshal::Details::ToJsonVoid<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::JsonWriter *a2,
        const void *a3,
        const struct Marshal::MarshalContext *a4)
{
  __int64 v4; // r15
  _QWORD *v6; // rcx
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rdx
  bool v10; // cc
  unsigned __int64 i; // rsi
  _QWORD *v12; // rcx
  unsigned __int64 v13; // rdx
  _QWORD *v14; // rcx
  unsigned __int64 v15; // rdx

  v4 = *(_QWORD *)a2;
  v6 = *(_QWORD **)this;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)a2 + 1) - *(_QWORD *)a2) >> 3);
  v8 = v6[2];
  if ( v8 >= v6[3] )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v6);
  }
  else
  {
    v10 = v6[3] <= 7u;
    v6[2] = v8 + 1;
    if ( !v10 )
      v6 = (_QWORD *)*v6;
    *(_DWORD *)((char *)v6 + 2 * v8) = 91;
  }
  *((_BYTE *)this + 8) = 1;
  for ( i = 0; i < 40 * v7; i += 40LL )
  {
    if ( *((_BYTE *)this + 8) == 0 )
    {
      v12 = *(_QWORD **)this;
      v13 = *(_QWORD *)(*(_QWORD *)this + 16LL);
      if ( v13 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v12);
      }
      else
      {
        v10 = v12[3] <= 7u;
        v12[2] = v13 + 1;
        if ( !v10 )
          v12 = (_QWORD *)*v12;
        *(_DWORD *)((char *)v12 + 2 * v13) = 44;
      }
    }
    *((_BYTE *)this + 8) = 0;
    Marshal::Details::ToJsonVoid<Resource::Vpci::DeviceInstance,>(this, (struct Marshal::JsonWriter *)(v4 + i), a3, a4);
  }
  v14 = *(_QWORD **)this;
  v15 = *(_QWORD *)(*(_QWORD *)this + 16LL);
  if ( v15 >= *(_QWORD *)(*(_QWORD *)this + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(v14);
  }
  else
  {
    v10 = v14[3] <= 7u;
    v14[2] = v15 + 1;
    if ( !v10 )
      v14 = (_QWORD *)*v14;
    *(_DWORD *)((char *)v14 + 2 * v15) = 93;
  }
  *((_BYTE *)this + 8) = 0;
  return v7 != 0;
}


// ==================== 0x18000ce00: ??$VmEventWriteAndReport@AEAPEAG@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBGAEAPEAG@Z ====================
void __fastcall VmEventWriteAndReport<unsigned short * &>(
        const _EVENT_DESCRIPTOR *a1,
        __int64 a2,
        const _GUID *a3,
        const unsigned __int16 *a4,
        ULONGLONG *a5)
{
  _WORD *v5; // rdx
  __int64 i; // rax
  unsigned int v7; // edx
  const _EVENT_DESCRIPTOR *v8; // rcx
  const _GUID *v9; // r8
  const unsigned __int16 *v10; // r9
  unsigned int v11; // [rsp+20h] [rbp-48h]
  unsigned int v12; // [rsp+40h] [rbp-28h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-20h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    v12 = 1;
    if ( *a5 == 0 )
      goto LABEL_8;
    v5 = (_WORD *)*a5;
    for ( i = 2048; i != 0; --i )
    {
      if ( *v5 == 0 )
        break;
      ++v5;
    }
    if ( i != 0 )
    {
      UserData.Ptr = *a5;
      UserData.Reserved = 0;
      UserData.Size = i != 0 ? 2 * (2048 - i) + 2 : 2;
    }
    else
    {
LABEL_8:
      *(_QWORD *)&UserData.Size = 2;
      UserData.Ptr = (ULONGLONG)&pwszBaseUri;
    }
    EventWrite(*((_QWORD *)g_VmlEtwTrace + 2), &VM_VPCI_DEVICE_INVALID_POOL_ID_ERROR, 1u, &UserData);
    VmEventReportCommon(v8, v7, v9, v10, v11, &UserData, &v12);
  }
}


// ==================== 0x18000cef0: ??$WriteXmlVoid@E$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<unsigned char,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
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


// ==================== 0x18000cfc0: ??$WriteXmlVoid@G$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<unsigned short,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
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


// ==================== 0x18000d090: ??$WriteXmlVoid@I$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x18000d150: ??$WriteXmlVoid@UAllocation@Vpci@Resource@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<Resource::Vpci::Allocation,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        const void *a5)
{
  int v5; // esi
  int v8; // eax
  __int128 v9; // xmm1
  int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (int)a4;
  if ( (_BYTE)a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1DF,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  if ( a2 != nullptr )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct Marshal::XmlWriter *, _QWORD))(**(_QWORD **)this + 216LL))(
           *(_QWORD *)this,
           0,
           a2,
           0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E3,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v8,
        v11);
  }
  v13[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v13[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *(_QWORD *)&v14 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *((_QWORD *)&v14 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v9 = v14;
  *(_QWORD *)&v14 = &Resource::Vpci::Allocation_FieldData;
  *((_QWORD *)&v14 + 1) = &Resource::Vpci::DeviceInstance_ClassData;
  *(__int128 *)v15 = v9;
  Marshal::Details::WriteObjectXml((_DWORD)this, v5, (_DWORD)a5, (unsigned int)&v14, (__int64)v15, (__int64)v13);
  if ( a2 != nullptr )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EF,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v10,
        v12);
  }
}


// ==================== 0x18000d29c: ??$WriteXmlVoid@UDeviceInstance@Vpci@Resource@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<Resource::Vpci::DeviceInstance,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        const void *a5)
{
  int v5; // esi
  int v8; // eax
  __int128 v9; // xmm1
  int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (int)a4;
  if ( (_BYTE)a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1DF,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  if ( a2 != nullptr )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct Marshal::XmlWriter *, _QWORD))(**(_QWORD **)this + 216LL))(
           *(_QWORD *)this,
           0,
           a2,
           0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E3,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v8,
        v11);
  }
  v13[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v13[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *(_QWORD *)&v14 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *((_QWORD *)&v14 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
  v9 = v14;
  *(_QWORD *)&v14 = &Resource::Vpci::DeviceInstance_FieldData;
  *((_QWORD *)&v14 + 1) = &load_config_used;
  *(__int128 *)v15 = v9;
  Marshal::Details::WriteObjectXml((_DWORD)this, v5, (_DWORD)a5, (unsigned int)&v14, (__int64)v15, (__int64)v13);
  if ( a2 != nullptr )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EF,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v10,
        v12);
  }
}


// ==================== 0x18000d3e8: ??$WriteXmlVoid@UHostResource@Vpci@Devices@Config@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<Config::Devices::Vpci::HostResource,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        const void *a5)
{
  int v5; // esi
  int v8; // eax
  __int128 v9; // xmm1
  int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (int)a4;
  if ( (_BYTE)a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1DF,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  if ( a2 != nullptr )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct Marshal::XmlWriter *, _QWORD))(**(_QWORD **)this + 216LL))(
           *(_QWORD *)this,
           0,
           a2,
           0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E3,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v8,
        v11);
  }
  v13[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v13[1] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  *(_QWORD *)&v14 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *((_QWORD *)&v14 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,unsigned short,bool>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v9 = v14;
  *(_QWORD *)&v14 = &Config::Devices::Vpci::HostResource_FieldData;
  *((_QWORD *)&v14 + 1) = &Resource::Vpci::Allocation_ClassData;
  *(__int128 *)v15 = v9;
  Marshal::Details::WriteObjectXml((_DWORD)this, v5, (_DWORD)a5, (unsigned int)&v14, (__int64)v15, (__int64)v13);
  if ( a2 != nullptr )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EF,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v10,
        v12);
  }
}


// ==================== 0x18000d540: ??$WriteXmlVoid@UHostResources@Vpci@Devices@Config@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<Config::Devices::Vpci::HostResources,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        const void *a5)
{
  int v5; // esi
  int v8; // eax
  __int128 v9; // xmm1
  int v10; // eax
  int v11; // [rsp+20h] [rbp-48h]
  int v12; // [rsp+20h] [rbp-48h]
  _QWORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int128 v14; // [rsp+40h] [rbp-28h] BYREF
  int v15[4]; // [rsp+50h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v5 = (int)a4;
  if ( (_BYTE)a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x1DF,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  if ( a2 != nullptr )
  {
    v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct Marshal::XmlWriter *, _QWORD))(**(_QWORD **)this + 216LL))(
           *(_QWORD *)this,
           0,
           a2,
           0);
    if ( v8 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1E3,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v8,
        v11);
  }
  v13[0] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v13[1] = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<std::wstring,_LUID>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *(_QWORD *)&v14 = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
  *((_QWORD *)&v14 + 1) = Marshal::Details::ObjectTypeInfo<Marshal::TypeList<unsigned __int64,Marshal::ModifiedType<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>>,Marshal::Details::XmlTypeData,Marshal::Details::XmlTypeInfo>::Value;
  v9 = v14;
  *(_QWORD *)&v14 = &Config::Devices::Vpci::HostResources_FieldData;
  *((_QWORD *)&v14 + 1) = &Config::Devices::Vpci::HostResource_ClassData;
  *(__int128 *)v15 = v9;
  Marshal::Details::WriteObjectXml((_DWORD)this, v5, (_DWORD)a5, (unsigned int)&v14, (__int64)v15, (__int64)v13);
  if ( a2 != nullptr )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)this + 120LL))(*(_QWORD *)this);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1EF,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v10,
        v12);
  }
}


// ==================== 0x18000d690: ??$WriteXmlVoid@U_GUID@@UIncludeBraces@Marshal@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x18000d800: ??$WriteXmlVoid@U_LUID@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
// Hidden C++ exception states: #wind=1
void __fastcall Marshal::Details::WriteXmlVoid<_LUID,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        _QWORD *a4,
        _BYTE *a5)
{
  char v5; // di
  bool v8; // bl
  const wchar_t *v9; // rax
  __int64 v10; // rdx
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
  v10 = *(unsigned int *)a4 | (unsigned __int64)((__int64)(int)HIDWORD(*a4) << 32);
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


// ==================== 0x18000d8f0: ??$WriteXmlVoid@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x18000d930: ??$WriteXmlVoid@V?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        void *a5)
{
  __int64 v5; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *(_QWORD *)a4;
  v7 = 0;
  if ( (_BYTE)a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x701,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  v9 = 8 * ((__int64)(*((_QWORD *)a4 + 1) - *(_QWORD *)a4) >> 3);
  if ( v9 != 0 )
  {
    do
    {
      Marshal::Details::WriteXmlVoid<Resource::Vpci::DeviceInstance,>(this, a2, nullptr, (const char *)(v5 + v7), a5);
      v7 += 40LL;
    }
    while ( v7 < v9 );
  }
}


// ==================== 0x18000d9e0: ??$WriteXmlVoid@V?$vector@UHostResource@Vpci@Devices@Config@@V?$allocator@UHostResource@Vpci@Devices@Config@@@std@@@std@@U?$ModifierList@$$V@Marshal@@@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<std::vector<Config::Devices::Vpci::HostResource>,Marshal::ModifierList<>>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        const char *a4,
        void *a5)
{
  __int64 v5; // r14
  unsigned __int64 v7; // rbx
  unsigned __int64 v9; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = *(_QWORD *)a4;
  v7 = 0;
  if ( (_BYTE)a3 != 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x701,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      a4);
  v9 = 8 * ((__int64)(*((_QWORD *)a4 + 1) - *(_QWORD *)a4) >> 3);
  if ( v9 != 0 )
  {
    do
    {
      Marshal::Details::WriteXmlVoid<Config::Devices::Vpci::HostResource,>(
        this,
        a2,
        nullptr,
        (const char *)(v5 + v7),
        a5);
      v7 += 40LL;
    }
    while ( v7 < v9 );
  }
}


// ==================== 0x18000da90: ??$WriteXmlVoid@_K$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
void __fastcall Marshal::Details::WriteXmlVoid<unsigned __int64,>(
        Marshal::Details *this,
        struct Marshal::XmlWriter *a2,
        const unsigned __int16 *a3,
        unsigned __int64 *a4,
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


// ==================== 0x18000db50: ??$WriteXmlVoid@_N$$V@Details@Marshal@@YAXAEAUXmlWriter@1@PEBG_NPEBXAEBVMarshalContext@1@@Z ====================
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


// ==================== 0x18000dc10: ??$_Allocate_for_capacity@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CAPEAGAEAV?$allocator@G@1@AEA_K@Z ====================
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


// ==================== 0x18000dc90: ??$_Construct@$00PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXQEBG_K@Z ====================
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


// ==================== 0x18000dd50: ??$_Destroy_range@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@std@@@std@@YAXPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@0@QEAU10@AEAV?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *this,
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *a3)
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


// ==================== 0x18000dd88: ??$_Destroy_range@V?$allocator@U_PCIPDeviceInfo@VpciVdev@@@std@@@std@@YAXPEAU_PCIPDeviceInfo@VpciVdev@@QEAU12@AEAV?$allocator@U_PCIPDeviceInfo@VpciVdev@@@0@@Z ====================
void __fastcall std::_Destroy_range<std::allocator<VpciVdev::_PCIPDeviceInfo>>(
        struct VpciVdev::_PCIPDeviceInfo *this,
        struct VpciVdev::_PCIPDeviceInfo *const a2,
        std::allocator<struct VpciVdev::_PCIPDeviceInfo> *a3)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx

  if ( this != a2 )
  {
    v4 = this;
    do
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 48);
    }
    while ( v4 != a2 );
  }
}


// ==================== 0x18000ddc0: ??$_Emplace_reallocate@$$V@?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@AEAAPEAUDeviceInstance@Vpci@Resource@@QEAU234@@Z ====================
struct Resource::Vpci::DeviceInstance *__fastcall std::vector<Resource::Vpci::DeviceInstance>::_Emplace_reallocate<>(
        std::vector<struct Resource::Vpci::DeviceInstance, class std::allocator<struct Resource::Vpci::DeviceInstance>> *this,
        struct Resource::Vpci::DeviceInstance *const a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rcx
  struct Resource::Vpci::DeviceInstance *v13; // rdx
  struct Resource::Vpci::DeviceInstance *v14; // rax
  __int64 v15; // r10
  char *v16; // r14
  struct Resource::Vpci::DeviceInstance *v17; // r9
  struct Resource::Vpci::DeviceInstance *v18; // rcx
  _QWORD *v19; // r8
  signed __int64 v20; // rcx
  _QWORD *v21; // r8
  signed __int64 v22; // rcx
  struct Resource::Vpci::DeviceInstance *v23; // rcx
  _QWORD *v24; // r9
  char *v25; // rsi
  struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *v26; // r8
  struct Resource::Vpci::DeviceInstance *result; // rax
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v28; // rcx
  unsigned __int64 v29; // [rsp+20h] [rbp-48h]
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v30; // [rsp+28h] [rbp-40h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v31; // [rsp+30h] [rbp-38h]

  v4 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v5 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = v5 + 1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v8 = (0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)) >> 1;
  if ( v7 > 0x666666666666666LL - v8 )
    goto LABEL_28;
  v9 = v5 + 1;
  if ( v8 + v7 >= v6 )
    v9 = v8 + v7;
  if ( v9 > 0x666666666666666LL )
    goto LABEL_28;
  v10 = 40 * v9;
  v29 = v9;
  if ( 40 * v9 >= 0x1000 )
  {
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( v11 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v12);
        __debugbreak();
      }
      v13 = (struct Resource::Vpci::DeviceInstance *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v13 - 1) = v11;
      goto LABEL_14;
    }
LABEL_28:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v10 == 0 )
  {
    v13 = nullptr;
    v29 = v9;
LABEL_14:
    v30 = v13;
    goto LABEL_15;
  }
  v14 = (struct Resource::Vpci::DeviceInstance *)operator new(v10);
  v13 = v14;
  v30 = v14;
  v29 = v9;
LABEL_15:
  v15 = 40 * v4;
  v16 = (char *)v13 + 40 * v4;
  try
  {
    *(_OWORD *)v16 = 0;
    *((_QWORD *)v16 + 2) = 0;
    *((_QWORD *)v16 + 3) = 7;
    *(_WORD *)v16 = 0;
    *((_QWORD *)v16 + 4) = 0;
    v31 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)v16;
    v17 = *((struct Resource::Vpci::DeviceInstance **)this + 1);
    v18 = *(struct Resource::Vpci::DeviceInstance **)this;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v19 = (_QWORD *)((char *)v13 + 24);
        v20 = v18 - v13;
        do
        {
          *(_OWORD *)(v19 - 3) = 0;
          *(v19 - 1) = 0;
          *v19 = 0;
          *(_OWORD *)(v19 - 3) = *(_OWORD *)((char *)v19 + v20 - 24);
          *(_OWORD *)(v19 - 1) = *(_OWORD *)((char *)v19 + v20 - 8);
          *(_QWORD *)((char *)v19 + v20 - 8) = 0;
          *(_QWORD *)((char *)v19 + v20) = 7;
          *(_WORD *)((char *)v19 + v20 - 24) = 0;
          v19[1] = *(_QWORD *)((char *)v19 + v20 + 8);
          v19 += 5;
        }
        while ( (struct Resource::Vpci::DeviceInstance *)((char *)v19 + v20 - 24) != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v21 = (_QWORD *)((char *)v13 + 24);
        v22 = v18 - v13;
        do
        {
          *(_OWORD *)(v21 - 3) = 0;
          *(v21 - 1) = 0;
          *v21 = 0;
          *(_OWORD *)(v21 - 3) = *(_OWORD *)((char *)v21 + v22 - 24);
          *(_OWORD *)(v21 - 1) = *(_OWORD *)((char *)v21 + v22 - 8);
          *(_QWORD *)((char *)v21 + v22 - 8) = 0;
          *(_QWORD *)((char *)v21 + v22) = 7;
          *(_WORD *)((char *)v21 + v22 - 24) = 0;
          v21[1] = *(_QWORD *)((char *)v21 + v22 + 8);
          v21 += 5;
        }
        while ( (struct Resource::Vpci::DeviceInstance *const)((char *)v21 + v22 - 24) != a2 );
      }
      v31 = v13;
      v23 = *((struct Resource::Vpci::DeviceInstance **)this + 1);
      if ( a2 != v23 )
      {
        v24 = v16 + 64;
        v25 = (char *)((struct Resource::Vpci::DeviceInstance *const)((char *)a2 - v15) - v13);
        do
        {
          *(_OWORD *)(v24 - 3) = 0;
          *(v24 - 1) = 0;
          *v24 = 0;
          *(_OWORD *)(v24 - 3) = *(_OWORD *)((char *)v24 + (_QWORD)v25 - 64);
          *(_OWORD *)(v24 - 1) = *(_OWORD *)((char *)v24 + (_QWORD)v25 - 48);
          *(_QWORD *)((char *)v24 + (_QWORD)v25 - 48) = 0;
          *(_QWORD *)((char *)v24 + (_QWORD)v25 - 40) = 7;
          *(_WORD *)((char *)v24 + (_QWORD)v25 - 64) = 0;
          v24[1] = *(_QWORD *)((char *)v24 + (_QWORD)v25 - 32);
          v24 += 5;
        }
        while ( (struct Resource::Vpci::DeviceInstance *)&v25[(_QWORD)v24 - 64] != v23 );
      }
    }
    std::vector<Resource::Vpci::DeviceInstance>::_Change_array(this, v13, v6, v9);
    result = (struct Resource::Vpci::DeviceInstance *)v16;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
      v31,
      (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const)(v16 + 40),
      v26);
    std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v28, v30, v29);
    throw;
  }
  return result;
}


// ==================== 0x18000e084: ??$_Emplace_reallocate@$$V@?$vector@UHostResource@Vpci@Devices@Config@@V?$allocator@UHostResource@Vpci@Devices@Config@@@std@@@std@@AEAAPEAUHostResource@Vpci@Devices@Config@@QEAU2345@@Z ====================
struct Config::Devices::Vpci::HostResource *__fastcall std::vector<Config::Devices::Vpci::HostResource>::_Emplace_reallocate<>(
        std::vector<struct Config::Devices::Vpci::HostResource, class std::allocator<struct Config::Devices::Vpci::HostResource>> *this,
        struct Config::Devices::Vpci::HostResource *const a2)
{
  __int64 v4; // r12
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r13
  void *v10; // rax
  char *v11; // rcx
  char *v12; // rbx
  __int64 v13; // r9
  char *v14; // r12
  struct Config::Devices::Vpci::HostResource *v15; // r8
  struct Config::Devices::Vpci::HostResource *v16; // rcx
  char *v17; // rdx
  signed __int64 v18; // rcx
  char *v19; // rdx
  signed __int64 v20; // rcx
  struct Config::Devices::Vpci::HostResource *v21; // rdx
  char *v22; // rcx
  char *v23; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v24; // r14
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // rdi
  char *v26; // rcx
  char *v27; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v29; // rcx
  unsigned __int64 v30; // [rsp+20h] [rbp-58h]
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v31; // [rsp+28h] [rbp-50h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v32; // [rsp+30h] [rbp-48h]
  unsigned __int64 v33; // [rsp+38h] [rbp-40h]

  v4 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v5 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v33 = v5 + 1;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v7 = v6 >> 1;
  if ( v6 > 0x666666666666666LL - (v6 >> 1) )
    goto LABEL_37;
  v8 = v5 + 1;
  if ( v7 + v6 >= v5 + 1 )
    v8 = v7 + v6;
  if ( v8 > 0x666666666666666LL )
    goto LABEL_37;
  v9 = 40 * v8;
  v30 = v8;
  if ( 40 * v8 >= 0x1000 )
  {
    if ( v9 + 39 >= v9 )
    {
      v10 = operator new(v9 + 39);
      if ( v10 == nullptr )
        goto LABEL_36;
      v12 = (char *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v12 - 1) = v10;
      goto LABEL_13;
    }
LABEL_37:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v9 == 0 )
  {
    v12 = nullptr;
    v30 = v8;
LABEL_13:
    v31 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v12;
    goto LABEL_14;
  }
  v12 = (char *)operator new(40 * v8);
  v31 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v12;
  v30 = v8;
LABEL_14:
  v13 = 40 * v4;
  v14 = &v12[40 * v4];
  try
  {
    *(_DWORD *)(v14 + 35) = 0;
    v14[39] = 0;
    *(_OWORD *)v14 = 0;
    *((_QWORD *)v14 + 2) = 0;
    *((_QWORD *)v14 + 3) = 7;
    *(_WORD *)v14 = 0;
    *((_WORD *)v14 + 16) = 0;
    v14[34] = 0;
    v32 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)v14;
    v15 = *((struct Config::Devices::Vpci::HostResource **)this + 1);
    v16 = *(struct Config::Devices::Vpci::HostResource **)this;
    if ( a2 == v15 )
    {
      if ( v16 != v15 )
      {
        v17 = v12 + 24;
        v18 = v16 - (struct Config::Devices::Vpci::HostResource *)v12;
        do
        {
          *(_OWORD *)(v17 - 24) = 0;
          *((_QWORD *)v17 - 1) = 0;
          *(_QWORD *)v17 = 0;
          *(_OWORD *)(v17 - 24) = *(_OWORD *)&v17[v18 - 24];
          *(_OWORD *)(v17 - 8) = *(_OWORD *)&v17[v18 - 8];
          *(_QWORD *)&v17[v18 - 8] = 0;
          *(_QWORD *)&v17[v18] = 7;
          *(_WORD *)&v17[v18 - 24] = 0;
          *((_WORD *)v17 + 4) = *(_WORD *)&v17[v18 + 8];
          v17[10] = v17[v18 + 10];
          v17 += 40;
        }
        while ( &v17[v18 - 24] != (char *)v15 );
      }
    }
    else
    {
      if ( v16 != a2 )
      {
        v19 = v12 + 24;
        v20 = v16 - (struct Config::Devices::Vpci::HostResource *)v12;
        do
        {
          *(_OWORD *)(v19 - 24) = 0;
          *((_QWORD *)v19 - 1) = 0;
          *(_QWORD *)v19 = 0;
          *(_OWORD *)(v19 - 24) = *(_OWORD *)&v19[v20 - 24];
          *(_OWORD *)(v19 - 8) = *(_OWORD *)&v19[v20 - 8];
          *(_QWORD *)&v19[v20 - 8] = 0;
          *(_QWORD *)&v19[v20] = 7;
          *(_WORD *)&v19[v20 - 24] = 0;
          *((_WORD *)v19 + 4) = *(_WORD *)&v19[v20 + 8];
          v19[10] = v19[v20 + 10];
          v19 += 40;
        }
        while ( &v19[v20 - 24] != (char *)a2 );
      }
      v32 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)v12;
      v21 = *((struct Config::Devices::Vpci::HostResource **)this + 1);
      if ( a2 != v21 )
      {
        v22 = v14 + 64;
        v23 = (char *)((struct Config::Devices::Vpci::HostResource *const)((char *)a2 - v13)
                     - (struct Config::Devices::Vpci::HostResource *const)v12);
        do
        {
          *(_OWORD *)(v22 - 24) = 0;
          *((_QWORD *)v22 - 1) = 0;
          *(_QWORD *)v22 = 0;
          *(_OWORD *)(v22 - 24) = *(_OWORD *)&v23[(_QWORD)v22 - 64];
          *(_OWORD *)(v22 - 8) = *(_OWORD *)&v23[(_QWORD)v22 - 48];
          *(_QWORD *)&v22[(_QWORD)v23 - 48] = 0;
          *(_QWORD *)&v22[(_QWORD)v23 - 40] = 7;
          *(_WORD *)&v23[(_QWORD)v22 - 64] = 0;
          *((_WORD *)v22 + 4) = *(_WORD *)&v22[(_QWORD)v23 - 32];
          v22[10] = v22[(_QWORD)v23 - 30];
          v22 += 40;
        }
        while ( (struct Config::Devices::Vpci::HostResource *)&v23[(_QWORD)v22 - 64] != v21 );
      }
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
      v32,
      (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const)(v14 + 40),
      v15);
    std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v29, v31, v30);
    throw;
  }
  v24 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
  if ( *(_QWORD *)this != 0 )
  {
    v25 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 1);
    while ( v24 != v25 )
    {
      std::wstring::~wstring(v24);
      v24 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v24 + 40);
    }
    v26 = *(char **)this;
    if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)) < 0x1000 )
      goto LABEL_34;
    v27 = *((char **)v26 - 1);
    v11 = (char *)(v26 - v27);
    if ( (unsigned __int64)(v11 - 8) <= 0x1F )
    {
      v26 = v27;
LABEL_34:
      operator delete(v26);
      goto LABEL_35;
    }
LABEL_36:
    _o__invalid_parameter_noinfo_noreturn(v11);
    __debugbreak();
  }
LABEL_35:
  *(_QWORD *)this = v12;
  *((_QWORD *)this + 1) = &v12[40 * v33];
  *((_QWORD *)this + 2) = &v12[v9];
  return (struct Config::Devices::Vpci::HostResource *)v14;
}


// ==================== 0x18000e3f0: ??$_Emplace_reallocate@$$V@?$vector@U_PCIPDeviceInfo@VpciVdev@@V?$allocator@U_PCIPDeviceInfo@VpciVdev@@@std@@@std@@AEAAPEAU_PCIPDeviceInfo@VpciVdev@@QEAU23@@Z ====================
struct VpciVdev::_PCIPDeviceInfo *__fastcall std::vector<VpciVdev::_PCIPDeviceInfo>::_Emplace_reallocate<>(
        std::vector<struct VpciVdev::_PCIPDeviceInfo, class std::allocator<struct VpciVdev::_PCIPDeviceInfo>> *this,
        struct VpciVdev::_PCIPDeviceInfo *const a2)
{
  __int64 v4; // r14
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rbx
  size_t v10; // rcx
  void *v11; // rax
  __int64 v12; // rcx
  struct VpciVdev::_PCIPDeviceInfo *v13; // rdx
  struct VpciVdev::_PCIPDeviceInfo *v14; // rax
  __int64 v15; // r10
  char *v16; // r14
  struct VpciVdev::_PCIPDeviceInfo *v17; // r9
  struct VpciVdev::_PCIPDeviceInfo *v18; // rcx
  char *v19; // r8
  signed __int64 v20; // rcx
  char *v21; // r8
  signed __int64 v22; // rcx
  struct VpciVdev::_PCIPDeviceInfo *v23; // rcx
  char *v24; // r9
  char *v25; // rsi
  std::allocator<struct VpciVdev::_PCIPDeviceInfo> *v26; // r8
  struct VpciVdev::_PCIPDeviceInfo *result; // rax
  std::allocator<struct VpciVdev::_PCIPDeviceInfo> *v28; // rcx
  unsigned __int64 v29; // [rsp+20h] [rbp-48h]
  struct VpciVdev::_PCIPDeviceInfo *v30; // [rsp+28h] [rbp-40h]
  struct VpciVdev::_PCIPDeviceInfo *v31; // [rsp+30h] [rbp-38h]

  v4 = ((__int64)a2 - *(_QWORD *)this) / 48;
  v5 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4);
  if ( v5 == 0x555555555555555LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v6 = v5 + 1;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
  v8 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4)) >> 1;
  if ( v7 > 0x555555555555555LL - v8 )
    goto LABEL_28;
  v9 = v5 + 1;
  if ( v8 + v7 >= v6 )
    v9 = v8 + v7;
  if ( v9 > 0x555555555555555LL )
    goto LABEL_28;
  v10 = 48 * v9;
  v29 = v9;
  if ( 48 * v9 >= 0x1000 )
  {
    if ( v10 + 39 >= v10 )
    {
      v11 = operator new(v10 + 39);
      if ( v11 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v12);
        __debugbreak();
      }
      v13 = (struct VpciVdev::_PCIPDeviceInfo *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v13 - 1) = v11;
      goto LABEL_14;
    }
LABEL_28:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v10 == 0 )
  {
    v13 = nullptr;
    v29 = v9;
LABEL_14:
    v30 = v13;
    goto LABEL_15;
  }
  v14 = (struct VpciVdev::_PCIPDeviceInfo *)operator new(v10);
  v13 = v14;
  v30 = v14;
  v29 = v9;
LABEL_15:
  v15 = 48 * v4;
  v16 = (char *)v13 + 48 * v4;
  try
  {
    *((_QWORD *)v16 + 4) = 0;
    *((_QWORD *)v16 + 5) = 0;
    *(_OWORD *)v16 = 0;
    *((_QWORD *)v16 + 2) = 0;
    *((_QWORD *)v16 + 3) = 7;
    *(_WORD *)v16 = 0;
    v31 = (struct VpciVdev::_PCIPDeviceInfo *)v16;
    v17 = *((struct VpciVdev::_PCIPDeviceInfo **)this + 1);
    v18 = *(struct VpciVdev::_PCIPDeviceInfo **)this;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v19 = (char *)v13 + 24;
        v20 = v18 - v13;
        do
        {
          *(_OWORD *)(v19 - 24) = 0;
          *((_QWORD *)v19 - 1) = 0;
          *(_QWORD *)v19 = 0;
          *(_OWORD *)(v19 - 24) = *(_OWORD *)&v19[v20 - 24];
          *(_OWORD *)(v19 - 8) = *(_OWORD *)&v19[v20 - 8];
          *(_QWORD *)&v19[v20 - 8] = 0;
          *(_QWORD *)&v19[v20] = 7;
          *(_WORD *)&v19[v20 - 24] = 0;
          *((_QWORD *)v19 + 1) = *(_QWORD *)&v19[v20 + 8];
          *((_WORD *)v19 + 8) = *(_WORD *)&v19[v20 + 16];
          v19[18] = v19[v20 + 18];
          v19 += 48;
        }
        while ( &v19[v20 - 24] != (char *)v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v21 = (char *)v13 + 24;
        v22 = v18 - v13;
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
          *((_QWORD *)v21 + 1) = *(_QWORD *)&v21[v22 + 8];
          *((_WORD *)v21 + 8) = *(_WORD *)&v21[v22 + 16];
          v21[18] = v21[v22 + 18];
          v21 += 48;
        }
        while ( &v21[v22 - 24] != (char *)a2 );
      }
      v31 = v13;
      v23 = *((struct VpciVdev::_PCIPDeviceInfo **)this + 1);
      if ( a2 != v23 )
      {
        v24 = v16 + 72;
        v25 = (char *)((struct VpciVdev::_PCIPDeviceInfo *const)((char *)a2 - v15) - v13);
        do
        {
          *(_OWORD *)(v24 - 24) = 0;
          *((_QWORD *)v24 - 1) = 0;
          *(_QWORD *)v24 = 0;
          *(_OWORD *)(v24 - 24) = *(_OWORD *)&v25[(_QWORD)v24 - 72];
          *(_OWORD *)(v24 - 8) = *(_OWORD *)&v25[(_QWORD)v24 - 56];
          *(_QWORD *)&v24[(_QWORD)v25 - 56] = 0;
          *(_QWORD *)&v25[(_QWORD)v24 - 48] = 7;
          *(_WORD *)&v25[(_QWORD)v24 - 72] = 0;
          *((_QWORD *)v24 + 1) = *(_QWORD *)&v25[(_QWORD)v24 - 40];
          *((_WORD *)v24 + 8) = *(_WORD *)&v25[(_QWORD)v24 - 32];
          v24[18] = v25[(_QWORD)v24 - 30];
          v24 += 48;
        }
        while ( (struct VpciVdev::_PCIPDeviceInfo *)&v25[(_QWORD)v24 - 72] != v23 );
      }
    }
    std::vector<VpciVdev::_PCIPDeviceInfo>::_Change_array(this, v13, v6, v9);
    result = (struct VpciVdev::_PCIPDeviceInfo *)v16;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<VpciVdev::_PCIPDeviceInfo>>(
      v31,
      (struct VpciVdev::_PCIPDeviceInfo *const)(v16 + 48),
      v26);
    std::allocator<VpciVdev::_PCIPDeviceInfo>::deallocate(v28, v30, v29);
    throw;
  }
  return result;
}


// ==================== 0x18000e6e8: ??$_Emplace_reallocate@AEAV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAW4UnmarshalError@Marshal@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@1@QEAU21@AEAV?$basic_string_view@GU?$char_traits@G@std@@@1@AEAW4UnmarshalError@Marshal@@@Z ====================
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
  char *v14; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v15; // rbx
  __int64 v16; // rdi
  char *v17; // r13
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v18; // r8
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v19; // rcx
  char *v20; // rdx
  signed __int64 v21; // rcx
  char *v22; // rdx
  signed __int64 v23; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v24; // rdx
  char *v25; // rcx
  char *v26; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v27; // rdi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28; // rsi
  char *v29; // rcx
  char *v30; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v32; // rcx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v34; // [rsp+20h] [rbp-68h]
  unsigned __int64 v35; // [rsp+28h] [rbp-60h]
  unsigned __int64 v37; // [rsp+40h] [rbp-48h]

  v4 = a3;
  v7 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v37 = v8 + 1;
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
          v15 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v11);
          v4 = a3;
        }
        else
        {
          v15 = nullptr;
        }
        v35 = v11;
        goto LABEL_14;
      }
      if ( v12 + 39 >= v12 )
      {
        v13 = operator new(v12 + 39);
        if ( v13 == nullptr )
          goto LABEL_36;
        v15 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v13 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v15 - 1) = v13;
        v4 = a3;
LABEL_14:
        v16 = 40 * v7;
        v17 = (char *)v15 + 40 * v7;
        try
        {
          *(_OWORD *)v17 = 0;
          *((_QWORD *)v17 + 2) = 0;
          *((_QWORD *)v17 + 3) = 0;
          std::wstring::_Construct<1,unsigned short const *>(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17,
            *(const unsigned __int16 *const *)v4,
            *((_QWORD *)v4 + 1));
          *((enum Marshal::UnmarshalError *)v17 + 8) = *a4;
          v34 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)v17;
          v18 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                + 1);
          v19 = *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this;
          if ( a2 == v18 )
          {
            if ( v19 != v18 )
            {
              v20 = (char *)v15 + 24;
              v21 = v19 - v15;
              do
              {
                *(_OWORD *)(v20 - 24) = 0;
                *((_QWORD *)v20 - 1) = 0;
                *(_QWORD *)v20 = 0;
                *(_OWORD *)(v20 - 24) = *(_OWORD *)&v20[v21 - 24];
                *(_OWORD *)(v20 - 8) = *(_OWORD *)&v20[v21 - 8];
                *(_QWORD *)&v20[v21 - 8] = 0;
                *(_QWORD *)&v20[v21] = 7;
                *(_WORD *)&v20[v21 - 24] = 0;
                *((_DWORD *)v20 + 2) = *(_DWORD *)&v20[v21 + 8];
                v20 += 40;
              }
              while ( &v20[v21 - 24] != (char *)v18 );
            }
          }
          else
          {
            if ( v19 != a2 )
            {
              v22 = (char *)v15 + 24;
              v23 = v19 - v15;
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
              while ( &v22[v23 - 24] != (char *)a2 );
            }
            v34 = v15;
            v24 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)this
                  + 1);
            if ( a2 != v24 )
            {
              v25 = v17 + 64;
              v26 = (char *)((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const)((char *)a2 - v16)
                           - v15);
              do
              {
                *(_OWORD *)(v25 - 24) = 0;
                *((_QWORD *)v25 - 1) = 0;
                *(_QWORD *)v25 = 0;
                *(_OWORD *)(v25 - 24) = *(_OWORD *)&v25[(_QWORD)v26 - 64];
                *(_OWORD *)(v25 - 8) = *(_OWORD *)&v25[(_QWORD)v26 - 48];
                *(_QWORD *)&v25[(_QWORD)v26 - 48] = 0;
                *(_QWORD *)&v25[(_QWORD)v26 - 40] = 7;
                *(_WORD *)&v25[(_QWORD)v26 - 64] = 0;
                *((_DWORD *)v25 + 2) = *(_DWORD *)&v25[(_QWORD)v26 - 32];
                v25 += 40;
              }
              while ( (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)&v26[(_QWORD)v25 - 64] != v24 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
            v34,
            (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const)(v17 + 40),
            v18);
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v32, v15, v35);
          throw;
        }
        v27 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v28 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v27 != v28 )
          {
            std::wstring::~wstring(v27);
            v27 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v27 + 40);
          }
          v29 = *(char **)this;
          if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)) < 0x1000 )
            goto LABEL_34;
          v30 = *((char **)v29 - 1);
          v14 = (char *)(v29 - v30);
          if ( (unsigned __int64)(v14 - 8) <= 0x1F )
          {
            v29 = v30;
LABEL_34:
            operator delete(v29);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v14);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v15;
        *((_QWORD *)this + 1) = (char *)v15 + 40 * v37;
        *((_QWORD *)this + 2) = (char *)v15 + v12;
        return (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)v17;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x18000ea44: ??$_Emplace_reallocate@AEBU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@1@QEAU21@AEBU21@@Z ====================
struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *__fastcall std::vector<std::pair<std::wstring,bool>>::_Emplace_reallocate<std::pair<std::wstring,bool> const &>(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>>> *this,
        struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const a2,
        const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *a3)
{
  __int64 v5; // r13
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // r12
  void *v11; // rax
  char *v12; // rcx
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v13; // rbx
  __int64 v14; // rsi
  char *v15; // r13
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v16; // r8
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v17; // rcx
  char *v18; // rdx
  signed __int64 v19; // rcx
  char *v20; // rdx
  signed __int64 v21; // rcx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v22; // rdx
  char *v23; // rcx
  char *v24; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v25; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v26; // r14
  char *v27; // rcx
  char *v28; // r8
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v30; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v31; // [rsp+20h] [rbp-68h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v32; // [rsp+28h] [rbp-60h]
  unsigned __int64 v33; // [rsp+30h] [rbp-58h]
  unsigned __int64 v34; // [rsp+40h] [rbp-48h]

  v31 = a3;
  v5 = ((__int64)a2 - *(_QWORD *)this) / 40;
  v6 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  if ( v6 == 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v34 = v6 + 1;
  v7 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v8 = v7 >> 1;
  if ( v7 <= 0x666666666666666LL - (v7 >> 1) )
  {
    v9 = v6 + 1;
    if ( v8 + v7 >= v6 + 1 )
      v9 = v8 + v7;
    if ( v9 <= 0x666666666666666LL )
    {
      v10 = 40 * v9;
      v33 = v9;
      if ( 40 * v9 < 0x1000 )
      {
        if ( v10 != 0 )
        {
          v13 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)operator new(40 * v9);
          a3 = v31;
        }
        else
        {
          v13 = nullptr;
        }
        v33 = v9;
        goto LABEL_14;
      }
      if ( v10 + 39 >= v10 )
      {
        v11 = operator new(v10 + 39);
        if ( v11 == nullptr )
          goto LABEL_36;
        v13 = (std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
        *((_QWORD *)v13 - 1) = v11;
        a3 = v31;
LABEL_14:
        v14 = 40 * v5;
        v15 = (char *)v13 + 40 * v5;
        try
        {
          std::wstring::wstring(
            (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
            a3);
          v15[32] = *((_BYTE *)v31 + 32);
          v32 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)v15;
          v16 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)this
                + 1);
          v17 = *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)this;
          if ( a2 == v16 )
          {
            if ( v17 != v16 )
            {
              v18 = (char *)v13 + 24;
              v19 = v17 - v13;
              do
              {
                *(_OWORD *)(v18 - 24) = 0;
                *((_QWORD *)v18 - 1) = 0;
                *(_QWORD *)v18 = 0;
                *(_OWORD *)(v18 - 24) = *(_OWORD *)&v18[v19 - 24];
                *(_OWORD *)(v18 - 8) = *(_OWORD *)&v18[v19 - 8];
                *(_QWORD *)&v18[v19 - 8] = 0;
                *(_QWORD *)&v18[v19] = 7;
                *(_WORD *)&v18[v19 - 24] = 0;
                v18[8] = v18[v19 + 8];
                v18 += 40;
              }
              while ( &v18[v19 - 24] != (char *)v16 );
            }
          }
          else
          {
            if ( v17 != a2 )
            {
              v20 = (char *)v13 + 24;
              v21 = v17 - v13;
              do
              {
                *(_OWORD *)(v20 - 24) = 0;
                *((_QWORD *)v20 - 1) = 0;
                *(_QWORD *)v20 = 0;
                *(_OWORD *)(v20 - 24) = *(_OWORD *)&v20[v21 - 24];
                *(_OWORD *)(v20 - 8) = *(_OWORD *)&v20[v21 - 8];
                *(_QWORD *)&v20[v21 - 8] = 0;
                *(_QWORD *)&v20[v21] = 7;
                *(_WORD *)&v20[v21 - 24] = 0;
                v20[8] = v20[v21 + 8];
                v20 += 40;
              }
              while ( &v20[v21 - 24] != (char *)a2 );
            }
            v32 = v13;
            v22 = *((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)this
                  + 1);
            if ( a2 != v22 )
            {
              v23 = v15 + 64;
              v24 = (char *)((struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const)((char *)a2 - v14)
                           - v13);
              do
              {
                *(_OWORD *)(v23 - 24) = 0;
                *((_QWORD *)v23 - 1) = 0;
                *(_QWORD *)v23 = 0;
                *(_OWORD *)(v23 - 24) = *(_OWORD *)&v23[(_QWORD)v24 - 64];
                *(_OWORD *)(v23 - 8) = *(_OWORD *)&v23[(_QWORD)v24 - 48];
                *(_QWORD *)&v23[(_QWORD)v24 - 48] = 0;
                *(_QWORD *)&v23[(_QWORD)v24 - 40] = 7;
                *(_WORD *)&v23[(_QWORD)v24 - 64] = 0;
                v23[8] = v23[(_QWORD)v24 - 32];
                v23 += 40;
              }
              while ( (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)&v24[(_QWORD)v23 - 64] != v22 );
            }
          }
        }
        catch ( ... )
        {
          std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
            v32,
            (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const)(v15 + 40),
            v16);
          std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v30, v13, v33);
          throw;
        }
        v25 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
        if ( *(_QWORD *)this != 0 )
        {
          v26 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
                + 1);
          while ( v25 != v26 )
          {
            std::wstring::~wstring(v25);
            v25 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v25 + 40);
          }
          v27 = *(char **)this;
          if ( (unsigned __int64)(8 * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3)) < 0x1000 )
            goto LABEL_34;
          v28 = *((char **)v27 - 1);
          v12 = (char *)(v27 - v28);
          if ( (unsigned __int64)(v12 - 8) <= 0x1F )
          {
            v27 = v28;
LABEL_34:
            operator delete(v27);
            goto LABEL_35;
          }
LABEL_36:
          _o__invalid_parameter_noinfo_noreturn(v12);
          __debugbreak();
        }
LABEL_35:
        *(_QWORD *)this = v13;
        *((_QWORD *)this + 1) = (char *)v13 + 40 * v34;
        *((_QWORD *)this + 2) = (char *)v13 + v10;
        return (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)v15;
      }
    }
  }
  __scrt_throw_std_bad_array_new_length();
}


// ==================== 0x18000ed88: ??$_Emplace_reallocate@AEBU_PCIPDeviceInfo@VpciVdev@@@?$vector@U_PCIPDeviceInfo@VpciVdev@@V?$allocator@U_PCIPDeviceInfo@VpciVdev@@@std@@@std@@AEAAPEAU_PCIPDeviceInfo@VpciVdev@@QEAU23@AEBU23@@Z ====================
struct VpciVdev::_PCIPDeviceInfo *__fastcall std::vector<VpciVdev::_PCIPDeviceInfo>::_Emplace_reallocate<VpciVdev::_PCIPDeviceInfo const &>(
        std::vector<struct VpciVdev::_PCIPDeviceInfo, class std::allocator<struct VpciVdev::_PCIPDeviceInfo>> *this,
        struct VpciVdev::_PCIPDeviceInfo *const a2,
        const struct VpciVdev::_PCIPDeviceInfo *a3)
{
  __int64 v6; // r15
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rdi
  size_t v11; // rcx
  void *v12; // rax
  __int64 v13; // rcx
  struct VpciVdev::_PCIPDeviceInfo *v14; // rbx
  char *v15; // r15
  struct VpciVdev::_PCIPDeviceInfo *v16; // r8
  struct VpciVdev::_PCIPDeviceInfo *v17; // rcx
  char *v18; // rdx
  signed __int64 v19; // rcx
  char *v20; // rdx
  signed __int64 v21; // rcx
  struct VpciVdev::_PCIPDeviceInfo *v22; // rcx
  char *v23; // rdx
  char *v24; // rsi
  std::allocator<struct VpciVdev::_PCIPDeviceInfo> *v26; // rcx
  struct VpciVdev::_PCIPDeviceInfo *v27; // [rsp+20h] [rbp-68h]
  unsigned __int64 v28; // [rsp+28h] [rbp-60h]
  struct VpciVdev::_PCIPDeviceInfo *v29; // [rsp+30h] [rbp-58h]
  __int64 v30; // [rsp+38h] [rbp-50h]
  unsigned __int64 v31; // [rsp+40h] [rbp-48h]

  v6 = ((__int64)a2 - *(_QWORD *)this) / 48;
  v7 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4);
  if ( v7 == 0x555555555555555LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v31 = v7 + 1;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4);
  v9 = (0xAAAAAAAAAAAAAAABuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 4)) >> 1;
  if ( v8 > 0x555555555555555LL - v9 )
    goto LABEL_29;
  v10 = v7 + 1;
  if ( v9 + v8 >= v7 + 1 )
    v10 = v9 + v8;
  if ( v10 > 0x555555555555555LL )
    goto LABEL_29;
  v11 = 48 * v10;
  v28 = v10;
  if ( 48 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
      {
        _o__invalid_parameter_noinfo_noreturn(v13);
        __debugbreak();
      }
      v14 = (struct VpciVdev::_PCIPDeviceInfo *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v14 - 1) = v12;
      goto LABEL_14;
    }
LABEL_29:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 == 0 )
  {
    v14 = nullptr;
    v28 = v10;
LABEL_14:
    v29 = v14;
    goto LABEL_15;
  }
  v14 = (struct VpciVdev::_PCIPDeviceInfo *)operator new(v11);
  v29 = v14;
  v28 = v10;
LABEL_15:
  v30 = 48 * v6;
  v15 = (char *)v14 + 48 * v6;
  try
  {
    std::wstring::wstring(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v15,
      a3);
    *((_QWORD *)v15 + 4) = *((_QWORD *)a3 + 4);
    *((_WORD *)v15 + 20) = *((_WORD *)a3 + 20);
    v15[42] = *((_BYTE *)a3 + 42);
    v27 = (struct VpciVdev::_PCIPDeviceInfo *)v15;
    v16 = *((struct VpciVdev::_PCIPDeviceInfo **)this + 1);
    v17 = *(struct VpciVdev::_PCIPDeviceInfo **)this;
    if ( a2 == v16 )
    {
      if ( v17 != v16 )
      {
        v18 = (char *)v14 + 24;
        v19 = v17 - v14;
        do
        {
          *(_OWORD *)(v18 - 24) = 0;
          *((_QWORD *)v18 - 1) = 0;
          *(_QWORD *)v18 = 0;
          *(_OWORD *)(v18 - 24) = *(_OWORD *)&v18[v19 - 24];
          *(_OWORD *)(v18 - 8) = *(_OWORD *)&v18[v19 - 8];
          *(_QWORD *)&v18[v19 - 8] = 0;
          *(_QWORD *)&v18[v19] = 7;
          *(_WORD *)&v18[v19 - 24] = 0;
          *((_QWORD *)v18 + 1) = *(_QWORD *)&v18[v19 + 8];
          *((_WORD *)v18 + 8) = *(_WORD *)&v18[v19 + 16];
          v18[18] = v18[v19 + 18];
          v18 += 48;
        }
        while ( &v18[v19 - 24] != (char *)v16 );
      }
    }
    else
    {
      if ( v17 != a2 )
      {
        v20 = (char *)v14 + 24;
        v21 = v17 - v14;
        do
        {
          *(_OWORD *)(v20 - 24) = 0;
          *((_QWORD *)v20 - 1) = 0;
          *(_QWORD *)v20 = 0;
          *(_OWORD *)(v20 - 24) = *(_OWORD *)&v20[v21 - 24];
          *(_OWORD *)(v20 - 8) = *(_OWORD *)&v20[v21 - 8];
          *(_QWORD *)&v20[v21 - 8] = 0;
          *(_QWORD *)&v20[v21] = 7;
          *(_WORD *)&v20[v21 - 24] = 0;
          *((_QWORD *)v20 + 1) = *(_QWORD *)&v20[v21 + 8];
          *((_WORD *)v20 + 8) = *(_WORD *)&v20[v21 + 16];
          v20[18] = v20[v21 + 18];
          v20 += 48;
        }
        while ( &v20[v21 - 24] != (char *)a2 );
      }
      v27 = v14;
      v22 = *((struct VpciVdev::_PCIPDeviceInfo **)this + 1);
      if ( a2 != v22 )
      {
        v23 = v15 + 72;
        v24 = (char *)((struct VpciVdev::_PCIPDeviceInfo *const)((char *)a2 - v30) - v14);
        do
        {
          *(_OWORD *)(v23 - 24) = 0;
          *((_QWORD *)v23 - 1) = 0;
          *(_QWORD *)v23 = 0;
          *(_OWORD *)(v23 - 24) = *(_OWORD *)&v24[(_QWORD)v23 - 72];
          *(_OWORD *)(v23 - 8) = *(_OWORD *)&v24[(_QWORD)v23 - 56];
          *(_QWORD *)&v23[(_QWORD)v24 - 56] = 0;
          *(_QWORD *)&v23[(_QWORD)v24 - 48] = 7;
          *(_WORD *)&v24[(_QWORD)v23 - 72] = 0;
          *((_QWORD *)v23 + 1) = *(_QWORD *)&v23[(_QWORD)v24 - 40];
          *((_WORD *)v23 + 8) = *(_WORD *)&v23[(_QWORD)v24 - 32];
          v23[18] = v23[(_QWORD)v24 - 30];
          v23 += 48;
        }
        while ( (struct VpciVdev::_PCIPDeviceInfo *)&v23[(_QWORD)v24 - 72] != v22 );
      }
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<VpciVdev::_PCIPDeviceInfo>>(
      v27,
      (struct VpciVdev::_PCIPDeviceInfo *const)(v15 + 48),
      v16);
    std::allocator<VpciVdev::_PCIPDeviceInfo>::deallocate(v26, v29, v28);
    throw;
  }
  std::vector<VpciVdev::_PCIPDeviceInfo>::_Change_array(this, v14, v31, v10);
  return (struct VpciVdev::_PCIPDeviceInfo *)v15;
}


// ==================== 0x18000f094: ??$_Emplace_reallocate@AEBU_PCI_SLOT_NUMBER@@@?$vector@U_PCI_SLOT_NUMBER@@V?$allocator@U_PCI_SLOT_NUMBER@@@std@@@std@@AEAAPEAU_PCI_SLOT_NUMBER@@QEAU2@AEBU2@@Z ====================
struct _PCI_SLOT_NUMBER *__fastcall std::vector<_PCI_SLOT_NUMBER>::_Emplace_reallocate<_PCI_SLOT_NUMBER const &>(
        std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *this,
        struct _PCI_SLOT_NUMBER *const a2,
        const struct _PCI_SLOT_NUMBER *a3)
{
  __int64 v5; // r15
  __int64 v6; // rax
  unsigned __int64 v7; // r13
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rsi
  void *v12; // rax
  char *v13; // rcx
  struct _PCI_SLOT_NUMBER *v14; // rbx
  _DWORD *v15; // r14
  struct _PCI_SLOT_NUMBER *v16; // r8
  struct _PCI_SLOT_NUMBER *v17; // rdx
  struct _PCI_SLOT_NUMBER *v18; // rcx
  size_t v19; // r8
  std::allocator<struct _PCI_SLOT_NUMBER> *v20; // rcx
  char *v21; // rcx
  char *v22; // r8
  unsigned __int64 v24; // [rsp+20h] [rbp-48h]
  struct _PCI_SLOT_NUMBER *v25; // [rsp+28h] [rbp-40h]

  v5 = ((__int64)a2 - *(_QWORD *)this) >> 2;
  v6 = (__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 2;
  if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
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
  v24 = v10;
  if ( 4 * v10 >= 0x1000 )
  {
    if ( v11 + 39 >= v11 )
    {
      v12 = operator new(v11 + 39);
      if ( v12 == nullptr )
        goto LABEL_24;
      v14 = (struct _PCI_SLOT_NUMBER *)(((unsigned __int64)v12 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v14 - 1) = v12;
      goto LABEL_13;
    }
LABEL_25:
    __scrt_throw_std_bad_array_new_length();
  }
  if ( v11 != 0 )
  {
    v14 = (struct _PCI_SLOT_NUMBER *)operator new(4 * v10);
    v25 = v14;
    v24 = v10;
    goto LABEL_31;
  }
  v14 = nullptr;
  v24 = v10;
LABEL_13:
  v25 = v14;
LABEL_31:
  try
  {
    v15 = (_DWORD *)((char *)v14 + 4 * v5);
    *v15 = *(_DWORD *)a3;
    v16 = *((struct _PCI_SLOT_NUMBER **)this + 1);
    v17 = *(struct _PCI_SLOT_NUMBER **)this;
    v18 = v14;
    if ( a2 == v16 )
    {
      v19 = v16 - v17;
    }
    else
    {
      memmove_0(v14, v17, (size_t)a2 - *(_QWORD *)this);
      v18 = (struct _PCI_SLOT_NUMBER *)(v15 + 1);
      v19 = *((_QWORD *)this + 1) - (_QWORD)a2;
      v17 = a2;
    }
    memmove_0(v18, v17, v19);
  }
  catch ( ... )
  {
    std::allocator<_PCI_SLOT_NUMBER>::deallocate(v20, v25, v24);
    throw;
  }
  v21 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    if ( ((*((_QWORD *)this + 2) - (_QWORD)v21) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000 )
    {
LABEL_22:
      operator delete(v21);
      goto LABEL_23;
    }
    v22 = *((char **)v21 - 1);
    v13 = (char *)(v21 - v22);
    if ( (unsigned __int64)(v13 - 8) <= 0x1F )
    {
      v21 = v22;
      goto LABEL_22;
    }
LABEL_24:
    _o__invalid_parameter_noinfo_noreturn(v13);
    __debugbreak();
  }
LABEL_23:
  *(_QWORD *)this = v14;
  *((_QWORD *)this + 1) = (char *)v14 + 4 * v7;
  *((_QWORD *)this + 2) = (char *)v14 + v11;
  return (struct _PCI_SLOT_NUMBER *)v15;
}


// ==================== 0x18000f24c: ??$_Reallocate_grow_by@V<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_3fdb14453883e86a37ebade6a7a0ebb0>@@G@Z ====================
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
        _o__invalid_parameter_noinfo_noreturn(v14);
        __debugbreak();
      }
      v13 = *((unsigned __int16 **)v13 - 1);
    }
    operator delete(v13);
  }
  *Src = v11;
  return Src;
}


// ==================== 0x18000f380: ??$_Reallocate_grow_by@V<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_7030d12a21dba11210293044e97fe9c7>@@PEBG_K@Z ====================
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
        _o__invalid_parameter_noinfo_noreturn(v20);
        __debugbreak();
      }
      v19 = *((unsigned __int16 **)v19 - 1);
    }
    operator delete(v19);
  }
  *Src = v14;
  return Src;
}


// ==================== 0x18000f4d0: ??$_Reallocate_grow_by@V<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV<lambda_b70241e9b5ebaad244db3e52d52cab17>@@_KG@Z ====================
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
        _o__invalid_parameter_noinfo_noreturn(v18);
        __debugbreak();
      }
      v16 = *((unsigned __int16 **)v16 - 1);
    }
    operator delete(v16);
  }
  *Src = v13;
  return Src;
}


// ==================== 0x18000f60c: ??$_Resize_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z ====================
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
  char *v12; // rcx
  _QWORD *v13; // rbx
  _DWORD *v14; // rcx
  unsigned __int64 v15; // rdx
  std::allocator<struct _PCI_SLOT_NUMBER> *v16; // rcx
  char *v17; // rcx
  char *v18; // r8
  unsigned __int64 v19; // [rsp+20h] [rbp-38h]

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
      v13 = operator new(4 * v9);
    else
      v13 = nullptr;
    goto LABEL_13;
  }
  if ( v10 + 39 < v10 )
LABEL_27:
    __scrt_throw_std_bad_array_new_length();
  v11 = operator new(v10 + 39);
  if ( v11 == nullptr )
    goto LABEL_26;
  v13 = (_QWORD *)(((unsigned __int64)v11 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v13 - 1) = v11;
LABEL_13:
  v14 = (_DWORD *)v13 + v6;
  try
  {
    v15 = a2 - v6;
    if ( *a3 != 0 )
    {
      v19 = v9;
      if ( v15 != 0 )
      {
        v19 = v9;
        do
        {
          *v14++ = *a3;
          --v15;
        }
        while ( v15 != 0 );
      }
    }
    else
    {
      memset_0(v14, 0, 4 * v15);
      v19 = v9;
    }
    memmove_0(v13, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<_PCI_SLOT_NUMBER>::deallocate(v16, (struct _PCI_SLOT_NUMBER *const)v13, v19);
    throw;
  }
  v17 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    if ( ((*((_QWORD *)this + 2) - (_QWORD)v17) & 0xFFFFFFFFFFFFFFFCuLL) < 0x1000 )
    {
LABEL_24:
      operator delete(v17);
      goto LABEL_25;
    }
    v18 = *((char **)v17 - 1);
    v12 = (char *)(v17 - v18);
    if ( (unsigned __int64)(v12 - 8) <= 0x1F )
    {
      v17 = v18;
      goto LABEL_24;
    }
LABEL_26:
    _o__invalid_parameter_noinfo_noreturn(v12);
    __debugbreak();
  }
LABEL_25:
  *(_QWORD *)this = v13;
  *((_QWORD *)this + 1) = (char *)v13 + 4 * a2;
  *((_QWORD *)this + 2) = (char *)v13 + v10;
}


// ==================== 0x18000f7b4: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@EV?$allocator@E@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<unsigned char>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<unsigned char, class std::allocator<unsigned char>> *this,
        unsigned __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  size_t v5; // rbx
  __int64 v6; // r15
  unsigned __int64 v7; // rcx
  unsigned __int64 v8; // rdx
  size_t v9; // rcx
  void *v10; // rax
  char *v11; // rcx
  _QWORD *v12; // rdi
  std::allocator<unsigned char> *v13; // rcx
  char *v14; // rcx
  char *v15; // r8
  unsigned __int64 v16; // [rsp+20h] [rbp-28h]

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
    v16 = v5;
    if ( v5 < 0x1000 )
    {
      if ( v5 != 0 )
        v12 = operator new(v5);
      else
        v12 = nullptr;
      goto LABEL_26;
    }
    v9 = v5 + 39;
    v16 = v5;
    if ( v5 + 39 <= v5 )
      __scrt_throw_std_bad_array_new_length();
  }
  else
  {
    v16 = 0x7FFFFFFFFFFFFFFFLL;
    v9 = 0x8000000000000026uLL;
  }
  v10 = operator new(v9);
  if ( v10 == nullptr )
    goto LABEL_20;
  v12 = (_QWORD *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *(v12 - 1) = v10;
LABEL_26:
  try
  {
    memset_0((char *)v12 + v6, 0, a2 - v6);
    memmove_0(v12, *(const void **)this, *((_QWORD *)this + 1) - *(_QWORD *)this);
  }
  catch ( ... )
  {
    std::allocator<unsigned char>::deallocate(v13, (unsigned __int8 *const)v12, v16);
    throw;
  }
  v14 = *(char **)this;
  if ( *(_QWORD *)this != 0 )
  {
    if ( *((_QWORD *)this + 2) - (_QWORD)v14 < 0x1000u )
    {
LABEL_18:
      operator delete(v14);
      goto LABEL_19;
    }
    v15 = *((char **)v14 - 1);
    v11 = (char *)(v14 - v15);
    if ( (unsigned __int64)(v11 - 8) <= 0x1F )
    {
      v14 = v15;
      goto LABEL_18;
    }
LABEL_20:
    _o__invalid_parameter_noinfo_noreturn(v11);
    __debugbreak();
  }
LABEL_19:
  *(_QWORD *)this = v12;
  *((_QWORD *)this + 1) = (char *)v12 + a2;
  *((_QWORD *)this + 2) = (char *)v12 + v5;
}


// ==================== 0x18000f914: ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z ====================
void __fastcall std::vector<Resource::Vpci::DeviceInstance>::_Resize_reallocate<std::_Value_init_tag>(
        std::vector<struct Resource::Vpci::DeviceInstance, class std::allocator<struct Resource::Vpci::DeviceInstance>> *this,
        __int64 a2,
        const struct std::_Value_init_tag *a3)
{
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rbx
  size_t v8; // rcx
  void *v9; // rax
  __int64 v10; // rcx
  struct Resource::Vpci::DeviceInstance *v11; // rdx
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v12; // rcx
  bool i; // zf
  unsigned __int64 v14; // rax
  _QWORD *v15; // rcx
  _QWORD *v16; // r10
  __int64 v17; // r9
  unsigned __int64 v18; // r9
  std::vector<struct Resource::Vpci::DeviceInstance, class std::allocator<struct Resource::Vpci::DeviceInstance>> *v19; // rcx
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v20; // rcx
  unsigned __int64 v21; // [rsp+20h] [rbp-38h]
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v22; // [rsp+28h] [rbp-30h]
  struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *v23; // [rsp+30h] [rbp-28h]

  v4 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 3);
  v5 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(*((_QWORD *)this + 2) - *(_QWORD *)this) >> 3);
  v6 = v5 >> 1;
  if ( v5 > 0x666666666666666LL - (v5 >> 1) )
    goto LABEL_21;
  v7 = v6 + v5;
  if ( v6 + v5 == 0 )
  {
    v7 = 1;
    v21 = 1;
    v8 = 40;
LABEL_11:
    v11 = (struct Resource::Vpci::DeviceInstance *)operator new(v8);
    goto LABEL_13;
  }
  if ( v7 > 0x666666666666666LL )
    goto LABEL_21;
  v8 = 40 * v7;
  v21 = v7;
  if ( 40 * v7 < 0x1000 )
  {
    if ( v8 == 0 )
    {
      v11 = nullptr;
      goto LABEL_13;
    }
    goto LABEL_11;
  }
  if ( v8 + 39 < v8 )
LABEL_21:
    __scrt_throw_std_bad_array_new_length();
  v9 = operator new(v8 + 39);
  if ( v9 == nullptr )
  {
    _o__invalid_parameter_noinfo_noreturn(v10);
    __debugbreak();
  }
  v11 = (struct Resource::Vpci::DeviceInstance *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
  *((_QWORD *)v11 - 1) = v9;
LABEL_13:
  v22 = v11;
  v12 = (struct Resource::Vpci::DeviceInstance *)((char *)v11 + 40 * v4);
  try
  {
    v14 = 1 - v4;
    for ( i = v4 == 1; ; i = v14 == 0 )
    {
      v23 = v12;
      if ( i )
        break;
      *(_OWORD *)v12 = 0;
      *((_QWORD *)v12 + 2) = 0;
      *((_QWORD *)v12 + 3) = 7;
      *(_WORD *)v12 = 0;
      *((_QWORD *)v12 + 4) = 0;
      v12 = (struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)((char *)v12 + 40);
      --v14;
    }
    v15 = *((_QWORD **)this + 1);
    if ( *(_QWORD **)this != v15 )
    {
      v16 = (_QWORD *)((char *)v11 + 24);
      v17 = *(_QWORD *)this - (_QWORD)v11;
      do
      {
        *(_OWORD *)(v16 - 3) = 0;
        *(v16 - 1) = 0;
        *v16 = 0;
        *(_OWORD *)(v16 - 3) = *(_OWORD *)((char *)v16 + v17 - 24);
        *(_OWORD *)(v16 - 1) = *(_OWORD *)((char *)v16 + v17 - 8);
        *(_QWORD *)((char *)v16 + v17 - 8) = 0;
        *(_QWORD *)((char *)v16 + v17) = 7;
        *(_WORD *)((char *)v16 + v17 - 24) = 0;
        v16[1] = *(_QWORD *)((char *)v16 + v17 + 8);
        v16 += 5;
      }
      while ( (_QWORD *)((char *)v16 + v17 - 24) != v15 );
    }
    v18 = v7;
    v19 = this;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
      (struct Resource::Vpci::DeviceInstance *)((char *)v11 + 40 * v4),
      v23,
      (struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *)1);
    std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(v20, v22, v21);
    throw;
  }
  std::vector<Resource::Vpci::DeviceInstance>::_Change_array(v19, v11, 1u, v18);
}


// ==================== 0x18000fad4: ??$_UIntegral_to_buff@G_K@std@@YAPEAGPEAG_K@Z ====================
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


// ==================== 0x180010458: ?_Tidy@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAXXZ ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v1; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // r8
  char *v6; // rcx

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
    if ( (unsigned __int64)(8 * ((*(this + 2) - *this) >> 3)) >= 0x1000 )
    {
      v5 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v4
           - 1);
      v6 = (char *)(v4 - v5);
      if ( (unsigned __int64)(v6 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v6);
        __debugbreak();
      }
      v4 = v5;
    }
    operator delete(v4);
    *this = nullptr;
    *(this + 1) = nullptr;
    *(this + 2) = nullptr;
  }
}


// ==================== 0x1800108cc: ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z ====================
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall std::wstring::operator=(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  unsigned __int64 v4; // rdx
  char *v5; // rcx
  char *v6; // r8
  char *v7; // rcx

  if ( this != a2 )
  {
    v4 = *((_QWORD *)this + 3);
    if ( v4 > 7 )
    {
      v5 = *(char **)this;
      if ( 2 * v4 + 2 >= 0x1000 )
      {
        v6 = *((char **)v5 - 1);
        v7 = (char *)(v5 - v6);
        if ( (unsigned __int64)(v7 - 8) > 0x1F )
        {
          _o__invalid_parameter_noinfo_noreturn(v7);
          __debugbreak();
        }
        v5 = v6;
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


// ==================== 0x18001096c: ??Y?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@QEBG@Z ====================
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


// ==================== 0x180010b80: ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAKXZ ====================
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


// ==================== 0x180010bb0: ?AddRef@VpciVdev@@UEAAKXZ ====================
unsigned int __fastcall VpciVdev::AddRef(VpciVdev *this)
{
  __int64 v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = *((_QWORD *)this - 1);
  v2 = (VpciVdev *)((char *)this - 24);
  if ( v1 != 0 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  else
    return Vml::VmComObject::_AddRef(v2, (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8));
}


// ==================== 0x180010bf0: ?AddRef@VpciVdev@@WBBI@EAAKXZ ====================
unsigned int __fastcall VpciVdev::AddRef(__int64 a1)
{
  return VpciVdev::AddRef((VpciVdev *)(a1 - 280));
}


// ==================== 0x180010c04: ?AddWeakUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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


// ==================== 0x180010d40: ?AllocateResources@VpciVdev@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=7
void __fastcall VpciVdev::AllocateResources(
        VpciVdev *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  __int64 v3; // rsi
  __int64 i; // r15
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v5; // rbx
  LPCWSTR *v6; // rcx
  const unsigned __int16 *v7; // rdx
  const WCHAR *v8; // rcx
  char *FileW; // rax
  char *v10; // rdi
  LPCWSTR *v11; // rdx
  DWORD LastError; // eax
  const char *v13; // r9
  bool v14; // zf
  char v15; // al
  unsigned __int16 *v16; // rbx
  const char *v17; // r9
  const char *v18; // r9
  __int64 v19; // rbx
  const OLECHAR *v20; // rcx
  unsigned __int16 *v21; // rax
  const char *v22; // r9
  OLECHAR *v23; // rbx
  int dwCreationDisposition; // [rsp+28h] [rbp-89h]
  int dwCreationDispositiona; // [rsp+28h] [rbp-89h]
  char *InBuffer; // [rsp+48h] [rbp-69h] BYREF
  DWORD BytesReturned; // [rsp+50h] [rbp-61h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v28[2]; // [rsp+58h] [rbp-59h] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v29; // [rsp+68h] [rbp-49h]
  int v30[2]; // [rsp+70h] [rbp-41h] BYREF
  __int128 v31; // [rsp+78h] [rbp-39h] BYREF
  __int64 v32; // [rsp+88h] [rbp-29h]
  __int64 v33; // [rsp+90h] [rbp-21h]
  __int64 OutBuffer; // [rsp+98h] [rbp-19h] BYREF
  __int16 v35; // [rsp+A0h] [rbp-11h]
  char v36; // [rsp+A2h] [rbp-Fh]
  LPCWSTR lpFileName[3]; // [rsp+A8h] [rbp-9h] BYREF
  unsigned __int64 v38; // [rsp+C0h] [rbp+Fh]
  char v39; // [rsp+C8h] [rbp+17h]
  unsigned __int16 *v40; // [rsp+D0h] [rbp+1Fh]
  char *v41; // [rsp+D8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  BytesReturned = 0;
  *(__m128i *)v28 = 0;
  v29 = nullptr;
  v3 = *((_QWORD *)this + 28);
  for ( i = *((_QWORD *)this + 29); v3 != i; v3 += 40 )
  {
    if ( *((_DWORD *)this + 104) != 0 || !PciUtilities::IsPciProxyDismountedDevice((PciUtilities *)v3, a2) )
    {
      v31 = 0;
      v32 = 0;
      v33 = 7;
      LOWORD(v31) = 0;
      if ( &v31 != (__int128 *)v3 )
      {
        v7 = (const unsigned __int16 *)v3;
        if ( *(_QWORD *)(v3 + 24) > 7u )
          v7 = *(const unsigned __int16 **)v3;
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31,
          v7,
          *(_QWORD *)(v3 + 16));
      }
      v35 = *(_WORD *)(v3 + 32);
      v36 = *(_BYTE *)(v3 + 34);
      PciUtilities::DevicePnpInstanceIdToNtPath(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
        &v31);
      v8 = (const WCHAR *)lpFileName;
      if ( v38 > 7 )
        v8 = lpFileName[0];
      FileW = (char *)CreateFileW(v8, 0xC0000000, 3u, nullptr, 3u, 0x80u, nullptr);
      v10 = FileW;
      v41 = FileW;
      v11 = lpFileName;
      if ( v38 > 7 )
        v11 = (LPCWSTR *)lpFileName[0];
      wil::details::in1diag3::Throw_GetLastErrorIfMsg(
        retaddr,
        (void *)0x3CA,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)((unsigned __int64)(FileW - 1) > 0xFFFFFFFFFFFFFFFDuLL),
        (bool)"Failed while opening device %ws",
        (const char *)v11);
      BytesReturned = 0;
      if ( DeviceIoControl(v10, 0x226064u, nullptr, 0, &OutBuffer, 8u, &BytesReturned, nullptr) )
      {
        if ( BytesReturned != 8 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3D6,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            (const char *)0x8000FFFFLL,
            dwCreationDisposition);
      }
      else
      {
        LastError = GetLastError();
        if ( LastError == 50 || (v14 = LastError == 1, v15 = 1, v14) )
          v15 = 0;
        if ( v15 != 0 )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x3DB,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            v13);
        v16 = (unsigned __int16 *)CreateFileW(L"\\\\.\\VPCIVSP\\V2", 0x1F01FFu, 3u, nullptr, 4u, 0x40000080u, nullptr);
        v40 = v16;
        if ( (unsigned __int64)v16 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x3E7,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            v17);
        InBuffer = v10;
        *(_QWORD *)v30 = 0;
        if ( !DeviceIoControl(v16, 0x22C0A4u, &InBuffer, 8u, v30, 8u, &BytesReturned, nullptr) )
          wil::details::in1diag3::Throw_GetLastError(
            retaddr,
            (void *)0x3F5,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            v18);
        if ( BytesReturned != 8 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x3F7,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            (const char *)0x8000FFFFLL,
            dwCreationDispositiona);
        OutBuffer = *(_QWORD *)v30;
        CloseHandle(v16);
      }
      v19 = *((_QWORD *)this + 48);
      if ( v19 == *((_QWORD *)this + 49) )
      {
        std::vector<VpciVdev::_PCIPDeviceInfo>::_Emplace_reallocate<VpciVdev::_PCIPDeviceInfo const &>(
          (VpciVdev *)((char *)this + 376),
          *((struct VpciVdev::_PCIPDeviceInfo *const *)this + 48),
          (const struct VpciVdev::_PCIPDeviceInfo *)&v31);
      }
      else
      {
        std::wstring::wstring(
          *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 48),
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v31);
        *(_QWORD *)(v19 + 32) = OutBuffer;
        *(_WORD *)(v19 + 40) = v35;
        *(_BYTE *)(v19 + 42) = v36;
        *((_QWORD *)this + 48) += 48LL;
      }
      if ( (unsigned __int64)(v10 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(v10);
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
      v6 = (LPCWSTR *)&v31;
    }
    else
    {
      std::wstring::wstring(
        (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName,
        (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v3);
      v39 = *(_BYTE *)(v3 + 34);
      v5 = v28[1];
      if ( v28[1] == v29 )
      {
        std::vector<std::pair<std::wstring,bool>>::_Emplace_reallocate<std::pair<std::wstring,bool> const &>(
          (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>>> *)v28,
          v28[1],
          (const struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *)lpFileName);
      }
      else
      {
        std::wstring::wstring(
          v28[1],
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)lpFileName);
        *((_BYTE *)v5 + 32) = v39;
        v28[1] = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v28[1] + 40);
      }
      v6 = lpFileName;
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v6);
  }
  if ( v28[0] != v28[1] || *((_QWORD *)this + 29) == *((_QWORD *)this + 28) )
  {
    v20 = (const OLECHAR *)((char *)this + 184);
    if ( *((_QWORD *)this + 26) > 7u )
      v20 = *(const OLECHAR **)v20;
    v21 = SysAllocString(v20);
    v23 = v21;
    v40 = v21;
    BytesReturned = 1;
    if ( v21 == nullptr )
      wil::details::in1diag3::_Throw_NullAlloc(
        retaddr,
        (void *)0x1394,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v22);
    VpciVdev::AllocateVpciDevicesFromPool(
      this,
      v21,
      (std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>>> *)v28);
    SysFreeString(v23);
  }
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(v28);
}


// ==================== 0x1800111d0: ?AllocateVpciDevicesFromPool@VpciVdev@@AEAAXPEAGAEAV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@std@@@2@@std@@@Z ====================
// Hidden C++ exception states: #wind=7
void __fastcall VpciVdev::AllocateVpciDevicesFromPool(
        VpciVdev *this,
        unsigned __int16 *a2,
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>>> *a3)
{
  SAFEARRAY *Vector; // rbx
  __int64 v7; // rdi
  __int64 v8; // rsi
  unsigned __int64 v9; // rdx
  const OLECHAR *v10; // rcx
  __int64 v11; // rdx
  const _EVENT_DESCRIPTOR *v12; // rcx
  int v13; // edi
  const _GUID *v14; // r8
  const unsigned __int16 *v15; // r9
  SAFEARRAY *v16; // rcx
  LONG v17; // edi
  HRESULT UBound; // eax
  LONG v19; // eax
  HRESULT LBound; // eax
  HRESULT v21; // eax
  __int64 v22; // rdi
  __int64 v23; // rdx
  __int64 v24; // r14
  const unsigned __int16 *v25; // rdx
  __int64 *v26; // rsi
  __int64 *v27; // r12
  const unsigned __int16 *v28; // rdx
  __int64 *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // rcx
  HRESULT v32; // eax
  HRESULT v33; // eax
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  unsigned int v40; // [rsp+20h] [rbp-89h]
  int *v41; // [rsp+20h] [rbp-89h]
  SAFEARRAY *v42; // [rsp+40h] [rbp-69h]
  VARIANTARG pvarg; // [rsp+50h] [rbp-59h] BYREF
  LONG plLbound[2]; // [rsp+70h] [rbp-39h] BYREF
  SAFEARRAY *psa; // [rsp+78h] [rbp-31h]
  LONG plUbound; // [rsp+80h] [rbp-29h] BYREF
  int v48[2]; // [rsp+88h] [rbp-21h] BYREF
  SAFEARRAY *v49; // [rsp+90h] [rbp-19h] BYREF
  void *ppvData[2]; // [rsp+98h] [rbp-11h] BYREF
  __m128i v51; // [rsp+A8h] [rbp-1h] BYREF
  __int64 v52; // [rsp+B8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+5Fh]

  *(_QWORD *)plLbound = a2;
  Vector = SafeArrayCreateVectorEx(0xCu, 0, 0, nullptr);
  v42 = Vector;
  v49 = Vector;
  if ( Vector == nullptr )
  {
    v34 = wil::verify_hresult<long>((wil *)0x8007000ELL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1D9,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)v34,
      v40);
  }
  v7 = *(_QWORD *)a3;
  v8 = *((_QWORD *)a3 + 1);
  if ( v7 != v8 )
  {
    do
    {
      VariantInit(&pvarg);
      v9 = *(_QWORD *)(v7 + 16);
      if ( v9 > 0xFFFFFFFF )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x9D0,
          (unsigned int)"onecore\\vm\\common\\vml\\VmVariant.h",
          (const char *)0x6F,
          v40);
      v10 = (const OLECHAR *)v7;
      if ( *(_QWORD *)(v7 + 24) > 7u )
        v10 = *(const OLECHAR **)v7;
      pvarg.bstrVal = SysAllocStringLen(v10, v9);
      if ( pvarg.llVal == 0 )
      {
        v36 = wil::verify_hresult<long>((wil *)0x8007000ELL);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x9D8,
          (unsigned int)"onecore\\vm\\common\\vml\\VmVariant.h",
          (const char *)v36,
          v40);
      }
      pvarg.vt = 8;
      Vml::VmSafeArray::PushBack((Vml::VmSafeArray *)&v49, &pvarg);
      VariantClear(&pvarg);
      v7 += 40;
    }
    while ( v7 != v8 );
    Vector = v49;
    v42 = v49;
  }
  psa = nullptr;
  *(_QWORD *)v48 = 0;
  v41 = v48;
  v13 = (*(__int64 (__fastcall **)(_QWORD, GUID *, unsigned __int16 *, SAFEARRAY *))(**((_QWORD **)this + 46) + 96LL))(
          *((_QWORD *)this + 46),
          &CLSID_VmVpciResourcePool,
          a2,
          Vector);
  if ( v13 < 0 )
  {
    if ( v13 == -2147020584 )
      VmEventWriteAndReport<unsigned short * &>(v12, v11, v14, v15, (ULONGLONG *)plLbound);
    v35 = wil::verify_hresult<long>((wil *)(unsigned int)v13);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x325,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)v35,
      (int)v41);
  }
  if ( *(_QWORD *)v48 == 0 )
  {
    v37 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x32A,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)v37,
      (int)v48);
  }
  plUbound = 0;
  v16 = psa;
  if ( psa == nullptr )
  {
    v17 = -1;
LABEL_15:
    v19 = 0;
    goto LABEL_18;
  }
  UBound = SafeArrayGetUBound(psa, 1u, &plUbound);
  if ( UBound < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x3AE,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)UBound,
      (int)v48);
  v17 = plUbound;
  plLbound[0] = 0;
  v16 = psa;
  if ( psa == nullptr )
    goto LABEL_15;
  LBound = SafeArrayGetLBound(psa, 1u, plLbound);
  if ( LBound < 0 )
    wil::details::in1diag3::_FailFast_Hr(
      retaddr,
      (void *)0x3CE,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)LBound,
      (int)v48);
  v19 = plLbound[0];
  v16 = psa;
LABEL_18:
  if ( v17 != v19 )
  {
    v38 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x330,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)v38,
      (int)v48);
  }
  ppvData[0] = v16;
  ppvData[1] = nullptr;
  v21 = SafeArrayAccessData(v16, &ppvData[1]);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x7B2,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)v21,
      (int)v48);
  if ( *(_WORD *)ppvData[1] != 8 )
  {
    v39 = wil::verify_hresult<long>((wil *)0x8000FFFFLL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x337,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)v39,
      (int)v48);
  }
  v51 = 0;
  v52 = 0;
  if ( *(_BYTE *)Marshal::FromJson<Resource::Vpci::Allocation,>((__int64)&pvarg, *((_WORD **)ppvData[1] + 1)) == 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x33C,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)0x8000FFFFLL,
      (int)v48);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)&pvarg.llVal);
  *(_QWORD *)plLbound = v51.m128i_i64[1];
  v22 = v51.m128i_i64[0];
  if ( v51.m128i_i64[0] != v51.m128i_i64[1] )
  {
    do
    {
      v23 = *((_QWORD *)this + 48);
      if ( v23 == *((_QWORD *)this + 49) )
      {
        std::vector<VpciVdev::_PCIPDeviceInfo>::_Emplace_reallocate<>(
          (VpciVdev *)((char *)this + 376),
          (struct VpciVdev::_PCIPDeviceInfo *const)v23);
      }
      else
      {
        *(_QWORD *)(v23 + 32) = 0;
        *(_QWORD *)(v23 + 40) = 0;
        *(_OWORD *)v23 = 0;
        *(_QWORD *)(v23 + 16) = 0;
        *(_QWORD *)(v23 + 24) = 7;
        *(_WORD *)v23 = 0;
        *((_QWORD *)this + 48) += 48LL;
      }
      v24 = *((_QWORD *)this + 48) - 48LL;
      if ( v24 != v22 )
      {
        v25 = (const unsigned __int16 *)v22;
        if ( *(_QWORD *)(v22 + 24) > 7u )
          v25 = *(const unsigned __int16 **)v22;
        std::wstring::assign(
          (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(*((_QWORD *)this + 48) - 48LL),
          v25,
          *(_QWORD *)(v22 + 16));
      }
      *(_QWORD *)(v24 + 32) = *(_QWORD *)(v22 + 32);
      *(_WORD *)(v24 + 40) = 0;
      v26 = *(__int64 **)a3;
      v27 = *((__int64 **)a3 + 1);
      while ( v26 != v27 )
      {
        v28 = (const unsigned __int16 *)v22;
        if ( *(_QWORD *)(v22 + 24) > 7u )
          v28 = *(const unsigned __int16 **)v22;
        v29 = v26;
        if ( (unsigned __int64)v26[3] > 7 )
          v29 = (__int64 *)*v26;
        if ( (unsigned int)_o__wcsicmp(v29, v28) == 0 )
        {
          *(_BYTE *)(v24 + 42) = *((_BYTE *)v26 + 32);
          break;
        }
        v26 += 5;
      }
      v22 += 40;
    }
    while ( v22 != *(_QWORD *)plLbound );
    Vector = v42;
  }
  v30 = *(_QWORD *)v48;
  *(_QWORD *)v48 = 0;
  v31 = *((_QWORD *)this + 51);
  *((_QWORD *)this + 51) = v30;
  if ( v31 != 0 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)&v51);
  if ( ppvData[0] != nullptr )
    SafeArrayUnaccessData((SAFEARRAY *)ppvData[0]);
  if ( *(_QWORD *)v48 != 0 )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v48 + 16LL))(*(_QWORD *)v48);
  if ( psa != nullptr )
  {
    v32 = SafeArrayDestroy(psa);
    if ( v32 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x330,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v32,
        (int)v48);
    psa = nullptr;
  }
  if ( Vector != nullptr )
  {
    v33 = SafeArrayDestroy(Vector);
    if ( v33 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x330,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v33,
        (int)v48);
  }
}


// ==================== 0x180011740: ?AppendKeySuffix@UnmarshalFieldContext@Details@Marshal@@MEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x1800117f8: ?AssignDevices@VpciVdev@@AEAAXH@Z ====================
// Hidden C++ exception states: #wind=2
void __fastcall VpciVdev::AssignDevices(VpciVdev *this, int a2)
{
  struct _PCI_SLOT_NUMBER *v3; // r15
  _QWORD *v4; // r14
  _QWORD *v5; // r12
  struct _PCI_SLOT_NUMBER *v6; // rsi
  __int64 DeviceInfoList; // rbx
  const char *v8; // r9
  _QWORD *v9; // rdx
  const char *v10; // r9
  const char *v11; // r9
  int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // r12
  unsigned __int8 v15; // r13
  _QWORD *v16; // rsi
  __int64 v17; // rbx
  const char *v18; // r9
  const char *v19; // r9
  unsigned __int16 v20; // si
  __int64 *v21; // rbx
  int v22; // eax
  __int16 v23; // si
  unsigned __int64 v24; // r15
  __int64 v25; // r14
  int v26; // ebx
  __int16 v27; // ax
  int v28; // eax
  int v29; // [rsp+28h] [rbp-79h]
  BOOL v31; // [rsp+48h] [rbp-59h]
  int v32; // [rsp+4Ch] [rbp-55h] BYREF
  int v33; // [rsp+50h] [rbp-51h] BYREF
  int v34; // [rsp+54h] [rbp-4Dh] BYREF
  struct _PCI_SLOT_NUMBER *v35[2]; // [rsp+58h] [rbp-49h] BYREF
  struct _PCI_SLOT_NUMBER *v36; // [rsp+68h] [rbp-39h]
  __int128 v37; // [rsp+78h] [rbp-29h] BYREF
  __int128 v38; // [rsp+88h] [rbp-19h]
  __int128 v39; // [rsp+98h] [rbp-9h]
  __int16 v40; // [rsp+C0h] [rbp+1Fh]
  char v41; // [rsp+C2h] [rbp+21h]
  __int64 v42; // [rsp+C8h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  *(__m128i *)v35 = 0;
  v3 = nullptr;
  v36 = nullptr;
  v4 = *((_QWORD **)this + 47);
  v5 = *((_QWORD **)this + 48);
  if ( v4 != v5 )
  {
    v6 = v35[1];
    do
    {
      v37 = 0;
      v38 = 0;
      v39 = 0;
      LODWORD(v37) = 48;
      DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
      v42 = DeviceInfoList;
      if ( (unsigned __int64)(DeviceInfoList - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x100,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v8);
      v9 = v4;
      if ( v4[3] > 7u )
        v9 = (_QWORD *)*v4;
      if ( (unsigned int)DevObjOpenDeviceInfo(DeviceInfoList, v9, 0, 0, &v37) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x103,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v10);
      v33 = 0;
      v34 = 0;
      v32 = 0;
      if ( (unsigned int)DevObjGetDeviceProperty(DeviceInfoList, &v37, &DEVPKEY_Device_Address, &v33, &v32, 4, &v34, 0) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x66,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v11);
      DevObjDestroyDeviceInfoList(DeviceInfoList);
      v12 = 32 * (v32 & 7);
      v32 = v12;
      if ( v6 == v3 )
      {
        std::vector<_PCI_SLOT_NUMBER>::_Emplace_reallocate<_PCI_SLOT_NUMBER const &>(
          (std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)v35,
          v6,
          (const struct _PCI_SLOT_NUMBER *)&v32);
        LOBYTE(v12) = v32;
        v3 = v36;
        v6 = v35[1];
      }
      else
      {
        *(_DWORD *)v6 = v12;
        v6 = (struct _PCI_SLOT_NUMBER *)((char *)v6 + 4);
        v35[1] = v6;
      }
      v13 = (unsigned __int8)v12 >> 5;
      if ( v13 < *((_DWORD *)this + 100) )
        *((_DWORD *)this + 100) = v13;
      v4 += 6;
    }
    while ( v4 != v5 );
  }
  v14 = 0;
  v15 = 0;
  if ( *((_BYTE *)this + 272) != 0 )
  {
    v16 = *((_QWORD **)this + 47);
    if ( v16 != *((_QWORD **)this + 48) )
    {
      v17 = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
      v42 = v17;
      if ( (unsigned __int64)(v17 - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x219,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v18);
      v37 = 0;
      v38 = 0;
      v39 = 0;
      LODWORD(v37) = 48;
      if ( v16[3] > 7u )
        v16 = (_QWORD *)*v16;
      if ( (unsigned int)DevObjOpenDeviceInfo(v17, v16, 0, 0, &v37) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x21D,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v19);
      v34 = 0;
      v33 = 0;
      v32 = 0;
      if ( (unsigned int)DevObjGetDeviceProperty(v17, &v37, &DEVPKEY_Device_Numa_Node, &v34, &v32, 4, &v33, 0) != 0 )
      {
        v20 = v32;
        DevObjDestroyDeviceInfoList(v17);
        LOWORD(v32) = 0;
        v21 = *((__int64 **)this + 37);
        if ( v21 != nullptr )
          _castguard_check_failure_fastfail(*v21);
        else
          v21 = nullptr;
        v22 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, int *))(*v21 + 80))(v21, v20, &v32);
        if ( v22 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x438,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            (const char *)(unsigned int)v22,
            v29);
        v15 = 1;
      }
      else
      {
        DevObjDestroyDeviceInfoList(v17);
      }
    }
  }
  v23 = v32;
  v24 = 0;
  v25 = *((_QWORD *)this + 47);
  if ( 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 48) - v25) >> 4) != 0 )
  {
    v31 = a2 != 0;
    v33 = 2 * v15;
    do
    {
      v26 = *((_DWORD *)v35[0] + v24);
      if ( (unsigned __int8)v26 >> 5 == *((_DWORD *)this + 100) )
        v26 &= 0xFFFFFF1F;
      memset_0(&v37, 0, 0x4Cu);
      LODWORD(v37) = 1;
      DWORD1(v37) = v26;
      DWORD2(v37) = *(_DWORD *)(v14 + v25 + 32);
      *(_QWORD *)&v38 = *(_QWORD *)(v14 + v25 + 32);
      LOWORD(v39) = *(_WORD *)(v14 + v25 + 40);
      HIDWORD(v37) = v31 | HIDWORD(v37) & 0xFFFFFFFE;
      HIDWORD(v37) = HIDWORD(v37) & 0xFFFFFFF9 | (2 * (v33 | *(_BYTE *)(v14 + v25 + 42) & 1));
      if ( v15 != 0 )
        v27 = v23;
      else
        v27 = 0;
      v40 = v27;
      v41 = *((_BYTE *)this + 273);
      v28 = (*(__int64 (__fastcall **)(_QWORD, char *, char *, __int128 *))(**((_QWORD **)this + 40) + 40LL))(
              *((_QWORD *)this + 40),
              (char *)this + 96,
              (char *)this + 168,
              &v37);
      if ( v28 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x469,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
          (const char *)(unsigned int)v28,
          0);
      *((_BYTE *)this + 312) = 1;
      ++v24;
      v14 += 48;
      v25 = *((_QWORD *)this + 47);
    }
    while ( v24 < 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 48) - v25) >> 4) );
  }
  std::vector<_PCI_SLOT_NUMBER>::~vector<_PCI_SLOT_NUMBER>((std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)v35);
}


// ==================== 0x180011d14: ?BeginAggregate@JsonParser@Marshal@@AEAA_NDDW4ParseError@12@@Z ====================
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


// ==================== 0x180011e38: ?CaptureNodeName@XmlReader@Marshal@@QEAAX_N@Z ====================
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


// ==================== 0x180011ee4: ?DecrementContainedObjectCount@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180011fd8: ?DecrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x1800120f0: ?DecrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x18001224c: ?DevicePnpInstanceIdToNtPath@PciUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall PciUtilities::DevicePnpInstanceIdToNtPath(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        void *a2)
{
  PciUtilities *DeviceInfoList; // rbx
  const char *v5; // r9
  char *v6; // r9
  _QWORD v8[3]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8[0] = this;
  DeviceInfoList = (PciUtilities *)DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
  v8[2] = DeviceInfoList;
  if ( (((unsigned __int64)DeviceInfoList + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x151,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
      v5);
  if ( (unsigned int)DevObjGetClassDevs(DeviceInfoList, &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE, 0, 18) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15C,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
      v6);
  LODWORD(v8[0]) = 0;
  if ( !PciUtilities::GetDeviceInstanceIndex(
          DeviceInfoList,
          a2,
          (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v8,
          (unsigned int *)v6) )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x163,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
      (const char *)0xD,
      0);
  PciUtilities::PrivateUtilities::QueryDeviceInterfaceDetails(this);
  DevObjDestroyDeviceInfoList(DeviceInfoList);
  return this;
}


// ==================== 0x180012390: ?EnableOptimizations@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VpciVdev::EnableOptimizations(VpciVdev *this, VDEVStateFlags a2, __int64 a3, const char *a4)
{
  BOOL v5; // r14d
  char *v6; // r15
  __int64 *v7; // rbx
  __int64 (__fastcall *v8)(__int64 *, __int64 *, char *); // r12
  __int64 *v9; // rsi
  int v10; // eax
  __int64 result; // rax
  int v12; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  try
  {
    v5 = (a2 & 0xC0) != 0;
    v6 = (char *)this + 296;
    if ( *((_QWORD *)this + 37) == 0 )
    {
      v7 = *((__int64 **)this + 32);
      if ( v7 != nullptr )
        _castguard_check_failure_fastfail(*v7);
      v8 = *(__int64 (__fastcall **)(__int64 *, __int64 *, char *))(*v7 + 24);
      v9 = *((__int64 **)this + 33);
      if ( v9 != nullptr )
        _castguard_check_failure_fastfail(*v9);
      v10 = v8(v7, v9, v6);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x247,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
          (const char *)(unsigned int)v10,
          v12);
    }
    if ( *((_BYTE *)this + 288) == 0 )
    {
      if ( this != (VpciVdev *)-304LL )
        EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
      VpciVdev::AssignDevices((VpciVdev *)((char *)this - 24), v5);
      if ( this != (VpciVdev *)-304LL )
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x254,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  }
  return result;
}


// ==================== 0x1800124d0: ?FailFast@Details@Marshal@@YAXXZ ====================
void __fastcall __noreturn Marshal::Details::FailFast(Marshal::Details *this)
{
  __fastfail(5u);
}


// ==================== 0x1800124e0: ?FindField@Details@Marshal@@YAIAEBUClassData@2@V?$basic_string_view@GU?$char_traits@G@std@@@std@@AEBVUnmarshalContext@2@@Z ====================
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


// ==================== 0x180012700: ?GetTelemetryProviderHandle@?$VmModule@VVpciVdevModule@@@Vml@@UEBAPEBU_tlgProvider_t@@XZ ====================
const struct _tlgProvider_t *__fastcall Vml::VmModule<VpciVdevModule>::GetTelemetryProviderHandle(
        Vml::VmModule<class VpciVdevModule> *this)
{
  return nullptr;
}


// ==================== 0x18001270c: ?FreeVpciDevicesFromPool@VpciVdev@@AEAAXXZ ====================
// Hidden C++ exception states: #wind=6
void __fastcall VpciVdev::FreeVpciDevicesFromPool(VpciVdev *this, struct Resource::Vpci::DeviceInstance *a2)
{
  struct _RTL_CRITICAL_SECTION *v3; // r14
  struct Resource::Vpci::DeviceInstance *v4; // rsi
  unsigned __int64 *v5; // r15
  unsigned __int64 *i; // rbx
  struct Resource::Vpci::DeviceInstance *v7; // rax
  char *v8; // rsi
  const unsigned __int16 *v9; // rdx
  const OLECHAR *v10; // rcx
  SAFEARRAY *v11; // rbx
  int v12; // esi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v14; // r15
  __int64 v15; // rcx
  HRESULT v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  int v19; // [rsp+20h] [rbp-99h]
  __int128 v20; // [rsp+40h] [rbp-79h] BYREF
  _QWORD v21[2]; // [rsp+50h] [rbp-69h] BYREF
  OLECHAR *psz[2]; // [rsp+60h] [rbp-59h] BYREF
  __m128i v23; // [rsp+70h] [rbp-49h]
  int v24[4]; // [rsp+80h] [rbp-39h] BYREF
  SAFEARRAY *psa; // [rsp+90h] [rbp-29h] BYREF
  struct Resource::Vpci::DeviceInstance *v26[2]; // [rsp+98h] [rbp-21h] BYREF
  struct Resource::Vpci::DeviceInstance *v27; // [rsp+A8h] [rbp-11h]
  void **v28; // [rsp+B0h] [rbp-9h]
  OLECHAR **v30; // [rsp+C0h] [rbp+7h] BYREF
  char v31; // [rsp+C8h] [rbp+Fh]
  VARIANTARG pvarg; // [rsp+D0h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  v28 = &Vml::VmAutoLock::`vftable';
  v3 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 328);
  if ( this != (VpciVdev *)-328LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 328));
  if ( *((_QWORD *)this + 51) != 0 )
  {
    *(__m128i *)v26 = 0;
    v4 = nullptr;
    v27 = nullptr;
    v5 = *((unsigned __int64 **)this + 48);
    for ( i = *((unsigned __int64 **)this + 47); i != v5; i += 6 )
    {
      if ( PciUtilities::IsPciProxyDismountedDevice((PciUtilities *)i, a2) )
      {
        a2 = v26[1];
        if ( v26[1] == v4 )
        {
          std::vector<Resource::Vpci::DeviceInstance>::_Emplace_reallocate<>(
            (std::vector<struct Resource::Vpci::DeviceInstance, class std::allocator<struct Resource::Vpci::DeviceInstance>> *)v26,
            v26[1]);
          v7 = v26[1];
        }
        else
        {
          *(_OWORD *)v26[1] = 0;
          *((_QWORD *)a2 + 2) = 0;
          *((_QWORD *)a2 + 3) = 7;
          *(_WORD *)a2 = 0;
          *((_QWORD *)a2 + 4) = 0;
          v7 = (struct Resource::Vpci::DeviceInstance *)((char *)v26[1] + 40);
          v26[1] = (struct Resource::Vpci::DeviceInstance *)((char *)v26[1] + 40);
        }
        v8 = (char *)v7 - 40;
        if ( (unsigned __int64 *)((char *)v7 - 40) != i )
        {
          v9 = (const unsigned __int16 *)i;
          if ( i[3] > 7 )
            v9 = (const unsigned __int16 *)*i;
          std::wstring::assign((struct Resource::Vpci::DeviceInstance *)((char *)v7 - 40), v9, i[2]);
        }
        *((_QWORD *)v8 + 4) = i[4];
        v4 = v27;
      }
    }
    LODWORD(psa) = 0;
    *(_OWORD *)psz = 0;
    v23 = (__m128i)_xmm;
    LOWORD(psz[0]) = 0;
    v30 = psz;
    v31 = 0;
    v21[0] = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    v21[1] = &Vml::VmSharableObject::gm_AllocatedObjectList;
    *(_QWORD *)&v20 = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::BaseTypeData,Marshal::Details::BaseTypeInfo>::Value;
    *((_QWORD *)&v20 + 1) = &Marshal::Details::ObjectTypeInfo<Marshal::TypeList<Marshal::ModifiedType<std::vector<Resource::Vpci::DeviceInstance>,Marshal::ModifierList<>>>,Marshal::Details::JsonTypeData,Marshal::Details::JsonTypeInfo>::Value;
    *(__int128 *)v24 = v20;
    *(_QWORD *)&v20 = &Resource::Vpci::Allocation_FieldData;
    *((_QWORD *)&v20 + 1) = &Resource::Vpci::DeviceInstance_ClassData;
    Marshal::Details::ObjectToJson(
      (unsigned int)&v30,
      (unsigned int)v26,
      (unsigned int)&psa,
      (unsigned int)&v20,
      (__int64)v24,
      (__int64)v21);
    v10 = (const OLECHAR *)psz;
    if ( v23.m128i_i64[1] > 7uLL )
      v10 = psz[0];
    pvarg.vt = 8;
    pvarg.bstrVal = SysAllocString(v10);
    if ( pvarg.llVal == 0 )
    {
      v17 = wil::verify_hresult<long>((wil *)0x8007000ELL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x3CA,
        (unsigned int)"onecore\\vm\\common\\vml\\VmVariant.h",
        (const char *)v17,
        v19);
    }
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)psz);
    psa = SafeArrayCreateVectorEx(0xCu, 0, 1u, nullptr);
    if ( psa == nullptr )
    {
      v18 = wil::verify_hresult<long>((wil *)0x8007000ELL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)v18,
        v19);
    }
    Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)&psa, 0, &pvarg);
    v11 = psa;
    v12 = (*(__int64 (__fastcall **)(_QWORD, SAFEARRAY *))(**((_QWORD **)this + 51) + 48LL))(
            *((_QWORD *)this + 51),
            psa);
    if ( v12 < 0 && (unsigned int)VmlIsDebugTraceEnabled(0x8184u) != 0 )
      VmlDebugTrace(0x8184u, L"VpciVdev: Free from resource pool failed: 0x%08X", (unsigned int)v12);
    v13 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 47);
    v14 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this
          + 48);
    if ( v13 != v14 )
    {
      do
      {
        std::wstring::~wstring(v13);
        v13 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v13 + 48);
      }
      while ( v13 != v14 );
      *((_QWORD *)this + 48) = *((_QWORD *)this + 47);
    }
    v15 = *((_QWORD *)this + 51);
    *((_QWORD *)this + 51) = 0;
    if ( v15 != 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    if ( v11 != nullptr )
    {
      v16 = SafeArrayDestroy(v11);
      if ( v16 < 0 )
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          (void *)0x330,
          (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
          (const char *)(unsigned int)v16,
          v19);
    }
    VariantClear(&pvarg);
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(v26);
  }
  if ( v3 != nullptr )
    LeaveCriticalSection(v3);
}


// ==================== 0x180012ab0: ?GetDependencies@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVpciDevice@Vpci@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@@?$ServiceDependencies@UIVpciServices@@UIVmbusServices@@UIVmNumaManager@@@@UEAAJPEAUIVirtualDeviceRepository@@PEAIPEAPEAU_GUID@@1@Z ====================
__int64 __fastcall ServiceDependencies<IVpciServices,IVmbusServices,IVmNumaManager>::Mixin<ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::GetDependencies(
        ServiceDependencies<struct IVpciServices, struct IVmbusServices, struct IVmNumaManager>::Mixin<class ConfigurationSchema<struct Config::Devices::Vpci::VpciDevice, 256, 256, 4294967295>::Mixin<class VirtualDeviceBase>> *this,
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
  v8 = (_GUID *)CoTaskMemAlloc(0x30u);
  if ( v8 != nullptr )
  {
    v9 = v8;
    do
      *v9++ = 0;
    while ( v9 != &v8[3] );
    v10 = 0;
    v11 = &Details::ServiceList<IVpciServices,IVmbusServices,IVmNumaManager>::Optional;
    v12 = 0;
    v13 = (_GUID *)&Details::ServiceList<IVpciServices,IVmbusServices,IVmNumaManager>::IID;
    do
    {
      v14 = *v13;
      if ( *v11 != 0 )
        v15 = v10 - v12 + 2;
      else
        v15 = v10++;
      ++v12;
      ++v11;
      ++v13;
      v8[v15] = v14;
    }
    while ( v12 < 3 );
    *a3 = 3;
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


// ==================== 0x180012b90: ?GetDeviceInstanceIds@VpciVdev@@UEAAJPEAPEAUtagSAFEARRAY@@@Z ====================
// Hidden C++ exception states: #wind=4
__int64 __fastcall VpciVdev::GetDeviceInstanceIds(VpciVdev *this, tagSAFEARRAY **a2)
{
  SAFEARRAY *Vector; // rax
  tagSAFEARRAY *v5; // rbx
  struct _RTL_CRITICAL_SECTION *v6; // rsi
  __int64 v7; // rdi
  __int64 v8; // r14
  const OLECHAR *v9; // rcx
  OLECHAR *v10; // rbx
  const char *v11; // r9
  __int64 result; // rax
  unsigned int v13; // eax
  unsigned int v14; // eax
  BSTR bstrString; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v16[3]; // [rsp+28h] [rbp-70h] BYREF
  _OWORD v17[2]; // [rsp+40h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  Vector = SafeArrayCreateVectorEx(8u, 0, 0, nullptr);
  try
  {
    v5 = Vector;
    v16[0] = Vector;
    if ( Vector == nullptr )
    {
      v13 = wil::verify_hresult<long>((wil *)0x8007000ELL);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x1D9,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)v13,
        (int)bstrString);
    }
    v17[0] = 0;
    v17[1] = _xmm;
    LOWORD(v17[0]) = 0;
    v16[1] = &Vml::VmAutoLock::`vftable';
    v6 = (struct _RTL_CRITICAL_SECTION *)((char *)this + 24);
    v16[2] = (char *)this + 24;
    if ( this != (VpciVdev *)-24LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
    v7 = *((_QWORD *)this + 9);
    v8 = *((_QWORD *)this + 10);
    while ( v7 != v8 )
    {
      v9 = (const OLECHAR *)v7;
      if ( *(_QWORD *)(v7 + 24) > 7u )
        v9 = *(const OLECHAR **)v7;
      bstrString = nullptr;
      v10 = nullptr;
      if ( v9 != nullptr )
      {
        v10 = SysAllocString(v9);
        if ( v10 == nullptr )
        {
          v14 = wil::verify_hresult<long>((wil *)0x8007000ELL);
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x254,
            (unsigned int)"onecore\\vm\\common\\vml\\VmBstr.h",
            (const char *)v14,
            (int)bstrString);
        }
        if ( bstrString != nullptr )
          SysFreeString(bstrString);
      }
      bstrString = v10;
      Vml::VmSafeArray::PushBack((Vml::VmSafeArray *)v16, &bstrString);
      if ( bstrString != nullptr )
        SysFreeString(bstrString);
      v7 += 48;
      v5 = (tagSAFEARRAY *)v16[0];
    }
    *a2 = v5;
    if ( v6 != nullptr )
      LeaveCriticalSection(v6);
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)v17);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2ED,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           v11);
  }
  return result;
}


// ==================== 0x180012d64: ?GetDeviceInstanceIndex@PciUtilities@@YA_NPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAK@Z ====================
// Hidden C++ exception states: #wind=2
char __fastcall PciUtilities::GetDeviceInstanceIndex(
        PciUtilities *this,
        _QWORD *a2,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a3,
        unsigned int *a4)
{
  unsigned int v7; // edi
  unsigned int v8; // ebx
  __int64 i; // rdx
  int v10; // edi
  const char *v11; // r9
  _QWORD *v12; // rdx
  __int128 *v13; // rcx
  DWORD LastError; // eax
  unsigned int v16; // [rsp+20h] [rbp-E0h]
  __int128 v17; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-A8h]
  __int64 v19; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v20; // [rsp+68h] [rbp-98h] BYREF
  __int128 v21; // [rsp+70h] [rbp-90h] BYREF
  __int64 v22; // [rsp+80h] [rbp-80h]
  unsigned __int64 v23; // [rsp+88h] [rbp-78h]
  _DWORD v24[12]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 Src[200]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+298h] [rbp+198h]

  v7 = 0;
  v8 = 0;
  memset(v24, 0, sizeof(v24));
  v24[0] = 48;
  v21 = 0;
  v22 = 0;
  v23 = 7;
  LOWORD(v21) = 0;
  SetLastError(0);
  for ( i = 0; (unsigned int)DevObjEnumDeviceInfo(this, i, v24) != 0; i = v8 )
  {
    v17 = 0;
    v18 = 0;
    v19 = 7;
    LOWORD(v17) = 0;
    v10 = v7 | 1;
    v20 = 0;
    if ( (unsigned int)DevObjGetDeviceProperty(
                         this,
                         v24,
                         &DEVPKEY_Device_InstanceId,
                         (char *)&v20 + 4,
                         Src,
                         200,
                         &v20,
                         0) == 0 )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x208,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
        v11);
    std::wstring::assign(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17,
      Src,
      (unsigned int)v20);
    std::wstring::operator=(
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21,
      (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
    v7 = v10 & 0xFFFFFFFE;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v17);
    v12 = a2;
    if ( a2[3] > 7u )
      v12 = (_QWORD *)*a2;
    v13 = &v21;
    if ( v23 > 7 )
      v13 = (__int128 *)v21;
    if ( (unsigned int)_o__wcsnicmp(v13, v12, a2[2]) == 0 )
    {
      *(_DWORD *)a3 = v8;
      std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
      return 1;
    }
    ++v8;
  }
  LastError = GetLastError();
  if ( LastError != 0 && LastError != 259 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x1DB,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
      (const char *)LastError,
      v16);
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)&v21);
  return 0;
}


// ==================== 0x180012f6c: ?GetKey@UnmarshalContext@Marshal@@AEBAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x180012fc4: ?GetXmlString@Details@Marshal@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAUXmlReader@2@@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall Marshal::Details::GetXmlString(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        _BYTE *a2)
{
  __int64 v4; // rcx
  int v5; // eax
  int v7; // eax
  int v8; // eax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v13; // rdi
  int v14; // [rsp+20h] [rbp-40h]
  int pExceptionObject; // [rsp+34h] [rbp-2Ch] BYREF
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v16; // [rsp+38h] [rbp-28h]
  void *Src; // [rsp+40h] [rbp-20h] BYREF
  unsigned int v18; // [rsp+48h] [rbp-18h] BYREF
  int v19; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v16 = this;
  v19 = 0;
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 7;
  *(_WORD *)this = 0;
  v4 = *(_QWORD *)a2;
  if ( a2[48] != 0 )
  {
    Src = nullptr;
    v18 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, void **, unsigned int *))(*(_QWORD *)v4 + 128LL))(v4, &Src, &v18);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x116,
        (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        (const char *)(unsigned int)v5,
        v14);
    std::wstring::assign(this, (const unsigned __int16 *const)Src, v18);
  }
  else if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v4 + 160LL))(v4) == 0 )
  {
    while ( 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)a2 + 48LL))(*(_QWORD *)a2, &v19);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x11D,
          (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v7,
          v14);
      if ( v19 == 15 || v19 == 0 )
        break;
      if ( v19 != 8 )
      {
        if ( (unsigned int)(v19 - 3) > 1 )
        {
          pExceptionObject = 15;
          throw (Marshal::UnmarshalError *)&pExceptionObject;
        }
        Src = nullptr;
        v18 = 0;
        v8 = (*(__int64 (__fastcall **)(_QWORD, void **, unsigned int *))(**(_QWORD **)a2 + 128LL))(
               *(_QWORD *)a2,
               &Src,
               &v18);
        if ( v8 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x12E,
            (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            (const char *)(unsigned int)v8,
            v14);
        v10 = v18;
        v11 = *((_QWORD *)this + 2);
        if ( v18 > (unsigned __int64)(*((_QWORD *)this + 3) - v11) )
        {
          std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
            (unsigned __int16 **)this,
            v18,
            v9,
            Src,
            v18);
        }
        else
        {
          v12 = v11 + v18;
          *((_QWORD *)this + 2) = v12;
          v13 = this;
          if ( *((_QWORD *)this + 3) > 7u )
            v13 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)this;
          memmove_0((char *)v13 + 2 * v11, Src, 2 * v10);
          *((_WORD *)v13 + v12) = 0;
        }
      }
    }
  }
  return this;
}


// ==================== 0x1800131b4: ?GuidToString@CommonUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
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


// ==================== 0x1800136c0: ?GuidToString@Vml@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z ====================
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


// ==================== 0x18001379c: ?HexToArray@Details@Marshal@@YA_NPEBGPEAE_K@Z ====================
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


// ==================== 0x180013848: ?IncrementWeakUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x180013974: ?Initialize@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVpciDevice@Vpci@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@@?$ServiceDependencies@UIVpciServices@@UIVmbusServices@@UIVmNumaManager@@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVpciServices,IVmbusServices,IVmNumaManager>::Mixin<ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::Initialize(
        ServiceDependencies<struct IVpciServices, struct IVmbusServices, struct IVmNumaManager>::Mixin<class ConfigurationSchema<struct Config::Devices::Vpci::VpciDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBase>> *this,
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

  v7 = (__int64 *)((char *)this + 256);
  v22 = 0;
  v8 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a4->lpVtbl->QueryInterface)(
         a4,
         &GUID_20beef08_c3ab_44d8_92c3_03ec0cf398dc,
         &v22);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0;
    v12 = &Details::ServiceList<IVpciServices,IVmbusServices,IVmNumaManager>::Optional;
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
      v16 = v14(v13, &Details::ServiceList<IVpciServices,IVmbusServices,IVmNumaManager>::IID[16 * v11], v7);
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
    while ( v11 < 3 );
    v17 = v22;
    if ( v22 != 0 )
    {
      v22 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    v9 = ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize(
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


// ==================== 0x180013b3c: ?Initialize@?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVpciDevice@Vpci@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize(
        ConfigurationSchema<struct Config::Devices::Vpci::VpciDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBase> *this,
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
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v22; // [rsp+40h] [rbp-58h] BYREF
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
           256,
           256,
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
      v11 = *(_BYTE *)Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice,>(
                        (__int64)v21,
                        (__int64 *)&v23);
      std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy(&v22);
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


// ==================== 0x180013cd4: ?Initialize@VirtualDeviceBase@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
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


// ==================== 0x180013e20: ?Initialize@VpciVdev@@UEAAJPEAUIVirtualDeviceRepository@@_KPEAUIUnknown@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VpciVdev::Initialize(
        LPVOID *this,
        struct IVirtualDeviceRepository *a2,
        unsigned __int64 a3,
        IUnknown *a4)
{
  int v6; // eax
  int v7; // eax
  struct IVirtualDeviceRepository *v8; // rbx
  int v9; // eax
  int v10; // ecx
  HRESULT Instance; // eax
  const char *v12; // r9
  __int64 result; // rax
  unsigned int v14; // eax
  int ppv; // [rsp+20h] [rbp-48h]
  int ppva; // [rsp+20h] [rbp-48h]
  int v17; // [rsp+30h] [rbp-38h] BYREF
  struct IVirtualDeviceRepository *v18; // [rsp+38h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = ServiceDependencies<IVpciServices,IVmbusServices,IVmNumaManager>::Mixin<ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::Initialize(
         (ServiceDependencies<struct IVpciServices, struct IVmbusServices, struct IVmNumaManager>::Mixin<class ConfigurationSchema<struct Config::Devices::Vpci::VpciDevice, 256, 256, 4294967295>::Mixin<VirtualDeviceBase>> *)this,
         a2,
         a3,
         a4);
  try
  {
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x5C,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v6,
        ppv);
    v18 = nullptr;
    v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           0,
           0);
    v8 = nullptr;
    if ( v7 >= 0 )
      v8 = a2;
    v18 = v8;
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x60,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v7,
        ppv);
    v17 = 0;
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, const unsigned __int16 *, int *))(*(_QWORD *)a2 + 208LL))(
           a2,
           L"/PreallocatedResources",
           &v17);
    if ( v9 >= 0 )
    {
      v10 = v17;
    }
    else
    {
      if ( v9 != -2147024894 && v9 != -2147188715 )
      {
        v14 = wil::verify_hresult<long>((wil *)(unsigned int)v9);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x24,
          (unsigned int)"onecore\\vm\\common\\repository\\core\\VmRepositoryUtilities.h",
          (const char *)v14,
          ppv);
      }
      v10 = 0;
    }
    *((_DWORD *)this + 98) = v10 != 0;
    if ( v8 != nullptr )
      (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v8 + 144LL))(v8);
    Instance = CoCreateInstance(
                 &CLSID_VmResourcePoolManager,
                 nullptr,
                 4u,
                 &GUID_ced0372c_ce6a_4625_9fe6_7e41cedea7ff,
                 this + 43);
    if ( Instance < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x95F,
        (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
        (const char *)(unsigned int)Instance,
        ppva);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x69,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           v12);
  }
  return result;
}


// ==================== 0x180013fb0: ?InnerAddRef@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<VpciVdev>::InnerAddRef(Vml::VmComClassObject<VpciVdev> *this)
{
  Vml::VmSharableObject *v1; // rdx

  v1 = nullptr;
  if ( this != nullptr )
    v1 = (Vml::VmComClassObject<VpciVdev> *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(this, v1);
}


// ==================== 0x180013fe0: ?InnerQueryInterface@VpciVdev@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VpciVdev::InnerQueryInterface(VpciVdev *this, const _GUID *a2, void **a3)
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
      if ( a2->Data1 != 0x8D920B56
        || a2->Data2 != 0xCF5Fu
        || a2->Data3 != 0x414Eu
        || *(_QWORD *)a2->Data4 != 0xDC5403B9DD5EC9CLL )
      {
        *a3 = nullptr;
        return 2147500034LL;
      }
      v4 = (unsigned __int64)this + 304;
    }
    this = (VpciVdev *)(v4 & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(VpciVdev *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x180014090: ?InnerRelease@VpciVdev@@UEAAKXZ ====================
unsigned int __fastcall VpciVdev::InnerRelease(VpciVdev *this)
{
  Vml::VmSharableObject *v2; // rcx

  v2 = nullptr;
  if ( this != nullptr )
    v2 = (VpciVdev *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8);
  if ( (*((_QWORD *)v2 + 2) & 0xFFFFFF) != 0 )
    return Vml::VmSharableObject::DecrementUserCount(v2);
  else
    return (*(unsigned int (__fastcall **)(VpciVdev *))(*(_QWORD *)this + 40LL))(this);
}


// ==================== 0x1800140d0: ?InsertAt@VmSafeArray@Vml@@QEAAXJPEBX@Z ====================
void __fastcall Vml::VmSafeArray::InsertAt(SAFEARRAY **this, int a2, const void *a3)
{
  SAFEARRAY *v4; // rcx
  LONG v6; // esi
  HRESULT UBound; // eax
  SAFEARRAY *v8; // rcx
  HRESULT LBound; // eax
  int v10; // eax
  SAFEARRAY *v11; // rcx
  LONG v12; // eax
  HRESULT v13; // eax
  SAFEARRAY *v14; // rcx
  HRESULT v15; // eax
  SAFEARRAY *v16; // rcx
  HRESULT v17; // eax
  SAFEARRAY *v18; // rcx
  SAFEARRAY *v19; // rcx
  UINT Elemsize; // ebx
  unsigned int v21; // eax
  void *v22; // [rsp+20h] [rbp-40h] BYREF
  LONG plUbound; // [rsp+28h] [rbp-38h] BYREF
  LONG rgIndices; // [rsp+30h] [rbp-30h] BYREF
  SAFEARRAYBOUND psaboundNew; // [rsp+38h] [rbp-28h] BYREF
  SAFEARRAY *psa; // [rsp+40h] [rbp-20h]
  void *ppvData; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  plUbound = 0;
  v4 = *this;
  rgIndices = a2;
  if ( v4 != nullptr )
  {
    UBound = SafeArrayGetUBound(v4, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x3AE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)UBound,
        (int)v22);
    v6 = plUbound;
    a2 = rgIndices;
  }
  else
  {
    v6 = -1;
  }
  plUbound = 0;
  v8 = *this;
  if ( *this != nullptr )
  {
    LBound = SafeArrayGetLBound(v8, 1u, &plUbound);
    if ( LBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x3CE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)LBound,
        (int)v22);
    LODWORD(v8) = plUbound;
    a2 = rgIndices;
  }
  if ( a2 < (int)v8 || a2 > v6 + 1 )
  {
    v21 = wil::verify_hresult<long>((wil *)0x8002000BLL);
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xB5D,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)v21,
      (int)v22);
  }
  plUbound = 0;
  v10 = v6 - (_DWORD)v8;
  v11 = *this;
  psaboundNew.cElements = v10 + 2;
  if ( v11 != nullptr )
  {
    v13 = SafeArrayGetLBound(v11, 1u, &plUbound);
    if ( v13 < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x3CE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v13,
        (int)v22);
    v12 = plUbound;
  }
  else
  {
    v12 = 0;
  }
  v14 = *this;
  psaboundNew.lLbound = v12;
  v15 = SafeArrayRedim(v14, &psaboundNew);
  if ( v15 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x435,
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)v15,
      (int)v22);
  if ( rgIndices != v6 + 1 )
  {
    v16 = *this;
    ppvData = nullptr;
    psa = v16;
    v17 = SafeArrayAccessData(v16, &ppvData);
    if ( v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7B2,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)v17,
        (int)v22);
    v18 = *this;
    psaboundNew = 0;
    v22 = nullptr;
    SafeArrayPtrOfIndex(v18, &rgIndices, (void **)&psaboundNew);
    v19 = *this;
    plUbound = rgIndices + 1;
    SafeArrayPtrOfIndex(v19, &plUbound, &v22);
    Elemsize = SafeArrayGetElemsize(*this);
    memmove_0(v22, *(const void **)&psaboundNew, Elemsize * (v6 - rgIndices + 1));
    memset_0(*(void **)&psaboundNew, 0, Elemsize);
    if ( psa != nullptr )
      SafeArrayUnaccessData(psa);
  }
  Vml::VmSafeArray::PutElement((Vml::VmSafeArray *)this, rgIndices, a3);
}


// ==================== 0x180014348: ?IsPciProxyDismountedDevice@PciUtilities@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
bool __fastcall PciUtilities::IsPciProxyDismountedDevice(
        PciUtilities *this,
        const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *a2)
{
  PciUtilities *v2; // rdx
  unsigned __int64 v3; // rax
  PciUtilities *v4; // rcx
  char *v5; // r11
  PciUtilities *v6; // r8
  __int64 v7; // rax
  PciUtilities *v8; // rcx
  __int64 v9; // r9
  const wchar_t *i; // r8
  __int64 v11; // rcx

  v2 = this;
  v3 = *((_QWORD *)this + 2);
  if ( *((_QWORD *)this + 3) > 7u )
    v2 = *(PciUtilities **)this;
  if ( v3 >= 5 )
  {
    v4 = v2;
    v5 = (char *)v2 + 2 * v3 - 8;
    while ( 1 )
    {
      v6 = nullptr;
      v7 = (v5 - (char *)v4) >> 1;
      if ( v7 != 0 )
      {
        while ( *(_WORD *)v4 != 80 )
        {
          if ( v7 == 1 )
            goto LABEL_11;
          --v7;
          v4 = (PciUtilities *)((char *)v4 + 2);
        }
        v6 = v4;
      }
LABEL_11:
      v8 = v6;
      if ( v6 == nullptr )
        break;
      v9 = 5;
      for ( i = L"PCIP\\"; *(const wchar_t *)((char *)i + v8 - (PciUtilities *)L"PCIP\\") == *i; ++i )
      {
        if ( --v9 == 0 )
        {
          v11 = (v8 - v2) >> 1;
          return v11 == 0;
        }
      }
      v4 = (PciUtilities *)((char *)v8 + 2);
    }
  }
  v11 = -1;
  return v11 == 0;
}


// ==================== 0x1800143f0: ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180014410: ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z ====================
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


// ==================== 0x180014450: ?NextElement@JsonParser@Marshal@@AEAA_NDW4ParseError@12@@Z ====================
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


// ==================== 0x1800144fc: ?NotifyUnprepared@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x1800145a4: ?ObjectFromJson@Details@Marshal@@YA_NAEAVJsonParser@2@PEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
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
  std::vector<_PCI_SLOT_NUMBER>::~vector<_PCI_SLOT_NUMBER>((std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)v54);
  return v12;
}


// ==================== 0x1800149e0: ?ObjectToJson@Details@Marshal@@YA_NAEAVJsonWriter@2@PEBXAEBVMarshalContext@2@V?$ArrayView@UFieldData@Marshal@@@12@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUJsonTypeData@Details@Marshal@@@12@@Z ====================
bool __fastcall Marshal::Details::ObjectToJson(_BYTE *a1, __int64 a2, __int64 a3, __int64 *a4, _QWORD *a5, _QWORD *a6)
{
  unsigned __int16 *v7; // rcx
  _QWORD *v9; // r8
  unsigned __int64 v10; // r9
  bool v11; // cc
  __int64 v12; // r12
  __int64 v13; // rbp
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // r9
  __int64 v17; // r15
  unsigned __int16 *v18; // rcx
  char v19; // r13
  unsigned __int64 v20; // rsi
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int16 *v24; // rcx
  unsigned __int64 v25; // rdx
  char v26; // al
  unsigned __int16 v27; // r8
  unsigned __int16 *v28; // rcx
  unsigned __int64 v29; // rdx
  __int64 v31; // [rsp+20h] [rbp-88h]
  __int64 v32; // [rsp+28h] [rbp-80h]
  __m128i v33; // [rsp+30h] [rbp-78h] BYREF
  _QWORD *v34; // [rsp+40h] [rbp-68h]
  __int64 v35; // [rsp+48h] [rbp-60h]
  __m128i v36; // [rsp+50h] [rbp-58h]

  v7 = *(unsigned __int16 **)a1;
  v35 = a3;
  v9 = a5;
  v31 = a2;
  v10 = *((_QWORD *)v7 + 2);
  v32 = (__int64)a5;
  v34 = a6;
  if ( v10 >= *((_QWORD *)v7 + 3) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v7,
      a2,
      (__int64)a5,
      0x7Bu);
    a2 = v31;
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
LABEL_28:
      a2 = v31;
      v15 += 8;
      v9 = (_QWORD *)v32;
      v14 += 32;
      v16 = 44;
      if ( v14 == v12 )
        goto LABEL_29;
    }
    v16 = 44;
LABEL_11:
    v18 = *(unsigned __int16 **)a1;
    v19 = a1[8];
    *(__int32 *)((char *)&v33.m128i_i32[2] + 1) = 0;
    *(__int16 *)((char *)&v33.m128i_i16[6] + 1) = 0;
    v20 = *((_QWORD *)v18 + 2);
    v33.m128i_i8[15] = 0;
    if ( v19 == 0 )
    {
      if ( v20 >= *((_QWORD *)v18 + 3) )
      {
        std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
          (unsigned __int16 **)v18,
          0,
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
    v36.m128i_i64[0] = *(_QWORD *)v14;
    do
      ++v21;
    while ( *(_WORD *)(v22 + 2 * v21) != 0 );
    v36.m128i_i64[1] = v21;
    v33 = v36;
    Marshal::JsonWriter::WriteValue(a1, &v33, v9, v16, v31, v32);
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
    v26 = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64))(v15 + *v34))(a1, v17, v35);
    if ( (*(_BYTE *)(v14 + 12) & 1) == 0 || v26 != 0 )
    {
      ++v13;
    }
    else
    {
      std::wstring::resize(
        *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)a1,
        v20,
        v27);
      a1[8] = v19;
    }
    goto LABEL_28;
  }
LABEL_29:
  v28 = *(unsigned __int16 **)a1;
  v29 = *(_QWORD *)(*(_QWORD *)a1 + 16LL);
  if ( v29 >= *(_QWORD *)(*(_QWORD *)a1 + 24LL) )
  {
    std::wstring::_Reallocate_grow_by<<lambda_3fdb14453883e86a37ebade6a7a0ebb0>,unsigned short>(
      (unsigned __int16 **)v28,
      v29,
      (__int64)v9,
      0x7Du);
  }
  else
  {
    v11 = *((_QWORD *)v28 + 3) <= 7u;
    *((_QWORD *)v28 + 2) = v29 + 1;
    if ( !v11 )
      v28 = *(unsigned __int16 **)v28;
    *(_DWORD *)&v28[v29] = 125;
  }
  a1[8] = 0;
  return v13 != 0;
}


// ==================== 0x180014c20: ?OnAddRefBounce@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnAddRefBounce(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object bounced!\n");
  wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0x192D, (__int64)"onecore\\vm\\common/vml/VmCom.h", v1);
}


// ==================== 0x180014c60: ?OnFirstContainedObjectAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180014d14: ?OnLastUserRemoved@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x180014e20: ?OnReleaseUnderflow@VmComObject@Vml@@MEAAKXZ ====================
void __fastcall __noreturn Vml::VmComObject::OnReleaseUnderflow(Vml::VmComObject *this)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)VmlIsDebugTraceEnabled(3u) != 0 )
    VmlDebugTrace(3u, L"Reference count on COM object underflowed!\n");
  wil::details::in1diag3::_FailFast_Unexpected(retaddr, (void *)0x196F, (__int64)"onecore\\vm\\common/vml/VmCom.h", v1);
}


// ==================== 0x180014e60: ?ParseNull@JsonParser@Marshal@@QEAAXXZ ====================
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


// ==================== 0x180014f30: ?ParseNumber@JsonParser@Marshal@@QEAA?AUNumber@12@XZ ====================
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


// ==================== 0x18001532c: ?ParseObjectKey@JsonParser@Marshal@@AEAAXXZ ====================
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


// ==================== 0x1800153e8: ?ParseSizeCheckedGuid@Details@Marshal@@YA_NPEBGPEAU_GUID@@@Z ====================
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


// ==================== 0x180015520: ?ParseString@JsonParser@Marshal@@QEAAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ ====================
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


// ==================== 0x1800158d0: ?Pause@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VpciVdev::Pause(VpciVdev *this, __int64 a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 37);
  if ( v2 != 0 )
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 64LL))(v2, a2);
  return 0;
}


// ==================== 0x1800158fc: ?PeekValueType@JsonParser@Marshal@@QEAA?AW4ValueType@12@XZ ====================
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


// ==================== 0x180015990: ?PostReset@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall VpciVdev::PostReset(VpciVdev *this, VDEVStateFlags a2)
{
  unsigned int v3; // esi
  __int64 *v4; // rbx
  __int64 (__fastcall *v5)(__int64 *, __int64 *, char *); // r12
  __int64 *v6; // r14
  int v7; // eax
  const char *v8; // r9
  int v10; // [rsp+20h] [rbp-48h]
  int v11; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  try
  {
    v3 = 0;
    v4 = *((__int64 **)this + 32);
    if ( v4 != nullptr )
      _castguard_check_failure_fastfail(*v4);
    v5 = *(__int64 (__fastcall **)(__int64 *, __int64 *, char *))(*v4 + 24);
    v6 = *((__int64 **)this + 33);
    if ( v6 != nullptr )
      _castguard_check_failure_fastfail(*v6);
    v7 = v5(v4, v6, (char *)this + 296);
    if ( v7 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x14A,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v7,
        v10);
    if ( this != (VpciVdev *)-304LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    VpciVdev::AssignDevices((VpciVdev *)((char *)this - 24), 0);
    if ( this != (VpciVdev *)-304LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
  }
  catch ( ... )
  {
    v11 = wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x15A,
            (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
            v8);
    v3 = v11;
    if ( v11 < 0 )
      VpciVdev::PowerOff(this, (VDEVStateFlags)0);
  }
  return v3;
}


// ==================== 0x180015ad0: ?PowerOff@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VpciVdev::PowerOff(VpciVdev *this, VDEVStateFlags a2)
{
  struct Resource::Vpci::DeviceInstance *v3; // rdx
  VpciVdev *v4; // rdi
  __int64 v5; // rcx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  try
  {
    if ( (a2 & 0xC0) == 0xC0 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 37) + 96LL))(*((_QWORD *)this + 37));
      v4 = (VpciVdev *)((char *)this - 24);
    }
    else
    {
      v4 = (VpciVdev *)((char *)this - 24);
      VpciVdev::UnassignDevices((VpciVdev *)((char *)this - 24), a2 & 8);
    }
    v5 = *((_QWORD *)this + 37);
    if ( v5 != 0 )
    {
      *((_QWORD *)this + 37) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    VpciVdev::FreeVpciDevicesFromPool(v4, v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xF6,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      v6);
  }
  return 0;
}


// ==================== 0x180015b50: ?PowerOnCold@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VpciVdev::PowerOnCold(VpciVdev *this, VDEVStateFlags a2)
{
  VpciVdev *v2; // rcx
  const char *v3; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (VpciVdev *)((char *)this - 24);
  try
  {
    VpciVdev::PowerOnShared(v2, nullptr, a2);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x8A,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           v3);
  }
  return result;
}


// ==================== 0x180015b80: ?PowerOnRestore@VpciVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
__int64 __fastcall VpciVdev::PowerOnRestore(VpciVdev *this, struct IVirtualDeviceRepository *a2, VDEVStateFlags a3)
{
  int IsDebugTraceEnabled; // eax
  const char *v7; // r9
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (a3 & 0xC0) == 0xC0 )
  {
    IsDebugTraceEnabled = VmlIsDebugTraceEnabled(0xC0C0u);
    if ( IsDebugTraceEnabled != 0 )
      VmlDebugTrace(0xC0C0u, L"VPCIVdev::PowerOnRestore - Attempting VMPHU Ultra-lite restore");
  }
  try
  {
    VpciVdev::PowerOnShared((VpciVdev *)((char *)this - 24), a2, a3);
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xBE,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           v7);
  }
  return result;
}


// ==================== 0x180015bf0: ?PowerOnShared@VpciVdev@@AEAAXPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=5
void __fastcall VpciVdev::PowerOnShared(VpciVdev *this, struct IVirtualDeviceRepository *a2, unsigned int a3)
{
  _QWORD *v6; // r12
  __int32 v7; // ebp
  struct IVirtualDeviceRepository *v8; // rbx
  int v9; // eax
  int v10; // eax
  __int64 *v11; // rsi
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // rax
  __int64 *v13; // r14
  int v14; // eax
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v15; // rdx
  int v16; // eax
  int v17; // [rsp+20h] [rbp-68h]
  __int64 (__fastcall *v18)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v17 = (int)this;
  v6 = (_QWORD *)((char *)this + 320);
  if ( *((_QWORD *)this + 40) != 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4AB,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)0x8000FFFFLL,
      (int)this);
  v7 = a3 & 0xC0;
  v8 = nullptr;
  if ( v7 == 192 )
  {
    v9 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD, _QWORD))(*(_QWORD *)a2 + 136LL))(
           a2,
           0,
           0);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4B1,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v9,
        v17);
    v8 = a2;
    v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 48LL))(
            a2,
            *((unsigned int *)this + 40));
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4B2,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v10,
        v17);
  }
  v11 = *((__int64 **)this + 35);
  if ( v11 != nullptr )
    _castguard_check_failure_fastfail(*v11);
  v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*v11 + 24);
  v18 = v12;
  v13 = *((__int64 **)this + 36);
  if ( v13 != nullptr )
  {
    _castguard_check_failure_fastfail(*v13);
    v12 = v18;
  }
  v14 = v12(v11, v13, v6);
  if ( v14 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x4B5,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
      (const char *)(unsigned int)v14,
      v17);
  if ( this != (VpciVdev *)-328LL )
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 328));
  VpciVdev::AllocateResources(this, v15);
  VpciVdev::AssignDevices(this, v7 == 192);
  if ( this != (VpciVdev *)-328LL )
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 328));
  if ( v7 == 192 )
  {
    v16 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)*v6 + 88LL))(
            *v6,
            a2,
            a3);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4C2,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v16,
        v17);
  }
  if ( v8 != nullptr )
    (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)v8 + 144LL))(v8);
}


// ==================== 0x180015e48: ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z ====================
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


// ==================== 0x180015eec: ?PushBack@VmSafeArray@Vml@@QEAAXPEBX@Z ====================
void __fastcall Vml::VmSafeArray::PushBack(SAFEARRAY **this, const void *a2)
{
  SAFEARRAY *v3; // rcx
  LONG v5; // edx
  HRESULT UBound; // eax
  LONG plUbound; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  plUbound = 0;
  v3 = *this;
  if ( v3 != nullptr )
  {
    UBound = SafeArrayGetUBound(v3, 1u, &plUbound);
    if ( UBound < 0 )
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        (void *)0x3AE,
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
        (const char *)(unsigned int)UBound,
        plUbound);
    v5 = plUbound;
  }
  else
  {
    v5 = -1;
  }
  Vml::VmSafeArray::InsertAt(this, v5 + 1, a2);
}


// ==================== 0x180015f84: ?PutElement@VmSafeArray@Vml@@QEAAXJPEBX@Z ====================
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
        (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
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
      (unsigned int)"onecore\\vm\\common/vml/VmAutomation.h",
      (const char *)(unsigned int)v9,
      pvt);
}


// ==================== 0x18001605c: ?QueryDeviceInterfaceDetails@PrivateUtilities@PciUtilities@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAXK@Z ====================
// Hidden C++ exception states: #wind=1
std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *__fastcall PciUtilities::PrivateUtilities::QueryDeviceInterfaceDetails(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *this,
        __int64 a2,
        unsigned int a3)
{
  const char *v5; // r9
  DWORD LastError; // eax
  __int64 v7; // rbx
  const char *v8; // r9
  const unsigned __int16 *v9; // rdx
  unsigned __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rax
  unsigned int v14[2]; // [rsp+38h] [rbp-48h] BYREF
  void *v15[2]; // [rsp+40h] [rbp-40h]
  __int64 v16; // [rsp+50h] [rbp-30h]
  _DWORD v17[8]; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v14[1] = HIDWORD(this);
  v14[0] = 0;
  memset(v17, 0, sizeof(v17));
  *(__m128i *)v15 = 0;
  v16 = 0;
  v17[0] = 32;
  if ( (unsigned int)DevObjEnumDeviceInterfaces(a2, 0, &GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE, a3, v17) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xBF,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
      v5);
  if ( (unsigned int)DevObjGetDeviceInterfaceDetail(a2, v17, 0, 0) == 0 )
  {
    LastError = GetLastError();
    if ( LastError != 122 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xCC,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
        (const char *)LastError,
        (unsigned int)v14);
  }
  v7 = (__int64)v15[0];
  *(_DWORD *)v15[0] = 8;
  if ( (unsigned int)DevObjGetDeviceInterfaceDetail(a2, v17, v7, v14[0]) == 0 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xDC,
      (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
      v8);
  v9 = (const unsigned __int16 *)(v7 + 4);
  *(_OWORD *)this = 0;
  *((_QWORD *)this + 2) = 0;
  *((_QWORD *)this + 3) = 0;
  v10 = -1;
  do
    ++v10;
  while ( v9[v10] != 0 );
  std::wstring::_Construct<1,unsigned short const *>(this, v9, v10);
  v12 = v7;
  if ( (unsigned __int64)-v7 >= 0x1000 )
  {
    v7 = *(_QWORD *)(v7 - 8);
    if ( (unsigned __int64)(v12 - v7 - 8) > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v11);
      __debugbreak();
    }
  }
  operator delete((void *)v7);
  return this;
}


// ==================== 0x180016250: ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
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


// ==================== 0x1800162d0: ?QueryInterface@VpciVdev@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VpciVdev::QueryInterface(VpciVdev *this, const _GUID *a2, void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const _GUID *, void **); // r9
  VpciVdev *v4; // rcx

  v3 = *((__int64 (__fastcall ****)(_QWORD, const _GUID *, void **))this - 1);
  v4 = (VpciVdev *)((char *)this - 24);
  if ( v3 != nullptr )
    return (**v3)(v3, a2, a3);
  else
    return VpciVdev::InnerQueryInterface(v4, a2, a3);
}


// ==================== 0x180016300: ?QueryInterface@VpciVdev@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall VpciVdev::QueryInterface(__int64 a1, const _GUID *a2, void **a3)
{
  return VpciVdev::QueryInterface((VpciVdev *)(a1 - 280), a2, a3);
}


// ==================== 0x180016320: ?QuiesceSelf@VmSharableObject@Vml@@MEAAXXZ ====================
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


// ==================== 0x180016390: ?Read@ByteArrayReader@Details@Marshal@@UEAAJPEAXKPEAK@Z ====================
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
      JUMPOUT(0x180016484LL);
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


// ==================== 0x180016490: ?Read@UTF16StringWriter@Details@Marshal@@UEAAJPEAXKPEAK@Z ====================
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


// ==================== 0x1800164c8: ?ReadObjectXml@Details@Marshal@@YA_NAEAUXmlReader@2@HPEAXAEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
// Hidden C++ exception states: #wind=1
char __fastcall Marshal::Details::ReadObjectXml(
        Marshal::Details *this,
        __int64 a2,
        const struct std::allocator<bool> *a3,
        Marshal::UnmarshalContext *a4,
        __int64 *a5,
        __int64 a6,
        __int64 *a7)
{
  Marshal::XmlReader *v7; // rsi
  const char *v8; // r9
  char v9; // r15
  unsigned int v10; // eax
  char v11; // di
  unsigned int v12; // r12d
  __int64 v13; // rbx
  __int64 v14; // r13
  __int64 v15; // rsi
  void (__fastcall *v16)(char *); // rax
  char v17; // al
  int v18; // eax
  int v19; // ebx
  int v20; // eax
  int v21; // eax
  unsigned int v22; // eax
  __int64 v23; // rdi
  const struct std::allocator<bool> *v24; // r12
  char *v25; // rbx
  Marshal::UnmarshalContext *v26; // r13
  unsigned int v27; // esi
  __int64 v28; // rbx
  __int64 v29; // rdi
  _QWORD *v30; // r14
  int v31; // eax
  __int64 v32; // rcx
  __int64 v33; // rax
  int v34; // eax
  int v36; // [rsp+20h] [rbp-A1h]
  __int64 v39[2]; // [rsp+50h] [rbp-71h] BYREF
  __m128i v40; // [rsp+60h] [rbp-61h]
  _QWORD v41[3]; // [rsp+70h] [rbp-51h] BYREF
  __m128i v42; // [rsp+88h] [rbp-39h]
  unsigned int v43; // [rsp+98h] [rbp-29h] BYREF
  _QWORD v44[4]; // [rsp+A0h] [rbp-21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+47h]

  v7 = this;
  v39[0] = (__int64)this;
  v40.m128i_i64[0] = a6;
  memset(v44, 0, sizeof(v44));
  std::vector<bool>::vector<bool>((std::vector<bool, class std::allocator<bool>> *)v44, *((unsigned int *)a5 + 4), a3);
  v9 = 1;
  v10 = 0xFFFFFFFF;
  v43 = 0xFFFFFFFF;
  v11 = 0;
  v12 = 0;
  v13 = *a5;
  v14 = *a5 + 32LL * *((unsigned int *)a5 + 4);
  if ( *a5 != v14 )
  {
    v15 = *a7;
    do
    {
      v16 = *(void (__fastcall **)(char *))(*(_QWORD *)(v15 + 8LL * v12) + 16LL);
      if ( v16 != nullptr )
        v16((char *)a3 + *(unsigned int *)(v13 + 8));
      if ( (*(_BYTE *)(v13 + 12) & 8) != 0 )
      {
        v10 = v12;
        v43 = v12;
      }
      else
      {
        if ( (*(_BYTE *)(v13 + 12) & 4) == 0 )
          v11 = 1;
        v10 = v43;
      }
      ++v12;
      v13 += 32;
    }
    while ( v13 != v14 );
    v7 = (Marshal::XmlReader *)v39[0];
    v9 = 1;
  }
  if ( v10 >= *((_DWORD *)a5 + 4) || (v17 = 0, v11 == 0) )
    v17 = 1;
  if ( v17 == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x690,
      (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      v8);
  v18 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 64LL))(*(_QWORD *)v7);
  if ( v18 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x693,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v18,
      v36);
  v19 = 0;
  if ( v18 == 0 )
  {
    do
    {
      if ( v19 != -1 )
      {
        Marshal::XmlReader::CaptureNodeName(v7, 1);
        *(__m128i *)v39 = *(__m128i *)a7;
        v9 = (unsigned __int8)Marshal::Details::ReadXmlElement(v7, (__int64)a5, (__int64)v39) != 0 ? v9 : 0;
      }
      v20 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 72LL))(*(_QWORD *)v7);
      if ( v20 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x69F,
          (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
          (const char *)(unsigned int)v20,
          v36);
      ++v19;
    }
    while ( v20 == 0 );
  }
  v21 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 88LL))(*(_QWORD *)v7);
  if ( v21 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x6A2,
      (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
      (const char *)(unsigned int)v21,
      v36);
  v22 = v43;
  if ( v43 >= *((_DWORD *)a5 + 4) )
  {
    v26 = a4;
    v24 = a3;
    if ( (*(unsigned int (__fastcall **)(_QWORD))(**(_QWORD **)v7 + 160LL))(*(_QWORD *)v7) == 0 )
    {
      while ( 1 )
      {
        v43 = 0;
        v34 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**(_QWORD **)v7 + 48LL))(*(_QWORD *)v7, &v43);
        if ( v34 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x6B3,
            (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
            (const char *)(unsigned int)v34,
            v36);
        if ( v43 == 0 )
          break;
        switch ( v43 )
        {
          case 1u:
            Marshal::XmlReader::CaptureNodeName(v7, 0);
            *(__m128i *)v39 = *(__m128i *)a7;
            v9 = (unsigned __int8)Marshal::Details::ReadXmlElement(v7, (__int64)a5, (__int64)v39) != 0 ? v9 : 0;
            break;
          case 8u:
          case 0xDu:
          case 0x11u:
            break;
          case 0xFu:
            goto LABEL_25;
          default:
            Marshal::UnmarshalContext::ReportError(a4, (Marshal::UnmarshalError)15);
            std::vector<_PCI_SLOT_NUMBER>::~vector<_PCI_SLOT_NUMBER>((std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)v44);
            return 0;
        }
      }
    }
  }
  else
  {
    _mm_lfence();
    v23 = v43;
    *(_DWORD *)(v44[0] + 4 * ((unsigned __int64)v43 >> 5)) |= 1 << (v43 & 0x1F);
    v24 = a3;
    v25 = (char *)a3 + *(unsigned int *)(32LL * v22 + *a5 + 8);
    Marshal::XmlReader::CaptureNodeName(v7, 0);
    v26 = a4;
    v9 = (*(unsigned __int8 (__fastcall **)(Marshal::XmlReader *, char *, Marshal::UnmarshalContext *))(*(_QWORD *)(*a7 + 8 * v23) + 8LL))(
           v7,
           v25,
           a4) != 0
       ? v9
       : 0;
  }
LABEL_25:
  v27 = 0;
  v28 = *a5;
  v29 = *a5 + 32LL * *((unsigned int *)a5 + 4);
  if ( *a5 != v29 )
  {
    v30 = (_QWORD *)v40.m128i_i64[0];
    do
    {
      v31 = *(_DWORD *)(v44[0] + 4 * ((unsigned __int64)v27 >> 5));
      if ( !_bittest(&v31, v27 & 0x1F) )
      {
        if ( (*(_BYTE *)(v28 + 12) & 2) != 0 )
        {
          v32 = *(_QWORD *)v28;
          v40.m128i_i64[0] = *(_QWORD *)v28;
          v33 = -1;
          do
            ++v33;
          while ( *(_WORD *)(v32 + 2 * v33) != 0 );
          v40.m128i_i64[1] = v33;
          v41[1] = *((_QWORD *)v26 + 1);
          v41[2] = v26;
          v41[0] = &Marshal::Details::UnmarshalFieldContext::`vftable';
          v42 = v40;
          Marshal::UnmarshalContext::ReportError((Marshal::UnmarshalContext *)v41, (Marshal::UnmarshalError)11);
          v9 = 0;
        }
        else
        {
          (*(void (__fastcall **)(char *, _QWORD))(*(_QWORD *)(*v30 + 8LL * v27) + 8LL))(
            (char *)v24 + *(unsigned int *)(v28 + 8),
            *(_QWORD *)(v28 + 16));
        }
      }
      ++v27;
      v28 += 32;
    }
    while ( v28 != v29 );
  }
  std::vector<_PCI_SLOT_NUMBER>::~vector<_PCI_SLOT_NUMBER>((std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)v44);
  return v9;
}


// ==================== 0x180016938: ?ReadXmlElement@Details@Marshal@@YA_NAEAUXmlReader@2@PEAXAEAV?$vector@_NV?$allocator@_N@std@@@std@@AEBVUnmarshalContext@2@AEBUClassData@2@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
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


// ==================== 0x180016bb0: ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$05@WRL@Microsoft@@$0A@$0A@$0A@UISequentialStream@@@Details@WRL@Microsoft@@UEAAKXZ ====================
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


// ==================== 0x180016c20: ?Release@VpciVdev@@UEAAKXZ ====================
unsigned int __fastcall VpciVdev::Release(VpciVdev *this)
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


// ==================== 0x180016c70: ?Release@VpciVdev@@WBBI@EAAKXZ ====================
unsigned int __fastcall VpciVdev::Release(__int64 a1)
{
  return VpciVdev::Release((VpciVdev *)(a1 - 280));
}


// ==================== 0x180016c84: ?ReportError@UnmarshalContext@Marshal@@QEBAXW4UnmarshalError@2@@Z ====================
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


// ==================== 0x180016da0: ?Reset@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VpciVdev::Reset(VpciVdev *this, VDEVStateFlags a2)
{
  VpciVdev *v3; // rcx
  const char *v4; // r9
  __int64 v5; // rcx
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (VpciVdev *)((char *)this - 24);
  try
  {
    VpciVdev::UnassignDevices(v3, 0);
    v5 = *((_QWORD *)this + 37);
    if ( v5 != 0 )
    {
      *((_QWORD *)this + 37) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x11E,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           v4);
  }
  return result;
}


// ==================== 0x180016dec: ?ResultFromCaughtException@wil@@YAJXZ ====================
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


// ==================== 0x180016e60: ?Resume@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
__int64 __fastcall VpciVdev::Resume(VpciVdev *this, __int64 a2)
{
  __int64 v2; // rcx
  int v3; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 37);
  if ( v2 != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 72LL))(v2, a2);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x17C,
        (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v3,
        v5);
  }
  return 0;
}


// ==================== 0x180016ea8: ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z ====================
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


// ==================== 0x180016ed0: ?Save@VpciVdev@@UEAAJPEAUIVirtualDeviceRepository@@W4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall VpciVdev::Save(VpciVdev *this, struct IVirtualDeviceRepository *a2, unsigned int a3, const char *a4)
{
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    if ( (a3 & 0x40) != 0 && (a3 & 0x80u) != 0 )
    {
      v7 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, __int64))(*(_QWORD *)a2 + 136LL))(a2, 1);
      if ( v7 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C2,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
          (const char *)(unsigned int)v7,
          0);
      v8 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *, _QWORD))(*(_QWORD *)a2 + 40LL))(
             a2,
             *((unsigned int *)this + 34));
      if ( v8 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C3,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
          (const char *)(unsigned int)v8,
          (int)a2);
      v9 = (*(__int64 (__fastcall **)(_QWORD, struct IVirtualDeviceRepository *, _QWORD))(**((_QWORD **)this + 37) + 80LL))(
             *((_QWORD *)this + 37),
             a2,
             a3);
      if ( v9 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C5,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
          (const char *)(unsigned int)v9,
          (int)a2);
      v10 = (*(__int64 (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 152LL))(a2);
      if ( v10 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x1C7,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
          (const char *)(unsigned int)v10,
          (int)a2);
      if ( a2 != nullptr )
        (*(void (__fastcall **)(struct IVirtualDeviceRepository *))(*(_QWORD *)a2 + 144LL))(a2);
    }
    result = 0;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1D0,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  }
  return result;
}


// ==================== 0x180017040: ?SaveReservedResources@VpciVdev@@UEAAJPEAUIVirtualDeviceRepository@@@Z ====================
__int64 __fastcall VpciVdev::SaveReservedResources(VpciVdev *this, struct IVirtualDeviceRepository *a2)
{
  return 2147500033LL;
}


// ==================== 0x180017050: ?SkipElement@Details@Marshal@@YA_NAEAUXmlReader@2@@Z ====================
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


// ==================== 0x180017114: ?SkipValue@JsonParser@Marshal@@QEAA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ ====================
// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Marshal::JsonParser::SkipValue(Marshal::JsonParser *this, _QWORD *a2)
{
  __int64 v4; // rsi
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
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
  __int64 v25; // r8
  __m128i *v27; // rax
  __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  __int64 v30; // [rsp+30h] [rbp-89h] BYREF
  __m128i v31; // [rsp+40h] [rbp-79h] BYREF
  int pExceptionObject; // [rsp+50h] [rbp-69h] BYREF
  char v33[16]; // [rsp+58h] [rbp-61h] BYREF
  char v34[16]; // [rsp+78h] [rbp-41h] BYREF
  __int128 v35; // [rsp+98h] [rbp-21h] BYREF
  char v36[16]; // [rsp+A8h] [rbp-11h] BYREF
  char v37[16]; // [rsp+B8h] [rbp-1h] BYREF
  char v38[16]; // [rsp+C8h] [rbp+Fh] BYREF
  __m128i v39; // [rsp+D8h] [rbp+1Fh] BYREF
  __int128 v40; // [rsp+E8h] [rbp+2Fh]

  v4 = *((_QWORD *)this + 2);
  v39 = 0;
  v40 = 0u;
  do
  {
    v5 = Marshal::JsonParser::PeekValueType(this);
    if ( v5 == 0 )
    {
      Marshal::JsonParser::ParseNumber(this, &v35);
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
      LOBYTE(v30) = 0;
      v20 = (__m128i *)std::vector<bool>::end(&v39, v34);
      goto LABEL_50;
    }
    v8 = v7 - 1;
    if ( v8 == 0 )
    {
      if ( Marshal::JsonParser::BeginAggregate(this, 123, 125, (enum Marshal::JsonParser::ParseError)9) == 0 )
        goto LABEL_55;
      Marshal::JsonParser::ParseObjectKey(this);
      LOBYTE(v30) = 1;
      v20 = (__m128i *)std::vector<bool>::end(&v39, v33);
LABEL_50:
      v31 = *v20;
      std::vector<bool>::_Insert_n((std::vector<unsigned int, class std::allocator<unsigned int>> *)&v39, (__int64)&v30);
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
        if ( *(_WORD *)(*(_QWORD *)this + i) != 9
          && *(_WORD *)(*(_QWORD *)this + i) != 10
          && *(_WORD *)(*(_QWORD *)this + i) != 13
          && *(_WORD *)(*(_QWORD *)this + i) != 32 )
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
        if ( *(_WORD *)(*(_QWORD *)this + j) != 9
          && *(_WORD *)(*(_QWORD *)this + j) != 10
          && *(_WORD *)(*(_QWORD *)this + j) != 13
          && *(_WORD *)(*(_QWORD *)this + j) != 32 )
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
      if ( *((_QWORD *)&v40 + 1) == 0 )
        goto LABEL_63;
      v21 = (__m128i *)std::vector<bool>::end(&v39, v36);
      v31 = *v21;
      v22 = v21->m128i_i64[1];
      v16 = v22 == 0;
      v23 = v22 - 1;
      v24 = (_DWORD *)(v16 ? -4LL - 4 * (~v23 >> 5) + v31.m128i_i64[0] : v31.m128i_i64[0] + 4 * (v23 >> 5));
      v31.m128i_i64[1] = v23 & 0x1F;
      if ( ((1 << (v23 & 0x1F)) & *v24) != 0 )
        break;
      if ( Marshal::JsonParser::NextElement(this, 93, (Marshal::JsonParser::ParseError)8) != 0 )
        goto LABEL_62;
LABEL_65:
      v27 = (__m128i *)std::vector<bool>::end(&v39, v37);
      v31 = *v27;
      v28 = v27->m128i_i64[1];
      v16 = v28 == 0;
      v29 = v28 - 1;
      if ( v16 )
        v31.m128i_i64[0] += -4LL - 4 * (~v29 >> 5);
      else
        v31.m128i_i64[0] += 4 * (v29 >> 5);
      v31.m128i_i64[1] = v29 & 0x1F;
      std::vector<bool>::erase(&v39, v38, &v31);
    }
    if ( Marshal::JsonParser::NextElement(this, 125, (Marshal::JsonParser::ParseError)10) == 0 )
      goto LABEL_65;
    Marshal::JsonParser::ParseObjectKey(this);
LABEL_62:
    ;
  }
  while ( *((_QWORD *)&v40 + 1) != 0 );
LABEL_63:
  v25 = *((_QWORD *)this + 3) - v4;
  *a2 = *(_QWORD *)this + 2 * v4;
  a2[1] = v25;
  std::vector<_PCI_SLOT_NUMBER>::~vector<_PCI_SLOT_NUMBER>((std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)&v39);
  return a2;
}


// ==================== 0x180017560: ?StartDisableOptimizations@VpciVdev@@UEAAJW4VDEVStateFlags@@@Z ====================
// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall VpciVdev::StartDisableOptimizations(VpciVdev *this, VDEVStateFlags a2)
{
  char v2; // r14
  _QWORD *v5; // rsi
  _QWORD *v6; // r12
  __int64 DeviceInfoList; // rbx
  const char *v8; // r9
  _QWORD *v9; // rdx
  const char *v10; // r9
  bool v11; // r15
  __int64 v12; // rcx
  _BYTE v13[4]; // [rsp+40h] [rbp-78h] BYREF
  int v14; // [rsp+44h] [rbp-74h] BYREF
  _QWORD v15[2]; // [rsp+48h] [rbp-70h] BYREF
  _DWORD v16[12]; // [rsp+58h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v2 = a2;
  if ( *((_BYTE *)this + 288) != 0 )
  {
    if ( (a2 & 0xC0) == 0xC0 )
      return 0;
    v5 = *((_QWORD **)this + 44);
    v6 = *((_QWORD **)this + 45);
    while ( v5 != v6 )
    {
      memset(v16, 0, sizeof(v16));
      v16[0] = 48;
      DeviceInfoList = DevObjCreateDeviceInfoList(0, 0, 0, 0, 0);
      v15[0] = DeviceInfoList;
      if ( (unsigned __int64)(DeviceInfoList - 1) > 0xFFFFFFFFFFFFFFFDuLL )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x124,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v8);
      v9 = v5;
      if ( v5[3] > 7u )
        v9 = (_QWORD *)*v5;
      if ( (unsigned int)DevObjOpenDeviceInfo(DeviceInfoList, v9, 0, 0, v16) == 0 )
        wil::details::in1diag3::Throw_GetLastError(
          retaddr,
          (void *)0x127,
          (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\PciUtilities.h",
          v10);
      LODWORD(v15[0]) = 0;
      v14 = 0;
      v13[0] = 0;
      v11 = (unsigned int)DevObjGetDeviceProperty(
                            DeviceInfoList,
                            v16,
                            &DEVPKEY_VPciDevice_Hot_Remove_Safe,
                            v15,
                            v13,
                            1,
                            &v14,
                            0) != 0
         && v13[0] != 0;
      DevObjDestroyDeviceInfoList(DeviceInfoList);
      if ( !v11 )
        return 0;
      v5 += 6;
    }
    v15[0] = &Vml::VmAutoLock::`vftable';
    v15[1] = (char *)this + 304;
    if ( this != (VpciVdev *)-304LL )
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
    VpciVdev::UnassignDevices((VpciVdev *)((char *)this - 24), v2 & 8);
    v12 = *((_QWORD *)this + 37);
    if ( v12 != 0 )
    {
      *((_QWORD *)this + 37) = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    if ( this != (VpciVdev *)-304LL )
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 304));
  }
  return 0;
}


// ==================== 0x1800177a4: ?StringCompareCaseInsensitive@Details@Marshal@@YAHV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z ====================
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


// ==================== 0x18001784c: ?StringEqual@Details@Marshal@@YA_NV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEBVUnmarshalContext@2@@Z ====================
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


// ==================== 0x180017920: ?Teardown@?$Mixin@V?$Mixin@VVirtualDeviceBase@@@?$ConfigurationSchema@UVpciDevice@Vpci@Devices@Config@@$0BAA@$0BAA@$0PPPPPPPP@@@@?$ServiceDependencies@UIVpciServices@@UIVmbusServices@@UIVmNumaManager@@@@UEAAJXZ ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall ServiceDependencies<IVpciServices,IVmbusServices,IVmNumaManager>::Mixin<ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>>::Teardown(
        ServiceDependencies<struct IVpciServices, struct IVmbusServices, struct IVmNumaManager>::Mixin<class ConfigurationSchema<struct Config::Devices::Vpci::VpciDevice, 256, 256, 4294967295>::Mixin<class VirtualDeviceBase>> *this)
{
  __int64 *v1; // rbx
  char *v2; // rdi
  __int64 v3; // rcx

  v1 = (__int64 *)((char *)this + 256);
  v2 = (char *)this + 280;
  while ( v1 != (__int64 *)v2 )
  {
    v3 = *v1;
    if ( *v1 != 0 )
    {
      *v1 = 0;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
    ++v1;
  }
  return 0;
}


// ==================== 0x180017970: ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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


// ==================== 0x18001798c: ?Throw_GetLastErrorIfMsg@in1diag3@details@wil@@YA_NPEAXIPEBD_N1ZZ ====================
bool wil::details::in1diag3::Throw_GetLastErrorIfMsg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        void *a5,
        const char *a6,
        ...)
{
  char *v7; // [rsp+30h] [rbp-18h]
  const char *retaddr; // [rsp+48h] [rbp+0h]

  if ( (_BYTE)a4 != 0 )
    wil::details::in1diag3::_Throw_GetLastErrorMsg(this, a2, a3, retaddr, a5, (const char *)&a6, v7);
  return false;
}


// ==================== 0x1800179e0: ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x180017a00: ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x180017a20: ?UnassignDevices@VpciVdev@@AEAAXH@Z ====================
void __fastcall VpciVdev::UnassignDevices(VpciVdev *this)
{
  __int64 v2; // rcx
  int v3; // eax
  int v4; // eax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *((_QWORD *)this + 40);
  if ( v2 != 0 && *((_BYTE *)this + 312) != 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x488,
        (__int64)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v3,
        v5);
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 40) + 56LL))(*((_QWORD *)this + 40));
    if ( v4 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x489,
        (__int64)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
        (const char *)(unsigned int)v4,
        v5);
    *((_BYTE *)this + 312) = 0;
  }
}


// ==================== 0x180017ab0: ?VmEventReportCommon@@YAXPEBU_EVENT_DESCRIPTOR@@IAEBU_GUID@@PEBGKPEBU_EVENT_DATA_DESCRIPTOR@@PEBI@Z ====================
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
  LPVOID v7; // [rsp+50h] [rbp-18h] BYREF

  if ( g_VmlEtwTrace != nullptr )
  {
    v7 = nullptr;
    if ( CoCreateInstance(
           &GUID_0c27cfdd_1613_4a0c_bd12_e8d369669152,
           nullptr,
           0x17u,
           &GUID_758f8814_50a5_44fe_8266_c908cde5e74d,
           &v7) >= 0
      && (*(int (__fastcall **)(LPVOID, struct _VML_ETW_TRACE *, GUID *, __int64, const _EVENT_DATA_DESCRIPTOR *, const unsigned int *, int, int))(*(_QWORD *)v7 + 64LL))(
           v7,
           g_VmlEtwTrace,
           &GUID_NULL,
           33012,
           a6,
           a7,
           1,
           1) >= 0 )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v7 + 104LL))(v7, 0);
      SetVmErrInfo(v7);
    }
    if ( v7 != nullptr )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 16LL))(v7);
  }
}


// ==================== 0x180017bc0: ?Write@ByteArrayReader@Details@Marshal@@UEAAJPEBXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::ByteArrayReader::Write(
        Marshal::Details::ByteArrayReader *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  *a4 = 0;
  return 2147500033LL;
}


// ==================== 0x180017be0: ?Write@UTF16StringWriter@Details@Marshal@@UEAAJPEBXKPEAK@Z ====================
__int64 __fastcall Marshal::Details::UTF16StringWriter::Write(
        Marshal::Details::UTF16StringWriter *this,
        const void *a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // edi
  unsigned __int16 *v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r14
  const char *v12; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = a3;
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
    v8 = (unsigned __int16 *)((char *)this + 16);
    v9 = (unsigned __int64)(unsigned int)a3 >> 1;
    v10 = *((_QWORD *)this + 4);
    if ( v9 > *((_QWORD *)v8 + 3) - v10 )
    {
      try
      {
        std::wstring::_Reallocate_grow_by<<lambda_7030d12a21dba11210293044e97fe9c7>,unsigned short const *,unsigned __int64>(
          (unsigned __int16 **)v8,
          v9,
          a3,
          a2,
          (unsigned __int64)(unsigned int)a3 >> 1);
      }
      catch ( ... )
      {
        return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                               retaddr,
                               (void *)0x3FA,
                               (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
                               v12);
      }
    }
    else
    {
      v11 = v10 + v9;
      *((_QWORD *)v8 + 2) = v10 + v9;
      if ( *((_QWORD *)v8 + 3) > 7u )
        v8 = *(unsigned __int16 **)v8;
      memmove_0(&v8[v10], a2, 2 * v9);
      v8[v11] = 0;
    }
    *a4 = v5;
    return 0;
  }
}


// ==================== 0x180017ca0: ?WriteObjectXml@Details@Marshal@@YAXAEAUXmlWriter@2@PEBXAEBVMarshalContext@2@V?$ArrayView@UFieldData@Marshal@@@12@V?$ArrayView@PEBUBaseTypeData@Details@Marshal@@@12@V?$ArrayView@PEBUXmlTypeData@Details@Marshal@@@12@@Z ====================
unsigned __int64 __fastcall Marshal::Details::WriteObjectXml(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4,
        _QWORD *a5,
        _QWORD *a6)
{
  __int64 v6; // rbx
  _QWORD *v8; // rdx
  __int64 v9; // rbp
  unsigned __int64 v10; // rdi
  _QWORD *v11; // rcx
  char v12; // r12
  unsigned __int64 v13; // rsi
  __int64 v15; // r14
  __int64 v16; // rbp
  __int64 v17; // r14
  char v18; // al
  __int64 v19; // r9
  void (__fastcall **v20)(__int64, _QWORD, __int64, __int64, __int64); // rcx
  __int64 v21; // rbx
  unsigned __int64 result; // rax
  __int64 v23; // rdi
  __int64 v24; // rsi
  __int64 i; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v6 = *(_QWORD *)a4;
  v8 = a5;
  v9 = a1;
  v10 = -1;
  v11 = a6;
  v12 = 0;
  v13 = 0;
  v15 = a3;
  for ( i = a3; v6 != *((_QWORD *)a4 + 1); v6 += 32 )
  {
    v16 = a2 + *(unsigned int *)(v6 + 8);
    if ( (*(_BYTE *)(v6 + 12) & 4) != 0 )
    {
      v17 = 8 * v13;
      if ( (*(_BYTE *)(v6 + 12) & 1) != 0
        && (v18 = (**(__int64 (__fastcall ***)(__int64, _QWORD))(v17 + *v8))(
                    a2 + *(unsigned int *)(v6 + 8),
                    *(_QWORD *)(v6 + 16)),
            v11 = a6,
            v18 != 0) )
      {
        v9 = a1;
        v15 = i;
      }
      else
      {
        v19 = v16;
        v9 = a1;
        LOBYTE(a3) = 1;
        v20 = *(void (__fastcall ***)(__int64, _QWORD, __int64, __int64, __int64))(v17 + *v11);
        v15 = i;
        (*v20)(a1, *(_QWORD *)v6, a3, v19, i);
        v11 = a6;
      }
      v8 = a5;
    }
    else
    {
      v9 = a1;
      if ( (*(_BYTE *)(v6 + 12) & 8) != 0 )
        v10 = v13;
      else
        v12 = 1;
    }
    ++v13;
  }
  v21 = *(_QWORD *)a4;
  result = (__int64)(*((_QWORD *)a4 + 1) - *(_QWORD *)a4) >> 5;
  if ( v12 != 0 )
  {
    if ( v10 < result )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0x602,
        (__int64)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
        a4);
    if ( v21 != *((_QWORD *)a4 + 1) )
    {
      v23 = 0;
      do
      {
        v24 = a2 + *(unsigned int *)(v21 + 8);
        if ( (*(_BYTE *)(v21 + 12) & 4) == 0
          && ((*(_BYTE *)(v21 + 12) & 1) == 0
           || (_BYTE)(result = (**(__int64 (__fastcall ***)(__int64, _QWORD))(v23 + *v8))(
                                 a2 + *(unsigned int *)(v21 + 8),
                                 *(_QWORD *)(v21 + 16))) == 0) )
        {
          result = (**(__int64 (__fastcall ***)(__int64, _QWORD, _QWORD, __int64, __int64))(v23 + *a6))(
                     v9,
                     *(_QWORD *)v21,
                     0,
                     v24,
                     v15);
        }
        v8 = a5;
        v23 += 8;
        v21 += 32;
      }
      while ( v21 != *((_QWORD *)a4 + 1) );
    }
  }
  else if ( v10 < result )
  {
    _mm_lfence();
    return (**(__int64 (__fastcall ***)(__int64, _QWORD, _QWORD, __int64, __int64))(*v11 + 8 * v10))(
             v9,
             0,
             0,
             a2 + *(unsigned int *)(32 * v10 + v21 + 8),
             v15);
  }
  return result;
}


// ==================== 0x180017e88: ?WriteTextNode@Details@Marshal@@YAXAEAUXmlWriter@2@PEBG_N1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z ====================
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


// ==================== 0x18001802c: ?WriteValue@JsonWriter@Marshal@@QEAAXV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z ====================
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


// ==================== 0x1800182a0: ?_AddRef@VmComObject@Vml@@IEAAKPEAVVmSharableObject@2@@Z ====================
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


// ==================== 0x18001833c: ?_Buy_nonzero@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@AEAAX_K@Z ====================
void __fastcall std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Buy_nonzero(
        std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *this,
        unsigned __int64 a2)
{
  unsigned __int64 v3; // rbx
  void *v4; // rax
  void *v5; // rcx
  _QWORD *v6; // rax

  if ( a2 > 0x666666666666666LL )
    std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength();
  v3 = 40 * a2;
  if ( 40 * a2 < 0x1000 )
  {
    v6 = nullptr;
    if ( v3 != 0 )
      v6 = operator new(40 * a2);
  }
  else
  {
    if ( v3 + 39 < v3 )
      __scrt_throw_std_bad_array_new_length();
    v4 = operator new(v3 + 39);
    v5 = v4;
    if ( v4 == nullptr )
    {
      _o__invalid_parameter_noinfo_noreturn(0);
      __debugbreak();
    }
    v6 = (_QWORD *)(((unsigned __int64)v4 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
    *(v6 - 1) = v5;
  }
  *(_QWORD *)this = v6;
  *((_QWORD *)this + 1) = v6;
  *((_QWORD *)this + 2) = &v6[v3 / 8];
}


// ==================== 0x1800183dc: ?_Change_array@?$vector@UDeviceInstance@Vpci@Resource@@V?$allocator@UDeviceInstance@Vpci@Resource@@@std@@@std@@AEAAXQEAUDeviceInstance@Vpci@Resource@@_K1@Z ====================
void __fastcall std::vector<Resource::Vpci::DeviceInstance>::_Change_array(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct Resource::Vpci::DeviceInstance *const a2,
        __int64 a3,
        __int64 a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // r8
  char *v12; // rcx

  v4 = *this;
  if ( *this != nullptr )
  {
    v9 = *(this + 1);
    while ( v4 != v9 )
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 40);
    }
    v10 = *this;
    if ( (unsigned __int64)(8 * ((*(this + 2) - *this) >> 3)) >= 0x1000 )
    {
      v11 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v10
            - 1);
      v12 = (char *)(v10 - v11);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12);
        __debugbreak();
      }
      v10 = v11;
    }
    operator delete(v10);
  }
  *this = a2;
  *(this + 1) = (struct Resource::Vpci::DeviceInstance *const)((char *)a2 + 40 * a3);
  *(this + 2) = (struct Resource::Vpci::DeviceInstance *const)((char *)a2 + 40 * a4);
}


// ==================== 0x1800184b4: ?_Change_array@?$vector@U_PCIPDeviceInfo@VpciVdev@@V?$allocator@U_PCIPDeviceInfo@VpciVdev@@@std@@@std@@AEAAXQEAU_PCIPDeviceInfo@VpciVdev@@_K1@Z ====================
void __fastcall std::vector<VpciVdev::_PCIPDeviceInfo>::_Change_array(
        std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **this,
        struct VpciVdev::_PCIPDeviceInfo *const a2,
        __int64 a3,
        __int64 a4)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v4; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // rsi
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v10; // rcx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v11; // r8
  char *v12; // rcx

  v4 = *this;
  if ( *this != nullptr )
  {
    v9 = *(this + 1);
    while ( v4 != v9 )
    {
      std::wstring::~wstring(v4);
      v4 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v4 + 48);
    }
    v10 = *this;
    if ( (unsigned __int64)(16 * ((*(this + 2) - *this) >> 4)) >= 0x1000 )
    {
      v11 = *((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v10
            - 1);
      v12 = (char *)(v10 - v11);
      if ( (unsigned __int64)(v12 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v12);
        __debugbreak();
      }
      v10 = v11;
    }
    operator delete(v10);
  }
  *this = a2;
  *(this + 1) = (struct VpciVdev::_PCIPDeviceInfo *const)((char *)a2 + 48 * a3);
  *(this + 2) = (struct VpciVdev::_PCIPDeviceInfo *const)((char *)a2 + 48 * a4);
}


// ==================== 0x180018590: ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z ====================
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


// ==================== 0x1800185b0: ?_Insert_n@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@_KAEB_N@Z ====================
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


// ==================== 0x1800188c8: ?_Throw_GetLastErrorMsg@in1diag3@details@wil@@YAXPEAXIPEBD01PEAD@Z ====================
void __fastcall __noreturn wil::details::in1diag3::_Throw_GetLastErrorMsg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        char *a4,
        char *a5,
        char *a6,
        char *a7)
{
  const char *v7; // [rsp+20h] [rbp-28h]
  char *v8; // [rsp+40h] [rbp-8h]

  wil::details::ReportFailure_GetLastErrorMsg<0>(
    this,
    a2,
    a3,
    a4,
    v7,
    (struct wil::details::ResultStatus *)a4,
    (struct wil::details::ResultStatus *)a5,
    a6,
    v8);
}


// ==================== 0x1800188f4: ?_Throw_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z ====================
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
  wil::details::ReportFailure_Hr<0>(this, a2, a3, a4, v4, retaddr, v5, v6);
}


// ==================== 0x180018918: ?__scrt_throw_std_bad_array_new_length@@YAXXZ ====================
void __fastcall __noreturn __scrt_throw_std_bad_array_new_length()
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::bad_array_new_length::bad_array_new_length((std::bad_array_new_length *)pExceptionObject);
  throw (std::bad_array_new_length *)pExceptionObject;
}


// ==================== 0x180018940: ?_Xlen@?$vector@_NV?$allocator@_N@std@@@std@@SAXXZ ====================
static void __fastcall __noreturn std::vector<bool>::_Xlen()
{
  std::_Xlength_error("vector<bool> too long");
}


// ==================== 0x180018958: ?_Xlen_string@std@@YAXXZ ====================
void __fastcall __noreturn std::_Xlen_string()
{
  std::_Xlength_error("string too long");
}


// ==================== 0x180018970: ?_Xlength@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@2@@std@@CAXXZ ====================
static void __fastcall __noreturn std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Xlength()
{
  std::_Xlength_error("vector too long");
}


// ==================== 0x180018988: ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z ====================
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
          _o__invalid_parameter_noinfo_noreturn(v18);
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


// ==================== 0x180018aa4: ?deallocate@?$allocator@E@std@@QEAAXQEAE_K@Z ====================
void __fastcall std::allocator<unsigned char>::deallocate(
        std::allocator<unsigned char> *this,
        unsigned __int8 *const a2,
        unsigned __int64 a3)
{
  unsigned __int8 *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( a3 >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)&a2[-v4 - 8] > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4);
      __debugbreak();
    }
    v3 = *((unsigned __int8 **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180018af0: ?deallocate@?$allocator@U_PCI_SLOT_NUMBER@@@std@@QEAAXQEAU_PCI_SLOT_NUMBER@@_K@Z ====================
void __fastcall std::allocator<_PCI_SLOT_NUMBER>::deallocate(
        std::allocator<struct _PCI_SLOT_NUMBER> *this,
        struct _PCI_SLOT_NUMBER *const a2,
        __int64 a3)
{
  struct _PCI_SLOT_NUMBER *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(4 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4);
      __debugbreak();
    }
    v3 = *((struct _PCI_SLOT_NUMBER **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180018b40: ?deallocate@?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@std@@@std@@QEAAXQEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4UnmarshalError@Marshal@@@2@_K@Z ====================
void __fastcall std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
        std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *this,
        std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const a2,
        __int64 a3)
{
  std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(40 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4);
      __debugbreak();
    }
    v3 = *((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> **)a2
         - 1);
  }
  operator delete(v3);
}


// ==================== 0x180018b90: ?deallocate@?$allocator@U_PCIPDeviceInfo@VpciVdev@@@std@@QEAAXQEAU_PCIPDeviceInfo@VpciVdev@@_K@Z ====================
void __fastcall std::allocator<VpciVdev::_PCIPDeviceInfo>::deallocate(
        std::allocator<struct VpciVdev::_PCIPDeviceInfo> *this,
        struct VpciVdev::_PCIPDeviceInfo *const a2,
        __int64 a3)
{
  struct VpciVdev::_PCIPDeviceInfo *v3; // rax
  __int64 v4; // rcx

  v3 = a2;
  if ( (unsigned __int64)(48 * a3) >= 0x1000 )
  {
    v4 = *((_QWORD *)a2 - 1);
    if ( (unsigned __int64)a2 - v4 - 8 > 0x1F )
    {
      _o__invalid_parameter_noinfo_noreturn(v4);
      __debugbreak();
    }
    v3 = *((struct VpciVdev::_PCIPDeviceInfo **)a2 - 1);
  }
  operator delete(v3);
}


// ==================== 0x180018be0: ?end@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@XZ ====================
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


// ==================== 0x180018c60: ?erase@?$vector@_NV?$allocator@_N@std@@@std@@QEAA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@V?$_Vb_const_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@2@@Z ====================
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


// ==================== 0x180018edc: ?resize@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_KG@Z ====================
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


// ==================== 0x180018f58: ?terminate@details@gsl@@YAXXZ ====================
void __fastcall __noreturn gsl::details::terminate(gsl::details *this)
{
  _o_terminate(this);
  __debugbreak();
}


// ==================== 0x180018f70: ?<lambda_invoker_cdecl>@<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>@@CA@XZ ====================
void __fastcall <lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 1u, &fPending, &Context) && !fPending )
    (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0);
}


// ==================== 0x180018fe8: ??$_Erase_tree@V?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@std@@@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAXAEAV?$allocator@U?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@1@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@1@@Z ====================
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


// ==================== 0x18001904c: ??$insert@U?$pair@PEAXVVmpModuleInfo@Vml@@@std@@$0A@@?$map@PEAXVVmpModuleInfo@Vml@@U?$less@PEAX@std@@V?$allocator@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@4@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@PEAXVVmpModuleInfo@Vml@@@1@@Z ====================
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


// ==================== 0x180019510: ?AddRef@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAKXZ ====================
int __fastcall Vml::VmComClassObject<VpciVdev>::AddRef(Vml::VmComClassObject<VpciVdev> *this)
{
  Vml::VmSharableObject *v1; // rdx
  Vml::VmComObject *v2; // rcx

  v1 = nullptr;
  v2 = (Vml::VmComClassObject<VpciVdev> *)((char *)this - 16);
  if ( v2 != nullptr )
    v1 = (Vml::VmComObject *)((char *)v2 + *(int *)(*((_QWORD *)v2 + 1) + 4LL) + 8);
  return Vml::VmComObject::_AddRef(v2, v1);
}


// ==================== 0x180019534: ?AddUserInternal@VmSharableObject@Vml@@AEAAKAEBVtype_info@@@Z ====================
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


// ==================== 0x1800196bc: ?AttachToProcess@?$VmDllModule@VVpciVdevModule@@@Vml@@AEAAXPEAUHINSTANCE__@@@Z ====================
void __fastcall Vml::VmDllModule<VpciVdevModule>::AttachToProcess(Vml::VmDllModule<VpciVdevModule> *this, HINSTANCE a2)
{
  __int128 *v2; // rbx
  void *v3; // rax
  Vml::VmModule<VpciVdevModule> *v4; // rcx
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
    v2 = (__int128 *)ProviderId;
    if ( ProviderId == nullptr )
    {
      v2 = &g_VpciVdevEtwTrace;
      ProviderId = (LPCGUID)&g_VpciVdevEtwTrace;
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
    Vml::VmModule<VpciVdevModule>::Finalize(v4);
    throw;
  }
}


// ==================== 0x180019884: ?CacheModulePath@Details@Vml@@YAXXZ ====================
// Hidden C++ exception states: #wind=1
void __fastcall Vml::Details::CacheModulePath(Vml::Details *this)
{
  const char *v1; // r9
  const char *v2; // r9
  __int64 v3; // rax
  WCHAR *v4; // rdx
  BOOL fPending; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  fPending = false;
  if ( !InitOnceBeginInitialize(&Vml::Details::g_ModulePathInitOnce, 0, &fPending, nullptr) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x37C,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      v1);
  if ( fPending )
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


// ==================== 0x1800199b0: ?Create@VmRegistryKey@Vml@@QEAAHPEAUHKEY__@@PEBGKKPEAU_SECURITY_ATTRIBUTES@@@Z ====================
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


// ==================== 0x180019a50: ?CreateInstance@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VpciVdev>::CreateInstance(
        Vml::VmComClassObject<VpciVdev> *this,
        IUnknown *a2,
        const _GUID *a3,
        VpciVdev **a4)
{
  void *v7; // rbx
  VpciVdev *v8; // rax
  const type_info *v9; // rdx
  VpciVdev *v10; // rbx
  Vml::VmSharableObject *v11; // rcx
  const char *v12; // r9
  __int64 v13; // rdi
  int v14; // r14d
  __int64 result; // rax
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-38h]
  VpciVdev *v18; // [rsp+28h] [rbp-30h] BYREF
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
    v7 = operator new(0x1F8u);
    memset_0(v7, 0, 0x1F8u);
    v8 = VpciVdev::VpciVdev((VpciVdev *)v7);
    v10 = v8;
    if ( v8 != nullptr )
      v11 = (VpciVdev *)((char *)v8 + *(int *)(*((_QWORD *)v8 + 1) + 4LL) + 8);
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
      v14 = (**(__int64 (__fastcall ***)(__int64, const _GUID *, VpciVdev **))v13)(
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


// ==================== 0x180019be0: ?CreateUnknown@?$VmComSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@@Vml@@SAPEAUIUnknown@@XZ ====================
static IUnknown *Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::CreateUnknown()
{
  Vml::VmComClassObject<VpciVdev> *v0; // r8
  __int64 v1; // r10
  signed __int64 v2; // rax
  signed __int64 v3; // r11
  Vml::VmComClassObject<VpciVdev> *v4; // rbx
  unsigned int v6; // eax
  int v7; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  signed __int64 v9; // [rsp+30h] [rbp+8h]

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonLock);
  v0 = Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance;
  if ( (unsigned __int64)Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance
     - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    v1 = *(int *)(*((_QWORD *)Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance
                  + 1)
                + 4LL);
    v2 = *(_QWORD *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance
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
        v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance;
        goto LABEL_9;
      }
    }
  }
  v4 = Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::OpenSharedInternal();
LABEL_9:
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonLock);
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


// ==================== 0x180019cdc: ?DllGetClassObject@?$VmComDllModule@VVpciVdevModule@@V?$VmDllModule@VVpciVdevModule@@@Vml@@@Vml@@QEAAJAEBU_GUID@@0PEAPEAX@Z ====================
// Hidden C++ exception states: #wind=1
__int64 __fastcall Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::DllGetClassObject(
        Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *this,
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


// ==================== 0x180019de8: ?DllMain@?$VmDllModule@VVpciVdevModule@@@Vml@@QEAAHPEAUHINSTANCE__@@KPEAX@Z ====================
__int64 __fastcall Vml::VmDllModule<VpciVdevModule>::DllMain(
        Vml::VmDllModule<VpciVdevModule> *this,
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
        Vml::VmDllModule<VpciVdevModule>::AttachToProcess(this, a2);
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
      Vml::VmModule<VpciVdevModule>::Finalize(this);
    }
  }
  catch ( ... )
  {
    return 0;
  }
  return 1;
}


// ==================== 0x180019e4c: ?DllRegisterServer@?$VmComDllModule@VVpciVdevModule@@V?$VmDllModule@VVpciVdevModule@@@Vml@@@Vml@@QEAAJXZ ====================
// Hidden C++ exception states: #wind=2
__int64 __fastcall Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::DllRegisterServer(
        Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *this)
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
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           v4);
  }
  return result;
}


// ==================== 0x180019fe8: ?DllUnregisterServer@?$VmComDllModule@VVpciVdevModule@@V?$VmDllModule@VVpciVdevModule@@@Vml@@@Vml@@QEAAJXZ ====================
__int64 __fastcall Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::DllUnregisterServer(
        Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *this,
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


// ==================== 0x18001a030: ?FallbackTelemetryCallback@VmWorkerTrace@@SAX_NAEBUFailureInfo@wil@@@Z ====================
static void __fastcall VmWorkerTrace::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  VmWorkerTrace *v4; // rax
  __int64 v5; // rdx

  v4 = VmWorkerTrace::Instance();
  LOBYTE(v5) = a1;
  (*(void (__fastcall **)(VmWorkerTrace *, __int64, const struct wil::FailureInfo *))(*(_QWORD *)v4 + 16LL))(v4, v5, a2);
}


// ==================== 0x18001a06c: ?Finalize@?$VmModule@VVpciVdevModule@@@Vml@@QEAAXXZ ====================
void __fastcall Vml::VmModule<VpciVdevModule>::Finalize(Vml::VmModule<VpciVdevModule> *this)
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


// ==================== 0x18001a160: ?GetCurrentModuleName@Vml@@YAPEBGXZ ====================
const unsigned __int16 *__fastcall Vml::GetCurrentModuleName(Vml *this)
{
  Vml::Details::CacheModulePath(this);
  return Vml::Details::g_ModuleName;
}


// ==================== 0x18001a17c: ?GetModuleInfoFromPc@VmpModuleInfo@Vml@@SAPEBV12@PEAX@Z ====================
// Hidden C++ exception states: #wind=3
static const struct Vml::VmpModuleInfo *__fastcall Vml::VmpModuleInfo::GetModuleInfoFromPc(PVOID PcValue)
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
  return (const struct Vml::VmpModuleInfo *)v2;
}


// ==================== 0x18001a478: ?IncrementUserCount@VmSharableObject@Vml@@AEAAKXZ ====================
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


// ==================== 0x18001a5fc: ?Initalize@VmpModuleInfo@Vml@@SAXXZ ====================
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


// ==================== 0x18001a690: ?InnerQueryInterface@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VpciVdev>::InnerQueryInterface(
        Vml::VmComClassObject<VpciVdev> *this,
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
    this = (Vml::VmComClassObject<VpciVdev> *)(((unsigned __int64)this + 16) & -(__int64)(this != nullptr));
  }
  *a3 = this;
  if ( this != nullptr )
  {
    (*(void (__fastcall **)(Vml::VmComClassObject<VpciVdev> *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return 2147500034LL;
}


// ==================== 0x18001a70c: ?Instance@VmWorkerTrace@@KAPEAV1@XZ ====================
static VmWorkerTrace *__fastcall VmWorkerTrace::Instance()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = nullptr;
  fPending = false;
  if ( InitOnceBeginInitialize(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    qword_180035058 = 0;
    dword_180035064 = 0;
    Context = &qword_180035050;
    qword_180035050 = (__int64)&VmWorkerTrace::`vftable';
    byte_180035060 = 0;
    CallbackContext = &`VmWorkerTrace::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(<lambda_f90d4020ca5a3ee22356c2a70c24b4bd>::<lambda_invoker_cdecl>);
    qword_180035058 = (__int64)CallbackContext;
    byte_180035060 = 1;
    TraceLoggingRegisterEx_EventRegister_EventSetInformation(CallbackContext);
    dword_180035064 = 1;
    (*(void (__fastcall **)(__int64 *))(qword_180035050 + 8))(&qword_180035050);
    InitOnceComplete(&`VmWorkerTrace::Instance'::`2'::wrapper, 0, &qword_180035050);
  }
  return (VmWorkerTrace *)Context;
}


// ==================== 0x18001a820: ?LockServer@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAJH@Z ====================
__int64 __fastcall Vml::VmComClassObject<VpciVdev>::LockServer(Vml::VmComClassObject<VpciVdev> *this)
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


// ==================== 0x18001a890: ?LockServerForClassObject@?$VmComDllModule@VVpciVdevModule@@V?$VmDllModule@VVpciVdevModule@@@Vml@@@Vml@@UEAAXH@Z ====================
void __fastcall Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::LockServerForClassObject(
        Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *this,
        int a2)
{
  if ( a2 != 0 )
    _InterlockedIncrement((volatile signed __int32 *)this + 10);
  else
    _InterlockedDecrement((volatile signed __int32 *)this + 10);
}


// ==================== 0x18001a8b0: ?NotifyFailure@TraceLoggingProvider@wil@@EEAA_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18001a8f0: ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z ====================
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


// ==================== 0x18001a92c: ?OnFirstUserAdded@VmSharableObject@Vml@@AEAAXXZ ====================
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


// ==================== 0x18001a9b4: ?OpenSharedInternal@?$VmSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@V12@@Vml@@CAPEAV?$VmComClassObject@VVpciVdev@@@2@XZ ====================
static Vml::VmComClassObject<VpciVdev> *__fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::OpenSharedInternal()
{
  Vml::VmComClassObject<VpciVdev> *v0; // rbx
  _QWORD *v1; // rdi
  wil *v2; // rcx
  __int64 v3; // rcx
  const type_info *v4; // rdx
  const char *v6; // r9
  signed int v7; // ebx
  _QWORD v8[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v0 = nullptr;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance == (Vml::VmComClassObject<VpciVdev> *)-1LL )
    return v0;
  try
  {
    v1 = operator new(0x70u);
    memset_0(v1, 0, 0x70u);
    v1[1] = &Vml::VmComClassObject<VpciVdev>::`vbtable';
    Vml::VmSharableObject::VmSharableObject((Vml::VmSharableObject *)(v1 + 4));
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v2);
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
    {
      v8[2] = 357;
      v8[1] = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VpciVdev>,class Vml::VmComClassObject<class VpciV"
              "dev> >::OpenSharedInternal";
      v8[0] = L"Caught exception";
      VmlDebugTraceWithError(0x4000u, (__int64)v8, v7);
    }
    if ( v7 >= 0 )
    {
      v0 = nullptr;
LABEL_10:
      Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance = v0;
      return v0;
    }
    if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
      VmlDebugTrace(
        0x4000u,
        L"%hs failed!\n",
        "Vml::VmSingletonObject<class Vml::VmComClassObject<class VpciVdev>,class Vml::VmComClassObject<class VpciVdev> >"
        "::OpenSharedInternal");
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
  *v1 = &Vml::VmComClassObject<VpciVdev>::`vftable'{for `Vml::VmComObject'};
  v1[2] = &Vml::VmComClassObject<VpciVdev>::`vftable';
  *(_QWORD *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8) = &Vml::VmComClassObject<VpciVdev>::`vftable'{for `Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>'};
  v3 = *(int *)(v1[1] + 4LL);
  v4 = (const type_info *)(unsigned int)(v3 - 24);
  *(_DWORD *)((char *)v1 + v3 + 4) = (_DWORD)v4;
  v0 = (Vml::VmComClassObject<VpciVdev> *)v1;
  Vml::VmSharableObject::AddUserInternal((Vml::VmSharableObject *)((char *)v1 + *(int *)(v1[1] + 4LL) + 8), v4);
  goto LABEL_10;
}


// ==================== 0x18001ab00: ?QueryInterface@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAJAEBU_GUID@@PEAPEAX@Z ====================
__int64 __fastcall Vml::VmComClassObject<VpciVdev>::QueryInterface(
        Vml::VmComClassObject<VpciVdev> *this,
        const _GUID *a2,
        void **a3)
{
  return Vml::VmComClassObject<VpciVdev>::InnerQueryInterface(
           (Vml::VmComClassObject<VpciVdev> *)((char *)this - 16),
           a2,
           a3);
}


// ==================== 0x18001ab10: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::QuiesceSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::QuiesceSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VpciVdev>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x18001ab28: ?QuiesceSelf@?$VmComSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::QuiesceSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VpciVdev>> *this,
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


// ==================== 0x18001aba0: ?RaiseExceptionAndTerminate@Vml@@YAXIIPEA_K@Z ====================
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


// ==================== 0x18001ac40: ?Release@?$VmComClassObject@VVpciVdev@@@Vml@@UEAAKXZ ====================
unsigned int __fastcall Vml::VmComClassObject<VpciVdev>::Release(Vml::VmComClassObject<VpciVdev> *this)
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


// ==================== 0x18001ac80: ?ReportTelemetryFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_1800250A9,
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


// ==================== 0x18001ade0: ?ReportTraceLoggingFailure@TraceLoggingProvider@wil@@IEAAXAEBUFailureInfo@2@@Z ====================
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
      &unk_1800251CC,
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


// ==================== 0x18001af50: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@@Vml@@$2PPPPPPPM@7EAAXXZ ====================
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::UnprepareSelf(__int64 a1)
{
  Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::UnprepareSelf((Vml::VmComSingletonObject<class Vml::VmComClassObject<VpciVdev>> *)(a1 - *(int *)(a1 - 4) - 8));
}


// ==================== 0x18001af68: ?UnprepareSelf@?$VmComSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@@Vml@@MEAAXXZ ====================
// attributes: thunk
void __fastcall Vml::VmComSingletonObject<Vml::VmComClassObject<VpciVdev>>::UnprepareSelf(
        Vml::VmComSingletonObject<class Vml::VmComClassObject<VpciVdev>> *this)
{
  Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::UnprepareSelf(this);
}


// ==================== 0x18001af74: ?UnprepareSelf@?$VmSingletonObject@V?$VmComClassObject@VVpciVdev@@@Vml@@V12@@Vml@@MEAAXXZ ====================
void __fastcall Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::UnprepareSelf(
        Vml::VmSingletonObject<class Vml::VmComClassObject<VpciVdev>, class Vml::VmComClassObject<VpciVdev>> *this)
{
  Vml::VmSingletonObject<class Vml::VmComClassObject<VpciVdev>, class Vml::VmComClassObject<VpciVdev>> *v2; // rdx

  EnterCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonLock);
  v2 = Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance;
  if ( Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance != nullptr )
    v2 = (Vml::VmComClassObject<VpciVdev> *)((char *)Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance
                                           + 8);
  if ( (Vml::VmSingletonObject<class Vml::VmComClassObject<VpciVdev>, class Vml::VmComClassObject<VpciVdev>> *)((char *)this - 16) == v2 )
    Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonInstance = nullptr;
  LeaveCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonLock);
}


// ==================== 0x18001afd0: ?VmlEtwTraceFilterCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z ====================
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


// ==================== 0x18001b060: ?VmlIsEtwTraceEnabled@@YAEG@Z ====================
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


// ==================== 0x18001b144: ?VmlpEtwInitializeModuleDescriptors@@YAKPEAPEAXKPEAUVmlEventDataForStackTrace@@@Z ====================
__int64 __fastcall VmlpEtwInitializeModuleDescriptors(void **a1, unsigned int a2, struct VmlEventDataForStackTrace *a3)
{
  unsigned int v3; // ebx
  unsigned int v4; // ebp
  const struct Vml::VmpModuleInfo *ModuleInfoFromPc; // rsi
  const struct Vml::VmpModuleInfo **v9; // rdi
  const struct Vml::VmpModuleInfo **v10; // r9
  unsigned __int64 v11; // rcx
  const struct Vml::VmpModuleInfo **v12; // rax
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
    v9 = (const struct Vml::VmpModuleInfo **)((char *)a3 + 2016);
    v10 = (const struct Vml::VmpModuleInfo **)((char *)a3 + 8 * v3 + 2016);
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


// ==================== 0x18001b2b0: ?VmlpEtwUnifiedTraceOutput@@YAXGPEBG@Z ====================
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


// ==================== 0x18001b66c: ?WaitUntilAllocatedObjectCountIsZero@VmSharableObject@Vml@@SAXXZ ====================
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
        JUMPOUT(0x18001B870LL);
      }
      v6 = Vml::VmSharableObject::gm_AllocatedObjectCount;
      goto LABEL_22;
    }
LABEL_23:
    ReleaseSRWLockExclusive(&Vml::VmSharableObject::gm_AllocatedObjectLock);
  }
}


// ==================== 0x18001b878: ?_Insert_node@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@2@U?$_Tree_id@PEAU?$_Tree_node@U?$pair@QEAXVVmpModuleInfo@Vml@@@std@@PEAX@std@@@2@QEAU32@@Z ====================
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


// ==================== 0x18001bab0: ?_RegisterClass@?$VmComObjectBase@VVpciVdev@@V?$VmComMultiInstanceObject@VVpciVdev@@@Vml@@$0A@@Vml@@SAPEAUHKEY__@@XZ ====================
// Hidden C++ exception states: #wind=9
static HKEY __fastcall Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass(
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
  v5 = StringFromCLSID(&CLSID_VpciVdev, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x62F,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
      (const char *)(unsigned int)v5,
      lpData);
  try
  {
    Vml::VmRegistryKey::Create(&hKey, v39, lpsz);
    v6 = RegSetValueExW(hKey, nullptr, 0, 1u, L"VpciVdev", 0x12u);
    if ( v6 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v7, (const char *)v6, lpDataa);
    v40 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v40, hKey, L"ProgID") != 0 )
    {
      v8 = RegSetValueExW(v40, nullptr, 0, 1u, L"VpciVdev.1", 0x16u);
      if ( v8 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v9, (const char *)v8, lpDatab);
    }
    v38 = nullptr;
    if ( (unsigned int)Vml::VmRegistryKey::Create(&v38, hKey, L"VersionIndependentProgID") != 0 )
    {
      v10 = RegSetValueExW(v38, nullptr, 0, 1u, L"VpciVdev", 0x12u);
      if ( v10 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v11, (const char *)v10, lpDatac);
    }
    v34 = nullptr;
    Vml::VmRegistryKey::Create(&v34, v35, L"VpciVdev.1");
    v12 = RegSetValueExW(v34, nullptr, 0, 1u, L"VpciVdev.1", 0x16u);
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
    Vml::VmRegistryKey::Create(&v33, v35, L"VpciVdev");
    v17 = RegSetValueExW(v33, nullptr, 0, 1u, L"VpciVdev", 0x12u);
    if ( v17 != 0 )
      wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x353, v18, (const char *)v17, lpDataf);
    v36 = nullptr;
    Vml::VmRegistryKey::Create(&v36, v33, L"CurVer");
    v19 = RegSetValueExW(v36, nullptr, 0, 1u, L"VpciVdev.1", 0x16u);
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
    Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass();
    throw;
  }
  return result;
}


// ==================== 0x18001bf24: ?_Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z ====================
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


// ==================== 0x18001bf4c: ?_Throw_tree_length_error@std@@YAXXZ ====================
void __fastcall __noreturn std::_Throw_tree_length_error()
{
  std::_Xlength_error("map/set too long");
}


// ==================== 0x18001bf70: ?_UnregisterClass@?$VmComObjectBase@VVpciVdev@@V?$VmComMultiInstanceObject@VVpciVdev@@@Vml@@$0A@@Vml@@SAXXZ ====================
// Hidden C++ exception states: #wind=5
static void __fastcall Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass(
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
  v5 = StringFromCLSID(&CLSID_VpciVdev, &lpsz);
  if ( v5 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x69D,
      (__int64)"onecore\\vm\\common/vml/VmCom.h",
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
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v34, v31, (LPCWSTR)L"VpciVdev.1", v15);
      v16 = RegDeleteKeyExW(v34, L"CLSID", 0, 0);
      if ( v16 != 2 && v16 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v17, (const char *)v16, phkResulta);
      v18 = RegDeleteKeyExW(v31, (LPCWSTR)L"VpciVdev.1", 0, 0);
      if ( v18 != 2 && v18 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v19, (const char *)v18, phkResulta);
      v33 = nullptr;
      Vml::VmRegistryKey::VmRegistryKey((Vml::VmRegistryKey *)&v33, v31, (LPCWSTR)L"VpciVdev", v20);
      v21 = RegDeleteKeyExW(v33, L"CurVer", 0, 0);
      if ( v21 != 2 && v21 != 0 )
        wil::details::in1diag3::_Throw_Win32(retaddr, (void *)0x2CB, v22, (const char *)v21, phkResulta);
      v23 = RegDeleteKeyExW(v31, (LPCWSTR)L"VpciVdev", 0, 0);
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


// ==================== 0x18001c370: DllCanUnloadNow ====================
HRESULT __stdcall DllCanUnloadNow()
{
  HRESULT v0; // ecx

  v0 = 0;
  if ( dword_18002B318 != 0 || Vml::VmSharableObject::gm_AllocatedObjectCount != 0 )
    return 1;
  return v0;
}


// ==================== 0x18001c3a0: DllGetClassObject ====================
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  return Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::DllGetClassObject(
           (Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *)rclsid,
           rclsid,
           riid,
           ppv);
}


// ==================== 0x18001c3b4: DllMain ====================
// local variable allocation has failed, the output may be wrong!
BOOL __stdcall DllMain(HINSTANCE hinstDLL, DWORD fdwReason, LPVOID lpvReserved)
{
  return Vml::VmDllModule<VpciVdevModule>::DllMain(
           (Vml::VmDllModule<VpciVdevModule> *)hinstDLL,
           *(HINSTANCE *)&fdwReason,
           fdwReason,
           lpvReserved);
}


// ==================== 0x18001c3d0: DllRegisterServer ====================
// attributes: thunk
HRESULT __stdcall DllRegisterServer()
{
  Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *v0; // rcx

  return Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::DllRegisterServer(v0);
}


// ==================== 0x18001c3e0: DllUnregisterServer ====================
// attributes: thunk
HRESULT __stdcall DllUnregisterServer()
{
  __int64 v0; // rdx
  Vml::VmComDllModule<VpciVdevModule, class Vml::VmDllModule<VpciVdevModule>> *v1; // rcx
  __int64 v2; // r8
  const char *v3; // r9

  return Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule>>::DllUnregisterServer(v1, v0, v2, v3);
}


// ==================== 0x18001c3ec: RtlpImageNtHeader ====================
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


// ==================== 0x18001c69c: ?_Xinvalid_argument@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xinvalid_argument(const char *a1, const char *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::invalid_argument::invalid_argument((std::invalid_argument *)pExceptionObject, a2);
  throw (std::invalid_argument *)pExceptionObject;
}


// ==================== 0x18001c6c4: ?_Xlength_error@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xlength_error(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::length_error::length_error((std::length_error *)pExceptionObject, a1);
  throw (std::length_error *)pExceptionObject;
}


// ==================== 0x18001c6f0: ?_Xout_of_range@std@@YAXPEBD@Z ====================
void __fastcall __noreturn std::_Xout_of_range(const char *a1)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  std::out_of_range::out_of_range((std::out_of_range *)pExceptionObject, a1);
  throw (std::out_of_range *)pExceptionObject;
}


// ==================== 0x18001c8d0: _alloca_probe ====================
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


// ==================== 0x18001c924: memcmp_0 ====================
// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}


// ==================== 0x18001cb2f: `operator new'::`1'::catch$0 ====================
void *`operator new'::`1'::catch$0()
{
  return &loc_1800025C0;
}


// ==================== 0x18001cb50: `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::FeatureStateData::RecordUsage'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::UsageIndexes::~UsageIndexes((wil::details_abi::UsageIndexes *)(a2 + 32));
}


// ==================== 0x18001cb62: `wil::details::RecognizeCaughtExceptionFromCallback'::`1'::catch$0 ====================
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


// ==================== 0x18001cbc7: `Vml::VmpModuleInfo::Initalize'::`1'::catch$2 ====================
__int64 `Vml::VmpModuleInfo::Initalize'::`1'::catch$2()
{
  return 0;
}


// ==================== 0x18001cbeb: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details_abi::RawUsageIndex::~RawUsageIndex((wil::details_abi::RawUsageIndex *)(a2 + 304));
}


// ==================== 0x18001cbfd: `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4 ====================
void __fastcall `wil::details_abi::RecordWnfUsageIndex'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wistd::function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>::~function<bool (void *,unsigned __int64,void *,unsigned __int64,unsigned int)>(*(wistd::function<bool (void *, unsigned __int64, void *, unsigned __int64, unsigned int)> **)(a2 + 72));
}


// ==================== 0x18001cc0f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$0 ====================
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


// ==================== 0x18001cc78: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$1 ====================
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


// ==================== 0x18001cceb: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$2 ====================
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


// ==================== 0x18001cd43: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$3 ====================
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


// ==================== 0x18001cdac: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$4 ====================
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


// ==================== 0x18001ce1f: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$5 ====================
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


// ==================== 0x18001ce92: `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6 ====================
__int64 `wil::details::ResultFromCaughtExceptionInternal'::`1'::catch$6()
{
  return 0;
}


// ==================== 0x18001cedc: `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 192));
}


// ==================== 0x18001ceee: `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$3 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~2u;
    wil::com_ptr_t<IUnknown,wil::err_exception_policy>::~com_ptr_t<IUnknown,wil::err_exception_policy>((wil::com_ptr_t<IUnknown, struct wil::err_exception_policy> *)(a2 + 64));
  }
}


// ==================== 0x18001cf1b: `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$8 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$8(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 136));
}


// ==================== 0x18001cf2d: `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$9 ====================
void __fastcall `Marshal::FromConfigurationXml<Config::Devices::Vpci::VpciDevice>'::`1'::dtor$9(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 208));
}


// ==================== 0x18001cf3f: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 200));
}


// ==================== 0x18001cf51: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$2 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> **)(a2 + 128));
  }
}


// ==================== 0x18001cf81: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$4 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  `eh vector destructor iterator'(
    (char *)(a2 + 136),
    40,
    1,
    (void (__fastcall *)(char *))std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>);
}


// ==================== 0x18001cfb5: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$5 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 64));
}


// ==================== 0x18001cfc7: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$16 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$16(__int64 a1, __int64 a2)
{
  std::_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Tidy_guard<std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Tidy_guard<class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> *)(a2 + 112));
}


// ==================== 0x18001cfd9: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$17 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$17(__int64 a1, __int64 a2)
{
  std::_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~_Uninitialized_backout_al<std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::_Uninitialized_backout_al<class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 176));
}


// ==================== 0x18001cfeb: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::catch$20 ====================
__int64 __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::catch$20(__int64 a1, __int64 a2)
{
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v3; // rbx
  __int64 v4; // rax
  std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, Marshal::UnmarshalError>>> *v5; // rsi
  unsigned __int64 v6; // rbx
  std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v7; // rbx
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v8; // rdi
  const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *v9; // r14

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
  v3 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 64);
  *(_QWORD *)(a2 + 176) = v3;
  *(_QWORD *)(a2 + 184) = v3;
  *(_QWORD *)(a2 + 192) = a2 + 64;
  std::wstring::wstring(
    v3,
    (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 136));
  *((_DWORD *)v3 + 8) = *(_DWORD *)(a2 + 168);
  v3 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v3 + 40);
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
    v7 = *(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)v5;
    v8 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 64);
    v9 = *(const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 72);
    *(_OWORD *)(a2 + 176) = 0;
    *(_QWORD *)(a2 + 176) = v7;
    *(_QWORD *)(a2 + 184) = v7;
    *(_QWORD *)(a2 + 192) = v5;
    while ( v8 != v9 )
    {
      std::wstring::wstring(v7, v8);
      *((_DWORD *)v7 + 8) = *((_DWORD *)v8 + 8);
      v7 = (std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v7 + 40);
      *(_QWORD *)(a2 + 184) = v7;
      v8 = (const std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)((char *)v8 + 40);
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


// ==================== 0x18001d186: `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$0_0 ====================
void __fastcall `Marshal::FromJson<Resource::Vpci::Allocation>'::`1'::dtor$0_0(__int64 a1, __int64 a2)
{
  Marshal::JsonParser::~JsonParser((Marshal::JsonParser *)(a2 + 48));
}


// ==================== 0x18001d198: `Marshal::Details::FromJsonGeneric<_LUID>'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::FromJsonGeneric<_LUID>'::`1'::catch$0(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 96),
    *(Marshal::UnmarshalError *)(a2 + 44));
  return 0;
}


// ==================== 0x18001d1c9: `Marshal::Details::ReadXmlGeneric<unsigned __int64>'::`1'::catch$1 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<unsigned __int64>'::`1'::catch$1(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 40),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x18001d1fa: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice>'::`1'::dtor$0 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice>'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 88));
}


// ==================== 0x18001d20c: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice>'::`1'::dtor$9 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice>'::`1'::dtor$9(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>((Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> *)(a2 + 80));
}


// ==================== 0x18001d21e: `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice>'::`1'::dtor$10 ====================
void __fastcall `Marshal::FromRepositoryXml<IVirtualDeviceRepository * &,Config::Devices::Vpci::VpciDevice>'::`1'::dtor$10(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 4) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~4u;
    std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>(*(std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> **)(a2 + 72));
  }
}


// ==================== 0x18001d24b: `wil::MakeOrThrow<Marshal::Details::UTF16StringWriter>'::`1'::dtor$0 ====================
void __fastcall `wil::MakeOrThrow<Marshal::Details::UTF16StringWriter>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader>::~ComPtr<Marshal::Details::ByteArrayReader>(*(Microsoft::WRL::ComPtr<Marshal::Details::ByteArrayReader> **)(a2 + 40));
  }
}


// ==================== 0x18001d278: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 48));
}


// ==================== 0x18001d28a: `Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
}


// ==================== 0x18001d29c: `Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>'::`1'::dtor$1 ====================
void __fastcall `Marshal::Details::ReadXmlGeneric<_GUID,Marshal::IncludeBraces>'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 40));
}


// ==================== 0x18001d2ae: `Marshal::Details::ReadXmlGeneric<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$5 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> > >'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 144),
    *(Marshal::UnmarshalError *)(a2 + 32));
  return 0;
}


// ==================== 0x18001d2e2: `CommonUtilities::GuidToString'::`1'::dtor$0 ====================
void __fastcall `CommonUtilities::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 80));
}


// ==================== 0x18001d2f4: `Marshal::Details::ReadXmlGeneric<bool>'::`1'::catch$1 ====================
__int64 __fastcall `Marshal::Details::ReadXmlGeneric<bool>'::`1'::catch$1(__int64 a1, __int64 a2)
{
  Marshal::UnmarshalContext::ReportError(
    *(Marshal::UnmarshalContext **)(a2 + 160),
    *(Marshal::UnmarshalError *)(a2 + 36));
  return 0;
}


// ==================== 0x18001d328: `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0 ====================
void __fastcall `Marshal::UnmarshalContext::ReportError'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 56));
}


// ==================== 0x18001d33a: `Marshal::Details::WriteXmlVoid<_GUID,Marshal::IncludeBraces>'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::WriteXmlVoid<_GUID,Marshal::IncludeBraces>'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 128));
}


// ==================== 0x18001d34c: `std::vector<Resource::Vpci::DeviceInstance,std::allocator<Resource::Vpci::DeviceInstance> >::_Emplace_reallocate<>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<Resource::Vpci::DeviceInstance,std::allocator<Resource::Vpci::DeviceInstance> >::_Emplace_reallocate<>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)(a2 + 48),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const *)(a2 + 56),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001d383: `std::vector<Config::Devices::Vpci::HostResource,std::allocator<Config::Devices::Vpci::HostResource> >::_Emplace_reallocate<>'::`1'::catch$20 ====================
void __fastcall __noreturn `std::vector<Config::Devices::Vpci::HostResource,std::allocator<Config::Devices::Vpci::HostResource> >::_Emplace_reallocate<>'::`1'::catch$20(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)(a2 + 48),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const *)(a2 + 64),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001d3ba: `std::vector<VpciVdev::_PCIPDeviceInfo,std::allocator<VpciVdev::_PCIPDeviceInfo> >::_Emplace_reallocate<>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<VpciVdev::_PCIPDeviceInfo,std::allocator<VpciVdev::_PCIPDeviceInfo> >::_Emplace_reallocate<>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        std::allocator<struct VpciVdev::_PCIPDeviceInfo> *a3)
{
  std::allocator<struct VpciVdev::_PCIPDeviceInfo> *v4; // rcx

  std::_Destroy_range<std::allocator<VpciVdev::_PCIPDeviceInfo>>(
    *(struct VpciVdev::_PCIPDeviceInfo **)(a2 + 48),
    *(struct VpciVdev::_PCIPDeviceInfo *const *)(a2 + 56),
    a3);
  std::allocator<VpciVdev::_PCIPDeviceInfo>::deallocate(
    v4,
    *(struct VpciVdev::_PCIPDeviceInfo *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001d3f1: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,enum Marshal::UnmarshalError> > >::_Emplace_reallocate<std::basic_string_view<unsigned short,std::char_traits<unsigned short> > &,enum Marshal::UnmarshalError &>'::`1'::catch$19(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)(a2 + 32),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const *)(a2 + 72),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x18001d428: `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,bool>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,bool> > >::_Emplace_reallocate<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,bool> const &>'::`1'::catch$17 ====================
void __fastcall __noreturn `std::vector<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,bool>,std::allocator<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,bool> > >::_Emplace_reallocate<std::pair<std::basic_string<unsigned short,std::char_traits<unsigned short>,std::allocator<unsigned short> >,bool> const &>'::`1'::catch$17(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)(a2 + 40),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const *)(a2 + 72),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 56),
    *(_QWORD *)(a2 + 48));
  throw;
}


// ==================== 0x18001d45f: `std::vector<VpciVdev::_PCIPDeviceInfo,std::allocator<VpciVdev::_PCIPDeviceInfo> >::_Emplace_reallocate<VpciVdev::_PCIPDeviceInfo const &>'::`1'::catch$16 ====================
void __fastcall __noreturn `std::vector<VpciVdev::_PCIPDeviceInfo,std::allocator<VpciVdev::_PCIPDeviceInfo> >::_Emplace_reallocate<VpciVdev::_PCIPDeviceInfo const &>'::`1'::catch$16(
        __int64 a1,
        __int64 a2,
        std::allocator<struct VpciVdev::_PCIPDeviceInfo> *a3)
{
  std::allocator<struct VpciVdev::_PCIPDeviceInfo> *v4; // rcx

  std::_Destroy_range<std::allocator<VpciVdev::_PCIPDeviceInfo>>(
    *(struct VpciVdev::_PCIPDeviceInfo **)(a2 + 32),
    *(struct VpciVdev::_PCIPDeviceInfo *const *)(a2 + 72),
    a3);
  std::allocator<VpciVdev::_PCIPDeviceInfo>::deallocate(
    v4,
    *(struct VpciVdev::_PCIPDeviceInfo *const *)(a2 + 48),
    *(_QWORD *)(a2 + 40));
  throw;
}


// ==================== 0x18001d496: `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned int,std::allocator<unsigned int> >::_Resize_reallocate<unsigned int>'::`1'::catch$0(
        std::allocator<struct _PCI_SLOT_NUMBER> *a1,
        __int64 a2)
{
  std::allocator<_PCI_SLOT_NUMBER>::deallocate(a1, *(struct _PCI_SLOT_NUMBER *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001d4c0: `std::vector<unsigned char,std::allocator<unsigned char> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0 ====================
void __fastcall __noreturn `std::vector<unsigned char,std::allocator<unsigned char> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$0(
        std::allocator<unsigned char> *a1,
        __int64 a2)
{
  std::allocator<unsigned char>::deallocate(a1, *(unsigned __int8 *const *)(a2 + 40), *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001d4ea: `std::vector<Resource::Vpci::DeviceInstance,std::allocator<Resource::Vpci::DeviceInstance> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$10 ====================
void __fastcall __noreturn `std::vector<Resource::Vpci::DeviceInstance,std::allocator<Resource::Vpci::DeviceInstance> >::_Resize_reallocate<std::_Value_init_tag>'::`1'::catch$10(
        __int64 a1,
        __int64 a2,
        struct std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool>> *a3)
{
  std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>> *v4; // rcx

  std::_Destroy_range<std::allocator<std::pair<std::wstring,bool>>>(
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> **)(a2 + 56),
    *(struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, bool> *const *)(a2 + 48),
    a3);
  std::allocator<std::pair<std::wstring,enum Marshal::UnmarshalError>>::deallocate(
    v4,
    *(std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *const *)(a2 + 40),
    *(_QWORD *)(a2 + 32));
  throw;
}


// ==================== 0x18001d521: `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0 ====================
void __fastcall `std::vector<bool,std::allocator<bool> >::vector<bool,std::allocator<bool> >'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  std::vector<bool>::~vector<bool>(*(std::vector<bool, class std::allocator<bool>> **)(a2 + 40));
}


// ==================== 0x18001d533: `VpciVdev::AllocateResources'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::_Tidy((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 80));
}


// ==================== 0x18001d545: `VpciVdev::AllocateResources'::`1'::dtor$1 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(a2 + 160));
}


// ==================== 0x18001d557: `VpciVdev::AllocateResources'::`1'::dtor$2 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(a2 + 112));
}


// ==================== 0x18001d569: `VpciVdev::AllocateResources'::`1'::dtor$3 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 160));
}


// ==================== 0x18001d57b: `VpciVdev::AllocateResources'::`1'::dtor$4 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 208));
}


// ==================== 0x18001d58d: `VpciVdev::AllocateResources'::`1'::dtor$5 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int CloseHandle(void *)>>> *)(a2 + 200));
}


// ==================== 0x18001d59f: `VpciVdev::AllocateResources'::`1'::dtor$20 ====================
void __fastcall `VpciVdev::AllocateResources'::`1'::dtor$20(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 72) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 200));
  }
}


// ==================== 0x18001d5cf: `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$4 ====================
void __fastcall `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmSafeArray::~VmSafeArray((Vml::VmSafeArray *)(a2 + 144));
}


// ==================== 0x18001d5e1: `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$1 ====================
HRESULT __fastcall `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  return Vml::VmVariant::~VmVariant((VARIANTARG *)(a2 + 80));
}


// ==================== 0x18001d5f3: `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$2 ====================
void __fastcall `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmSafeArray::~VmSafeArray((Vml::VmSafeArray *)(a2 + 120));
}


// ==================== 0x18001d605: `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$3 ====================
void __fastcall `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 136));
}


// ==================== 0x18001d617: `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$4 ====================
void __fastcall `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  Vml::VmSafeArrayAccessor::~VmSafeArrayAccessor((Vml::VmSafeArrayAccessor *)(a2 + 152));
}


// ==================== 0x18001d629: `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$5 ====================
void __fastcall `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 168));
}


// ==================== 0x18001d63b: `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$6 ====================
void __fastcall `VpciVdev::AllocateVpciDevicesFromPool'::`1'::dtor$6(__int64 a1, __int64 a2)
{
  std::pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>::~pair<bool,std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>>((std::pair<bool, class std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>>> *)(a2 + 80));
}


// ==================== 0x18001d64d: `VpciVdev::AssignDevices'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::AssignDevices'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<_PCI_SLOT_NUMBER>::~vector<_PCI_SLOT_NUMBER>((std::vector<struct _PCI_SLOT_NUMBER, class std::allocator<struct _PCI_SLOT_NUMBER>> *)(a2 + 80));
}


// ==================== 0x18001d65f: `VpciVdev::AssignDevices'::`1'::dtor$4 ====================
void __fastcall `VpciVdev::AssignDevices'::`1'::dtor$4(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int DevObjDestroyDeviceInfoList(void *)>>> *)(a2 + 192));
}


// ==================== 0x18001d671: `Vml::VmSharableObject::DecrementUserCount'::`1'::catch$0 ====================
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


// ==================== 0x18001d6ab: `PciUtilities::DevicePnpInstanceIdToNtPath'::`1'::dtor$0 ====================
void __fastcall `PciUtilities::DevicePnpInstanceIdToNtPath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int DevObjDestroyDeviceInfoList(void *)>>> *)(a2 + 64));
}


// ==================== 0x18001d6bd: `VpciVdev::EnableOptimizations'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::EnableOptimizations'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 40));
}


// ==================== 0x18001d6cf: `VpciVdev::EnableOptimizations'::`1'::catch$1 ====================
__int64 __fastcall `VpciVdev::EnableOptimizations'::`1'::catch$1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x254,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001d70b: `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 176));
}


// ==================== 0x18001d71d: `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$1 ====================
void __fastcall `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>::~vector<std::pair<std::wstring,enum Marshal::UnmarshalError>>((std::vector<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>, class std::allocator<struct std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError>>> *)(a2 + 152));
}


// ==================== 0x18001d72f: `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$3 ====================
HRESULT __fastcall `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  return Vml::VmVariant::~VmVariant((VARIANTARG *)(a2 + 208));
}


// ==================== 0x18001d741: `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$10 ====================
void __fastcall `VpciVdev::FreeVpciDevicesFromPool'::`1'::dtor$10(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 96));
  }
}


// ==================== 0x18001d76e: `VpciVdev::GetDeviceInstanceIds'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::GetDeviceInstanceIds'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmSafeArray::~VmSafeArray((Vml::VmSafeArray *)(a2 + 40));
}


// ==================== 0x18001d780: `VpciVdev::GetDeviceInstanceIds'::`1'::dtor$1 ====================
void __fastcall `VpciVdev::GetDeviceInstanceIds'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 64));
}


// ==================== 0x18001d792: `VpciVdev::PowerOnShared'::`1'::dtor$2 ====================
void __fastcall `VpciVdev::PowerOnShared'::`1'::dtor$2(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 48));
}


// ==================== 0x18001d7a4: `VpciVdev::GetDeviceInstanceIds'::`1'::dtor$3 ====================
void __fastcall `VpciVdev::GetDeviceInstanceIds'::`1'::dtor$3(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 32));
}


// ==================== 0x18001d7b6: `VpciVdev::GetDeviceInstanceIds'::`1'::catch$7 ====================
__int64 __fastcall `VpciVdev::GetDeviceInstanceIds'::`1'::catch$7(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 152),
                           (void *)0x2ED,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001d7f5: `PciUtilities::GetDeviceInstanceIndex'::`1'::dtor$0 ====================
void __fastcall `PciUtilities::GetDeviceInstanceIndex'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 112));
}


// ==================== 0x18001d807: `PciUtilities::GetDeviceInstanceIndex'::`1'::dtor$5 ====================
void __fastcall `PciUtilities::GetDeviceInstanceIndex'::`1'::dtor$5(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 64) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    std::wstring::~wstring((std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> *)(a2 + 72));
  }
}


// ==================== 0x18001d834: `Marshal::Details::GetXmlString'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::GetXmlString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 48) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 48) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 56));
  }
}


// ==================== 0x18001d861: `Vml::GuidToString'::`1'::dtor$0 ====================
void __fastcall `Vml::GuidToString'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 32) & 1) != 0 )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    std::wstring::~wstring(*(std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>> **)(a2 + 40));
  }
}


// ==================== 0x18001d88e: `ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::dtor$0 ====================
void __fastcall `ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 104));
}


// ==================== 0x18001d8a0: `ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$4 ====================
__int64 __fastcall `ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$4(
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


// ==================== 0x18001d8fe: `ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$5 ====================
__int64 __fastcall `ConfigurationSchema<Config::Devices::Vpci::VpciDevice,256,256,4294967295>::Mixin<VirtualDeviceBase>::Initialize'::`1'::catch$5(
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


// ==================== 0x18001d93d: `VirtualDeviceBase::Initialize'::`1'::dtor$0 ====================
void __fastcall `VirtualDeviceBase::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmBstr::~VmBstr((Vml::VmBstr *)(a2 + 64));
}


// ==================== 0x18001d94f: `VirtualDeviceBase::Initialize'::`1'::catch$3 ====================
__int64 __fastcall `VirtualDeviceBase::Initialize'::`1'::catch$3(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 120),
                           (void *)0x9F,
                           (unsigned int)"onecore\\vm\\dv\\inc\\VirtualDevice.h",
                           a4);
  return 0;
}


// ==================== 0x18001d98b: `VpciVdev::Initialize'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::Initialize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 56));
}


// ==================== 0x18001d99d: `VpciVdev::Initialize'::`1'::catch$2 ====================
__int64 __fastcall `VpciVdev::Initialize'::`1'::catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x69,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001d9d9: `Marshal::Details::ObjectFromJson'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ObjectFromJson'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 280));
}


// ==================== 0x18001d9eb: `Marshal::JsonParser::ParseNumber'::`1'::catch$0 ====================
void __fastcall __noreturn `Marshal::JsonParser::ParseNumber'::`1'::catch$0(__int64 a1, __int64 a2)
{
  *(_DWORD *)(a2 + 44) = 14;
  throw (Marshal::JsonParser::ParseException *)(a2 + 44);
}


// ==================== 0x18001da16: `VpciVdev::PostReset'::`1'::catch$1 ====================
__int64 __fastcall `VpciVdev::PostReset'::`1'::catch$1(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Log_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 104),
                           (void *)0x15A,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001da52: `VpciVdev::PowerOff'::`1'::catch$0 ====================
__int64 __fastcall `VpciVdev::PowerOff'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 40),
    (void *)0xF6,
    (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
    a4);
  return 0;
}


// ==================== 0x18001da8c: `VpciVdev::PowerOnCold'::`1'::catch$0 ====================
__int64 __fastcall `VpciVdev::PowerOnCold'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0x8A,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001dac8: `VpciVdev::PowerOnRestore'::`1'::catch$0 ====================
__int64 __fastcall `VpciVdev::PowerOnRestore'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 64) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 40),
                           (void *)0xBE,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001db04: `VpciVdev::PowerOnShared'::`1'::dtor$0 ====================
__int64 __fastcall `VpciVdev::PowerOnShared'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  return wil::details::lambda_call<<lambda_5f2cb46c73f2d2e5e486af977040cf5b> >::~lambda_call<<lambda_5f2cb46c73f2d2e5e486af977040cf5b> >(a2 + 32);
}


// ==================== 0x18001db16: `VpciVdev::PowerOnShared'::`1'::dtor$1 ====================
void __fastcall `VpciVdev::PowerOnShared'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 64));
}


// ==================== 0x18001db28: `PciUtilities::PrivateUtilities::QueryDeviceInterfaceDetails'::`1'::dtor$0 ====================
void __fastcall `PciUtilities::PrivateUtilities::QueryDeviceInterfaceDetails'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<unsigned char>::~vector<unsigned char>((std::vector<unsigned char, class std::allocator<unsigned char>> *)(a2 + 64));
}


// ==================== 0x18001db3a: `Marshal::Details::ReadObjectXml'::`1'::dtor$0 ====================
void __fastcall `Marshal::Details::ReadObjectXml'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 160));
}


// ==================== 0x18001db4c: `VpciVdev::Reset'::`1'::catch$0 ====================
__int64 __fastcall `VpciVdev::Reset'::`1'::catch$0(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 56),
                           (void *)0x11E,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001db88: `VpciVdev::Save'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::Save'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  AutoCloseRepository::~AutoCloseRepository((AutoCloseRepository *)(a2 + 32));
}


// ==================== 0x18001db9a: `VpciVdev::Save'::`1'::catch$2 ====================
__int64 __fastcall `VpciVdev::Save'::`1'::catch$2(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  *(_DWORD *)(a2 + 32) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x1D0,
                           (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
                           a4);
  return 0;
}


// ==================== 0x18001dbd6: `Marshal::JsonParser::SkipValue'::`1'::dtor$0 ====================
void __fastcall `Marshal::JsonParser::SkipValue'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::vector<bool>::~vector<bool>((std::vector<bool, class std::allocator<bool>> *)(a2 + 216));
}


// ==================== 0x18001dbe8: `VpciVdev::StartDisableOptimizations'::`1'::dtor$0 ====================
void __fastcall `VpciVdev::StartDisableOptimizations'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmAutoLock::~VmAutoLock((Vml::VmAutoLock *)(a2 + 72));
}


// ==================== 0x18001dbfa: `VpciVdev::StartDisableOptimizations'::`1'::dtor$1 ====================
void __fastcall `VpciVdev::StartDisableOptimizations'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int DevObjDestroyDeviceInfoList(void *)>>>((wil::unique_any_t<class wil::details::unique_storage<struct wil::details::handle_invalid_resource_policy<int (*)(void *), &int DevObjDestroyDeviceInfoList(void *)>>> *)(a2 + 72));
}


// ==================== 0x18001dc0c: `VpciVdev::StartDisableOptimizations'::`1'::catch$4 ====================
__int64 __fastcall `VpciVdev::StartDisableOptimizations'::`1'::catch$4(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 184),
    (void *)0x207,
    (unsigned int)"onecore\\vm\\dv\\vpci\\vdev\\dll\\vpcivdev.cpp",
    a4);
  return 0;
}


// ==================== 0x18001dc49: `VmEventReportCommon'::`1'::dtor$0 ====================
void __fastcall `VmEventReportCommon'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 80));
}


// ==================== 0x18001dc5b: `Marshal::Details::UTF16StringWriter::Write'::`1'::catch$0 ====================
__int64 __fastcall `Marshal::Details::UTF16StringWriter::Write'::`1'::catch$0(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 96) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 72),
                           (void *)0x3FA,
                           (unsigned int)"OneCore\\Internal\\VM\\inc\\MarshalXml.h",
                           a4);
  return 0;
}


// ==================== 0x18001dc97: `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1 ====================
void __fastcall `std::map<void *,Vml::VmpModuleInfo,std::less<void *>,std::allocator<std::pair<void * const,Vml::VmpModuleInfo> > >::insert<std::pair<void *,Vml::VmpModuleInfo>,0>'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  std::_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>::~_Tree_temp_node_alloc<std::allocator<std::_Tree_node<std::pair<void * const,Vml::VmpModuleInfo>,void *>>>((std::_Tree_temp_node_alloc<class std::allocator<struct std::_Tree_node<struct std::pair<void * const, class Vml::VmpModuleInfo>, void *>>> *)(a2 + 32));
}


// ==================== 0x18001dca9: `Vml::VmDllModule<VpciVdevModule>::AttachToProcess'::`1'::catch$0 ====================
void __fastcall __noreturn `Vml::VmDllModule<VpciVdevModule>::AttachToProcess'::`1'::catch$0(
        Vml::VmModule<VpciVdevModule> *a1,
        __int64 a2)
{
  if ( *(_BYTE *)(a2 + 32) != 0 )
    Vml::VmModule<VpciVdevModule>::Finalize(a1);
  throw;
}


// ==================== 0x18001dcd1: `Vml::Details::CacheModulePath'::`1'::dtor$0 ====================
void __fastcall `Vml::Details::CacheModulePath'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  wil::details::init_once_completer::~init_once_completer((wil::details::init_once_completer *)(a2 + 32));
}


// ==================== 0x18001dce3: `Vml::VmComClassObject<VpciVdev>::CreateInstance'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComClassObject<VpciVdev>::CreateInstance'::`1'::catch$1(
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


// ==================== 0x18001dd1f: `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllGetClassObject'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllGetClassObject'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmComPtr<IVmErrInfo>::~VmComPtr<IVmErrInfo>((Vml::VmComPtr<struct IVmErrInfo> *)(a2 + 32));
}


// ==================== 0x18001dd31: `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllGetClassObject'::`1'::catch$1 ====================
__int64 __fastcall `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllGetClassObject'::`1'::catch$1(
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


// ==================== 0x18001dd6d: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$2 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$2(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 56));
}


// ==================== 0x18001dd7f: `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllRegisterServer'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllRegisterServer'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 48));
}


// ==================== 0x18001dd91: `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllRegisterServer'::`1'::catch$2 ====================
__int64 __fastcall `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllRegisterServer'::`1'::catch$2(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  *(_DWORD *)(a2 + 48) = wil::details::in1diag3::Return_CaughtException(
                           *(wil::details::in1diag3 **)(a2 + 88),
                           (void *)0x16B5,
                           (unsigned int)"onecore\\vm\\common/vml/VmCom.h",
                           a4);
  return 0;
}


// ==================== 0x18001ddcd: `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllUnregisterServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComDllModule<VpciVdevModule,Vml::VmDllModule<VpciVdevModule> >::DllUnregisterServer'::`1'::catch$0(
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


// ==================== 0x18001de09: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  std::pair<std::wstring,enum Marshal::UnmarshalError>::~pair<std::wstring,enum Marshal::UnmarshalError>((std::pair<class std::basic_string<unsigned short, struct std::char_traits<unsigned short>, class std::allocator<unsigned short>>, enum Marshal::UnmarshalError> *)(a2 + 48));
}


// ==================== 0x18001de1b: `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1 ====================
void __fastcall `Vml::VmpModuleInfo::GetModuleInfoFromPc'::`1'::dtor$1(__int64 a1, __int64 a2)
{
  std::pair<void *,Vml::VmpModuleInfo>::~pair<void *,Vml::VmpModuleInfo>((std::pair<void *, class Vml::VmpModuleInfo> *)(a2 + 112));
}


// ==================== 0x18001de2d: `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0 ====================
void __fastcall `Vml::VmpModuleInfo::Initalize'::`1'::dtor$0(__int64 a1, __int64 a2)
{
  operator delete(*(void **)(a2 + 48));
}


// ==================== 0x18001de51: `Vml::VmComClassObject<VpciVdev>::LockServer'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmComClassObject<VpciVdev>::LockServer'::`1'::catch$0(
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


// ==================== 0x18001de8d: `Vml::VmSharableObject::OnFirstUserAdded'::`1'::catch$0 ====================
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


// ==================== 0x18001dec8: `Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::OpenSharedInternal'::`1'::catch$0 ====================
__int64 __fastcall `Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::OpenSharedInternal'::`1'::catch$0(
        wil *a1,
        __int64 a2)
{
  DWORD v3; // ebx

  v3 = wil::ResultFromCaughtException(a1);
  *(_DWORD *)(a2 + 80) = v3;
  if ( (unsigned int)VmlIsDebugTraceEnabled(0x4000u) != 0 )
  {
    *(_OWORD *)(a2 + 32) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    *(_QWORD *)(a2 + 40) = "Vml::VmSingletonObject<class Vml::VmComClassObject<class VpciVdev>,class Vml::VmComClassObjec"
                           "t<class VpciVdev> >::OpenSharedInternal";
    *(_DWORD *)(a2 + 48) = 357;
    *(_QWORD *)(a2 + 32) = L"Caught exception";
    VmlDebugTraceWithError(0x4000u, a2 + 32, v3);
  }
  return 0;
}


// ==================== 0x18001df42: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 80));
}


// ==================== 0x18001df54: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 112));
}


// ==================== 0x18001df66: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 120));
}


// ==================== 0x18001df78: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$4 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$4(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 104));
}


// ==================== 0x18001df8a: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$1 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$1(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 72));
}


// ==================== 0x18001df9c: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$6 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::dtor$6(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 96));
}


// ==================== 0x18001dfae: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$0 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$0(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 64));
}


// ==================== 0x18001dfc0: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$3 ====================
void __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::dtor$3(
        __int64 a1,
        __int64 a2)
{
  Vml::VmRegistryKey::~VmRegistryKey((Vml::VmRegistryKey *)(a2 + 88));
}


// ==================== 0x18001dfd2: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::catch$9 ====================
void __fastcall __noreturn `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_RegisterClass'::`1'::catch$9(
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
  Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass((__int64)v6, v3, v4, v5);
  throw;
}


// ==================== 0x18001e012: `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::catch$5 ====================
__int64 __fastcall `Vml::VmComObjectBase<VpciVdev,Vml::VmComMultiInstanceObject<VpciVdev>,0>::_UnregisterClass'::`1'::catch$5(
        __int64 a1,
        __int64 a2)
{
  void *v2; // rcx

  v2 = *(void **)(a2 + 48);
  if ( v2 != nullptr )
    CoTaskMemFree(v2);
  return 0;
}


// ==================== 0x18001e100: `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::gm_SingletonLock'' ====================
void `dynamic atexit destructor for 'Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev> >::gm_SingletonLock''()
{
  DeleteCriticalSection(&Vml::VmSingletonObject<Vml::VmComClassObject<VpciVdev>,Vml::VmComClassObject<VpciVdev>>::gm_SingletonLock);
}


// ==================== 0x18001e120: `dynamic atexit destructor for 'g_Module'' ====================
void **`dynamic atexit destructor for 'g_Module''()
{
  g_Module = &VpciVdevModule::`vftable';
  return &VpciVdevModule::`vftable';
}


// ==================== 0x18001e140: `dynamic atexit destructor for 'g_VpciVdevEtwTrace'' ====================
void `dynamic atexit destructor for 'g_VpciVdevEtwTrace''()
{
  ;
}

